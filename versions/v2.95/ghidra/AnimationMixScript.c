// AnimationMixScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AnimationMixScript___ctor (AnimationMixScript_o* __this, const MethodInfo* method);
// RVA 0x5b47c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationMixScript::_ctor(AnimationMixScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void AnimationMixScript__Start (AnimationMixScript_o* __this, const MethodInfo* method);
// RVA 0x5b484

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationMixScript::Start(AnimationMixScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_Animation *pUVar3;
  UnityEngine_Animation *__this_00;
  UnityEngine_AnimationState *pUVar4;
  UnityEngine_AnimationClip *clip;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Component *__this_01;
  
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
  pUVar3 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
  __this_00 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
  if (((__this_00 != (UnityEngine_Animation *)0x0) &&
      (pUVar4 = UnityEngine.Animation::get_Item
                          (__this_00,*(System_String **)PTR_DAT_0127cda0,(void *)0x0),
      pUVar4 != (UnityEngine_AnimationState *)0x0)) &&
     (clip = UnityEngine.AnimationState::get_clip(pUVar4,(void *)0x0), puVar1 = PTR_DAT_0127cda4,
     pUVar3 != (UnityEngine_Animation *)0x0)) {
    UnityEngine.Animation::AddClip(pUVar3,clip,*(System_String **)PTR_DAT_0127cda4,(void *)0x0);
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      pUVar5 = UnityEngine.Transform::Find(pUVar5,*(System_String **)PTR_DAT_0127cda8,(void *)0x0);
      UnityEngine.Object::op_Equality
                ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
      pUVar3 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
      if ((pUVar3 != (UnityEngine_Animation *)0x0) &&
         (pUVar4 = UnityEngine.Animation::get_Item(pUVar3,*(System_String **)puVar1,(void *)0x0),
         pUVar4 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::AddMixingTransform(pUVar4,pUVar5,(void *)0x0);
        pUVar3 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
        puVar1 = PTR_DAT_0127cdac;
        if ((pUVar3 != (UnityEngine_Animation *)0x0) &&
           (pUVar4 = UnityEngine.Animation::get_Item
                               (pUVar3,*(System_String **)PTR_DAT_0127cdac,(void *)0x0),
           pUVar4 != (UnityEngine_AnimationState *)0x0)) {
          UnityEngine.AnimationState::set_layer(pUVar4,-1,(void *)0x0);
          pUVar3 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0)
          ;
          if (pUVar3 != (UnityEngine_Animation *)0x0) {
            uVar2 = *(undefined4 *)puVar1;
            if (pcRam01423df4 == (code *)0x0) {
              pcRam01423df4 =
                   (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                           ,uVar2,0);
            }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423df4)(pUVar3,uVar2,0);
            return;
          }
        }
      }
    }
  }
  __this_01 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141c3ac == '\0') {
    uVar2 = func_0x00e8f1d0(0xb9);
    *(undefined4 *)PTR_DAT_0127cda4 = uVar2;
    cRam0141c3ac = '\x01';
  }
  pUVar3 = UnityEngine.Component::get_animation(__this_01,(void *)0x0);
  if (pUVar3 == (UnityEngine_Animation *)0x0) {
    pUVar3 = (UnityEngine_Animation *)func_0x00e899f0();
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127cda4;
  if (pcRam01423df8 == (code *)0x0) {
    pcRam01423df8 =
         (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                 ,uVar2,0);
  }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423df8)(pUVar3,uVar2,0x3e99999a,0);
  return;
}



// void AnimationMixScript__Update (AnimationMixScript_o* __this, const MethodInfo* method);
// RVA 0x5b5cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimationMixScript::Update(AnimationMixScript *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Animation *pUVar2;
  
  if (cRam0141c3ac == '\0') {
    uVar1 = func_0x00e8f1d0(0xb9);
    *(undefined4 *)PTR_DAT_0127cda4 = uVar1;
    cRam0141c3ac = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Animation *)0x0) {
    pUVar2 = (UnityEngine_Animation *)func_0x00e899f0();
  }
  uVar1 = *(undefined4 *)PTR_DAT_0127cda4;
  if (pcRam01423df8 == (code *)0x0) {
    pcRam01423df8 =
         (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                 ,uVar1,0);
  }
                    /* WARNING: Could not recover jumptable at 0x004f0332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01423df8)(pUVar2,uVar1,0x3e99999a,0);
  return;
}



