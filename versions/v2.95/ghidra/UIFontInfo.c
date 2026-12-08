// UIFontInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIFontInfo___ctor (UIFontInfo_o* __this, System_String_o* name, UnityEngine_Material_o* material, UnityEngine_TextAsset_o* conf, const MethodInfo* method);
// RVA 0xfc320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFontInfo::_ctor(UIFontInfo *__this,System_String *name,UnityEngine_Material *material,
                      UnityEngine_TextAsset *conf,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  undefined *puVar1;
  undefined4 uVar2;
  Configure *__this_07;
  System_String *pSVar3;
  Configure_Value *pCVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  undefined4 extraout_r0;
  void *method_00;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  undefined4 uVar8;
  uint uVar9;
  int i;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar10;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 uVar11;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float left;
  float value;
  float value_00;
  float value_01;
  float value_02;
  float extraout_s5;
  float top;
  float extraout_s5_00;
  float extraout_s5_01;
  float top_00;
  float extraout_s6;
  float width;
  float extraout_s6_00;
  float extraout_s6_01;
  float width_00;
  float extraout_s7;
  float height;
  float extraout_s7_00;
  float extraout_s7_01;
  float height_00;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  void *method_02;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141ce5c == '\0') {
    uVar2 = func_0x00e8e7f8(0x171);
    *(undefined4 *)PTR_DAT_0127d69c = uVar2;
    uVar2 = func_0x00e8e7f8(0x172);
    *(undefined4 *)PTR_DAT_0127d814 = uVar2;
    uVar2 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1d5);
    *(undefined4 *)PTR_DAT_0127d9f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1d6);
    *(undefined4 *)PTR_DAT_0127d9f4 = uVar2;
    cRam0141ce5c = '\x01';
  }
  uVar2 = 0;
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_3c = uVar12;
  uStack_38 = uVar13;
  uStack_34 = uVar14;
  System.Object::_ctor(__this,(void *)0x0);
  __this->m_Material = material;
  __this->m_Conf = conf;
  uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d69c);
  __this_07 = (Configure *)uVar15;
  Configure::_ctor(__this_07,(void *)((ulonglong)uVar15 >> 0x20));
  if ((conf != (UnityEngine_TextAsset *)0x0) &&
     (pSVar3 = UnityEngine.TextAsset::get_text(conf,(void *)0x0), __this_07 != (Configure *)0x0)) {
    Configure::Load(__this_07,pSVar3,method_00);
    pCVar4 = Configure::GetValue(__this_07,name,*(System_String **)PTR_DAT_0127d9f0,method_01);
    pSVar3 = (System_String *)0x0;
    if (pCVar4 != (Configure_Value *)0x0) {
      if (pCVar4->type == 0) {
        pSVar3 = pCVar4->val_single;
      }
      else {
        pSVar3 = (System_String *)0x0;
      }
    }
    iVar5 = System.Int32::Parse((void *)0x0,pSVar3,(void *)0x0);
    puVar1 = PTR_DAT_0127d814;
    uVar15 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    __this->m_Height = (float)uVar15;
    uVar8 = *(undefined4 *)puVar1;
    func_0x00e87108((float)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar8);
    pvVar6 = (void *)func_0x00e860a0(uVar8,0x200);
    uVar15 = CONCAT44(extraout_s3,extraout_s2);
    __this->m_UVRect = pvVar6;
    iVar5 = 0x10;
    uVar9 = 0;
    uVar8 = extraout_s0;
    uVar11 = extraout_s1;
    fVar10 = extraout_s4;
    top = extraout_s5;
    width = extraout_s6;
    height = extraout_s7;
    while (pvVar6 != (void *)0x0) {
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar9) {
        func_0x00e89b48();
        uVar8 = func_0x00e89944();
        uVar15 = CONCAT44(extraout_s3_00,extraout_s2_00);
        uVar11 = extraout_s1_00;
        fVar10 = extraout_s4_00;
        top = extraout_s5_00;
        width = extraout_s6_00;
        height = extraout_s7_00;
      }
      method_02 = (void *)0x0;
      __this_00.m_YMin = (float)uVar11;
      __this_00.m_XMin = (float)uVar8;
      __this_00.m_Width = (float)(int)uVar15;
      __this_00.m_Height = (float)(int)((ulonglong)uVar15 >> 0x20);
      uStack_50 = uVar2;
      uStack_4c = uVar12;
      uStack_48 = uVar13;
      uStack_44 = uVar14;
      UnityEngine.Rect::_ctor(__this_00,fVar10,top,width,height,&uStack_50);
      uVar9 = uVar9 + 1;
      *(undefined8 *)((int)pvVar6 + iVar5) = CONCAT44(uStack_4c,uStack_50);
      ((undefined8 *)((int)pvVar6 + iVar5))[1] = CONCAT44(uStack_44,uStack_48);
      if (0x1ff < (int)uVar9) {
        uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
        func_0x00e87108(uVar2);
        pvVar7 = (void *)func_0x00e860a0(uVar2,0x200);
        iVar5 = 0x10;
        uVar9 = 0;
        __this->m_Width = pvVar7;
        pvVar6 = extraout_r3;
        goto LAB_001004fc;
      }
      iVar5 = iVar5 + 0x10;
      uVar8 = extraout_s0_00;
      uVar11 = extraout_s1_01;
      uVar15 = extraout_d1;
      fVar10 = extraout_s4_01;
      top = extraout_s5_01;
      width = extraout_s6_01;
      height = extraout_s7_01;
      pvVar6 = __this->m_UVRect;
    }
  }
LAB_0010066e:
  func_0x00e899f0();
  return;
LAB_001004fc:
  if (pvVar7 == (void *)0x0) goto LAB_0010066e;
  if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
    func_0x00e89b48();
    func_0x00e89944();
    pvVar6 = extraout_r3_00;
  }
  uVar9 = uVar9 + 1;
  *(undefined4 *)((int)pvVar7 + iVar5) = 0;
  puVar1 = PTR_DAT_0127d9f4;
  if (0x1ff < (int)uVar9) {
    iVar5 = Configure::CountArray2(__this_07,name,*(System_String **)PTR_DAT_0127d9f4,pvVar6);
    if (iVar5 < 1) {
      return;
    }
    i = 0;
    goto LAB_00100540;
  }
  iVar5 = iVar5 + 4;
  pvVar7 = __this->m_Width;
  goto LAB_001004fc;
LAB_00100540:
  pSVar3 = Configure::GetArray2(__this_07,name,*(System_String **)puVar1,i,0,method_02);
  uVar9 = System.Int32::Parse((void *)0x0,pSVar3,(void *)0x0);
  method_02 = (void *)0x0;
  __this_01.m_YMin = (float)extraout_s1_02;
  __this_01.m_XMin = (float)extraout_s0_01;
  __this_01.m_Width = (float)(int)extraout_d1_00;
  __this_01.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
  UnityEngine.Rect::_ctor(__this_01,left,top_00,width_00,height_00,&uStack_40);
  pSVar3 = Configure::GetArray2(__this_07,name,*(System_String **)puVar1,i,2,method_02);
  fVar10 = System.Single::Parse((void *)0x0,pSVar3,(void *)0x0);
  __this_02.m_YMin = (float)extraout_s1_03;
  __this_02.m_XMin = fVar10;
  __this_02.m_Width = (float)(int)extraout_d1_01;
  __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
  UnityEngine.Rect::set_x(__this_02,value,&uStack_40);
  pSVar3 = Configure::GetArray2(__this_07,name,*(System_String **)puVar1,i,3,method_02);
  fVar10 = System.Single::Parse((void *)0x0,pSVar3,(void *)0x0);
  __this_03.m_YMin = (float)extraout_s1_04;
  __this_03.m_XMin = fVar10;
  __this_03.m_Width = (float)(int)extraout_d1_02;
  __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20);
  UnityEngine.Rect::set_y(__this_03,value_00,&uStack_40);
  pSVar3 = Configure::GetArray2(__this_07,name,*(System_String **)puVar1,i,4,method_02);
  fVar10 = System.Single::Parse((void *)0x0,pSVar3,(void *)0x0);
  __this_04.m_YMin = (float)extraout_s1_05;
  __this_04.m_XMin = fVar10;
  __this_04.m_Width = (float)(int)extraout_d1_03;
  __this_04.m_Height = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
  UnityEngine.Rect::set_width(__this_04,value_01,&uStack_40);
  pSVar3 = Configure::GetArray2(__this_07,name,*(System_String **)puVar1,i,5,method_02);
  fVar10 = System.Single::Parse((void *)0x0,pSVar3,(void *)0x0);
  __this_05.m_YMin = (float)extraout_s1_06;
  __this_05.m_XMin = fVar10;
  __this_05.m_Width = (float)(int)extraout_d1_04;
  __this_05.m_Height = (float)(int)((ulonglong)extraout_d1_04 >> 0x20);
  UnityEngine.Rect::set_height(__this_05,value_02,&uStack_40);
  pvVar6 = __this->m_Width;
  __this_06.m_YMin = (float)extraout_s1_07;
  __this_06.m_XMin = (float)extraout_s0_02;
  __this_06.m_Width = (float)(int)extraout_d1_05;
  __this_06.m_Height = (float)(int)((ulonglong)extraout_d1_05 >> 0x20);
  fVar10 = UnityEngine.Rect::get_width(__this_06,&uStack_40);
  uVar15 = CONCAT44(extraout_s1_08,fVar10);
  if (pvVar6 == (void *)0x0) goto LAB_0010066e;
  uVar2 = extraout_r0;
  if (*(uint *)((int)pvVar6 + 0xc) <= uVar9) {
    func_0x00e89b48();
    uVar15 = func_0x00e89944();
  }
  *(undefined4 *)((int)pvVar6 + uVar9 * 4 + 0x10) = uVar2;
  pvVar6 = __this->m_UVRect;
  if (pvVar6 == (void *)0x0) goto LAB_0010066e;
  if (*(uint *)((int)pvVar6 + 0xc) <= uVar9) {
    func_0x00e89b48((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    func_0x00e89944();
  }
  i = i + 1;
  *(ulonglong *)((int)pvVar6 + uVar9 * 0x10 + 0x10) = CONCAT44(uStack_3c,uStack_40);
  *(ulonglong *)((int)pvVar6 + uVar9 * 0x10 + 0x18) = CONCAT44(uStack_34,uStack_38);
  if (iVar5 <= i) {
    return;
  }
  goto LAB_00100540;
}



// UnityEngine_Material_o* UIFontInfo__GetMaterial (UIFontInfo_o* __this, const MethodInfo* method);
// RVA 0xfc674

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UIFontInfo::GetMaterial(UIFontInfo *__this,void *method)

{
  return __this->m_Material;
}



// UnityEngine_TextAsset_o* UIFontInfo__GetConf (UIFontInfo_o* __this, const MethodInfo* method);
// RVA 0xfc678

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_TextAsset * UIFontInfo::GetConf(UIFontInfo *__this,void *method)

{
  return __this->m_Conf;
}



// UnityEngine_Rect_o UIFontInfo__GetUVRect (UIFontInfo_o* __this, uint16_t ch, const MethodInfo* method);
// RVA 0xfc67c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIFontInfo::GetUVRect(UIFontInfo *__this,ushort ch,void *method)

{
  int iVar1;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect UVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar1 = *(int *)(ch + 0x10);
  if (iVar1 == 0) {
    UVar2.m_XMin = (float)func_0x00e899f0();
    UVar2.m_YMin = (float)extraout_var_00._0_4_;
    UVar2.m_Width = (float)extraout_var_00._4_4_;
    UVar2.m_Height = (float)extraout_var_00._8_4_;
    return UVar2;
  }
  if ((int)*(void **)(iVar1 + 0xc) <= (int)method) {
    method = (void *)0x0;
  }
  if (*(void **)(iVar1 + 0xc) <= method) {
    func_0x00e89b48();
    in_q0.m_XMin = (float)func_0x00e89944();
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
  }
  iVar1 = iVar1 + (int)method * 0x10;
  uVar3 = *(undefined8 *)(iVar1 + 0x10);
  uVar4 = *(undefined8 *)(iVar1 + 0x18);
  __this->klass = (void *)(int)uVar3;
  __this->monitor = (void *)(int)((ulonglong)uVar3 >> 0x20);
  __this->m_Material = (UnityEngine_Material *)(int)uVar4;
  __this->m_Conf = (UnityEngine_TextAsset *)(int)((ulonglong)uVar4 >> 0x20);
  return in_q0;
}



// float UIFontInfo__GetHeight (UIFontInfo_o* __this, const MethodInfo* method);
// RVA 0xfc6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIFontInfo::GetHeight(UIFontInfo *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float UIFontInfo__GetWidth (UIFontInfo_o* __this, uint16_t ch, const MethodInfo* method);
// RVA 0xfc6b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIFontInfo::GetWidth(UIFontInfo *__this,ushort ch,void *method)

{
  ushort ch_00;
  uint uVar1;
  UIFontInfo *__this_00;
  undefined4 extraout_r0;
  int iVar2;
  UIControl *__this_01;
  System_String *__this_02;
  void *method_00;
  uint uVar3;
  int index;
  float in_s0;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar4 [16];
  UnityEngine_Color UVar5;
  undefined8 uVar6;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  
  uVar3 = (uint)ch;
  if (__this->m_Width != (void *)0x0) {
    uVar1 = *(uint *)((int)__this->m_Width + 0xc);
    if ((int)uVar1 <= (int)uVar3) {
      uVar3 = 0;
    }
    if (uVar1 <= uVar3) {
      func_0x00e89b48();
      in_s0 = (float)func_0x00e89944();
    }
    return in_s0;
  }
  __this_00 = (UIFontInfo *)func_0x00e899f0();
  auVar4._4_12_ = extraout_var;
  auVar4._0_4_ = extraout_s0;
  if (__this_02 == (System_String *)0x0) {
    uVar6 = func_0x00e899f0();
    __this_01 = (UIControl *)uVar6;
    UIControl::_ctor(__this_01,(void *)((ulonglong)uVar6 >> 0x20));
    __this_01[1].klass = (void *)0x0;
    __this_01[1].monitor = (void *)0x0;
    UVar5 = UnityEngine.Color::get_white(&uStack_54,(void *)0x0);
    __this_01[1].m_Parent = (void *)(undefined4)uStack_54;
    __this_01[1].m_Id = uStack_54._4_4_;
    __this_01[1].m_Rect.m_XMin = (float)(undefined4)uStack_4c;
    __this_01[1].m_Rect.m_YMin = (float)uStack_4c._4_4_;
    __this_01[1].m_Rect.m_Width = 0.0;
    *(undefined8 *)&__this_01[1].m_Rect.m_Height = 0;
    return UVar5.r;
  }
  index = 0;
  while (iVar2 = System.String::get_Length(__this_02,(void *)0x0), index < iVar2) {
    ch_00 = System.String::get_Chars(__this_02,index,(void *)0x0);
    GetWidth(__this_00,ch_00,method_00);
    index = index + 1;
    auVar4._8_8_ = extraout_var_00._4_8_;
    auVar4._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
  }
  return auVar4._0_4_;
}



// int32_t UIFontInfo__GetTextWidth (UIFontInfo_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0xfc6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFontInfo::GetTextWidth(UIFontInfo *__this,System_String *text,void *method)

{
  ushort ch;
  undefined4 extraout_r0;
  int iVar1;
  UIControl *__this_00;
  void *method_00;
  int index;
  int iVar2;
  undefined8 uVar3;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  
  if (text == (System_String *)0x0) {
    uVar3 = func_0x00e899f0();
    __this_00 = (UIControl *)uVar3;
    UIControl::_ctor(__this_00,(void *)((ulonglong)uVar3 >> 0x20));
    __this_00[1].klass = (void *)0x0;
    __this_00[1].monitor = (void *)0x0;
    UnityEngine.Color::get_white(&uStack_44,(void *)0x0);
    __this_00[1].m_Parent = (void *)(undefined4)uStack_44;
    __this_00[1].m_Id = uStack_44._4_4_;
    __this_00[1].m_Rect.m_XMin = (float)(undefined4)uStack_3c;
    __this_00[1].m_Rect.m_YMin = (float)uStack_3c._4_4_;
    __this_00[1].m_Rect.m_Width = 0.0;
    *(undefined8 *)&__this_00[1].m_Rect.m_Height = 0;
    return (int)&__this_00[1].m_Parent;
  }
  iVar2 = 0;
  index = 0;
  while (iVar1 = System.String::get_Length(text,(void *)0x0), index < iVar1) {
    ch = System.String::get_Chars(text,index,(void *)0x0);
    GetWidth(__this,ch,method_00);
    index = index + 1;
    uVar3 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
    iVar2 = iVar2 + (int)uVar3;
  }
  return iVar2;
}



