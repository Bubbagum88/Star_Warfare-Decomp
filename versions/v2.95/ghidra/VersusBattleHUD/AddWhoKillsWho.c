// VersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusBattleHUD__AddWhoKillsWho (VersusBattleHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x21ac20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::AddWhoKillsWho
               (VersusBattleHUD *__this,int killerID,int action,int killedID,void *method)

{
  void *in_stack_fffffff4;
  
  if (__this->mWhoKillsWho != (WhoKillsWhoHUD *)0x0) {
    WhoKillsWhoHUD::AddWhoKillsWho(__this->mWhoKillsWho,killerID,action,killedID,in_stack_fffffff4);
  }
  return;
}
