// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t UserState__AtomicDeadTimer (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UserState::AtomicDeadTimer(UserState *__this,void *method)

{
  byte bVar1;
  
  bVar1 = (byte)((__this->deadTimer + 1 & 0xff) % 3);
  __this->deadTimer = bVar1;
  return bVar1;
}
