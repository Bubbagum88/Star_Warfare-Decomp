// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NGUITools__set_clipboard (Il2CppObject* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x3e19c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NGUITools::set_clipboard(void *__this,System_String *value,void *method)

{
  int iVar1;
  System_Reflection_PropertyInfo *pSVar2;
  ulonglong uVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c090 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c7d4;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x37);
    *(int *)PTR_DAT_0127c7d4 = iVar1;
    cRam0141c090 = '\x01';
  }
  uVar3 = (ulonglong)CONCAT14(*(byte *)(iVar1 + 0xad),iVar1);
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) &&
     (uVar3 = CONCAT44(*(int *)(iVar1 + 0x60),iVar1), *(int *)(iVar1 + 0x60) == 0)) {
    uVar3 = func_0x00e97f1c();
  }
  pSVar2 = GetSystemCopyBufferProperty((void *)uVar3,(void *)(uVar3 >> 0x20));
  if (pSVar2 != (System_Reflection_PropertyInfo *)0x0) {
    func_0x00e97d5c(&uStack_18,0x19);
    (*(code *)*puStack_14)(uStack_18,0,value,0,puStack_14);
  }
  return;
}
