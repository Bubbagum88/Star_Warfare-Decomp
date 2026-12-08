// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDialog___ctor (UIDialog_o* __this, UIStateManager_o* stateMgr, int32_t buttonNum, const MethodInfo* method);
// RVA 0x241ec4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::_ctor(UIDialog *__this,UIStateManager *stateMgr,int buttonNum,void *method)

{
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->mButtonNum = buttonNum;
  return;
}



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



// void UIDialog__SetTextShowRect (UIDialog_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x242150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetTextShowRect
               (UIDialog *__this,float x,float y,float width,float height,void *method)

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
  (__this->m_textShowRect).m_XMin = fStack_20;
  (__this->m_textShowRect).m_YMin = fStack_1c;
  (__this->m_textShowRect).m_Width = fStack_18;
  (__this->m_textShowRect).m_Height = fStack_14;
  return;
}



// void UIDialog__SetBlock (UIDialog_o* __this, bool enalbe, const MethodInfo* method);
// RVA 0x242188

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetBlock(UIDialog *__this,bool enalbe,void *method)

{
  UIBlock *pUVar1;
  undefined1 extraout_r1;
  
  pUVar1 = __this->m_block;
  if (pUVar1 == (UIBlock *)0x0) {
    pUVar1 = (UIBlock *)func_0x00e899f0();
    enalbe = (bool)extraout_r1;
  }
  pUVar1->m_Enable = enalbe;
  return;
}



// UnityEngine_Rect_o UIDialog__GetTextShowRect (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x243058

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIDialog::GetTextShowRect(UIDialog *__this,void *method)

{
  UnityEngine_Rect in_q0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x60);
  uVar2 = *(undefined8 *)((int)method + 0x68);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_Parent = (void *)(int)uVar2;
  __this->m_Id = (int)((ulonglong)uVar2 >> 0x20);
  return in_q0;
}



// void UIDialog__SetText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, int32_t alignment, const MethodInfo* method);
// RVA 0x243fa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetText(UIDialog *__this,System_String *font,System_String *text,
                      UnityEngine_Color color,float width,int alignment,void *method)

{
  float extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  FrFont *pFVar1;
  int iVar2;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined1 extraout_r1;
  undefined1 extraout_r2;
  FrUIText *__this_00;
  UnityEngine_Rect *method_00;
  undefined1 auVar3 [16];
  UnityEngine_Color color_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  UnityEngine_Rect value_00;
  undefined1 extraout_var_05 [12];
  float width_00;
  float left;
  float top;
  float width_01;
  float height;
  undefined8 uVar4;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  void *pvStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  method_00 = &__this->m_textShowRect;
  pvStack_50 = (void *)method_00->m_XMin;
  fStack_4c = (__this->m_textShowRect).m_YMin;
  fStack_48 = (__this->m_textShowRect).m_Width;
  fStack_44 = (__this->m_textShowRect).m_Height;
  if (__this->m_text != (FrUIText *)0x0) {
    FrUIText::set_AlignStyle(__this->m_text,in_stack_00000010,(void *)0x0);
    if (__this->m_text != (FrUIText *)0x0) {
      auVar3._4_12_ = color._4_12_;
      auVar3._0_4_ = in_stack_0000000c;
      color_00._0_8_ = auVar3._0_8_;
      color_00._8_8_ = color._8_8_;
      FrUIText::Set(__this->m_text,font,text,color_00,width_00,(void *)alignment);
      if (__this->m_text != (FrUIText *)0x0) {
        __this_01.m_XMin = FrUIText::get_GetTextHeight(__this->m_text,(void *)0x0);
        __this_01.m_YMin = (float)extraout_var._0_4_;
        __this_01.m_Width = (float)extraout_var._4_4_;
        __this_01.m_Height = (float)extraout_var._8_4_;
        UnityEngine.Rect::get_height(__this_01,&pvStack_50);
        value._8_8_ = extraout_var_00._4_8_;
        value.m_YMin = extraout_r0_00;
        value.m_XMin = extraout_r0_00;
        if (extraout_r0_00 <= extraout_r0) {
          __this->m_useScroller = true;
          if (in_stack_00000010 == 3) {
            if (__this->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::set_AlignStyle(__this->m_text,1,(void *)0x0);
          }
        }
        else {
          __this->m_useScroller = false;
        }
        if (__this->m_text != (FrUIText *)0x0) {
          FrUIText::set_Rect(__this->m_text,value,(void *)(__this->m_textShowRect).m_XMin);
          if (__this->m_useScroller == false) {
            UnityEngine.Rect::get_height(value,method_00);
            if ((__this->m_text == (FrUIText *)0x0) ||
               (pFVar1 = FrUIText::get_Font(__this->m_text,(void *)0x0), pFVar1 == (FrFont *)0x0))
            goto LAB_002481ea;
            iVar2 = FrFont::get_CellHeight(pFVar1,(void *)0x0);
            if (__this->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::get_LineSpacing(__this->m_text,(void *)0x0);
            uVar4 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
            uVar4 = FloatVectorAdd(uVar4,CONCAT44(extraout_r0_05,extraout_r0_05),2);
            SetScroller(__this,(float)uVar4,(float)((ulonglong)uVar4 >> 0x20),extraout_var_05._4_4_,
                        (void *)0x0);
            if (__this->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            UIControlVisible::ClearClip((UIControlVisible *)__this->m_text,(void *)0x0);
          }
          else {
            __this_00 = __this->m_text;
            __this_02.m_XMin = UnityEngine.Rect::get_x(value,&pvStack_50);
            __this_02.m_YMin = (float)extraout_var_01._0_4_;
            __this_02.m_Width = (float)extraout_var_01._4_4_;
            __this_02.m_Height = (float)extraout_var_01._8_4_;
            __this_03.m_XMin = UnityEngine.Rect::get_y(__this_02,method_00);
            __this_03.m_YMin = (float)extraout_var_02._0_4_;
            __this_03.m_Width = (float)extraout_var_02._4_4_;
            __this_03.m_Height = (float)extraout_var_02._8_4_;
            __this_04.m_XMin = UnityEngine.Rect::get_height(__this_03,method_00);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            uVar4 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                   CONCAT44(extraout_r0_02,extraout_r0_02),2);
            FloatVectorSub(uVar4,CONCAT44(extraout_r0,extraout_r0),2,0x20);
            __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,&pvStack_50);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            fStack_58 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fStack_54 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            pvStack_60 = (void *)0x0;
            UnityEngine.Rect::_ctor(__this_05,left,top,width_01,height,&pvStack_60);
            if (__this_00 == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::set_Rect(__this_00,__this_05,pvStack_60);
            UnityEngine.Rect::get_height(__this_05,method_00);
            if ((__this->m_text == (FrUIText *)0x0) ||
               (pFVar1 = FrUIText::get_Font(__this->m_text,(void *)0x0), pFVar1 == (FrFont *)0x0))
            goto LAB_002481ea;
            iVar2 = FrFont::get_CellHeight(pFVar1,(void *)0x0);
            if (__this->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::get_LineSpacing(__this->m_text,(void *)0x0);
            uVar4 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
            value_00._0_8_ =
                 FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                                CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
            value_00._8_8_ = FloatVectorAdd(uVar4,CONCAT44(extraout_r0_04,extraout_r0_04),2);
            SetScroller(__this,(float)value_00._0_8_,(float)((ulonglong)value_00._0_8_ >> 0x20),
                        (float)value_00._8_8_,(void *)0x0);
            if (__this->m_scroller == (UIScroller *)0x0) goto LAB_002481ea;
            UIControl::set_Rect((UIControl *)__this->m_scroller,value_00,pvStack_50);
          }
          if (__this->m_text != (FrUIText *)0x0) {
            FrUIText::get_Rect((FrUIText *)&pvStack_70,__this->m_text);
            (__this->m_textPos).m_XMin = (float)pvStack_70;
            (__this->m_textPos).m_YMin = (float)pvStack_6c;
            (__this->m_textPos).m_Width = (float)pvStack_68;
            (__this->m_textPos).m_Height = fStack_64;
            return;
          }
        }
      }
    }
  }
LAB_002481ea:
  func_0x00e899f0();
  if (cRam0141edac == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar2;
    cRam0141edac = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar2 = *(int *)(iVar2 + 0x50);
  *(undefined1 *)(iVar2 + 0x2b5) = extraout_r1;
  *(undefined1 *)(iVar2 + 0x2b4) = extraout_r2;
  return;
}



// void UIDialog___ctor (UIDialog_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x276a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::_ctor(UIDialog *__this,UIStateManager *stateMgr,void *method)

{
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  return;
}



// void UIDialog__createButton (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x276b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::createButton(UIDialog *__this,void *method)

{
  UnityEngine_Rect value;
  UIScroller *pUVar1;
  int iVar2;
  undefined4 extraout_r0;
  void *method_00;
  undefined4 uVar3;
  float min;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float spacing;
  undefined4 extraout_s2;
  float extraout_s3;
  undefined8 uVar4;
  
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::CreateButtons(__this->m_ownBtn,method);
    if (__this->m_ownBtn != (UIDialogButton *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_ownBtn,__this,(void *)0x0);
      if (__this->m_ownBtn != (UIDialogButton *)0x0) {
        __this->m_ownBtn->m_Visible = true;
        return;
      }
    }
  }
  uVar4 = func_0x00e899f0();
  pUVar1 = *(UIScroller **)((int)uVar4 + 0x58);
  if (pUVar1 != (UIScroller *)0x0) {
    UIScroller::set_Loop(pUVar1,false,(void *)0x0);
    pUVar1 = *(UIScroller **)((int)uVar4 + 0x58);
    if (pUVar1 != (UIScroller *)0x0) {
      UIScroller::SetScroller(pUVar1,1,min,min,spacing,(void *)((ulonglong)uVar4 >> 0x20));
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  if (*(UIControl **)(iVar2 + 0x58) != (UIControl *)0x0) {
    value.m_YMin = (float)extraout_s1;
    value.m_XMin = (float)extraout_s0;
    value.m_Width = (float)extraout_s2;
    value.m_Height = extraout_s3;
    UIControl::set_Rect(*(UIControl **)(iVar2 + 0x58),value,method_00);
    return;
  }
  uVar4 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  pUVar1 = *(UIScroller **)((int)uVar4 + 0x58);
  if (pUVar1 == (UIScroller *)0x0) {
    func_0x00e899f0();
  }
  UIScroller::get_Spacing(pUVar1,(void *)0x0);
  uVar4 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  pUVar1->m_ScrollerPos = (float)uVar4;
  return;
}



// void UIDialog__SetScroller (UIDialog_o* __this, float min, float max, float spacing, const MethodInfo* method);
// RVA 0x276b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetScroller(UIDialog *__this,float min,float max,float spacing,void *method)

{
  UnityEngine_Rect value;
  int iVar1;
  undefined4 extraout_r0;
  void *method_00;
  undefined4 uVar2;
  float in_r3;
  UIScroller *__this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float spacing_00;
  undefined4 extraout_s2;
  float extraout_s3;
  undefined8 uVar3;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    UIScroller::set_Loop(__this->m_scroller,false,(void *)0x0);
    if (__this->m_scroller != (UIScroller *)0x0) {
      UIScroller::SetScroller(__this->m_scroller,1,in_r3,in_r3,spacing_00,method);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  if (*(UIControl **)(iVar1 + 0x58) != (UIControl *)0x0) {
    value.m_YMin = (float)extraout_s1;
    value.m_XMin = (float)extraout_s0;
    value.m_Width = (float)extraout_s2;
    value.m_Height = extraout_s3;
    UIControl::set_Rect(*(UIControl **)(iVar1 + 0x58),value,method_00);
    return;
  }
  uVar3 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  __this_00 = *(UIScroller **)((int)uVar3 + 0x58);
  if (__this_00 == (UIScroller *)0x0) {
    func_0x00e899f0();
  }
  UIScroller::get_Spacing(__this_00,(void *)0x0);
  uVar3 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
  uVar3 = FloatVectorMult(uVar3,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  __this_00->m_ScrollerPos = (float)uVar3;
  return;
}



// void UIDialog__SetScrollerRect (UIDialog_o* __this, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x276b7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetScrollerRect(UIDialog *__this,UnityEngine_Rect rct,void *method)

{
  undefined4 extraout_r0;
  undefined4 uVar1;
  UIScroller *__this_00;
  undefined8 uVar2;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    UIControl::set_Rect((UIControl *)__this->m_scroller,rct,method);
    return;
  }
  uVar2 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  __this_00 = *(UIScroller **)((int)uVar2 + 0x58);
  if (__this_00 == (UIScroller *)0x0) {
    func_0x00e899f0();
  }
  UIScroller::get_Spacing(__this_00,(void *)0x0);
  uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  uVar2 = FloatVectorMult(uVar2,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  __this_00->m_ScrollerPos = (float)uVar2;
  return;
}



// void UIDialog__SetSelection (UIDialog_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x276b9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetSelection(UIDialog *__this,int index,void *method)

{
  undefined4 extraout_r0;
  UIScroller *__this_00;
  undefined8 uVar1;
  
  __this_00 = __this->m_scroller;
  if (__this_00 == (UIScroller *)0x0) {
    func_0x00e899f0();
  }
  UIScroller::get_Spacing(__this_00,(void *)0x0);
  uVar1 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  __this_00->m_ScrollerPos = (float)uVar1;
  return;
}



// void UIDialog__SetTipTextPosition (UIDialog_o* __this, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x276bd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetTipTextPosition(UIDialog *__this,UnityEngine_Rect pos,void *method)

{
  float *pfVar1;
  void *pvVar2;
  UIPanelX *pUVar3;
  undefined4 uVar4;
  UITextButton *__this_00;
  int iVar5;
  int iVar6;
  UIDialogButton *__this_01;
  void *method_00;
  int frame;
  int frame_00;
  int frame_01;
  int frame_02;
  int frame_03;
  int state;
  byte moduleBegin;
  int module;
  int module_00;
  int module_01;
  void *module_02;
  UnitUI *ui;
  FrUIText *__this_02;
  FrUIText *__this_03;
  int *piVar7;
  UIImage *pUVar8;
  float fVar9;
  float fVar10;
  UIImage *pUVar11;
  int *unaff_r8;
  undefined *puVar12;
  float extraout_s0;
  UnityEngine_Rect UVar13;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  void *in_stack_fffffe5c;
  int *in_stack_fffffe6c;
  int iStack_190;
  void *pvStack_18c;
  undefined4 uStack_188;
  void *apvStack_184 [3];
  int *piStack_178;
  int *piStack_174;
  undefined *puStack_170;
  UIPanelX *pUStack_16c;
  int iStack_168;
  UIImage *pUStack_164;
  UITextButton *pUStack_160;
  undefined4 *****pppppuStack_15c;
  undefined4 uStack_158;
  int *in_stack_fffffeac;
  UnitUI *in_stack_fffffeb0;
  void *pvStack_14c;
  void *pvStack_148;
  int *piStack_13c;
  float fStack_138;
  UIImage *pUStack_134;
  undefined4 *****pppppuStack_130;
  undefined4 uStack_12c;
  int *in_stack_fffffed8;
  void *apvStack_120 [4];
  float fStack_110;
  UIImage *pUStack_10c;
  undefined4 *****pppppuStack_108;
  float fStack_104;
  void *apvStack_f8 [4];
  float fStack_e8;
  UIImage *pUStack_e4;
  float ****ppppfStack_e0;
  float fStack_dc;
  void *apvStack_d0 [3];
  undefined *puStack_c4;
  undefined *puStack_c0;
  UIPanelX *pUStack_bc;
  float fStack_b8;
  UIImage *pUStack_b4;
  float ***pppfStack_b0;
  float fStack_ac;
  void *apvStack_a0 [3];
  undefined *puStack_94;
  undefined *puStack_90;
  UIPanelX *pUStack_8c;
  int *piStack_88;
  UIImage *pUStack_84;
  float **ppfStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 *puStack_74;
  float *pfStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  UIControl UStack_48;
  bool bStack_14;
  bool bStack_13;
  bool bStack_12;
  undefined1 uStack_11;
  
  __this_02 = __this->m_tipText;
  UVar13 = UIControl::get_Rect((UIControl *)&UStack_48.m_ClipRect.m_YMin,__this);
  if (__this_02 != (FrUIText *)0x0) {
    UStack_48.m_Visible = bStack_14;
    UStack_48.m_Enable = bStack_13;
    UStack_48.m_Clip = bStack_12;
    UStack_48._35_1_ = uStack_11;
    UStack_48.m_ClipRect.m_XMin = 0.0;
    FrUIText::set_Rect(__this_02,UVar13,(void *)UStack_48.m_ClipRect.m_YMin);
    return;
  }
  pvVar2 = (void *)func_0x00e899f0();
  UStack_48.m_Rect.m_Height = 3.64329e-39;
  UStack_48.m_Rect.m_YMin = 0.0;
  pfVar1 = &UStack_48.m_Rect.m_Width;
  __this_03 = *(FrUIText **)((int)pvVar2 + 0x4c);
  UStack_48.m_Rect.m_XMin = (float)__this_02;
  UStack_48.m_Rect.m_Width = (float)((int)register0x00000054 + -8);
  UVar13 = UIControl::get_Rect(&UStack_48,pvVar2);
  if (__this_03 != (FrUIText *)0x0) {
    iStack_50 = UStack_48.m_Id;
    uStack_4c = 0;
    FrUIText::set_Rect(__this_03,UVar13,UStack_48.klass);
    return;
  }
  pUVar3 = (UIPanelX *)func_0x00e899f0();
  uStack_54 = 0x27ac33;
  pfStack_58 = pfVar1;
  if (cRam0141ee38 == '\0') {
    uVar4 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar4;
    cRam0141ee38 = '\x01';
  }
  puVar12 = PTR_DAT_0127d3c8;
  if (0 < (int)pUVar3[1].monitor) {
    pUVar11 = (UIImage *)0x4;
    do {
      piVar7 = pUVar3[1].klass;
      __this_00 = (UITextButton *)func_0x00e919f4(*(undefined4 *)puVar12);
      UITextButton::_ctor(__this_00,(void *)0x0);
      if (piVar7 == (int *)0x0) {
LAB_0027ad08:
        func_0x00e899f0();
LAB_0027ad0c:
        func_0x00e89c8c();
        uVar15 = func_0x00237844();
        fVar9 = (float)uVar15;
        fStack_7c = 3.643674e-39;
        puStack_90 = puVar12;
        pUStack_8c = pUVar3;
        piStack_88 = piVar7;
        pUStack_84 = pUVar11;
        ppfStack_80 = &pfStack_58;
        if (*(UIImage **)((int)fVar9 + 0x5c) != (UIImage *)0x0) {
          pUVar3 = (UIPanelX *)0x0;
          UIImage::AddObject(*(UIImage **)((int)fVar9 + 0x5c),(UnitUI *)((ulonglong)uVar15 >> 0x20),
                             frame,module,(void *)0x0);
          pUVar11 = *(UIImage **)((int)fVar9 + 0x5c);
          if (pUVar11 != (UIImage *)0x0) {
            UVar13 = UIImage::GetObjectRect((UIImage *)apvStack_a0,pUVar11);
            UIImage::set_Rect(pUVar11,UVar13,apvStack_a0[0]);
            puVar12 = puStack_94;
            if (*(UIControl **)((int)fVar9 + 0x5c) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)((int)fVar9 + 0x5c),false,(void *)0x0);
              return;
            }
          }
        }
        uVar15 = func_0x00e899f0();
        fVar10 = (float)uVar15;
        fStack_ac = 3.643792e-39;
        puStack_c0 = puVar12;
        pUStack_bc = pUVar3;
        fStack_b8 = fVar9;
        pUStack_b4 = pUVar11;
        pppfStack_b0 = &ppfStack_80;
        if (*(UIImage **)((int)fVar10 + 0x5c) != (UIImage *)0x0) {
          pUVar3 = (UIPanelX *)0x0;
          UIImage::SetTexture(*(UIImage **)((int)fVar10 + 0x5c),
                              (UnitUI *)((ulonglong)uVar15 >> 0x20),frame_00,module_00,(void *)0x0);
          pUVar11 = *(UIImage **)((int)fVar10 + 0x5c);
          if (pUVar11 != (UIImage *)0x0) {
            UVar13 = UIImage::GetObjectRect((UIImage *)apvStack_d0,pUVar11);
            UIImage::set_Rect(pUVar11,UVar13,apvStack_d0[0]);
            puVar12 = puStack_c4;
            if (*(UIControl **)((int)fVar10 + 0x5c) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)((int)fVar10 + 0x5c),false,(void *)0x0);
              return;
            }
          }
        }
        uVar15 = func_0x00e899f0();
        fVar9 = (float)uVar15;
        fStack_dc = 3.64391e-39;
        fStack_e8 = fVar10;
        pUStack_e4 = pUVar11;
        ppppfStack_e0 = &pppfStack_b0;
        if (*(UIImage **)((int)fVar9 + 0x44) != (UIImage *)0x0) {
          pUVar11 = (UIImage *)0x0;
          UIImage::AddObject(*(UIImage **)((int)fVar9 + 0x44),(UnitUI *)((ulonglong)uVar15 >> 0x20),
                             frame_01,module_01,(void *)0x0);
          pUVar8 = *(UIImage **)((int)fVar9 + 0x44);
          fVar9 = 0.0;
          if (pUVar8 != (UIImage *)0x0) {
            UVar13 = UIImage::GetObjectRect((UIImage *)apvStack_f8,pUVar8);
            UIImage::set_Rect(pUVar8,UVar13,apvStack_f8[0]);
            return;
          }
        }
        uVar15 = func_0x00e899f0();
        fVar10 = (float)uVar15;
        fStack_104 = 3.643991e-39;
        fStack_110 = fVar9;
        pUStack_10c = pUVar11;
        pppppuStack_108 = &ppppfStack_e0;
        if (*(UIImage **)((int)fVar10 + 0x44) != (UIImage *)0x0) {
          pUVar11 = (UIImage *)0x0;
          in_stack_fffffed8 = (int *)0x0;
          UIImage::AddObject(*(UIImage **)((int)fVar10 + 0x44),(UnitUI *)((ulonglong)uVar15 >> 0x20)
                             ,frame_02,module_02,(void *)0x0);
          pUVar8 = *(UIImage **)((int)fVar10 + 0x44);
          fVar10 = 0.0;
          if (pUVar8 != (UIImage *)0x0) {
            UVar13 = UIImage::GetObjectRect((UIImage *)apvStack_120,pUVar8);
            UIImage::set_Rect(pUVar8,UVar13,apvStack_120[0]);
            return;
          }
        }
        uVar15 = func_0x00e899f0();
        iVar5 = (int)uVar15;
        uStack_12c._0_1_ = true;
        uStack_12c._1_1_ = true;
        uStack_12c._2_1_ = true;
        uStack_12c._3_1_ = 0;
        piStack_13c = unaff_r8;
        fStack_138 = fVar10;
        pUStack_134 = pUVar11;
        pppppuStack_130 = &pppppuStack_108;
        if (*(UIImage **)(iVar5 + 0x44) != (UIImage *)0x0) {
          pUVar11 = (UIImage *)0x0;
          in_stack_fffffeb0 = (UnitUI *)0x0;
          in_stack_fffffeac = in_stack_fffffed8;
          UIImage::AddObject(*(UIImage **)(iVar5 + 0x44),(UnitUI *)((ulonglong)uVar15 >> 0x20),
                             frame_03,moduleBegin,(byte)in_stack_fffffed8,(void *)0x0);
          pUVar8 = *(UIImage **)(iVar5 + 0x44);
          iVar5 = 0;
          unaff_r8 = in_stack_fffffed8;
          if (pUVar8 != (UIImage *)0x0) {
            UVar13 = UIImage::GetObjectRect((UIImage *)&pvStack_14c,pUVar8);
            UIImage::set_Rect(pUVar8,UVar13,pvStack_14c);
            return;
          }
        }
        iVar6 = func_0x00e899f0();
        UVar13.m_YMin = (float)extraout_var._0_4_;
        UVar13.m_Width = (float)extraout_var._4_4_;
        UVar13.m_Height = (float)extraout_var._8_4_;
        UVar13.m_XMin = extraout_s0;
        uStack_158 = 0x27ae7f;
        apvStack_184[0] = method_00;
        piStack_178 = in_stack_fffffeac;
        piStack_174 = unaff_r8;
        puStack_170 = puVar12;
        pUStack_16c = pUVar3;
        iStack_168 = iVar5;
        pUStack_164 = pUVar11;
        pUStack_160 = __this_00;
        pppppuStack_15c = &pppppuStack_130;
        if (*(UIImage **)(iVar6 + 0x48) != (UIImage *)0x0) {
          in_stack_fffffe6c = (int *)0x0;
          UIImage::AddObject(*(UIImage **)(iVar6 + 0x48),in_stack_fffffeb0,(int)pvStack_14c,
                             (int)pvStack_148,(void *)0x0);
          if (*(UIImage **)(iVar6 + 0x48) != (UIImage *)0x0) {
            iStack_190 = 0;
            UIImage::set_Rect(*(UIImage **)(iVar6 + 0x48),UVar13,method_00);
            pUVar11 = *(UIImage **)(iVar6 + 0x48);
            __this_04.m_XMin = UnityEngine.Rect::get_width(UVar13,apvStack_184);
            __this_04.m_YMin = (float)extraout_var_00._0_4_;
            __this_04.m_Width = (float)extraout_var_00._4_4_;
            __this_04.m_Height = (float)extraout_var_00._8_4_;
            auVar14._0_4_ = UnityEngine.Rect::get_height(__this_04,apvStack_184);
            auVar14._4_12_ = extraout_var_01;
            uStack_188 = 0;
            pvStack_18c = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar14._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_18c);
            in_stack_fffffe6c = in_stack_fffffeac;
            if (pUVar11 != (UIImage *)0x0) {
              UIImage::SetSize(pUVar11,auVar14._0_8_,pvStack_18c);
              return;
            }
          }
        }
        uVar15 = func_0x00e899f0();
        __this_01 = *(UIDialogButton **)((int)uVar15 + 0x40);
        if (__this_01 != (UIDialogButton *)0x0) {
          UIDialogButton::SetButton
                    (__this_01,(int)((ulonglong)uVar15 >> 0x20),state,ui,(int)in_stack_fffffe6c,
                     iStack_190,in_stack_fffffe5c);
        }
        return;
      }
      unaff_r8 = &pUVar11[-1].m_TouchFingerId;
      if ((undefined1 *)piVar7[3] <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((__this_00 != (UITextButton *)0x0) &&
         (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar7 + 0x18),__this_00->klass), iVar5 == 0))
      goto LAB_0027ad0c;
      piVar7[(int)pUVar11] = (int)__this_00;
      pvVar2 = pUVar3[1].klass;
      piVar7 = (int *)0x0;
      if (pvVar2 == (void *)0x0) goto LAB_0027ad08;
      if (*(undefined1 **)((int)pvVar2 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar4 = *(undefined4 *)((int)pvVar2 + (int)pUVar11 * 4);
      func_0x00e97d5c(&fStack_78,0xf,pUVar3);
      (*(code *)*puStack_74)(fStack_78,uVar4);
      pUVar8 = pUVar11 + -1;
      pUVar11 = (UIImage *)((int)&pUVar11->klass + 1);
    } while ((int)((int)&pUVar8->m_TouchFingerId + 1) < (int)pUVar3[1].monitor);
  }
  UIPanelX::SetUIHandler(pUVar3,pUVar3,(void *)0x0);
  return;
}



// void UIDialog__SetTextPosition (UIDialog_o* __this, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x276c04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetTextPosition(UIDialog *__this,UnityEngine_Rect pos,void *method)

{
  UIPanelX *pUVar1;
  undefined4 uVar2;
  UITextButton *__this_00;
  int iVar3;
  int iVar4;
  UIDialogButton *__this_01;
  void *method_00;
  int frame;
  int frame_00;
  int frame_01;
  int frame_02;
  int frame_03;
  int state;
  byte moduleBegin;
  int module;
  int module_00;
  int module_01;
  void *module_02;
  UnitUI *ui;
  FrUIText *__this_02;
  int *piVar5;
  void *pvVar6;
  UIImage *pUVar7;
  float fVar8;
  float fVar9;
  UIImage *pUVar10;
  int *unaff_r8;
  undefined *puVar11;
  float extraout_s0;
  UnityEngine_Rect UVar12;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  void *in_stack_fffffe84;
  int *in_stack_fffffe94;
  int iStack_168;
  void *pvStack_164;
  undefined4 uStack_160;
  void *apvStack_15c [3];
  int *piStack_150;
  int *piStack_14c;
  undefined *puStack_148;
  UIPanelX *pUStack_144;
  int iStack_140;
  UIImage *pUStack_13c;
  UITextButton *pUStack_138;
  undefined4 ****ppppuStack_134;
  undefined4 uStack_130;
  int *in_stack_fffffed4;
  UnitUI *in_stack_fffffed8;
  void *pvStack_124;
  void *pvStack_120;
  int *piStack_114;
  float fStack_110;
  UIImage *pUStack_10c;
  undefined4 ****ppppuStack_108;
  undefined4 uStack_104;
  int *in_stack_ffffff00;
  void *apvStack_f8 [4];
  float fStack_e8;
  UIImage *pUStack_e4;
  undefined4 ****ppppuStack_e0;
  float fStack_dc;
  void *apvStack_d0 [4];
  float fStack_c0;
  UIImage *pUStack_bc;
  int ***pppiStack_b8;
  float fStack_b4;
  void *apvStack_a8 [3];
  undefined *puStack_9c;
  undefined *puStack_98;
  UIPanelX *pUStack_94;
  float fStack_90;
  UIImage *pUStack_8c;
  void ****ppppvStack_88;
  float fStack_84;
  void *apvStack_78 [3];
  undefined *puStack_6c;
  undefined *puStack_68;
  UIPanelX *pUStack_64;
  int *piStack_60;
  UIImage *pUStack_5c;
  void ***pppvStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 *puStack_4c;
  void **ppvStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  void *apvStack_20 [3];
  void *pvStack_14;
  
  __this_02 = __this->m_text;
  UVar12 = UIControl::get_Rect((UIControl *)apvStack_20,__this);
  if (__this_02 != (FrUIText *)0x0) {
    iStack_28 = (int)pvStack_14;
    uStack_24 = 0;
    FrUIText::set_Rect(__this_02,UVar12,apvStack_20[0]);
    return;
  }
  pUVar1 = (UIPanelX *)func_0x00e899f0();
  uStack_2c = 0x27ac33;
  ppvStack_30 = apvStack_20 + 6;
  if (cRam0141ee38 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38b);
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar2;
    cRam0141ee38 = '\x01';
  }
  puVar11 = PTR_DAT_0127d3c8;
  if (0 < (int)pUVar1[1].monitor) {
    pUVar10 = (UIImage *)0x4;
    do {
      piVar5 = pUVar1[1].klass;
      __this_00 = (UITextButton *)func_0x00e919f4(*(undefined4 *)puVar11);
      UITextButton::_ctor(__this_00,(void *)0x0);
      if (piVar5 == (int *)0x0) {
LAB_0027ad08:
        func_0x00e899f0();
LAB_0027ad0c:
        func_0x00e89c8c();
        uVar14 = func_0x00237844();
        fVar8 = (float)uVar14;
        fStack_54 = 3.643674e-39;
        puStack_68 = puVar11;
        pUStack_64 = pUVar1;
        piStack_60 = piVar5;
        pUStack_5c = pUVar10;
        pppvStack_58 = &ppvStack_30;
        if (*(UIImage **)((int)fVar8 + 0x5c) != (UIImage *)0x0) {
          pUVar1 = (UIPanelX *)0x0;
          UIImage::AddObject(*(UIImage **)((int)fVar8 + 0x5c),(UnitUI *)((ulonglong)uVar14 >> 0x20),
                             frame,module,(void *)0x0);
          pUVar10 = *(UIImage **)((int)fVar8 + 0x5c);
          if (pUVar10 != (UIImage *)0x0) {
            UVar12 = UIImage::GetObjectRect((UIImage *)apvStack_78,pUVar10);
            UIImage::set_Rect(pUVar10,UVar12,apvStack_78[0]);
            puVar11 = puStack_6c;
            if (*(UIControl **)((int)fVar8 + 0x5c) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)((int)fVar8 + 0x5c),false,(void *)0x0);
              return;
            }
          }
        }
        uVar14 = func_0x00e899f0();
        fVar9 = (float)uVar14;
        fStack_84 = 3.643792e-39;
        puStack_98 = puVar11;
        pUStack_94 = pUVar1;
        fStack_90 = fVar8;
        pUStack_8c = pUVar10;
        ppppvStack_88 = &pppvStack_58;
        if (*(UIImage **)((int)fVar9 + 0x5c) != (UIImage *)0x0) {
          pUVar1 = (UIPanelX *)0x0;
          UIImage::SetTexture(*(UIImage **)((int)fVar9 + 0x5c),(UnitUI *)((ulonglong)uVar14 >> 0x20)
                              ,frame_00,module_00,(void *)0x0);
          pUVar10 = *(UIImage **)((int)fVar9 + 0x5c);
          if (pUVar10 != (UIImage *)0x0) {
            UVar12 = UIImage::GetObjectRect((UIImage *)apvStack_a8,pUVar10);
            UIImage::set_Rect(pUVar10,UVar12,apvStack_a8[0]);
            puVar11 = puStack_9c;
            if (*(UIControl **)((int)fVar9 + 0x5c) != (UIControl *)0x0) {
              UIControl::set_Visible(*(UIControl **)((int)fVar9 + 0x5c),false,(void *)0x0);
              return;
            }
          }
        }
        uVar14 = func_0x00e899f0();
        fVar8 = (float)uVar14;
        fStack_b4 = 3.64391e-39;
        fStack_c0 = fVar9;
        pUStack_bc = pUVar10;
        pppiStack_b8 = (int ***)&ppppvStack_88;
        if (*(UIImage **)((int)fVar8 + 0x44) != (UIImage *)0x0) {
          pUVar10 = (UIImage *)0x0;
          UIImage::AddObject(*(UIImage **)((int)fVar8 + 0x44),(UnitUI *)((ulonglong)uVar14 >> 0x20),
                             frame_01,module_01,(void *)0x0);
          pUVar7 = *(UIImage **)((int)fVar8 + 0x44);
          fVar8 = 0.0;
          if (pUVar7 != (UIImage *)0x0) {
            UVar12 = UIImage::GetObjectRect((UIImage *)apvStack_d0,pUVar7);
            UIImage::set_Rect(pUVar7,UVar12,apvStack_d0[0]);
            return;
          }
        }
        uVar14 = func_0x00e899f0();
        fVar9 = (float)uVar14;
        fStack_dc = 3.643991e-39;
        fStack_e8 = fVar8;
        pUStack_e4 = pUVar10;
        ppppuStack_e0 = &pppiStack_b8;
        if (*(UIImage **)((int)fVar9 + 0x44) != (UIImage *)0x0) {
          pUVar10 = (UIImage *)0x0;
          in_stack_ffffff00 = (int *)0x0;
          UIImage::AddObject(*(UIImage **)((int)fVar9 + 0x44),(UnitUI *)((ulonglong)uVar14 >> 0x20),
                             frame_02,module_02,(void *)0x0);
          pUVar7 = *(UIImage **)((int)fVar9 + 0x44);
          fVar9 = 0.0;
          if (pUVar7 != (UIImage *)0x0) {
            UVar12 = UIImage::GetObjectRect((UIImage *)apvStack_f8,pUVar7);
            UIImage::set_Rect(pUVar7,UVar12,apvStack_f8[0]);
            return;
          }
        }
        uVar14 = func_0x00e899f0();
        iVar3 = (int)uVar14;
        uStack_104._0_1_ = true;
        uStack_104._1_1_ = true;
        uStack_104._2_1_ = true;
        uStack_104._3_1_ = 0;
        piStack_114 = unaff_r8;
        fStack_110 = fVar9;
        pUStack_10c = pUVar10;
        ppppuStack_108 = &ppppuStack_e0;
        if (*(UIImage **)(iVar3 + 0x44) != (UIImage *)0x0) {
          pUVar10 = (UIImage *)0x0;
          in_stack_fffffed8 = (UnitUI *)0x0;
          in_stack_fffffed4 = in_stack_ffffff00;
          UIImage::AddObject(*(UIImage **)(iVar3 + 0x44),(UnitUI *)((ulonglong)uVar14 >> 0x20),
                             frame_03,moduleBegin,(byte)in_stack_ffffff00,(void *)0x0);
          pUVar7 = *(UIImage **)(iVar3 + 0x44);
          iVar3 = 0;
          unaff_r8 = in_stack_ffffff00;
          if (pUVar7 != (UIImage *)0x0) {
            UVar12 = UIImage::GetObjectRect((UIImage *)&pvStack_124,pUVar7);
            UIImage::set_Rect(pUVar7,UVar12,pvStack_124);
            return;
          }
        }
        iVar4 = func_0x00e899f0();
        UVar12.m_YMin = (float)extraout_var._0_4_;
        UVar12.m_Width = (float)extraout_var._4_4_;
        UVar12.m_Height = (float)extraout_var._8_4_;
        UVar12.m_XMin = extraout_s0;
        uStack_130 = 0x27ae7f;
        apvStack_15c[0] = method_00;
        piStack_150 = in_stack_fffffed4;
        piStack_14c = unaff_r8;
        puStack_148 = puVar11;
        pUStack_144 = pUVar1;
        iStack_140 = iVar3;
        pUStack_13c = pUVar10;
        pUStack_138 = __this_00;
        ppppuStack_134 = &ppppuStack_108;
        if (*(UIImage **)(iVar4 + 0x48) != (UIImage *)0x0) {
          in_stack_fffffe94 = (int *)0x0;
          UIImage::AddObject(*(UIImage **)(iVar4 + 0x48),in_stack_fffffed8,(int)pvStack_124,
                             (int)pvStack_120,(void *)0x0);
          if (*(UIImage **)(iVar4 + 0x48) != (UIImage *)0x0) {
            iStack_168 = 0;
            UIImage::set_Rect(*(UIImage **)(iVar4 + 0x48),UVar12,method_00);
            pUVar10 = *(UIImage **)(iVar4 + 0x48);
            __this_03.m_XMin = UnityEngine.Rect::get_width(UVar12,apvStack_15c);
            __this_03.m_YMin = (float)extraout_var_00._0_4_;
            __this_03.m_Width = (float)extraout_var_00._4_4_;
            __this_03.m_Height = (float)extraout_var_00._8_4_;
            auVar13._0_4_ = UnityEngine.Rect::get_height(__this_03,apvStack_15c);
            auVar13._4_12_ = extraout_var_01;
            uStack_160 = 0;
            pvStack_164 = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar13._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_164);
            in_stack_fffffe94 = in_stack_fffffed4;
            if (pUVar10 != (UIImage *)0x0) {
              UIImage::SetSize(pUVar10,auVar13._0_8_,pvStack_164);
              return;
            }
          }
        }
        uVar14 = func_0x00e899f0();
        __this_01 = *(UIDialogButton **)((int)uVar14 + 0x40);
        if (__this_01 != (UIDialogButton *)0x0) {
          UIDialogButton::SetButton
                    (__this_01,(int)((ulonglong)uVar14 >> 0x20),state,ui,(int)in_stack_fffffe94,
                     iStack_168,in_stack_fffffe84);
        }
        return;
      }
      unaff_r8 = &pUVar10[-1].m_TouchFingerId;
      if ((undefined1 *)piVar5[3] <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((__this_00 != (UITextButton *)0x0) &&
         (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),__this_00->klass), iVar3 == 0))
      goto LAB_0027ad0c;
      piVar5[(int)pUVar10] = (int)__this_00;
      pvVar6 = pUVar1[1].klass;
      piVar5 = (int *)0x0;
      if (pvVar6 == (void *)0x0) goto LAB_0027ad08;
      if (*(undefined1 **)((int)pvVar6 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar2 = *(undefined4 *)((int)pvVar6 + (int)pUVar10 * 4);
      func_0x00e97d5c(&fStack_50,0xf,pUVar1);
      (*(code *)*puStack_4c)(fStack_50,uVar2);
      pUVar7 = pUVar10 + -1;
      pUVar10 = (UIImage *)((int)&pUVar10->klass + 1);
    } while ((int)((int)&pUVar7->m_TouchFingerId + 1) < (int)pUVar1[1].monitor);
  }
  UIPanelX::SetUIHandler(pUVar1,pUVar1,(void *)0x0);
  return;
}



// void UIDialog__AddDisImage (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x276d14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddDisImage(UIDialog *__this,UnitUI *ui,int frame,byte module,void *method)

{
  float fVar1;
  int iVar2;
  UIDialogButton *__this_00;
  void *method_00;
  int frame_00;
  int frame_01;
  int frame_02;
  int frame_03;
  int state;
  byte moduleBegin;
  int module_00;
  int module_01;
  void *module_02;
  UnitUI *ui_00;
  UIImage *pUVar3;
  float fVar4;
  int iVar5;
  UIImage *unaff_r5;
  UIImage *pUVar6;
  float unaff_r8;
  float unaff_r11;
  float fVar7;
  float extraout_s0;
  UnityEngine_Rect UVar8;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  void *in_stack_fffffed4;
  float in_stack_fffffee4;
  int iStack_118;
  void *pvStack_114;
  undefined4 uStack_110;
  void *apvStack_10c [3];
  float fStack_100;
  float fStack_fc;
  float fStack_f4;
  int iStack_f0;
  UIImage *pUStack_ec;
  float in_stack_ffffff24;
  UnitUI *in_stack_ffffff28;
  void *pvStack_d4;
  void *pvStack_d0;
  float in_stack_ffffff50;
  void *apvStack_a8 [4];
  float fStack_98;
  UIImage *pUStack_94;
  void ****ppppvStack_90;
  float fStack_8c;
  void *apvStack_80 [4];
  float fStack_70;
  UIImage *pUStack_6c;
  void ***pppvStack_68;
  float fStack_64;
  void *apvStack_58 [5];
  float fStack_44;
  UIDialog *pUStack_40;
  UIImage *pUStack_3c;
  void **ppvStack_38;
  float fStack_34;
  void *apvStack_28 [4];
  
  if (__this->m_DisImage != (UIImage *)0x0) {
    unaff_r11 = 0.0;
    UIImage::AddObject(__this->m_DisImage,ui,frame,(uint)module,(void *)0x0);
    unaff_r5 = __this->m_DisImage;
    if (unaff_r5 != (UIImage *)0x0) {
      UVar8 = UIImage::GetObjectRect((UIImage *)apvStack_28,unaff_r5);
      UIImage::set_Rect(unaff_r5,UVar8,apvStack_28[0]);
      if (__this->m_DisImage != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->m_DisImage,false,(void *)0x0);
        return;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  fVar1 = (float)uVar10;
  fStack_34 = 3.643792e-39;
  fVar7 = unaff_r11;
  fStack_44 = unaff_r11;
  pUStack_40 = __this;
  pUStack_3c = unaff_r5;
  ppvStack_38 = apvStack_28 + 8;
  if (*(UIImage **)((int)fVar1 + 0x5c) != (UIImage *)0x0) {
    fVar7 = 0.0;
    UIImage::SetTexture(*(UIImage **)((int)fVar1 + 0x5c),(UnitUI *)((ulonglong)uVar10 >> 0x20),
                        frame_00,module_00,(void *)0x0);
    unaff_r5 = *(UIImage **)((int)fVar1 + 0x5c);
    if (unaff_r5 != (UIImage *)0x0) {
      UVar8 = UIImage::GetObjectRect((UIImage *)apvStack_58,unaff_r5);
      UIImage::set_Rect(unaff_r5,UVar8,apvStack_58[0]);
      if (*(UIControl **)((int)fVar1 + 0x5c) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)((int)fVar1 + 0x5c),false,(void *)0x0);
        return;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  fVar4 = (float)uVar10;
  fStack_64 = 3.64391e-39;
  pUVar6 = unaff_r5;
  fStack_70 = fVar1;
  pUStack_6c = unaff_r5;
  pppvStack_68 = &ppvStack_38;
  if (*(UIImage **)((int)fVar4 + 0x44) != (UIImage *)0x0) {
    pUVar6 = (UIImage *)0x0;
    UIImage::AddObject(*(UIImage **)((int)fVar4 + 0x44),(UnitUI *)((ulonglong)uVar10 >> 0x20),
                       frame_01,module_01,(void *)0x0);
    pUVar3 = *(UIImage **)((int)fVar4 + 0x44);
    fVar4 = 0.0;
    if (pUVar3 != (UIImage *)0x0) {
      UVar8 = UIImage::GetObjectRect((UIImage *)apvStack_80,pUVar3);
      UIImage::set_Rect(pUVar3,UVar8,apvStack_80[0]);
      return;
    }
  }
  uVar10 = func_0x00e899f0();
  fStack_8c = 3.643991e-39;
  pUVar3 = *(UIImage **)((int)uVar10 + 0x44);
  fStack_98 = fVar4;
  pUStack_94 = pUVar6;
  ppppvStack_90 = &pppvStack_68;
  if (pUVar3 != (UIImage *)0x0) {
    pUVar6 = (UIImage *)0x0;
    in_stack_ffffff50 = 0.0;
    UIImage::AddObject(pUVar3,(UnitUI *)((ulonglong)uVar10 >> 0x20),frame_02,module_02,(void *)0x0);
    pUVar3 = *(UIImage **)((int)uVar10 + 0x44);
    if (pUVar3 != (UIImage *)0x0) {
      UVar8 = UIImage::GetObjectRect((UIImage *)apvStack_a8,pUVar3);
      UIImage::set_Rect(pUVar3,UVar8,apvStack_a8[0]);
      return;
    }
  }
  uVar10 = func_0x00e899f0();
  iVar5 = (int)uVar10;
  if (*(UIImage **)(iVar5 + 0x44) != (UIImage *)0x0) {
    pUVar6 = (UIImage *)0x0;
    in_stack_ffffff28 = (UnitUI *)0x0;
    in_stack_ffffff24 = in_stack_ffffff50;
    UIImage::AddObject(*(UIImage **)(iVar5 + 0x44),(UnitUI *)((ulonglong)uVar10 >> 0x20),frame_03,
                       moduleBegin,SUB41(in_stack_ffffff50,0),(void *)0x0);
    pUVar3 = *(UIImage **)(iVar5 + 0x44);
    iVar5 = 0;
    unaff_r8 = in_stack_ffffff50;
    if (pUVar3 != (UIImage *)0x0) {
      UVar8 = UIImage::GetObjectRect((UIImage *)&pvStack_d4,pUVar3);
      UIImage::set_Rect(pUVar3,UVar8,pvStack_d4);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  UVar8.m_YMin = (float)extraout_var._0_4_;
  UVar8.m_Width = (float)extraout_var._4_4_;
  UVar8.m_Height = (float)extraout_var._8_4_;
  UVar8.m_XMin = extraout_s0;
  apvStack_10c[0] = method_00;
  fStack_100 = in_stack_ffffff24;
  fStack_fc = unaff_r8;
  fStack_f4 = fVar7;
  iStack_f0 = iVar5;
  pUStack_ec = pUVar6;
  if (*(UIImage **)(iVar2 + 0x48) != (UIImage *)0x0) {
    in_stack_fffffee4 = 0.0;
    UIImage::AddObject(*(UIImage **)(iVar2 + 0x48),in_stack_ffffff28,(int)pvStack_d4,(int)pvStack_d0
                       ,(void *)0x0);
    if (*(UIImage **)(iVar2 + 0x48) != (UIImage *)0x0) {
      iStack_118 = 0;
      UIImage::set_Rect(*(UIImage **)(iVar2 + 0x48),UVar8,method_00);
      pUVar6 = *(UIImage **)(iVar2 + 0x48);
      __this_01.m_XMin = UnityEngine.Rect::get_width(UVar8,apvStack_10c);
      __this_01.m_YMin = (float)extraout_var_00._0_4_;
      __this_01.m_Width = (float)extraout_var_00._4_4_;
      __this_01.m_Height = (float)extraout_var_00._8_4_;
      auVar9._0_4_ = UnityEngine.Rect::get_height(__this_01,apvStack_10c);
      auVar9._4_12_ = extraout_var_01;
      uStack_110 = 0;
      pvStack_114 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (auVar9._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_114);
      in_stack_fffffee4 = in_stack_ffffff24;
      if (pUVar6 != (UIImage *)0x0) {
        UIImage::SetSize(pUVar6,auVar9._0_8_,pvStack_114);
        return;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  __this_00 = *(UIDialogButton **)((int)uVar10 + 0x40);
  if (__this_00 != (UIDialogButton *)0x0) {
    UIDialogButton::SetButton
              (__this_00,(int)((ulonglong)uVar10 >> 0x20),state,ui_00,(int)in_stack_fffffee4,
               iStack_118,in_stack_fffffed4);
  }
  return;
}



// void UIDialog__SetDisImage (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x276d68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetDisImage(UIDialog *__this,UnitUI *ui,int frame,byte module,void *method)

{
  int iVar1;
  UIDialogButton *__this_00;
  void *method_00;
  int frame_00;
  int frame_01;
  int frame_02;
  int state;
  byte moduleBegin;
  int module_00;
  void *module_01;
  UnitUI *ui_00;
  UIImage *pUVar2;
  float fVar3;
  int iVar4;
  UIImage *unaff_r5;
  UIImage *pUVar5;
  float unaff_r8;
  undefined4 unaff_r11;
  float extraout_s0;
  UnityEngine_Rect UVar6;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  void *in_stack_ffffff04;
  float in_stack_ffffff14;
  int iStack_e8;
  void *pvStack_e4;
  undefined4 uStack_e0;
  void *apvStack_dc [3];
  float fStack_d0;
  float fStack_cc;
  undefined4 uStack_c4;
  int iStack_c0;
  UIImage *pUStack_bc;
  float in_stack_ffffff54;
  UnitUI *in_stack_ffffff58;
  void *pvStack_a4;
  void *pvStack_a0;
  float in_stack_ffffff80;
  void *apvStack_78 [4];
  float fStack_68;
  UIImage *pUStack_64;
  void ***pppvStack_60;
  float fStack_5c;
  void *apvStack_50 [4];
  UIDialog *pUStack_40;
  UIImage *pUStack_3c;
  void **ppvStack_38;
  float fStack_34;
  void *apvStack_28 [4];
  
  if (__this->m_DisImage != (UIImage *)0x0) {
    unaff_r11 = 0;
    UIImage::SetTexture(__this->m_DisImage,ui,frame,(uint)module,(void *)0x0);
    unaff_r5 = __this->m_DisImage;
    if (unaff_r5 != (UIImage *)0x0) {
      UVar6 = UIImage::GetObjectRect((UIImage *)apvStack_28,unaff_r5);
      UIImage::set_Rect(unaff_r5,UVar6,apvStack_28[0]);
      if (__this->m_DisImage != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->m_DisImage,false,(void *)0x0);
        return;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  fVar3 = (float)uVar8;
  fStack_34 = 3.64391e-39;
  pUVar5 = unaff_r5;
  pUStack_40 = __this;
  pUStack_3c = unaff_r5;
  ppvStack_38 = apvStack_28 + 8;
  if (*(UIImage **)((int)fVar3 + 0x44) != (UIImage *)0x0) {
    pUVar5 = (UIImage *)0x0;
    UIImage::AddObject(*(UIImage **)((int)fVar3 + 0x44),(UnitUI *)((ulonglong)uVar8 >> 0x20),
                       frame_00,module_00,(void *)0x0);
    pUVar2 = *(UIImage **)((int)fVar3 + 0x44);
    fVar3 = 0.0;
    if (pUVar2 != (UIImage *)0x0) {
      UVar6 = UIImage::GetObjectRect((UIImage *)apvStack_50,pUVar2);
      UIImage::set_Rect(pUVar2,UVar6,apvStack_50[0]);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  fStack_5c = 3.643991e-39;
  pUVar2 = *(UIImage **)((int)uVar8 + 0x44);
  fStack_68 = fVar3;
  pUStack_64 = pUVar5;
  pppvStack_60 = &ppvStack_38;
  if (pUVar2 != (UIImage *)0x0) {
    pUVar5 = (UIImage *)0x0;
    in_stack_ffffff80 = 0.0;
    UIImage::AddObject(pUVar2,(UnitUI *)((ulonglong)uVar8 >> 0x20),frame_01,module_01,(void *)0x0);
    pUVar2 = *(UIImage **)((int)uVar8 + 0x44);
    if (pUVar2 != (UIImage *)0x0) {
      UVar6 = UIImage::GetObjectRect((UIImage *)apvStack_78,pUVar2);
      UIImage::set_Rect(pUVar2,UVar6,apvStack_78[0]);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  iVar4 = (int)uVar8;
  if (*(UIImage **)(iVar4 + 0x44) != (UIImage *)0x0) {
    pUVar5 = (UIImage *)0x0;
    in_stack_ffffff58 = (UnitUI *)0x0;
    in_stack_ffffff54 = in_stack_ffffff80;
    UIImage::AddObject(*(UIImage **)(iVar4 + 0x44),(UnitUI *)((ulonglong)uVar8 >> 0x20),frame_02,
                       moduleBegin,SUB41(in_stack_ffffff80,0),(void *)0x0);
    pUVar2 = *(UIImage **)(iVar4 + 0x44);
    iVar4 = 0;
    unaff_r8 = in_stack_ffffff80;
    if (pUVar2 != (UIImage *)0x0) {
      UVar6 = UIImage::GetObjectRect((UIImage *)&pvStack_a4,pUVar2);
      UIImage::set_Rect(pUVar2,UVar6,pvStack_a4);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UVar6.m_YMin = (float)extraout_var._0_4_;
  UVar6.m_Width = (float)extraout_var._4_4_;
  UVar6.m_Height = (float)extraout_var._8_4_;
  UVar6.m_XMin = extraout_s0;
  apvStack_dc[0] = method_00;
  fStack_d0 = in_stack_ffffff54;
  fStack_cc = unaff_r8;
  uStack_c4 = unaff_r11;
  iStack_c0 = iVar4;
  pUStack_bc = pUVar5;
  if (*(UIImage **)(iVar1 + 0x48) != (UIImage *)0x0) {
    in_stack_ffffff14 = 0.0;
    UIImage::AddObject(*(UIImage **)(iVar1 + 0x48),in_stack_ffffff58,(int)pvStack_a4,(int)pvStack_a0
                       ,(void *)0x0);
    if (*(UIImage **)(iVar1 + 0x48) != (UIImage *)0x0) {
      iStack_e8 = 0;
      UIImage::set_Rect(*(UIImage **)(iVar1 + 0x48),UVar6,method_00);
      pUVar5 = *(UIImage **)(iVar1 + 0x48);
      __this_01.m_XMin = UnityEngine.Rect::get_width(UVar6,apvStack_dc);
      __this_01.m_YMin = (float)extraout_var_00._0_4_;
      __this_01.m_Width = (float)extraout_var_00._4_4_;
      __this_01.m_Height = (float)extraout_var_00._8_4_;
      auVar7._0_4_ = UnityEngine.Rect::get_height(__this_01,apvStack_dc);
      auVar7._4_12_ = extraout_var_01;
      uStack_e0 = 0;
      pvStack_e4 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (auVar7._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_e4);
      in_stack_ffffff14 = in_stack_ffffff54;
      if (pUVar5 != (UIImage *)0x0) {
        UIImage::SetSize(pUVar5,auVar7._0_8_,pvStack_e4);
        return;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  __this_00 = *(UIDialogButton **)((int)uVar8 + 0x40);
  if (__this_00 != (UIDialogButton *)0x0) {
    UIDialogButton::SetButton
              (__this_00,(int)((ulonglong)uVar8 >> 0x20),state,ui_00,(int)in_stack_ffffff14,
               iStack_e8,in_stack_ffffff04);
  }
  return;
}



// void UIDialog__AddBGFrame (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x276dbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddBGFrame(UIDialog *__this,UnitUI *ui,int frame,byte module,void *method)

{
  int iVar1;
  UIDialogButton *__this_00;
  void *method_00;
  int frame_00;
  int frame_01;
  int state;
  byte moduleBegin;
  void *module_00;
  UnitUI *ui_00;
  UIImage *pUVar2;
  float unaff_r5;
  float unaff_r8;
  float extraout_s0;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  void *in_stack_ffffff34;
  float in_stack_ffffff44;
  int iStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  void *apvStack_ac [3];
  float fStack_a0;
  float fStack_9c;
  float in_stack_ffffff84;
  UnitUI *in_stack_ffffff88;
  void *pvStack_74;
  void *pvStack_70;
  float in_stack_ffffffb0;
  void *apvStack_48 [4];
  UIDialog *pUStack_38;
  float fStack_34;
  void **ppvStack_30;
  float fStack_2c;
  void *apvStack_20 [4];
  
  if (__this->m_BGFrame != (UIImage *)0x0) {
    unaff_r5 = 0.0;
    UIImage::AddObject(__this->m_BGFrame,ui,frame,(uint)module,(void *)0x0);
    pUVar2 = __this->m_BGFrame;
    __this = (UIDialog *)0x0;
    if (pUVar2 != (UIImage *)0x0) {
      UVar3 = UIImage::GetObjectRect((UIImage *)apvStack_20,pUVar2);
      UIImage::set_Rect(pUVar2,UVar3,apvStack_20[0]);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  fStack_2c = 3.643991e-39;
  pUVar2 = *(UIImage **)((int)uVar5 + 0x44);
  pUStack_38 = __this;
  fStack_34 = unaff_r5;
  ppvStack_30 = apvStack_20 + 6;
  if (pUVar2 != (UIImage *)0x0) {
    in_stack_ffffffb0 = 0.0;
    UIImage::AddObject(pUVar2,(UnitUI *)((ulonglong)uVar5 >> 0x20),frame_00,module_00,(void *)0x0);
    pUVar2 = *(UIImage **)((int)uVar5 + 0x44);
    if (pUVar2 != (UIImage *)0x0) {
      UVar3 = UIImage::GetObjectRect((UIImage *)apvStack_48,pUVar2);
      UIImage::set_Rect(pUVar2,UVar3,apvStack_48[0]);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  pUVar2 = *(UIImage **)((int)uVar5 + 0x44);
  if (pUVar2 != (UIImage *)0x0) {
    in_stack_ffffff88 = (UnitUI *)0x0;
    in_stack_ffffff84 = in_stack_ffffffb0;
    UIImage::AddObject(pUVar2,(UnitUI *)((ulonglong)uVar5 >> 0x20),frame_01,moduleBegin,
                       SUB41(in_stack_ffffffb0,0),(void *)0x0);
    pUVar2 = *(UIImage **)((int)uVar5 + 0x44);
    unaff_r8 = in_stack_ffffffb0;
    if (pUVar2 != (UIImage *)0x0) {
      UVar3 = UIImage::GetObjectRect((UIImage *)&pvStack_74,pUVar2);
      UIImage::set_Rect(pUVar2,UVar3,pvStack_74);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UVar3.m_YMin = (float)extraout_var._0_4_;
  UVar3.m_Width = (float)extraout_var._4_4_;
  UVar3.m_Height = (float)extraout_var._8_4_;
  UVar3.m_XMin = extraout_s0;
  apvStack_ac[0] = method_00;
  fStack_a0 = in_stack_ffffff84;
  fStack_9c = unaff_r8;
  if (*(UIImage **)(iVar1 + 0x48) != (UIImage *)0x0) {
    in_stack_ffffff44 = 0.0;
    UIImage::AddObject(*(UIImage **)(iVar1 + 0x48),in_stack_ffffff88,(int)pvStack_74,(int)pvStack_70
                       ,(void *)0x0);
    if (*(UIImage **)(iVar1 + 0x48) != (UIImage *)0x0) {
      iStack_b8 = 0;
      UIImage::set_Rect(*(UIImage **)(iVar1 + 0x48),UVar3,method_00);
      pUVar2 = *(UIImage **)(iVar1 + 0x48);
      __this_01.m_XMin = UnityEngine.Rect::get_width(UVar3,apvStack_ac);
      __this_01.m_YMin = (float)extraout_var_00._0_4_;
      __this_01.m_Width = (float)extraout_var_00._4_4_;
      __this_01.m_Height = (float)extraout_var_00._8_4_;
      auVar4._0_4_ = UnityEngine.Rect::get_height(__this_01,apvStack_ac);
      auVar4._4_12_ = extraout_var_01;
      uStack_b0 = 0;
      pvStack_b4 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (auVar4._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_b4);
      in_stack_ffffff44 = in_stack_ffffff84;
      if (pUVar2 != (UIImage *)0x0) {
        UIImage::SetSize(pUVar2,auVar4._0_8_,pvStack_b4);
        return;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  __this_00 = *(UIDialogButton **)((int)uVar5 + 0x40);
  if (__this_00 != (UIDialogButton *)0x0) {
    UIDialogButton::SetButton
              (__this_00,(int)((ulonglong)uVar5 >> 0x20),state,ui_00,(int)in_stack_ffffff44,
               iStack_b8,in_stack_ffffff34);
  }
  return;
}



// void UIDialog__AddBGFrame (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x276df8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddBGFrame(UIDialog *__this,UnitUI *ui,int frame,void *module,void *method)

{
  int iVar1;
  UIDialogButton *__this_00;
  void *method_00;
  int frame_00;
  int state;
  byte moduleBegin;
  UnitUI *ui_00;
  UIImage *pUVar2;
  float unaff_r8;
  float extraout_s0;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  void *in_stack_ffffff5c;
  float in_stack_ffffff6c;
  int iStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  void *apvStack_84 [3];
  float fStack_78;
  float fStack_74;
  float in_stack_ffffffac;
  UnitUI *in_stack_ffffffb0;
  void *pvStack_4c;
  void *pvStack_48;
  float in_stack_ffffffd8;
  void *apvStack_20 [4];
  
  if (__this->m_BGFrame != (UIImage *)0x0) {
    in_stack_ffffffd8 = 0.0;
    UIImage::AddObject(__this->m_BGFrame,ui,frame,module,(void *)0x0);
    pUVar2 = __this->m_BGFrame;
    if (pUVar2 != (UIImage *)0x0) {
      UVar3 = UIImage::GetObjectRect((UIImage *)apvStack_20,pUVar2);
      UIImage::set_Rect(pUVar2,UVar3,apvStack_20[0]);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  pUVar2 = *(UIImage **)((int)uVar5 + 0x44);
  if (pUVar2 != (UIImage *)0x0) {
    in_stack_ffffffb0 = (UnitUI *)0x0;
    in_stack_ffffffac = in_stack_ffffffd8;
    UIImage::AddObject(pUVar2,(UnitUI *)((ulonglong)uVar5 >> 0x20),frame_00,moduleBegin,
                       SUB41(in_stack_ffffffd8,0),(void *)0x0);
    pUVar2 = *(UIImage **)((int)uVar5 + 0x44);
    unaff_r8 = in_stack_ffffffd8;
    if (pUVar2 != (UIImage *)0x0) {
      UVar3 = UIImage::GetObjectRect((UIImage *)&pvStack_4c,pUVar2);
      UIImage::set_Rect(pUVar2,UVar3,pvStack_4c);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UVar3.m_YMin = (float)extraout_var._0_4_;
  UVar3.m_Width = (float)extraout_var._4_4_;
  UVar3.m_Height = (float)extraout_var._8_4_;
  UVar3.m_XMin = extraout_s0;
  apvStack_84[0] = method_00;
  fStack_78 = in_stack_ffffffac;
  fStack_74 = unaff_r8;
  if (*(UIImage **)(iVar1 + 0x48) != (UIImage *)0x0) {
    in_stack_ffffff6c = 0.0;
    UIImage::AddObject(*(UIImage **)(iVar1 + 0x48),in_stack_ffffffb0,(int)pvStack_4c,(int)pvStack_48
                       ,(void *)0x0);
    if (*(UIImage **)(iVar1 + 0x48) != (UIImage *)0x0) {
      iStack_90 = 0;
      UIImage::set_Rect(*(UIImage **)(iVar1 + 0x48),UVar3,method_00);
      pUVar2 = *(UIImage **)(iVar1 + 0x48);
      __this_01.m_XMin = UnityEngine.Rect::get_width(UVar3,apvStack_84);
      __this_01.m_YMin = (float)extraout_var_00._0_4_;
      __this_01.m_Width = (float)extraout_var_00._4_4_;
      __this_01.m_Height = (float)extraout_var_00._8_4_;
      auVar4._0_4_ = UnityEngine.Rect::get_height(__this_01,apvStack_84);
      auVar4._4_12_ = extraout_var_01;
      uStack_88 = 0;
      pvStack_8c = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (auVar4._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_8c);
      in_stack_ffffff6c = in_stack_ffffffac;
      if (pUVar2 != (UIImage *)0x0) {
        UIImage::SetSize(pUVar2,auVar4._0_8_,pvStack_8c);
        return;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  __this_00 = *(UIDialogButton **)((int)uVar5 + 0x40);
  if (__this_00 != (UIDialogButton *)0x0) {
    UIDialogButton::SetButton
              (__this_00,(int)((ulonglong)uVar5 >> 0x20),state,ui_00,(int)in_stack_ffffff6c,
               iStack_90,in_stack_ffffff5c);
  }
  return;
}



// void UIDialog__AddBGFrame (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0x276e34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddBGFrame
               (UIDialog *__this,UnitUI *ui,int frame,byte moduleBegin,byte moduleCount,void *method
               )

{
  int iVar1;
  UIDialogButton *__this_00;
  void *method_00;
  int state;
  UnitUI *ui_00;
  UIImage *pUVar2;
  int unaff_r8;
  float extraout_s0;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined3 in_stack_00000001;
  void *in_stack_ffffff84;
  int in_stack_ffffff94;
  int iStack_68;
  void *pvStack_64;
  undefined4 uStack_60;
  void *apvStack_5c [3];
  int iStack_50;
  int iStack_4c;
  int in_stack_ffffffd4;
  UnitUI *in_stack_ffffffd8;
  void *pvStack_24;
  void *pvStack_20;
  
  if (__this->m_BGFrame != (UIImage *)0x0) {
    in_stack_ffffffd8 = (UnitUI *)0x0;
    in_stack_ffffffd4 = _moduleCount;
    UIImage::AddObject(__this->m_BGFrame,ui,frame,moduleBegin,moduleCount,(void *)0x0);
    pUVar2 = __this->m_BGFrame;
    unaff_r8 = _moduleCount;
    if (pUVar2 != (UIImage *)0x0) {
      UVar3 = UIImage::GetObjectRect((UIImage *)&pvStack_24,pUVar2);
      UIImage::set_Rect(pUVar2,UVar3,pvStack_24);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UVar3.m_YMin = (float)extraout_var._0_4_;
  UVar3.m_Width = (float)extraout_var._4_4_;
  UVar3.m_Height = (float)extraout_var._8_4_;
  UVar3.m_XMin = extraout_s0;
  apvStack_5c[0] = method_00;
  iStack_50 = in_stack_ffffffd4;
  iStack_4c = unaff_r8;
  if (*(UIImage **)(iVar1 + 0x48) != (UIImage *)0x0) {
    in_stack_ffffff94 = 0;
    UIImage::AddObject(*(UIImage **)(iVar1 + 0x48),in_stack_ffffffd8,(int)pvStack_24,(int)pvStack_20
                       ,(void *)0x0);
    if (*(UIImage **)(iVar1 + 0x48) != (UIImage *)0x0) {
      iStack_68 = 0;
      UIImage::set_Rect(*(UIImage **)(iVar1 + 0x48),UVar3,method_00);
      pUVar2 = *(UIImage **)(iVar1 + 0x48);
      __this_01.m_XMin = UnityEngine.Rect::get_width(UVar3,apvStack_5c);
      __this_01.m_YMin = (float)extraout_var_00._0_4_;
      __this_01.m_Width = (float)extraout_var_00._4_4_;
      __this_01.m_Height = (float)extraout_var_00._8_4_;
      auVar4._0_4_ = UnityEngine.Rect::get_height(__this_01,apvStack_5c);
      auVar4._4_12_ = extraout_var_01;
      uStack_60 = 0;
      pvStack_64 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (auVar4._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_64);
      in_stack_ffffff94 = in_stack_ffffffd4;
      if (pUVar2 != (UIImage *)0x0) {
        UIImage::SetSize(pUVar2,auVar4._0_8_,pvStack_64);
        return;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  __this_00 = *(UIDialogButton **)((int)uVar5 + 0x40);
  if (__this_00 != (UIDialogButton *)0x0) {
    UIDialogButton::SetButton
              (__this_00,(int)((ulonglong)uVar5 >> 0x20),state,ui_00,in_stack_ffffff94,iStack_68,
               in_stack_ffffff84);
  }
  return;
}



// void UIDialog__AddBGImage (UIDialog_o* __this, UnityEngine_Rect_o rect, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x276e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddBGImage
               (UIDialog *__this,UnityEngine_Rect rect,UnitUI *ui,int frame,byte module,void *method
               )

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 size;
  UnityEngine_Rect value;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UIDialogButton *__this_03;
  int state;
  UnitUI *ui_00;
  UIImage *__this_04;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar1;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float x;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float y;
  undefined8 uVar2;
  UnitUI *in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  void *in_stack_ffffffb0;
  void *in_stack_ffffffc0;
  int iStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  UnitUI *pUStack_30;
  int iStack_2c;
  uint uStack_28;
  void *pvStack_24;
  
  uStack_28 = (uint)module;
  pvStack_24 = method;
  pUStack_30 = ui;
  iStack_2c = frame;
  if (__this->m_BGImage != (UIImage *)0x0) {
    in_stack_ffffffc0 = (void *)0x0;
    UIImage::AddObject(__this->m_BGImage,in_stack_00000004,in_stack_00000008,in_stack_0000000c,
                       (void *)0x0);
    if (__this->m_BGImage != (UIImage *)0x0) {
      iStack_3c = 0;
      value.m_YMin = (float)extraout_s1;
      value.m_XMin = (float)extraout_s0;
      value.m_Width = (float)extraout_s2;
      value.m_Height = extraout_s3;
      UIImage::set_Rect(__this->m_BGImage,value,ui);
      __this_04 = __this->m_BGImage;
      __this_01.m_YMin = (float)extraout_s1_00;
      __this_01.m_XMin = (float)extraout_s0_00;
      __this_01.m_Width = (float)extraout_s2_00;
      __this_01.m_Height = extraout_s3_00;
      fVar1 = UnityEngine.Rect::get_width(__this_01,&pUStack_30);
      __this_02.m_YMin = (float)extraout_s1_01;
      __this_02.m_XMin = fVar1;
      __this_02.m_Width = (float)extraout_s2_01;
      __this_02.m_Height = extraout_s3_01;
      fVar1 = UnityEngine.Rect::get_height(__this_02,&pUStack_30);
      uStack_34 = 0;
      pvStack_38 = (void *)0x0;
      __this_00.y = extraout_s1_02;
      __this_00.x = fVar1;
      UnityEngine.Vector2::_ctor(__this_00,x,y,&pvStack_38);
      in_stack_ffffffc0 = method;
      if (__this_04 != (UIImage *)0x0) {
        size.y = extraout_s1_03;
        size.x = extraout_s0_01;
        UIImage::SetSize(__this_04,size,pvStack_38);
        return;
      }
    }
  }
  uVar2 = func_0x00e899f0();
  __this_03 = *(UIDialogButton **)((int)uVar2 + 0x40);
  if (__this_03 != (UIDialogButton *)0x0) {
    UIDialogButton::SetButton
              (__this_03,(int)((ulonglong)uVar2 >> 0x20),state,ui_00,(int)in_stack_ffffffc0,
               iStack_3c,in_stack_ffffffb0);
  }
  return;
}



// void UIDialog__SetButton (UIDialog_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x276f0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButton(UIDialog *__this,int buttonId,int state,UnitUI *ui,int frame,int module,
                        void *method)

{
  void *in_stack_fffffff0;
  
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::SetButton(__this->m_ownBtn,buttonId,state,ui,frame,module,in_stack_fffffff0);
  }
  return;
}



// void UIDialog__SetButton (UIDialog_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x276fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButton(UIDialog *__this,int buttonId,int state,UnitUI *ui,int frame,void *module,
                        void *method)

{
  void *in_stack_fffffff0;
  
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::SetButton(__this->m_ownBtn,buttonId,state,ui,frame,module,in_stack_fffffff0);
  }
  return;
}



// void UIDialog__AddButton (UIDialog_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x2770b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddButton(UIDialog *__this,int buttonId,int state,UnitUI *ui,int frame,int module,
                        void *method)

{
  void *in_stack_fffffff0;
  
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::AddButton(__this->m_ownBtn,buttonId,state,ui,frame,module,in_stack_fffffff0);
  }
  return;
}



// void UIDialog__AddButton (UIDialog_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x277188

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddButton(UIDialog *__this,int buttonId,int state,UnitUI *ui,int frame,void *module,
                        void *method)

{
  void *in_stack_fffffff0;
  
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::AddButton(__this->m_ownBtn,buttonId,state,ui,frame,module,in_stack_fffffff0);
  }
  return;
}



// void UIDialog__AddButton (UIDialog_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, const MethodInfo* method);
// RVA 0x27725c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddButton(UIDialog *__this,int buttonId,UnitUI *ui,int normalFrame,int normalModule,
                        int pressedFrame,int pressedModule,void *method)

{
  void *in_stack_fffffff4;
  
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::AddButton
              (__this->m_ownBtn,buttonId,ui,normalFrame,normalModule,pressedFrame,pressedModule,
               in_stack_fffffff4);
  }
  return;
}



// void UIDialog__AddButton (UIDialog_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, int32_t disableFrame, int32_t disableModule, const MethodInfo* method);
// RVA 0x27736c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddButton(UIDialog *__this,int buttonId,UnitUI *ui,int normalFrame,int normalModule,
                        int pressedFrame,int pressedModule,int disableFrame,int disableModule,
                        void *method)

{
  void *in_stack_ffffffec;
  
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::AddButton
              (__this->m_ownBtn,buttonId,ui,normalFrame,normalModule,pressedFrame,pressedModule,
               disableFrame,disableModule,in_stack_ffffffec);
  }
  return;
}



// void UIDialog__SetButtonPosition (UIDialog_o* __this, int32_t buttonId, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x2774b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonPosition(UIDialog *__this,int buttonId,UnityEngine_Rect pos,void *method)

{
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::SetButtonPosition(__this->m_ownBtn,buttonId,pos,method);
  }
  return;
}



// void UIDialog__SetButtonText (UIDialog_o* __this, int32_t buttonId, System_String_o* text, const MethodInfo* method);
// RVA 0x277530

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonText(UIDialog *__this,int buttonId,System_String *text,void *method)

{
  UnityEngine_Color color;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect clip_rect;
  UnityEngine_Vector2 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ushort c;
  undefined4 uVar7;
  int iVar8;
  System_String *pSVar9;
  System_Collections_ArrayList *__this_08;
  System_Collections_ArrayList *__this_09;
  System_Collections_ArrayList *__this_10;
  void *pvVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar11;
  undefined1 (*method_00) [16];
  undefined4 uVar12;
  int iVar13;
  undefined4 extraout_r0_01;
  UISpriteX *__this_11;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_12;
  UIDialogButton *pUVar14;
  int iVar15;
  System_String *extraout_r1;
  float fVar16;
  int buttonId_00;
  void *method_01;
  void *method_02;
  System_String *font;
  System_String *text_00;
  uint uVar17;
  undefined4 uVar18;
  void *unaff_r4;
  void *pvVar19;
  int iVar20;
  FrFont *__this_13;
  uint uVar21;
  int iVar22;
  int *piVar23;
  bool bVar24;
  float extraout_s0;
  float fVar25;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
  undefined4 extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  float extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 in_s1;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 extraout_s2_07;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float y;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  float extraout_s3_17;
  undefined4 in_s3;
  undefined4 extraout_s3_18;
  float extraout_s3_19;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  undefined8 unaff_d8;
  undefined8 uVar26;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  int iStackY_104;
  int iStackY_f0;
  int iStackY_e0;
  int iStackY_dc;
  undefined4 uStackY_d8;
  undefined4 uStackY_d4;
  undefined4 uStackY_d0;
  undefined4 uStackY_cc;
  undefined8 uStackY_c8;
  undefined8 uStackY_c0;
  float fStackY_b8;
  float fStackY_b4;
  float fStackY_b0;
  float fStackY_ac;
  undefined8 uStackY_a8;
  undefined8 uStackY_a0;
  undefined8 uStackY_98;
  undefined8 uStackY_90;
  undefined8 uStackY_88;
  undefined8 uStackY_80;
  undefined8 uStackY_78;
  undefined8 uStackY_70;
  undefined4 uStackY_68;
  undefined4 *puStackY_64;
  
  pUVar14 = __this->m_ownBtn;
  if (pUVar14 == (UIDialogButton *)0x0) {
    return;
  }
  if (pUVar14->mButtonNum <= buttonId) {
    return;
  }
  pvVar19 = pUVar14->mButtons;
  if (pvVar19 == (void *)0x0) {
LAB_0027b574:
    iVar15 = func_0x00e899f0();
    if (*(UIDialogButton **)(iVar15 + 0x40) != (UIDialogButton *)0x0) {
      color.g = (float)extraout_s1_23;
      color.r = (float)extraout_s0_04;
      color.b = (float)extraout_s2_07;
      color.a = extraout_s3_19;
      UIDialogButton::SetText
                (*(UIDialogButton **)(iVar15 + 0x40),buttonId_00,font,text_00,color,unaff_r4);
    }
    return;
  }
  if (*(uint *)((int)pvVar19 + 0xc) <= (uint)buttonId) {
    func_0x00e89b48();
    func_0x00e89944();
    in_s1 = extraout_s1_22;
    in_s3 = extraout_s3_18;
  }
  iVar15 = *(int *)((int)pvVar19 + buttonId * 4 + 0x10);
  if (iVar15 == 0) goto LAB_0027b574;
  iVar15 = *(int *)(iVar15 + 0x4c);
  if (iVar15 == 0) {
    iVar15 = func_0x00e899f0(0,text,0);
    text = extraout_r1;
    in_s1 = extraout_s1;
    in_s3 = extraout_s3;
  }
  *(System_String **)(iVar15 + 0x38) = text;
  if (cRam0141cd48 == '\0') {
    uVar7 = func_0x00e8e7f8(0x14d,text,0);
    *(undefined4 *)PTR_DAT_0127d81c = uVar7;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uVar7 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar7;
    uVar7 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar7;
    in_s1 = extraout_s1_00;
    in_s3 = extraout_s3_00;
  }
  puVar6 = PTR_DAT_0127d81c;
  uStackY_78 = 0;
  uStackY_70 = 0;
  uStackY_98 = 0;
  uStackY_90 = 0;
  uStackY_88 = 0;
  uStackY_80 = 0;
  uStackY_a8 = 0;
  uStackY_a0 = 0;
  *(undefined4 *)(iVar15 + 0x34) = 0;
  iVar8 = *(int *)puVar6;
  uVar7 = *(undefined4 *)(iVar15 + 0x40);
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar6;
    in_s1 = extraout_s1_01;
    in_s3 = extraout_s3_01;
  }
  uVar27 = FloatVectorMult(CONCAT44(in_s3,**(undefined4 **)(iVar8 + 0x50)),
                           CONCAT44(in_s1,*(undefined4 *)(iVar15 + 0x68)),2,0x20);
  uVar27 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),uVar27,2,0x20);
  *(int *)(iVar15 + 0x40) = (int)uVar27;
  bVar24 = *(int *)(iVar15 + 0x3c) == 0;
  pSVar9 = (System_String *)0x0;
  if (!bVar24) {
    pSVar9 = *(System_String **)(iVar15 + 0x38);
  }
  if (bVar24 || pSVar9 == (System_String *)0x0) {
    return;
  }
  iVar8 = System.String::get_Length(pSVar9,(void *)0x0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar8 < 1) {
    return;
  }
  __this_08 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_08,(void *)0x0);
  __this_09 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(__this_09,(void *)0x0);
  puVar4 = PTR_DAT_0127c63c;
  pSVar9 = *(System_String **)(iVar15 + 0x38);
  uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar7);
  pvVar19 = (void *)func_0x00e860a0(uVar7,1);
  if (pvVar19 != (void *)0x0) {
    if (*(int *)((int)pvVar19 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar19 + 0x10) = 10;
    if (pSVar9 != (System_String *)0x0) {
      pvVar19 = System.String::Split(pSVar9,pvVar19,(void *)0x0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar7 = extraout_s1_02;
      uVar12 = extraout_s3_02;
      if (*(char *)(iVar15 + 0x58) == '\0') {
        if (pvVar19 == (void *)0x0) goto LAB_000f1012;
        for (uVar17 = 0; (int)uVar17 < (int)*(uint *)((int)pvVar19 + 0xc); uVar17 = uVar17 + 1) {
          if (*(uint *)((int)pvVar19 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar7 = *(undefined4 *)((int)pvVar19 + uVar17 * 4 + 0x10);
          func_0x00e97d5c(&uStackY_68,0x1e,__this_09);
          (*(code *)*puStackY_64)(uStackY_68,uVar7);
          uVar7 = extraout_s1_06;
          uVar12 = extraout_s3_05;
        }
      }
      else {
        if (pvVar19 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar17 = 0; (int)uVar17 < *(int *)((int)pvVar19 + 0xc); uVar17 = uVar17 + 1) {
          __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
          if (*(uint *)((int)pvVar19 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar7);
          pvVar10 = (void *)func_0x00e860a0(uVar7,1);
          if (pvVar10 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar10 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar10 + 0x10) = 0x20;
          pSVar9 = *(System_String **)((int)pvVar19 + uVar17 * 4 + 0x10);
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pvVar10 = System.String::Split(pSVar9,pvVar10,(void *)0x0);
          fVar25 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar25 = (float)func_0x00e97f1c();
          }
          if (pvVar10 == (void *)0x0) goto LAB_000f1012;
          uVar21 = 0;
          uVar27 = 0;
          pSVar9 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar21 < (int)*(uint *)((int)pvVar10 + 0xc)) {
            __this_13 = *(FrFont **)(iVar15 + 0x3c);
            if (*(uint *)((int)pvVar10 + 0xc) <= uVar21) {
              func_0x00e89b48();
              fVar25 = (float)func_0x00e89944();
            }
            if (__this_13 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (__this_13,*(System_String **)((int)pvVar10 + uVar21 * 4 + 0x10),fVar25,
                       *(void **)(iVar15 + 0x44));
            uVar26 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_03,*(undefined4 *)(iVar15 + 0x68)),2,0x20)
            ;
            uVar28 = FloatVectorMult(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar15 + 0x60)),
                                     unaff_d11,2,0x20);
            uVar27 = FloatVectorAdd(uVar27,uVar26,2);
            if ((float)uVar27 <= (float)uVar28) {
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar21) {
                func_0x00e89b48((float)uVar28,(int)((ulonglong)uVar28 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar9 = System.String::Concat
                                 ((void *)0x0,pSVar9,
                                  *(System_String **)((int)pvVar10 + uVar21 * 4 + 0x10),(void *)0x0)
              ;
            }
            else {
              if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
              pSVar9 = System.String::Trim(pSVar9,(void *)0x0);
              iVar8 = *(int *)puVar2;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar2;
              }
              bVar24 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),
                                  pSVar9,(void *)0x0);
              if (bVar24) {
                if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStackY_68,0x1e,__this_10);
                (*(code *)*puStackY_64)(uStackY_68,pSVar9);
              }
              if (*(uint *)((int)pvVar10 + 0xc) <= uVar21) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar9 = *(System_String **)((int)pvVar10 + uVar21 * 4 + 0x10);
              uVar27 = uVar26;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar9 = System.String::Concat((void *)0x0,pSVar9,*(System_String **)puVar5,(void *)0x0)
            ;
            if (*(FrFont **)(iVar15 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),*(undefined4 *)(iVar15 + 0x44));
            FrFont::GetTextWidth(*(FrFont **)(iVar15 + 0x3c),*(System_String **)puVar5,method_01);
            fVar25 = *(float *)(iVar15 + 0x68);
            uVar28 = FloatVectorAdd(uVar27,unaff_d9,2);
            uVar21 = uVar21 + 1;
            uVar27 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_03,fVar25),2,0x20);
            uVar27 = FloatVectorAdd(uVar28,uVar27,2);
          }
          if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
          pSVar9 = System.String::Trim(pSVar9,(void *)0x0);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          bVar24 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),pSVar9,
                              (void *)0x0);
          if (bVar24) {
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStackY_68,0x1e,__this_10);
            (*(code *)*puStackY_64)(uStackY_68,pSVar9);
          }
          else if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar8 = 0;
          while( true ) {
            func_0x00e97d5c(&uStackY_68,0x17,__this_10);
            iVar11 = (*(code *)*puStackY_64)(uStackY_68);
            if (iVar11 <= iVar8) break;
            func_0x00e97d5c(&uStackY_68,0x15,__this_10);
            uVar7 = (*(code *)*puStackY_64)(uStackY_68,iVar8);
            if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStackY_68,0x1e,__this_09);
            (*(code *)*puStackY_64)(uStackY_68,uVar7);
            iVar8 = iVar8 + 1;
          }
          uVar7 = extraout_s1_05;
          uVar12 = extraout_s3_04;
        }
      }
      if (*(int *)(iVar15 + 0x3c) != 0) {
        uVar27 = FixedToFP(CONCAT44(uVar12,*(undefined4 *)(*(int *)(iVar15 + 0x3c) + 0x18)),0,0,0,
                           0x20);
        if (__this_09 != (System_Collections_ArrayList *)0x0) {
          uVar28 = FloatVectorAdd(uVar27,CONCAT44(uVar7,*(undefined4 *)(iVar15 + 0x40)),2);
          func_0x00e97d5c(&uStackY_68,0x17,__this_09);
          uVar7 = (*(code *)*puStackY_64)(uStackY_68);
          uVar27 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
          uVar27 = FloatVectorMult(uVar28,uVar27,2,0x20);
          *(int *)(iVar15 + 0x5c) = (int)uVar27;
          iVar8 = *(int *)(iVar15 + 0x3c);
          if (iVar8 != 0) {
            uVar7 = ___divsi3((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),
                              *(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x14));
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            method_00 = (undefined1 (*) [16])(iVar15 + 0x10);
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&uStackY_68,0x17,__this_09);
              iVar11 = (*(code *)*puStackY_64)(uStackY_68);
              if (iVar11 <= iVar8) break;
              iVar11 = iVar8 + 1;
              uVar27 = 0;
              uVar26 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
              iStackY_e0 = 0;
              uVar26 = FloatVectorMult(uVar28,uVar26,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStackY_68,0x15,__this_09);
                uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar8);
                iVar13 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                if (iVar13 == 0) goto LAB_000f1012;
                pSVar9 = (System_String *)func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                iVar13 = System.String::get_Length(pSVar9,(void *)0x0);
                if (iVar13 <= iStackY_e0) break;
                func_0x00e97d5c(&uStackY_68,0x15,__this_09);
                uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar8);
                iVar13 = func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                if (iVar13 == 0) goto LAB_000f1012;
                pSVar9 = (System_String *)func_0x000e9ad4(uVar12,*(undefined4 *)puVar3);
                c = System.String::get_Chars(pSVar9,iStackY_e0,(void *)0x0);
                if (*(FrFont **)(iVar15 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(*(FrFont **)(iVar15 + 0x3c),c,method_02);
                iVar13 = *(int *)(iVar15 + 0x3c);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar15 + 0x68));
                if (iVar13 == 0) goto LAB_000f1012;
                iVar20 = *(int *)(iVar13 + 0x14);
                iVar22 = *(int *)(iVar13 + 0x18);
                uVar35 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_11 = (UISpriteX *)uVar35;
                UISpriteX::_ctor(__this_11,(void *)((ulonglong)uVar35 >> 0x20));
                iVar13 = ___divmodsi4(c - 0x20,uVar7,&iStackY_dc);
                iVar22 = iVar22 * iVar13;
                iVar20 = iVar20 * iStackY_dc;
                unaff_d10 = CONCAT44(iVar22,iVar22);
                if (__this_11 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_11->m_bLoadMateMode = false;
                __this_11->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_08;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_06;
                fVar25 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (*(int *)(iVar15 + 0x3c) == 0) goto LAB_000f1012;
                iVar22 = *(int *)(*(int *)(iVar15 + 0x3c) + 0x14);
                iVar13 = *(int *)puVar6;
                uVar12 = extraout_s1_09;
                uVar18 = extraout_s2_00;
                fVar16 = extraout_s3_07;
                if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar13 = *(int *)puVar6;
                  fVar25 = extraout_s0_01;
                  uVar12 = extraout_s1_10;
                  uVar18 = extraout_s2_01;
                  fVar16 = extraout_s3_08;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),
                                    *(undefined4 *)(iVar15 + 0x68));
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar13 + 0x50));
                __this_05.m_YMin = (float)uVar12;
                __this_05.m_XMin = fVar25;
                __this_05.m_Width = (float)uVar18;
                __this_05.m_Height = fVar16;
                fVar25 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_11;
                __this_06.m_XMin = fVar25;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_09;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (*(int *)(iVar15 + 0x3c) == 0) goto LAB_000f1012;
                iVar22 = iVar22 / 2;
                uVar30 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                uVar34 = FixedToFP(CONCAT44(extraout_s5,
                                            *(undefined4 *)(*(int *)(iVar15 + 0x3c) + 0x18)),0,0,0,
                                   0x20);
                uVar35 = FloatVectorAdd(uVar27,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar30 = FloatVectorMult(unaff_d12,uVar30,2,0x20);
                fStackY_ac = 0.0;
                uVar32 = FloatVectorMult(uVar26,CONCAT44(extraout_s3_10,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                fStackY_b0 = 0.0;
                uVar33 = FloatVectorMult(CONCAT44(extraout_s3_10,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),
                                         CONCAT44(extraout_s1_12,*(undefined4 *)(iVar15 + 0x68)),2,
                                         0x20);
                uVar31 = FloatVectorMult(unaff_d9,uVar30,2,0x20);
                uVar30 = FloatVectorMult(uVar32,CONCAT44(extraout_s1_12,
                                                         *(undefined4 *)(iVar15 + 0x68)),2,0x20);
                uVar32 = FloatVectorMult(uVar33,uVar34,2,0x20);
                uVar35 = FloatVectorAdd(uVar35,uVar31,2);
                uVar29 = FloatVectorSub(uVar29,uVar30,2,0x20);
                uVar35 = FPToFixed(uVar35,0,0,3,0x20);
                uVar30 = FloatVectorMult(uVar32,0x3f0000003f000000,2,0x20);
                uVar35 = FixedToFP(uVar35,0,0,0,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar29,uVar30,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar35,(float)((ulonglong)uVar35 >> 0x20),&fStackY_b0);
                (__this_11->m_Position).x = fStackY_b0;
                (__this_11->m_Position).y = fStackY_ac;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                iVar13 = *(int *)(iVar15 + 0x3c);
                if (iVar13 == 0) goto LAB_000f1012;
                uVar29 = FixedToFP(CONCAT44(extraout_s3_11,*(undefined4 *)(iVar13 + 0x18)),0,0,0,
                                   0x20);
                uVar35 = FixedToFP(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar13 + 0x14)),0,0,0,
                                   0x20);
                fStackY_b4 = 0.0;
                uVar29 = FloatVectorMult(CONCAT44(extraout_s1_13,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),uVar29,2
                                         ,0x20);
                fStackY_b8 = 0.0;
                uVar35 = FloatVectorMult(uVar35,CONCAT44(extraout_s1_13,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                UVar1 = (UnityEngine_Vector2)
                        FloatVectorMult(uVar35,CONCAT44(extraout_s3_11,
                                                        *(undefined4 *)(iVar15 + 0x68)),2,0x20);
                uVar35 = FloatVectorMult(CONCAT44(extraout_s3_11,*(undefined4 *)(iVar15 + 0x68)),
                                         uVar29,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar35,(float)((ulonglong)uVar35 >> 0x20),&fStackY_b8);
                (__this_11->m_Size).x = fStackY_b8;
                (__this_11->m_Size).y = fStackY_b4;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                iVar13 = *(int *)(iVar15 + 0x3c);
                if (iVar13 == 0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_11->m_Material = *(UnityEngine_Material **)(iVar13 + 8);
                uVar29 = FixedToFP(CONCAT44(iVar20,iVar20),0,0,0,0x20);
                __this_11->m_UpdateUV = true;
                uVar30 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar13 + 0x14)),0,0,0,
                                   0x20);
                uStackY_c8 = 0;
                uStackY_c0 = 0;
                uVar35 = FixedToFP(CONCAT44(height,*(float *)(iVar13 + 0x18)),0,0,0,0x20);
                __this_07.m_Width = (float)(int)uVar29;
                __this_07.m_XMin = (float)(int)uVar35;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar35 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar29 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar30,(float)((ulonglong)uVar30 >> 0x20),
                           *(float *)(iVar13 + 0x18),height,&uStackY_c8);
                (__this_11->m_TextureRect).m_XMin = (float)uStackY_c8;
                (__this_11->m_TextureRect).m_YMin = uStackY_c8._4_4_;
                (__this_11->m_TextureRect).m_Width = (float)uStackY_c0;
                (__this_11->m_TextureRect).m_Height = uStackY_c0._4_4_;
                __this_11->m_UpdateUV = true;
                uVar35 = *(undefined8 *)(iVar15 + 0x50);
                fVar25 = *(float *)(iVar15 + 0x48);
                fVar16 = *(float *)(iVar15 + 0x4c);
                (__this_11->m_Color).b = (float)(int)uVar35;
                (__this_11->m_Color).a = (float)(int)((ulonglong)uVar35 >> 0x20);
                (__this_11->m_Color).r = fVar25;
                (__this_11->m_Color).g = fVar16;
                if (*(char *)(iVar15 + 0x22) != '\0') {
                  clip_rect.m_YMin = (float)extraout_s1_14;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_12;
                  UISpriteX::SetClip(__this_11,clip_rect,*(void **)(iVar15 + 0x24));
                }
                if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar35 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStackY_68,0x1e,__this_08);
                (*(code *)*puStackY_64)(uStackY_68,__this_11);
                uVar35 = FloatVectorAdd(uVar35,CONCAT44(extraout_s1_07,
                                                        *(undefined4 *)(iVar15 + 0x44)),2);
                iStackY_e0 = iStackY_e0 + 1;
                uVar27 = FloatVectorAdd(uVar27,uVar35,2);
              }
              iVar8 = iVar11;
            }
            iVar8 = *(int *)(iVar15 + 100);
            if (iVar8 == 1 || iVar8 == 3) {
              iStackY_104 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStackY_68,0x17,__this_09);
                iVar11 = (*(code *)*puStackY_64)(uStackY_68);
                if (iVar11 <= iVar8) break;
                func_0x00e97d5c(&uStackY_68,0x15,__this_09);
                uVar7 = (*(code *)*puStackY_64)(uStackY_68,iVar8);
                pSVar9 = (System_String *)func_0x000e9ad4(uVar7,*(undefined4 *)puVar3);
                if (*(FrFont **)(iVar15 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar15 + 0x3c),pSVar9,CharacterSpacing_00,
                           *(void **)(iVar15 + 0x44));
                uStackY_78 = *(undefined8 *)*method_00;
                uStackY_70 = *(undefined8 *)(iVar15 + 0x18);
                uVar27 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                         CONCAT44(extraout_s1_17,*(undefined4 *)(iVar15 + 0x68)),2,
                                         0x20);
                __this_00.m_YMin = (float)extraout_s1_17;
                __this_00.m_XMin = (float)*(undefined4 *)(iVar15 + 0x68);
                __this_00.m_Width = (float)extraout_s2_05;
                __this_00.m_Height = extraout_s3_14;
                fVar25 = UnityEngine.Rect::get_width(__this_00,&uStackY_78);
                uVar27 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar27,2,0x20);
                if (*(int *)(iVar15 + 100) == 3) {
                  uStackY_88 = SUB168(*method_00,0);
                  uStackY_80 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_18;
                  __this_01.m_XMin = fVar25;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_15;
                  UnityEngine.Rect::get_height(__this_01,&uStackY_88);
                  if (*(int *)(iVar15 + 0x3c) == 0) goto LAB_000f1012;
                  uVar12 = *(undefined4 *)(*(int *)(iVar15 + 0x3c) + 0x18);
                  iVar11 = *(int *)puVar6;
                  uVar7 = extraout_s1_19;
                  fVar25 = extraout_s3_16;
                  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar11 = *(int *)puVar6;
                    uVar7 = extraout_s1_20;
                    fVar25 = extraout_s3_17;
                  }
                  uVar28 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
                  uVar28 = FloatVectorMult(uVar28,CONCAT44(fVar25,**(undefined4 **)(iVar11 + 0x50)),
                                           2,0x20);
                  uStackY_98 = *(undefined8 *)*method_00;
                  uStackY_90 = *(undefined8 *)(iVar15 + 0x18);
                  uVar28 = FloatVectorMult(uVar28,CONCAT44(uVar7,*(undefined4 *)(iVar15 + 0x68)),2,
                                           0x20);
                  __this_02.m_YMin = (float)uVar7;
                  __this_02.m_XMin = (float)*(undefined4 *)(iVar15 + 0x68);
                  __this_02.m_Width = (float)**(undefined4 **)(iVar11 + 0x50);
                  __this_02.m_Height = fVar25;
                  UnityEngine.Rect::get_height(__this_02,&uStackY_98);
                  uVar26 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar28,2,0x20);
                  uVar28 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar28 = FloatVectorAdd(uVar26,uVar28,2);
                  uVar28 = FloatVectorMult(uVar28,0x3f0000003f000000,2,0x20);
                }
                else {
                  uVar28 = 0;
                }
                if (pSVar9 == (System_String *)0x0) goto LAB_000f1012;
                uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                for (iVar11 = 0; iVar13 = System.String::get_Length(pSVar9,(void *)0x0),
                    iVar11 < iVar13; iVar11 = iVar11 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  iVar22 = iStackY_104 + iVar11;
                  uVar7 = (*(code *)*puStackY_64)(uStackY_68,iVar22);
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar22);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar18 = *(undefined4 *)(iVar13 + 0x1c);
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar22);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar26 = FloatVectorAdd(uVar27,CONCAT44(uVar18,uVar18),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_21,*(undefined4 *)(iVar13 + 0x20)),
                                         uVar28,2,0x20);
                  uStackY_cc = 0;
                  uStackY_d0 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar26,(float)((ulonglong)uVar26 >> 0x20),&uStackY_d0);
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar13 + 0x1c) = uStackY_d0;
                  *(undefined4 *)(iVar13 + 0x20) = uStackY_cc;
                  *(undefined1 *)(iVar13 + 100) = 1;
                  if (*(char *)(iVar13 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar13 + 0x6c) = 1;
                  }
                }
                iVar11 = System.String::get_Length(pSVar9,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStackY_104 = iStackY_104 + iVar11;
              }
            }
            else if (iVar8 == 2) {
              iStackY_f0 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStackY_68,0x17,__this_09);
                iVar11 = (*(code *)*puStackY_64)(uStackY_68);
                if (iVar11 <= iVar8) break;
                func_0x00e97d5c(&uStackY_68,0x15,__this_09);
                uVar7 = (*(code *)*puStackY_64)(uStackY_68,iVar8);
                pSVar9 = (System_String *)func_0x000e9ad4(uVar7,*(undefined4 *)puVar3);
                if (*(FrFont **)(iVar15 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar15 + 0x3c),pSVar9,CharacterSpacing,
                           *(void **)(iVar15 + 0x44));
                uStackY_a8 = *(undefined8 *)*method_00;
                uStackY_a0 = *(undefined8 *)(iVar15 + 0x18);
                uVar27 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_s1_15,*(undefined4 *)(iVar15 + 0x68)),2,
                                         0x20);
                __this_03.m_YMin = (float)extraout_s1_15;
                __this_03.m_XMin = (float)*(undefined4 *)(iVar15 + 0x68);
                __this_03.m_Width = (float)extraout_s2_04;
                __this_03.m_Height = extraout_s3_13;
                UnityEngine.Rect::get_width(__this_03,&uStackY_a8);
                if (pSVar9 == (System_String *)0x0) goto LAB_000f101e;
                uVar27 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar27,2,0x20);
                for (iVar11 = 0; iVar13 = System.String::get_Length(pSVar9,(void *)0x0),
                    iVar11 < iVar13; iVar11 = iVar11 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  iVar22 = iStackY_f0 + iVar11;
                  uVar7 = (*(code *)*puStackY_64)(uStackY_68,iVar22);
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar22);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uVar18 = *(undefined4 *)(iVar13 + 0x1c);
                  func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                  uVar12 = (*(code *)*puStackY_64)(uStackY_68,iVar22);
                  iVar13 = func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar27,CONCAT44(uVar18,uVar18),2);
                  func_0x000ee34c(uVar12,*(undefined4 *)puVar4);
                  uStackY_d4 = 0;
                  uStackY_d8 = 0;
                  UVar1.y = extraout_s1_16;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStackY_d8);
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  if (iVar13 == 0) goto LAB_000f1012;
                  iVar13 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar13 + 0x1c) = uStackY_d8;
                  *(undefined4 *)(iVar13 + 0x20) = uStackY_d4;
                  *(undefined1 *)(iVar13 + 100) = 1;
                  if (*(char *)(iVar13 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar13 + 0x6c) = 1;
                  }
                }
                iVar11 = System.String::get_Length(pSVar9,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStackY_f0 = iStackY_f0 + iVar11;
              }
            }
            if (__this_08 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStackY_68,0x17,__this_08);
              uVar7 = (*(code *)*puStackY_64)(uStackY_68);
              uVar12 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar12);
              uVar7 = func_0x00e860a0(uVar12,uVar7);
              *(undefined4 *)(iVar15 + 0x34) = uVar7;
              puVar6 = PTR_DAT_0127d8b0;
              iVar8 = 4;
              do {
                func_0x00e97d5c(&uStackY_68,0x17,__this_08);
                iVar11 = (*(code *)*puStackY_64)(uStackY_68);
                uVar17 = iVar8 - 4;
                if (iVar11 <= (int)uVar17) {
                  return;
                }
                piVar23 = *(int **)(iVar15 + 0x34);
                uVar27 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_12 = (UISpriteSet *)uVar27;
                UISpriteSet::_ctor(__this_12,(void *)((ulonglong)uVar27 >> 0x20));
                if (piVar23 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar23[3] <= uVar17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_12 != (UISpriteSet *)0x0) &&
                   (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar23 + 0x18),__this_12->klass),
                   iVar11 == 0)) goto LAB_000f1016;
                piVar23[iVar8] = (int)__this_12;
                iVar11 = *(int *)(iVar15 + 0x34);
                if (iVar11 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar11 + 0xc) <= uVar17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar11 = *(int *)(iVar11 + iVar8 * 4);
                if (iVar11 == 0) goto LAB_000f0ff8;
                iVar11 = *(int *)(iVar11 + 8);
                func_0x00e97d5c(&uStackY_68,0x15,__this_08);
                uVar7 = (*(code *)*puStackY_64)(uStackY_68,uVar17);
                if (iVar11 == 0) goto LAB_000f0ff8;
                uVar7 = func_0x000ee34c(uVar7,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStackY_68,0x1e,iVar11);
                (*(code *)*puStackY_64)(uStackY_68,uVar7);
                iVar8 = iVar8 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0();
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return;
}



// void UIDialog__SetButtonText (UIDialog_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x277578

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonText
               (UIDialog *__this,int buttonId,System_String *font,System_String *text,
               UnityEngine_Color color,void *method)

{
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::SetText(__this->m_ownBtn,buttonId,font,text,color,method);
  }
  return;
}



// void UIDialog__SetButtonText (UIDialog_o* __this, int32_t buttonId, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x2775fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonText
               (UIDialog *__this,int buttonId,System_String *font,System_String *text,
               UnityEngine_Color color,float width,void *method)

{
  UnityEngine_Color color_00;
  undefined4 in_stack_00000010;
  
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    color_00.g = color.g;
    color_00.r = (float)in_stack_00000010;
    color_00.b = color.b;
    color_00.a = color.a;
    UIDialogButton::SetText(__this->m_ownBtn,buttonId,font,text,color_00,width,method);
  }
  return;
}



// void UIDialog__SetButtonTextColor (UIDialog_o* __this, int32_t buttonId, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x277698

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonTextColor
               (UIDialog *__this,int buttonId,UnityEngine_Color normalColor,
               UnityEngine_Color pressedColor,void *method)

{
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::SetTextColor(__this->m_ownBtn,buttonId,normalColor,pressedColor,method);
  }
  return;
}



// void UIDialog__SetButtonTextRect (UIDialog_o* __this, int32_t buttonId, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x277730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonTextRect(UIDialog *__this,int buttonId,UnityEngine_Rect rect,void *method)

{
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    UIDialogButton::SetTextRect(__this->m_ownBtn,buttonId,rect,method);
  }
  return;
}



// void UIDialog__SetButtonTextFont (UIDialog_o* __this, int32_t buttonId, System_String_o* font, const MethodInfo* method);
// RVA 0x2777a8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonTextFont(UIDialog *__this,int buttonId,System_String *font,void *method)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  ushort c;
  int iVar14;
  mgrFont *__this_00;
  FrFont *pFVar15;
  undefined4 uVar16;
  System_String *pSVar17;
  System_Collections_ArrayList *__this_01;
  System_Collections_ArrayList *__this_02;
  System_Collections_ArrayList *__this_03;
  void *pvVar18;
  void *pvVar19;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar20;
  undefined1 (*method_00) [16];
  int iVar21;
  undefined4 uVar22;
  undefined4 extraout_r0_01;
  UISpriteX *__this_04;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_05;
  UIDialogButton *pUVar23;
  int iVar24;
  undefined4 extraout_r0_11;
  longlong *method_01;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  UIDialog *__this_06;
  float fVar25;
  System_String *font_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  undefined4 extraout_r2_01;
  System_String *text;
  System_String *text_00;
  void *method_04;
  int alignment;
  uint uVar26;
  undefined4 uVar27;
  FrUIText *__this_07;
  void *pvVar28;
  float *pfVar29;
  void *pvVar30;
  FrUIText *__this_08;
  int iVar31;
  uint uVar32;
  int iVar33;
  int *piVar34;
  bool bVar35;
  undefined4 extraout_s0;
  float extraout_s0_01;
  UnityEngine_Vector2 UVar37;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar59 [12];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar41 [16];
  float fVar36;
  undefined1 extraout_var_11 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar46 [16];
  float extraout_s0_00;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_19 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float CharacterSpacing;
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_21 [12];
  undefined1 auVar54 [16];
  float CharacterSpacing_00;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar55 [16];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_26 [12];
  undefined1 auVar56 [16];
  undefined1 in_q0 [16];
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect UVar57;
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_32 [12];
  undefined1 auVar58 [16];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_34 [12];
  UnityEngine_Color color;
  float width;
  float width_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined8 extraout_d2;
  float width_01;
  float height;
  float height_00;
  undefined1 auVar67 [12];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 in_q4 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  ulonglong uVar76;
  undefined8 uVar77;
  int iStackY_104;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  void *pvStack_d4;
  longlong *plStack_d0;
  FrUIText *pFStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  void *pvStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  longlong alStack_90 [2];
  longlong lStack_80;
  undefined8 uStack_78;
  UnityEngine_Rect UStack_70;
  
  pUVar23 = __this->m_ownBtn;
  if (pUVar23 == (UIDialogButton *)0x0) {
    return;
  }
  if (pUVar23->mButtonNum <= buttonId) {
    return;
  }
  pvVar30 = pUVar23->mButtons;
  if (pvVar30 == (void *)0x0) {
LAB_0027b7ec:
    uVar75 = func_0x00e899f0();
    uVar26 = (uint)((ulonglong)uVar75 >> 0x20);
    iVar24 = *(int *)((int)uVar75 + 0x40);
    if (iVar24 == 0) {
      return;
    }
    if (*(int *)(iVar24 + 0x40) <= (int)uVar26) {
      return;
    }
    __this_08 = *(FrUIText **)(iVar24 + 0x3c);
    if (__this_08 != (FrUIText *)0x0) {
      if ((uint)__this_08->m_Id <= uVar26) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      fVar36 = (&(__this_08->m_Rect).m_XMin)[uVar26];
      if (fVar36 != 0.0) {
        iVar24 = *(int *)((int)fVar36 + 0x4c);
        uVar75 = CONCAT44(extraout_r2_01,iVar24);
        if (iVar24 == 0) {
          uVar75 = func_0x00e899f0(0,extraout_r2_01,0);
        }
        *(int *)((int)uVar75 + 100) = (int)((ulonglong)uVar75 >> 0x20);
        return;
      }
    }
    uVar75 = func_0x00e899f0();
    pvVar19 = (void *)uVar75;
    UStack_70._0_8_ = in_q4._0_8_;
    UStack_70._8_8_ = in_q4._8_8_;
    uVar16 = 0;
    uVar26 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pvVar18 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar24 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    method_01 = &lStack_80;
    lStack_80 = (ulonglong)uVar26 << 0x20;
    uStack_78._4_4_ = iVar24;
    uStack_78._0_4_ = pvVar18;
    if (*(void **)((int)pvVar19 + 0x44) != (void *)0x0) {
      UVar57 = UIImage::get_Rect((UIImage *)alStack_90,*(void **)((int)pvVar19 + 0x44));
      lStack_80 = alStack_90[0];
      uStack_78._0_4_ = (void *)(undefined4)alStack_90[1];
      uStack_78._4_4_ = alStack_90[1]._4_4_;
      __this_08 = *(FrUIText **)((int)pvVar19 + 0x50);
      UnityEngine.Rect::get_width(UVar57,method_01);
      if (__this_08 != (FrUIText *)0x0) {
        UVar57._8_8_ = extraout_var_28._4_8_;
        UVar57.m_YMin = (float)extraout_r0_11;
        UVar57.m_XMin = (float)extraout_r0_11;
        fStack_b0 = 0.0;
        uStack_c0 = CONCAT44(buttonId,font);
        pvStack_b8 = pvVar30;
        FrUIText::Set(__this_08,(System_String *)((ulonglong)uVar75 >> 0x20),text,
                      (UnityEngine_Color)UVar57,width,method_04);
        if ((*(FrUIText **)((int)pvVar19 + 0x50) != (FrUIText *)0x0) &&
           (pFVar15 = FrUIText::get_Font(*(FrUIText **)((int)pvVar19 + 0x50),(void *)0x0),
           pFVar15 != (FrFont *)0x0)) {
          method_01 = (longlong *)FrFont::get_CellHeight(pFVar15,(void *)0x0);
          if (*(FrUIText **)((int)pvVar19 + 0x50) != (FrUIText *)0x0) {
            FrUIText::set_AlignStyle(*(FrUIText **)((int)pvVar19 + 0x50),3,(void *)0x0);
            __this_08 = (FrUIText *)&lStack_80;
            __this_07 = *(FrUIText **)((int)pvVar19 + 0x50);
            __this_17.m_XMin = UnityEngine.Rect::get_x(UVar57,__this_08);
            __this_17.m_YMin = (float)extraout_var_29._0_4_;
            __this_17.m_Width = (float)extraout_var_29._4_4_;
            __this_17.m_Height = (float)extraout_var_29._8_4_;
            __this_18.m_XMin = UnityEngine.Rect::get_y(__this_17,__this_08);
            __this_18.m_YMin = (float)extraout_var_30._0_4_;
            __this_18.m_Width = (float)extraout_var_30._4_4_;
            __this_18.m_Height = (float)extraout_var_30._8_4_;
            UnityEngine.Rect::get_height(__this_18,__this_08);
            __this_19.m_YMin = (float)extraout_var_31._0_4_;
            __this_19.m_Width = (float)extraout_var_31._4_4_;
            __this_19.m_Height = (float)extraout_var_31._8_4_;
            __this_19.m_XMin = -53.0;
            uVar76 = FixedToFP(CONCAT44(method_01,method_01),0,0,0,0x20);
            uVar75 = FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),
                                    CONCAT44(extraout_r0_13,extraout_r0_13),2);
            uVar75 = FloatVectorSub(uVar75,uVar76,2,0x20);
            FloatVectorAdd(uVar75,__this_19._0_8_,2);
            auVar58._0_4_ = UnityEngine.Rect::get_width(__this_19,__this_08);
            auVar58._4_12_ = extraout_var_32;
            uStack_a0 = CONCAT44(uVar26,uVar16);
            uStack_98 = CONCAT44(iVar24,pvVar18);
            uStack_c0 = uVar76 & 0xffffffff;
            __this_20._0_8_ = auVar58._0_8_;
            __this_20._8_8_ = extraout_var_32._4_8_;
            UnityEngine.Rect::_ctor
                      (__this_20,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),width_01
                       ,height_00,&uStack_a0);
            pvVar19 = (void *)0x0;
            if (__this_07 != (FrUIText *)0x0) {
              uStack_c0 = uStack_98 >> 0x20;
              FrUIText::set_Rect(__this_07,__this_20,(void *)uStack_a0);
              return;
            }
          }
        }
      }
    }
    __this_06 = (UIDialog *)func_0x00e899f0();
    __this_21.m_YMin = (float)extraout_var_33._0_4_;
    __this_21.m_Width = (float)extraout_var_33._4_4_;
    __this_21.m_Height = (float)extraout_var_33._8_4_;
    __this_21.m_XMin = extraout_s0_01;
    text_00->klass = text_00;
    text_00->monitor = pvVar19;
    text_00->length = (int)__this_08;
    uStack_c8 = CONCAT44(0x27b975,alStack_90 + 0xc);
    pvStack_d4 = pvVar19;
    plStack_d0 = method_01;
    pFStack_cc = __this_08;
    color.r = UnityEngine.Rect::get_width(__this_21,&__this_06->m_textShowRect);
    color.g = (float)extraout_var_34._0_4_;
    color.b = (float)extraout_var_34._4_4_;
    color.a = (float)extraout_var_34._8_4_;
    SetText(__this_06,font_00,text_00,color,width_00,alignment,(void *)uStack_c0);
    return;
  }
  if (*(uint *)((int)pvVar30 + 0xc) <= (uint)buttonId) {
    func_0x00e89b48();
    func_0x00e89944();
    in_q0._12_4_ = 0;
    in_q0._0_12_ = extraout_var_27;
    in_q0 = in_q0 << 0x20;
  }
  iVar24 = *(int *)((int)pvVar30 + buttonId * 4 + 0x10);
  if (iVar24 == 0) goto LAB_0027b7ec;
  iVar24 = *(int *)(iVar24 + 0x4c);
  if (iVar24 == 0) {
    uVar75 = func_0x00e899f0(0,font,0);
    font = (System_String *)((ulonglong)uVar75 >> 0x20);
    iVar24 = (int)uVar75;
    auVar2._12_4_ = 0;
    auVar2._0_12_ = extraout_var;
    in_q0 = auVar2 << 0x20;
  }
  if (cRam0141cd40 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar14 = func_0x00e8e7f8(0x14e,font,0);
    auVar3._12_4_ = 0;
    auVar3._0_12_ = extraout_var_00;
    in_q0 = auVar3 << 0x20;
    *(int *)PTR_DAT_0127db44 = iVar14;
    cRam0141cd40 = '\x01';
  }
  uVar76 = (ulonglong)CONCAT14(*(byte *)(iVar14 + 0xad),iVar14);
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
     (uVar76 = CONCAT44(*(int *)(iVar14 + 0x60),iVar14), *(int *)(iVar14 + 0x60) == 0)) {
    uVar76 = func_0x00e97f1c();
    auVar4._12_4_ = 0;
    auVar4._0_12_ = extraout_var_01;
    in_q0 = auVar4 << 0x20;
  }
  __this_00 = mgrFont::Instance((void *)uVar76,(void *)(uVar76 >> 0x20));
  pvVar30 = extraout_r2;
  if (__this_00 == (mgrFont *)0x0) {
    __this_00 = (mgrFont *)func_0x00e899f0();
    auVar5._12_4_ = 0;
    auVar5._0_12_ = extraout_var_02;
    in_q0 = auVar5 << 0x20;
    pvVar30 = extraout_r2_00;
  }
  pFVar15 = mgrFont::getFont(__this_00,font,pvVar30);
  auVar67 = in_q4._4_12_;
  auVar59 = in_q0._4_12_;
  *(FrFont **)(iVar24 + 0x3c) = pFVar15;
  if (cRam0141cd48 == '\0') {
    uVar16 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar16;
    uVar16 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar16;
    uVar16 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar16;
    uVar16 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar16;
    uVar16 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar16;
    uVar16 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar16;
    uVar16 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar16;
    uVar16 = func_0x00e8f1d0(0x8c);
    auVar67 = in_q4._4_12_;
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar16;
    auVar59 = extraout_var_03;
  }
  puVar13 = PTR_DAT_0127d81c;
  uStack_78._0_4_ = (void *)0x0;
  uStack_78._4_4_ = 0;
  UStack_70.m_XMin = 0.0;
  UStack_70.m_YMin = 0.0;
  uStack_98 = 0;
  alStack_90[0] = 0;
  alStack_90[1]._0_4_ = (void *)0x0;
  alStack_90[1]._4_4_ = 0;
  lStack_80 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  *(undefined4 *)(iVar24 + 0x34) = 0;
  iVar14 = *(int *)puVar13;
  auVar60._0_4_ = *(undefined4 *)(iVar24 + 0x40);
  auVar60._4_12_ = auVar67;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar14 = *(int *)puVar13;
    auVar59 = extraout_var_04;
  }
  auVar38._0_4_ = *(undefined4 *)(iVar24 + 0x68);
  auVar38._4_12_ = auVar59;
  auVar39._12_4_ = auVar59._8_4_;
  auVar39._0_8_ = auVar38._0_8_;
  auVar39._8_4_ = **(undefined4 **)(iVar14 + 0x50);
  uVar75 = FloatVectorMult(auVar39._8_8_,auVar39._0_8_,2,0x20);
  uVar75 = FloatVectorMult(auVar60._0_8_,uVar75,2,0x20);
  *(int *)(iVar24 + 0x40) = (int)uVar75;
  bVar35 = *(int *)(iVar24 + 0x3c) == 0;
  pSVar17 = (System_String *)0x0;
  if (!bVar35) {
    pSVar17 = *(System_String **)(iVar24 + 0x38);
  }
  if (bVar35 || pSVar17 == (System_String *)0x0) {
    return;
  }
  iVar14 = System.String::get_Length(pSVar17,(void *)0x0);
  puVar10 = PTR_DAT_0127c98c;
  if (iVar14 < 1) {
    return;
  }
  __this_01 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  __this_02 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar10);
  System.Collections.ArrayList::_ctor(__this_02,(void *)0x0);
  puVar11 = PTR_DAT_0127c63c;
  pSVar17 = *(System_String **)(iVar24 + 0x38);
  uVar16 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar16);
  pvVar30 = (void *)func_0x00e860a0(uVar16,1);
  if (pvVar30 != (void *)0x0) {
    auVar59 = extraout_var_05;
    if (*(int *)((int)pvVar30 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar59 = extraout_var_06;
    }
    auVar7._12_4_ = 0;
    auVar7._0_12_ = auVar59;
    auVar40 = auVar7 << 0x20;
    *(undefined2 *)((int)pvVar30 + 0x10) = 10;
    if (pSVar17 != (System_String *)0x0) {
      pvVar30 = System.String::Split(pSVar17,pvVar30,(void *)0x0);
      puVar12 = PTR_DAT_0127c930;
      puVar9 = PTR_DAT_0127c380;
      if (*(char *)(iVar24 + 0x58) == '\0') {
        if (pvVar30 == (void *)0x0) goto LAB_000f1012;
        for (uVar26 = 0; (int)uVar26 < (int)*(uint *)((int)pvVar30 + 0xc); uVar26 = uVar26 + 1) {
          if (*(uint *)((int)pvVar30 + 0xc) <= uVar26) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar16 = *(undefined4 *)((int)pvVar30 + uVar26 * 4 + 0x10);
          func_0x00e97d5c(&UStack_70.m_Width,0x1e,__this_02);
          (**(code **)UStack_70.m_Height)(UStack_70.m_Width,uVar16);
          auVar40._12_4_ = 0;
          auVar40._0_12_ = extraout_var_13;
          auVar40 = auVar40 << 0x20;
        }
      }
      else {
        if (pvVar30 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar26 = 0; (int)uVar26 < *(int *)((int)pvVar30 + 0xc); uVar26 = uVar26 + 1) {
          __this_03 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar10);
          System.Collections.ArrayList::_ctor(__this_03,(void *)0x0);
          if (*(uint *)((int)pvVar30 + 0xc) <= uVar26) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar16 = *(undefined4 *)puVar11;
          func_0x00e87108(uVar16);
          pvVar18 = (void *)func_0x00e860a0(uVar16,1);
          auVar41._4_12_ = extraout_var_07;
          auVar41._0_4_ = extraout_s0;
          if (pvVar18 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar18 + 0xc) == 0) {
            func_0x00e89b48();
            auVar41._0_4_ = func_0x00e89944();
            auVar41._4_12_ = extraout_var_08;
          }
          *(undefined2 *)((int)pvVar18 + 0x10) = 0x20;
          pSVar17 = *(System_String **)((int)pvVar30 + uVar26 * 4 + 0x10);
          if (pSVar17 == (System_String *)0x0) goto LAB_000f1012;
          pvVar19 = System.String::Split(pSVar17,pvVar18,(void *)0x0);
          pvVar18 = pvVar19;
          if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
            auVar41._0_4_ = func_0x00e97f1c();
            auVar41._4_12_ = extraout_var_09;
          }
          if (pvVar19 == (void *)0x0) goto LAB_000f1012;
          uVar32 = 0;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = auVar60._8_8_;
          auVar60 = auVar6 << 0x40;
          pSVar17 = (System_String *)**(undefined4 **)(*(int *)puVar9 + 0x50);
          pvVar28 = pvVar19;
          while( true ) {
            fVar36 = auVar41._0_4_;
            puVar1 = (uint *)((int)pvVar28 + 0xc);
            if ((int)*puVar1 <= (int)uVar32) break;
            pFVar15 = *(FrFont **)(iVar24 + 0x3c);
            pvVar28 = pvVar18;
            if (*puVar1 <= uVar32) {
              func_0x00e89b48();
              fVar36 = (float)func_0x00e89944();
              pvVar28 = pvVar18;
            }
            if (pFVar15 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar15,*(System_String **)((int)pvVar19 + uVar32 * 4 + 0x10),fVar36,
                       *(void **)(iVar24 + 0x44));
            auVar42._0_8_ = extraout_var_11._0_8_ << 0x20;
            auVar42._12_4_ = extraout_var_11._8_4_;
            auVar42._8_4_ = *(undefined4 *)(iVar24 + 0x68);
            auVar43._4_12_ = auVar42._4_12_;
            auVar43._0_4_ = *(undefined4 *)(iVar24 + 0x60);
            auVar62._8_8_ =
                 FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar42._8_8_,2,0x20);
            uVar75 = FloatVectorMult(auVar43._0_8_,unaff_d11,2,0x20);
            auVar62._0_8_ = FloatVectorAdd(auVar60._0_8_,auVar62._8_8_,2);
            if ((float)auVar62._0_8_ <= (float)uVar75) {
              if (*(uint *)((int)pvVar28 + 0xc) <= uVar32) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar17 = System.String::Concat
                                  ((void *)0x0,pSVar17,
                                   *(System_String **)((int)pvVar19 + uVar32 * 4 + 0x10),(void *)0x0
                                  );
              pvVar18 = pvVar28;
            }
            else {
              if (pSVar17 == (System_String *)0x0) goto LAB_000f1012;
              pSVar17 = System.String::Trim(pSVar17,(void *)0x0);
              iVar14 = *(int *)puVar9;
              if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar14 = *(int *)puVar9;
              }
              bVar35 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar14 + 0x50),
                                  pSVar17,(void *)0x0);
              if (bVar35) {
                if (__this_03 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&UStack_70.m_Width,0x1e,__this_03);
                (**(code **)UStack_70.m_Height)(UStack_70.m_Width,pSVar17);
              }
              pvVar18 = pvVar28;
              if (*(uint *)((int)pvVar28 + 0xc) <= uVar32) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              auVar62._0_8_ = auVar62._8_8_;
              pSVar17 = *(System_String **)((int)pvVar19 + uVar32 * 4 + 0x10);
            }
            if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar17 = System.String::Concat
                                ((void *)0x0,pSVar17,*(System_String **)puVar12,(void *)0x0);
            if (*(FrFont **)(iVar24 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
            auVar61._12_4_ = auVar62._12_4_;
            auVar61._0_8_ = auVar62._0_8_;
            auVar61._8_4_ = *(undefined4 *)(iVar24 + 0x44);
            FrFont::GetTextWidth(*(FrFont **)(iVar24 + 0x3c),*(System_String **)puVar12,method_02);
            auVar41._0_4_ = *(undefined4 *)(iVar24 + 0x68);
            auVar41._4_12_ = extraout_var_10;
            auVar60._8_8_ = auVar61._8_8_;
            uVar68 = FloatVectorAdd(auVar61._0_8_,auVar60._8_8_,2);
            uVar32 = uVar32 + 1;
            uVar75 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar41._0_8_,2,0x20);
            auVar60._0_8_ = FloatVectorAdd(uVar68,uVar75,2);
          }
          if (pSVar17 == (System_String *)0x0) goto LAB_000f1012;
          pSVar17 = System.String::Trim(pSVar17,(void *)0x0);
          iVar14 = *(int *)puVar9;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar9;
          }
          pfVar29 = &UStack_70.m_Width;
          bVar35 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar14 + 0x50),pSVar17,
                              (void *)0x0);
          if (bVar35) {
            if (__this_03 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(pfVar29,0x1e,__this_03);
            (**(code **)UStack_70.m_Height)(UStack_70.m_Width,pSVar17);
          }
          else if (__this_03 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar14 = 0;
          while( true ) {
            func_0x00e97d5c(pfVar29,0x17,__this_03);
            iVar20 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
            auVar8._12_4_ = 0;
            auVar8._0_12_ = extraout_var_12;
            auVar40 = auVar8 << 0x20;
            if (iVar20 <= iVar14) break;
            func_0x00e97d5c(pfVar29,0x15,__this_03);
            uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar14);
            if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(pfVar29,0x1e,__this_02);
            (**(code **)UStack_70.m_Height)(UStack_70.m_Width,uVar16);
            iVar14 = iVar14 + 1;
          }
        }
      }
      if (*(int *)(iVar24 + 0x3c) != 0) {
        auVar44._12_4_ = auVar40._12_4_;
        auVar44._0_8_ = auVar40._0_8_;
        auVar44._8_4_ = *(undefined4 *)(*(int *)(iVar24 + 0x3c) + 0x18);
        uVar75 = FixedToFP(auVar44._8_8_,0,0,0,0x20);
        auVar45._4_12_ = auVar44._4_12_;
        auVar45._0_4_ = *(undefined4 *)(iVar24 + 0x40);
        if (__this_02 != (System_Collections_ArrayList *)0x0) {
          auVar63._8_8_ = auVar60._8_8_;
          auVar63._0_8_ = FloatVectorAdd(uVar75,auVar45._0_8_,2);
          auVar64 = auVar63;
          func_0x00e97d5c(&UStack_70.m_Width,0x17,__this_02);
          uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
          uVar75 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
          uVar75 = FloatVectorMult(auVar64._0_8_,uVar75,2,0x20);
          *(int *)(iVar24 + 0x5c) = (int)uVar75;
          iVar14 = *(int *)(iVar24 + 0x3c);
          if (iVar14 != 0) {
            uVar16 = ___divsi3(*(undefined4 *)(iVar14 + 0xc),*(undefined4 *)(iVar14 + 0x14));
            puVar11 = PTR_DAT_0127d8b4;
            puVar10 = PTR_DAT_0127c380;
            method_00 = (undefined1 (*) [16])(iVar24 + 0x10);
            iVar14 = 0;
            while( true ) {
              iVar20 = iVar14;
              func_0x00e97d5c(&UStack_70.m_Width,0x17,__this_02);
              iVar21 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
              if (iVar21 <= iVar14) break;
              iVar21 = iVar14 + 1;
              uVar75 = 0;
              uVar68 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
              iStack_e0 = 0;
              uVar68 = FloatVectorMult(auVar63._0_8_,uVar68,2,0x20);
              while( true ) {
                func_0x00e97d5c(&UStack_70.m_Width,0x15,__this_02);
                uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar14);
                iVar14 = func_0x000e9ad4(uVar22,*(undefined4 *)puVar10);
                if (iVar14 == 0) goto LAB_000f1012;
                pSVar17 = (System_String *)func_0x000e9ad4(uVar22,*(undefined4 *)puVar10);
                iVar14 = System.String::get_Length(pSVar17,(void *)0x0);
                if (iVar14 <= iStack_e0) break;
                func_0x00e97d5c(&UStack_70.m_Width,0x15,__this_02);
                uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar20);
                iVar14 = func_0x000e9ad4(uVar22,*(undefined4 *)puVar10);
                if (iVar14 == 0) goto LAB_000f1012;
                pSVar17 = (System_String *)func_0x000e9ad4(uVar22,*(undefined4 *)puVar10);
                c = System.String::get_Chars(pSVar17,iStack_e0,(void *)0x0);
                if (*(FrFont **)(iVar24 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(*(FrFont **)(iVar24 + 0x3c),c,method_03);
                iVar14 = *(int *)(iVar24 + 0x3c);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar24 + 0x68));
                if (iVar14 == 0) goto LAB_000f1012;
                iVar31 = *(int *)(iVar14 + 0x14);
                iVar33 = *(int *)(iVar14 + 0x18);
                uVar77 = func_0x00e919f4(*(undefined4 *)puVar11);
                __this_04 = (UISpriteX *)uVar77;
                UISpriteX::_ctor(__this_04,(void *)((ulonglong)uVar77 >> 0x20));
                iVar14 = ___divmodsi4(c - 0x20,uVar16,&iStack_dc);
                __this_09.m_YMin = (float)extraout_var_15._0_4_;
                __this_09.m_Width = (float)extraout_var_15._4_4_;
                __this_09.m_Height = (float)extraout_var_15._8_4_;
                __this_09.m_XMin = extraout_s0_00;
                iVar33 = iVar33 * iVar14;
                iVar31 = iVar31 * iStack_dc;
                unaff_d10 = CONCAT44(iVar33,iVar33);
                auVar65._8_8_ = auVar64._8_8_;
                auVar65._4_4_ = iVar31;
                auVar65._0_4_ = iVar31;
                if (__this_04 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_04->m_bLoadMateMode = false;
                __this_04->m_bScaleWithInt = true;
                __this_10.m_XMin = UnityEngine.Rect::get_x(__this_09,method_00);
                __this_10.m_YMin = (float)extraout_var_16._0_4_;
                __this_10.m_Width = (float)extraout_var_16._4_4_;
                __this_10.m_Height = (float)extraout_var_16._8_4_;
                if (*(int *)(iVar24 + 0x3c) == 0) goto LAB_000f1012;
                iVar31 = *(int *)(*(int *)(iVar24 + 0x3c) + 0x14);
                iVar33 = *(int *)puVar13;
                iVar14 = iVar20;
                if (((*(byte *)(iVar33 + 0xad) & 1) != 0) && (*(int *)(iVar33 + 0x60) == 0)) {
                  __this_10.m_XMin = (float)func_0x00e97f1c();
                  __this_10.m_YMin = (float)extraout_var_17._0_4_;
                  __this_10.m_Width = (float)extraout_var_17._4_4_;
                  __this_10.m_Height = (float)extraout_var_17._8_4_;
                  iVar33 = *(int *)puVar13;
                  iVar14 = iVar20;
                }
                auVar66._12_4_ = auVar65._12_4_;
                auVar66._0_8_ = auVar65._0_8_;
                auVar66._8_4_ = *(undefined4 *)(iVar24 + 0x68);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar33 + 0x50));
                __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,method_00);
                __this_11.m_YMin = (float)extraout_var_18._0_4_;
                __this_11.m_Width = (float)extraout_var_18._4_4_;
                __this_11.m_Height = (float)extraout_var_18._8_4_;
                UnityEngine.Rect::get_height(__this_11,method_00);
                if (*(int *)(iVar24 + 0x3c) == 0) goto LAB_000f1012;
                auVar47._0_4_ = *(undefined4 *)(iVar24 + 0x68);
                auVar47._4_12_ = extraout_var_19;
                iVar31 = iVar31 / 2;
                uVar70 = FixedToFP(CONCAT44(iVar31,iVar31),0,0,0,0x20);
                uVar74 = FixedToFP(CONCAT44(extraout_s5,
                                            *(undefined4 *)(*(int *)(iVar24 + 0x3c) + 0x18)),0,0,0,
                                   0x20);
                uVar77 = FloatVectorAdd(uVar75,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                auVar48._12_4_ = extraout_var_19._8_4_;
                auVar48._0_8_ = auVar47._0_8_;
                auVar48._8_4_ = **(undefined4 **)(*(int *)puVar13 + 0x50);
                uVar69 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar70 = FloatVectorMult(unaff_d12,uVar70,2,0x20);
                fStack_ac = 0.0;
                uVar72 = FloatVectorMult(uVar68,auVar48._8_8_,2,0x20);
                fStack_b0 = 0.0;
                uVar73 = FloatVectorMult(auVar48._8_8_,auVar48._0_8_,2,0x20);
                uVar71 = FloatVectorMult(auVar66._8_8_,uVar70,2,0x20);
                uVar70 = FloatVectorMult(uVar72,auVar48._0_8_,2,0x20);
                uVar72 = FloatVectorMult(uVar73,uVar74,2,0x20);
                uVar77 = FloatVectorAdd(uVar77,uVar71,2);
                uVar69 = FloatVectorSub(uVar69,uVar70,2,0x20);
                uVar77 = FPToFixed(uVar77,0,0,3,0x20);
                uVar70 = FloatVectorMult(uVar72,0x3f0000003f000000,2,0x20);
                auVar49._8_8_ = FixedToFP(uVar77,0,0,0,0x20);
                auVar49._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar69,uVar70,2);
                UnityEngine.Vector2::_ctor
                          (auVar49._0_8_,(float)auVar49._8_8_,
                           (float)((ulonglong)auVar49._8_8_ >> 0x20),&fStack_b0);
                (__this_04->m_Position).x = fStack_b0;
                (__this_04->m_Position).y = fStack_ac;
                __this_04->m_UpdateVertices = true;
                if (__this_04->m_Clip != false) {
                  __this_04->m_UpdateUV = true;
                }
                iVar20 = *(int *)(iVar24 + 0x3c);
                if (iVar20 == 0) goto LAB_000f1012;
                auVar50._12_4_ = auVar49._12_4_;
                auVar50._0_8_ = auVar49._0_8_;
                auVar50._8_4_ = *(undefined4 *)(iVar20 + 0x18);
                auVar51._4_12_ = auVar50._4_12_;
                auVar51._0_4_ = *(undefined4 *)(iVar20 + 0x14);
                uVar69 = FixedToFP(auVar50._8_8_,0,0,0,0x20);
                auVar52._0_8_ = auVar51._0_8_;
                uVar77 = FixedToFP(auVar52._0_8_,0,0,0,0x20);
                auVar52._8_4_ = *(undefined4 *)(iVar24 + 0x68);
                auVar52._12_4_ = auVar50._12_4_;
                auVar53._4_12_ = auVar52._4_12_;
                auVar53._0_4_ = **(undefined4 **)(*(int *)puVar13 + 0x50);
                fStack_b4 = 0.0;
                uVar69 = FloatVectorMult(auVar53._0_8_,uVar69,2,0x20);
                pvStack_b8 = (void *)0x0;
                uVar77 = FloatVectorMult(uVar77,auVar53._0_8_,2,0x20);
                UVar37 = (UnityEngine_Vector2)FloatVectorMult(uVar77,auVar52._8_8_,2,0x20);
                uVar77 = FloatVectorMult(auVar52._8_8_,uVar69,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar37,(float)uVar77,(float)((ulonglong)uVar77 >> 0x20),&pvStack_b8);
                (__this_04->m_Size).x = (float)pvStack_b8;
                (__this_04->m_Size).y = fStack_b4;
                __this_04->m_UpdateVertices = true;
                if (__this_04->m_Clip != false) {
                  __this_04->m_UpdateUV = true;
                }
                iVar20 = *(int *)(iVar24 + 0x3c);
                if (iVar20 == 0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_04->m_Material = *(UnityEngine_Material **)(iVar20 + 8);
                __this_12._8_8_ = FixedToFP(auVar66._0_8_,0,0,0,0x20);
                __this_04->m_UpdateUV = true;
                uVar77 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar20 + 0x14)),0,0,0,
                                   0x20);
                uStack_c8 = 0;
                uStack_c0 = 0;
                __this_12._0_8_ = FixedToFP(CONCAT44(height,*(float *)(iVar20 + 0x18)),0,0,0,0x20);
                UnityEngine.Rect::_ctor
                          (__this_12,(float)uVar77,(float)((ulonglong)uVar77 >> 0x20),
                           *(float *)(iVar20 + 0x18),height,&uStack_c8);
                (__this_04->m_TextureRect).m_XMin = (float)uStack_c8;
                (__this_04->m_TextureRect).m_YMin = uStack_c8._4_4_;
                (__this_04->m_TextureRect).m_Width = (float)(void *)uStack_c0;
                (__this_04->m_TextureRect).m_Height = uStack_c0._4_4_;
                __this_04->m_UpdateUV = true;
                uVar77 = *(undefined8 *)(iVar24 + 0x50);
                fVar36 = *(float *)(iVar24 + 0x48);
                fVar25 = *(float *)(iVar24 + 0x4c);
                (__this_04->m_Color).b = (float)(int)uVar77;
                (__this_04->m_Color).a = (float)(int)((ulonglong)uVar77 >> 0x20);
                (__this_04->m_Color).r = fVar36;
                (__this_04->m_Color).g = fVar25;
                if (*(char *)(iVar24 + 0x22) != '\0') {
                  UISpriteX::SetClip(__this_04,__this_12,*(void **)(iVar24 + 0x24));
                }
                if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                auVar64._8_8_ = auVar66._8_8_;
                auVar64._0_8_ =
                     FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&UStack_70.m_Width,0x1e,__this_01);
                (**(code **)UStack_70.m_Height)(UStack_70.m_Width,__this_04);
                auVar46._0_4_ = *(undefined4 *)(iVar24 + 0x44);
                auVar46._4_12_ = extraout_var_14;
                uVar77 = FloatVectorAdd(auVar64._0_8_,auVar46._0_8_,2);
                iStack_e0 = iStack_e0 + 1;
                uVar75 = FloatVectorAdd(uVar75,uVar77,2);
                iVar20 = iVar14;
              }
              iVar14 = iVar21;
            }
            iVar14 = *(int *)(iVar24 + 100);
            if (iVar14 == 1 || iVar14 == 3) {
              auVar58 = ZEXT816(0x3f0000003f000000);
              iStackY_104 = 0;
              iVar14 = 0;
              while( true ) {
                func_0x00e97d5c(&UStack_70.m_Width,0x17,__this_02);
                iVar20 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
                if (iVar20 <= iVar14) break;
                func_0x00e97d5c(&UStack_70.m_Width,0x15,__this_02);
                uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar14);
                pSVar17 = (System_String *)func_0x000e9ad4(uVar16,*(undefined4 *)puVar10);
                if (*(FrFont **)(iVar24 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar24 + 0x3c),pSVar17,CharacterSpacing_00,
                           *(void **)(iVar24 + 0x44));
                __this_14.m_XMin = *(float *)(iVar24 + 0x68);
                __this_14.m_YMin = (float)extraout_var_22._0_4_;
                __this_14.m_Width = (float)extraout_var_22._4_4_;
                __this_14.m_Height = (float)extraout_var_22._8_4_;
                uStack_78._0_4_ = *(void **)((int)method_00 + 0);
                uStack_78._4_4_ = *(int *)((int)method_00 + 4);
                UStack_70._0_8_ = *(undefined8 *)(iVar24 + 0x18);
                uVar75 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),__this_14._0_8_,2,
                                         0x20);
                __this_15.m_XMin = UnityEngine.Rect::get_width(__this_14,&uStack_78);
                __this_15.m_YMin = (float)extraout_var_23._0_4_;
                __this_15.m_Width = (float)extraout_var_23._4_4_;
                __this_15.m_Height = (float)extraout_var_23._8_4_;
                uVar75 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar75,2,0x20);
                if (*(int *)(iVar24 + 100) == 3) {
                  alStack_90[1] = SUB168(*method_00,0);
                  lStack_80 = SUB168(*method_00,8);
                  UnityEngine.Rect::get_height(__this_15,alStack_90 + 1);
                  if (*(int *)(iVar24 + 0x3c) == 0) goto LAB_000f1012;
                  uVar16 = *(undefined4 *)(*(int *)(iVar24 + 0x3c) + 0x18);
                  iVar20 = *(int *)puVar13;
                  auVar59 = extraout_var_24;
                  if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar20 = *(int *)puVar13;
                    auVar59 = extraout_var_25;
                  }
                  uVar68 = FixedToFP(CONCAT44(uVar16,uVar16),0,0,0,0x20);
                  auVar55._0_4_ = *(undefined4 *)(iVar24 + 0x68);
                  auVar55._4_12_ = auVar59;
                  __this_16.m_Height = auVar59._8_4_;
                  __this_16._0_8_ = auVar55._0_8_;
                  __this_16.m_Width = **(undefined4 **)(iVar20 + 0x50);
                  uVar68 = FloatVectorMult(uVar68,__this_16._8_8_,2,0x20);
                  uStack_98 = *(ulonglong *)*method_00;
                  alStack_90[0] = *(longlong *)(iVar24 + 0x18);
                  uVar68 = FloatVectorMult(uVar68,__this_16._0_8_,2,0x20);
                  UnityEngine.Rect::get_height(__this_16,&uStack_98);
                  uVar77 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar68,2,0x20);
                  uVar68 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar68 = FloatVectorAdd(uVar77,uVar68,2);
                  uVar68 = FloatVectorMult(uVar68,auVar58._0_8_,2,0x20);
                }
                else {
                  uVar68 = auVar58._8_8_;
                }
                if (pSVar17 == (System_String *)0x0) goto LAB_000f1012;
                uVar75 = FloatVectorMult(uVar75,auVar58._0_8_,2,0x20);
                for (iVar20 = 0; iVar21 = System.String::get_Length(pSVar17,(void *)0x0),
                    iVar20 < iVar21; iVar20 = iVar20 + 1) {
                  pfVar29 = &UStack_70.m_Width;
                  if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(pfVar29,0x15,__this_01);
                  iVar33 = iStackY_104 + iVar20;
                  uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar33);
                  func_0x00e97d5c(pfVar29,0x15,__this_01);
                  uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar33);
                  iVar21 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  uVar27 = *(undefined4 *)(iVar21 + 0x1c);
                  func_0x00e97d5c(pfVar29,0x15,__this_01);
                  uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar33);
                  iVar21 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  auVar56._0_4_ = *(undefined4 *)(iVar21 + 0x20);
                  auVar56._4_12_ = extraout_var_26;
                  uVar77 = FloatVectorAdd(uVar75,CONCAT44(uVar27,uVar27),2);
                  UVar37 = (UnityEngine_Vector2)FloatVectorSub(auVar56._0_8_,uVar68,2,0x20);
                  pFStack_cc = (FrUIText *)0x0;
                  plStack_d0 = (longlong *)0x0;
                  UnityEngine.Vector2::_ctor
                            (UVar37,(float)uVar77,(float)((ulonglong)uVar77 >> 0x20),&plStack_d0);
                  iVar21 = func_0x000ee34c(uVar16,*(undefined4 *)puVar11);
                  if (iVar21 == 0) goto LAB_000f1012;
                  iVar21 = func_0x000ee34c(uVar16,*(undefined4 *)puVar11);
                  *(longlong **)(iVar21 + 0x1c) = plStack_d0;
                  *(FrUIText **)(iVar21 + 0x20) = pFStack_cc;
                  *(undefined1 *)(iVar21 + 100) = 1;
                  if (*(char *)(iVar21 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar21 + 0x6c) = 1;
                  }
                }
                iVar20 = System.String::get_Length(pSVar17,(void *)0x0);
                iVar14 = iVar14 + 1;
                iStackY_104 = iStackY_104 + iVar20;
              }
            }
            else if (iVar14 == 2) {
              pfVar29 = &UStack_70.m_Width;
              iVar14 = 0;
              iVar20 = 0;
              while( true ) {
                func_0x00e97d5c(pfVar29,0x17,__this_02);
                iVar21 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
                if (iVar21 <= iVar20) break;
                func_0x00e97d5c(pfVar29,0x15,__this_02);
                uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar20);
                pSVar17 = (System_String *)func_0x000e9ad4(uVar16,*(undefined4 *)puVar10);
                if (*(FrFont **)(iVar24 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar24 + 0x3c),pSVar17,CharacterSpacing,
                           *(void **)(iVar24 + 0x44));
                __this_13.m_XMin = *(float *)(iVar24 + 0x68);
                __this_13.m_YMin = (float)extraout_var_20._0_4_;
                __this_13.m_Width = (float)extraout_var_20._4_4_;
                __this_13.m_Height = (float)extraout_var_20._8_4_;
                uStack_a8 = *(undefined8 *)*method_00;
                uStack_a0 = *(undefined8 *)(iVar24 + 0x18);
                uVar68 = auVar64._8_8_;
                uVar75 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),__this_13._0_8_,2,
                                         0x20);
                UnityEngine.Rect::get_width(__this_13,&uStack_a8);
                if (pSVar17 == (System_String *)0x0) goto LAB_000f101e;
                auVar64._0_8_ =
                     FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar75,2,0x20);
                auVar64._8_8_ = uVar68;
                for (iVar21 = 0; iVar33 = System.String::get_Length(pSVar17,(void *)0x0),
                    iVar21 < iVar33; iVar21 = iVar21 + 1) {
                  if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(pfVar29,0x15,__this_01);
                  iVar31 = iVar14 + iVar21;
                  uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar31);
                  func_0x00e97d5c(pfVar29,0x15,__this_01);
                  uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar31);
                  iVar33 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  if (iVar33 == 0) goto LAB_000f1012;
                  iVar33 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  uVar27 = *(undefined4 *)(iVar33 + 0x1c);
                  func_0x00e97d5c(pfVar29,0x15,__this_01);
                  uVar22 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,iVar31);
                  iVar33 = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  if (iVar33 == 0) goto LAB_000f1012;
                  auVar64._8_8_ = FloatVectorAdd(auVar64._0_8_,CONCAT44(uVar27,uVar27),2);
                  auVar54._0_4_ = func_0x000ee34c(uVar22,*(undefined4 *)puVar11);
                  auVar54._4_12_ = extraout_var_21;
                  pvStack_d4 = (void *)0x0;
                  uStack_d8 = 0;
                  UnityEngine.Vector2::_ctor
                            (auVar54._0_8_,extraout_var_21._4_4_,extraout_var_21._8_4_,&uStack_d8);
                  iVar33 = func_0x000ee34c(uVar16,*(undefined4 *)puVar11);
                  if (iVar33 == 0) goto LAB_000f1012;
                  iVar33 = func_0x000ee34c(uVar16,*(undefined4 *)puVar11);
                  *(undefined4 *)(iVar33 + 0x1c) = uStack_d8;
                  *(void **)(iVar33 + 0x20) = pvStack_d4;
                  *(undefined1 *)(iVar33 + 100) = 1;
                  if (*(char *)(iVar33 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar33 + 0x6c) = 1;
                  }
                }
                iVar21 = System.String::get_Length(pSVar17,(void *)0x0);
                iVar20 = iVar20 + 1;
                iVar14 = iVar14 + iVar21;
              }
            }
            if (__this_01 != (System_Collections_ArrayList *)0x0) {
              pfVar29 = &UStack_70.m_Width;
              func_0x00e97d5c(pfVar29,0x17,__this_01);
              uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
              uVar22 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar22);
              uVar16 = func_0x00e860a0(uVar22,uVar16);
              *(undefined4 *)(iVar24 + 0x34) = uVar16;
              puVar13 = PTR_DAT_0127d8b0;
              iVar14 = 4;
              do {
                func_0x00e97d5c(pfVar29,0x17,__this_01);
                iVar20 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width);
                uVar26 = iVar14 - 4;
                if (iVar20 <= (int)uVar26) {
                  return;
                }
                piVar34 = *(int **)(iVar24 + 0x34);
                uVar75 = func_0x00e919f4(*(undefined4 *)puVar13);
                __this_05 = (UISpriteSet *)uVar75;
                UISpriteSet::_ctor(__this_05,(void *)((ulonglong)uVar75 >> 0x20));
                if (piVar34 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar34[3] <= uVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_05 != (UISpriteSet *)0x0) &&
                   (iVar20 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),__this_05->klass),
                   iVar20 == 0)) goto LAB_000f1016;
                piVar34[iVar14] = (int)__this_05;
                iVar20 = *(int *)(iVar24 + 0x34);
                if (iVar20 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar20 + 0xc) <= uVar26) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar20 = *(int *)(iVar20 + iVar14 * 4);
                if (iVar20 == 0) goto LAB_000f0ff8;
                iVar20 = *(int *)(iVar20 + 8);
                func_0x00e97d5c(pfVar29,0x15,__this_01);
                uVar16 = (**(code **)UStack_70.m_Height)(UStack_70.m_Width,uVar26);
                if (iVar20 == 0) goto LAB_000f0ff8;
                uVar16 = func_0x000ee34c(uVar16,*(undefined4 *)puVar11);
                func_0x00e97d5c(pfVar29,0x1e,iVar20);
                (**(code **)UStack_70.m_Height)(UStack_70.m_Width,uVar16);
                iVar14 = iVar14 + 1;
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_000f1012:
  func_0x00e899f0();
LAB_000f1016:
  func_0x00e89c8c();
  func_0x000eea40();
LAB_000f101e:
  func_0x00e899f0();
LAB_000f1022:
  func_0x00e899f0();
  return;
}



// void UIDialog__SetButtonTextAlignment (UIDialog_o* __this, int32_t buttonId, int32_t type, const MethodInfo* method);
// RVA 0x2777f0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetButtonTextAlignment(UIDialog *__this,int buttonId,int type,void *method)

{
  int iVar1;
  UIDialogButton *pUVar2;
  float fVar3;
  undefined4 extraout_r0;
  FrFont *__this_00;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UIDialog *__this_01;
  System_String *font;
  System_String *text;
  System_String *text_00;
  void *method_00;
  int alignment;
  void *unaff_r4;
  FrUIText *__this_02;
  void *pvVar4;
  FrUIText *__this_03;
  float extraout_s0;
  UnityEngine_Rect UVar5;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  undefined1 auVar6 [16];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  UnityEngine_Color color;
  float width;
  float left;
  float width_00;
  float top;
  float width_01;
  float height;
  void *method_01;
  undefined8 uVar7;
  undefined8 uVar8;
  void *pvStack_b0;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [32];
  
  pUVar2 = __this->m_ownBtn;
  if (pUVar2 == (UIDialogButton *)0x0) {
    return;
  }
  if (pUVar2->mButtonNum <= buttonId) {
    return;
  }
  __this_03 = pUVar2->mButtons;
  if (__this_03 != (FrUIText *)0x0) {
    if ((uint)__this_03->m_Id <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar3 = (&(__this_03->m_Rect).m_XMin)[buttonId];
    if (fVar3 != 0.0) {
      iVar1 = *(int *)((int)fVar3 + 0x4c);
      if (iVar1 == 0) {
        uVar8 = func_0x00e899f0(0,type,0);
        type = (int)((ulonglong)uVar8 >> 0x20);
        iVar1 = (int)uVar8;
      }
      *(int *)(iVar1 + 100) = type;
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  pvVar4 = (void *)uVar8;
  method_01 = (void *)0x0;
  if (*(void **)((int)pvVar4 + 0x44) != (void *)0x0) {
    UVar5 = UIImage::get_Rect((UIImage *)auStack_80,*(void **)((int)pvVar4 + 0x44));
    __this_03 = *(FrUIText **)((int)pvVar4 + 0x50);
    UnityEngine.Rect::get_width(UVar5,auStack_70);
    if (__this_03 != (FrUIText *)0x0) {
      UVar5._8_8_ = extraout_var._4_8_;
      UVar5.m_YMin = (float)extraout_r0;
      UVar5.m_XMin = (float)extraout_r0;
      FrUIText::Set(__this_03,(System_String *)((ulonglong)uVar8 >> 0x20),text,
                    (UnityEngine_Color)UVar5,width,method_00);
      pvStack_b0 = unaff_r4;
      if ((*(FrUIText **)((int)pvVar4 + 0x50) != (FrUIText *)0x0) &&
         (__this_00 = FrUIText::get_Font(*(FrUIText **)((int)pvVar4 + 0x50),(void *)0x0),
         __this_00 != (FrFont *)0x0)) {
        iVar1 = FrFont::get_CellHeight(__this_00,(void *)0x0);
        if (*(FrUIText **)((int)pvVar4 + 0x50) != (FrUIText *)0x0) {
          FrUIText::set_AlignStyle(*(FrUIText **)((int)pvVar4 + 0x50),3,(void *)0x0);
          __this_03 = (FrUIText *)auStack_70;
          __this_02 = *(FrUIText **)((int)pvVar4 + 0x50);
          __this_04.m_XMin = UnityEngine.Rect::get_x(UVar5,__this_03);
          __this_04.m_YMin = (float)extraout_var_00._0_4_;
          __this_04.m_Width = (float)extraout_var_00._4_4_;
          __this_04.m_Height = (float)extraout_var_00._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,__this_03);
          __this_05.m_YMin = (float)extraout_var_01._0_4_;
          __this_05.m_Width = (float)extraout_var_01._4_4_;
          __this_05.m_Height = (float)extraout_var_01._8_4_;
          UnityEngine.Rect::get_height(__this_05,__this_03);
          __this_06.m_YMin = (float)extraout_var_02._0_4_;
          __this_06.m_Width = (float)extraout_var_02._4_4_;
          __this_06.m_Height = (float)extraout_var_02._8_4_;
          __this_06.m_XMin = -53.0;
          uVar8 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
          uVar7 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                                 CONCAT44(extraout_r0_01,extraout_r0_01),2);
          uVar7 = FloatVectorSub(uVar7,uVar8,2,0x20);
          FloatVectorAdd(uVar7,__this_06._0_8_,2);
          auVar6._0_4_ = UnityEngine.Rect::get_width(__this_06,__this_03);
          auVar6._4_12_ = extraout_var_03;
          pvStack_b0 = (void *)uVar8;
          __this_07._0_8_ = auVar6._0_8_;
          __this_07._8_8_ = extraout_var_03._4_8_;
          UnityEngine.Rect::_ctor(__this_07,left,top,width_01,height,auStack_90);
          pvVar4 = (void *)0x0;
          if (__this_02 != (FrUIText *)0x0) {
            FrUIText::set_Rect(__this_02,__this_07,method_01);
            return;
          }
        }
      }
    }
  }
  __this_01 = (UIDialog *)func_0x00e899f0();
  __this_08.m_YMin = (float)extraout_var_04._0_4_;
  __this_08.m_Width = (float)extraout_var_04._4_4_;
  __this_08.m_Height = (float)extraout_var_04._8_4_;
  __this_08.m_XMin = extraout_s0;
  text_00->klass = text_00;
  text_00->monitor = pvVar4;
  text_00->length = (int)__this_03;
  color.r = UnityEngine.Rect::get_width(__this_08,&__this_01->m_textShowRect);
  color.g = (float)extraout_var_05._0_4_;
  color.b = (float)extraout_var_05._4_4_;
  color.a = (float)extraout_var_05._8_4_;
  SetText(__this_01,font,text_00,color,width_00,alignment,pvStack_b0);
  return;
}



// void UIDialog__SetTipText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x277838

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetTipText
               (UIDialog *__this,System_String *font,System_String *text,UnityEngine_Color color,
               float width,void *method)

{
  undefined4 extraout_r0;
  FrFont *__this_00;
  int iVar1;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UIDialog *__this_01;
  System_String *font_00;
  System_String *text_00;
  int alignment;
  FrUIText *__this_02;
  FrUIText *unaff_r6;
  float extraout_s0;
  UnityEngine_Rect UVar2;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  undefined1 auVar3 [16];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_05 [12];
  UnityEngine_Color color_00;
  float width_00;
  float left;
  float width_01;
  float top;
  float width_02;
  float height;
  void *pvVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *in_stack_00000000;
  void *pvStack_a0;
  void *pvStack_80;
  uint uStack_7c;
  void *pvStack_78;
  int iStack_74;
  longlong alStack_70 [2];
  longlong lStack_60;
  void *pvStack_58;
  int iStack_54;
  
  pvVar4 = (void *)0x0;
  uVar5 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar6 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_60 = (ulonglong)uVar5 << 0x20;
  iStack_54 = iVar7;
  pvStack_58 = pvVar6;
  if (__this->m_BGFrame != (UIImage *)0x0) {
    UVar2 = UIImage::get_Rect((UIImage *)alStack_70,__this->m_BGFrame);
    lStack_60 = alStack_70[0];
    pvStack_58 = (void *)(undefined4)alStack_70[1];
    iStack_54 = alStack_70[1]._4_4_;
    unaff_r6 = __this->m_tipText;
    UnityEngine.Rect::get_width(UVar2,&lStack_60);
    if (unaff_r6 != (FrUIText *)0x0) {
      UVar2._8_8_ = extraout_var._4_8_;
      UVar2.m_YMin = (float)extraout_r0;
      UVar2.m_XMin = (float)extraout_r0;
      pvStack_a0 = in_stack_00000000;
      FrUIText::Set(unaff_r6,font,text,(UnityEngine_Color)UVar2,width_00,method);
      if ((__this->m_tipText != (FrUIText *)0x0) &&
         (__this_00 = FrUIText::get_Font(__this->m_tipText,(void *)0x0), __this_00 != (FrFont *)0x0)
         ) {
        iVar1 = FrFont::get_CellHeight(__this_00,(void *)0x0);
        if (__this->m_tipText != (FrUIText *)0x0) {
          FrUIText::set_AlignStyle(__this->m_tipText,3,(void *)0x0);
          unaff_r6 = (FrUIText *)&lStack_60;
          __this_02 = __this->m_tipText;
          __this_03.m_XMin = UnityEngine.Rect::get_x(UVar2,unaff_r6);
          __this_03.m_YMin = (float)extraout_var_00._0_4_;
          __this_03.m_Width = (float)extraout_var_00._4_4_;
          __this_03.m_Height = (float)extraout_var_00._8_4_;
          __this_04.m_XMin = UnityEngine.Rect::get_y(__this_03,unaff_r6);
          __this_04.m_YMin = (float)extraout_var_01._0_4_;
          __this_04.m_Width = (float)extraout_var_01._4_4_;
          __this_04.m_Height = (float)extraout_var_01._8_4_;
          UnityEngine.Rect::get_height(__this_04,unaff_r6);
          __this_05.m_YMin = (float)extraout_var_02._0_4_;
          __this_05.m_Width = (float)extraout_var_02._4_4_;
          __this_05.m_Height = (float)extraout_var_02._8_4_;
          __this_05.m_XMin = -53.0;
          uVar8 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
          uVar9 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                                 CONCAT44(extraout_r0_01,extraout_r0_01),2);
          uVar9 = FloatVectorSub(uVar9,uVar8,2,0x20);
          FloatVectorAdd(uVar9,__this_05._0_8_,2);
          auVar3._0_4_ = UnityEngine.Rect::get_width(__this_05,unaff_r6);
          auVar3._4_12_ = extraout_var_03;
          pvStack_a0 = (void *)uVar8;
          __this_06._0_8_ = auVar3._0_8_;
          __this_06._8_8_ = extraout_var_03._4_8_;
          pvStack_80 = pvVar4;
          uStack_7c = uVar5;
          pvStack_78 = pvVar6;
          iStack_74 = iVar7;
          UnityEngine.Rect::_ctor(__this_06,left,top,width_02,height,&pvStack_80);
          __this = (UIDialog *)0x0;
          if (__this_02 != (FrUIText *)0x0) {
            FrUIText::set_Rect(__this_02,__this_06,pvStack_80);
            return;
          }
        }
      }
    }
  }
  __this_01 = (UIDialog *)func_0x00e899f0();
  __this_07.m_YMin = (float)extraout_var_04._0_4_;
  __this_07.m_Width = (float)extraout_var_04._4_4_;
  __this_07.m_Height = (float)extraout_var_04._8_4_;
  __this_07.m_XMin = extraout_s0;
  text_00->klass = text_00;
  text_00->monitor = __this;
  text_00->length = (int)unaff_r6;
  color_00.r = UnityEngine.Rect::get_width(__this_07,&__this_01->m_textShowRect);
  color_00.g = (float)extraout_var_05._0_4_;
  color_00.b = (float)extraout_var_05._4_4_;
  color_00.a = (float)extraout_var_05._8_4_;
  SetText(__this_01,font_00,text_00,color_00,width_01,alignment,pvStack_a0);
  return;
}



// void UIDialog__SetText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x277978

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetText(UIDialog *__this,System_String *font,System_String *text,
                      UnityEngine_Color color,void *method)

{
  UnityEngine_Color color_00;
  float fVar1;
  undefined1 auVar2 [12];
  float width;
  void *in_stack_00000000;
  
  auVar2 = color._4_12_;
  fVar1 = UnityEngine.Rect::get_width((UnityEngine_Rect)color,&__this->m_textShowRect);
  color_00.g = (float)auVar2._0_4_;
  color_00.b = (float)auVar2._4_4_;
  color_00.a = (float)auVar2._8_4_;
  color_00.r = fVar1;
  SetText(__this,font,text,color_00,width,(int)method,in_stack_00000000);
  return;
}



// void UIDialog__SetText (UIDialog_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, int32_t alignment, const MethodInfo* method);
// RVA 0x2779bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetText(UIDialog *__this,System_String *font,System_String *text,
                      UnityEngine_Color color,int alignment,void *method)

{
  UnityEngine_Color color_00;
  float fVar1;
  undefined1 auVar2 [12];
  float width;
  
  auVar2 = color._4_12_;
  fVar1 = UnityEngine.Rect::get_width((UnityEngine_Rect)color,&__this->m_textShowRect);
  color_00.g = (float)auVar2._0_4_;
  color_00.b = (float)auVar2._4_4_;
  color_00.a = (float)auVar2._8_4_;
  color_00.r = fVar1;
  SetText(__this,font,text,color_00,width,alignment,method);
  return;
}



// void UIDialog__Draw (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x277a04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::Draw(UIDialog *__this,void *method)

{
  UIPanelX *__this_00;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  UIDialog *pUStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  UIPanelX::Draw((UIPanelX *)__this,(void *)0x0);
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*uStack_10)(uStack_14);
    return;
  }
  __this_00 = (UIPanelX *)func_0x00e899f0();
  uStack_18 = 0x27ba2f;
  pUStack_20 = __this;
  iStack_1c = (int)register0x00000054 + -8;
  UIPanelX::Destory(__this_00,(void *)0x0);
  if (__this_00[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Parent != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Id != 0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_XMin != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  if (__this_00[1].m_Rect.m_YMin != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
  }
  return;
}



// void UIDialog__Destory (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x277a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::Destory(UIDialog *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  if (__this->m_ownBtn != (UIDialogButton *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_BGFrame != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_BGImage != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_text != (FrUIText *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->m_tipText != (FrUIText *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// bool UIDialog__HandleInput (UIDialog_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x277aa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDialog::HandleInput(UIDialog *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  bool bVar1;
  undefined1 extraout_r0;
  undefined1 uVar2;
  System_Collections_ArrayList *__this_05;
  int iVar3;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIDialog *extraout_r0_03;
  undefined4 extraout_r0_04;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  UIControl *pUVar7;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar8;
  code *pcVar9;
  FrUIText *__this_06;
  undefined4 extraout_s0;
  float fVar10;
  float fVar11;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  float left;
  float top;
  float width;
  float height;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined8 uStack_b4;
  float fStack_ac;
  FrUIText *pFStack_a8;
  int iStack_a4;
  UIDialog *pUStack_a0;
  void *pvStack_9c;
  int **ppiStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  __this_06 = (FrUIText *)touch.tapCount;
  fVar10 = touch.deltaPosition.y;
  if (__this->m_useScroller == false) {
LAB_0027bafa:
    if (__this->m_ownBtn != (UIDialogButton *)0x0) {
      func_0x00e97d5c(&uStack_28,8);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (iVar3 == 0) {
        touch_00.position.x = touch.position.x;
        touch_00.fingerId = touch.fingerId;
        touch_00.position.y = touch.position.y;
        touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
        touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
        touch_00.deltaTime = touch.deltaTime;
        touch_00.tapCount = touch.tapCount;
        touch_00.phase = touch.phase;
        bVar1 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,(void *)0x0);
      }
      else {
        bVar1 = true;
      }
      return bVar1;
    }
  }
  else if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_28,8);
    (*(code *)*puStack_24)(uStack_28);
    goto LAB_0027bafa;
  }
  iVar3 = func_0x00e899f0();
  uStack_4c = 0x27bb6f;
  if (*(char *)(iVar3 + 0x80) == '\0') {
    return false;
  }
  piStack_50 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar3 + 0x58) != 0) {
    func_0x00e97d5c(&uStack_78,6);
    (*(code *)*puStack_74)(uStack_78);
    __this_00.m_Height = (float)extraout_s3;
    __this_00.m_Width = (float)extraout_s2;
    touch.position.y = (float)(iVar3 + 0x70);
    __this_06 = *(FrUIText **)(iVar3 + 0x4c);
    __this_00.m_YMin = (float)extraout_s1;
    __this_00.m_XMin = (float)extraout_s0;
    fVar10 = UnityEngine.Rect::get_x(__this_00,(void *)touch.position.y);
    __this_01.m_YMin = (float)extraout_s1_00;
    __this_01.m_XMin = fVar10;
    __this_01.m_Width = (float)(int)extraout_d1;
    __this_01.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
    UnityEngine.Rect::get_y(__this_01,(void *)touch.position.y);
    fVar10 = extraout_r0_00;
    if (*(UIScroller **)(iVar3 + 0x58) != (UIScroller *)0x0) {
      fVar11 = UIScroller::get_ScrollerPos(*(UIScroller **)(iVar3 + 0x58),(void *)0x0);
      unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                CONCAT44(extraout_r0_02,extraout_r0_02),2);
      __this_02.m_YMin = (float)extraout_s1_01;
      __this_02.m_XMin = fVar11;
      __this_02.m_Width = (float)(int)extraout_d1_00;
      __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
      fVar11 = UnityEngine.Rect::get_width(__this_02,(void *)touch.position.y);
      __this_03.m_YMin = (float)extraout_s1_02;
      __this_03.m_XMin = fVar11;
      __this_03.m_Width = (float)(int)extraout_d1_01;
      __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
      fVar11 = UnityEngine.Rect::get_height(__this_03,(void *)touch.position.y);
      uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pvStack_88 = (void *)0x0;
      uStack_8c = 0;
      __this_04.m_YMin = (float)extraout_s1_03;
      __this_04.m_XMin = fVar11;
      __this_04.m_Width = (float)(int)extraout_d1_02;
      __this_04.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20);
      uStack_90 = extraout_r0_04;
      UnityEngine.Rect::_ctor(__this_04,left,top,width,height,&pvStack_88);
      __this = extraout_r0_03;
      if (__this_06 != (FrUIText *)0x0) {
        __this = (UIDialog *)0x0;
        uStack_90 = uStack_7c;
        uStack_8c = 0;
        value.m_YMin = (float)extraout_s1_04;
        value.m_XMin = (float)extraout_s0_00;
        value.m_Width = (float)(int)extraout_d1_03;
        value.m_Height = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
        FrUIText::set_Rect(__this_06,value,pvStack_88);
        if (*(UIControlVisible **)(iVar3 + 0x4c) != (UIControlVisible *)0x0) {
          uStack_90 = *(undefined4 *)(iVar3 + 0x6c);
          uStack_8c = 0;
          clip_rect.m_YMin = (float)extraout_s1_05;
          clip_rect.m_XMin = (float)extraout_s0_01;
          clip_rect.m_Width = (float)(int)extraout_d1_04;
          clip_rect.m_Height = (float)(int)((ulonglong)extraout_d1_04 >> 0x20);
          UIControlVisible::SetClip
                    (*(UIControlVisible **)(iVar3 + 0x4c),clip_rect,*(void **)(iVar3 + 0x60));
          return (bool)extraout_r0;
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  pUVar7 = (UIControl *)((ulonglong)uVar12 >> 0x20);
  iVar4 = (int)uVar12;
  uStack_94 = 0x27bc3b;
  uStack_b4 = unaff_d8;
  fStack_ac = fVar10;
  pFStack_a8 = __this_06;
  iStack_a4 = iVar3;
  pUStack_a0 = __this;
  pvStack_9c = (void *)touch.position.y;
  ppiStack_98 = &piStack_50;
  if (cRam0141ee30 == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141ee30 = '\x01';
  }
  uVar5 = uStack_90;
  iVar3 = *(int *)(iVar4 + 8);
  if (pUVar7 == *(UIControl **)(iVar4 + 0x58)) {
    if (iVar3 == 0) goto UIPanelX__ctor;
    uVar12 = func_0x00e97d9c(&uStack_bc,1,*(undefined4 *)PTR_DAT_0127d394,iVar3);
    pcVar9 = (code *)*puStack_b8;
    uVar8 = extraout_r3;
  }
  else {
    if ((pUVar7 == (UIControl *)0x0) || (iVar6 = UIControl::get_Id(pUVar7,(void *)0x0), iVar3 == 0))
    {
UIPanelX__ctor:
      pUVar7 = (UIControl *)func_0x00e899f0();
      if (cRam0141c68c == '\x01') {
        uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar5 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar5;
        cRam0141c68c = '\x01';
      }
      __this_05 = (System_Collections_ArrayList *)func_0x00e919f4(uVar5);
      System.Collections.ArrayList::_ctor(__this_05,(void *)0x0);
      pUVar7[1].klass = __this_05;
      UIControl::_ctor(pUVar7,(void *)0x0);
      UIControl::set_Visible(pUVar7,false,(void *)0x0);
      pUVar7->m_Enable = false;
      return SUB41(pUVar7,0);
    }
    func_0x00e97d9c(&uStack_bc,1,*(undefined4 *)PTR_DAT_0127d394,iVar3);
    uVar12 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar8 = (undefined4)uVar12;
    pcVar9 = (code *)*puStack_b8;
  }
  uVar2 = (*pcVar9)((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uStack_bc,iVar4,extraout_r2,uVar8,
                    uVar5,puStack_b8);
  return (bool)uVar2;
}



// void UIDialog__Update (UIDialog_o* __this, const MethodInfo* method);
// RVA 0x277b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::Update(UIDialog *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect value;
  UnityEngine_Rect clip_rect;
  System_Collections_ArrayList *__this_05;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  UIControl *pUVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar5;
  undefined4 unaff_r5;
  UnityEngine_Rect *unaff_r6;
  code *pcVar6;
  FrUIText *unaff_r10;
  undefined4 extraout_s0;
  float fVar7;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  float left;
  float top;
  float width;
  float height;
  undefined8 unaff_d8;
  undefined8 uVar8;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  undefined8 uStack_6c;
  FrUIText *pFStack_60;
  UIDialog *pUStack_5c;
  undefined4 uStack_58;
  UnityEngine_Rect *pUStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (__this->m_useScroller == false) {
    return;
  }
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_30,6);
    (*(code *)*uStack_2c)(uStack_30);
    __this_00.m_Height = (float)extraout_s3;
    __this_00.m_Width = (float)extraout_s2;
    unaff_r6 = &__this->m_textPos;
    unaff_r10 = __this->m_text;
    __this_00.m_YMin = (float)extraout_s1;
    __this_00.m_XMin = (float)extraout_s0;
    fVar7 = UnityEngine.Rect::get_x(__this_00,unaff_r6);
    __this_01.m_YMin = (float)extraout_s1_00;
    __this_01.m_XMin = fVar7;
    __this_01.m_Width = (float)(int)extraout_d1;
    __this_01.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
    UnityEngine.Rect::get_y(__this_01,unaff_r6);
    if (__this->m_scroller != (UIScroller *)0x0) {
      fVar7 = UIScroller::get_ScrollerPos(__this->m_scroller,(void *)0x0);
      unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                CONCAT44(extraout_r0_00,extraout_r0_00),2);
      __this_02.m_YMin = (float)extraout_s1_01;
      __this_02.m_XMin = fVar7;
      __this_02.m_Width = (float)(int)extraout_d1_00;
      __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
      fVar7 = UnityEngine.Rect::get_width(__this_02,unaff_r6);
      __this_03.m_YMin = (float)extraout_s1_02;
      __this_03.m_XMin = fVar7;
      __this_03.m_Width = (float)(int)extraout_d1_01;
      __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
      fVar7 = UnityEngine.Rect::get_height(__this_03,unaff_r6);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      pvStack_40 = (void *)0x0;
      uStack_44 = 0;
      __this_04.m_YMin = (float)extraout_s1_03;
      __this_04.m_XMin = fVar7;
      __this_04.m_Width = (float)(int)extraout_d1_02;
      __this_04.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20);
      fStack_48 = (float)extraout_r0_02;
      UnityEngine.Rect::_ctor(__this_04,left,top,width,height,&pvStack_40);
      unaff_r5 = extraout_r0_01;
      if (unaff_r10 != (FrUIText *)0x0) {
        unaff_r5 = 0;
        fStack_48 = (float)uStack_34;
        uStack_44 = 0;
        value.m_YMin = (float)extraout_s1_04;
        value.m_XMin = (float)extraout_s0_00;
        value.m_Width = (float)(int)extraout_d1_03;
        value.m_Height = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
        FrUIText::set_Rect(unaff_r10,value,pvStack_40);
        if (__this->m_text != (FrUIText *)0x0) {
          fStack_48 = (__this->m_textShowRect).m_Height;
          uStack_44 = 0;
          clip_rect.m_YMin = (float)extraout_s1_05;
          clip_rect.m_XMin = (float)extraout_s0_01;
          clip_rect.m_Width = (float)(int)extraout_d1_04;
          clip_rect.m_Height = (float)(int)((ulonglong)extraout_d1_04 >> 0x20);
          UIControlVisible::SetClip
                    ((UIControlVisible *)__this->m_text,clip_rect,
                     (void *)(__this->m_textShowRect).m_XMin);
          return;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  pUVar4 = (UIControl *)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  uStack_4c = 0x27bc3b;
  uStack_6c = unaff_d8;
  pFStack_60 = unaff_r10;
  pUStack_5c = __this;
  uStack_58 = unaff_r5;
  pUStack_54 = unaff_r6;
  iStack_50 = (int)register0x00000054 + -8;
  if (cRam0141ee30 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141ee30 = '\x01';
  }
  fVar7 = fStack_48;
  iVar5 = *(int *)(iVar1 + 8);
  if (pUVar4 == *(UIControl **)(iVar1 + 0x58)) {
    if (iVar5 == 0) goto UIPanelX__ctor;
    uVar8 = func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
    pcVar6 = (code *)*puStack_70;
    uVar2 = extraout_r3;
  }
  else {
    if ((pUVar4 == (UIControl *)0x0) || (iVar3 = UIControl::get_Id(pUVar4,(void *)0x0), iVar5 == 0))
    {
UIPanelX__ctor:
      pUVar4 = (UIControl *)func_0x00e899f0();
      if (cRam0141c68c == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar2;
        cRam0141c68c = '\x01';
      }
      __this_05 = (System_Collections_ArrayList *)func_0x00e919f4(uVar2);
      System.Collections.ArrayList::_ctor(__this_05,(void *)0x0);
      pUVar4[1].klass = __this_05;
      UIControl::_ctor(pUVar4,(void *)0x0);
      UIControl::set_Visible(pUVar4,false,(void *)0x0);
      pUVar4->m_Enable = false;
      return;
    }
    func_0x00e97d9c(&uStack_74,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
    uVar8 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    uVar2 = (undefined4)uVar8;
    pcVar6 = (code *)*puStack_70;
  }
  (*pcVar6)((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uStack_74,iVar1,extraout_r2,uVar2,fVar7,
            puStack_70);
  return;
}



// void UIDialog__HandleEvent (UIDialog_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x277c3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::HandleEvent
               (UIDialog *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  int iVar2;
  UIControl *__this_01;
  void *pvVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141ee30 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141ee30 = '\x01';
  }
  pvVar3 = __this->m_Parent;
  if ((UIScroller *)control == __this->m_scroller) {
    if (pvVar3 == (void *)0x0) goto UIPanelX__ctor;
    pvVar3 = (void *)func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,pvVar3);
    pcVar4 = (code *)*puStack_28;
  }
  else {
    if ((control == (UIControl *)0x0) ||
       (iVar2 = UIControl::get_Id(control,(void *)0x0), pvVar3 == (void *)0x0)) {
UIPanelX__ctor:
      __this_01 = (UIControl *)func_0x00e899f0();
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
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return;
    }
    func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,pvVar3);
    uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    pcVar4 = (code *)*puStack_28;
    method = (void *)uVar5;
    pvVar3 = method;
  }
  (*pcVar4)(pvVar3,uStack_2c,__this,command,method,in_stack_00000000,puStack_28);
  return;
}



