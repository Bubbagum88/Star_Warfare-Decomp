// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetShowMovieTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bdb90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetShowMovieTime(UserState *__this,void *method)

{
  int unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(void **)(unaff_r4 * 8 + 0x3c) = method;
  return unaff_r4 * 8;
}
