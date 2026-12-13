// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t UserState__AtomicDeadTimer (UserState_o* __this, const MethodInfo* method);
// RVA 0x184ffc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::AtomicDeadTimer(UserState *__this,void *method)

{
  byte bVar1;
  
  bVar1 = (byte)(__this->deadTimer + 1) % 3;
  __this->deadTimer = bVar1;
  return bVar1;
}
