// AnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AnimationScript___ctor (AnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5b620

void AnimationScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void AnimationScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5b628

void AnimationScript::_cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141c3b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc1);
    *(undefined4 *)PTR_DAT_0127c97c = uVar3;
    uVar3 = func_0x00e8f1d0(0xbb);
    *(undefined4 *)PTR_DAT_0127cdac = uVar3;
    uVar3 = func_0x00e8f1d0(0xbc);
    *(undefined4 *)PTR_DAT_0127cdb0 = uVar3;
    uVar3 = func_0x00e8f1d0(0xbd);
    *(undefined4 *)PTR_DAT_0127cdb4 = uVar3;
    cRam0141c3b0 = '\x01';
  }
  puVar2 = PTR_DAT_0127cdac;
  puVar1 = PTR_DAT_0127c97c;
  **(undefined4 **)(*(int *)PTR_DAT_0127c97c + 0x50) = *(undefined4 *)PTR_DAT_0127cdac;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4) = *(undefined4 *)puVar2;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = *(undefined4 *)PTR_DAT_0127cdb0;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc) = *(undefined4 *)puVar2;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10) = *(undefined4 *)PTR_DAT_0127cdb4;
  return;
}



// void AnimationScript__Start (AnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5b6e8

void AnimationScript::Start(void)

{
  return;
}



// bool AnimationScript__CouldMakeNextAttack (AnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5b6ec

bool AnimationScript::CouldMakeNextAttack(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x14))
                         ,2,0x20);
  return 1.5 < (float)uVar2;
}



// void AnimationScript__Update (AnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5b71c

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void AnimationScript::Update(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  if (cRam0141c3b4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc1);
    *(undefined4 *)PTR_DAT_0127c97c = uVar2;
    cRam0141c3b4 = '\x01';
  }
  iVar3 = UnityEngine.Component::get_animation(param_1,0);
  puVar1 = PTR_DAT_0127c97c;
  if (((*(byte *)(*(int *)PTR_DAT_0127c97c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c97c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar3 == 0) goto LAB_0005f96a;
  iVar3 = UnityEngine.Animation::IsPlaying
                    (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10),0);
  if (iVar3 == 1) {
    iVar3 = UnityEngine.Component::get_animation(param_1,0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar3 == 0) ||
       (iVar3 = UnityEngine.Animation::get_Item
                          (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10),0),
       iVar3 == 0)) goto LAB_0005f96a;
    fVar4 = (float)UnityEngine.AnimationState::get_time(iVar3,0);
    iVar3 = UnityEngine.Component::get_animation(param_1,0);
    if ((iVar3 == 0) ||
       ((iVar3 = UnityEngine.Animation::get_Item
                           (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10),0),
        iVar3 == 0 || (iVar3 = UnityEngine.AnimationState::get_clip(iVar3,0), iVar3 == 0))))
    goto LAB_0005f96a;
    fVar5 = (float)UnityEngine.AnimationClip::get_length(iVar3,0);
    if (fVar5 <= fVar4) {
      iVar3 = UnityEngine.Component::get_animation(param_1,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar3 == 0) goto LAB_0005f96a;
      UnityEngine.Animation::CrossFade(iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
    }
  }
  iVar3 = UnityEngine.Component::get_animation(param_1,0);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar3 == 0) goto LAB_0005f96a;
  iVar3 = UnityEngine.Animation::IsPlaying
                    (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8),0);
  if (iVar3 == 1) {
    iVar3 = UnityEngine.Component::get_animation(param_1,0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar3 == 0) ||
       (iVar3 = UnityEngine.Animation::get_Item
                          (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8),0), iVar3 == 0
       )) goto LAB_0005f96a;
    fVar4 = (float)UnityEngine.AnimationState::get_time(iVar3,0);
    iVar3 = UnityEngine.Component::get_animation(param_1,0);
    if ((iVar3 == 0) ||
       ((iVar3 = UnityEngine.Animation::get_Item
                           (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8),0),
        iVar3 == 0 || (iVar3 = UnityEngine.AnimationState::get_clip(iVar3,0), iVar3 == 0))))
    goto LAB_0005f96a;
    fVar5 = (float)UnityEngine.AnimationClip::get_length(iVar3,0);
    if (fVar5 <= fVar4) {
      iVar3 = UnityEngine.Component::get_animation(param_1,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar3 == 0) goto LAB_0005f96a;
      UnityEngine.Animation::CrossFade(iVar3,**(undefined4 **)(*(int *)puVar1 + 0x50),0);
    }
  }
  iVar3 = UnityEngine.Component::get_animation(param_1,0);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar3 != 0) {
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10);
    if (pcRam01423df0 == (code *)0x0) {
      pcRam01423df0 = (code *)func_0x00e8c184("UnityEngine.Animation::IsPlaying(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f00c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423df0)(iVar3,uVar2);
    return;
  }
LAB_0005f96a:
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar2);
  return;
}



