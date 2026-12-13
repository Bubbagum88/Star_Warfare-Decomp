// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__InitBattleStates (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b90f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitBattleStates(UserState *__this,void *method)

{
  undefined4 unaff_r4;
  
  **(undefined4 **)(*(int *)__this[0x29f6].rewardNumber + 0x50) = unaff_r4;
  if (((*(byte *)(_DAT_00e65db8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65db8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
