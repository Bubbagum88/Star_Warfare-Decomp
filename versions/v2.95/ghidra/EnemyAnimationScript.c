// EnemyAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyAnimationScript___ctor (EnemyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5f1f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyAnimationScript::_ctor(EnemyAnimationScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void EnemyAnimationScript__Start (EnemyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5f200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyAnimationScript::Start(EnemyAnimationScript *__this,void *method)

{
  return;
}



// void EnemyAnimationScript__Update (EnemyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5f204

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyAnimationScript::Update(EnemyAnimationScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Animation *pUVar4;
  UnityEngine_AnimationState *pUVar5;
  float extraout_r0;
  UnityEngine_AnimationClip *pUVar6;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  int iVar7;
  
  if (cRam0141c3e4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc1);
    *(undefined4 *)PTR_DAT_0127c97c = uVar3;
    cRam0141c3e4 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
  puVar1 = PTR_DAT_0127c97c;
  if (((*(byte *)(*(int *)PTR_DAT_0127c97c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c97c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pUVar4 == (UnityEngine_Animation *)0x0) goto LAB_00063420;
  bVar2 = UnityEngine.Animation::IsPlaying
                    (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10),(void *)0x0)
  ;
  if (bVar2) {
    pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar4 == (UnityEngine_Animation *)0x0) ||
       (pUVar5 = UnityEngine.Animation::get_Item
                           (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10),
                            (void *)0x0), pUVar5 == (UnityEngine_AnimationState *)0x0))
    goto LAB_00063420;
    UnityEngine.AnimationState::get_time(pUVar5,(void *)0x0);
    pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
    if ((pUVar4 == (UnityEngine_Animation *)0x0) ||
       ((pUVar5 = UnityEngine.Animation::get_Item
                            (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10),
                             (void *)0x0), pUVar5 == (UnityEngine_AnimationState *)0x0 ||
        (pUVar6 = UnityEngine.AnimationState::get_clip(pUVar5,(void *)0x0),
        pUVar6 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_00063420;
    UnityEngine.AnimationClip::get_length(pUVar6,(void *)0x0);
    if (extraout_r0_00 <= extraout_r0) {
      pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar4 == (UnityEngine_Animation *)0x0) goto LAB_00063420;
      UnityEngine.Animation::CrossFade
                (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 4),(void *)0x0);
    }
  }
  pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pUVar4 != (UnityEngine_Animation *)0x0) {
    bVar2 = UnityEngine.Animation::IsPlaying
                      (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 8),(void *)0x0);
    if (!bVar2) {
      return;
    }
    pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar4 != (UnityEngine_Animation *)0x0) &&
       (pUVar5 = UnityEngine.Animation::get_Item
                           (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 8),
                            (void *)0x0), pUVar5 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_time(pUVar5,(void *)0x0);
      pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
      if ((pUVar4 != (UnityEngine_Animation *)0x0) &&
         ((pUVar5 = UnityEngine.Animation::get_Item
                              (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 8),
                               (void *)0x0), pUVar5 != (UnityEngine_AnimationState *)0x0 &&
          (pUVar6 = UnityEngine.AnimationState::get_clip(pUVar5,(void *)0x0),
          pUVar6 != (UnityEngine_AnimationClip *)0x0)))) {
        UnityEngine.AnimationClip::get_length(pUVar6,(void *)0x0);
        if (extraout_r0_01 < extraout_r0_02) {
          return;
        }
        pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        if (pUVar4 != (UnityEngine_Animation *)0x0) {
          uVar3 = **(undefined4 **)(*(int *)puVar1 + 0x50);
          if (pcRam01423df8 == (code *)0x0) {
            pcRam01423df8 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                         ,uVar3,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df8)(pUVar4,uVar3,0x3e99999a,0);
          return;
        }
      }
    }
  }
LAB_00063420:
  iVar7 = func_0x00e899f0();
  if (cRam0141c3e8 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127cdac;
  }
  else {
    uVar3 = func_0x00e8f1d0(0xbb);
    *(undefined4 *)PTR_DAT_0127cdac = uVar3;
    cRam0141c3e8 = '\x01';
  }
  *(undefined4 *)(iVar7 + 0x14) = uVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar7);
  return;
}



