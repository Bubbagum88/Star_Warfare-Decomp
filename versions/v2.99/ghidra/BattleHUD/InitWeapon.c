// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD__InitWeapon (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24cddc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::InitWeapon(BattleHUD *__this,void *method)

{
  *(short *)&__this->klass = (short)__this;
  uRam14fae320 = 0xe2fe;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
