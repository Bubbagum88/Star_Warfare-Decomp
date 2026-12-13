// CoopBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopBattleHUD__UpdateHP (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25f750

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateHP(CoopBattleHUD *__this,void *method)

{
  void *in_r3;
  UIStateManager *unaff_r4;
  Player *unaff_r5;
  UserState *unaff_r6;
  UIImage *unaff_r7;
  
  __this->klass = __this;
  __this->monitor = in_r3;
  __this->stateMgr = unaff_r4;
  __this->player = unaff_r5;
  __this->userState = unaff_r6;
  __this->battleImg = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
