// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetIndexAvailableFormStorage (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bcd90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetIndexAvailableFormStorage(UserState *__this,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(undefined4 *)(in_r3 + 8) = unaff_r4;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uRameb1b16f0 = (char)method;
  return -0x14e4e959;
}
