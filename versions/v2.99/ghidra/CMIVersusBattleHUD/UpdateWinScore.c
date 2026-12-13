// CMIVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIVersusBattleHUD__UpdateWinScore (CMIVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25936c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::UpdateWinScore(CMIVersusBattleHUD *__this,void *method)

{
  int iVar1;
  int in_r3;
  
  *(char *)&__this->klass = (char)__this;
  iVar1 = (int)__this * 8;
  *(int *)(iVar1 + 0x20) = iVar1;
                    /* WARNING: Read-only address (ram,0x009a4c52) is written */
  _UNK_009a4c52 = 0x4c30;
                    /* WARNING: Read-only address (ram,0x0026932c) is written */
  _UNK_0026932c = 0x4c30;
  *(undefined2 *)(iVar1 + 0x18) = 0x4c30;
  *(undefined2 *)(in_r3 + 0x16) = 0x4c30;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
