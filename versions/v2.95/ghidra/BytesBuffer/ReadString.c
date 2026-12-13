// BytesBuffer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* BytesBuffer__ReadString (BytesBuffer_o* __this, const MethodInfo* method);
// RVA 0x18c77c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * BytesBuffer::ReadString(BytesBuffer *__this,void *method)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  uint length;
  System_Array *pSVar4;
  System_Text_Encoding *pSVar5;
  BytesBuffer *__this_00;
  int length_00;
  undefined *method_00;
  System_String *pSVar6;
  undefined8 uVar7;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  System_Array *pSStack_4c;
  BytesBuffer *pBStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam0141db40 == '\0') {
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6c);
    method = PTR_DAT_0127c6c8;
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    cRam0141db40 = '\x01';
  }
  bVar1 = ReadByte(__this,method);
  length = (uint)bVar1;
  pSVar6 = (System_String *)0x0;
  if (length != 0) {
    uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar3);
    pSVar4 = (System_Array *)func_0x00e860a0(uVar3,length);
    System.Array::Copy((void *)0x0,__this->bytes,__this->offset,pSVar4,0,length,(void *)0x0);
    __this->offset = __this->offset + length;
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar5 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
    if (pSVar5 == (System_Text_Encoding *)0x0) {
      uVar7 = func_0x00e899f0();
      method_00 = (undefined *)((ulonglong)uVar7 >> 0x20);
      __this_00 = (BytesBuffer *)uVar7;
      uStack_34 = 0x190861;
      uStack_40 = 0;
      pSStack_4c = pSVar4;
      pBStack_48 = __this;
      uStack_44 = uVar3;
      uStack_3c = length;
      iStack_38 = (int)register0x00000054 + -8;
      if (cRam0141db44 == '\0') {
        uVar3 = func_0x00e8e7f8(0x132);
        *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
        uVar3 = func_0x00e8e7f8(0x6c);
        method_00 = PTR_DAT_0127c6c8;
        *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
        cRam0141db44 = '\x01';
      }
      sVar2 = ReadShort(__this_00,method_00);
      length_00 = (int)sVar2;
      pSVar6 = (System_String *)0x0;
      if (sVar2 != 0) {
        uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar3);
        pSVar4 = (System_Array *)func_0x00e860a0(uVar3,length_00);
        System.Array::Copy((void *)0x0,__this_00->bytes,__this_00->offset,pSVar4,0,length_00,
                           (void *)0x0);
        __this_00->offset = __this_00->offset + length_00;
        if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar5 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
        if (pSVar5 == (System_Text_Encoding *)0x0) {
          pSVar6 = (System_String *)func_0x00e899f0();
          return pSVar6;
        }
        func_0x00e97d5c(&uStack_54,0x16);
        pSVar6 = (System_String *)(*(code *)*puStack_50)(uStack_54,pSVar4);
      }
      return pSVar6;
    }
    func_0x00e97d5c(&uStack_24,0x16);
    pSVar6 = (System_String *)(*(code *)*uStack_20)(uStack_24,pSVar4);
  }
  return pSVar6;
}
