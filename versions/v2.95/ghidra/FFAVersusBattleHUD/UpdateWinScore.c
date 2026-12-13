// FFAVersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FFAVersusBattleHUD__UpdateWinScore (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21ef98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdateWinScore(FFAVersusBattleHUD *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  Lobby *__this_00;
  TopScore *pTVar7;
  System_String *pSVar8;
  int iVar9;
  UIImage *pUVar10;
  int iVar11;
  UnityEngine_GUILayoutEntry *pUVar12;
  undefined4 extraout_r1;
  int module;
  void *method_00;
  UIStateManager *method_01;
  UnitUI *pUVar13;
  void *pvVar14;
  undefined *puVar15;
  UINumeric *unaff_r6;
  UINumeric *__this_01;
  UINumeric *unaff_r8;
  undefined4 unaff_r10;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined1 extraout_var [12];
  UnityEngine_Color color;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_07 [12];
  undefined8 uVar16;
  undefined1 auStackY_1f0 [128];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  int iStack_130;
  UnitUI *pUStack_12c;
  int iStack_128;
  undefined1 auStack_124 [4];
  UINumeric *pUStack_120;
  undefined *puStack_10c;
  undefined *puStack_108;
  undefined4 ****ppppuStack_104;
  undefined *puStack_100;
  undefined1 *puStack_fc;
  int ***pppiStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  short ***pppsStack_78;
  undefined4 uStack_74;
  undefined4 in_stack_ffffff90;
  short **ppsStack_54;
  undefined4 uStack_50;
  undefined4 uStack_44;
  UINumeric *pUStack_40;
  undefined4 uStack_3c;
  FFAVersusBattleHUD *pFStack_38;
  UnitUI *pUStack_34;
  UINumeric *pUStack_30;
  short *psStack_2c;
  undefined4 uStack_28;
  short asStack_20 [2];
  
  pUVar13 = (UnitUI *)0x141e750;
  if (cRam0141e750 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    unaff_r6 = (UINumeric *)0x1;
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141e750 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  asStack_20[0] = 0;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pUVar13 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pUVar13 != (UnitUI *)0x0) {
    if (pUVar13->vFrame == (Frame *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = (UINumeric *)PTR_DAT_0127cb14;
    pUVar13 = pUVar13->vModule;
    if ((pUVar13 == (UnitUI *)0x0) || (__this->mShowClock != false)) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 != (GameApp *)0x0) {
      pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
      if (pGVar6 == (GameWorld *)0x0) {
        return;
      }
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
        unaff_r6 = (UINumeric *)GameWorld::get_BattleInfo(pGVar6,(void *)0x0);
        if (unaff_r6 == (UINumeric *)0x0) {
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 != (Lobby *)0x0) {
          asStack_20[0] = Lobby::get_WinValue(__this_00,(void *)0x0);
          unaff_r8 = __this->mWinValueNumeric;
          pTVar7 = VSBattleInformation::get_TopScore((VSBattleInformation *)unaff_r6,(void *)0x0);
          if (pTVar7 != (TopScore *)0x0) {
            unaff_r10 = 0;
            unaff_r6 = (UINumeric *)System.Int32::ToString((int)&pTVar7->score,(void *)0x0);
            __this = (FFAVersusBattleHUD *)System.Int16::ToString((short)asStack_20,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Concat
                               ((void *)0x0,(System_String *)unaff_r6,
                                *(System_String **)PTR_DAT_0127c93c,(System_String *)__this,
                                (void *)0x0);
            if (unaff_r8 != (UINumeric *)0x0) {
              UINumeric::SetNumeric(unaff_r8,pUVar13,5,pSVar8,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  iVar9 = func_0x00e899f0();
  color.g = (float)extraout_var._0_4_;
  color.b = (float)extraout_var._4_4_;
  color.a = (float)extraout_var._8_4_;
  color.r = extraout_s0;
  uStack_28 = 0x22316f;
  pvVar14 = (void *)0x141e7b8;
  __this_01 = unaff_r6;
  uStack_44 = extraout_r1;
  pUStack_40 = unaff_r8;
  uStack_3c = unaff_r10;
  pFStack_38 = __this;
  pUStack_34 = pUVar13;
  pUStack_30 = unaff_r6;
  psStack_2c = asStack_20 + 0xc;
  if (cRam0141e7b8 == '\0') {
    __this_01 = (UINumeric *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x509);
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
    color.r = extraout_s0_00;
    cRam0141e7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1fc = uVar3;
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar14 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar14 != (void *)0x0) {
    if (*(int *)((int)pvVar14 + 0xc) == 0) {
      func_0x00e89b48();
      color.r = (float)func_0x00e89944();
      color.g = (float)extraout_var_01._0_4_;
      color.b = (float)extraout_var_01._4_4_;
      color.a = (float)extraout_var_01._8_4_;
    }
    pUVar13 = *(UnitUI **)((int)pvVar14 + 0x10);
    if (pUVar13 != (UnitUI *)0x0) {
      __this_01 = *(UINumeric **)(iVar9 + 0x44);
    }
    if (pUVar13 == (UnitUI *)0x0 || __this_01 == (UINumeric *)0x0) {
      return;
    }
    unaff_r8 = (UINumeric *)System.Int32::ToString((int)&uStack_44,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      color.r = (float)func_0x00e97f1c();
      color.g = (float)extraout_var_02._0_4_;
      color.b = (float)extraout_var_02._4_4_;
      color.a = (float)extraout_var_02._8_4_;
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f1fc,(System_String *)unaff_r8,
                        (void *)0x0);
    UINumeric::SetNumeric(__this_01,pUVar13,4,pSVar8,(void *)0x0);
    if (*(UINumeric **)(iVar9 + 0x44) != (UINumeric *)0x0) {
      UINumeric::SetColor(*(UINumeric **)(iVar9 + 0x44),color,*(void **)(iVar9 + 0x5c));
      return;
    }
  }
  iVar9 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_03._0_4_;
  value.m_Width = (float)extraout_var_03._4_4_;
  value.m_Height = (float)extraout_var_03._8_4_;
  value.m_XMin = extraout_s0_01;
  uStack_50 = 0x22325b;
  ppsStack_54 = &psStack_2c;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    __this_01 = pRVar4->vUI;
  }
  uStack_88 = in_stack_ffffff90;
  if (pRVar4 != (Res2DManager *)0x0 && __this_01 != (UINumeric *)0x0) {
    pUVar10 = (UIImage *)__this_01->m_Id;
    if (pUVar10 < (UIImage *)0x1c) {
      func_0x00e89b48();
      pUVar10 = (UIImage *)func_0x00e89944();
      value.m_YMin = (float)extraout_var_04._0_4_;
      value.m_Width = (float)extraout_var_04._4_4_;
      value.m_Height = (float)extraout_var_04._8_4_;
      value.m_XMin = extraout_s0_02;
    }
    pUVar13 = *(UnitUI **)&__this_01[1].m_Visible;
    if (pUVar13 != (UnitUI *)0x0) {
      pUVar10 = *(UIImage **)(iVar9 + 0x3c);
    }
    if (pUVar13 == (UnitUI *)0x0 || pUVar10 == (UIImage *)0x0) {
      return;
    }
    uVar3 = 0;
    UIImage::SetTexture(pUVar10,pUVar13,1,module,(void *)0x0);
    uStack_88 = uVar3;
    if (*(UIImage **)(iVar9 + 0x3c) != (UIImage *)0x0) {
      UIImage::set_Rect(*(UIImage **)(iVar9 + 0x3c),value,*(void **)(iVar9 + 0x4c));
      return;
    }
  }
  iVar11 = func_0x00e899f0();
  color_00.g = (float)extraout_var_05._0_4_;
  color_00.b = (float)extraout_var_05._4_4_;
  color_00.a = (float)extraout_var_05._8_4_;
  color_00.r = extraout_s0_03;
  uStack_74 = 0x2232c7;
  iStack_80 = iVar9;
  iStack_7c = module;
  pppsStack_78 = &ppsStack_54;
  if (*(UIImage **)(iVar11 + 0x3c) != (UIImage *)0x0) {
    uStack_84 = 0;
    UIImage::SetColor(*(UIImage **)(iVar11 + 0x3c),color_00,method_00);
    return;
  }
  iStack_130 = func_0x00e899f0();
  uStack_8c = 0x2232e7;
  ppppuStack_104 = &pppiStack_90;
  puStack_fc = auStackY_1f0 + 0x80;
  puVar15 = (undefined *)(uint)bRam0141e75c;
  puStack_10c = PTR____gxx_personality_sj0_0127c070;
  puStack_108 = &UNK_0125b420;
  puStack_100 = &UNK_002234fb;
  pppiStack_90 = (int ***)&pppsStack_78;
  __Unwind_SjLj_Register(auStack_124);
  if (puVar15 == (undefined *)0x0) {
    puVar15 = (undefined *)0xffffffff;
    pUStack_120 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    pUStack_120 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    pUStack_120 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pUStack_120 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    pUStack_120 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    pUStack_120 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    pUStack_120 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141e75c = 1;
  }
  uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0xffffffff;
  uStack_148 = 0;
  pUStack_120 = (UINumeric *)0xffffffff;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) goto LAB_00223648;
  pvVar14 = pRVar4->vUI;
  uVar3 = 0;
  if (pvVar14 == (void *)0x0) goto LAB_0022363e;
  if (*(int *)((int)pvVar14 + 0xc) == 0) {
    puVar15 = (undefined *)0xffffffff;
    pUStack_120 = (UINumeric *)0xffffffff;
    func_0x00e89b48();
    pUStack_120 = (UINumeric *)0xffffffff;
    func_0x00e89944();
  }
  pUStack_12c = *(UnitUI **)((int)pvVar14 + 0x10);
  if (pUStack_12c == (UnitUI *)0x0) {
LAB_00223622:
    __Unwind_SjLj_Unregister(auStack_124);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pUStack_120 = (UINumeric *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar3 = 0xffffffff;
  pUStack_120 = (UINumeric *)0xffffffff;
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
LAB_00223648:
    pUStack_120 = (UINumeric *)uVar3;
    func_0x00e899f0();
  }
  else {
    pUStack_120 = (UINumeric *)0xffffffff;
    pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    if (pGVar6 == (GameWorld *)0x0) {
LAB_0022363e:
      pUStack_120 = (UINumeric *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    uVar3 = 0xffffffff;
    pUStack_120 = (UINumeric *)0xffffffff;
    pvVar14 = GameWorld::GetRemotePlayers(pGVar6,(void *)0x0);
    if (pvVar14 == (void *)0x0) goto LAB_00223648;
    pUStack_120 = (UINumeric *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_148,pvVar14);
    puVar1 = PTR_DAT_0127cae0;
    puVar15 = PTR_DAT_0127cacc;
    iStack_128 = 0;
    while( true ) {
      pUStack_120 = (UINumeric *)0x1;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_148,*(void **)puVar15);
      if (!bVar2) break;
      pUStack_120 = (UINumeric *)0x2;
      pUVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_148,*(void **)puVar1);
      if (pUVar12 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_128 = iStack_128 + 1;
      }
    }
    unaff_r8 = (UINumeric *)0x0;
    puVar15 = (undefined *)0x1;
    __this_01 = (UINumeric *)0xffffffff;
    pUStack_120 = (UINumeric *)0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar9 != 0) {
      pUStack_120 = (UINumeric *)0xffffffff;
      func_0x00e97d9c(&uStack_138,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_120 = (UINumeric *)0xffffffff;
      value_00.m_XMin = (float)(*(code *)*puStack_134)(uStack_138);
      value_00.m_YMin = (float)extraout_var_06._0_4_;
      value_00.m_Width = (float)extraout_var_06._4_4_;
      value_00.m_Height = (float)extraout_var_06._8_4_;
      uVar3 = 1;
      if (*(UIImage **)(iStack_130 + 0xc0) != (UIImage *)0x0) {
        pUStack_120 = (UINumeric *)0xffffffff;
        UIImage::SetTexture(*(UIImage **)(iStack_130 + 0xc0),pUStack_12c,8,iStack_128,(void *)0x0);
        puVar15 = PTR_DAT_0127ccd8;
        pUVar10 = *(UIImage **)(iStack_130 + 0xc0);
        iVar9 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          pUStack_120 = (UINumeric *)0xffffffff;
          value_00.m_XMin = (float)func_0x00e97f1c();
          value_00.m_YMin = (float)extraout_var_07._0_4_;
          value_00.m_Width = (float)extraout_var_07._4_4_;
          value_00.m_Height = (float)extraout_var_07._8_4_;
          iVar9 = *(int *)puVar15;
        }
        uVar3 = 0;
        if (pUVar10 != (UIImage *)0x0) {
          puVar15 = (undefined *)0xffffffff;
          pUStack_120 = (UINumeric *)0xffffffff;
          UIImage::SetColor(pUVar10,(UnityEngine_Color)value_00,
                            *(void **)(*(int *)(iVar9 + 0x50) + 0x280));
          if (*(UIImage **)(iStack_130 + 0xc0) != (UIImage *)0x0) {
            pUStack_120 = (UINumeric *)0xffffffff;
            UIImage::set_Rect(*(UIImage **)(iStack_130 + 0xc0),value_00,
                              *(void **)(iStack_130 + 0xc4));
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  pUStack_120 = __this_01;
  func_0x00e899f0();
  pUStack_120 = (UINumeric *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  pUStack_120 = (UINumeric *)puVar15;
  func_0x00e899f0();
  pUStack_120 = (UINumeric *)0xffffffff;
  uVar16 = __Unwind_SjLj_Resume();
  method_01 = (UIStateManager *)((ulonglong)uVar16 >> 0x20);
  uStack_8c = CONCAT22((short)__this_01,(undefined2)uStack_8c);
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar16,method_01);
  ((VersusBattleHUD *)uVar16)->stateMgr = method_01;
  return;
}
