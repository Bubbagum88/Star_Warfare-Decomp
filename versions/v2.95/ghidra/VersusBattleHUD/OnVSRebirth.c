// VersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusBattleHUD__OnVSRebirth (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x223c14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::OnVSRebirth(VersusBattleHUD *__this,void *method)

{
  WaitVSRebirthHUD *pWVar1;
  int iVar2;
  OperatingInfo *pOVar3;
  UIPanelX *__this_00;
  Res2DManager *pRVar4;
  uint uVar5;
  uint uVar6;
  float extraout_r2;
  float extraout_r3;
  float unaff_r4;
  void *unaff_r5;
  undefined4 unaff_lr;
  bool bVar7;
  undefined8 uVar8;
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
  
  pWVar1 = __this->mVSRebirth;
  if (pWVar1 == (WaitVSRebirthHUD *)0x0) {
    return;
  }
  if (pWVar1->mUseMithril == false) {
    return;
  }
  pWVar1->mUseMithril = false;
  if (pWVar1->mUserState != (UserState *)0x0) {
    iVar2 = UserState::GetMithril(pWVar1->mUserState,(void *)0x0);
    if (iVar2 < 1) {
      return;
    }
    if (pWVar1->mUserState != (UserState *)0x0) {
      UserState::BuyWithMithril(pWVar1->mUserState,1,(void *)0x0);
      pWVar1->mUsedRiviveTimes = pWVar1->mUsedRiviveTimes + 1;
      if ((pWVar1->mUserState != (UserState *)0x0) &&
         (pOVar3 = UserState::get_OperInfo(pWVar1->mUserState,(void *)0x0),
         pOVar3 != (OperatingInfo *)0x0)) {
        pOVar3->MithrilRebirthTime = pOVar3->MithrilRebirthTime + 1;
        return;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar8;
  iStack_10 = 0x227c71;
  piStack_14 = (int *)((int)register0x00000054 + -8);
  UIPanelX::_ctor(__this_00,(void *)0x0);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    if (*(int *)((int)unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)((int)unaff_r5 + 0x10);
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar4->vUI;
    }
    if (pRVar4 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
      uVar5 = *(uint *)((int)unaff_r5 + 0xc);
      if (uVar5 < 0x1c) {
        func_0x00e89b48();
        uVar5 = func_0x00e89944();
      }
      bVar7 = iVar2 != 0;
      if (bVar7) {
        uVar5 = *(uint *)((int)unaff_r5 + 0x7c);
      }
      if (bVar7 && uVar5 != 0) {
        __this_00[1].m_Rect.m_XMin = (float)((ulonglong)uVar8 >> 0x20);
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
  uVar6 = func_0x00e899f0();
  uStack_30 = 0x227d0b;
  uVar5 = uVar6;
  pUStack_38 = __this_00;
  ppiStack_34 = &piStack_14;
  if (*(int *)(uVar6 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_40,5);
    uVar5 = (*(code *)*puStack_3c)(uStack_40);
  }
  bVar7 = *(int *)(uVar6 + 0x40) != 0;
  if (bVar7) {
    uVar5 = (uint)*(byte *)(uVar6 + 0x6c);
  }
  if (bVar7 && uVar5 != 0) {
    func_0x00e97d5c(&uStack_40,5);
    (*(code *)*puStack_3c)(uStack_40);
  }
  if (*(int *)(uVar6 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_40,5);
    (*(code *)*puStack_3c)(uStack_40);
  }
  return;
}
