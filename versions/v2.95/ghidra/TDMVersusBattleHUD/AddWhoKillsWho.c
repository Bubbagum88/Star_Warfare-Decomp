// TDMVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TDMVersusBattleHUD__AddWhoKillsWho (TDMVersusBattleHUD_o* __this, int32_t killerID, int32_t action, int32_t killedID, const MethodInfo* method);
// RVA 0x220858

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TDMVersusBattleHUD::AddWhoKillsWho
               (TDMVersusBattleHUD *__this,int killerID,int action,int killedID,void *method)

{
  undefined *puVar1;
  TDMVersusBattleHUD *pTVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  System_String *pSVar7;
  int iVar8;
  void *pvVar9;
  void *method_00;
  UINumeric *pUVar10;
  UINumeric *__this_00;
  int unaff_r4;
  uint uVar11;
  UINumeric *unaff_r5;
  void *unaff_r6;
  int unaff_r7;
  UnitUI *unaff_r8;
  TDMVersusBattleHUD *unaff_r10;
  VSBattleInformation *unaff_r11;
  undefined4 unaff_lr;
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
  void *in_stack_fffffff0;
  
  if (__this->mWhoKillsWho != (WhoKillsWhoHUD *)0x0) {
    WhoKillsWhoHUD::AddWhoKillsWho(__this->mWhoKillsWho,killerID,action,killedID,in_stack_fffffff0);
  }
  do {
    pTVar2 = __this;
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UINumeric **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    *(VSBattleInformation **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(TDMVersusBattleHUD **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar10 = (UINumeric *)0x141e780;
    if (cRam0141e780 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x123);
      in_q0.g = (float)extraout_var._0_4_;
      in_q0.b = (float)extraout_var._4_4_;
      in_q0.a = (float)extraout_var._8_4_;
      in_q0.r = extraout_s0;
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
      cRam0141e780 = '\x01';
    }
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      pUVar10 = pRVar4->vUI;
    }
    __this_00 = pUVar10;
    if (pRVar4 != (Res2DManager *)0x0 && pUVar10 != (UINumeric *)0x0) {
      if (pUVar10->m_Id == 0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_00._0_4_;
        in_q0.b = (float)extraout_var_00._4_4_;
        in_q0.a = (float)extraout_var_00._8_4_;
      }
      __this_00 = (UINumeric *)PTR_DAT_0127cb14;
      unaff_r8 = (UnitUI *)(pUVar10->m_Rect).m_XMin;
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
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 != (GameApp *)0x0) {
        pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
        if (pGVar6 == (GameWorld *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)__this_00 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)__this_00 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_02._0_4_;
          in_q0.b = (float)extraout_var_02._4_4_;
          in_q0.a = (float)extraout_var_02._8_4_;
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
          unaff_r11 = GameWorld::get_BattleInfo(pGVar6,(void *)0x0);
          if (unaff_r11 == (VSBattleInformation *)0x0) {
            return;
          }
          __this_00 = pTVar2->mLeftTeamScoreNumeric;
          if (__this_00 == (UINumeric *)0x0) {
LAB_00224796:
            __this_00 = pTVar2->mRightTeamScoreNumeric;
            if (__this_00 == (UINumeric *)0x0) {
              return;
            }
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,(void *)0x0);
            if (unaff_r6 != (void *)0x0) {
              uVar11 = pTVar2->mOppositeTeamName;
              if (*(uint *)((int)unaff_r6 + 0xc) <= uVar11) {
                func_0x00e89b48();
                in_q0.r = (float)func_0x00e89944();
                in_q0.g = (float)extraout_var_06._0_4_;
                in_q0.b = (float)extraout_var_06._4_4_;
                in_q0.a = (float)extraout_var_06._8_4_;
              }
              pSVar7 = System.Int32::ToString((int)unaff_r6 + uVar11 * 4 + 0x10,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric
                        (__this_00,unaff_r8,4,pSVar7,*(void **)((int)register0x00000054 + -0x28));
              puVar1 = PTR_DAT_0127ccd8;
              unaff_r5 = pTVar2->mRightTeamScoreNumeric;
              iVar8 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                in_q0.r = (float)func_0x00e97f1c();
                in_q0.g = (float)extraout_var_07._0_4_;
                in_q0.b = (float)extraout_var_07._4_4_;
                in_q0.a = (float)extraout_var_07._8_4_;
                iVar8 = *(int *)puVar1;
              }
              __this_00 = *(UINumeric **)(*(int *)(iVar8 + 0x50) + 600);
              if (__this_00 != (UINumeric *)0x0) {
                unaff_r6 = (void *)pTVar2->mOppositeTeamName;
                if ((void *)__this_00->m_Id <= unaff_r6) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                if (unaff_r5 != (UINumeric *)0x0) {
                  pvVar9 = (void *)(&__this_00->m_Rect)[(int)unaff_r6].m_XMin;
                  *(float *)((int)register0x00000054 + -0x28) =
                       (&__this_00->m_Rect)[(int)unaff_r6].m_Height;
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,in_q0,pvVar9);
                  return;
                }
              }
            }
          }
          else {
            unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r11,(void *)0x0);
            if (unaff_r6 != (void *)0x0) {
              uVar11 = pTVar2->mMyTeamName;
              if (*(uint *)((int)unaff_r6 + 0xc) <= uVar11) {
                func_0x00e89b48();
                in_q0.r = (float)func_0x00e89944();
                in_q0.g = (float)extraout_var_03._0_4_;
                in_q0.b = (float)extraout_var_03._4_4_;
                in_q0.a = (float)extraout_var_03._8_4_;
              }
              pSVar7 = System.Int32::ToString((int)unaff_r6 + uVar11 * 4 + 0x10,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
              UINumeric::SetNumeric
                        (__this_00,unaff_r8,4,pSVar7,*(void **)((int)register0x00000054 + -0x28));
              puVar1 = PTR_DAT_0127ccd8;
              unaff_r5 = pTVar2->mLeftTeamScoreNumeric;
              iVar8 = *(int *)PTR_DAT_0127ccd8;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                in_q0.r = (float)func_0x00e97f1c();
                in_q0.g = (float)extraout_var_04._0_4_;
                in_q0.b = (float)extraout_var_04._4_4_;
                in_q0.a = (float)extraout_var_04._8_4_;
                iVar8 = *(int *)puVar1;
              }
              __this_00 = *(UINumeric **)(*(int *)(iVar8 + 0x50) + 600);
              if (__this_00 != (UINumeric *)0x0) {
                unaff_r6 = (void *)pTVar2->mMyTeamName;
                if ((void *)__this_00->m_Id <= unaff_r6) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_05._0_4_;
                  in_q0.b = (float)extraout_var_05._4_4_;
                  in_q0.a = (float)extraout_var_05._8_4_;
                }
                if (unaff_r5 != (UINumeric *)0x0) {
                  pvVar9 = (void *)(&__this_00->m_Rect)[(int)unaff_r6].m_XMin;
                  *(float *)((int)register0x00000054 + -0x28) =
                       (&__this_00->m_Rect)[(int)unaff_r6].m_Height;
                  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
                  UINumeric::SetColor(unaff_r5,in_q0,pvVar9);
                  goto LAB_00224796;
                }
              }
            }
          }
        }
      }
    }
    __this = (TDMVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_09._0_4_;
    in_q0.b = (float)extraout_var_09._4_4_;
    in_q0.a = (float)extraout_var_09._8_4_;
    in_q0.r = extraout_s0_00;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x224843;
    *(int *)((int)register0x00000054 + -0x30) = (int)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x34) = (int)__this_00;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method_00);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x34);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x30);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x2c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x28);
    unaff_r10 = pTVar2;
  } while( true );
}
