// TDMVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TDMVersusBattleHUD__DoAutoBalance (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x220f64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::DoAutoBalance(TDMVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  void *method_00;
  void *extraout_r1;
  void *unaff_r5;
  int iVar5;
  UnitUI *ui;
  void *unaff_r6;
  UIImage *pUVar6;
  uint uVar7;
  UINumeric *pUVar8;
  bool bVar9;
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
  undefined8 uVar10;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e788 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e788 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    if (*(int *)((int)unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      in_q0.m_XMin = (float)func_0x00e89944();
      in_q0.m_YMin = (float)extraout_var_00._0_4_;
      in_q0.m_Width = (float)extraout_var_00._4_4_;
      in_q0.m_Height = (float)extraout_var_00._8_4_;
    }
    iVar5 = *(int *)((int)unaff_r5 + 0x10);
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      unaff_r6 = pRVar4->vUI;
    }
    if (pRVar4 != (Res2DManager *)0x0 && unaff_r6 != (void *)0x0) {
      if (*(uint *)((int)unaff_r6 + 0xc) < 0x1c) {
        func_0x00e89b48();
        in_q0.m_XMin = (float)func_0x00e89944();
        in_q0.m_YMin = (float)extraout_var_01._0_4_;
        in_q0.m_Width = (float)extraout_var_01._4_4_;
        in_q0.m_Height = (float)extraout_var_01._8_4_;
      }
      bVar9 = iVar5 == 0;
      ui = (UnitUI *)0x0;
      if (!bVar9) {
        ui = *(UnitUI **)((int)unaff_r6 + 0x7c);
      }
      if (bVar9 || ui == (UnitUI *)0x0) {
        return;
      }
      if (__this->player != (Player *)0x0) {
        iVar5 = Player::get_Team(__this->player,(void *)0x0);
        __this->mMyTeamName = iVar5;
        if (__this->player != (Player *)0x0) {
          pUVar6 = __this->mPlayerIconImage;
          bVar2 = Player::GetSeatID(__this->player,(void *)0x0);
          if (pUVar6 != (UIImage *)0x0) {
            UIImage::SetTexture(pUVar6,ui,1,(uint)bVar2,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar6 = __this->mPlayerIconImage;
            iVar5 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              in_q0.m_XMin = (float)func_0x00e97f1c();
              in_q0.m_YMin = (float)extraout_var_02._0_4_;
              in_q0.m_Width = (float)extraout_var_02._4_4_;
              in_q0.m_Height = (float)extraout_var_02._8_4_;
              iVar5 = *(int *)puVar1;
            }
            iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 600);
            if (iVar5 != 0) {
              uVar7 = __this->mMyTeamName;
              if (*(uint *)(iVar5 + 0xc) <= uVar7) {
                func_0x00e89b48();
                in_q0.m_XMin = (float)func_0x00e89944();
                in_q0.m_YMin = (float)extraout_var_03._0_4_;
                in_q0.m_Width = (float)extraout_var_03._4_4_;
                in_q0.m_Height = (float)extraout_var_03._8_4_;
              }
              if (pUVar6 != (UIImage *)0x0) {
                UIImage::SetColor(pUVar6,(UnityEngine_Color)in_q0,
                                  *(void **)(iVar5 + uVar7 * 0x10 + 0x10));
                if (__this->mPlayerIconImage != (UIImage *)0x0) {
                  UIImage::set_Rect(__this->mPlayerIconImage,in_q0,
                                    (void *)(__this->mPlayerIconRect).m_XMin);
                  uVar7 = __this->mMyTeamName;
                  __this->mOppositeTeamName = (uint)(uVar7 == 0);
                  iVar5 = *(int *)puVar1;
                  pUVar8 = __this->mLeftTeamScoreNumeric;
                  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                    in_q0.m_XMin = (float)func_0x00e97f1c();
                    in_q0.m_YMin = (float)extraout_var_04._0_4_;
                    in_q0.m_Width = (float)extraout_var_04._4_4_;
                    in_q0.m_Height = (float)extraout_var_04._8_4_;
                    uVar7 = __this->mMyTeamName;
                    iVar5 = *(int *)puVar1;
                  }
                  iVar5 = *(int *)(*(int *)(iVar5 + 0x50) + 600);
                  if (iVar5 != 0) {
                    if (*(uint *)(iVar5 + 0xc) <= uVar7) {
                      func_0x00e89b48();
                      in_q0.m_XMin = (float)func_0x00e89944();
                      in_q0.m_YMin = (float)extraout_var_05._0_4_;
                      in_q0.m_Width = (float)extraout_var_05._4_4_;
                      in_q0.m_Height = (float)extraout_var_05._8_4_;
                    }
                    if (pUVar8 != (UINumeric *)0x0) {
                      UINumeric::SetColor(pUVar8,(UnityEngine_Color)in_q0,
                                          *(void **)(iVar5 + uVar7 * 0x10 + 0x10));
                      iVar5 = *(int *)(*(int *)(*(int *)puVar1 + 0x50) + 600);
                      if (iVar5 != 0) {
                        pUVar8 = __this->mRightTeamScoreNumeric;
                        uVar7 = __this->mOppositeTeamName;
                        if (*(uint *)(iVar5 + 0xc) <= uVar7) {
                          func_0x00e89b48();
                          in_q0.m_XMin = (float)func_0x00e89944();
                          in_q0.m_YMin = (float)extraout_var_06._0_4_;
                          in_q0.m_Width = (float)extraout_var_06._4_4_;
                          in_q0.m_Height = (float)extraout_var_06._8_4_;
                        }
                        if (pUVar8 != (UINumeric *)0x0) {
                          UINumeric::SetColor(pUVar8,(UnityEngine_Color)in_q0,
                                              *(void **)(iVar5 + uVar7 * 0x10 + 0x10));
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
  uVar10 = func_0x00e899f0();
  if (cRam0141e78c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127ecf0;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x3d0);
    *(int *)PTR_DAT_0127ecf0 = iVar5;
    cRam0141e78c = '\x01';
  }
  method_00 = (void *)(uint)*(byte *)(iVar5 + 0xad);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
     (method_00 = *(void **)(iVar5 + 0x60), method_00 == (void *)0x0)) {
    func_0x00e97f1c();
    method_00 = extraout_r1;
  }
  BattleHUD::_ctor((BattleHUD *)uVar10,method_00);
  ((BattleHUD *)uVar10)->stateMgr = (UIStateManager *)((ulonglong)uVar10 >> 0x20);
  return;
}
