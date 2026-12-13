// VersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool VersusBattleHUD__CreateForTMDGift (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2c5074

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool VersusBattleHUD::CreateForTMDGift(VersusBattleHUD *__this,void *method)

{
  undefined8 unaff_d13;
  undefined8 uVar1;
  undefined8 in_d16;
  
  uVar1 = VectorDoubleMultiplyHighHalf(unaff_d13,in_d16,2,0);
  SatQ(uVar1,2,0);
  *(VersusBattleHUD **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
