// CTFVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CTFVersusBattleHUD__DoAutoBalance (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21c780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusBattleHUD::DoAutoBalance(CTFVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  BattleHUD *__this_00;
  void *pvVar6;
  UIStateManager *__this_01;
  void *extraout_r1;
  void *unaff_r5;
  int iVar7;
  UnitUI *ui;
  void *unaff_r6;
  UIImage *pUVar8;
  uint uVar9;
  UINumeric *pUVar10;
  bool bVar11;
  float extraout_s0;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined8 uVar12;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e71c == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e71c = '\x01';
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    if (*(int *)((int)unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      in_q0.m_XMin = (float)func_0x00e89944();
      in_q0.m_YMin = (float)extraout_var_00._0_4_;
      in_q0.m_Width = (float)extraout_var_00._4_4_;
      in_q0.m_Height = (float)extraout_var_00._8_4_;
    }
    iVar7 = *(int *)((int)unaff_r5 + 0x10);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 != (Res2DManager *)0x0) {
      unaff_r6 = pRVar5->vUI;
    }
    if (pRVar5 != (Res2DManager *)0x0 && unaff_r6 != (void *)0x0) {
      if (*(uint *)((int)unaff_r6 + 0xc) < 0x1c) {
        func_0x00e89b48();
        in_q0.m_XMin = (float)func_0x00e89944();
        in_q0.m_YMin = (float)extraout_var_01._0_4_;
        in_q0.m_Width = (float)extraout_var_01._4_4_;
        in_q0.m_Height = (float)extraout_var_01._8_4_;
      }
      bVar11 = iVar7 == 0;
      ui = (UnitUI *)0x0;
      if (!bVar11) {
        ui = *(UnitUI **)((int)unaff_r6 + 0x7c);
      }
      if (bVar11 || ui == (UnitUI *)0x0) {
        return;
      }
      if (__this->player != (Player *)0x0) {
        iVar7 = Player::get_Team(__this->player,(void *)0x0);
        __this->mMyTeamName = iVar7;
        if (__this->player != (Player *)0x0) {
          pUVar8 = __this->mPlayerIconImage;
          bVar3 = Player::GetSeatID(__this->player,(void *)0x0);
          if (pUVar8 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar8,ui,1,(uint)bVar3,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar8 = __this->mPlayerIconImage;
            iVar7 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              in_q0.m_XMin = (float)func_0x00e97f1c();
              in_q0.m_YMin = (float)extraout_var_02._0_4_;
              in_q0.m_Width = (float)extraout_var_02._4_4_;
              in_q0.m_Height = (float)extraout_var_02._8_4_;
              iVar7 = *(int *)puVar1;
            }
            iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 600);
            if (iVar7 != 0) {
              uVar9 = __this->mMyTeamName;
              if (*(uint *)(iVar7 + 0xc) <= uVar9) {
                func_0x00e89b48();
                in_q0.m_XMin = (float)func_0x00e89944();
                in_q0.m_YMin = (float)extraout_var_03._0_4_;
                in_q0.m_Width = (float)extraout_var_03._4_4_;
                in_q0.m_Height = (float)extraout_var_03._8_4_;
              }
              if (pUVar8 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar8,(UnityEngine_Color)in_q0,
                                  *(void **)(iVar7 + uVar9 * 0x10 + 0x10));
                if (__this->mPlayerIconImage != (UIImage *)0x0) {
                  UIImage::set_Rect(__this->mPlayerIconImage,in_q0,
                                    (void *)(__this->mPlayerIconRect).m_XMin);
                  uVar9 = __this->mMyTeamName;
                  __this->mOppositeTeamName = (uint)(uVar9 == 0);
                  iVar7 = *(int *)puVar1;
                  pUVar10 = __this->mLeftTeamScoreNumeric;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    in_q0.m_XMin = (float)func_0x00e97f1c();
                    in_q0.m_YMin = (float)extraout_var_04._0_4_;
                    in_q0.m_Width = (float)extraout_var_04._4_4_;
                    in_q0.m_Height = (float)extraout_var_04._8_4_;
                    uVar9 = __this->mMyTeamName;
                    iVar7 = *(int *)puVar1;
                  }
                  iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 600);
                  if (iVar7 != 0) {
                    if (*(uint *)(iVar7 + 0xc) <= uVar9) {
                      func_0x00e89b48();
                      in_q0.m_XMin = (float)func_0x00e89944();
                      in_q0.m_YMin = (float)extraout_var_05._0_4_;
                      in_q0.m_Width = (float)extraout_var_05._4_4_;
                      in_q0.m_Height = (float)extraout_var_05._8_4_;
                    }
                    if (pUVar10 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar10,(UnityEngine_Color)in_q0,
                                          *(void **)(iVar7 + uVar9 * 0x10 + 0x10));
                      iVar7 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar7 != 0) {
                        pUVar10 = __this->mRightTeamScoreNumeric;
                        uVar9 = __this->mOppositeTeamName;
                        if (*(uint *)(iVar7 + 0xc) <= uVar9) {
                          func_0x00e89b48();
                          in_q0.m_XMin = (float)func_0x00e89944();
                          in_q0.m_YMin = (float)extraout_var_06._0_4_;
                          in_q0.m_Width = (float)extraout_var_06._4_4_;
                          in_q0.m_Height = (float)extraout_var_06._8_4_;
                        }
                        if (pUVar10 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar10,(UnityEngine_Color)in_q0,
                                              *(void **)(iVar7 + uVar9 * 0x10 + 0x10));
                          func_0x00e97d5c(&uStack_28,0x16,__this);
                          (*(code *)*puStack_24)(uStack_28);
                          if (__this->mVSRebirth == (WaitVSRebirthHUD *)0x0) {
                            return;
                          }
                          __this->mVSRebirth->mIsAutoBalanced = true;
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  __this_00 = (BattleHUD *)uVar12;
  if (cRam0141e720 == '\0') {
    uVar4 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3d0);
    *(undefined4 *)PTR_DAT_0127ecf0 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar4;
    cRam0141e720 = '\x01';
  }
  puVar2 = PTR_DAT_0127d324;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  puVar1 = PTR_DAT_0127d2e4;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)PTR_DAT_0127d2e4);
  __this_00[1].klass = pvVar6;
  pvVar6 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar6,*(void **)puVar1);
  __this_00[1].monitor = pvVar6;
  __this_01 = (UIStateManager *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)puVar1);
  __this_00[1].stateMgr = __this_01;
  *(undefined1 *)&__this_00[2].joystickImg = 1;
  bVar3 = *(byte *)(*(int *)PTR_DAT_0127ecf0 + 0xad);
  pvVar6 = (void *)(uint)bVar3;
  if (((bVar3 & 1) != 0) &&
     (pvVar6 = *(void **)(*(int *)PTR_DAT_0127ecf0 + 0x60), pvVar6 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar6 = extraout_r1;
  }
  BattleHUD::_ctor(__this_00,pvVar6);
  __this_00->stateMgr = (UIStateManager *)((ulonglong)uVar12 >> 0x20);
  return;
}
