// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__AddSuccSoloBossStage (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2bd420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccSoloBossStage(UserState *__this,int level,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined2 *)(((int)method >> 0x20) + 0x6a) = 0xd668;
  return;
}
