// TDMState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TDMState__WriteToBuffer (TDMState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x1838f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMState::WriteToBuffer(TDMState *__this,BytesBuffer *buffer,void *method)

{
  *(char *)&__this->klass = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
