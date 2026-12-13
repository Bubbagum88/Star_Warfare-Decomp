// CTFVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CTFVersusBattleHUD__UpdateAllHUDWhenFinish (CTFVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ba74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTFVersusBattleHUD::UpdateAllHUDWhenFinish(CTFVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  short sVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  Lobby *__this_00;
  uint uVar7;
  System_String *pSVar8;
  System_String *str2;
  void *pvVar9;
  void *extraout_r1;
  UINumeric *pUVar10;
  UINumeric *unaff_r4;
  int iVar11;
  uint uVar12;
  int unaff_r5;
  void *unaff_r6;
  undefined4 *unaff_r7;
  UnitUI *unaff_r8;
  VSBattleInformation *unaff_r10;
  CTFVersusBattleHUD *unaff_r11;
  undefined4 unaff_lr;
  undefined4 *puVar13;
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
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color in_q0;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    puVar13 = (undefined4 *)((int)register0x00000054 + -8);
    *puVar13 = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = (int)unaff_r4;
    VersusBattleHUD::UpdateAllHUDWhenFinish((VersusBattleHUD *)__this,method);
    iVar11 = *(int *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *puVar13 = *puVar13;
    *(void **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = iVar11;
    *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x18) = unaff_r11;
    *(VSBattleInformation **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(UnitUI **)((int)register0x00000054 + -0x20) = unaff_r8;
    pUVar10 = (UINumeric *)0x141e714;
    if (cRam0141e714 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0xdc);
      unaff_r5 = 1;
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
      uVar3 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar3;
      uVar3 = func_0x00e8e7f8(0x123);
      *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
      uVar3 = func_0x00e8f1d0(0x8f);
      in_q0.g = (float)extraout_var._0_4_;
      in_q0.b = (float)extraout_var._4_4_;
      in_q0.a = (float)extraout_var._8_4_;
      in_q0.r = extraout_s0;
      cRam0141e714 = '\x01';
      *(undefined4 *)PTR_DAT_0127c93c = uVar3;
    }
    *(undefined2 *)((int)register0x00000054 + -0x24) = 0;
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      pUVar10 = pRVar4->vUI;
    }
    unaff_r4 = pUVar10;
    unaff_r11 = __this;
    if (pRVar4 != (Res2DManager *)0x0 && pUVar10 != (UINumeric *)0x0) {
      if (pUVar10->m_Id == 0) {
        func_0x00e89b48();
        in_q0.r = (float)func_0x00e89944();
        in_q0.g = (float)extraout_var_00._0_4_;
        in_q0.b = (float)extraout_var_00._4_4_;
        in_q0.a = (float)extraout_var_00._8_4_;
      }
      unaff_r4 = (UINumeric *)PTR_DAT_0127cb14;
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
        if (((*(byte *)(*(int *)unaff_r4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r4 + 0x60) == 0)) {
          in_q0.r = (float)func_0x00e97f1c();
          in_q0.g = (float)extraout_var_02._0_4_;
          in_q0.b = (float)extraout_var_02._4_4_;
          in_q0.a = (float)extraout_var_02._8_4_;
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
          unaff_r10 = GameWorld::get_BattleInfo(pGVar6,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
            in_q0.r = (float)func_0x00e97f1c();
            in_q0.g = (float)extraout_var_03._0_4_;
            in_q0.b = (float)extraout_var_03._4_4_;
            in_q0.a = (float)extraout_var_03._8_4_;
          }
          __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
          if (__this_00 != (Lobby *)0x0) {
            sVar2 = Lobby::get_WinValue(__this_00,(void *)0x0);
            *(short *)((int)register0x00000054 + -0x24) = sVar2;
            if (unaff_r10 == (VSBattleInformation *)0x0) {
              return;
            }
            unaff_r4 = __this->mLeftTeamScoreNumeric;
            if (unaff_r4 == (UINumeric *)0x0) {
LAB_0021f972:
              unaff_r4 = __this->mRightTeamScoreNumeric;
              if (unaff_r4 == (UINumeric *)0x0) {
                return;
              }
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              unaff_r11 = __this;
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mOppositeTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_08._0_4_;
                  in_q0.b = (float)extraout_var_08._4_4_;
                  in_q0.a = (float)extraout_var_08._8_4_;
                }
                unaff_r11 = (CTFVersusBattleHUD *)0x0;
                unaff_r10 = (VSBattleInformation *)
                            System.Int32::ToString((int)unaff_r6 + uVar12 * 4 + 0x10,(void *)0x0);
                pSVar8 = System.Int16::ToString((short)puVar13 + -0x1c,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_09._0_4_;
                  in_q0.b = (float)extraout_var_09._4_4_;
                  in_q0.a = (float)extraout_var_09._8_4_;
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                pSVar8 = System.String::Concat
                                   ((void *)0x0,(System_String *)unaff_r10,
                                    *(System_String **)PTR_DAT_0127c93c,pSVar8,
                                    *(void **)((int)register0x00000054 + -0x30));
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric
                          (unaff_r4,unaff_r8,4,pSVar8,*(void **)((int)register0x00000054 + -0x30));
                puVar1 = PTR_DAT_0127ccd8;
                unaff_r6 = *(void **)((int)register0x00000054 + -0x28);
                unaff_r4 = *(UINumeric **)((int)unaff_r6 + 0x114);
                iVar11 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_10._0_4_;
                  in_q0.b = (float)extraout_var_10._4_4_;
                  in_q0.a = (float)extraout_var_10._8_4_;
                  iVar11 = *(int *)puVar1;
                }
                unaff_r5 = *(int *)(*(int *)(iVar11 + 0x50) + 600);
                if (unaff_r5 != 0) {
                  unaff_r6 = *(void **)((int)unaff_r6 + 0x11c);
                  if (*(void **)(unaff_r5 + 0xc) <= unaff_r6) {
                    func_0x00e89b48();
                    in_q0.r = (float)func_0x00e89944();
                    in_q0.g = (float)extraout_var_11._0_4_;
                    in_q0.b = (float)extraout_var_11._4_4_;
                    in_q0.a = (float)extraout_var_11._8_4_;
                  }
                  if (unaff_r4 != (UINumeric *)0x0) {
                    iVar11 = unaff_r5 + (int)unaff_r6 * 0x10;
                    pvVar9 = *(void **)(iVar11 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) =
                         *(undefined4 *)(iVar11 + 0x1c);
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor(unaff_r4,in_q0,pvVar9);
                    return;
                  }
                }
              }
            }
            else {
              unaff_r6 = VSBattleInformation::get_TeamScores(unaff_r10,(void *)0x0);
              if (unaff_r6 != (void *)0x0) {
                uVar12 = __this->mMyTeamName;
                uVar7 = *(uint *)((int)unaff_r6 + 0xc);
                *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x28) = __this;
                if (uVar7 <= uVar12) {
                  func_0x00e89b48();
                  in_q0.r = (float)func_0x00e89944();
                  in_q0.g = (float)extraout_var_04._0_4_;
                  in_q0.b = (float)extraout_var_04._4_4_;
                  in_q0.a = (float)extraout_var_04._8_4_;
                }
                unaff_r5 = 0;
                pSVar8 = System.Int32::ToString((int)unaff_r6 + uVar12 * 4 + 0x10,(void *)0x0);
                str2 = System.Int16::ToString((short)puVar13 + -0x1c,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_05._0_4_;
                  in_q0.b = (float)extraout_var_05._4_4_;
                  in_q0.a = (float)extraout_var_05._8_4_;
                }
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                pSVar8 = System.String::Concat
                                   ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127c93c,str2,
                                    *(void **)((int)register0x00000054 + -0x30));
                *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
                UINumeric::SetNumeric
                          (unaff_r4,unaff_r8,4,pSVar8,*(void **)((int)register0x00000054 + -0x30));
                unaff_r4 = (UINumeric *)PTR_DAT_0127ccd8;
                unaff_r11 = *(CTFVersusBattleHUD **)
                             (*(int *)((int)register0x00000054 + -0x28) + 0x110);
                iVar11 = *(int *)PTR_DAT_0127ccd8;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  in_q0.r = (float)func_0x00e97f1c();
                  in_q0.g = (float)extraout_var_06._0_4_;
                  in_q0.b = (float)extraout_var_06._4_4_;
                  in_q0.a = (float)extraout_var_06._8_4_;
                  iVar11 = *(int *)unaff_r4;
                }
                unaff_r6 = *(void **)(*(int *)(iVar11 + 0x50) + 600);
                if (unaff_r6 != (void *)0x0) {
                  unaff_r4 = *(UINumeric **)(*(int *)((int)register0x00000054 + -0x28) + 0x118);
                  if (*(UINumeric **)((int)unaff_r6 + 0xc) <= unaff_r4) {
                    func_0x00e89b48();
                    in_q0.r = (float)func_0x00e89944();
                    in_q0.g = (float)extraout_var_07._0_4_;
                    in_q0.b = (float)extraout_var_07._4_4_;
                    in_q0.a = (float)extraout_var_07._8_4_;
                  }
                  if (unaff_r11 != (CTFVersusBattleHUD *)0x0) {
                    pvVar9 = *(void **)((int)unaff_r6 + (int)unaff_r4 * 0x10 + 0x10);
                    *(undefined4 *)((int)register0x00000054 + -0x30) =
                         *(undefined4 *)((int)unaff_r6 + (int)unaff_r4 * 0x10 + 0x1c);
                    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
                    UINumeric::SetColor((UINumeric *)unaff_r11,in_q0,pvVar9);
                    __this = *(CTFVersusBattleHUD **)((int)register0x00000054 + -0x28);
                    goto LAB_0021f972;
                  }
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x21fa75;
    __this = (CTFVersusBattleHUD *)func_0x00e899f0();
    in_q0.g = (float)extraout_var_12._0_4_;
    in_q0.b = (float)extraout_var_12._4_4_;
    in_q0.a = (float)extraout_var_12._8_4_;
    in_q0.r = extraout_s0_00;
    method = extraout_r1;
    unaff_r7 = puVar13;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
  } while( true );
}
