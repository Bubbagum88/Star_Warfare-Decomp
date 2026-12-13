// NetStatisticsUIForCTFFFA.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCTFFFA_UIPlayerScoreIcon__Destory (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x247d38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::Destory
               (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_ranking != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_flagIcon != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_secureFlagsNum != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_assistFlagsNum != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_killsNum != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_scoreNum != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_cashNum != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}
