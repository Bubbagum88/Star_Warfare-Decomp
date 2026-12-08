// UINumeric - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UINumeric___ctor (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x85bdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::_ctor(UINumeric *__this,void *method)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (cRam0141c678 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar1;
    cRam0141c678 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccd8;
  }
  uVar2 = *(undefined8 *)(*(int *)(iVar1 + 0x50) + 0xf4);
  uVar3 = *(undefined8 *)(*(int *)(iVar1 + 0x50) + 0xfc);
  (__this->m_NormalColor).r = (float)(int)uVar2;
  (__this->m_NormalColor).g = (float)(int)((ulonglong)uVar2 >> 0x20);
  (__this->m_NormalColor).b = (float)(int)uVar3;
  (__this->m_NormalColor).a = (float)(int)((ulonglong)uVar3 >> 0x20);
  __this->m_spacingOffsetX = 1.0;
  UIImage::_ctor((UIImage *)__this,(void *)0x0);
  __this->m_AlignStyle = 1;
  return;
}



// void UINumeric__set_AlignStyle (UINumeric_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x85c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::set_AlignStyle(UINumeric *__this,int value,void *method)

{
  __this->m_AlignStyle = value;
  return;
}



// int32_t UINumeric__get_AlignStyle (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x85c64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UINumeric::get_AlignStyle(UINumeric *__this,void *method)

{
  return __this->m_AlignStyle;
}



// void UINumeric__set_SpacingOffsetX (UINumeric_o* __this, float value, const MethodInfo* method);
// RVA 0x85c68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::set_SpacingOffsetX(UINumeric *__this,float value,void *method)

{
  __this->m_spacingOffsetX = (float)method;
  return;
}



// float UINumeric__get_SpacingOffsetX (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x85c6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UINumeric::get_SpacingOffsetX(UINumeric *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UINumeric__SetNumeric (UINumeric_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* numeric, const MethodInfo* method);
// RVA 0x85c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::SetNumeric
               (UINumeric *__this,UnitUI *ui,int frame,System_String *numeric,void *method)

{
  void *in_stack_fffffff4;
  
  Set(__this,ui,frame,numeric,in_stack_fffffff4);
  return;
}



// void UINumeric__Set (UINumeric_o* __this, UnitUI_o* ui, int32_t frame, System_String_o* text, const MethodInfo* method);
// RVA 0x85c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::Set(UINumeric *__this,UnitUI *ui,int frame,System_String *text,void *method)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *pvVar4;
  undefined4 extraout_r0_01;
  int aIndex;
  int mIndex;
  int iVar5;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 auVar6 [16];
  undefined1 auVar8 [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect UVar7;
  undefined1 extraout_var_01 [12];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  UnitUI UStack_a4;
  Anim *pAStack_8c;
  Frame *pFStack_88;
  void **ppvStack_84;
  System_String *pSStack_80;
  void *apvStack_58 [4];
  void *pvStack_48;
  void *pvStack_44;
  
  UIImage::Free((UIImage *)__this,(void *)0x0);
  if (text != (System_String *)0x0) {
    uVar9 = 0;
    uVar10 = 0;
    iVar5 = 0;
    while (iVar2 = System.String::get_Length(text,(void *)0x0), iVar5 < iVar2) {
      uVar1 = System.String::get_Chars(text,iVar5,(void *)0x0);
      uVar3 = (uint)uVar1;
      if (uVar3 - 0x2c < 4) {
        iVar2 = *(int *)(&UNK_01199540 + (uVar3 - 0x2c) * 4);
      }
      else {
        iVar2 = uVar3 - 0x30;
        if ((short)uVar1 < 0x3a) {
          if (uVar3 == 0x23) {
            iVar2 = 0xd;
          }
          else if (uVar3 == 0x24) {
            iVar2 = 0xc;
          }
        }
        else if (uVar3 == 0x3a) {
          iVar2 = 0x10;
        }
        else if (uVar3 == 0x6b) {
          iVar2 = 0xf;
        }
        else if (uVar3 == 0x78) {
          iVar2 = 0x11;
        }
      }
      UIImage::AddObject((UIImage *)__this,ui,frame,iVar2,(void *)0x0);
      pvStack_44 = (void *)0x0;
      pvStack_48 = (void *)0x0;
      UnityEngine.Vector2::_ctor(in_q0._0_8_,in_q0._8_4_,in_q0._12_4_,&pvStack_48);
      pvVar4 = pvStack_44;
      UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,iVar5,in_q0._0_8_,pvStack_48)
      ;
      GetCharWidth(__this,uVar1,ui,frame,pvVar4);
      auVar6._0_4_ = __this->m_spacingOffsetX;
      auVar6._4_12_ = extraout_var;
      uVar11 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),0x3f0000003f000000,2,0x20);
      uVar11 = FloatVectorAdd(uVar11,auVar6._0_8_,2);
      uVar9 = FloatVectorAdd(uVar9,uVar11,2);
      iVar2 = System.String::get_Length(text,(void *)0x0);
      auVar8 = auVar6._4_12_;
      if (iVar5 < iVar2 + -1) {
        uVar1 = System.String::get_Chars(text,iVar5 + 1,(void *)0x0);
        GetCharWidth(__this,uVar1,ui,frame,pvVar4);
        uVar11 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
        uVar9 = FloatVectorAdd(uVar9,uVar11,2);
        auVar8 = extraout_var_00;
      }
      in_q0._0_4_ = __this->m_spacingOffsetX;
      in_q0._4_12_ = auVar8;
      uVar11 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),in_q0._0_8_,2);
      uVar10 = FloatVectorAdd(uVar10,uVar11,2);
      iVar5 = iVar5 + 1;
    }
    UIControlVisible::SetScaleWithInt((UIControlVisible *)__this,true,(void *)0x0);
    __this->m_width = (float)uVar10;
    UVar7 = UIImage::get_Rect((UIImage *)apvStack_58,__this);
    set_Rect(__this,UVar7,apvStack_58[0]);
    return;
  }
  uVar9 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar9 >> 0x20);
  UStack_a4.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_8c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_88 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_a4.vModule = (void *)0x0;
  if (iVar5 - 0x2cU < 4) {
    pvVar4 = *(void **)(&UNK_01199540 + (iVar5 - 0x2cU) * 4);
  }
  else {
    pvVar4 = (void *)(iVar5 + -0x30);
    if ((short)((ulonglong)uVar9 >> 0x20) < 0x3a) {
      if (iVar5 == 0x23) {
        pvVar4 = (void *)0xd;
      }
      else if (iVar5 == 0x24) {
        pvVar4 = (void *)0xc;
      }
    }
    else if (iVar5 == 0x3a) {
      pvVar4 = (void *)0x10;
    }
    else if (iVar5 == 0x6b) {
      pvVar4 = (void *)0xf;
    }
    else if (iVar5 == 0x78) {
      pvVar4 = (void *)0x11;
    }
  }
  ppvStack_84 = apvStack_58 + 6;
  pSStack_80 = text;
  if (aIndex == 0) {
    uVar9 = func_0x00e899f0();
    UIImage::get_Rect((UIImage *)uVar9,(void *)((ulonglong)uVar9 >> 0x20));
    return;
  }
  UVar7 = UnitUI::GetModulePositionRect(&UStack_a4,aIndex,0,mIndex,pvVar4);
  UStack_a4.vModule = UStack_a4.klass;
  UStack_a4.sDibInfo = UStack_a4.monitor;
  pAStack_8c = UStack_a4.vAnim;
  pFStack_88 = UStack_a4.vFrame;
  UVar7.m_XMin = UnityEngine.Rect::get_height(UVar7,&UStack_a4.vModule);
  UVar7.m_YMin = (float)extraout_var_01._0_4_;
  UVar7.m_Width = (float)extraout_var_01._4_4_;
  UVar7.m_Height = (float)extraout_var_01._8_4_;
  *(undefined4 *)((int)uVar9 + 0x58) = extraout_r0_01;
  UnityEngine.Rect::get_width(UVar7,&UStack_a4.vModule);
  return;
}



// float UINumeric__GetCharWidth (UINumeric_o* __this, uint16_t ch, UnitUI_o* ui, int32_t frame, const MethodInfo* method);
// RVA 0x85e2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UINumeric::GetCharWidth(UINumeric *__this,ushort ch,UnitUI *ui,int frame,void *method)

{
  void *method_00;
  float extraout_r0;
  uint uVar1;
  float fVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined8 uVar4;
  UnitUI UStack_34;
  Anim *pAStack_1c;
  Frame *pFStack_18;
  
  uVar1 = (uint)ch;
  UStack_34.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_1c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_18 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_34.vModule = (void *)0x0;
  if (uVar1 - 0x2c < 4) {
    method_00 = *(void **)(&UNK_01199540 + (uVar1 - 0x2c) * 4);
  }
  else {
    method_00 = (void *)(uVar1 - 0x30);
    if ((short)ch < 0x3a) {
      if (uVar1 == 0x23) {
        method_00 = (void *)0xd;
      }
      else if (uVar1 == 0x24) {
        method_00 = (void *)0xc;
      }
    }
    else if (uVar1 == 0x3a) {
      method_00 = (void *)0x10;
    }
    else if (uVar1 == 0x6b) {
      method_00 = (void *)0xf;
    }
    else if (uVar1 == 0x78) {
      method_00 = (void *)0x11;
    }
  }
  if (ui == (UnitUI *)0x0) {
    uVar4 = func_0x00e899f0();
    UVar3 = UIImage::get_Rect((UIImage *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
    return UVar3.m_XMin;
  }
  UVar3 = UnitUI::GetModulePositionRect(&UStack_34,(int)ui,0,frame,method_00);
  UStack_34.vModule = UStack_34.klass;
  UStack_34.sDibInfo = UStack_34.monitor;
  pAStack_1c = UStack_34.vAnim;
  pFStack_18 = UStack_34.vFrame;
  UVar3.m_XMin = UnityEngine.Rect::get_height(UVar3,&UStack_34.vModule);
  UVar3.m_YMin = (float)extraout_var._0_4_;
  UVar3.m_Width = (float)extraout_var._4_4_;
  UVar3.m_Height = (float)extraout_var._8_4_;
  __this->m_height = extraout_r0;
  fVar2 = UnityEngine.Rect::get_width(UVar3,&UStack_34.vModule);
  return fVar2;
}



// UnityEngine_Rect_o UINumeric__get_Rect (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x85ebc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UINumeric::get_Rect(UINumeric *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIImage::get_Rect((UIImage *)__this,method);
  return UVar1;
}



// void UINumeric__set_Rect (UINumeric_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x85ec8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::set_Rect(UINumeric *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Vector2 position;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Vector2 UVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_s0;
  float fVar2;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s1_09;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  float x;
  undefined4 extraout_s2_07;
  undefined4 extraout_s2_08;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float y;
  float extraout_s3_07;
  float extraout_s3_08;
  float fVar3;
  undefined8 unaff_d9;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  void *pvStack_58;
  undefined4 uStack_54;
  void *apvStack_50 [4];
  
  uStack_54 = 0;
  pvStack_58 = (void *)0x0;
  apvStack_50[0] = method;
  UIImage::set_Rect((UIImage *)__this,value,method);
  __this_00.m_YMin = (float)extraout_s1;
  __this_00.m_XMin = (float)extraout_s0;
  __this_00.m_Width = (float)extraout_s2;
  __this_00.m_Height = extraout_s3;
  fVar2 = UnityEngine.Rect::get_x(__this_00,apvStack_50);
  __this_01.m_YMin = (float)extraout_s1_00;
  __this_01.m_XMin = fVar2;
  __this_01.m_Width = (float)extraout_s2_00;
  __this_01.m_Height = extraout_s3_00;
  fVar2 = UnityEngine.Rect::get_width(__this_01,apvStack_50);
  __this_02.m_YMin = (float)extraout_s1_01;
  __this_02.m_XMin = fVar2;
  __this_02.m_Width = (float)extraout_s2_01;
  __this_02.m_Height = extraout_s3_01;
  fVar2 = UnityEngine.Rect::get_y(__this_02,apvStack_50);
  __this_03.m_YMin = (float)extraout_s1_02;
  __this_03.m_XMin = fVar2;
  __this_03.m_Width = (float)extraout_s2_02;
  __this_03.m_Height = extraout_s3_02;
  UnityEngine.Rect::get_height(__this_03,apvStack_50);
  uVar5 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  UVar1 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar5,2);
  uVar4 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar4,2);
  UnityEngine.Vector2::_ctor(UVar1,(float)uVar4,(float)((ulonglong)uVar4 >> 0x20),&pvStack_58);
  if (__this->m_AlignStyle == 2) {
    __this_07.m_YMin = extraout_s1_03;
    __this_07.m_XMin = extraout_s0_00;
    __this_07.m_Width = (float)extraout_s2_03;
    __this_07.m_Height = extraout_s3_03;
    fVar2 = UnityEngine.Rect::get_x(__this_07,apvStack_50);
    __this_08.m_YMin = (float)extraout_s1_04;
    __this_08.m_XMin = fVar2;
    __this_08.m_Width = (float)extraout_s2_04;
    __this_08.m_Height = extraout_s3_04;
    fVar2 = UnityEngine.Rect::get_width(__this_08,apvStack_50);
    fVar3 = __this->m_width;
    __this_09.m_YMin = (float)extraout_s1_05;
    __this_09.m_XMin = fVar2;
    __this_09.m_Width = (float)extraout_s2_05;
    __this_09.m_Height = extraout_s3_05;
    fVar2 = UnityEngine.Rect::get_y(__this_09,apvStack_50);
    __this_10.m_YMin = (float)extraout_s1_06;
    __this_10.m_XMin = fVar2;
    __this_10.m_Width = (float)extraout_s2_06;
    __this_10.m_Height = extraout_s3_06;
    UnityEngine.Rect::get_height(__this_10,apvStack_50);
    uVar4 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar3),0x3f0000003f000000,2,
                            0x20);
    uVar6 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                           CONCAT44(extraout_r0_04,extraout_r0_04),2);
    uVar5 = FloatVectorMult(CONCAT44(extraout_r0_06,extraout_r0_06),0x3f0000003f000000,2,0x20);
    uVar4 = FloatVectorSub(uVar6,uVar4,2,0x20);
    fVar2 = (float)uVar4;
    fVar3 = (float)((ulonglong)uVar4 >> 0x20);
    uVar4 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar5,2);
    x = (float)uVar4;
    y = (float)((ulonglong)uVar4 >> 0x20);
  }
  else {
    fVar2 = extraout_s0_00;
    fVar3 = extraout_s1_03;
    if (__this->m_AlignStyle != 0) goto LAB_0008a012;
    __this_04.m_YMin = extraout_s1_03;
    __this_04.m_XMin = extraout_s0_00;
    __this_04.m_Width = (float)extraout_s2_03;
    __this_04.m_Height = extraout_s3_03;
    fVar2 = UnityEngine.Rect::get_x(__this_04,apvStack_50);
    fVar3 = __this->m_width;
    __this_05.m_YMin = (float)extraout_s1_07;
    __this_05.m_XMin = fVar2;
    __this_05.m_Width = (float)extraout_s2_07;
    __this_05.m_Height = extraout_s3_07;
    fVar2 = UnityEngine.Rect::get_y(__this_05,apvStack_50);
    __this_06.m_YMin = (float)extraout_s1_08;
    __this_06.m_XMin = fVar2;
    __this_06.m_Width = (float)extraout_s2_08;
    __this_06.m_Height = extraout_s3_08;
    UnityEngine.Rect::get_height(__this_06,apvStack_50);
    uVar4 = FloatVectorMult(CONCAT44(0x3f000000,fVar3),0x3f0000003f000000,2,0x20);
    uVar5 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),0x3f0000003f000000,2,0x20);
    uVar4 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar4,2);
    fVar2 = (float)uVar4;
    fVar3 = (float)((ulonglong)uVar4 >> 0x20);
    uVar4 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar5,2);
    x = (float)uVar4;
    y = (float)((ulonglong)uVar4 >> 0x20);
  }
  UVar1.y = fVar3;
  UVar1.x = fVar2;
  UnityEngine.Vector2::_ctor(UVar1,x,y,&pvStack_58);
  fVar2 = extraout_s0_01;
  fVar3 = extraout_s1_09;
LAB_0008a012:
  position.y = fVar3;
  position.x = fVar2;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,position,pvStack_58);
  return;
}



// UnityEngine_Vector2_o UINumeric__GetOriginalSize (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x8603c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UINumeric::GetOriginalSize(UINumeric *__this,void *method)

{
  UnityEngine_Vector2 in_d0;
  UnityEngine_Vector2 extraout_d0;
  float in_s2;
  float in_s3;
  
  __this->klass = (void *)0x0;
  __this->monitor = (void *)0x0;
  UnityEngine.Vector2::_ctor(in_d0,in_s2,in_s3,__this);
  return extraout_d0;
}



// void UINumeric__SetSize (UINumeric_o* __this, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0x8605c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::SetSize(UINumeric *__this,UnityEngine_Vector2 size,void *method)

{
  UIControlVisible::SetSpriteSize((UIControlVisible *)__this,0,size,method);
  return;
}



// void UINumeric__SetColor (UINumeric_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x86074

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::SetColor(UINumeric *__this,UnityEngine_Color color,void *method)

{
  UIControlVisible::SetSpriteColor((UIControlVisible *)__this,0,color,method);
  return;
}



// void UINumeric__Destory (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x86098

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumeric::Destory(UINumeric *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int frame;
  undefined4 extraout_r3;
  int module;
  void *pvVar5;
  int iVar6;
  undefined8 uVar7;
  int in_stack_00000000;
  void *in_stack_ffffffb4;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 in_stack_ffffffd8;
  undefined4 uStack_24;
  
  uVar4 = 0;
  pvVar5 = __this->m_SpriteSet;
  if (pvVar5 != (void *)0x0) {
    if (*(int *)((int)pvVar5 + 0xc) == 0) {
      func_0x00e89b48(0,0);
      func_0x00e89944();
      uVar4 = extraout_r1;
    }
    if (*(int *)((int)pvVar5 + 0x10) == 0) {
      return;
    }
    pvVar5 = __this->m_SpriteSet;
    if (pvVar5 != (void *)0x0) {
      if (*(int *)((int)pvVar5 + 0xc) == 0) {
        func_0x00e89b48(0,uVar4);
        func_0x00e89944();
      }
      iVar3 = *(int *)((int)pvVar5 + 0x10);
      if (iVar3 != 0) {
        if (cRam0141cec8 == '\0') {
          uVar4 = func_0x00e8e7f8(0x14f);
          *(undefined4 *)PTR_DAT_0127d8b4 = uVar4;
          cRam0141cec8 = '\x01';
        }
        puVar1 = PTR_DAT_0127d8b4;
        if (*(int *)(iVar3 + 8) != 0) {
          iVar6 = 0;
          do {
            func_0x00e97d5c((int)register0x00000054 + -0x28,0x17);
            iVar2 = (*(code *)*uStack_24)(in_stack_ffffffd8);
            if (iVar2 <= iVar6) {
              return;
            }
            if (*(int *)(iVar3 + 8) == 0) break;
            func_0x00e97d5c((int)register0x00000054 + -0x28,0x15);
            iVar2 = (*(code *)*uStack_24)(in_stack_ffffffd8,iVar6);
            if (iVar2 != 0) {
              if (*(int *)(iVar3 + 8) == 0) break;
              func_0x00e97d5c((int)register0x00000054 + -0x28,0x15);
              uVar4 = (*(code *)*uStack_24)(in_stack_ffffffd8,iVar6);
              iVar2 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              if (iVar2 == 0) break;
              iVar2 = func_0x000ee34c(uVar4,*(undefined4 *)puVar1);
              *(undefined4 *)(iVar2 + 0x30) = 0;
              *(undefined1 *)(iVar2 + 0x6c) = 1;
            }
            iVar6 = iVar6 + 1;
          } while (*(int *)(iVar3 + 8) != 0);
          func_0x00e899f0();
        }
        return;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  if (cRam0141ce40 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141ce40 = '\x01';
  }
  if (in_stack_00000000 == 3) {
    if (iVar6 == *(int *)(iVar3 + 0x38)) {
      func_0x00e97d5c(&uStack_38,4,iVar3);
      iVar6 = (*(code *)*puStack_34)(uStack_38,extraout_r2,extraout_r3);
      if (iVar6 == 1) {
        if (*(int *)(iVar3 + 8) == 0) {
          uVar7 = func_0x00e899f0();
          UIControlVisible::AddSprites
                    ((UIControlVisible *)uVar7,0,(UnitUI *)((ulonglong)uVar7 >> 0x20),frame,module,
                     in_stack_ffffffb4);
          return;
        }
        func_0x00e97d9c(&uStack_38,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_34)(uStack_38,iVar3,0,0);
        *(undefined4 *)(iVar3 + 0x38) = 0xffffffff;
      }
    }
  }
  else if (in_stack_00000000 == 0) {
    func_0x00e97d5c(&uStack_38,4,iVar3);
    iVar2 = (*(code *)*puStack_34)(uStack_38,extraout_r2,extraout_r3);
    if (iVar2 == 1) {
      *(int *)(iVar3 + 0x38) = iVar6;
    }
  }
  return;
}



