// PlayerFireRocketResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerFireRocketResponse__ReadData (PlayerFireRocketResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x30e23c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerFireRocketResponse::ReadData(PlayerFireRocketResponse *__this,void *data,void *method)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  BytesBuffer *__this_00;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;
  int iStack_58;
  int iStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  
  if (cRam00e72a0c == '\0') {
    func_0x00b9583c(0x1f45);
    cRam00e72a0c = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->type = bVar1;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    func_0x00bbf674();
    sVar3 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    func_0x00bbf674();
    sVar4 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    func_0x00bbf674();
    sVar5 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    func_0x00bbf674();
    sVar6 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    func_0x00bbf674();
    sVar7 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    func_0x00bbf674();
    iVar8 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->trackingID = iVar8;
    func_0x00bbf674();
  }
  else {
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->type = bVar1;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar4 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar5 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar6 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar7 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    iVar8 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->trackingID = iVar8;
  }
  iStack_54 = (int)sVar2;
  iStack_58 = (int)sVar3;
  iVar8 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
  fVar9 = (float)VectorSignedToFloat(iStack_54,(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = (float)VectorSignedToFloat(iStack_58,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = (float)VectorSignedToFloat((int)sVar4,(byte)(in_fpscr >> 0x16) & 3);
  __this->damage = iVar8;
  fStack_38 = 0.0;
  fStack_3c = 0.0;
  fStack_40 = 0.0;
  func_0x00ae7d38(&fStack_40,fVar9 / 10.0,fVar10 / 10.0,fVar11 / 10.0,0);
  fVar9 = (float)VectorSignedToFloat((int)sVar5,(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = (float)VectorSignedToFloat((int)sVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = (float)VectorSignedToFloat((int)sVar7,(byte)(in_fpscr >> 0x16) & 3);
  (__this->pos).x = fStack_40;
  (__this->pos).y = fStack_3c;
  (__this->pos).z = fStack_38;
  fStack_48 = 0.0;
  fStack_4c = 0.0;
  fStack_50 = 0.0;
  func_0x00ae7d38(&fStack_50,fVar9 / 10.0,fVar10 / 10.0,fVar11 / 10.0,0);
  (__this->dir).x = fStack_50;
  (__this->dir).y = fStack_4c;
  (__this->dir).z = fStack_48;
  return;
}
