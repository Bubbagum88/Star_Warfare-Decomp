// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__Create (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x241edc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::Create(UIDialog *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect value;
  UnityEngine_Rect __this_01;
  undefined8 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  UIControl *__this_02;
  int iVar4;
  UIScroller *__this_03;
  UIImage *pUVar5;
  FrUIText *pFVar6;
  UIDialogButton *__this_04;
  void *method_00;
  void *method_01;
  UIBlock *pUVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined4 extraout_s3;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  UIDialog *pUStack_54;
  UIScroller *pUStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  void *pvStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam0141ee2c == '\0') {
    uVar3 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar3;
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar3;
    uVar3 = func_0x00e8e7f8(0x467);
    method = PTR_DAT_0127f57c;
    *(undefined4 *)PTR_DAT_0127f57c = uVar3;
    cRam0141ee2c = '\x01';
  }
  __this_02 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c,method);
  UIBlock::_ctor(__this_02,(void *)0x0);
  __this->m_block = (UIBlock *)__this_02;
  iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  uVar1 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  uStack_44 = (undefined4)uVar1;
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  pvStack_3c = (void *)0x0;
  __this_00.m_Width = (float)(int)extraout_d1;
  __this_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
  __this_00.m_XMin = (float)(int)uVar1;
  __this_00.m_YMin = (float)(int)((ulonglong)uVar1 >> 0x20);
  UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&pvStack_3c);
  __this_03 = (UIScroller *)0x0;
  if (__this_02 != (UIControl *)0x0) {
    uStack_44 = uStack_30;
    uStack_40 = 0;
    value.m_YMin = (float)extraout_s1;
    value.m_XMin = (float)extraout_s0;
    value.m_Width = (float)(int)extraout_d1_00;
    value.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
    UIControl::set_Rect(__this_02,value,pvStack_3c);
    pUVar7 = __this->m_block;
    func_0x00e97d5c(&uStack_2c,0xf,__this);
    (*(code *)*uStack_28)(uStack_2c,pUVar7);
    __this_03 = (UIScroller *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
    UIScroller::_ctor(__this_03,(void *)0x0);
    __this->m_scroller = __this_03;
    if (__this_03 != (UIScroller *)0x0) {
      UIScroller::set_NegativeDir(__this_03,false,(void *)0x0);
      if (__this->m_scroller != (UIScroller *)0x0) {
        UIControl::SetParent((UIControl *)__this->m_scroller,__this,(void *)0x0);
        puVar2 = PTR_DAT_0127d3a0;
        pUVar5 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
        UIImage::_ctor(pUVar5,(void *)0x0);
        __this->m_DisImage = pUVar5;
        pUVar5 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar5,(void *)0x0);
        __this->m_BGFrame = pUVar5;
        pUVar5 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
        UIImage::_ctor(pUVar5,(void *)0x0);
        __this->m_BGImage = pUVar5;
        puVar2 = PTR_DAT_0127d224;
        pFVar6 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
        FrUIText::_ctor(pFVar6,(void *)0x0);
        __this->m_text = pFVar6;
        pFVar6 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar2);
        FrUIText::_ctor(pFVar6,(void *)0x0);
        __this->m_tipText = pFVar6;
        pUVar5 = __this->m_BGFrame;
        func_0x00e97d5c(&uStack_2c,0xf,__this);
        (*(code *)*uStack_28)(uStack_2c,pUVar5);
        pUVar5 = __this->m_BGImage;
        func_0x00e97d5c(&uStack_2c,0xf,__this);
        (*(code *)*uStack_28)(uStack_2c,pUVar5);
        pFVar6 = __this->m_text;
        func_0x00e97d5c(&uStack_2c,0xf,__this);
        (*(code *)*uStack_28)(uStack_2c,pFVar6);
        pFVar6 = __this->m_tipText;
        func_0x00e97d5c(&uStack_2c,0xf,__this);
        (*(code *)*uStack_28)(uStack_2c,pFVar6);
        pUVar5 = __this->m_DisImage;
        func_0x00e97d5c(&uStack_2c,0xf,__this);
        (*(code *)*uStack_28)(uStack_2c,pUVar5);
        iVar4 = __this->mButtonNum;
        __this_04 = (UIDialogButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f57c);
        UIDialogButton::_ctor(__this_04,iVar4,method_01);
        __this->m_ownBtn = __this_04;
        createButton(__this,method_00);
        UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
        return;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  __this_01.m_Height = (float)extraout_s3;
  __this_01.m_Width = (float)extraout_s2;
  uStack_48 = 0x24614f;
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_64 = 0;
  __this_01.m_YMin = (float)extraout_s1_00;
  __this_01.m_XMin = (float)uStack_44;
  pUStack_54 = __this;
  pUStack_50 = __this_03;
  iStack_4c = (int)register0x00000054 + -8;
  UnityEngine.Rect::_ctor(__this_01,left_00,top_00,width_00,height_00,&uStack_64);
  *(undefined4 *)(iVar4 + 0x60) = uStack_64;
  *(undefined4 *)(iVar4 + 100) = uStack_60;
  *(undefined4 *)(iVar4 + 0x68) = uStack_5c;
  *(undefined4 *)(iVar4 + 0x6c) = uStack_58;
  return;
}
