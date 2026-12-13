// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NGUITools__GetActive (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x2e5e90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NGUITools::GetActive(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  bool bVar2;
  
  if (cRam00e72978 == '\0') {
    func_0x00b9583c(0x1d3a);
    cRam00e72978 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = false;
  bVar1 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)go,(void *)0x0);
  if (bVar1) {
    if (go == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = UnityEngine.GameObject::get_activeInHierarchy(go,(void *)0x0);
  }
  return bVar2;
}
