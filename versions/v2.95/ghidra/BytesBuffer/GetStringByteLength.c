// BytesBuffer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t BytesBuffer__GetStringByteLength (Il2CppObject* __this, System_String_o* s, const MethodInfo* method);
// RVA 0x18c3f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte BytesBuffer::GetStringByteLength(void *__this,System_String *s,void *method)

{
  int iVar1;
  System_Text_Encoding *pSVar2;
  void *pvVar3;
  int value;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141db2c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar1;
    cRam0141db2c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar2 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_18,10);
    iVar1 = (*(code *)*puStack_14)(uStack_18,s);
    if (iVar1 != 0) {
      return (char)*(undefined4 *)(iVar1 + 0xc) + 1;
    }
  }
  func_0x00e899f0();
  if (cRam0141db30 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e1dc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2c8);
    *(int *)PTR_DAT_0127e1dc = iVar1;
    cRam0141db30 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar3 = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
  if (pvVar3 == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    return (byte)*(undefined4 *)(iVar1 + 8);
  }
  return (char)*(undefined4 *)((int)pvVar3 + 0xc) + 1;
}
