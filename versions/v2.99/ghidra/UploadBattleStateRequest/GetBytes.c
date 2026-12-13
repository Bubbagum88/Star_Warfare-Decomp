// UploadBattleStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* UploadBattleStateRequest__GetBytes (UploadBattleStateRequest_o* __this, const MethodInfo* method);
// RVA 0x2b5a54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UploadBattleStateRequest::GetBytes(UploadBattleStateRequest *__this,void *method)

{
  BytesBuffer *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  UserState *__this_01;
  
  if (cRam00e72863 == '\0') {
    func_0x00b9583c(0x2fbf);
    method = (void *)0x1;
    cRam00e72863 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,0x5a,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x16,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x16,(void *)0x0);
  }
  BytesBuffer::AddByte(__this_00,0x58,(void *)0x0);
  __this_01 = __this->userState;
  method_00 = extraout_r2;
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r2_00;
  }
  UserState::WriteBattleState(__this_01,__this_00,method_00);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  return __this_00->bytes;
}
