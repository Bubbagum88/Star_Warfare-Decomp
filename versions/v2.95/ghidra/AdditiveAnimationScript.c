// AdditiveAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AdditiveAnimationScript___ctor (AdditiveAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5b348

void AdditiveAnimationScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0x3f000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void AdditiveAnimationScript__Start (AdditiveAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5b354

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void AdditiveAnimationScript::Start(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (cRam0141c3a4 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127cd9c;
  }
  else {
    uVar3 = func_0x00e8f1d0(0xb6);
    *(undefined4 *)PTR_DAT_0127cd98 = uVar3;
    uVar3 = func_0x00e8f1d0(0xb7);
    *(undefined4 *)PTR_DAT_0127cd9c = uVar3;
    cRam0141c3a4 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127cd98;
  iVar1 = UnityEngine.Component::get_animation(param_1,0);
  if ((iVar1 != 0) && (iVar1 = UnityEngine.Animation::get_Item(iVar1,uVar2,0), iVar1 != 0)) {
    UnityEngine.AnimationState::set_blendMode(iVar1,1,0);
    UnityEngine.AnimationState::set_layer(iVar1,10,0);
    UnityEngine.AnimationState::set_wrapMode(iVar1,2,0);
    UnityEngine.AnimationState::set_enabled(iVar1,1,0);
    UnityEngine.AnimationState::set_weight(iVar1,0x3f800000,0);
    iVar1 = UnityEngine.Component::get_animation(param_1,0);
    if ((iVar1 != 0) && (iVar1 = UnityEngine.Animation::get_Item(iVar1,uVar3,0), iVar1 != 0)) {
      UnityEngine.AnimationState::set_layer(iVar1,10,0);
      UnityEngine.AnimationState::set_wrapMode(iVar1,2,0);
      UnityEngine.AnimationState::set_weight(iVar1,0x3f800000,0);
      iVar1 = UnityEngine.Component::get_animation(param_1,0);
      if (iVar1 != 0) {
        UnityEngine.Animation::Play(iVar1,uVar2,0);
        iVar1 = UnityEngine.Component::get_animation(param_1,0);
        if (iVar1 != 0) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,uVar3,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(iVar1,uVar3,0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void AdditiveAnimationScript__Update (AdditiveAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5b478

void AdditiveAnimationScript::Update(void)

{
  return;
}



