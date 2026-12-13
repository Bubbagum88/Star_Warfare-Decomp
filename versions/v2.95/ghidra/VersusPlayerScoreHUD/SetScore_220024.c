// VersusPlayerScoreHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
