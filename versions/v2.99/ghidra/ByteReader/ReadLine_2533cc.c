// ByteReader - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* ByteReader__ReadLine (ByteReader_o* __this, const MethodInfo* method);
// RVA 0x2533cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * ByteReader::ReadLine(ByteReader *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  System_String *pSVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  void *pvVar6;
  void *pvVar7;
  int iVar8;
  ulonglong uVar9;
  void *in_stack_ffffffd8;
  
  uVar9 = CONCAT44(method,__this);
  pvVar6 = __this->mBuffer;
  if (pvVar6 == (void *)0x0) {
    uVar9 = func_0x00bbf674();
  }
  pvVar7 = (void *)__this->mOffset;
  iVar8 = *(int *)((int)pvVar6 + 0xc);
  while( true ) {
    uVar5 = (uint)(uVar9 >> 0x20);
    if (iVar8 <= (int)pvVar7) break;
    pvVar6 = __this->mBuffer;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674((int)uVar9,uVar5);
    }
    if (*(void **)((int)pvVar6 + 0xc) <= pvVar7) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar4 = (int)pvVar6 + (int)pvVar7;
    pvVar7 = (void *)__this->mOffset;
    bVar1 = *(byte *)(iVar4 + 0x10);
    uVar5 = (uint)bVar1;
    uVar9 = (ulonglong)CONCAT14(bVar1,pvVar7);
    if (0x1f < uVar5) break;
    pvVar7 = (void *)((int)pvVar7 + 1);
    __this->mOffset = (int)pvVar7;
  }
  pSVar3 = (System_String *)0x0;
  if ((int)pvVar7 < iVar8) {
    while (pvVar6 = pvVar7, (int)pvVar6 < iVar8) {
      pvVar7 = __this->mBuffer;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674(pSVar3,uVar5);
        uVar5 = extraout_r1;
      }
      if (*(void **)((int)pvVar7 + 0xc) <= pvVar6) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
        uVar5 = extraout_r1_00;
      }
      pSVar3 = (System_String *)(uint)*(byte *)((int)pvVar7 + (int)pvVar6 + 0x10);
      if ((pSVar3 == (System_String *)0xa) ||
         (pvVar7 = (void *)((int)pvVar6 + 1), pSVar3 == (System_String *)0xd)) break;
    }
    iVar8 = (int)pvVar6 + 1;
    pSVar3 = ReadLine(pvVar6,__this->mBuffer,__this->mOffset,(int)pvVar6 - __this->mOffset,
                      in_stack_ffffffd8);
  }
  __this->mOffset = iVar8;
  return pSVar3;
}
