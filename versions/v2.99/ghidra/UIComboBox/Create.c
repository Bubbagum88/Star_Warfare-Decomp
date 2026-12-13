// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox__Create (UIComboBox_o* __this, UnitUI_o* ui, System_Byte_array* res, const MethodInfo* method);
// RVA 0x498344

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::Create(UIComboBox *__this,UnitUI *ui,void *res,void *method)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  float fVar4;
  UIComboBox_UIItemIcon *pUVar5;
  UIImage *pUVar6;
  FrUIText *pFVar7;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar8;
  void *pvVar9;
  UIComboBox_UIItemIcon *pUVar10;
  UIImage *pUVar11;
  UnityEngine_Rect UVar12;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value_04;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  UnitUI UStack_40;
  Anim *pAStack_28;
  Frame *pFStack_24;
  
  if (cRam00e72ef6 == '\0') {
    func_0x00b9583c(0x2c17);
    cRam00e72ef6 = '\x01';
  }
  pFStack_24 = (Frame *)0x0;
  pAStack_28 = (Anim *)0x0;
  UStack_40.sDibInfo = (void *)0x0;
  UStack_40.vModule = (void *)0x0;
  __this->m_resource = res;
  if (res == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)res + 0xc) < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar8 = __this->m_resource;
  bVar1 = *(byte *)((int)res + 0x11);
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar8 + 0xc) < 4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  bVar2 = *(byte *)((int)pvVar8 + 0x13);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect(&UStack_40,(int)ui,0,(uint)bVar1,(void *)(uint)bVar2);
  UStack_40.vModule = UStack_40.klass;
  UStack_40.sDibInfo = UStack_40.monitor;
  pAStack_28 = UStack_40.vAnim;
  pFStack_24 = UStack_40.vFrame;
  fVar4 = (float)func_0x00ae9298(&UStack_40.vModule,0);
  __this->m_IconWidth = (int)fVar4;
  fVar4 = (float)func_0x00ae92b8(&UStack_40.vModule,0);
  __this->m_IconHeight = (int)fVar4;
  pUVar5 = (UIComboBox_UIItemIcon *)func_0x00bcd2dc(_DAT_00e651ac);
  UIComboBox.UIItemIcon::_ctor(pUVar5,__this,method_00);
  __this->m_currentItem = pUVar5;
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar5->m_background = pUVar6;
  pUVar5 = __this->m_currentItem;
  if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = __this->m_resource;
  pUVar6 = pUVar5->m_background;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar8 + 0xc) < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar9 = __this->m_resource;
  bVar1 = *(byte *)((int)pvVar8 + 0x11);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 3) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  bVar2 = *(byte *)((int)pvVar9 + 0x12);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,(uint)bVar1,(uint)bVar2,(void *)0x0);
  pUVar10 = __this->m_currentItem;
  pUVar5 = pUVar10;
  if (pUVar10 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
    pUVar5 = __this->m_currentItem;
    if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) goto LAB_004a8b24;
  }
  pUVar6 = pUVar5->m_background;
  pUVar11 = pUVar10->m_background;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UVar12 = UIImage::GetObjectRect((UIImage *)(auStack_60 + 0x10),pUVar6);
  if (pUVar11 == (UIImage *)0x0) {
    UVar12.m_XMin = (float)func_0x00bbf674();
    UVar12.m_YMin = (float)extraout_var._0_4_;
    UVar12.m_Width = (float)extraout_var._4_4_;
    UVar12.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(pUVar11,UVar12,(void *)auStack_60._16_4_);
  pUVar5 = __this->m_currentItem;
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar5->m_icon = pUVar6;
  pUVar10 = __this->m_currentItem;
  pUVar5 = pUVar10;
  if (pUVar10 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
    pUVar5 = __this->m_currentItem;
    if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) goto LAB_004a8b24;
  }
  pUVar6 = pUVar5->m_background;
  pUVar11 = pUVar10->m_icon;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value = UIImage::get_Rect((UIImage *)auStack_60,pUVar6);
  if (pUVar11 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_00._0_4_;
    value.m_Width = (float)extraout_var_00._4_4_;
    value.m_Height = (float)extraout_var_00._8_4_;
  }
  UIImage::set_Rect(pUVar11,value,(void *)auStack_60._0_4_);
  pUVar5 = __this->m_currentItem;
  pFVar7 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar7,(void *)0x0);
  if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar5->m_text = pFVar7;
  pUVar10 = __this->m_currentItem;
  pUVar5 = pUVar10;
  if (pUVar10 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
    pUVar5 = __this->m_currentItem;
    if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) goto LAB_004a8b24;
  }
  pUVar6 = pUVar5->m_background;
  pFVar7 = pUVar10->m_text;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UIImage::get_Rect((UIImage *)(auStack_80 + 0x10),pUVar6);
  if (pFVar7 == (FrUIText *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_01._0_4_;
    value_00.m_Width = (float)extraout_var_01._4_4_;
    value_00.m_Height = (float)extraout_var_01._8_4_;
  }
  FrUIText::set_Rect(pFVar7,value_00,(void *)auStack_80._16_4_);
  pUVar5 = __this->m_currentItem;
  if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = pUVar5->m_background;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UVar12 = UIImage::get_Rect((UIImage *)auStack_80,pUVar6);
  UIComboBox.UIItemIcon::set_Rect(pUVar5,UVar12,(void *)auStack_80._0_4_);
  pUVar5 = __this->m_currentItem;
  pvVar8 = extraout_r2;
  if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
    pvVar8 = extraout_r2_00;
  }
  UIComboBox.UIItemIcon::SetParentEx(pUVar5,__this,pvVar8);
  pUVar5 = __this->m_currentItem;
  if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar5->m_Enable = true;
  pUVar5 = (UIComboBox_UIItemIcon *)func_0x00bcd2dc(_DAT_00e651ac);
  UIComboBox.UIItemIcon::_ctor(pUVar5,__this,method_01);
  __this->m_disableItem = pUVar5;
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar5->m_background = pUVar6;
  pUVar5 = __this->m_disableItem;
  if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = __this->m_resource;
  pUVar6 = pUVar5->m_background;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar8 + 0xc) < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar9 = __this->m_resource;
  bVar1 = *(byte *)((int)pvVar8 + 0x11);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 7) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  bVar2 = *(byte *)((int)pvVar9 + 0x16);
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar6,ui,(uint)bVar1,(uint)bVar2,(void *)0x0);
  pUVar5 = __this->m_disableItem;
  if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = __this->m_currentItem;
  pUVar6 = pUVar5->m_background;
  if (pUVar10 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar11 = pUVar10->m_background;
  if (pUVar11 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value_01 = UIImage::GetObjectRect((UIImage *)(auStack_a0 + 0x10),pUVar11);
  if (pUVar6 == (UIImage *)0x0) {
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_02._0_4_;
    value_01.m_Width = (float)extraout_var_02._4_4_;
    value_01.m_Height = (float)extraout_var_02._8_4_;
  }
  UIImage::set_Rect(pUVar6,value_01,(void *)auStack_a0._16_4_);
  pUVar5 = __this->m_disableItem;
  pUVar6 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar6,(void *)0x0);
  if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar5->m_icon = pUVar6;
  pUVar10 = __this->m_disableItem;
  pUVar5 = pUVar10;
  if (pUVar10 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
    pUVar5 = __this->m_disableItem;
    if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) goto LAB_004a8b24;
  }
  pUVar6 = pUVar5->m_background;
  pUVar11 = pUVar10->m_icon;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value_02 = UIImage::get_Rect((UIImage *)auStack_a0,pUVar6);
  if (pUVar11 == (UIImage *)0x0) {
    value_02.m_XMin = (float)func_0x00bbf674();
    value_02.m_YMin = (float)extraout_var_03._0_4_;
    value_02.m_Width = (float)extraout_var_03._4_4_;
    value_02.m_Height = (float)extraout_var_03._8_4_;
  }
  UIImage::set_Rect(pUVar11,value_02,(void *)auStack_a0._0_4_);
  pUVar5 = __this->m_disableItem;
  pFVar7 = (FrUIText *)func_0x00bcd2dc(_DAT_00e651dc);
  FrUIText::_ctor(pFVar7,(void *)0x0);
  if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar5->m_text = pFVar7;
  pUVar10 = __this->m_disableItem;
  pUVar5 = pUVar10;
  if (pUVar10 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
    pUVar5 = __this->m_disableItem;
    if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
LAB_004a8b24:
      func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  pUVar6 = pUVar5->m_background;
  pFVar7 = pUVar10->m_text;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value_03 = UIImage::get_Rect((UIImage *)(auStack_c0 + 0x10),pUVar6);
  if (pFVar7 == (FrUIText *)0x0) {
    value_03.m_XMin = (float)func_0x00bbf674();
    value_03.m_YMin = (float)extraout_var_04._0_4_;
    value_03.m_Width = (float)extraout_var_04._4_4_;
    value_03.m_Height = (float)extraout_var_04._8_4_;
  }
  FrUIText::set_Rect(pFVar7,value_03,(void *)auStack_c0._16_4_);
  pUVar5 = __this->m_disableItem;
  if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = pUVar5->m_background;
  if (pUVar6 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value_04 = UIImage::get_Rect((UIImage *)auStack_c0,pUVar6);
  UIComboBox.UIItemIcon::set_Rect(pUVar5,value_04,(void *)auStack_c0._0_4_);
  pUVar5 = __this->m_disableItem;
  if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_05._0_4_;
    value_04.m_Width = (float)extraout_var_05._4_4_;
    value_04.m_Height = (float)extraout_var_05._8_4_;
  }
  pFVar7 = pUVar5->m_text;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    value_04.m_XMin = (float)func_0x00ba83b8();
    value_04.m_YMin = (float)extraout_var_06._0_4_;
    value_04.m_Width = (float)extraout_var_06._4_4_;
    value_04.m_Height = (float)extraout_var_06._8_4_;
  }
  pvVar8 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0xcc);
  if (pFVar7 == (FrUIText *)0x0) {
    value_04.m_XMin = (float)func_0x00bbf674();
    value_04.m_YMin = (float)extraout_var_07._0_4_;
    value_04.m_Width = (float)extraout_var_07._4_4_;
    value_04.m_Height = (float)extraout_var_07._8_4_;
  }
  FrUIText::SetColor(pFVar7,(UnityEngine_Color)value_04,pvVar8);
  pUVar5 = __this->m_disableItem;
  pvVar8 = extraout_r2_01;
  if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
    pvVar8 = extraout_r2_02;
  }
  UIComboBox.UIItemIcon::SetParentEx(pUVar5,__this,pvVar8);
  pUVar5 = __this->m_disableItem;
  if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) {
    func_0x00bbf674();
  }
  pUVar5->m_Enable = false;
  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
  (**(code **)((int)__this->klass + 0x124))(__this,*(undefined4 *)((int)__this->klass + 0x128));
  __this->m_state = 3;
  return;
}
