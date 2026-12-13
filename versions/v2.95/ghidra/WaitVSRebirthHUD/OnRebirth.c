// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WaitVSRebirthHUD__OnRebirth (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x223c24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::OnRebirth(WaitVSRebirthHUD *__this,void *method)

{
  int iVar1;
  OperatingInfo *pOVar2;
  UIPanelX *__this_00;
  Res2DManager *pRVar3;
  uint uVar4;
  uint uVar5;
  float extraout_r2;
  float extraout_r3;
  float unaff_r4;
  void *unaff_r5;
  undefined4 unaff_lr;
  bool bVar6;
  undefined8 uVar7;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  UIPanelX *pUStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  int *piStack_14;
  int iStack_10;
  
  if (__this->mUseMithril == false) {
    return;
  }
  __this->mUseMithril = false;
  if (__this->mUserState != (UserState *)0x0) {
    iVar1 = UserState::GetMithril(__this->mUserState,(void *)0x0);
    if (iVar1 < 1) {
      return;
    }
    if (__this->mUserState != (UserState *)0x0) {
      UserState::BuyWithMithril(__this->mUserState,1,(void *)0x0);
      __this->mUsedRiviveTimes = __this->mUsedRiviveTimes + 1;
      if ((__this->mUserState != (UserState *)0x0) &&
         (pOVar2 = UserState::get_OperInfo(__this->mUserState,(void *)0x0),
         pOVar2 != (OperatingInfo *)0x0)) {
        pOVar2->MithrilRebirthTime = pOVar2->MithrilRebirthTime + 1;
        return;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar7;
  iStack_10 = 0x227c71;
  piStack_14 = (int *)((int)register0x00000054 + -8);
  UIPanelX::_ctor(__this_00,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    if (*(int *)((int)unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)((int)unaff_r5 + 0x10);
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar3->vUI;
    }
    if (pRVar3 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
      uVar4 = *(uint *)((int)unaff_r5 + 0xc);
      if (uVar4 < 0x1c) {
        func_0x00e89b48();
        uVar4 = func_0x00e89944();
      }
      bVar6 = iVar1 != 0;
      if (bVar6) {
        uVar4 = *(uint *)((int)unaff_r5 + 0x7c);
      }
      if (bVar6 && uVar4 != 0) {
        __this_00[1].m_Rect.m_XMin = (float)((ulonglong)uVar7 >> 0x20);
        __this_00[1].m_Rect.m_YMin = extraout_r2;
        __this_00[1].m_Rect.m_Width = extraout_r3;
        __this_00[1].m_Rect.m_Height = unaff_r4;
        __this_00[1].m_Visible = (bool)(char)unaff_lr;
        __this_00[1].m_Enable = (bool)(char)((uint)unaff_lr >> 8);
        __this_00[1].m_Clip = (bool)(char)((uint)unaff_lr >> 0x10);
        __this_00[1].field_0x23 = (char)((uint)unaff_lr >> 0x18);
        __this_00[1].m_ClipRect.m_XMin = in_stack_00000000;
        __this_00[1].m_ClipRect.m_YMin = in_stack_00000004;
        __this_00[1].m_ClipRect.m_Width = in_stack_00000008;
        UIControl::set_Visible((UIControl *)__this_00,true,(void *)0x0);
        __this_00->m_Enable = true;
        return;
      }
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  uStack_30 = 0x227d0b;
  uVar4 = uVar5;
  pUStack_38 = __this_00;
  ppiStack_34 = &piStack_14;
  if (*(int *)(uVar5 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_40,5);
    uVar4 = (*(code *)*puStack_3c)(uStack_40);
  }
  bVar6 = *(int *)(uVar5 + 0x40) != 0;
  if (bVar6) {
    uVar4 = (uint)*(byte *)(uVar5 + 0x6c);
  }
  if (bVar6 && uVar4 != 0) {
    func_0x00e97d5c(&uStack_40,5);
    (*(code *)*puStack_3c)(uStack_40);
  }
  if (*(int *)(uVar5 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_40,5);
    (*(code *)*puStack_3c)(uStack_40);
  }
  return;
}
