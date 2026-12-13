// SpringPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// SpringPosition_o* SpringPosition__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector3_o pos, float strength, const MethodInfo* method);
// RVA 0x10b9e8

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0011ba38 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SpringPosition *
SpringPosition::Begin
          (void *__this,UnityEngine_GameObject *go,UnityEngine_Vector3 pos,float strength,
          void *method)

{
  bool bVar1;
  SpringPosition *x;
  float in_r3;
  float fVar2;
  float extraout_s3;
  float in_stack_00000000;
  float in_stack_00000004;
  
  fVar2 = pos.x;
  if (cRam00e62f26 == '\0') {
    fVar2 = (float)func_0x00b9583c(0x26c6);
    cRam00e62f26 = '\x01';
    strength = extraout_s3;
  }
  if (go == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(fVar2,pos.y,pos.z,strength);
  }
  x = (SpringPosition *)UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(go,_DAT_00e69314);
  if ((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) {
    if (*(int *)(_DAT_00e64378 + 0x60) == 0) {
      func_0x00ba83b8();
    }
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (go == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    x = (SpringPosition *)UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(go,_DAT_00e69318);
  }
  if (x == (SpringPosition *)0x0) {
    func_0x00bbf674();
  }
  (x->target).x = (float)method;
  (x->target).y = in_r3;
  (x->target).z = in_stack_00000000;
  if (x == (SpringPosition *)0x0) {
    func_0x00bbf674();
    fRam0000002c = in_stack_00000004;
    func_0x00bbf674();
    uRam0000003c = 0;
    func_0x00bbf674();
  }
  else {
    x->strength = in_stack_00000004;
    x->onFinished = (SpringPosition_OnFinished *)0x0;
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)x,(void *)0x0);
  if (!bVar1) {
    if (x == (SpringPosition *)0x0) {
      func_0x00bbf674();
      uRam00000044 = 0;
      func_0x00bbf674();
    }
    else {
      x->mThreshold = 0.0;
    }
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)x,true,(void *)0x0);
  }
  return x;
}
