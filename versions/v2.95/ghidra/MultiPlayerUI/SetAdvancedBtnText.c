// MultiPlayerUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiPlayerUI__SetAdvancedBtnText (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x1ede98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::SetAdvancedBtnText(MultiPlayerUI *__this,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  UITextButton *__this_00;
  Res2DManager *pRVar9;
  Lobby *__this_01;
  UIListRoom_UIRoomIcon *__this_02;
  UIImage *pUVar10;
  FrUIText *pFVar11;
  void *__this_03;
  int iVar12;
  Room *room;
  UnitUI *ui;
  float unaff_r4;
  void *pvVar13;
  float fVar14;
  float unaff_r6;
  UIListRoom *pUVar15;
  UITextButton *__this_04;
  int value;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar16;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  UnityEngine_Color in_q1;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined8 uVar17;
  undefined1 auStack_90 [28];
  float fStack_74;
  undefined1 auStack_70 [36];
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 *puStack_40;
  void *pvStack_3c;
  float fStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  fVar14 = 3.561234e-38;
  if (cRam0141e45c == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4db);
    *(undefined4 *)PTR_DAT_0127f148 = uVar7;
    uVar7 = func_0x00e8f1d0(0x4dc);
    in_q1.g = (float)extraout_var_02._0_4_;
    in_q1.b = (float)extraout_var_02._4_4_;
    in_q1.a = (float)extraout_var_02._8_4_;
    in_q1.r = extraout_s4;
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127f14c = uVar7;
    cRam0141e45c = '\x01';
  }
  puVar2 = PTR_DAT_0127ccd8;
  __this_04 = __this->detailSearchBtn;
  iVar8 = *(int *)PTR_DAT_0127ccd8;
  if (__this->m_advancedSearch == false) {
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q1.g = (float)extraout_var_04._0_4_;
      in_q1.b = (float)extraout_var_04._4_4_;
      in_q1.a = (float)extraout_var_04._8_4_;
      in_q1.r = extraout_s4_01;
      in_q0.g = (float)extraout_var_01._0_4_;
      in_q0.b = (float)extraout_var_01._4_4_;
      in_q0.a = (float)extraout_var_01._8_4_;
      iVar8 = *(int *)puVar2;
    }
    if (__this_04 != (UITextButton *)0x0) {
      iVar8 = *(int *)(iVar8 + 0x50);
      unaff_r6 = *(float *)(iVar8 + 0xf8);
      pvStack_34 = *(void **)(iVar8 + 0xfc);
      unaff_r4 = 0.0;
      uStack_30 = *(undefined4 *)(iVar8 + 0x100);
      uStack_2c = 0;
      fStack_38 = unaff_r6;
      UITextButton::SetText
                (__this_04,*(System_String **)PTR_DAT_0127d408,*(System_String **)PTR_DAT_0127f148,
                 in_q0,*(void **)(iVar8 + 0xf4));
      __this_00 = __this->detailSearchBtn;
      if (__this_00 != (UITextButton *)0x0) {
        iVar8 = *(int *)(*(int *)puVar2 + 0x50);
        pvStack_34 = *(void **)(iVar8 + 0xf4);
        uStack_30 = *(undefined4 *)(iVar8 + 0xf8);
        uStack_2c = *(undefined4 *)(iVar8 + 0xfc);
        iStack_28 = *(int *)(iVar8 + 0x100);
        goto LAB_001f2016;
      }
    }
  }
  else {
    if (((*(ushort *)(iVar8 + 0xac) & 0x100) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      in_q0.r = (float)func_0x00e97f1c();
      in_q1.g = (float)extraout_var_03._0_4_;
      in_q1.b = (float)extraout_var_03._4_4_;
      in_q1.a = (float)extraout_var_03._8_4_;
      in_q1.r = extraout_s4_00;
      in_q0.g = (float)extraout_var_00._0_4_;
      in_q0.b = (float)extraout_var_00._4_4_;
      in_q0.a = (float)extraout_var_00._8_4_;
      iVar8 = *(int *)puVar2;
    }
    if (__this_04 != (UITextButton *)0x0) {
      iVar8 = *(int *)(iVar8 + 0x50);
      unaff_r4 = *(float *)(iVar8 + 0xf8);
      fVar14 = *(float *)(iVar8 + 0xfc);
      unaff_r6 = 0.0;
      uStack_30 = *(undefined4 *)(iVar8 + 0x100);
      uStack_2c = 0;
      fStack_38 = unaff_r4;
      pvStack_34 = (void *)fVar14;
      UITextButton::SetText
                (__this_04,*(System_String **)PTR_DAT_0127d408,*(System_String **)PTR_DAT_0127f14c,
                 in_q0,*(void **)(iVar8 + 0xf4));
      __this_00 = __this->detailSearchBtn;
      if (__this_00 != (UITextButton *)0x0) {
        iVar8 = *(int *)(*(int *)puVar2 + 0x50);
        pvStack_34 = *(void **)(iVar8 + 0xf4);
        uStack_30 = *(undefined4 *)(iVar8 + 0xf8);
        uStack_2c = *(undefined4 *)(iVar8 + 0xfc);
        iStack_28 = *(int *)(iVar8 + 0x100);
LAB_001f2016:
        uStack_24 = 0;
        fStack_38 = (float)iStack_28;
        UITextButton::SetTextColor(__this_00,in_q0,in_q1,pvStack_34);
        return;
      }
    }
  }
  uVar17 = func_0x00e899f0();
  iVar8 = (int)uVar17;
  pvStack_3c = (void *)0x1f2027;
  auStack_70._32_4_ = puVar2;
  pvVar13 = (void *)0x141e450;
  auStack_70._24_4_ = __this_04;
  auStack_70._28_4_ = __this;
  fStack_4c = unaff_r4;
  fStack_48 = fVar14;
  fStack_44 = unaff_r6;
  puStack_40 = auStack_70 + 0x68;
  if (cRam0141e450 == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x3ae);
    *(undefined4 *)PTR_DAT_0127efb4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar7;
    uVar7 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar7;
    cRam0141e450 = '\x01';
  }
  pRVar9 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar9 != (Res2DManager *)0x0) {
    pvVar13 = pRVar9->vUI;
  }
  if (pRVar9 == (Res2DManager *)0x0 || pvVar13 == (void *)0x0) {
LAB_001f23a4:
    uVar17 = func_0x00e899f0();
    UIPanelX::_ctor((UIPanelX *)uVar17,(void *)0x0);
    ((UIPanelX *)uVar17)[1].klass = (void *)((ulonglong)uVar17 >> 0x20);
    return;
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if (*(UIListRoom **)(iVar8 + 0x40) != (UIListRoom *)0x0) {
    ui = *(UnitUI **)((int)pvVar13 + 0x20);
    UIListRoom::ClearRoomList(*(UIListRoom **)(iVar8 + 0x40),(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_01 = Lobby::GetInstance((void *)0x0,(void *)0x0);
    if (__this_01 == (Lobby *)0x0) goto LAB_001f23a4;
    pvVar13 = Lobby::GetRoomList(__this_01,(void *)0x0);
    puVar6 = PTR_DAT_0127efb4;
    puVar5 = PTR_DAT_0127d3a0;
    puVar4 = PTR_DAT_0127d324;
    puVar3 = PTR_DAT_0127d2e4;
    puVar2 = PTR_DAT_0127d224;
    value = 0;
    do {
      pUVar15 = *(UIListRoom **)(iVar8 + 0x40);
      __this_02 = (UIListRoom_UIRoomIcon *)func_0x00e919f4(*(undefined4 *)puVar6);
      UIListRoom.UIRoomIcon::_ctor(__this_02,pUVar15,(void *)0x0);
      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIImage::_ctor(pUVar10,(void *)0x0);
      if (__this_02 != (UIListRoom_UIRoomIcon *)0x0) {
        __this_02->m_background = pUVar10;
      }
      if (__this_02 == (UIListRoom_UIRoomIcon *)0x0 || pUVar10 == (UIImage *)0x0) goto LAB_001f23a4;
      UIImage::AddObject(pUVar10,ui,0,value + 8,(void *)0x0);
      pUVar10 = __this_02->m_background;
      if (pUVar10 == (UIImage *)0x0) goto LAB_001f23a4;
      UVar16 = UIImage::GetObjectRect((UIImage *)auStack_70,pUVar10);
      UIImage::set_Rect(pUVar10,UVar16,(void *)auStack_70._0_4_);
      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIImage::_ctor(pUVar10,(void *)0x0);
      __this_02->m_pingIcon = pUVar10;
      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIImage::_ctor(pUVar10,(void *)0x0);
      __this_02->m_mapIcon = pUVar10;
      pFVar11 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar2);
      FrUIText::_ctor(pFVar11,(void *)0x0);
      __this_02->m_mapName = pFVar11;
      pFVar11 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar2);
      FrUIText::_ctor(pFVar11,(void *)0x0);
      __this_02->m_playerNum = pFVar11;
      pFVar11 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar2);
      FrUIText::_ctor(pFVar11,(void *)0x0);
      __this_02->m_pingValue = pFVar11;
      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIImage::_ctor(pUVar10,(void *)0x0);
      __this_02->m_passwordIcon = pUVar10;
      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIImage::_ctor(pUVar10,(void *)0x0);
      __this_02->m_gameMode = pUVar10;
      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIImage::_ctor(pUVar10,(void *)0x0);
      __this_02->m_rankMaskIcon = pUVar10;
      __this_03 = (void *)func_0x00e919f4(*(undefined4 *)puVar4);
      System.Collections.Generic.List<Cookie>::_ctor(__this_03,*(void **)puVar3);
      __this_02->m_rankIcon = __this_03;
      UIControl::set_Id((UIControl *)__this_02,value,(void *)0x0);
      if (__this_02->m_background == (UIImage *)0x0) goto LAB_001f23a4;
      UVar16 = UIImage::get_Rect((UIImage *)(auStack_90 + 0x10),__this_02->m_background);
      uVar7 = 0;
      fVar14 = fStack_74;
      UIControl::set_Rect((UIControl *)__this_02,UVar16,(void *)auStack_90._16_4_);
      if (value < (int)((ulonglong)uVar17 >> 0x20)) {
        pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
        UIImage::_ctor(pUVar10,(void *)0x0);
        __this_02->m_highlightFrame = pUVar10;
        if (pUVar10 == (UIImage *)0x0) goto LAB_001f23a4;
        UIImage::AddObject(pUVar10,ui,0,0x29,(void *)0x0);
        pUVar10 = __this_02->m_highlightFrame;
        UVar16 = UIControl::get_Rect((UIControl *)auStack_90,__this_02);
        if (pUVar10 == (UIImage *)0x0) goto LAB_001f23a4;
        uVar7 = 0;
        fVar14 = (float)auStack_90._12_4_;
        UIImage::set_Rect(pUVar10,UVar16,(void *)auStack_90._0_4_);
      }
      else {
        __this_02->m_highlightFrame = (UIImage *)0x0;
      }
      puVar1 = auStack_70 + 0x10;
      if (*(int *)(iVar8 + 0x40) == 0) goto LAB_001f23a4;
      func_0x00e97d5c(puVar1,0x11);
      (**(code **)auStack_70._20_4_)
                (auStack_70._16_4_,__this_02,auStack_70._20_4_,*(code **)auStack_70._20_4_,fVar14,
                 uVar7);
      if (pvVar13 == (void *)0x0) goto LAB_001f23a4;
      func_0x00e97d5c(puVar1,0x14,pvVar13);
      iVar12 = (**(code **)auStack_70._20_4_)(auStack_70._16_4_);
      if (value < iVar12) {
        pUVar15 = *(UIListRoom **)(iVar8 + 0x40);
        func_0x00e97d5c(puVar1,0x1f,pvVar13);
        room = (Room *)(**(code **)auStack_70._20_4_)(auStack_70._16_4_,value);
        if (pUVar15 == (UIListRoom *)0x0) goto LAB_001f23a4;
        UIListRoom::SetRoomTexture(pUVar15,value,ui,room,(void *)0x0);
      }
      value = value + 1;
    } while (value < 5);
  }
  return;
}
