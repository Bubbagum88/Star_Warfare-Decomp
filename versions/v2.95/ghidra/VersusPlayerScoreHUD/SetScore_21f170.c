// VersusPlayerScoreHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
