// TDMVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TDMVersusBattleHUD__UpdateAllHUDWhenFinish (TDMVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x220844

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::UpdateAllHUDWhenFinish(TDMVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  System_String *pSVar6;
  TDMVersusBattleHUD *__this_00;
  void *pvVar7;
  void *extraout_r1;
  UINumeric *pUVar8;
  UINumeric *unaff_r4;
  int iVar9;
  uint uVar10;
  UINumeric *unaff_r5;
  void *unaff_r6;
  undefined4 *unaff_r7;
  UnitUI *unaff_r8;
  TDMVersusBattleHUD *unaff_r10;
  VSBattleInformation *unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar11;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Color in_q0;
  
  do {
    __this_00 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar11 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar11 = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = (int)unaff_r4;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this_00,method);
    iVar9 = *(int *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar11 = *puVar11;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UINumeric **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = iVar9;
    *(VSBattleInformation **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(TDMVersusBattleHUD **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar8 = (UINumeric *)0x141e780;
    if (cRam0141e780 == '\0') {
      uVar2 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
      uVar2 = func_0x00e8e7f8(0x123);
      in_q0.g = (float)extraout_var._0_4_;
      in_q0.b = (float)extraout_var._4_4_;
      in_q0.a = (float)extraout_var._8_4_;
      in_q0.r = extraout_s0;
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
      cRam0141e780 = '\x01';
    }
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      pUVar8 = pRVar3->vUI;
    }
    unaff_r4 = pUVar8;
    if (pRVar3 != (Res2DManager *)0x0 && pUVar8 != (UINumeric *)0x0) {
      if (pUVar8->m_Id == 0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_00._0_4_;
        in_q0.b = (float)extraout_var_00._4_4_;
        in_q0.a = (float)extraout_var_00._8_4_;
      }
      unaff_r4 = (UINumeric *)PTR_DAT_0127cb14;
      unaff_r8 = (UnitUI *)(pUVar8->m_Rect).m_XMin;
      if (unaff_r8 == (UnitUI *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        in_q0.r = (float)func_0x00e97f1c();
        in_q0.g = (float)extraout_var_01._0_4_;
        in_q0.b = (float)extraout_var_01._4_4_;
        in_q0.a = (float)extraout_var_01._8_4_;
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 != (GameApp *)0x0) {
        pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
        if (pGVar5 == (GameWorld *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)unaff_r4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r4 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_02._0_4_;
          in_q0.b = (float)extraout_var_02._4_4_;
          in_q0.a = (float)extraout_var_02._8_4_;
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar4 != (GameApp *)0x0) &&
           (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 != (GameWorld *)0x0)) {
          unaff_r11 = GameWorld::get_BattleInfo(pGVar5,(void *)0x0);
          if (unaff_r11 == (VSBattleInformation *)0x0) {
            return;
          }
          unaff_r4 = __this_00->mLeftTeamScoreNumeric;
          if (unaff_r4 == (UINumeric *)0x0) {
LAB_00224796:
            unaff_r4 = __this_00->mRightTeamScoreNumeric;
            if (unaff_r4 == (UINumeric *)0x0) {
              return;
            }
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,(void *)0x0);
            if (unaff_r6 != (void *)0x0) {
              uVar10 = __this_00->mOppositeTeamName;
              if (*(uint *)((int)unaff_r6 + 0xc) <= uVar10) {
                func_0x00e89b48();
                in_q0.r = (float)func_0x00e89944();
                in_q0.g = (float)extraout_var_06._0_4_;
                in_q0.b = (float)extraout_var_06._4_4_;
                in_q0.a = (float)extraout_var_06._8_4_;
              }
              pSVar6 = System.Int32::ToString((int)unaff_r6 + uVar10 * 4 + 0x10,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric
                        (unaff_r4,unaff_r8,4,pSVar6,*(void **)((int)register0x00000054 + -0x28));
              puVar1 = PTR_DAT_0127ccd8;
              unaff_r5 = __this_00->mRightTeamScoreNumeric;
              iVar9 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                in_q0.r = (float)func_0x00e97f1c();
                in_q0.g = (float)extraout_var_07._0_4_;
                in_q0.b = (float)extraout_var_07._4_4_;
                in_q0.a = (float)extraout_var_07._8_4_;
                iVar9 = *(int *)puVar1;
              }
              unaff_r4 = *(UINumeric **)(*(int *)(iVar9 + 0x50) + 600);
              if (unaff_r4 != (UINumeric *)0x0) {
                unaff_r6 = (void *)__this_00->mOppositeTeamName;
                if ((void *)unaff_r4->m_Id <= unaff_r6) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                if (unaff_r5 != (UINumeric *)0x0) {
                  pvVar7 = (void *)(&unaff_r4->m_Rect)[(int)unaff_r6].m_XMin;
                  *(float *)((int)register0x00000054 + -0x28) =
                       (&unaff_r4->m_Rect)[(int)unaff_r6].m_Height;
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,in_q0,pvVar7);
                  return;
                }
              }
            }
          }
          else {
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,(void *)0x0);
            if (unaff_r6 != (void *)0x0) {
              uVar10 = __this_00->mMyTeamName;
              if (*(uint *)((int)unaff_r6 + 0xc) <= uVar10) {
                func_0x00e89b48();
                in_q0.r = (float)func_0x00e89944();
                in_q0.g = (float)extraout_var_03._0_4_;
                in_q0.b = (float)extraout_var_03._4_4_;
                in_q0.a = (float)extraout_var_03._8_4_;
              }
              pSVar6 = System.Int32::ToString((int)unaff_r6 + uVar10 * 4 + 0x10,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric
                        (unaff_r4,unaff_r8,4,pSVar6,*(void **)((int)register0x00000054 + -0x28));
              puVar1 = PTR_DAT_0127ccd8;
              unaff_r5 = __this_00->mLeftTeamScoreNumeric;
              iVar9 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                in_q0.r = (float)func_0x00e97f1c();
                in_q0.g = (float)extraout_var_04._0_4_;
                in_q0.b = (float)extraout_var_04._4_4_;
                in_q0.a = (float)extraout_var_04._8_4_;
                iVar9 = *(int *)puVar1;
              }
              unaff_r4 = *(UINumeric **)(*(int *)(iVar9 + 0x50) + 600);
              if (unaff_r4 != (UINumeric *)0x0) {
                unaff_r6 = (void *)__this_00->mMyTeamName;
                if ((void *)unaff_r4->m_Id <= unaff_r6) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_05._0_4_;
                  in_q0.b = (float)extraout_var_05._4_4_;
                  in_q0.a = (float)extraout_var_05._8_4_;
                }
                if (unaff_r5 != (UINumeric *)0x0) {
                  pvVar7 = (void *)(&unaff_r4->m_Rect)[(int)unaff_r6].m_XMin;
                  *(float *)((int)register0x00000054 + -0x28) =
                       (&unaff_r4->m_Rect)[(int)unaff_r6].m_Height;
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,in_q0,pvVar7);
                  goto LAB_00224796;
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x224843;
    __this = (TDMVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_09._0_4_;
    in_q0.b = (float)extraout_var_09._4_4_;
    in_q0.a = (float)extraout_var_09._8_4_;
    in_q0.r = extraout_s0_00;
    method = extraout_r1;
    unaff_r7 = puVar11;
    unaff_r10 = __this_00;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
  } while( true );
}
