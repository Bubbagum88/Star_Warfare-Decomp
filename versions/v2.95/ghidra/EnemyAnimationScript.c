// EnemyAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EnemyAnimationScript___ctor (EnemyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5f1f8

void EnemyAnimationScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void EnemyAnimationScript__Start (EnemyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5f200

void EnemyAnimationScript::Start(void)

{
  return;
}



// void EnemyAnimationScript__Update (EnemyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5f204

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void EnemyAnimationScript::Update(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  if (cRam0141c3e4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xc1);
    *(undefined4 *)PTR_DAT_0127c97c = uVar2;
    cRam0141c3e4 = '\x01';
  }
  iVar3 = UnityEngine.Component::get_animation(param_1,0);
  puVar1 = PTR_DAT_0127c97c;
  if (((*(byte *)(*(int *)PTR_DAT_0127c97c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c97c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar3 == 0) goto LAB_00063420;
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
       iVar3 == 0)) goto LAB_00063420;
    fVar4 = (float)UnityEngine.AnimationState::get_time(iVar3,0);
    iVar3 = UnityEngine.Component::get_animation(param_1,0);
    if ((iVar3 == 0) ||
       ((iVar3 = UnityEngine.Animation::get_Item
                           (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10),0),
        iVar3 == 0 || (iVar3 = UnityEngine.AnimationState::get_clip(iVar3,0), iVar3 == 0))))
    goto LAB_00063420;
    fVar5 = (float)UnityEngine.AnimationClip::get_length(iVar3,0);
    if (fVar5 <= fVar4) {
      iVar3 = UnityEngine.Component::get_animation(param_1,0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (iVar3 == 0) goto LAB_00063420;
      UnityEngine.Animation::CrossFade(iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4),0)
      ;
    }
  }
  iVar3 = UnityEngine.Component::get_animation(param_1,0);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar3 != 0) {
    iVar3 = UnityEngine.Animation::IsPlaying
                      (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8),0);
    if (iVar3 != 1) {
      return;
    }
    iVar3 = UnityEngine.Component::get_animation(param_1,0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((iVar3 != 0) &&
       (iVar3 = UnityEngine.Animation::get_Item
                          (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8),0), iVar3 != 0
       )) {
      fVar4 = (float)UnityEngine.AnimationState::get_time(iVar3,0);
      iVar3 = UnityEngine.Component::get_animation(param_1,0);
      if ((iVar3 != 0) &&
         ((iVar3 = UnityEngine.Animation::get_Item
                             (iVar3,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8),0),
          iVar3 != 0 && (iVar3 = UnityEngine.AnimationState::get_clip(iVar3,0), iVar3 != 0)))) {
        fVar5 = (float)UnityEngine.AnimationClip::get_length(iVar3,0);
        if (fVar4 < fVar5) {
          return;
        }
        iVar3 = UnityEngine.Component::get_animation(param_1,0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        if (iVar3 != 0) {
          uVar2 = **(undefined4 **)(*(int *)puVar1 + 0x50);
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
      }
    }
  }
LAB_00063420:
  iVar3 = func_0x00e899f0();
  if (cRam0141c3e8 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127cdac;
  }
  else {
    uVar2 = func_0x00e8f1d0(0xbb);
    *(undefined4 *)PTR_DAT_0127cdac = uVar2;
    cRam0141c3e8 = '\x01';
  }
  *(undefined4 *)(iVar3 + 0x14) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



