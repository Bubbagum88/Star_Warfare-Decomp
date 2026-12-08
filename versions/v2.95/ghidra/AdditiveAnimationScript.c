// AdditiveAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AdditiveAnimationScript___ctor (AdditiveAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5b348

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdditiveAnimationScript::_ctor(AdditiveAnimationScript *__this,void *method)

{
  __this->weight = 0.5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void AdditiveAnimationScript__Start (AdditiveAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x5b354

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdditiveAnimationScript::Start(AdditiveAnimationScript *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Animation *pUVar2;
  UnityEngine_AnimationState *pUVar3;
  System_String *name;
  System_String *name_00;
  float value;
  float value_00;
  
  if (cRam0141c3a4 == '\x01') {
    name_00 = *(System_String **)PTR_DAT_0127cd9c;
  }
  else {
    uVar1 = func_0x00e8f1d0(0xb6);
    *(undefined4 *)PTR_DAT_0127cd98 = uVar1;
    name_00 = (System_String *)func_0x00e8f1d0(0xb7);
    *(System_String **)PTR_DAT_0127cd9c = name_00;
    cRam0141c3a4 = '\x01';
  }
  name = *(System_String **)PTR_DAT_0127cd98;
  pUVar2 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
  if ((pUVar2 != (UnityEngine_Animation *)0x0) &&
     (pUVar3 = UnityEngine.Animation::get_Item(pUVar2,name,(void *)0x0),
     pUVar3 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::set_blendMode(pUVar3,1,(void *)0x0);
    UnityEngine.AnimationState::set_layer(pUVar3,10,(void *)0x0);
    UnityEngine.AnimationState::set_wrapMode(pUVar3,2,(void *)0x0);
    UnityEngine.AnimationState::set_enabled(pUVar3,true,(void *)0x0);
    UnityEngine.AnimationState::set_weight(pUVar3,value,(void *)0x3f800000);
    pUVar2 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
    if ((pUVar2 != (UnityEngine_Animation *)0x0) &&
       (pUVar3 = UnityEngine.Animation::get_Item(pUVar2,name_00,(void *)0x0),
       pUVar3 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_layer(pUVar3,10,(void *)0x0);
      UnityEngine.AnimationState::set_wrapMode(pUVar3,2,(void *)0x0);
      UnityEngine.AnimationState::set_weight(pUVar3,value_00,(void *)0x3f800000);
      pUVar2 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar2 != (UnityEngine_Animation *)0x0) {
        UnityEngine.Animation::Play(pUVar2,name,(void *)0x0);
        pUVar2 = UnityEngine.Component::get_animation((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar2 != (UnityEngine_Animation *)0x0) {
          if (pcRam01423df4 == (code *)0x0) {
            pcRam01423df4 =
                 (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                         ,name_00,0);
          }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423df4)(pUVar2,name_00,0);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdditiveAnimationScript::Update(AdditiveAnimationScript *__this,void *method)

{
  return;
}



