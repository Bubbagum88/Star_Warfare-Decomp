// BytesBuffer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* BytesBuffer__ReadStringShortLength (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * BytesBuffer::ReadStringShortLength(BytesBuffer *__this,void *method)

{
  short sVar1;
  undefined4 uVar2;
  int length;
  System_Array *destinationArray;
  System_Text_Encoding *pSVar3;
  System_String *pSVar4;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141db44 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x6c);
    method = PTR_DAT_0127c6c8;
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    cRam0141db44 = '\x01';
  }
  sVar1 = ReadShort(__this,method);
  length = (int)sVar1;
  pSVar4 = (System_String *)0x0;
  if (sVar1 != 0) {
    uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar2);
    destinationArray = (System_Array *)func_0x00e860a0(uVar2,length);
    System.Array::Copy((void *)0x0,__this->bytes,__this->offset,destinationArray,0,length,
                       (void *)0x0);
    __this->offset = __this->offset + length;
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
    if (pSVar3 == (System_Text_Encoding *)0x0) {
      pSVar4 = (System_String *)func_0x00e899f0();
      return pSVar4;
    }
    func_0x00e97d5c(&uStack_24,0x16);
    pSVar4 = (System_String *)(*(code *)*puStack_20)(uStack_24,destinationArray);
  }
  return pSVar4;
}
