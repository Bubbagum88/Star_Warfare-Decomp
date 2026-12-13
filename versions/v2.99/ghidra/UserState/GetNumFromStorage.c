// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetNumFromStorage (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x2bbd54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetNumFromStorage(UserState *__this,int propID,void *method)

{
  *(short *)&__this->klass = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
