// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetDiscountStatus (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bdb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetDiscountStatus(UserState *__this,void *method)

{
  int in_r2;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined2 *)((in_r2 >> 0x20) + 0x6a) = 0xd668;
  return in_r2 >> 0x20;
}
