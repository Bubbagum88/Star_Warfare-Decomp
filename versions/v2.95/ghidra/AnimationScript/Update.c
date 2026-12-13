// AnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
