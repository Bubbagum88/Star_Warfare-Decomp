// VersusPlayerScoreHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
