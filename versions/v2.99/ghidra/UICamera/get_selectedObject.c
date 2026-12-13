// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* UICamera__get_selectedObject (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1a7dc8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * UICamera::get_selectedObject(void *__this,void *method)

{
  if (cRam00e723b9 == '\0') {
    func_0x00b9583c(0x2bf2);
    cRam00e723b9 = '\x01';
  }
  if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return *(UnityEngine_GameObject **)(*(int *)(_DAT_00e65258 + 0x50) + 0x60);
}
