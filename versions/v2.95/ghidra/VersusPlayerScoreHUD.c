// VersusPlayerScoreHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void VersusPlayerScoreHUD__SetScore (VersusPlayerScoreHUD_o* __this, int32_t score, const MethodInfo* method);
// RVA 0x21f170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusPlayerScoreHUD::SetScore(VersusPlayerScoreHUD *__this,int score,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  System_String *numeric;
  int iVar5;
  UIImage *pUVar6;
  int iVar7;
  GameApp *__this_00;
  GameWorld *__this_01;
  UnityEngine_GUILayoutEntry *pUVar8;
  int module;
  void *method_00;
  UIStateManager *method_01;
  void *pvVar9;
  UnitUI *pUVar10;
  undefined *puVar11;
  UINumeric *unaff_r6;
  System_String *unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_06 [12];
  undefined8 uVar12;
  undefined1 auStackY_1d0 [128];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  int iStack_110;
  UnitUI *pUStack_10c;
  int iStack_108;
  undefined1 auStack_104 [4];
  UINumeric *pUStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  int ***pppiStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  int ***pppiStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  int **ppiStack_54;
  undefined4 uStack_50;
  undefined4 in_stack_ffffffb4;
  int *piStack_30;
  undefined4 uStack_2c;
  int iStack_20;
  
  pvVar9 = (void *)0x141e7b8;
  iStack_20 = score;
  if (cRam0141e7b8 == '\0') {
    unaff_r6 = (UINumeric *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x509);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    cRam0141e7b8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f1fc = uVar3;
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar9 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar9 != (void *)0x0) {
    if (*(int *)((int)pvVar9 + 0xc) == 0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
    }
    pUVar10 = *(UnitUI **)((int)pvVar9 + 0x10);
    if (pUVar10 != (UnitUI *)0x0) {
      unaff_r6 = __this->mScoreNumeric;
    }
    if (pUVar10 == (UnitUI *)0x0 || unaff_r6 == (UINumeric *)0x0) {
      return;
    }
    unaff_r8 = System.Int32::ToString((int)&iStack_20,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
    }
    numeric = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f1fc,unaff_r8,(void *)0x0);
    UINumeric::SetNumeric(unaff_r6,pUVar10,4,numeric,(void *)0x0);
    if (__this->mScoreNumeric != (UINumeric *)0x0) {
      UINumeric::SetColor(__this->mScoreNumeric,in_q0,(void *)(__this->mScoreColor).r);
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  value.m_YMin = (float)extraout_var_02._0_4_;
  value.m_Width = (float)extraout_var_02._4_4_;
  value.m_Height = (float)extraout_var_02._8_4_;
  value.m_XMin = extraout_s0_00;
  uStack_2c = 0x22325b;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar4->vUI;
  }
  uStack_64 = in_stack_ffffffb4;
  if (pRVar4 != (Res2DManager *)0x0 && unaff_r6 != (UINumeric *)0x0) {
    pUVar6 = (UIImage *)unaff_r6->m_Id;
    if (pUVar6 < (UIImage *)0x1c) {
      func_0x00e89b48();
      pUVar6 = (UIImage *)func_0x00e89944();
      value.m_YMin = (float)extraout_var_03._0_4_;
      value.m_Width = (float)extraout_var_03._4_4_;
      value.m_Height = (float)extraout_var_03._8_4_;
      value.m_XMin = extraout_s0_01;
    }
    pUVar10 = *(UnitUI **)&unaff_r6[1].m_Visible;
    if (pUVar10 != (UnitUI *)0x0) {
      pUVar6 = *(UIImage **)(iVar5 + 0x3c);
    }
    if (pUVar10 == (UnitUI *)0x0 || pUVar6 == (UIImage *)0x0) {
      return;
    }
    uVar3 = 0;
    UIImage::SetTexture(pUVar6,pUVar10,1,module,(void *)0x0);
    uStack_64 = uVar3;
    if (*(UIImage **)(iVar5 + 0x3c) != (UIImage *)0x0) {
      UIImage::set_Rect(*(UIImage **)(iVar5 + 0x3c),value,*(void **)(iVar5 + 0x4c));
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  color.g = (float)extraout_var_04._0_4_;
  color.b = (float)extraout_var_04._4_4_;
  color.a = (float)extraout_var_04._8_4_;
  color.r = extraout_s0_02;
  uStack_50 = 0x2232c7;
  iStack_5c = iVar5;
  iStack_58 = module;
  ppiStack_54 = &piStack_30;
  if (*(UIImage **)(iVar7 + 0x3c) != (UIImage *)0x0) {
    uStack_60 = 0;
    UIImage::SetColor(*(UIImage **)(iVar7 + 0x3c),color,method_00);
    return;
  }
  iStack_110 = func_0x00e899f0();
  uStack_68 = 0x2232e7;
  pppiStack_e4 = (int ***)&pppiStack_6c;
  puStack_dc = auStackY_1d0 + 0x80;
  puVar11 = (undefined *)(uint)bRam0141e75c;
  puStack_ec = PTR____gxx_personality_sj0_0127c070;
  puStack_e8 = &UNK_0125b420;
  puStack_e0 = &UNK_002234fb;
  pppiStack_6c = &ppiStack_54;
  __Unwind_SjLj_Register(auStack_104);
  if (puVar11 == (undefined *)0x0) {
    puVar11 = (undefined *)0xffffffff;
    pUStack_100 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    pUStack_100 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    pUStack_100 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pUStack_100 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    pUStack_100 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    pUStack_100 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    pUStack_100 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141e75c = 1;
  }
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0xffffffff;
  uStack_128 = 0;
  pUStack_100 = (UINumeric *)0xffffffff;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) goto LAB_00223648;
  pvVar9 = pRVar4->vUI;
  uVar3 = 0;
  if (pvVar9 == (void *)0x0) goto LAB_0022363e;
  if (*(int *)((int)pvVar9 + 0xc) == 0) {
    puVar11 = (undefined *)0xffffffff;
    pUStack_100 = (UINumeric *)0xffffffff;
    func_0x00e89b48();
    pUStack_100 = (UINumeric *)0xffffffff;
    func_0x00e89944();
  }
  pUStack_10c = *(UnitUI **)((int)pvVar9 + 0x10);
  if (pUStack_10c == (UnitUI *)0x0) {
LAB_00223622:
    __Unwind_SjLj_Unregister(auStack_104);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pUStack_100 = (UINumeric *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar3 = 0xffffffff;
  pUStack_100 = (UINumeric *)0xffffffff;
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
LAB_00223648:
    pUStack_100 = (UINumeric *)uVar3;
    func_0x00e899f0();
  }
  else {
    pUStack_100 = (UINumeric *)0xffffffff;
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
LAB_0022363e:
      pUStack_100 = (UINumeric *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    uVar3 = 0xffffffff;
    pUStack_100 = (UINumeric *)0xffffffff;
    pvVar9 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
    if (pvVar9 == (void *)0x0) goto LAB_00223648;
    pUStack_100 = (UINumeric *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_128,pvVar9);
    puVar1 = PTR_DAT_0127cae0;
    puVar11 = PTR_DAT_0127cacc;
    iStack_108 = 0;
    while( true ) {
      pUStack_100 = (UINumeric *)0x1;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_128,*(void **)puVar11);
      if (!bVar2) break;
      pUStack_100 = (UINumeric *)0x2;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_128,*(void **)puVar1);
      if (pUVar8 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_108 = iStack_108 + 1;
      }
    }
    unaff_r8 = (System_String *)0x0;
    puVar11 = (undefined *)0x1;
    unaff_r6 = (UINumeric *)0xffffffff;
    pUStack_100 = (UINumeric *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar5 != 0) {
      pUStack_100 = (UINumeric *)0xffffffff;
      func_0x00e97d9c(&uStack_118,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_100 = (UINumeric *)0xffffffff;
      value_00.m_XMin = (float)(*(code *)*puStack_114)(uStack_118);
      value_00.m_YMin = (float)extraout_var_05._0_4_;
      value_00.m_Width = (float)extraout_var_05._4_4_;
      value_00.m_Height = (float)extraout_var_05._8_4_;
      uVar3 = 1;
      if (*(UIImage **)(iStack_110 + 0xc0) != (UIImage *)0x0) {
        pUStack_100 = (UINumeric *)0xffffffff;
        UIImage::SetTexture(*(UIImage **)(iStack_110 + 0xc0),pUStack_10c,8,iStack_108,(void *)0x0);
        puVar11 = PTR_DAT_0127ccd8;
        pUVar6 = *(UIImage **)(iStack_110 + 0xc0);
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          pUStack_100 = (UINumeric *)0xffffffff;
          value_00.m_XMin = (float)func_0x00e97f1c();
          value_00.m_YMin = (float)extraout_var_06._0_4_;
          value_00.m_Width = (float)extraout_var_06._4_4_;
          value_00.m_Height = (float)extraout_var_06._8_4_;
          iVar5 = *(int *)puVar11;
        }
        uVar3 = 0;
        if (pUVar6 != (UIImage *)0x0) {
          puVar11 = (undefined *)0xffffffff;
          pUStack_100 = (UINumeric *)0xffffffff;
          UIImage::SetColor(pUVar6,(UnityEngine_Color)value_00,
                            *(void **)(*(int *)(iVar5 + 0x50) + 0x280));
          if (*(UIImage **)(iStack_110 + 0xc0) != (UIImage *)0x0) {
            pUStack_100 = (UINumeric *)0xffffffff;
            UIImage::set_Rect(*(UIImage **)(iStack_110 + 0xc0),value_00,
                              *(void **)(iStack_110 + 0xc4));
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  pUStack_100 = unaff_r6;
  func_0x00e899f0();
  pUStack_100 = (UINumeric *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  pUStack_100 = (UINumeric *)puVar11;
  func_0x00e899f0();
  pUStack_100 = (UINumeric *)0xffffffff;
  uVar12 = __Unwind_SjLj_Resume();
  method_01 = (UIStateManager *)((ulonglong)uVar12 >> 0x20);
  uStack_68 = CONCAT22((short)unaff_r6,(undefined2)uStack_68);
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar12,method_01);
  ((VersusBattleHUD *)uVar12)->stateMgr = method_01;
  return;
}



// void VersusPlayerScoreHUD__SetIconID (VersusPlayerScoreHUD_o* __this, int32_t seatID, const MethodInfo* method);
// RVA 0x21f25c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusPlayerScoreHUD::SetIconID(VersusPlayerScoreHUD *__this,int seatID,void *method)

{
  undefined *puVar1;
  bool bVar2;
  Res2DManager *pRVar3;
  UIImage *pUVar4;
  int iVar5;
  GameApp *__this_00;
  GameWorld *__this_01;
  UnityEngine_GUILayoutEntry *pUVar6;
  UnitUI *ui;
  void *method_00;
  UIStateManager *method_01;
  void *pvVar7;
  undefined *puVar8;
  void *unaff_r6;
  undefined4 unaff_r8;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_02 [12];
  undefined8 uVar9;
  undefined1 auStackY_1a0 [128];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  int iStack_e0;
  UnitUI *pUStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  undefined *puStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ***pppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  VersusPlayerScoreHUD *pVStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 in_stack_ffffffdc;
  undefined4 uVar10;
  
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar3->vUI;
  }
  uStack_3c = in_stack_ffffffdc;
  if (pRVar3 != (Res2DManager *)0x0 && unaff_r6 != (void *)0x0) {
    pUVar4 = *(UIImage **)((int)unaff_r6 + 0xc);
    if (pUVar4 < (UIImage *)0x1c) {
      func_0x00e89b48();
      pUVar4 = (UIImage *)func_0x00e89944();
      in_q0.m_YMin = (float)extraout_var._0_4_;
      in_q0.m_Width = (float)extraout_var._4_4_;
      in_q0.m_Height = (float)extraout_var._8_4_;
      in_q0.m_XMin = extraout_s0;
    }
    ui = *(UnitUI **)((int)unaff_r6 + 0x7c);
    if (ui != (UnitUI *)0x0) {
      pUVar4 = __this->mPlayerImage;
    }
    if (ui == (UnitUI *)0x0 || pUVar4 == (UIImage *)0x0) {
      return;
    }
    uVar10 = 0;
    UIImage::SetTexture(pUVar4,ui,1,seatID,(void *)0x0);
    uStack_3c = uVar10;
    if (__this->mPlayerImage != (UIImage *)0x0) {
      UIImage::set_Rect(__this->mPlayerImage,in_q0,(void *)(__this->mStartRect).m_XMin);
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  color.g = (float)extraout_var_00._0_4_;
  color.b = (float)extraout_var_00._4_4_;
  color.a = (float)extraout_var_00._8_4_;
  color.r = extraout_s0_00;
  uStack_28 = 0x2232c7;
  pVStack_34 = __this;
  iStack_30 = seatID;
  piStack_2c = (int *)((int)register0x00000054 + -8);
  if (*(UIImage **)(iVar5 + 0x3c) != (UIImage *)0x0) {
    uStack_38 = 0;
    UIImage::SetColor(*(UIImage **)(iVar5 + 0x3c),color,method_00);
    return;
  }
  iStack_e0 = func_0x00e899f0();
  uStack_40 = 0x2232e7;
  pppiStack_b4 = &ppiStack_44;
  puStack_ac = auStackY_1a0 + 0x80;
  puVar8 = (undefined *)(uint)bRam0141e75c;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_0125b420;
  puStack_b0 = &UNK_002234fb;
  ppiStack_44 = &piStack_2c;
  __Unwind_SjLj_Register(auStack_d4);
  if (puVar8 == (undefined *)0x0) {
    puVar8 = (undefined *)0xffffffff;
    puStack_d0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    puStack_d0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    puStack_d0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    puStack_d0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    puStack_d0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    puStack_d0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    puStack_d0 = (undefined *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    bRam0141e75c = 1;
  }
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar10 = 0xffffffff;
  uStack_f8 = 0;
  puStack_d0 = (undefined *)0xffffffff;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) goto LAB_00223648;
  pvVar7 = pRVar3->vUI;
  uVar10 = 0;
  if (pvVar7 == (void *)0x0) goto LAB_0022363e;
  if (*(int *)((int)pvVar7 + 0xc) == 0) {
    puVar8 = (undefined *)0xffffffff;
    puStack_d0 = (undefined *)0xffffffff;
    func_0x00e89b48();
    puStack_d0 = (undefined *)0xffffffff;
    func_0x00e89944();
  }
  pUStack_dc = *(UnitUI **)((int)pvVar7 + 0x10);
  if (pUStack_dc == (UnitUI *)0x0) {
LAB_00223622:
    __Unwind_SjLj_Unregister(auStack_d4);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_d0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar10 = 0xffffffff;
  puStack_d0 = (undefined *)0xffffffff;
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
LAB_00223648:
    puStack_d0 = (undefined *)uVar10;
    func_0x00e899f0();
  }
  else {
    puStack_d0 = (undefined *)0xffffffff;
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
LAB_0022363e:
      puStack_d0 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    uVar10 = 0xffffffff;
    puStack_d0 = (undefined *)0xffffffff;
    pvVar7 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
    if (pvVar7 == (void *)0x0) goto LAB_00223648;
    puStack_d0 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f8,pvVar7);
    puVar1 = PTR_DAT_0127cae0;
    puVar8 = PTR_DAT_0127cacc;
    iStack_d8 = 0;
    while( true ) {
      puStack_d0 = (undefined *)0x1;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f8,*(void **)puVar8);
      if (!bVar2) break;
      puStack_d0 = (undefined *)0x2;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_f8,*(void **)puVar1);
      if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_d8 = iStack_d8 + 1;
      }
    }
    unaff_r8 = 0;
    puVar8 = (undefined *)0x1;
    unaff_r6 = (void *)0xffffffff;
    puStack_d0 = (undefined *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar5 != 0) {
      puStack_d0 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_e8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_d0 = (undefined *)0xffffffff;
      value.m_XMin = (float)(*(code *)*puStack_e4)(uStack_e8);
      value.m_YMin = (float)extraout_var_01._0_4_;
      value.m_Width = (float)extraout_var_01._4_4_;
      value.m_Height = (float)extraout_var_01._8_4_;
      uVar10 = 1;
      if (*(UIImage **)(iStack_e0 + 0xc0) != (UIImage *)0x0) {
        puStack_d0 = (undefined *)0xffffffff;
        UIImage::SetTexture(*(UIImage **)(iStack_e0 + 0xc0),pUStack_dc,8,iStack_d8,(void *)0x0);
        puVar8 = PTR_DAT_0127ccd8;
        pUVar4 = *(UIImage **)(iStack_e0 + 0xc0);
        iVar5 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          puStack_d0 = (undefined *)0xffffffff;
          value.m_XMin = (float)func_0x00e97f1c();
          value.m_YMin = (float)extraout_var_02._0_4_;
          value.m_Width = (float)extraout_var_02._4_4_;
          value.m_Height = (float)extraout_var_02._8_4_;
          iVar5 = *(int *)puVar8;
        }
        uVar10 = 0;
        if (pUVar4 != (UIImage *)0x0) {
          puVar8 = (undefined *)0xffffffff;
          puStack_d0 = (undefined *)0xffffffff;
          UIImage::SetColor(pUVar4,(UnityEngine_Color)value,
                            *(void **)(*(int *)(iVar5 + 0x50) + 0x280));
          if (*(UIImage **)(iStack_e0 + 0xc0) != (UIImage *)0x0) {
            puStack_d0 = (undefined *)0xffffffff;
            UIImage::set_Rect(*(UIImage **)(iStack_e0 + 0xc0),value,*(void **)(iStack_e0 + 0xc4));
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  puStack_d0 = unaff_r6;
  func_0x00e899f0();
  puStack_d0 = (undefined *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  puStack_d0 = puVar8;
  func_0x00e899f0();
  puStack_d0 = (undefined *)0xffffffff;
  uVar9 = __Unwind_SjLj_Resume();
  method_01 = (UIStateManager *)((ulonglong)uVar9 >> 0x20);
  uStack_40 = CONCAT22((short)unaff_r6,(undefined2)uStack_40);
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar9,method_01);
  ((VersusBattleHUD *)uVar9)->stateMgr = method_01;
  return;
}



// void VersusPlayerScoreHUD__SetIconColor (VersusPlayerScoreHUD_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x21f2c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusPlayerScoreHUD::SetIconColor
               (VersusPlayerScoreHUD *__this,UnityEngine_Color color,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  GameApp *__this_00;
  GameWorld *__this_01;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  UIStateManager *method_00;
  void *pvVar7;
  UIImage *__this_02;
  undefined *puVar8;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined8 uVar9;
  undefined1 auStackY_180 [128];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  UnitUI *pUStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined *puStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int *piStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int iStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_14;
  
  if (__this->mPlayerImage != (UIImage *)0x0) {
    uStack_14 = 0;
    UIImage::SetColor(__this->mPlayerImage,color,method);
    return;
  }
  iStack_c0 = func_0x00e899f0();
  _uStack_1c = 0x2232e7;
  piStack_94 = &iStack_20;
  puStack_8c = auStackY_180 + 0x80;
  puVar8 = (undefined *)(uint)bRam0141e75c;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125b420;
  puStack_90 = &UNK_002234fb;
  iStack_20 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_b4);
  if (puVar8 == (undefined *)0x0) {
    puVar8 = (undefined *)0xffffffff;
    puStack_b0 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    puStack_b0 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    puStack_b0 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_b0 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    puStack_b0 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    puStack_b0 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    puStack_b0 = (undefined *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141e75c = 1;
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0xffffffff;
  uStack_d8 = 0;
  puStack_b0 = (undefined *)0xffffffff;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) goto LAB_00223648;
  pvVar7 = pRVar4->vUI;
  uVar3 = 0;
  if (pvVar7 == (void *)0x0) goto LAB_0022363e;
  if (*(int *)((int)pvVar7 + 0xc) == 0) {
    puVar8 = (undefined *)0xffffffff;
    puStack_b0 = (undefined *)0xffffffff;
    func_0x00e89b48();
    puStack_b0 = (undefined *)0xffffffff;
    func_0x00e89944();
  }
  pUStack_bc = *(UnitUI **)((int)pvVar7 + 0x10);
  if (pUStack_bc == (UnitUI *)0x0) {
LAB_00223622:
    __Unwind_SjLj_Unregister(auStack_b4);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_b0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar3 = 0xffffffff;
  puStack_b0 = (undefined *)0xffffffff;
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
LAB_00223648:
    puStack_b0 = (undefined *)uVar3;
    func_0x00e899f0();
  }
  else {
    puStack_b0 = (undefined *)0xffffffff;
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
LAB_0022363e:
      puStack_b0 = (undefined *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00223648;
    }
    uVar3 = 0xffffffff;
    puStack_b0 = (undefined *)0xffffffff;
    pvVar7 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
    if (pvVar7 == (void *)0x0) goto LAB_00223648;
    puStack_b0 = (undefined *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,pvVar7);
    puVar1 = PTR_DAT_0127cae0;
    puVar8 = PTR_DAT_0127cacc;
    iStack_b8 = 0;
    while( true ) {
      puStack_b0 = (undefined *)0x1;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,*(void **)puVar8);
      if (!bVar2) break;
      puStack_b0 = (undefined *)0x2;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d8,*(void **)puVar1);
      if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_b8 = iStack_b8 + 1;
      }
    }
    unaff_r8 = 0;
    puVar8 = (undefined *)0x1;
    unaff_r6 = 0xffffffff;
    puStack_b0 = (undefined *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar6 != 0) {
      puStack_b0 = (undefined *)0xffffffff;
      func_0x00e97d9c(&uStack_c8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_b0 = (undefined *)0xffffffff;
      value.m_XMin = (float)(*(code *)*puStack_c4)(uStack_c8);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      uVar3 = 1;
      if (*(UIImage **)(iStack_c0 + 0xc0) != (UIImage *)0x0) {
        puStack_b0 = (undefined *)0xffffffff;
        UIImage::SetTexture(*(UIImage **)(iStack_c0 + 0xc0),pUStack_bc,8,iStack_b8,(void *)0x0);
        puVar8 = PTR_DAT_0127ccd8;
        __this_02 = *(UIImage **)(iStack_c0 + 0xc0);
        iVar6 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          puStack_b0 = (undefined *)0xffffffff;
          value.m_XMin = (float)func_0x00e97f1c();
          value.m_YMin = (float)extraout_var_00._0_4_;
          value.m_Width = (float)extraout_var_00._4_4_;
          value.m_Height = (float)extraout_var_00._8_4_;
          iVar6 = *(int *)puVar8;
        }
        uVar3 = 0;
        if (__this_02 != (UIImage *)0x0) {
          puVar8 = (undefined *)0xffffffff;
          puStack_b0 = (undefined *)0xffffffff;
          UIImage::SetColor(__this_02,(UnityEngine_Color)value,
                            *(void **)(*(int *)(iVar6 + 0x50) + 0x280));
          if (*(UIImage **)(iStack_c0 + 0xc0) != (UIImage *)0x0) {
            puStack_b0 = (undefined *)0xffffffff;
            UIImage::set_Rect(*(UIImage **)(iStack_c0 + 0xc0),value,*(void **)(iStack_c0 + 0xc4));
            goto LAB_00223622;
          }
          goto LAB_00223660;
        }
      }
      goto LAB_0022363e;
    }
  }
  puStack_b0 = (undefined *)unaff_r6;
  func_0x00e899f0();
  puStack_b0 = (undefined *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00223660:
  puStack_b0 = puVar8;
  func_0x00e899f0();
  puStack_b0 = (undefined *)0xffffffff;
  uVar9 = __Unwind_SjLj_Resume();
  method_00 = (UIStateManager *)((ulonglong)uVar9 >> 0x20);
  _uStack_1c = CONCAT22((short)unaff_r6,uStack_1c);
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar9,method_00);
  ((VersusBattleHUD *)uVar9)->stateMgr = method_00;
  return;
}



// void VersusPlayerScoreHUD__Destroy (VersusPlayerScoreHUD_o* __this, const MethodInfo* method);
// RVA 0x21f74c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusPlayerScoreHUD::Destroy(VersusPlayerScoreHUD *__this,void *method)

{
  if (__this->mPlayerImage != (UIImage *)0x0) {
    UIImage::Free(__this->mPlayerImage,(void *)0x0);
    __this->mPlayerImage = (UIImage *)0x0;
  }
  if (__this->mHitImage != (UIImage *)0x0) {
    UIImage::Free(__this->mHitImage,(void *)0x0);
    __this->mHitImage = (UIImage *)0x0;
  }
  if (__this->mScoreNumeric == (UINumeric *)0x0) {
    return;
  }
  UIImage::Free((UIImage *)__this->mScoreNumeric,(void *)0x0);
  __this->mScoreNumeric = (UINumeric *)0x0;
  return;
}



// void VersusPlayerScoreHUD__SetScore (VersusPlayerScoreHUD_o* __this, int32_t score, int32_t winScore, const MethodInfo* method);
// RVA 0x220024

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusPlayerScoreHUD::SetScore
               (VersusPlayerScoreHUD *__this,int score,int winScore,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  System_String *pSVar5;
  GameApp *__this_00;
  GameWorld *__this_01;
  UnityEngine_GUILayoutEntry *pUVar6;
  int iVar7;
  UIStateManager *method_00;
  undefined1 extraout_r2;
  int extraout_r3;
  UIImage *__this_02;
  void *pvVar8;
  UnitUI *ui;
  undefined *puVar9;
  UINumeric *unaff_r6;
  System_String *unaff_r8;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_03 [12];
  undefined8 uVar10;
  undefined1 auStackY_190 [128];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  UnitUI *pUStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  UINumeric *pUStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int **ppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_28;
  int iStack_24;
  
  pvVar8 = (void *)0x141e7bc;
  iStack_28 = winScore;
  iStack_24 = score;
  if (cRam0141e7bc == '\0') {
    unaff_r6 = (UINumeric *)0x1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    cRam0141e7bc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar8 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar8 != (void *)0x0) {
    if (*(int *)((int)pvVar8 + 0xc) == 0) {
      func_0x00e89b48();
      in_q0.r = (float)func_0x00e89944();
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
    }
    ui = *(UnitUI **)((int)pvVar8 + 0x10);
    if (ui != (UnitUI *)0x0) {
      unaff_r6 = __this->mScoreNumeric;
    }
    if (ui == (UnitUI *)0x0 || unaff_r6 == (UINumeric *)0x0) {
      return;
    }
    unaff_r8 = System.Int32::ToString((int)&iStack_24,(void *)0x0);
    pSVar5 = System.Int32::ToString((int)&iStack_28,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
    }
    pSVar5 = System.String::Concat
                       ((void *)0x0,unaff_r8,*(System_String **)PTR_DAT_0127c93c,pSVar5,(void *)0x0)
    ;
    UINumeric::SetNumeric(unaff_r6,ui,4,pSVar5,(void *)0x0);
    if (__this->mScoreNumeric != (UINumeric *)0x0) {
      UINumeric::SetColor(__this->mScoreNumeric,in_q0,(void *)(__this->mScoreColor).r);
      return;
    }
  }
  iStack_d0 = func_0x00e899f0();
  uStack_34 = 0x22411d;
  ppiStack_a4 = &piStack_38;
  puStack_9c = auStackY_190 + 0x80;
  puVar9 = (undefined *)(uint)bRam0141e770;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125b430;
  puStack_a0 = &UNK_0022432f;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (puVar9 == (undefined *)0x0) {
    puVar9 = (undefined *)0xffffffff;
    pUStack_c0 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    pUStack_c0 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    pUStack_c0 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pUStack_c0 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    pUStack_c0 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    pUStack_c0 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    pUStack_c0 = (UINumeric *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    bRam0141e770 = 1;
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0xffffffff;
  uStack_e8 = 0;
  pUStack_c0 = (UINumeric *)0xffffffff;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 == (Res2DManager *)0x0) goto LAB_0022447c;
  pvVar8 = pRVar4->vUI;
  uVar3 = 0;
  if (pvVar8 == (void *)0x0) goto LAB_00224472;
  if (*(int *)((int)pvVar8 + 0xc) == 0) {
    puVar9 = (undefined *)0xffffffff;
    pUStack_c0 = (UINumeric *)0xffffffff;
    func_0x00e89b48();
    pUStack_c0 = (UINumeric *)0xffffffff;
    func_0x00e89944();
  }
  pUStack_cc = *(UnitUI **)((int)pvVar8 + 0x10);
  if (pUStack_cc == (UnitUI *)0x0) {
LAB_00224456:
    __Unwind_SjLj_Unregister(auStack_c4);
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pUStack_c0 = (UINumeric *)0xffffffff;
    func_0x00e97f1c();
  }
  uVar3 = 0xffffffff;
  pUStack_c0 = (UINumeric *)0xffffffff;
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
LAB_0022447c:
    pUStack_c0 = (UINumeric *)uVar3;
    func_0x00e899f0();
  }
  else {
    pUStack_c0 = (UINumeric *)0xffffffff;
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
LAB_00224472:
      pUStack_c0 = (UINumeric *)0xffffffff;
      func_0x00e899f0();
      goto LAB_0022447c;
    }
    uVar3 = 0xffffffff;
    pUStack_c0 = (UINumeric *)0xffffffff;
    pvVar8 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0);
    if (pvVar8 == (void *)0x0) goto LAB_0022447c;
    pUStack_c0 = (UINumeric *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e8,pvVar8);
    puVar1 = PTR_DAT_0127cae0;
    puVar9 = PTR_DAT_0127cacc;
    iStack_c8 = 0;
    while( true ) {
      pUStack_c0 = (UINumeric *)0x1;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e8,*(void **)puVar9);
      if (!bVar2) break;
      pUStack_c0 = (UINumeric *)0x2;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_e8,*(void **)puVar1);
      if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_c8 = iStack_c8 + 1;
      }
    }
    unaff_r8 = (System_String *)0x0;
    puVar9 = (undefined *)0x1;
    unaff_r6 = (UINumeric *)0xffffffff;
    pUStack_c0 = (UINumeric *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar7 != 0) {
      pUStack_c0 = (UINumeric *)0xffffffff;
      func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_c0 = (UINumeric *)0xffffffff;
      value.m_XMin = (float)(*(code *)*puStack_d4)(uStack_d8);
      value.m_YMin = (float)extraout_var_02._0_4_;
      value.m_Width = (float)extraout_var_02._4_4_;
      value.m_Height = (float)extraout_var_02._8_4_;
      uVar3 = 1;
      if (*(UIImage **)(iStack_d0 + 0xc0) != (UIImage *)0x0) {
        pUStack_c0 = (UINumeric *)0xffffffff;
        UIImage::SetTexture(*(UIImage **)(iStack_d0 + 0xc0),pUStack_cc,8,iStack_c8,(void *)0x0);
        puVar9 = PTR_DAT_0127ccd8;
        __this_02 = *(UIImage **)(iStack_d0 + 0xc0);
        iVar7 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          pUStack_c0 = (UINumeric *)0xffffffff;
          value.m_XMin = (float)func_0x00e97f1c();
          value.m_YMin = (float)extraout_var_03._0_4_;
          value.m_Width = (float)extraout_var_03._4_4_;
          value.m_Height = (float)extraout_var_03._8_4_;
          iVar7 = *(int *)puVar9;
        }
        uVar3 = 0;
        if (__this_02 != (UIImage *)0x0) {
          puVar9 = (undefined *)0xffffffff;
          pUStack_c0 = (UINumeric *)0xffffffff;
          UIImage::SetColor(__this_02,(UnityEngine_Color)value,
                            *(void **)(*(int *)(iVar7 + 0x50) + 0x280));
          if (*(UIImage **)(iStack_d0 + 0xc0) != (UIImage *)0x0) {
            pUStack_c0 = (UINumeric *)0xffffffff;
            UIImage::set_Rect(*(UIImage **)(iStack_d0 + 0xc0),value,*(void **)(iStack_d0 + 0xc4));
            goto LAB_00224456;
          }
          goto LAB_00224494;
        }
      }
      goto LAB_00224472;
    }
  }
  pUStack_c0 = unaff_r6;
  func_0x00e899f0();
  pUStack_c0 = (UINumeric *)0xffffffff;
  func_0x001c50f0(unaff_r8);
LAB_00224494:
  pUStack_c0 = (UINumeric *)puVar9;
  func_0x00e899f0();
  pUStack_c0 = (UINumeric *)0xffffffff;
  uVar10 = __Unwind_SjLj_Resume();
  method_00 = (UIStateManager *)((ulonglong)uVar10 >> 0x20);
  *(undefined1 *)(extraout_r3 + 0xb) = extraout_r2;
  VersusBattleHUD::_ctor((VersusBattleHUD *)uVar10,method_00);
  ((VersusBattleHUD *)uVar10)->stateMgr = method_00;
  return;
}



// void VersusPlayerScoreHUD___ctor (VersusPlayerScoreHUD_o* __this, UnityEngine_Rect_o startRect, int32_t seatID, UnityEngine_Color_o scoreColor, bool showAimImage, const MethodInfo* method);
// RVA 0x223c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusPlayerScoreHUD::_ctor
               (VersusPlayerScoreHUD *__this,UnityEngine_Rect startRect,int seatID,
               UnityEngine_Color scoreColor,bool showAimImage,void *method)

{
  Res2DManager *pRVar1;
  uint uVar2;
  uint uVar3;
  void *unaff_r5;
  int iVar4;
  bool bVar5;
  float in_stack_00000000;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  VersusPlayerScoreHUD *pVStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar1->vUI;
  }
  if (pRVar1 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    if (*(int *)((int)unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar4 = *(int *)((int)unaff_r5 + 0x10);
    pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar1 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar1->vUI;
    }
    if (pRVar1 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
      uVar2 = *(uint *)((int)unaff_r5 + 0xc);
      if (uVar2 < 0x1c) {
        func_0x00e89b48();
        uVar2 = func_0x00e89944();
      }
      bVar5 = iVar4 != 0;
      if (bVar5) {
        uVar2 = *(uint *)((int)unaff_r5 + 0x7c);
      }
      if (bVar5 && uVar2 != 0) {
        (__this->mStartRect).m_XMin = (float)seatID;
        (__this->mStartRect).m_YMin = (float)(uint)showAimImage;
        (__this->mStartRect).m_Width = (float)method;
        (__this->mStartRect).m_Height = in_stack_00000000;
        (__this->mScoreColor).r = in_stack_00000008;
        (__this->mScoreColor).g = in_stack_0000000c;
        (__this->mScoreColor).b = in_stack_00000010;
        (__this->mScoreColor).a = in_stack_00000014;
        UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
        __this->m_Enable = true;
        return;
      }
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  uStack_24 = 0x227d0b;
  uVar2 = uVar3;
  pVStack_2c = __this;
  iStack_28 = (int)register0x00000054 + -8;
  if (*(int *)(uVar3 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_34,5);
    uVar2 = (*(code *)*puStack_30)(uStack_34);
  }
  bVar5 = *(int *)(uVar3 + 0x40) != 0;
  if (bVar5) {
    uVar2 = (uint)*(byte *)(uVar3 + 0x6c);
  }
  if (bVar5 && uVar2 != 0) {
    func_0x00e97d5c(&uStack_34,5);
    (*(code *)*puStack_30)(uStack_34);
  }
  if (*(int *)(uVar3 + 0x44) != 0) {
    func_0x00e97d5c(&uStack_34,5);
    (*(code *)*puStack_30)(uStack_34);
  }
  return;
}



// void VersusPlayerScoreHUD__Draw (VersusPlayerScoreHUD_o* __this, const MethodInfo* method);
// RVA 0x223d0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusPlayerScoreHUD::Draw(VersusPlayerScoreHUD *__this,void *method)

{
  VersusPlayerScoreHUD *pVVar1;
  bool bVar2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pVVar1 = __this;
  if (__this->mPlayerImage != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    pVVar1 = (VersusPlayerScoreHUD *)(*(code *)*puStack_10)(uStack_14);
  }
  bVar2 = __this->mHitImage != (UIImage *)0x0;
  if (bVar2) {
    pVVar1 = (VersusPlayerScoreHUD *)(uint)__this->mShowAimImage;
  }
  if (bVar2 && pVVar1 != (VersusPlayerScoreHUD *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->mScoreNumeric != (UINumeric *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



