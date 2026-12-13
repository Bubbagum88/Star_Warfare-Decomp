// BattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void BattleHUD__HideUI (BattleHUD_o* __this, const MethodInfo* method);
// RVA 0x24c638

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleHUD::HideUI(BattleHUD *__this,void *method)

{
  UIProps *pUVar1;
  UIClickButton *pUVar2;
  
  (**(code **)((int)__this->klass + 0x134))(__this,*(undefined4 *)((int)__this->klass + 0x138));
  pUVar1 = __this->useProps;
  if (pUVar1 == (UIProps *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar1->klass + 0x11c))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0x120));
  pUVar2 = __this->menuBtn;
  if (pUVar2 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)pUVar2,false,(void *)0x0);
  pUVar2 = __this->menuBtn;
  if (pUVar2 == (UIClickButton *)0x0) {
    func_0x00bbf674();
  }
  pUVar2->m_Enable = false;
  return;
}
