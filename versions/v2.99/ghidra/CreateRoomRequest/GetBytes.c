// CreateRoomRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* CreateRoomRequest__GetBytes (CreateRoomRequest_o* __this, const MethodInfo* method);
// RVA 0x26a024

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CreateRoomRequest::GetBytes(CreateRoomRequest *__this,void *method)

{
  bool bVar1;
  short sVar2;
  byte bVar3;
  undefined *__this_00;
  BytesBuffer *__this_01;
  void *in_r2;
  void *extraout_r2;
  void *method_00;
  void *method_01;
  void *extraout_r2_00;
  void *method_02;
  void *extraout_r2_01;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *extraout_r2_02;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *method_17;
  void *method_18;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *pvVar4;
  int iVar5;
  System_String *s;
  
  __this_00 = (undefined *)(uint)bRam00e7273d;
  if (__this_00 == (undefined *)0x0) {
    func_0x00b9583c(0xaa6);
    __this_00 = &UNK_00bf86d9;
    bRam00e7273d = 1;
    in_r2 = extraout_r2;
  }
  bVar3 = BytesBuffer::GetStringByteLength(__this_00,__this->roomName,in_r2);
  iVar5 = 0xb;
  if (__this->hasPass != false) {
    iVar5 = 0xd;
  }
  __this_01 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_01,iVar5 + (uint)bVar3,method_00);
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,4,method_02);
    func_0x00bbf674();
    pvVar4 = extraout_r2_01;
  }
  else {
    BytesBuffer::AddByte(__this_01,4,method_01);
    pvVar4 = extraout_r2_00;
  }
  BytesBuffer::AddByte(__this_01,(char)(iVar5 + (uint)bVar3) - 2,pvVar4);
  bVar1 = __this->hasPass;
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddBool((BytesBuffer *)0x0,bVar1 != false,method_11);
    bVar3 = __this->maxPlayer;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar3,method_12);
    bVar3 = __this->mode;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar3,method_13);
    bVar3 = __this->mapID;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar3,method_14);
    bVar3 = __this->rankID;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar3,method_15);
    sVar2 = __this->ping;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar2,method_16);
    bVar3 = __this->minJoinRankID;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar3,method_17);
    bVar3 = __this->maxJoinRankID;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar3,method_18);
    s = __this->roomName;
    func_0x00bbf674();
    pvVar4 = extraout_r2_03;
  }
  else {
    BytesBuffer::AddBool(__this_01,bVar1 != false,method_03);
    BytesBuffer::AddByte(__this_01,__this->maxPlayer,method_04);
    BytesBuffer::AddByte(__this_01,__this->mode,method_05);
    BytesBuffer::AddByte(__this_01,__this->mapID,method_06);
    BytesBuffer::AddByte(__this_01,__this->rankID,method_07);
    BytesBuffer::AddShort(__this_01,__this->ping,method_08);
    BytesBuffer::AddByte(__this_01,__this->minJoinRankID,method_09);
    BytesBuffer::AddByte(__this_01,__this->maxJoinRankID,method_10);
    s = __this->roomName;
    pvVar4 = extraout_r2_02;
  }
  BytesBuffer::AddString(__this_01,s,pvVar4);
  if (__this->hasPass != false) {
    sVar2 = __this->passWord;
    pvVar4 = extraout_r2_04;
    if (__this_01 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
      pvVar4 = extraout_r2_05;
    }
    BytesBuffer::AddShort(__this_01,sVar2,pvVar4);
  }
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  return __this_01->bytes;
}
