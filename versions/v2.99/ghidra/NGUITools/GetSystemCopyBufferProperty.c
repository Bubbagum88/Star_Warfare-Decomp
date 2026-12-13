// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Reflection_PropertyInfo_o* NGUITools__GetSystemCopyBufferProperty (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2e9028

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Reflection_PropertyInfo * NGUITools::GetSystemCopyBufferProperty(void *__this,void *method)

{
  System_RuntimeTypeHandle handle;
  System_Type *__this_00;
  System_Reflection_PropertyInfo *pSVar1;
  
  if (cRam00e7297f == '\0') {
    func_0x00b9583c(0x1d3e);
    cRam00e7297f = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  handle.value = _DAT_00e633bc;
  if (*(int *)(*(int *)(_DAT_00e64fd4 + 0x50) + 0x1c) == 0) {
    if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
    if (__this_00 == (System_Type *)0x0) {
      func_0x00bbf674();
    }
    pSVar1 = System.Type::GetProperty(__this_00,_DAT_00e717ec,0x28,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(System_Reflection_PropertyInfo **)(*(int *)(_DAT_00e64fd4 + 0x50) + 0x1c) = pSVar1;
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return *(System_Reflection_PropertyInfo **)(*(int *)(_DAT_00e64fd4 + 0x50) + 0x1c);
}
