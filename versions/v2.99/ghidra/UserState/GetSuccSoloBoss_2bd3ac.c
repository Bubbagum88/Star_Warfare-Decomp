// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* UserState__GetSuccSoloBoss (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bd3ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetSuccSoloBoss(UserState *__this,void *method)

{
  int in_r2;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined2 *)((in_r2 >> 0x20) + 0x6a) = 0xd668;
  return (void *)(in_r2 >> 0x20);
}
