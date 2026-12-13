// NetStatisticsUIForCTFFFA.UIPlayerScoreIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStatisticsUIForCTFFFA_UIPlayerScoreIcon__SetParentEx (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon_o* __this, const MethodInfo* method);
// RVA 0x247c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForCTFFFA.UIPlayerScoreIcon::SetParentEx
               (NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *__this,void *method)

{
  UIPanelX *__this_00;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  NetStatisticsUIForCTFFFA_UIPlayerScoreIcon *pNStack_18;
  int *piStack_14;
  int iStack_10;
  
  piStack_14 = (int *)((int)register0x00000054 + -8);
  if (__this->m_background != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)__this->m_background,__this,(void *)0x0);
    if (__this->m_ranking != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_ranking,__this,(void *)0x0);
      if (__this->m_flagIcon != (UIImage *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_flagIcon,__this,(void *)0x0);
        if (__this->m_secureFlagsNum != (UINumeric *)0x0) {
          UIControl::SetParent((UIControl *)__this->m_secureFlagsNum,__this,(void *)0x0);
          if (__this->m_assistFlagsNum != (UINumeric *)0x0) {
            UIControl::SetParent((UIControl *)__this->m_assistFlagsNum,__this,(void *)0x0);
            if (__this->m_killsNum != (UINumeric *)0x0) {
              UIControl::SetParent((UIControl *)__this->m_killsNum,__this,(void *)0x0);
              if (__this->m_scoreNum != (UINumeric *)0x0) {
                UIControl::SetParent((UIControl *)__this->m_scoreNum,__this,(void *)0x0);
                if (__this->m_cashNum != (UINumeric *)0x0) {
                  __this->m_cashNum->m_Parent = __this;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  iStack_2c = func_0x00e899f0();
  iStack_10 = 0x24bc81;
  ppiStack_28 = &piStack_14;
  pNStack_18 = __this;
  if (*(int *)(iStack_2c + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_20,5);
    (*(code *)*puStack_1c)(uStack_20);
    if (*(int *)(iStack_2c + 0x54) != 0) {
      func_0x00e97d5c(&uStack_20,5);
      (*(code *)*puStack_1c)(uStack_20);
      if (*(int *)(iStack_2c + 0x40) != 0) {
        func_0x00e97d5c(&uStack_20,5);
        (*(code *)*puStack_1c)(uStack_20);
        if (*(int *)(iStack_2c + 0x44) != 0) {
          func_0x00e97d5c(&uStack_20,5);
          (*(code *)*puStack_1c)(uStack_20);
          if (*(int *)(iStack_2c + 0x48) != 0) {
            func_0x00e97d5c(&uStack_20,5);
            (*(code *)*puStack_1c)(uStack_20);
            if (*(int *)(iStack_2c + 0x4c) != 0) {
              func_0x00e97d5c(&uStack_20,5);
              (*(code *)*puStack_1c)(uStack_20);
              if (*(int *)(iStack_2c + 0x50) != 0) {
                func_0x00e97d5c(&uStack_20,5);
                (*(code *)*puStack_1c)(uStack_20);
                if (*(int *)(iStack_2c + 0x58) != 0) {
                  func_0x00e97d5c(&uStack_20,5);
                  (*(code *)*puStack_1c)(uStack_20);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  __this_00 = (UIPanelX *)func_0x00e899f0();
  uStack_24 = 0x24bd37;
  UIPanelX::Destory(__this_00,(void *)0x0);
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (__this_00[1].m_Rect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (__this_00[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (__this_00[1].m_Parent != (void *)0x0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (__this_00[1].m_Id != 0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (__this_00[1].m_Rect.m_XMin != 0.0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (__this_00[1].m_Rect.m_YMin != 0.0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (__this_00[1].m_Rect.m_Height != 0.0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
  }
  return;
}
