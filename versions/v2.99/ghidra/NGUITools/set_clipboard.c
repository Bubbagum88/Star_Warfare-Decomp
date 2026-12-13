// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NGUITools__set_clipboard (Il2CppObject* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x2e92d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::set_clipboard(void *__this,System_String *value,void *method)

{
  System_Reflection_PropertyInfo *pSVar1;
  ulonglong uVar2;
  
  if (cRam00e72981 == '\0') {
    func_0x00b9583c(0x1d4b);
    cRam00e72981 = '\x01';
  }
  uVar2 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fd4 + 0xb2),_DAT_00e64fd4);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
     (uVar2 = CONCAT44(*(int *)(_DAT_00e64fd4 + 0x60),_DAT_00e64fd4),
     *(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    uVar2 = func_0x00ba83b8();
  }
  pSVar1 = GetSystemCopyBufferProperty((void *)uVar2,(void *)(uVar2 >> 0x20));
  if (pSVar1 != (System_Reflection_PropertyInfo *)0x0) {
    (**(code **)((int)pSVar1->klass + 0x174))
              (pSVar1,0,value,0,*(undefined4 *)((int)pSVar1->klass + 0x178));
  }
  return;
}
