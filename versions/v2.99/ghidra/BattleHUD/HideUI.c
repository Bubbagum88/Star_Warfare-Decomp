// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD__HideUI (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24c638

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::HideUI(BattleHUD *__this,void *method)

{
  int unaff_r4;
  undefined2 unaff_r7;
  int unaff_pc;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_pc + 0x200);
  *(undefined2 *)(unaff_r4 + 0x38) = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
