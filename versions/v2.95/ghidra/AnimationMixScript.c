// AnimationMixScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AnimationMixScript___ctor (AnimationMixScript_o* __this, const MethodInfo* method);
// RVA 0x5b47c

void AnimationMixScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void AnimationMixScript__Start (AnimationMixScript_o* __this, const MethodInfo* method);
// RVA 0x5b484

void AnimationMixScript::Start(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (cRam0141c3a8 == '\0') {
    uVar2 = func_0x00e8f1d0(0xb8);
    *(undefined4 *)PTR_DAT_0127cda0 = uVar2;
    uVar2 = func_0x00e8f1d0(0xb9);
    *(undefined4 *)PTR_DAT_0127cda4 = uVar2;
    uVar2 = func_0x00e8f1d0(0xba);
    *(undefined4 *)PTR_DAT_0127cda8 = uVar2;
    uVar2 = func_0x00e8f1d0(0xbb);
    *(undefined4 *)PTR_DAT_0127cdac = uVar2;
    cRam0141c3a8 = '\x01';
  }
  iVar3 = UnityEngine.Component::get_animation(param_1,0);
  iVar4 = UnityEngine.Component::get_animation(param_1,0);
  if (((iVar4 != 0) &&
      (iVar4 = UnityEngine.Animation::get_Item(iVar4,*(undefined4 *)PTR_DAT_0127cda0,0), iVar4 != 0)
      ) && (uVar2 = UnityEngine.AnimationState::get_clip(iVar4,0), puVar1 = PTR_DAT_0127cda4,
           iVar3 != 0)) {
    UnityEngine.Animation::AddClip(iVar3,uVar2,*(undefined4 *)PTR_DAT_0127cda4,0);
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if (iVar3 != 0) {
      uVar2 = UnityEngine.Transform::Find(iVar3,*(undefined4 *)PTR_DAT_0127cda8,0);
      UnityEngine.Object::op_Equality(0,uVar2,0,0);
      iVar3 = UnityEngine.Component::get_animation(param_1,0);
      if ((iVar3 != 0) &&
         (iVar3 = UnityEngine.Animation::get_Item(iVar3,*(undefined4 *)puVar1,0), iVar3 != 0)) {
        UnityEngine.AnimationState::AddMixingTransform(iVar3,uVar2,0);
        iVar3 = UnityEngine.Component::get_animation(param_1,0);
        puVar1 = PTR_DAT_0127cdac;
        if ((iVar3 != 0) &&
           (iVar3 = UnityEngine.Animation::get_Item(iVar3,*(undefined4 *)PTR_DAT_0127cdac,0),
           iVar3 != 0)) {
          UnityEngine.AnimationState::set_layer(iVar3,0xffffffff,0);
          iVar3 = UnityEngine.Component::get_animation(param_1,0);
          if (iVar3 != 0) {
            uVar2 = *(undefined4 *)puVar1;
            if (pcRam01423df4 == (code *)0x0) {
              pcRam01423df4 =
                   (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                           ,uVar2,0);
            }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423df4)(iVar3,uVar2,0);
            return;
          }
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c3ac == '\0') {
    uVar5 = func_0x00e8f1d0(0xb9);
    *(undefined4 *)PTR_DAT_0127cda4 = uVar5;
    cRam0141c3ac = '\x01';
  }
  iVar3 = UnityEngine.Component::get_animation(uVar2,0);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127cda4;
  if (pcRam01423df8 == (code *)0x0) {
    pcRam01423df8 =
         (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                 ,uVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423df8)(iVar3,uVar2,0x3e99999a,0);
  return;
}



// void AnimationMixScript__Update (AnimationMixScript_o* __this, const MethodInfo* method);
// RVA 0x5b5cc

void AnimationMixScript::Update(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141c3ac == '\0') {
    uVar1 = func_0x00e8f1d0(0xb9);
    *(undefined4 *)PTR_DAT_0127cda4 = uVar1;
    cRam0141c3ac = '\x01';
  }
  iVar2 = UnityEngine.Component::get_animation(param_1,0);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127cda4;
  if (pcRam01423df8 == (code *)0x0) {
    pcRam01423df8 =
         (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                 ,uVar1,0);
  }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423df8)(iVar2,uVar1,0x3e99999a,0);
  return;
}



