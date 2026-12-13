// FLyGrenadeFindTargetResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FLyGrenadeFindTargetResponse__ReadData (FLyGrenadeFindTargetResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x23c15c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FLyGrenadeFindTargetResponse::ReadData
               (FLyGrenadeFindTargetResponse *__this,void *data,void *method)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  BytesBuffer *__this_00;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  
  if (cRam00e72656 == '\0') {
    func_0x00b9583c(0x121e);
    cRam00e72656 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    iVar5 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->ownerId = iVar5;
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->id = bVar1;
    func_0x00bbf674();
    iVar5 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->targetId = iVar5;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    func_0x00bbf674();
    sVar3 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    iVar5 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->ownerId = iVar5;
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->id = bVar1;
    iVar5 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->targetId = iVar5;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
  }
  sVar4 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
  fVar6 = (float)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (float)VectorSignedToFloat((int)sVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (float)VectorSignedToFloat((int)sVar4,(byte)(in_fpscr >> 0x16) & 3);
  fStack_28 = 0.0;
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  func_0x00ae7d38(&fStack_30,fVar6 / 10.0,fVar7 / 10.0,fVar8 / 10.0,0);
  (__this->pos).x = fStack_30;
  (__this->pos).y = fStack_2c;
  (__this->pos).z = fStack_28;
  return;
}
