// AvatarBuilder - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AvatarBuilder__AddAnimation (AvatarBuilder_o* __this, System_String_o* name, UnityEngine_GameObject_o* playerObject, const MethodInfo* method);
// RVA 0x24689c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::AddAnimation
               (AvatarBuilder *__this,System_String *name,UnityEngine_GameObject *playerObject,
               void *method)

{
  System_String *path;
  UnityEngine_Object *pUVar1;
  WWWBehaviorScript *__this_00;
  WWWBehaviorScript *__this_01;
  UnityEngine_AnimationState *__this_02;
  UnityEngine_AnimationClip *clip;
  void *unaff_r6;
  UnityEngine_GameObject *__this_03;
  
  if (cRam00e7268b == '\0') {
    func_0x00b9583c(0x613);
    cRam00e7268b = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  path = System.String::Concat((void *)0x0,_DAT_00e70d08,name,(void *)0x0);
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  __this_03 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    __this_03 = (UnityEngine_GameObject *)pUVar1;
  }
  if (playerObject == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(playerObject,_DAT_00e68910);
  if (__this_03 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_03,_DAT_00e68910);
  if (__this_01 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)__this_01,name,(void *)0x0);
  if (__this_02 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  clip = UnityEngine.AnimationState::get_clip(__this_02,(void *)0x0);
  if (__this_00 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::AddClip
            ((UnityEngine_Animation *)__this_00,clip,name,-0x80000000,0x7fffffff,false,unaff_r6);
  return;
}
