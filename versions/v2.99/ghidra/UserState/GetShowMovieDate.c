// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UserState__GetShowMovieDate (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bdba8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UserState::GetShowMovieDate(UserState *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  __this->bTwitter = SUB41(method,0);
  return (System_String *)__this;
}
