// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__FullUpgrades (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc504

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::FullUpgrades(AchievementState *__this,void *method)

{
  undefined4 *unaff_r6;
  uint unaff_pc;
  
  *unaff_r6 = 0xeb1f8c49;
  do {
    unaff_pc = unaff_pc >> 8;
    *(uint *)((int)unaff_r6 + unaff_pc) = unaff_pc;
  } while( true );
}
