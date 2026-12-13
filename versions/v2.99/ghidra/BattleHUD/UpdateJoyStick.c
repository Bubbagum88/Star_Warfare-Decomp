// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD__UpdateJoyStick (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24bc44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::UpdateJoyStick(BattleHUD *__this,void *method)

{
  *(undefined2 *)(((int)__this >> 0x20) + 0x32) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
