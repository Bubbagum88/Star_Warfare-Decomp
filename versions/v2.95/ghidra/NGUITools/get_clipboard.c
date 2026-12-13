// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* NGUITools__get_clipboard (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::get_clipboard(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  System_Reflection_PropertyInfo *pSVar3;
  System_String *pSVar4;
  ulonglong uVar5;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141c08c == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141c08c = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
  }
  iVar2 = *(int *)PTR_DAT_0127c7d4;
  uVar5 = (ulonglong)CONCAT14(*(byte *)(iVar2 + 0xad),iVar2);
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) &&
     (uVar5 = CONCAT44(*(int *)(iVar2 + 0x60),iVar2), *(int *)(iVar2 + 0x60) == 0)) {
    uVar5 = func_0x00e97f1c();
  }
  pSVar3 = GetSystemCopyBufferProperty((void *)uVar5,(void *)(uVar5 >> 0x20));
  if (pSVar3 == (System_Reflection_PropertyInfo *)0x0) {
    pSVar4 = (System_String *)0x0;
  }
  else {
    func_0x00e97d5c(&uStack_18,0x17);
    uVar1 = (*(code *)*puStack_14)(uStack_18,0,0);
    pSVar4 = (System_String *)func_0x00031b08(uVar1,*(undefined4 *)PTR_DAT_0127c380);
  }
  return pSVar4;
}
