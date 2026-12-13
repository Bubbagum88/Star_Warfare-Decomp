// GetMithrilPriceResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetMithrilPriceResponse__ReadData (GetMithrilPriceResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x16296c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetMithrilPriceResponse::ReadData(GetMithrilPriceResponse *__this,void *data,void *method)

{
  byte bVar1;
  BytesBuffer *__this_00;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  float fVar8;
  
  if (cRam00e6304c == '\0') {
    func_0x00b9583c(0x1346);
    cRam00e6304c = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = 0;
  bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  uVar5 = _DAT_00e63cb8;
  uVar2 = (uint)bVar1;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar3 = (void *)func_0x00bd28a4(uVar5,uVar2);
  __this->iapPrice = pvVar3;
  if (uVar2 != 0) {
    iVar6 = 0x10;
    while( true ) {
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      fVar8 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar7) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      uVar7 = uVar7 + 1;
      *(float *)((int)pvVar3 + iVar6) = fVar8 / 100.0;
      if (uVar2 == uVar7) break;
      iVar6 = iVar6 + 4;
      pvVar3 = __this->iapPrice;
    }
  }
  uVar5 = _DAT_00e63cb8;
  func_0x00b89484(_DAT_00e63cb8);
  pvVar3 = (void *)func_0x00bd28a4(uVar5,uVar2);
  __this->iapOrigionalPrice = pvVar3;
  if (uVar2 != 0) {
    uVar7 = 0;
    iVar6 = 0x10;
    while( true ) {
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      fVar8 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar7) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      uVar7 = uVar7 + 1;
      *(float *)((int)pvVar3 + iVar6) = fVar8 / 100.0;
      if (uVar2 == uVar7) break;
      iVar6 = iVar6 + 4;
      pvVar3 = __this->iapOrigionalPrice;
    }
  }
  __this->m_bOver = true;
  return;
}
