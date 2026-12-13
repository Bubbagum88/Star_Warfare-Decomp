// CMIVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool CMIVersusBattleHUD__Create (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x258cc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CMIVersusBattleHUD::Create(CMIVersusBattleHUD *__this,void *method)

{
  int in_r3;
  
  uRam0134c0c0 = 0x134c0a0;
                    /* WARNING: Read-only address (ram,0x009a4c52) is written */
  _UNK_009a4c52 = 0x4c30;
                    /* WARNING: Read-only address (ram,0x0026932c) is written */
  _UNK_0026932c = 0x4c30;
  uRam0134c0b8 = 0x4c30;
  *(undefined2 *)(in_r3 + 0x16) = 0x4c30;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
