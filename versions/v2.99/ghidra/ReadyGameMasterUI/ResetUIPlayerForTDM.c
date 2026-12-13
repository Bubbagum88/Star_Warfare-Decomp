// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI__ResetUIPlayerForTDM (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x329c8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0033a92e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::ResetUIPlayerForTDM(ReadyGameMasterUI *__this,void *method)

{
  int iVar1;
  undefined4 unaff_r4;
  int unaff_r6;
  undefined4 unaff_pc;
  undefined4 in_cr1;
  undefined4 in_cr13;
  undefined1 auStack_178 [360];
  
  coprocessor_store(0,in_cr13,auStack_178);
  *(undefined4 *)(unaff_r6 + 0x74) = unaff_r4;
  coprocessor_load(0,in_cr1,unaff_pc);
  iVar1 = *(int *)(unaff_r6 + 0x14) >> 0x20;
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
