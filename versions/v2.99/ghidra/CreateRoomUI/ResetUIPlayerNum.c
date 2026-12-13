// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateRoomUI__ResetUIPlayerNum (CreateRoomUI_o* __this, System_Byte_array* resIndex, const MethodInfo* method);
// RVA 0x26fbec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetUIPlayerNum(CreateRoomUI *__this,void *resIndex,void *method)

{
  byte bVar1;
  byte bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  UIComboBox_UIItemIcon *__this_00;
  uint uVar11;
  code *pcVar12;
  UIComboBox *pUVar13;
  void *pvVar14;
  UIImage *method_00;
  FrUIText *pFVar15;
  System_String *pSVar16;
  UnitUI *ui;
  int iVar17;
  UIComboBox_UIItemIcon *__this_01;
  UIImage *pUVar18;
  uint in_fpscr;
  float fVar19;
  float fVar20;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  UnityEngine_Rect UVar21;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect clip_rect;
  float extraout_s4;
  float extraout_s4_00;
  undefined1 auStack_a8 [40];
  undefined1 auStack_80 [20];
  void *pvStack_6c;
  float fStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  float fStack_48;
  float fStack_44;
  
  if (cRam00e7274d == '\0') {
    func_0x00b9583c(0xaba);
    cRam00e7274d = '\x01';
  }
  fStack_44 = 0.0;
  fStack_48 = 0.0;
  pvStack_4c = (void *)0x0;
  pvStack_54 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pUVar13 = __this->playerNumCmb;
  if (pUVar13 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Clear(pUVar13,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar14 = pRVar3->vUI;
  if (pvVar14 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar14 + 0xc) < 6) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar14 + 0x24);
  if (resIndex == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = *(uint *)((int)resIndex + 0xc);
  if (uVar5 < 2) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
    uVar5 = *(uint *)((int)resIndex + 0xc);
  }
  bVar1 = *(byte *)((int)resIndex + 0x11);
  if (uVar5 < 3) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  bVar2 = *(byte *)((int)resIndex + 0x12);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect
            ((UnitUI *)(auStack_80 + 0x10),(int)ui,0,(uint)bVar1,(void *)(uint)bVar2);
  pvStack_50 = (void *)auStack_80._16_4_;
  pvStack_4c = pvStack_6c;
  fStack_48 = fStack_68;
  fStack_44 = fStack_64;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar17 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x88);
  fVar6 = (float)func_0x00ae9138(&pvStack_50,0);
  if (iVar17 == 0) {
    func_0x00bbf674();
  }
  fVar7 = (float)func_0x00ae92b8(&pvStack_50,0);
  fVar19 = (float)VectorSignedToFloat(*(undefined4 *)(iVar17 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
  pUVar13 = __this->playerNumCmb;
  in_fpscr = in_fpscr & 0xfffffff;
  if (10.0 <= fVar6 - fVar7 * fVar19) {
    pvVar14 = (void *)func_0x00ae9118(&pvStack_50,0);
    fVar19 = (float)func_0x00ae9138(&pvStack_50,0);
    fVar9 = (float)func_0x00ae92b8(&pvStack_50,0);
    func_0x00ae9298(&pvStack_50,0);
    fVar8 = (float)func_0x00ae92b8(&pvStack_50,0);
    fVar6 = extraout_s1_01;
    fVar7 = extraout_s3_01;
    if (pUVar13 == (UIComboBox *)0x0) {
      func_0x00bbf674();
      fVar6 = extraout_s1_02;
      fVar7 = extraout_s3_02;
    }
    fVar20 = (float)VectorSignedToFloat(*(undefined4 *)(iVar17 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    fVar19 = fVar19 - fVar9 * fVar20;
  }
  else {
    if (pUVar13 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIComboBox::SetComboBox(pUVar13,0,(void *)0x0);
    pUVar13 = __this->playerNumCmb;
    pvVar14 = (void *)func_0x00ae9118(&pvStack_50,0);
    func_0x00ae9138(&pvStack_50,0);
    func_0x00ae92b8(&pvStack_50,0);
    func_0x00ae9298(&pvStack_50,0);
    fVar8 = (float)func_0x00ae92b8(&pvStack_50,0);
    fVar6 = extraout_s1;
    fVar19 = extraout_s2;
    fVar7 = extraout_s3;
    if (pUVar13 == (UIComboBox *)0x0) {
      func_0x00bbf674();
      fVar6 = extraout_s1_00;
      fVar19 = extraout_s2_00;
      fVar7 = extraout_s3_00;
    }
    fVar20 = (float)VectorSignedToFloat(*(undefined4 *)(iVar17 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
  }
  UIComboBox::SetClipRect(pUVar13,fVar8 * fVar20,fVar6,fVar19,fVar7,pvVar14);
  uVar5 = 0;
  while( true ) {
    if (iVar17 == 0) {
      func_0x00bbf674();
    }
    pUVar13 = __this->playerNumCmb;
    iVar10 = *(int *)(iVar17 + 0xc);
    if (iVar10 <= (int)uVar5) break;
    __this_00 = (UIComboBox_UIItemIcon *)func_0x00bcd2dc(_DAT_00e651ac);
    UIComboBox.UIItemIcon::_ctor(__this_00,pUVar13,(void *)0x0);
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = __this_00->m_background;
    if (resIndex == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar11 = *(uint *)((int)resIndex + 0xc);
    if (uVar11 < 2) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
      uVar11 = *(uint *)((int)resIndex + 0xc);
    }
    bVar1 = *(byte *)((int)resIndex + 0x11);
    if (uVar11 < 4) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    bVar2 = *(byte *)((int)resIndex + 0x13);
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar18,ui,(uint)bVar1,(uint)bVar2,(void *)0x0);
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
      pUVar18 = pURam0000003c;
      func_0x00bbf674();
      method_00 = pURam0000003c;
    }
    else {
      pUVar18 = __this_00->m_background;
      method_00 = pUVar18;
    }
    if (method_00 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UVar21 = UIImage::GetObjectRect((UIImage *)(auStack_80 + 0x10),method_00);
    if (pUVar18 == (UIImage *)0x0) {
      UVar21.m_XMin = (float)func_0x00bbf674();
      UVar21.m_YMin = (float)extraout_var._0_4_;
      UVar21.m_Width = (float)extraout_var._4_4_;
      UVar21.m_Height = (float)extraout_var._8_4_;
    }
    UIImage::set_Rect(pUVar18,UVar21,(void *)auStack_80._16_4_);
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    pFVar15 = __this_00->m_text;
    if (iVar17 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar17 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pSVar16 = *(System_String **)(iVar17 + 0x10 + uVar5 * 4);
    if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar16 = System.Convert::ToString((void *)0x0,pSVar16,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar14 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar18 = __this_00->m_background;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_80,pUVar18);
    pvStack_60 = (void *)auStack_80._0_4_;
    pvStack_5c = (void *)auStack_80._4_4_;
    pvStack_58 = (void *)auStack_80._8_4_;
    pvStack_54 = (void *)auStack_80._12_4_;
    color.r = (float)func_0x00ae9298(&pvStack_60,0);
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
    fVar6 = extraout_s4;
    if (pFVar15 == (FrUIText *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_01._0_4_;
      color.b = (float)extraout_var_01._4_4_;
      color.a = (float)extraout_var_01._8_4_;
      fVar6 = extraout_s4_00;
    }
    FrUIText::Set(pFVar15,_DAT_00e70fd8,pSVar16,color,fVar6,pvVar14);
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    pFVar15 = __this_00->m_text;
    if (pFVar15 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    FrUIText::set_AlignStyle(pFVar15,3,(void *)0x0);
    pUVar18 = __this_00->m_background;
    pFVar15 = __this_00->m_text;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    value = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x18),pUVar18);
    if (pFVar15 == (FrUIText *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_02._0_4_;
      value.m_Width = (float)extraout_var_02._4_4_;
      value.m_Height = (float)extraout_var_02._8_4_;
    }
    FrUIText::set_Rect(pFVar15,value,(void *)auStack_a8._24_4_);
    pUVar13 = __this->playerNumCmb;
    if (pUVar13 == (UIComboBox *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_03._0_4_;
      value.m_Width = (float)extraout_var_03._4_4_;
      value.m_Height = (float)extraout_var_03._8_4_;
    }
    pvVar14 = (void *)(pUVar13->m_showRect).m_XMin;
    fVar6 = (pUVar13->m_showRect).m_Height;
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      clip_rect.m_XMin = (float)func_0x00bbf674();
      clip_rect.m_YMin = (float)extraout_var_04._0_4_;
      clip_rect.m_Width = (float)extraout_var_04._4_4_;
      clip_rect.m_Height = (float)extraout_var_04._8_4_;
      __this_01 = (UIComboBox_UIItemIcon *)0x0;
      uVar4 = 0;
      UIComboBox.UIItemIcon::SetClip((UIComboBox_UIItemIcon *)0x0,clip_rect,pvVar14);
      func_0x00bbf674();
      UIControl::set_Visible((UIControl *)0x0,false,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      uVar4 = 0;
      UIComboBox.UIItemIcon::SetClip(__this_00,value,pvVar14);
      UIControl::set_Visible((UIControl *)__this_00,false,(void *)0x0);
      __this_01 = __this_00;
    }
    UIControl::set_Enable((UIControl *)__this_01,false,(void *)0x0);
    auStack_a8._20_4_ = 0.0;
    auStack_a8._16_4_ = 0.0;
    func_0x00ae916c(auStack_a8 + 0x10,0xc1a00000,0,0,fVar6,uVar4);
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
      fRam00000044 = (float)auStack_a8._16_4_;
      fRam00000048 = (float)auStack_a8._20_4_;
      func_0x00bbf674();
    }
    else {
      (__this_00->m_textOffsetLeftTop).x = (float)auStack_a8._16_4_;
      (__this_00->m_textOffsetLeftTop).y = (float)auStack_a8._20_4_;
    }
    pUVar18 = __this_00->m_background;
    if (pUVar18 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UVar21 = UIImage::get_Rect((UIImage *)auStack_a8,pUVar18);
    uVar4 = 0;
    iVar10 = auStack_a8._12_4_;
    UIComboBox.UIItemIcon::set_Rect(__this_00,UVar21,(void *)auStack_a8._0_4_);
    pUVar13 = __this->playerNumCmb;
    if (pUVar13 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    pcVar12 = *(code **)((int)pUVar13->klass + 0x13c);
    (*pcVar12)(pUVar13,__this_00,*(undefined4 *)((int)pUVar13->klass + 0x140),pcVar12,iVar10,uVar4);
    uVar5 = uVar5 + 1;
  }
  if (pUVar13 == (UIComboBox *)0x0) {
    func_0x00bbf674();
    iVar10 = *(int *)(iVar17 + 0xc);
  }
  UIComboBox::SetSelection(pUVar13,iVar10 + -1,(void *)0x0);
  return;
}
