// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RoomSearchUI__ResetUIPlayerNum (RoomSearchUI_o* __this, System_Byte_array* resIndex, const MethodInfo* method);
// RVA 0x1bb72c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::ResetUIPlayerNum(RoomSearchUI *__this,void *resIndex,void *method)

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
  UIComboBox_UIItemIcon *__this_00;
  uint uVar10;
  code *pcVar11;
  UIComboBox *pUVar12;
  void *pvVar13;
  UIImage *method_00;
  FrUIText *pFVar14;
  System_String *pSVar15;
  UnitUI *ui;
  int iVar16;
  UIComboBox_UIItemIcon *__this_01;
  UIImage *pUVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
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
  UnityEngine_Rect UVar20;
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
  int iVar21;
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
  
  if (cRam00e723fc == '\0') {
    func_0x00b9583c(0x2336);
    cRam00e723fc = '\x01';
  }
  fStack_44 = 0.0;
  fStack_48 = 0.0;
  pvStack_4c = (void *)0x0;
  pvStack_54 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pUVar12 = __this->playerNumCmb;
  if (pUVar12 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Clear(pUVar12,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar13 = pRVar3->vUI;
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) < 5) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar13 + 0x20);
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
  iVar16 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xa8);
  fVar6 = (float)func_0x00ae9138(&pvStack_50,0);
  if (iVar16 == 0) {
    func_0x00bbf674();
  }
  fVar7 = (float)func_0x00ae92b8(&pvStack_50,0);
  fVar18 = (float)VectorSignedToFloat(*(undefined4 *)(iVar16 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
  pUVar12 = __this->playerNumCmb;
  in_fpscr = in_fpscr & 0xfffffff;
  if (10.0 <= fVar6 - fVar7 * fVar18) {
    pvVar13 = (void *)func_0x00ae9118(&pvStack_50,0);
    fVar18 = (float)func_0x00ae9138(&pvStack_50,0);
    fVar9 = (float)func_0x00ae92b8(&pvStack_50,0);
    func_0x00ae9298(&pvStack_50,0);
    fVar8 = (float)func_0x00ae92b8(&pvStack_50,0);
    fVar6 = extraout_s1_01;
    fVar7 = extraout_s3_01;
    if (pUVar12 == (UIComboBox *)0x0) {
      func_0x00bbf674();
      fVar6 = extraout_s1_02;
      fVar7 = extraout_s3_02;
    }
    fVar19 = (float)VectorSignedToFloat(*(undefined4 *)(iVar16 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
    fVar18 = fVar18 - fVar9 * fVar19;
  }
  else {
    if (pUVar12 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    UIComboBox::SetComboBox(pUVar12,0,(void *)0x0);
    pUVar12 = __this->playerNumCmb;
    pvVar13 = (void *)func_0x00ae9118(&pvStack_50,0);
    func_0x00ae9138(&pvStack_50,0);
    func_0x00ae92b8(&pvStack_50,0);
    func_0x00ae9298(&pvStack_50,0);
    fVar8 = (float)func_0x00ae92b8(&pvStack_50,0);
    fVar6 = extraout_s1;
    fVar18 = extraout_s2;
    fVar7 = extraout_s3;
    if (pUVar12 == (UIComboBox *)0x0) {
      func_0x00bbf674();
      fVar6 = extraout_s1_00;
      fVar18 = extraout_s2_00;
      fVar7 = extraout_s3_00;
    }
    fVar19 = (float)VectorSignedToFloat(*(undefined4 *)(iVar16 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
  }
  UIComboBox::SetClipRect(pUVar12,fVar8 * fVar19,fVar6,fVar18,fVar7,pvVar13);
  uVar5 = 0;
  while( true ) {
    if (iVar16 == 0) {
      func_0x00bbf674();
    }
    pUVar12 = __this->playerNumCmb;
    if (*(int *)(iVar16 + 0xc) <= (int)uVar5) break;
    __this_00 = (UIComboBox_UIItemIcon *)func_0x00bcd2dc(_DAT_00e651ac);
    UIComboBox.UIItemIcon::_ctor(__this_00,pUVar12,(void *)0x0);
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = __this_00->m_background;
    if (resIndex == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar10 = *(uint *)((int)resIndex + 0xc);
    if (uVar10 < 2) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
      uVar10 = *(uint *)((int)resIndex + 0xc);
    }
    bVar1 = *(byte *)((int)resIndex + 0x11);
    if (uVar10 < 4) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    bVar2 = *(byte *)((int)resIndex + 0x13);
    if (pUVar17 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar17,ui,(uint)bVar1,(uint)bVar2,(void *)0x0);
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
      pUVar17 = pURam0000003c;
      func_0x00bbf674();
      method_00 = pURam0000003c;
    }
    else {
      pUVar17 = __this_00->m_background;
      method_00 = pUVar17;
    }
    if (method_00 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UVar20 = UIImage::GetObjectRect((UIImage *)(auStack_80 + 0x10),method_00);
    if (pUVar17 == (UIImage *)0x0) {
      UVar20.m_XMin = (float)func_0x00bbf674();
      UVar20.m_YMin = (float)extraout_var._0_4_;
      UVar20.m_Width = (float)extraout_var._4_4_;
      UVar20.m_Height = (float)extraout_var._8_4_;
    }
    UIImage::set_Rect(pUVar17,UVar20,(void *)auStack_80._16_4_);
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    pFVar14 = __this_00->m_text;
    if (iVar16 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar16 + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pSVar15 = *(System_String **)(iVar16 + 0x10 + uVar5 * 4);
    if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar15 = System.Convert::ToString((void *)0x0,pSVar15,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar13 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar17 = __this_00->m_background;
    if (pUVar17 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_80,pUVar17);
    pvStack_60 = (void *)auStack_80._0_4_;
    pvStack_5c = (void *)auStack_80._4_4_;
    pvStack_58 = (void *)auStack_80._8_4_;
    pvStack_54 = (void *)auStack_80._12_4_;
    color.r = (float)func_0x00ae9298(&pvStack_60,0);
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
    fVar6 = extraout_s4;
    if (pFVar14 == (FrUIText *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_01._0_4_;
      color.b = (float)extraout_var_01._4_4_;
      color.a = (float)extraout_var_01._8_4_;
      fVar6 = extraout_s4_00;
    }
    FrUIText::Set(pFVar14,_DAT_00e70fd8,pSVar15,color,fVar6,pvVar13);
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    pFVar14 = __this_00->m_text;
    if (pFVar14 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    FrUIText::set_AlignStyle(pFVar14,3,(void *)0x0);
    pUVar17 = __this_00->m_background;
    pFVar14 = __this_00->m_text;
    if (pUVar17 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    value = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x18),pUVar17);
    if (pFVar14 == (FrUIText *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_02._0_4_;
      value.m_Width = (float)extraout_var_02._4_4_;
      value.m_Height = (float)extraout_var_02._8_4_;
    }
    FrUIText::set_Rect(pFVar14,value,(void *)auStack_a8._24_4_);
    pUVar12 = __this->playerNumCmb;
    if (pUVar12 == (UIComboBox *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_03._0_4_;
      value.m_Width = (float)extraout_var_03._4_4_;
      value.m_Height = (float)extraout_var_03._8_4_;
    }
    pvVar13 = (void *)(pUVar12->m_showRect).m_XMin;
    fVar6 = (pUVar12->m_showRect).m_Height;
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      clip_rect.m_XMin = (float)func_0x00bbf674();
      clip_rect.m_YMin = (float)extraout_var_04._0_4_;
      clip_rect.m_Width = (float)extraout_var_04._4_4_;
      clip_rect.m_Height = (float)extraout_var_04._8_4_;
      __this_01 = (UIComboBox_UIItemIcon *)0x0;
      uVar4 = 0;
      UIComboBox.UIItemIcon::SetClip((UIComboBox_UIItemIcon *)0x0,clip_rect,pvVar13);
      func_0x00bbf674();
      UIControl::set_Visible((UIControl *)0x0,false,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      uVar4 = 0;
      UIComboBox.UIItemIcon::SetClip(__this_00,value,pvVar13);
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
    pUVar17 = __this_00->m_background;
    if (pUVar17 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UVar20 = UIImage::get_Rect((UIImage *)auStack_a8,pUVar17);
    uVar4 = 0;
    iVar21 = auStack_a8._12_4_;
    UIComboBox.UIItemIcon::set_Rect(__this_00,UVar20,(void *)auStack_a8._0_4_);
    pUVar12 = __this->playerNumCmb;
    if (pUVar12 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    pcVar11 = *(code **)((int)pUVar12->klass + 0x13c);
    (*pcVar11)(pUVar12,__this_00,*(undefined4 *)((int)pUVar12->klass + 0x140),pcVar11,iVar21,uVar4);
    uVar5 = uVar5 + 1;
  }
  if (pUVar12 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::SetSelection(pUVar12,0,(void *)0x0);
  return;
}
