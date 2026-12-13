// InGameUIScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void InGameUIScript__AddWhoKillsWho (InGameUIScript_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x1f0468

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::AddWhoKillsWho
               (InGameUIScript *__this,int killerID,int action,int killedID,void *method)

{
  BattleHUD *pBVar1;
  UserStateUI *__this_00;
  
  pBVar1 = __this->battleHUD;
  if (pBVar1 != (BattleHUD *)0x0) {
    (**(code **)((int)pBVar1->klass + 0x154))
              (pBVar1,killerID,action,killedID,*(undefined4 *)((int)pBVar1->klass + 0x158));
    __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    UserStateUI::PushKillInfo(__this_00,killerID,action,killedID,(void *)0x0);
  }
  return;
}
