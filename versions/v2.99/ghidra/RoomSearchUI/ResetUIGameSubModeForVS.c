// RoomSearchUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RoomSearchUI__ResetUIGameSubModeForVS (RoomSearchUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x1ba7fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomSearchUI::ResetUIGameSubModeForVS
               (RoomSearchUI *__this,void *resIndex,void *str,void *method)

{
  byte bVar1;
  byte bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UIComboBox_UIItemIcon *__this_00;
  uint uVar9;
  System_String *text;
  code *pcVar10;
  UIComboBox *pUVar11;
  void *pvVar12;
  UIImage *method_00;
  FrUIText *pFVar13;
  UIComboBox_UIItemIcon *__this_01;
  UnitUI *ui;
  UIImage *pUVar14;
  uint in_fpscr;
  float fVar15;
  float extraout_s1;
  float extraout_s1_00;
  float y;
  float extraout_s1_01;
  float extraout_s3;
  float extraout_s3_00;
  float height;
  float extraout_s3_01;
  UnityEngine_Rect UVar16;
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
  int iVar17;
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
  
  if (cRam00e723fa == '\0') {
    func_0x00b9583c(0x2335);
    cRam00e723fa = '\x01';
  }
  fStack_44 = 0.0;
  fStack_48 = 0.0;
  pvStack_4c = (void *)0x0;
  pvStack_54 = (void *)0x0;
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pUVar11 = __this->gameModeVSCmb;
  if (pUVar11 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::Clear(pUVar11,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = pRVar3->vUI;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar12 + 0xc) < 5) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  ui = *(UnitUI **)((int)pvVar12 + 0x20);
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
  pUVar11 = __this->gameModeVSCmb;
  pvVar12 = (void *)func_0x00ae9118(&pvStack_50,0);
  fVar6 = (float)func_0x00ae9138(&pvStack_50,0);
  fVar7 = (float)func_0x00ae92b8(&pvStack_50,0);
  if (str == (void *)0x0) {
    func_0x00bbf674();
  }
  func_0x00ae9298(&pvStack_50,0);
  fVar8 = (float)func_0x00ae92b8(&pvStack_50,0);
  y = extraout_s1;
  height = extraout_s3;
  if (str == (void *)0x0) {
    func_0x00bbf674();
    y = extraout_s1_00;
    height = extraout_s3_00;
  }
  if (pUVar11 == (UIComboBox *)0x0) {
    func_0x00bbf674();
    y = extraout_s1_01;
    height = extraout_s3_01;
  }
  fVar15 = (float)VectorSignedToFloat(*(undefined4 *)((int)str + 0xc),(byte)(in_fpscr >> 0x16) & 3);
  UIComboBox::SetClipRect(pUVar11,fVar8 * fVar15,y,fVar6 - fVar7 * fVar15,height,pvVar12);
  uVar5 = 0;
  while( true ) {
    if (str == (void *)0x0) {
      func_0x00bbf674();
    }
    pUVar11 = __this->gameModeVSCmb;
    if (*(int *)((int)str + 0xc) <= (int)uVar5) break;
    __this_00 = (UIComboBox_UIItemIcon *)func_0x00bcd2dc(_DAT_00e651ac);
    UIComboBox.UIItemIcon::_ctor(__this_00,pUVar11,(void *)0x0);
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = __this_00->m_background;
    if (resIndex == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar9 = *(uint *)((int)resIndex + 0xc);
    if (uVar9 < 2) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
      uVar9 = *(uint *)((int)resIndex + 0xc);
    }
    bVar1 = *(byte *)((int)resIndex + 0x11);
    if (uVar9 < 4) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    bVar2 = *(byte *)((int)resIndex + 0x13);
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::AddObject(pUVar14,ui,(uint)bVar1,(uint)bVar2,(void *)0x0);
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
      pUVar14 = pURam0000003c;
      func_0x00bbf674();
      method_00 = pURam0000003c;
    }
    else {
      pUVar14 = __this_00->m_background;
      method_00 = pUVar14;
    }
    if (method_00 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UVar16 = UIImage::GetObjectRect((UIImage *)(auStack_80 + 0x10),method_00);
    if (pUVar14 == (UIImage *)0x0) {
      UVar16.m_XMin = (float)func_0x00bbf674();
      UVar16.m_YMin = (float)extraout_var._0_4_;
      UVar16.m_Width = (float)extraout_var._4_4_;
      UVar16.m_Height = (float)extraout_var._8_4_;
    }
    UIImage::set_Rect(pUVar14,UVar16,(void *)auStack_80._16_4_);
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    pFVar13 = __this_00->m_text;
    if (str == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)str + 0xc) <= uVar5) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    text = *(System_String **)((int)str + uVar5 * 4 + 0x10);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar12 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xf4);
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = __this_00->m_background;
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIImage::get_Rect((UIImage *)auStack_80,pUVar14);
    pvStack_60 = (void *)auStack_80._0_4_;
    pvStack_5c = (void *)auStack_80._4_4_;
    pvStack_58 = (void *)auStack_80._8_4_;
    pvStack_54 = (void *)auStack_80._12_4_;
    color.r = (float)func_0x00ae9298(&pvStack_60,0);
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
    fVar6 = extraout_s4;
    if (pFVar13 == (FrUIText *)0x0) {
      color.r = (float)func_0x00bbf674();
      color.g = (float)extraout_var_01._0_4_;
      color.b = (float)extraout_var_01._4_4_;
      color.a = (float)extraout_var_01._8_4_;
      fVar6 = extraout_s4_00;
    }
    FrUIText::Set(pFVar13,_DAT_00e70fd8,text,color,fVar6,pvVar12);
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      func_0x00bbf674();
    }
    pFVar13 = __this_00->m_text;
    if (pFVar13 == (FrUIText *)0x0) {
      func_0x00bbf674();
    }
    FrUIText::set_AlignStyle(pFVar13,3,(void *)0x0);
    pUVar14 = __this_00->m_background;
    pFVar13 = __this_00->m_text;
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    value = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x18),pUVar14);
    if (pFVar13 == (FrUIText *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_02._0_4_;
      value.m_Width = (float)extraout_var_02._4_4_;
      value.m_Height = (float)extraout_var_02._8_4_;
    }
    FrUIText::set_Rect(pFVar13,value,(void *)auStack_a8._24_4_);
    pUVar11 = __this->gameModeVSCmb;
    if (pUVar11 == (UIComboBox *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_03._0_4_;
      value.m_Width = (float)extraout_var_03._4_4_;
      value.m_Height = (float)extraout_var_03._8_4_;
    }
    pvVar12 = (void *)(pUVar11->m_showRect).m_XMin;
    fVar6 = (pUVar11->m_showRect).m_Height;
    if (__this_00 == (UIComboBox_UIItemIcon *)0x0) {
      clip_rect.m_XMin = (float)func_0x00bbf674();
      clip_rect.m_YMin = (float)extraout_var_04._0_4_;
      clip_rect.m_Width = (float)extraout_var_04._4_4_;
      clip_rect.m_Height = (float)extraout_var_04._8_4_;
      __this_01 = (UIComboBox_UIItemIcon *)0x0;
      uVar4 = 0;
      UIComboBox.UIItemIcon::SetClip((UIComboBox_UIItemIcon *)0x0,clip_rect,pvVar12);
      func_0x00bbf674();
      UIControl::set_Visible((UIControl *)0x0,false,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      uVar4 = 0;
      UIComboBox.UIItemIcon::SetClip(__this_00,value,pvVar12);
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
    pUVar14 = __this_00->m_background;
    if (pUVar14 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UVar16 = UIImage::get_Rect((UIImage *)auStack_a8,pUVar14);
    uVar4 = 0;
    iVar17 = auStack_a8._12_4_;
    UIComboBox.UIItemIcon::set_Rect(__this_00,UVar16,(void *)auStack_a8._0_4_);
    pUVar11 = __this->gameModeVSCmb;
    if (pUVar11 == (UIComboBox *)0x0) {
      func_0x00bbf674();
    }
    pcVar10 = *(code **)((int)pUVar11->klass + 0x13c);
    (*pcVar10)(pUVar11,__this_00,*(undefined4 *)((int)pUVar11->klass + 0x140),pcVar10,iVar17,uVar4);
    uVar5 = uVar5 + 1;
  }
  if (pUVar11 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIComboBox::SetSelection(pUVar11,0,(void *)0x0);
  pUVar11 = __this->gameModeVSCmb;
  if (pUVar11 == (UIComboBox *)0x0) {
    func_0x00bbf674();
  }
  UIControl::set_Enable((UIControl *)pUVar11,true,(void *)0x0);
  return;
}
