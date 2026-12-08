// AnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AnimationScript___ctor (AnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5b620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationScript::_ctor(AnimationScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void AnimationScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5b628

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationScript::_cctor(void *__this,void *method)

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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationScript::Start(AnimationScript *__this,void *method)

{
  return;
}



// bool AnimationScript__CouldMakeNextAttack (AnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5b6ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AnimationScript::CouldMakeNextAttack(AnimationScript *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastAttackTime),2,0x20);
  return 1.5 < (float)uVar1;
}



// void AnimationScript__Update (AnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5b71c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationScript::Update(AnimationScript *__this,void *method)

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
  
  if (cRam0141c3b4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc1);
    *(undefined4 *)PTR_DAT_0127c97c = uVar3;
    cRam0141c3b4 = '\x01';
  }
  pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
  puVar1 = PTR_DAT_0127c97c;
  if (((*(byte *)(*(int *)PTR_DAT_0127c97c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c97c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pUVar4 == (UnityEngine_Animation *)0x0) goto LAB_0005f96a;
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
    goto LAB_0005f96a;
    UnityEngine.AnimationState::get_time(pUVar5,(void *)0x0);
    pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
    if ((pUVar4 == (UnityEngine_Animation *)0x0) ||
       ((pUVar5 = UnityEngine.Animation::get_Item
                            (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x10),
                             (void *)0x0), pUVar5 == (UnityEngine_AnimationState *)0x0 ||
        (pUVar6 = UnityEngine.AnimationState::get_clip(pUVar5,(void *)0x0),
        pUVar6 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_0005f96a;
    UnityEngine.AnimationClip::get_length(pUVar6,(void *)0x0);
    if (extraout_r0_00 <= extraout_r0) {
      pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar4 == (UnityEngine_Animation *)0x0) goto LAB_0005f96a;
      UnityEngine.Animation::CrossFade
                (pUVar4,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
    }
  }
  pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pUVar4 == (UnityEngine_Animation *)0x0) goto LAB_0005f96a;
  bVar2 = UnityEngine.Animation::IsPlaying
                    (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 8),(void *)0x0);
  if (bVar2) {
    pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar4 == (UnityEngine_Animation *)0x0) ||
       (pUVar5 = UnityEngine.Animation::get_Item
                           (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 8),
                            (void *)0x0), pUVar5 == (UnityEngine_AnimationState *)0x0))
    goto LAB_0005f96a;
    UnityEngine.AnimationState::get_time(pUVar5,(void *)0x0);
    pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
    if ((pUVar4 == (UnityEngine_Animation *)0x0) ||
       ((pUVar5 = UnityEngine.Animation::get_Item
                            (pUVar4,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 8),
                             (void *)0x0), pUVar5 == (UnityEngine_AnimationState *)0x0 ||
        (pUVar6 = UnityEngine.AnimationState::get_clip(pUVar5,(void *)0x0),
        pUVar6 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_0005f96a;
    UnityEngine.AnimationClip::get_length(pUVar6,(void *)0x0);
    if (extraout_r0_02 <= extraout_r0_01) {
      pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar4 == (UnityEngine_Animation *)0x0) goto LAB_0005f96a;
      UnityEngine.Animation::CrossFade
                (pUVar4,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
    }
  }
  pUVar4 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pUVar4 != (UnityEngine_Animation *)0x0) {
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x10);
    if (pcRam01423df0 == (code *)0x0) {
      pcRam01423df0 = (code *)func_0x00e8c184("UnityEngine.Animation::IsPlaying(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f00c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423df0)(pUVar4,uVar3);
    return;
  }
LAB_0005f96a:
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar3);
  return;
}



