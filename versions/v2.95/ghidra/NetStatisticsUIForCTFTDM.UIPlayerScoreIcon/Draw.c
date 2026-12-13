// NetStatisticsUIForCTFTDM.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCTFTDM_UIPlayerScoreIcon__Draw (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x24a85c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFTDM.UIPlayerScoreIcon::Draw
               (NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *__this,void *method)

{
  UIPanelX *__this_00;
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  NetStatisticsUIForCTFTDM_UIPlayerScoreIcon *pNStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = CONCAT44(method,__this);
  if (__this->m_background != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    uVar1 = (*(code *)*uStack_10)(uStack_14);
    if (__this->m_ranking != (UIImage *)0x0) {
      func_0x00e97d5c(&uStack_14,5);
      uVar1 = (*(code *)*uStack_10)(uStack_14);
      if (__this->m_flagIcon != (UIImage *)0x0) {
        func_0x00e97d5c(&uStack_14,5);
        uVar1 = (*(code *)*uStack_10)(uStack_14);
        if (__this->m_secureFlagsNum != (UINumeric *)0x0) {
          func_0x00e97d5c(&uStack_14,5);
          uVar1 = (*(code *)*uStack_10)(uStack_14);
          if (__this->m_assistFlagsNum != (UINumeric *)0x0) {
            func_0x00e97d5c(&uStack_14,5);
            uVar1 = (*(code *)*uStack_10)(uStack_14);
            if (__this->m_killsNum != (UINumeric *)0x0) {
              func_0x00e97d5c(&uStack_14,5);
              uVar1 = (*(code *)*uStack_10)(uStack_14);
              if (__this->m_scoreNum != (UINumeric *)0x0) {
                func_0x00e97d5c(&uStack_14,5);
                uVar1 = (*(code *)*uStack_10)(uStack_14);
                if (__this->m_cashNum != (UINumeric *)0x0) {
                  func_0x00e97d5c(&uStack_14,5);
                  (*(code *)*uStack_10)(uStack_14);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  __this_00 = (UIPanelX *)func_0x00e899f0((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  uStack_18 = 0x24e913;
  pNStack_20 = __this;
  iStack_1c = (int)register0x00000054 + -8;
  UIPanelX::Destory(__this_00,(void *)0x0);
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Parent != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Id != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_XMin != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_YMin != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_Height != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  return;
}
