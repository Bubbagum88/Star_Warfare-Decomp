// NetStatisticsUIForCTFFFA.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForCTFFFA_UIPlayerScoreIcon__Draw (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x44e8cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::Draw
               (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *__this,void *method)

{
  UIImage *pUVar1;
  UINumeric *pUVar2;
  
  pUVar1 = __this->m_background;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  pUVar1 = __this->m_ranking;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  pUVar1 = __this->m_flagIcon;
  if (pUVar1 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar1->klass + 0xdc))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xe0));
  pUVar2 = __this->m_secureFlagsNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
  pUVar2 = __this->m_assistFlagsNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
  pUVar2 = __this->m_killsNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
  pUVar2 = __this->m_scoreNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
  pUVar2 = __this->m_cashNum;
  if (pUVar2 == (UINumeric *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x0045e9f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar2->klass + 0xdc))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xe0));
  return;
}
