// GameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUI__Show (GameUI_o* __this, const MethodInfo* method);
// RVA 0x156414

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::Show(GameUI *__this,void *method)

{
  GameSubUI *pGVar1;
  
  if (__this->mIsStart == false) {
    return;
  }
  pGVar1 = __this->mGameSubUI;
  if (pGVar1 == (GameSubUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pGVar1->klass + 0xec))(pGVar1,*(undefined4 *)((int)pGVar1->klass + 0xf0));
  (**(code **)((int)__this->klass + 0xec))(__this,*(undefined4 *)((int)__this->klass + 0xf0));
  __this->mIsHide = false;
  return;
}
