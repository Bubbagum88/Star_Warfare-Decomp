// GameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUI__Hide (GameUI_o* __this, const MethodInfo* method);
// RVA 0x156474

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::Hide(GameUI *__this,void *method)

{
  GameSubUI *pGVar1;
  
  if (__this->mIsStart == false) {
    return;
  }
  pGVar1 = __this->mGameSubUI;
  if (pGVar1 == (GameSubUI *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pGVar1->klass + 0xf4))(pGVar1,*(undefined4 *)((int)pGVar1->klass + 0xf8));
  (**(code **)((int)__this->klass + 0xf4))(__this,*(undefined4 *)((int)__this->klass + 0xf8));
  __this->mIsHide = true;
  return;
}
