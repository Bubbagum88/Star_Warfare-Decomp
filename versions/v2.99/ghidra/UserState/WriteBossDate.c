// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__WriteBossDate (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4bb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteBossDate(UserState *__this,BytesBuffer *buffer,void *method)

{
  longlong i;
  
  i = __this->bossDate;
  if (buffer == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  BytesBuffer::AddLong(buffer,i,(void *)0x0);
  return;
}
