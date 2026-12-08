// UIListPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIListPlayer___ctor (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x27a724

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::_ctor(UIListPlayer *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  void *__this_01;
  
  if (cRam0141ee78 == '\0') {
    uVar1 = func_0x00e8e7f8(0x46b);
    *(undefined4 *)PTR_DAT_0127f4c8 = uVar1;
    uVar1 = func_0x00e8e864(0x80000269);
    method = PTR_DAT_0127f474;
    *(undefined4 *)PTR_DAT_0127f474 = uVar1;
    cRam0141ee78 = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4c8,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127f474);
  __this->m_playerLst = __this_01;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0,0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UIListPlayer__Create (UIListPlayer_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x27a7a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Create(UIListPlayer *__this,UnitUI *ui,void *method)

{
  undefined4 uVar1;
  UIImage *__this_00;
  
  if (cRam0141ee7c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    ui = (UnitUI *)0x1;
    cRam0141ee7c = '\x01';
  }
  __this_00 = (UIImage *)func_0x00e919f4(uVar1,ui);
  UIImage::_ctor(__this_00,(void *)0x0);
  __this->m_decorate = __this_00;
  if (__this_00 == (UIImage *)0x0) {
    func_0x00e899f0();
  }
  UIControl::SetParent((UIControl *)__this_00,__this,(void *)0x0);
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  __this->m_Enable = true;
  return;
}



// void UIListPlayer__Add (UIListPlayer_o* __this, UIListPlayer_UIPlayerIcon_o* player, const MethodInfo* method);
// RVA 0x27a81c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Add(UIListPlayer *__this,UIListPlayer_UIPlayerIcon *player,void *method)

{
  int iVar1;
  undefined1 extraout_r1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (player != (UIListPlayer_UIPlayerIcon *)0x0) {
    UIListPlayer.UIPlayerIcon::SetParentEx(player,__this,method);
    if (__this->m_playerLst != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*uStack_14)(uStack_18,player);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_1c = 0x27e84f;
  iStack_20 = (int)register0x00000054 + -8;
  if (*(int *)(iVar1 + 0x50) == 0) {
    iVar1 = func_0x00e899f0();
    *(undefined1 *)(iVar1 + 0x4c) = extraout_r1;
    return;
  }
  func_0x00e97d5c(&uStack_28,0x17);
  (*(code *)*puStack_24)(uStack_28);
  return;
}



// void UIListPlayer__Clear (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x27a850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Clear(UIListPlayer *__this,void *method)

{
  int iVar1;
  undefined1 extraout_r1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_playerLst == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    *(undefined1 *)(iVar1 + 0x4c) = extraout_r1;
    return;
  }
  func_0x00e97d5c(&uStack_10,0x17);
  (*(code *)*puStack_c)(uStack_10);
  return;
}



// void UIListPlayer__SetSelection (UIListPlayer_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x27a874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::SetSelection(UIListPlayer *__this,int index,void *method)

{
  __this->m_selectIndex = (byte)index;
  return;
}



// void UIListPlayer__SetPlayerTexture (UIListPlayer_o* __this, int32_t listID, UnitUI_o* ui, RoomPlayer_o* player, const MethodInfo* method);
// RVA 0x27a87c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::SetPlayerTexture
               (UIListPlayer *__this,int listID,UnitUI *ui,RoomPlayer *player,void *method)

{
  RoomPlayer *__this_00;
  byte bVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  undefined4 extraout_r0;
  int iVar4;
  UIControl *__this_01;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIImage *extraout_r0_03;
  UIImage *extraout_r0_04;
  System_String *pSVar5;
  UIImage *extraout_r0_05;
  int iVar6;
  UIImage *extraout_r0_06;
  undefined4 extraout_r0_07;
  UIImage *extraout_r0_08;
  UIImage *extraout_r0_09;
  UIImage *extraout_r0_10;
  void *pvVar7;
  int extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  UIImage *__this_02;
  UIImage *unaff_r5;
  UIImage *pUVar8;
  UnityEngine_Rect UVar9;
  undefined1 auVar10 [16];
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  undefined1 auVar11 [16];
  UnityEngine_Rect __this_06;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float height;
  float height_00;
  float height_01;
  float height_02;
  void *pvVar12;
  void *pvVar13;
  UIImage *pUVar14;
  UIImage *pUVar15;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStackY_2b0;
  undefined4 uStackY_2ac;
  undefined4 uStackY_2a8;
  undefined4 uStackY_2a4;
  UIImage *pUStackY_2a0;
  UIImage *pUStackY_29c;
  undefined1 *puStackY_298;
  undefined4 uStackY_294;
  UIImage *in_stack_fffffd70;
  UIImage *pUStack_278;
  void *pvStack_270;
  void *pvStack_26c;
  UIImage *pUStack_268;
  UIImage *pUStack_264;
  undefined1 auStack_260 [20];
  void *pvStack_24c;
  UIImage *pUStack_248;
  UIImage *pUStack_244;
  undefined1 auStack_240 [20];
  void *pvStack_22c;
  float fStack_228;
  float fStack_224;
  void *pvStack_220;
  void *pvStack_21c;
  UIImage *pUStack_218;
  UIImage *pUStack_214;
  undefined1 auStack_210 [20];
  void *pvStack_1fc;
  UIImage *pUStack_1f8;
  UIImage *pUStack_1f4;
  undefined1 auStack_1f0 [20];
  void *pvStack_1dc;
  UIImage *pUStack_1d8;
  UIImage *pUStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  UIImage *pUStack_1c8;
  UIImage *pUStack_1c4;
  undefined1 auStack_1c0 [20];
  void *pvStack_1ac;
  UIImage *pUStack_1a8;
  UIImage *pUStack_1a4;
  undefined1 auStack_1a0 [20];
  void *pvStack_18c;
  UIImage *pUStack_188;
  UIImage *pUStack_184;
  void *pvStack_180;
  float fStack_17c;
  undefined1 auStack_178 [20];
  void *pvStack_164;
  UIImage *pUStack_160;
  UIImage *pUStack_15c;
  undefined1 auStack_158 [32];
  void *pvStack_138;
  void *pvStack_134;
  UIImage *pUStack_130;
  UIImage *pUStack_12c;
  void *pvStack_128;
  void *pvStack_124;
  UIImage *pUStack_120;
  UIImage *pUStack_11c;
  longlong lStack_118;
  UIImage *pUStack_110;
  UIImage *pUStack_10c;
  void *pvStack_108;
  void *pvStack_104;
  UIImage *pUStack_100;
  UIImage *pUStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  UIImage *pUStack_f0;
  UIImage *pUStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  UIImage *pUStack_e0;
  UIImage *pUStack_dc;
  longlong lStack_d8;
  UIImage *pUStack_d0;
  UIImage *pUStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  UIImage *pUStack_c0;
  UIImage *pUStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  UIImage *pUStack_b0;
  UIImage *pUStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  UIImage *pUStack_a0;
  UIImage *pUStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  UIImage *pUStack_90;
  UIImage *pUStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  UIImage *pUStack_80;
  UIImage *pUStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  UIImage *pUStack_70;
  UIImage *pUStack_6c;
  float fStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  if (cRam0141ee80 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141ee80 = '\x01';
  }
  pvVar12 = (void *)0x0;
  pvVar13 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pUVar14 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar15 = *(UIImage **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  lStack_d8 = ZEXT48(pvVar13) << 0x20;
  pUStack_cc = pUVar15;
  pUStack_d0 = pUVar14;
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  pvStack_108 = (void *)0x0;
  lStack_118 = ZEXT48(pvVar13) << 0x20;
  pUStack_10c = pUVar15;
  pUStack_110 = pUVar14;
  pvStack_128 = (void *)0x0;
  pvStack_138 = (void *)0x0;
  auStack_158._16_8_ = ZEXT48(pvVar13) << 0x20;
  auStack_158._28_4_ = pUVar15;
  auStack_158._24_4_ = pUVar14;
  pvStack_78 = (void *)0x0;
  pvStack_134 = pvVar13;
  pUStack_130 = pUVar14;
  pUStack_12c = pUVar15;
  pvStack_124 = pvVar13;
  pUStack_120 = pUVar14;
  pUStack_11c = pUVar15;
  pvStack_104 = pvVar13;
  pUStack_100 = pUVar14;
  pUStack_fc = pUVar15;
  pvStack_f4 = pvVar13;
  pUStack_f0 = pUVar14;
  pUStack_ec = pUVar15;
  pvStack_e4 = pvVar13;
  pUStack_e0 = pUVar14;
  pUStack_dc = pUVar15;
  pvStack_c4 = pvVar13;
  pUStack_c0 = pUVar14;
  pUStack_bc = pUVar15;
  pvStack_b4 = pvVar13;
  pUStack_b0 = pUVar14;
  pUStack_ac = pUVar15;
  pvStack_a4 = pvVar13;
  pUStack_a0 = pUVar14;
  pUStack_9c = pUVar15;
  pvStack_94 = pvVar13;
  pUStack_90 = pUVar14;
  pUStack_8c = pUVar15;
  pvStack_84 = pvVar13;
  pUStack_80 = pUVar14;
  pUStack_7c = pUVar15;
  pvStack_74 = pvVar13;
  pUStack_70 = pUVar14;
  pUStack_6c = pUVar15;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar3->vUI;
  }
  __this_02 = (UIImage *)&pvStack_78;
  if (pRVar3 != (Res2DManager *)0x0 && unaff_r5 != (UIImage *)0x0) {
    if ((uint)unaff_r5->m_Id < 0x1c) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar8 = unaff_r5[2].monitor;
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar3->vUI;
    }
    if (pRVar3 != (Res2DManager *)0x0 && unaff_r5 != (UIImage *)0x0) {
      if ((uint)unaff_r5->m_Id < 0xf) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->m_playerLst != (void *)0x0) {
        unaff_r5 = (UIImage *)unaff_r5[1].m_Id;
        func_0x00e97d5c(&fStack_68,0x1f);
        uVar17 = (*(code *)*puStack_64)(fStack_68,listID);
        pvVar7 = (void *)((ulonglong)uVar17 >> 0x20);
        iVar4 = (int)uVar17;
        if (iVar4 != 0) {
          pvVar7 = *(void **)(iVar4 + 0x3c);
          pUStack_278 = pUVar8;
        }
        if (iVar4 != 0 && pvVar7 != (void *)0x0) {
          UVar9 = UIImage::get_Rect((UIImage *)auStack_158,pvVar7);
          pvStack_78 = (void *)auStack_158._0_4_;
          pvStack_74 = (void *)auStack_158._4_4_;
          pUStack_70 = (UIImage *)auStack_158._8_4_;
          pUStack_6c = (UIImage *)auStack_158._12_4_;
          UnityEngine.Rect::get_width(UVar9,(UIImage *)&pvStack_78);
          uVar17 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0xc28c0000);
          uVar16 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar17,2);
          if (__this->m_playerLst != (void *)0x0) {
            func_0x00e97d5c(&fStack_68,0x1f);
            iVar4 = (*(code *)*puStack_64)(fStack_68,listID);
            __this_01 = (UIControl *)0x0;
            if (iVar4 != 0) {
              __this_01 = *(UIControl **)(iVar4 + 0x40);
            }
            if ((iVar4 != 0 && __this_01 != (UIControl *)0x0) &&
               (UIControl::set_Visible(__this_01,true,(void *)0x0),
               __this->m_playerLst != (void *)0x0)) {
              func_0x00e97d5c(&fStack_68,0x1f);
              uVar18 = (*(code *)*puStack_64)(fStack_68,listID);
              iVar4 = (int)uVar18;
              __this_00 = (RoomPlayer *)((ulonglong)uVar18 >> 0x20);
              if (iVar4 != 0) {
                __this_00 = player;
              }
              if (iVar4 != 0 && __this_00 != (RoomPlayer *)0x0) {
                pUVar8 = *(UIImage **)(iVar4 + 0x40);
                __this_02 = (UIImage *)0x0;
                bVar1 = RoomPlayer::get_RankID(__this_00,(void *)0x0);
                if (pUVar8 != (UIImage *)0x0) {
                  in_stack_fffffd70 = (UIImage *)0x0;
                  UIImage::SetTexture(pUVar8,(UnitUI *)unaff_r5,0,bVar1 + 0x15,(void *)0x0);
                  if (__this->m_playerLst != (void *)0x0) {
                    func_0x00e97d5c(&fStack_68,0x1f);
                    iVar4 = (*(code *)*puStack_64)(fStack_68,listID);
                    pvVar7 = extraout_r2;
                    if (iVar4 != 0) {
                      pvVar7 = __this->m_playerLst;
                    }
                    if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                      unaff_r5 = *(UIImage **)(iVar4 + 0x40);
                      func_0x00e97d5c(&fStack_68,0x1f);
                      uVar18 = (*(code *)*puStack_64)(fStack_68,listID);
                      pvVar7 = (void *)((ulonglong)uVar18 >> 0x20);
                      iVar4 = (int)uVar18;
                      if (iVar4 != 0) {
                        pvVar7 = *(void **)(iVar4 + 0x3c);
                      }
                      if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                        UVar9 = UIImage::get_Rect((UIImage *)(auStack_178 + 0x10),pvVar7);
                        pvStack_88 = (void *)auStack_178._16_4_;
                        pvStack_84 = pvStack_164;
                        pUStack_80 = pUStack_160;
                        pUStack_7c = pUStack_15c;
                        UnityEngine.Rect::get_height(UVar9,&pvStack_88);
                        if (__this->m_playerLst != (void *)0x0) {
                          func_0x00e97d5c(&fStack_68,0x1f);
                          uVar18 = (*(code *)*puStack_64)(fStack_68,listID);
                          pvVar7 = (void *)((ulonglong)uVar18 >> 0x20);
                          iVar4 = (int)uVar18;
                          if (iVar4 != 0) {
                            pvVar7 = *(void **)(iVar4 + 0x3c);
                          }
                          if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                            __this_02 = (UIImage *)0x0;
                            UVar9 = UIImage::get_Rect((UIImage *)auStack_178,pvVar7);
                            pvStack_98 = (void *)auStack_178._0_4_;
                            pvStack_94 = (void *)auStack_178._4_4_;
                            pUStack_90 = (UIImage *)auStack_178._8_4_;
                            pUStack_8c = (UIImage *)auStack_178._12_4_;
                            UnityEngine.Rect::get_height(UVar9,&pvStack_98);
                            auVar10._0_8_ =
                                 (UnityEngine_Vector2)
                                 FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                                                0xc1200000c1200000,2);
                            fStack_17c = 0.0;
                            auVar10._8_8_ =
                                 FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                                0xc1200000c1200000,2);
                            pvStack_180 = (void *)0x0;
                            UnityEngine.Vector2::_ctor
                                      (auVar10._0_8_,(float)auVar10._8_8_,
                                       (float)((ulonglong)auVar10._8_8_ >> 0x20),&pvStack_180);
                            if ((unaff_r5 != (UIImage *)0x0) &&
                               (UIImage::SetSize(unaff_r5,auVar10._0_8_,pvStack_180),
                               __this->m_playerLst != (void *)0x0)) {
                              func_0x00e97d5c(&fStack_68,0x1f);
                              iVar4 = (*(code *)*puStack_64)(fStack_68,listID);
                              pvVar7 = extraout_r2_00;
                              if (iVar4 != 0) {
                                pvVar7 = __this->m_playerLst;
                              }
                              if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                                __this_02 = *(UIImage **)(iVar4 + 0x40);
                                func_0x00e97d5c(&fStack_68,0x1f);
                                uVar18 = (*(code *)*puStack_64)(fStack_68,listID);
                                pvVar7 = (void *)((ulonglong)uVar18 >> 0x20);
                                iVar4 = (int)uVar18;
                                if (iVar4 != 0) {
                                  pvVar7 = *(void **)(iVar4 + 0x3c);
                                }
                                if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                                  unaff_r5 = (UIImage *)(auStack_1a0 + 0x10);
                                  UVar9 = UIImage::get_Rect(unaff_r5,pvVar7);
                                  pvStack_a8 = (void *)auStack_1a0._16_4_;
                                  pvStack_a4 = pvStack_18c;
                                  pUStack_a0 = pUStack_188;
                                  pUStack_9c = pUStack_184;
                                  UnityEngine.Rect::get_x(UVar9,&pvStack_a8);
                                  if (__this->m_playerLst != (void *)0x0) {
                                    func_0x00e97d5c(&fStack_68,0x1f);
                                    uVar18 = (*(code *)*puStack_64)(fStack_68,listID);
                                    pvVar7 = (void *)((ulonglong)uVar18 >> 0x20);
                                    iVar4 = (int)uVar18;
                                    if (iVar4 != 0) {
                                      pvVar7 = *(void **)(iVar4 + 0x3c);
                                    }
                                    if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                                      UVar9 = UIImage::get_Rect((UIImage *)auStack_1a0,pvVar7);
                                      pvStack_b8 = (void *)auStack_1a0._0_4_;
                                      pvStack_b4 = (void *)auStack_1a0._4_4_;
                                      pUStack_b0 = (UIImage *)auStack_1a0._8_4_;
                                      pUStack_ac = (UIImage *)auStack_1a0._12_4_;
                                      UnityEngine.Rect::get_width(UVar9,&pvStack_b8);
                                      unaff_r5 = extraout_r0_03;
                                      if (__this->m_playerLst != (void *)0x0) {
                                        func_0x00e97d5c(&fStack_68,0x1f);
                                        uVar18 = (*(code *)*puStack_64)(fStack_68,listID);
                                        pvVar7 = (void *)((ulonglong)uVar18 >> 0x20);
                                        iVar4 = (int)uVar18;
                                        if (iVar4 != 0) {
                                          pvVar7 = *(void **)(iVar4 + 0x3c);
                                        }
                                        if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                                          UVar9 = UIImage::get_Rect((UIImage *)(auStack_1c0 + 0x10),
                                                                    pvVar7);
                                          pvStack_c8 = (void *)auStack_1c0._16_4_;
                                          pvStack_c4 = pvStack_1ac;
                                          pUStack_c0 = pUStack_1a8;
                                          pUStack_bc = pUStack_1a4;
                                          UnityEngine.Rect::get_y(UVar9,&pvStack_c8);
                                          if (__this->m_playerLst != (void *)0x0) {
                                            func_0x00e97d5c(&fStack_68,0x1f);
                                            uVar18 = (*(code *)*puStack_64)(fStack_68,listID);
                                            pvVar7 = (void *)((ulonglong)uVar18 >> 0x20);
                                            iVar4 = (int)uVar18;
                                            if (iVar4 != 0) {
                                              pvVar7 = *(void **)(iVar4 + 0x3c);
                                            }
                                            if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                                              unaff_r5 = (UIImage *)auStack_1c0;
                                              UVar9 = UIImage::get_Rect(unaff_r5,pvVar7);
                                              uVar18 = FloatVectorAdd(CONCAT44(extraout_r0_02,
                                                                               extraout_r0_02),
                                                                      CONCAT44(extraout_r0_03,
                                                                               extraout_r0_03),2);
                                              lStack_d8 = auStack_1c0._0_8_;
                                              pUStack_d0 = (UIImage *)auStack_1c0._8_4_;
                                              pUStack_cc = (UIImage *)auStack_1c0._12_4_;
                                              uVar17 = FloatVectorAdd(uVar18,uVar17,2);
                                              uVar17 = FloatVectorAdd(uVar17,0xc1200000c1200000,2);
                                              UVar9.m_XMin = UnityEngine.Rect::get_height
                                                                       (UVar9,&lStack_d8);
                                              UVar9.m_YMin = (float)extraout_var._0_4_;
                                              UVar9.m_Width = (float)extraout_var._4_4_;
                                              UVar9.m_Height = (float)extraout_var._8_4_;
                                              in_stack_fffffd70 = extraout_r0_04;
                                              pvStack_1d0 = pvVar12;
                                              pvStack_1cc = pvVar13;
                                              pUStack_1c8 = pUVar14;
                                              pUStack_1c4 = pUVar15;
                                              UnityEngine.Rect::_ctor
                                                        (UVar9,left,top,width,height,&pvStack_1d0);
                                              if ((__this_02 != (UIImage *)0x0) &&
                                                 (in_stack_fffffd70 = pUStack_1c4,
                                                 UIImage::set_Rect(__this_02,UVar9,pvStack_1d0),
                                                 __this->m_playerLst != (void *)0x0)) {
                                                func_0x00e97d5c(&fStack_68,0x1f);
                                                unaff_r5 = (UIImage *)
                                                           (*(code *)*puStack_64)(fStack_68,listID);
                                                pSVar5 = RoomPlayer::getPlayerName
                                                                   (__this_00,(void *)0x0);
                                                pvVar7 = extraout_r2_01;
                                                if (unaff_r5 != (UIImage *)0x0) {
                                                  unaff_r5[1].m_Parent = pSVar5;
                                                  pvVar7 = __this->m_playerLst;
                                                }
                                                if (unaff_r5 != (UIImage *)0x0 &&
                                                    pvVar7 != (void *)0x0) {
                                                  func_0x00e97d5c(&fStack_68,0x1f);
                                                  iVar4 = (*(code *)*puStack_64)(fStack_68,listID);
                                                  if (__this->m_playerLst != (void *)0x0) {
                                                    func_0x00e97d5c(&fStack_68,0x1f);
                                                    uVar18 = (*(code *)*puStack_64)
                                                                       (fStack_68,listID);
                                                    pvVar7 = (void *)((ulonglong)uVar18 >> 0x20);
                                                    iVar6 = (int)uVar18;
                                                    if (iVar6 != 0) {
                                                      pvVar7 = *(void **)(iVar6 + 0x3c);
                                                    }
                                                    if (iVar6 != 0 && pvVar7 != (void *)0x0) {
                                                      UVar9 = UIImage::get_Rect((UIImage *)
                                                                                (auStack_1f0 + 0x10)
                                                                                ,pvVar7);
                                                      pvStack_e8 = (void *)auStack_1f0._16_4_;
                                                      pvStack_e4 = pvStack_1dc;
                                                      pUStack_e0 = pUStack_1d8;
                                                      pUStack_dc = pUStack_1d4;
                                                      UnityEngine.Rect::get_x(UVar9,&pvStack_e8);
                                                      unaff_r5 = (UIImage *)PTR_DAT_0127ccd8;
                                                      iVar6 = *(int *)PTR_DAT_0127ccd8;
                                                      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar6 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar6 = *(int *)unaff_r5;
                                                      }
                                                      __this_02 = extraout_r0_05;
                                                      if (__this->m_playerLst != (void *)0x0) {
                                                        uVar2 = *(undefined4 *)
                                                                 (*(int *)(iVar6 + 0x50) + 0xc);
                                                        func_0x00e97d5c(&fStack_68,0x1f);
                                                        uVar18 = (*(code *)*puStack_64)
                                                                           (fStack_68,listID);
                                                        pvVar7 = (void *)((ulonglong)uVar18 >> 0x20)
                                                        ;
                                                        iVar6 = (int)uVar18;
                                                        if (iVar6 != 0) {
                                                          pvVar7 = *(void **)(iVar6 + 0x3c);
                                                        }
                                                        __this_02 = extraout_r0_05;
                                                        if (iVar6 != 0 && pvVar7 != (void *)0x0) {
                                                          UVar9 = UIImage::get_Rect((UIImage *)
                                                                                    auStack_1f0,
                                                                                    pvVar7);
                                                          pvStack_f8 = (void *)auStack_1f0._0_4_;
                                                          pvStack_f4 = (void *)auStack_1f0._4_4_;
                                                          pUStack_f0 = (UIImage *)auStack_1f0._8_4_;
                                                          pUStack_ec = (UIImage *)auStack_1f0._12_4_
                                                          ;
                                                          UnityEngine.Rect::get_y(UVar9,&pvStack_f8)
                                                          ;
                                                          __this_02 = extraout_r0_05;
                                                          unaff_r5 = extraout_r0_06;
                                                          if (__this->m_playerLst != (void *)0x0) {
                                                            func_0x00e97d5c(&fStack_68,0x1f);
                                                            uVar18 = (*(code *)*puStack_64)
                                                                               (fStack_68,listID);
                                                            pvVar7 = (void *)((ulonglong)uVar18 >>
                                                                             0x20);
                                                            iVar6 = (int)uVar18;
                                                            if (iVar6 != 0) {
                                                              pvVar7 = *(void **)(iVar6 + 0x3c);
                                                            }
                                                            __this_02 = extraout_r0_05;
                                                            if (iVar6 != 0 && pvVar7 != (void *)0x0)
                                                            {
                                                              UVar9 = UIImage::get_Rect((UIImage *)
                                                                                        (auStack_210
                                                                                        + 0x10),
                                                  pvVar7);
                                                  pvStack_108 = (void *)auStack_210._16_4_;
                                                  pvStack_104 = pvStack_1fc;
                                                  pUStack_100 = pUStack_1f8;
                                                  pUStack_fc = pUStack_1f4;
                                                  UnityEngine.Rect::get_height(UVar9,&pvStack_108);
                                                  __this_02 = extraout_r0_05;
                                                  if (__this->m_playerLst != (void *)0x0) {
                                                    func_0x00e97d5c(&fStack_68,0x1f);
                                                    uVar18 = (*(code *)*puStack_64)
                                                                       (fStack_68,listID);
                                                    pvVar7 = (void *)((ulonglong)uVar18 >> 0x20);
                                                    iVar6 = (int)uVar18;
                                                    if (iVar6 != 0) {
                                                      pvVar7 = *(void **)(iVar6 + 0x3c);
                                                    }
                                                    __this_02 = extraout_r0_05;
                                                    if (iVar6 != 0 && pvVar7 != (void *)0x0) {
                                                      FloatVectorAdd(uVar16,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),0xc2480000),2);
                                                  UVar9 = UIImage::get_Rect((UIImage *)auStack_210,
                                                                            pvVar7);
                                                  __this_03._4_12_ = UVar9._4_12_;
                                                  __this_03.m_XMin = 50.0;
                                                  uVar16 = FloatVectorSub(CONCAT44((int)((ulonglong)
                                                                                         uVar17 >>
                                                                                        0x20),uVar2)
                                                                          ,CONCAT44(extraout_r0_06,
                                                                                    extraout_r0_06),
                                                                          2,0x20);
                                                  uVar17 = FloatVectorAdd(CONCAT44(extraout_r0_05,
                                                                                   extraout_r0_05),
                                                                          __this_03._0_8_,2);
                                                  lStack_118 = auStack_210._0_8_;
                                                  pUStack_110 = (UIImage *)auStack_210._8_4_;
                                                  pUStack_10c = (UIImage *)auStack_210._12_4_;
                                                  FloatVectorSub(uVar16,CONCAT44(extraout_r0_07,
                                                                                 extraout_r0_07),2,
                                                                 0x20);
                                                  uVar17 = FloatVectorAdd(uVar17,0x41a0000041a00000,
                                                                          2);
                                                  FloatVectorAdd(uVar17,0x4120000041200000,2);
                                                  __this_04.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_03,&lStack_118);
                                                  __this_04.m_YMin = (float)extraout_var_00._0_4_;
                                                  __this_04.m_Width = (float)extraout_var_00._4_4_;
                                                  __this_04.m_Height = (float)extraout_var_00._8_4_;
                                                  pvStack_220 = pvVar12;
                                                  pvStack_21c = pvVar13;
                                                  pUStack_218 = pUVar14;
                                                  pUStack_214 = pUVar15;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_04,left_00,top_00,width_00,
                                                             height_00,&pvStack_220);
                                                  unaff_r5 = (UIImage *)(auStack_240 + 0x10);
                                                  in_stack_fffffd70 = pUStack_218;
                                                  UIConstant::GetRectForScreenAdaptived
                                                            (unaff_r5,__this_04,pUStack_214);
                                                  __this_02 = extraout_r0_08;
                                                  if (iVar4 != 0) {
                                                    *(undefined4 *)(iVar4 + 0x48) =
                                                         auStack_240._16_4_;
                                                    *(void **)(iVar4 + 0x4c) = pvStack_22c;
                                                    *(float *)(iVar4 + 0x50) = fStack_228;
                                                    *(float *)(iVar4 + 0x54) = fStack_224;
                                                    __this_02 = pUStack_278;
                                                    if (__this->m_playerLst != (void *)0x0) {
                                                      func_0x00e97d5c(&fStack_68,0x1f);
                                                      iVar4 = (*(code *)*puStack_64)
                                                                        (fStack_68,listID);
                                                      pUVar8 = (UIImage *)0x0;
                                                      if (iVar4 != 0) {
                                                        pUVar8 = *(UIImage **)(iVar4 + 0x58);
                                                      }
                                                      if (iVar4 != 0 && pUVar8 != (UIImage *)0x0) {
                                                        in_stack_fffffd70 = (UIImage *)0x0;
                                                        UIImage::SetTexture(pUVar8,(UnitUI *)
                                                                                   pUStack_278,0,
                                                                            listID,(void *)0x0);
                                                        if (__this->m_playerLst != (void *)0x0) {
                                                          func_0x00e97d5c(&fStack_68,0x1f);
                                                          iVar4 = (*(code *)*puStack_64)
                                                                            (fStack_68,listID);
                                                          pvVar7 = extraout_r2_02;
                                                          if (iVar4 != 0) {
                                                            pvVar7 = __this->m_playerLst;
                                                          }
                                                          if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                                                            pUVar8 = *(UIImage **)(iVar4 + 0x58);
                                                            func_0x00e97d5c(&fStack_68,0x1f);
                                                            uVar17 = (*(code *)*puStack_64)
                                                                               (fStack_68,listID);
                                                            pvVar7 = (void *)((ulonglong)uVar17 >>
                                                                             0x20);
                                                            iVar4 = (int)uVar17;
                                                            if (iVar4 != 0) {
                                                              pvVar7 = *(void **)(iVar4 + 0x3c);
                                                            }
                                                            if (iVar4 != 0 && pvVar7 != (void *)0x0)
                                                            {
                                                              UVar9 = UIImage::get_Rect((UIImage *)
                                                                                        auStack_240,
                                                                                        pvVar7);
                                                              pvStack_128 = (void *)auStack_240.
                                                                                    _0_4_;
                                                              pvStack_124 = (void *)auStack_240.
                                                                                    _4_4_;
                                                              pUStack_120 = (UIImage *)
                                                                            auStack_240._8_4_;
                                                              pUStack_11c = (UIImage *)
                                                                            auStack_240._12_4_;
                                                              UnityEngine.Rect::get_x
                                                                        (UVar9,&pvStack_128);
                                                              unaff_r5 = extraout_r0_09;
                                                              if (__this->m_playerLst != (void *)0x0
                                                                 ) {
                                                                func_0x00e97d5c(&fStack_68,0x1f);
                                                                uVar17 = (*(code *)*puStack_64)
                                                                                   (fStack_68,listID
                                                                                   );
                                                                pvVar7 = (void *)((ulonglong)uVar17
                                                                                 >> 0x20);
                                                                iVar4 = (int)uVar17;
                                                                if (iVar4 != 0) {
                                                                  pvVar7 = *(void **)(iVar4 + 0x3c);
                                                                }
                                                                if (iVar4 != 0 &&
                                                                    pvVar7 != (void *)0x0) {
                                                                  UVar9 = UIImage::get_Rect((UIImage
                                                                                             *)(
                                                  auStack_260 + 0x10),pvVar7);
                                                  pvStack_138 = (void *)auStack_260._16_4_;
                                                  pvStack_134 = pvStack_24c;
                                                  pUStack_130 = pUStack_248;
                                                  pUStack_12c = pUStack_244;
                                                  UnityEngine.Rect::get_y(UVar9,&pvStack_138);
                                                  if (__this->m_playerLst != (void *)0x0) {
                                                    func_0x00e97d5c(&fStack_68,0x1f);
                                                    uVar17 = (*(code *)*puStack_64)
                                                                       (fStack_68,listID);
                                                    pvVar7 = (void *)((ulonglong)uVar17 >> 0x20);
                                                    iVar4 = (int)uVar17;
                                                    if (iVar4 != 0) {
                                                      pvVar7 = *(void **)(iVar4 + 0x3c);
                                                    }
                                                    if (iVar4 != 0 && pvVar7 != (void *)0x0) {
                                                      unaff_r5 = (UIImage *)0x0;
                                                      UVar9 = UIImage::get_Rect((UIImage *)
                                                                                auStack_260,pvVar7);
                                                      FloatVectorAdd(CONCAT44(extraout_r0_09,
                                                                              extraout_r0_09),
                                                                     0x41a0000041a00000,2);
                                                      auStack_158._16_8_ = auStack_260._0_8_;
                                                      auStack_158._24_8_ = auStack_260._8_8_;
                                                      __this_05.m_XMin =
                                                           UnityEngine.Rect::get_height
                                                                     (UVar9,auStack_158 + 0x10);
                                                      __this_05.m_YMin =
                                                           (float)extraout_var_01._0_4_;
                                                      __this_05.m_Width =
                                                           (float)extraout_var_01._4_4_;
                                                      __this_05.m_Height =
                                                           (float)extraout_var_01._8_4_;
                                                      in_stack_fffffd70 = extraout_r0_10;
                                                      pvStack_270 = pvVar12;
                                                      pvStack_26c = pvVar13;
                                                      pUStack_268 = pUVar14;
                                                      pUStack_264 = pUVar15;
                                                      UnityEngine.Rect::_ctor
                                                                (__this_05,left_01,top_01,width_01,
                                                                 height_01,&pvStack_270);
                                                      __this_02 = extraout_r0_10;
                                                      if (pUVar8 != (UIImage *)0x0) {
                                                        UIImage::set_Rect(pUVar8,__this_05,
                                                                          pvStack_270);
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
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  iVar4 = -extraout_r1;
  uStackY_294 = 0x27f017;
  uStackY_2ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_2a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_2a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar11._4_12_ = extraout_var_02;
  auVar11._0_4_ = in_stack_fffffd70;
  uStackY_2b0 = 0;
  __this_06._0_8_ = auVar11._0_8_;
  __this_06._8_8_ = extraout_var_02._4_8_;
  pUStackY_2a0 = __this_02;
  pUStackY_29c = unaff_r5;
  puStackY_298 = auStack_60 + 0x58;
  UnityEngine.Rect::_ctor(__this_06,left_02,top_02,width_02,height_02,&uStackY_2b0);
  *(undefined4 *)(iVar4 + 0x3c) = uStackY_2b0;
  *(undefined4 *)(iVar4 + 0x40) = uStackY_2ac;
  *(undefined4 *)(iVar4 + 0x44) = uStackY_2a8;
  *(undefined4 *)(iVar4 + 0x48) = uStackY_2a4;
  return;
}



// void UIListPlayer__SetClipRect (UIListPlayer_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x27b01c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::SetClipRect
               (UIListPlayer *__this,float x,float y,float width,float height,void *method)

{
  UnityEngine_Rect __this_00;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  undefined4 in_stack_00000000;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_14 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_20 = 0.0;
  __this_00.m_YMin = y;
  __this_00.m_XMin = (float)in_stack_00000000;
  __this_00.m_Width = width;
  __this_00.m_Height = height;
  UnityEngine.Rect::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&fStack_20);
  (__this->m_showRect).m_XMin = fStack_20;
  (__this->m_showRect).m_YMin = fStack_1c;
  (__this->m_showRect).m_Width = fStack_18;
  (__this->m_showRect).m_Height = fStack_14;
  return;
}



// void UIListPlayer__Draw (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x27b054

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Draw(UIListPlayer *__this,void *method)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  void *method_00;
  int iVar6;
  undefined8 uVar7;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  UIPanelX *pUStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  uVar7 = CONCAT44(method,__this);
  if (__this->m_playerLst != (void *)0x0) {
    iVar6 = 0;
    do {
      func_0x00e97d5c(&iStack_1c,0x14);
      iVar3 = (*(code *)*puStack_18)(iStack_1c);
      if (iVar3 <= iVar6) goto LAB_0027f0ae;
      if (__this->m_playerLst == (void *)0x0) goto LAB_0027f0ce;
      func_0x00e97d5c(&iStack_1c,0x1f);
      iVar3 = (*(code *)*puStack_18)(iStack_1c,iVar6);
      if (iVar3 == 0) goto LAB_0027f0ce;
      func_0x00e97d5c(&iStack_1c,5);
      uVar7 = (*(code *)*puStack_18)(iStack_1c);
      iVar6 = iVar6 + 1;
    } while (__this->m_playerLst != (void *)0x0);
  }
  func_0x00e899f0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
LAB_0027f0ae:
  if (__this->m_decorate != (UIImage *)0x0) {
    func_0x00e97d5c(&iStack_1c,5);
    (*(code *)*puStack_18)(iStack_1c);
    UIPanelX::Draw((UIPanelX *)__this,(void *)0x0);
    return;
  }
LAB_0027f0ce:
  pUStack_b8 = (UIPanelX *)func_0x00e899f0();
  cVar1 = cRam0141ee84;
  uStack_20 = 0x27f0d3;
  ppiStack_94 = &piStack_24;
  puStack_8c = (undefined1 *)&puStack_f0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125bbe4;
  puStack_90 = &UNK_0027f24d;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46c);
    *(undefined4 *)PTR_DAT_0127f394 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000026a);
    *(undefined4 *)PTR_DAT_0127f41c = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000026b);
    *(undefined4 *)PTR_DAT_0127f344 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000026c);
    *(undefined4 *)PTR_DAT_0127f2f4 = uVar4;
    cRam0141ee84 = '\x01';
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  uStack_b0 = 0xffffffff;
  UIPanelX::Destory(pUStack_b8,(void *)0x0);
  method_00 = (void *)pUStack_b8[1].m_Rect.m_YMin;
  if (method_00 == (void *)0x0) {
LAB_0027f2f2:
    if (pUStack_b8[1].m_Rect.m_Width != 0.0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_c0,7);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
    }
    __Unwind_SjLj_Unregister(auStack_b4);
    return;
  }
  uStack_b0 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,method_00);
  puStack_ec = (undefined4 *)PTR_DAT_0127f2f4;
  puStack_f0 = (undefined4 *)PTR_DAT_0127f344;
  while( true ) {
    uStack_b0 = 3;
    bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_d8,(void *)*puStack_ec);
    if (!bVar2) break;
    uStack_b0 = 4;
    pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_d8,(void *)*puStack_f0);
    if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_b0 = 1;
      func_0x00e97d5c(&uStack_c8,7);
      uStack_b0 = 2;
      (*(code *)*puStack_c4)(uStack_c8);
    }
  }
  uStack_e8 = uStack_d8;
  uStack_e4 = uStack_d4;
  uStack_e0 = uStack_d0;
  uStack_dc = uStack_cc;
  uStack_b0 = 0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f394);
  if (iVar6 == 0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
    uStack_b0 = 0xffffffff;
    func_0x00237844(0);
  }
  else {
    uStack_b0 = 0xffffffff;
    func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_b0 = 0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0);
    if (pUStack_b8[1].m_Rect.m_YMin != 0.0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d5c(&uStack_c0,0x17);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      goto LAB_0027f2f2;
    }
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// void UIListPlayer__Destory (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x27b0d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Destory(UIListPlayer *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  UIListPlayer *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141ee84;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125bbe4;
  puStack_70 = &UNK_0027f24d;
  pUStack_98 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x46c);
    *(undefined4 *)PTR_DAT_0127f394 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000026a);
    *(undefined4 *)PTR_DAT_0127f41c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000026b);
    *(undefined4 *)PTR_DAT_0127f344 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000026c);
    *(undefined4 *)PTR_DAT_0127f2f4 = uVar3;
    cRam0141ee84 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory((UIPanelX *)pUStack_98,(void *)0x0);
  if (pUStack_98->m_playerLst == (void *)0x0) {
LAB_0027f2f2:
    if (pUStack_98->m_decorate != (UIImage *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,7);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_playerLst);
  puStack_cc = (undefined4 *)PTR_DAT_0127f2f4;
  puStack_d0 = (undefined4 *)PTR_DAT_0127f344;
  while( true ) {
    uStack_90 = 3;
    bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,(void *)*puStack_cc);
    if (!bVar2) break;
    uStack_90 = 4;
    pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_b8,(void *)*puStack_d0);
    if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,7);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8);
    }
  }
  uStack_c8 = uStack_b8;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f394);
  if (iVar5 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00237844(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (pUStack_98->m_playerLst != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_0027f2f2;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// void UIListPlayer__Update (UIListPlayer_o* __this, const MethodInfo* method);
// RVA 0x27b364

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::Update(UIListPlayer *__this,void *method)

{
  return;
}



// bool UIListPlayer__HandleInput (UIListPlayer_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x27b368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIListPlayer::HandleInput(UIListPlayer *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  int iVar7;
  int iVar8;
  void *__this_00;
  UIControl *__this_01;
  uint uVar9;
  int iVar10;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  float in_stack_fffffef0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  UIListPlayer *pUStack_bc;
  undefined1 auStack_b8 [4];
  uint uStack_b4;
  undefined *puStack_a0;
  undefined *puStack_9c;
  int iStack_98;
  undefined *puStack_94;
  undefined1 *puStack_90;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  
  iStack_98 = (int)register0x00000054 + -8;
  puStack_90 = auStack_b8 + -0x58;
  fStack_70 = touch.deltaTime;
  iStack_6c = touch.tapCount;
  iStack_68 = touch.phase;
  fStack_74 = touch.deltaPosition.y;
  fStack_78 = touch.deltaPosition.x;
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar11 = 0x141ee88;
  uVar9 = (uint)bRam0141ee88;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_9c = &UNK_0125bbf8;
  puStack_94 = &UNK_0027f54f;
  pUStack_bc = __this;
  iStack_84 = touch.fingerId;
  fStack_80 = touch.position.x;
  fStack_7c = touch.position.y;
  __Unwind_SjLj_Register(auStack_b8);
  if (uVar9 == 0) {
    uStack_b4 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x46c);
    *(undefined4 *)PTR_DAT_0127f394 = uVar5;
    uStack_b4 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_b4 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000026a);
    *(undefined4 *)PTR_DAT_0127f41c = uVar5;
    uStack_b4 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000026b);
    *(undefined4 *)PTR_DAT_0127f344 = uVar5;
    uStack_b4 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000026c);
    *(undefined4 *)PTR_DAT_0127f2f4 = uVar5;
    bRam0141ee88 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pUStack_bc->m_playerLst == (void *)0x0) {
    uStack_b4 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pUStack_bc->m_playerLst);
    puVar2 = PTR_DAT_0127f344;
    puVar1 = PTR_DAT_0127f2f4;
    do {
      uStack_b4 = 4;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,*(void **)puVar1);
      if (!bVar3) goto LAB_0027f64e;
      uStack_b4 = 5;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_dc,*(void **)puVar2);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b4 = 1;
        func_0x00e899f0();
      }
      uStack_b4 = 2;
      func_0x00e97d5c(&uStack_cc,8);
      uStack_b4 = 3;
      in_stack_fffffef0 = fStack_78;
      iVar7 = (*(code *)*puStack_c8)(uStack_cc,iStack_84,fStack_80,fStack_7c);
    } while (iVar7 == 0);
    bVar3 = true;
    iVar7 = 0x59;
    while( true ) {
      uVar11 = 0;
      uVar9 = 0xffffffff;
      uStack_b4 = 0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f394);
      if (iVar8 == 0) break;
      uStack_b4 = 0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b4 = 0xffffffff;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar7 == 0x49) || (iVar7 != 0x59)) {
        touch_00.position.x = fStack_80;
        touch_00.fingerId = iStack_84;
        touch_00.position.y = fStack_7c;
        uStack_b4 = 0xffffffff;
        touch_00.deltaPosition.y = fStack_74;
        touch_00.deltaPosition.x = fStack_78;
        touch_00.deltaTime = fStack_70;
        touch_00.tapCount = iStack_6c;
        touch_00.phase = iStack_68;
        in_stack_fffffef0 = fStack_78;
        bVar3 = UIPanelX::HandleInput((UIPanelX *)pUStack_bc,touch_00,(void *)0x0);
      }
      __Unwind_SjLj_Unregister(auStack_b8);
      if (*(int *)PTR____stack_chk_guard_0127c00c == uStack_64) {
        return bVar3;
      }
      ___stack_chk_fail();
LAB_0027f64e:
      iVar7 = 0x49;
      bVar3 = false;
    }
  }
  uStack_b4 = uVar9;
  func_0x00e899f0();
  uStack_b4 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_b4 = 0xffffffff;
  uVar12 = func_0x00237844(uVar11);
  __this_01 = (UIControl *)((ulonglong)uVar12 >> 0x20);
  iVar7 = (int)uVar12;
  if (cRam0141ee8c == '\0') {
    uVar11 = func_0x00e8e7f8(0x150,__this_01,*(int *)(iVar7 + 4) << 5);
    *(undefined4 *)PTR_DAT_0127d394 = uVar11;
    cRam0141ee8c = '\x01';
  }
  if (__this_01 != (UIControl *)0x0) {
    iVar10 = *(int *)(iVar7 + 0x10);
    iVar8 = UIControl::get_Id(__this_01,(void *)0x0);
    if (iVar10 != 0) {
      func_0x00e97d9c(&uStack_134,1,*(undefined4 *)PTR_DAT_0127d394,iVar10);
      uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      uVar4 = (*(code *)*puStack_130)
                        ((int)uVar12,uStack_134,iVar7 + 8,0,(int)uVar12,in_stack_fffffef0,
                         puStack_130);
      return (bool)uVar4;
    }
  }
  uVar12 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar12 >> 0x20);
  __this_00 = (void *)uVar12;
  if (__this_00 == (void *)0x0) {
    func_0x00e899f0();
  }
  System.Object::_ctor(__this_00,(void *)0x0);
  iVar8 = *(int *)(iVar7 + 0xc);
  func_0x00e87108(iVar8);
  iVar7 = *(int *)(iVar7 + 0xc);
  UNRECOVERED_JUMPTABLE = *(code **)**(undefined4 **)(iVar8 + 0x54);
  func_0x00e87108(iVar7);
                    /* WARNING: Could not recover jumptable at 0x0027f762. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*UNRECOVERED_JUMPTABLE)(__this_00,10,0,**(undefined4 **)(iVar7 + 0x54));
  return (bool)uVar4;
}



// void UIListPlayer__HandleEvent (UIListPlayer_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x27b694

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListPlayer::HandleEvent
               (UIListPlayer *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141ee8c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee8c = '\x01';
  }
  if (control != (UIControl *)0x0) {
    pvVar3 = __this->m_Parent;
    iVar2 = UIControl::get_Id(control,(void *)0x0);
    if (pvVar3 != (void *)0x0) {
      func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394,pvVar3);
      uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      (*(code *)*puStack_20)((int)uVar5,uStack_24,__this,0,(int)uVar5,in_stack_00000000,puStack_20);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  pvVar3 = (void *)uVar5;
  if (pvVar3 == (void *)0x0) {
    func_0x00e899f0();
  }
  System.Object::_ctor(pvVar3,(void *)0x0);
  iVar4 = *(int *)(iVar2 + 0xc);
  func_0x00e87108(iVar4);
  iVar2 = *(int *)(iVar2 + 0xc);
  UNRECOVERED_JUMPTABLE = *(code **)**(undefined4 **)(iVar4 + 0x54);
  func_0x00e87108(iVar2);
                    /* WARNING: Could not recover jumptable at 0x0027f762. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(pvVar3,10,0,**(undefined4 **)(iVar2 + 0x54));
  return;
}



