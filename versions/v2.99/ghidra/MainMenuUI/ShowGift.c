// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMenuUI__ShowGift (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x281304

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::ShowGift(MainMenuUI *__this,void *method)

{
  UIGift *pUVar1;
  
  pUVar1 = __this->giftUI;
  if (pUVar1 == (UIGift *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00291330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar1->klass + 0x124))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0x128));
  return;
}
