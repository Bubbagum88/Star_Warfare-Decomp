// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StatisticsUIForBoss__SetUnlockEquipPanel (StatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x132c68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::SetUnlockEquipPanel(StatisticsUIForBoss *__this,bool visible,void *method)

{
  UIImage *pUVar1;
  UIDialog *__this_00;
  
  __this_00 = __this->newsTxt;
  if (__this_00 == (UIDialog *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Visible((UIControl *)__this_00,visible,(void *)0x0);
  pUVar1 = __this->unlockEquipImg;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  pUVar1->m_Visible = visible;
  return;
}
