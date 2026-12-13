// UIEventListener - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIEventListener_o* UIEventListener__Get (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x4b9348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIEventListener * UIEventListener::Get(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  UIEventListener *x;
  
  if (cRam00e72f75 == '\0') {
    func_0x00b9583c(0x2c94);
    cRam00e72f75 = '\x01';
  }
  if (go == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  x = (UIEventListener *)UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(go,_DAT_00e695b4);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (go == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    x = (UIEventListener *)UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(go,_DAT_00e695b8)
    ;
  }
  return x;
}
