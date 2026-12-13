// NetStatisticsUIForTDM.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void NetStatisticsUIForTDM_UIPlayerScoreIcon__Destory (NetStatisticsUIForTDM_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x2d95e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForTDM.UIPlayerScoreIcon::Destory
               (NetStatisticsUIForTDM_UIPlayerScoreIcon *__this,void *method)

{
  UIImage *pUVar1;
  UINumeric *pUVar2;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  pUVar1 = __this->m_background;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar1 = __this->m_ranking;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar1 = __this->m_flagIcon;
  if (pUVar1 != (UIImage *)0x0) {
    (**(code **)((int)pUVar1->klass + 0xec))(pUVar1,*(undefined4 *)((int)pUVar1->klass + 0xf0));
  }
  pUVar2 = __this->m_killsNum;
  if (pUVar2 != (UINumeric *)0x0) {
    (**(code **)((int)pUVar2->klass + 0xec))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xf0));
  }
  pUVar2 = __this->m_deathNum;
  if (pUVar2 != (UINumeric *)0x0) {
    (**(code **)((int)pUVar2->klass + 0xec))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xf0));
  }
  pUVar2 = __this->m_assistsNum;
  if (pUVar2 != (UINumeric *)0x0) {
    (**(code **)((int)pUVar2->klass + 0xec))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xf0));
  }
  pUVar2 = __this->m_scoreNum;
  if (pUVar2 != (UINumeric *)0x0) {
    (**(code **)((int)pUVar2->klass + 0xec))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xf0));
  }
  pUVar2 = __this->m_cashNum;
  if (pUVar2 == (UINumeric *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002e96dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar2->klass + 0xec))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0xf0));
  return;
}
