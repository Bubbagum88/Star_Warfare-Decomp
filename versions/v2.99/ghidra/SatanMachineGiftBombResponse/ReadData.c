// SatanMachineGiftBombResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineGiftBombResponse__ReadData (SatanMachineGiftBombResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1c6c0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineGiftBombResponse::ReadData
               (SatanMachineGiftBombResponse *__this,void *data,void *method)

{
  UnityEngine_Vector3 item;
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  BytesBuffer *__this_00;
  int iVar5;
  void *pvVar6;
  uint in_fpscr;
  float fVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar9;
  float fVar10;
  float extraout_s2;
  float extraout_s2_00;
  float fVar11;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e72435 == '\0') {
    func_0x00b9583c(0x23a5);
    cRam00e72435 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->enemyId = sVar2;
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->enemyState = bVar1;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->x = sVar2;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->y = sVar2;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->z = sVar2;
    func_0x00bbf674();
  }
  else {
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->enemyId = sVar2;
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->enemyState = bVar1;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->x = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->y = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->z = sVar2;
  }
  sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
  iVar5 = (int)sVar2;
  if (0 < iVar5) {
    do {
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
        sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
        func_0x00bbf674();
        sVar3 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
        sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
      }
      sVar4 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
      fVar7 = (float)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar10 = (float)VectorSignedToFloat((int)sVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat((int)sVar4,(byte)(in_fpscr >> 0x16) & 3);
      pvVar6 = __this->forceList;
      uStack_38 = 0;
      uStack_3c = 0;
      pvStack_40 = (void *)0x0;
      func_0x00ae7d38(&pvStack_40,fVar7 / 10.0,fVar10 / 10.0,fVar11 / 10.0,0);
      uVar8 = extraout_s0;
      uVar9 = extraout_s1;
      fVar7 = extraout_s2;
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
        uVar8 = extraout_s0_00;
        uVar9 = extraout_s1_00;
        fVar7 = extraout_s2_00;
      }
      item.y = (float)uVar9;
      item.x = (float)uVar8;
      item.z = fVar7;
      System.Collections.Generic.List<Vector3>::Add(pvVar6,item,pvStack_40);
      pvVar6 = __this->typeList;
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<short>::Add(pvVar6,sVar2,_DAT_00e68ccc);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}
