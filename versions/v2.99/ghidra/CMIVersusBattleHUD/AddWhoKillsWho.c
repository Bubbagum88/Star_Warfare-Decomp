// CMIVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIVersusBattleHUD__AddWhoKillsWho (CMIVersusBattleHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x2592c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIVersusBattleHUD::AddWhoKillsWho
               (CMIVersusBattleHUD *__this,int killerID,int action,int killedID,void *method)

{
  uRameb04ec27 = SUB41(__this,0);
  *(CMIVersusBattleHUD **)(action + -0x14fb13d9) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
