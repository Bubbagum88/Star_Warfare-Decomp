// UITextButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITextButton___ctor (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x9af20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::_ctor(UITextButton *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  FrUIText *__this_00;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fStack_1c;
  float fStack_18;
  
  if (cRam0141c804 == '\0') {
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38b);
    method = PTR_DAT_0127d3c8;
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar2;
    cRam0141c804 = '\x01';
  }
  __this_00 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224,method);
  FrUIText::_ctor(__this_00,(void *)0x0);
  __this->m_Text = __this_00;
  puVar1 = PTR_DAT_0127d3c8;
  iVar3 = *(int *)PTR_DAT_0127d3c8;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar4 = **(undefined8 **)(iVar3 + 0x50);
  uVar5 = (*(undefined8 **)(iVar3 + 0x50))[1];
  (__this->m_NormalColor).r = (float)(int)uVar4;
  (__this->m_NormalColor).g = (float)(int)((ulonglong)uVar4 >> 0x20);
  (__this->m_NormalColor).b = (float)(int)uVar5;
  (__this->m_NormalColor).a = (float)(int)((ulonglong)uVar5 >> 0x20);
  iVar3 = *(int *)(*(int *)puVar1 + 0x50);
  uVar4 = *(undefined8 *)(iVar3 + 0x10);
  uVar5 = *(undefined8 *)(iVar3 + 0x18);
  (__this->m_PressedColor).r = (float)(int)uVar4;
  (__this->m_PressedColor).g = (float)(int)((ulonglong)uVar4 >> 0x20);
  (__this->m_PressedColor).b = (float)(int)uVar5;
  (__this->m_PressedColor).a = (float)(int)((ulonglong)uVar5 >> 0x20);
  UnityEngine.Vector2::get_zero(&fStack_1c,(void *)0x0);
  (__this->m_offset).x = fStack_1c;
  (__this->m_offset).y = fStack_18;
  UIClickButton::_ctor((UIClickButton *)__this,(void *)0x0);
  return;
}



// void UITextButton___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x9afe4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  int iVar4;
  float extraout_s0;
  UnityEngine_Color in_q0;
  undefined1 extraout_var [12];
  float in_s4;
  float extraout_s4;
  float r;
  float in_s5;
  float extraout_s5;
  float g;
  float in_s6;
  float extraout_s6;
  float b;
  float in_s7;
  float extraout_s7;
  float a;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141c808 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38b);
    in_q0.g = (float)extraout_var._0_4_;
    in_q0.b = (float)extraout_var._4_4_;
    in_q0.a = (float)extraout_var._8_4_;
    in_q0.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d3c8 = uVar2;
    cRam0141c808 = '\x01';
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  uVar2 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_3c = uVar5;
  uStack_38 = uVar6;
  uStack_34 = uVar7;
  UnityEngine.Color::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&uStack_40);
  puVar1 = PTR_DAT_0127d3c8;
  puVar3 = *(undefined8 **)(*(int *)PTR_DAT_0127d3c8 + 0x50);
  *puVar3 = CONCAT44(uStack_3c,uStack_40);
  puVar3[1] = CONCAT44(uStack_34,uStack_38);
  uStack_50 = uVar2;
  uStack_4c = uVar5;
  uStack_48 = uVar6;
  uStack_44 = uVar7;
  UnityEngine.Color::_ctor(in_q0,r,g,b,a,&uStack_50);
  iVar4 = *(int *)(*(int *)puVar1 + 0x50);
  *(ulonglong *)(iVar4 + 0x10) = CONCAT44(uStack_4c,uStack_50);
  *(ulonglong *)(iVar4 + 0x18) = CONCAT44(uStack_44,uStack_48);
  return;
}



// void UITextButton__SetText (UITextButton_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x9b0b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetText
               (UITextButton *__this,System_String *font,System_String *text,UnityEngine_Color color
               ,void *method)

{
  FrUIText *__this_00;
  UnityEngine_Rect value;
  undefined8 uVar1;
  void *apvStack_28 [4];
  
  if (__this->m_Text != (FrUIText *)0x0) {
    FrUIText::Set(__this->m_Text,font,text,color,method);
    if (__this->m_Text != (FrUIText *)0x0) {
      FrUIText::set_AlignStyle(__this->m_Text,3,(void *)0x0);
      __this_00 = __this->m_Text;
      value = UIClickButton::get_Rect((UIClickButton *)apvStack_28,__this);
      if (__this_00 != (FrUIText *)0x0) {
        FrUIText::set_Rect(__this_00,value,apvStack_28[0]);
        if (__this->m_Text != (FrUIText *)0x0) {
          UIControl::SetParent((UIControl *)__this->m_Text,__this,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar1 = func_0x00e899f0();
  UIClickButton::get_Rect((UIClickButton *)uVar1,(void *)((ulonglong)uVar1 >> 0x20));
  return;
}



// UnityEngine_Rect_o UITextButton__get_Rect (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x9b130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UITextButton::get_Rect(UITextButton *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIClickButton::get_Rect((UIClickButton *)__this,method);
  return UVar1;
}



// void UITextButton__SetText (UITextButton_o* __this, System_String_o* font, System_String_o* text, UnityEngine_Color_o color, float width, const MethodInfo* method);
// RVA 0x9b13c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetText
               (UITextButton *__this,System_String *font,System_String *text,UnityEngine_Color color
               ,float width,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ushort c;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  System_String *pSVar11;
  System_Collections_ArrayList *__this_00;
  System_Collections_ArrayList *__this_01;
  void *pvVar12;
  System_Collections_ArrayList *__this_02;
  void *pvVar13;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar14;
  undefined1 (*method_00) [16];
  undefined4 uVar15;
  int iVar16;
  undefined4 extraout_r0_01;
  UISpriteX *__this_03;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_04;
  float fVar17;
  void *method_01;
  void *method_02;
  float extraout_r3;
  uint uVar18;
  FrUIText *__this_05;
  int iVar19;
  FrFont *__this_06;
  uint uVar20;
  int iVar21;
  int *piVar22;
  bool bVar23;
  undefined4 extraout_s0;
  float fVar24;
  float extraout_s0_00;
  float CharacterSpacing;
  float CharacterSpacing_00;
  undefined8 uVar25;
  undefined1 auVar27 [16];
  UnityEngine_Color color_00;
  UnityEngine_Rect UVar28;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_17 [12];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  UnityEngine_Vector2 UVar26;
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_19 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 auVar48 [12];
  undefined1 auVar46 [16];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_24 [12];
  undefined1 auVar47 [16];
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar49;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  undefined4 in_stack_0000000c;
  undefined4 uVar58;
  int iStack_144;
  int iStack_130;
  int iStack_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  void *apvStack_28 [4];
  
  if (__this->m_Text != (FrUIText *)0x0) {
    auVar27._4_12_ = color._4_12_;
    auVar27._0_4_ = in_stack_0000000c;
    color_00._0_8_ = auVar27._0_8_;
    color_00._8_8_ = color._8_8_;
    FrUIText::Set(__this->m_Text,font,text,color_00,width,method);
    if (__this->m_Text != (FrUIText *)0x0) {
      FrUIText::set_AlignStyle(__this->m_Text,3,(void *)0x0);
      __this_05 = __this->m_Text;
      UVar28 = UIClickButton::get_Rect((UIClickButton *)apvStack_28,__this);
      if (__this_05 != (FrUIText *)0x0) {
        FrUIText::set_Rect(__this_05,UVar28,apvStack_28[0]);
        if (__this->m_Text != (FrUIText *)0x0) {
          UIControl::SetParent((UIControl *)__this->m_Text,__this,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar56 = func_0x00e899f0();
  iVar8 = *(int *)((int)uVar56 + 0x4c);
  uVar56 = CONCAT44((int)((ulonglong)uVar56 >> 0x20),iVar8);
  auVar48 = extraout_var;
  if (iVar8 == 0) {
    uVar56 = func_0x00e899f0();
    auVar48 = extraout_var_00;
  }
  uVar9 = (undefined4)((ulonglong)uVar56 >> 0x20);
  iVar8 = (int)uVar56;
  *(undefined4 *)(iVar8 + 0x38) = uVar9;
  if (cRam0141cd48 == '\0') {
    uVar9 = func_0x00e8e7f8(0x14d,uVar9,0);
    *(undefined4 *)PTR_DAT_0127d81c = uVar9;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    uVar9 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar9;
    uVar9 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar9;
    uVar9 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar9;
    auVar48 = extraout_var_01;
  }
  puVar7 = PTR_DAT_0127d81c;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  *(undefined4 *)(iVar8 + 0x34) = 0;
  iVar10 = *(int *)puVar7;
  uVar9 = *(undefined4 *)(iVar8 + 0x40);
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar7;
    auVar48 = extraout_var_02;
  }
  auVar29._0_4_ = *(undefined4 *)(iVar8 + 0x68);
  auVar29._4_12_ = auVar48;
  auVar30._12_4_ = auVar48._8_4_;
  auVar30._0_8_ = auVar29._0_8_;
  auVar30._8_4_ = **(undefined4 **)(iVar10 + 0x50);
  uVar56 = FloatVectorMult(auVar30._8_8_,auVar30._0_8_,2,0x20);
  uVar56 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar9),uVar56,2,0x20);
  *(int *)(iVar8 + 0x40) = (int)uVar56;
  bVar23 = *(int *)(iVar8 + 0x3c) == 0;
  pSVar11 = (System_String *)0x0;
  if (!bVar23) {
    pSVar11 = *(System_String **)(iVar8 + 0x38);
  }
  if (bVar23 || pSVar11 == (System_String *)0x0) {
    return;
  }
  iVar10 = System.String::get_Length(pSVar11,(void *)0x0);
  puVar4 = PTR_DAT_0127c98c;
  if (iVar10 < 1) {
    return;
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar4);
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  puVar5 = PTR_DAT_0127c63c;
  pSVar11 = *(System_String **)(iVar8 + 0x38);
  uVar9 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar9);
  pvVar12 = (void *)func_0x00e860a0(uVar9,1);
  if (pvVar12 != (void *)0x0) {
    auVar48 = extraout_var_03;
    if (*(int *)((int)pvVar12 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      auVar48 = extraout_var_04;
    }
    auVar1._12_4_ = 0;
    auVar1._0_12_ = auVar48;
    auVar31 = auVar1 << 0x20;
    *(undefined2 *)((int)pvVar12 + 0x10) = 10;
    if (pSVar11 != (System_String *)0x0) {
      pvVar12 = System.String::Split(pSVar11,pvVar12,(void *)0x0);
      puVar6 = PTR_DAT_0127c930;
      puVar3 = PTR_DAT_0127c380;
      if (*(char *)(iVar8 + 0x58) == '\0') {
        if (pvVar12 == (void *)0x0) goto LAB_000f1012;
        for (uVar18 = 0; (int)uVar18 < (int)*(uint *)((int)pvVar12 + 0xc); uVar18 = uVar18 + 1) {
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar9 = *(undefined4 *)((int)pvVar12 + uVar18 * 4 + 0x10);
          func_0x00e97d5c(&uStack_a8,0x1e,__this_01);
          (*(code *)*puStack_a4)(uStack_a8,uVar9);
          auVar31._12_4_ = 0;
          auVar31._0_12_ = extraout_var_11;
          auVar31 = auVar31 << 0x20;
        }
      }
      else {
        if (pvVar12 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar18 = 0; (int)uVar18 < *(int *)((int)pvVar12 + 0xc); uVar18 = uVar18 + 1) {
          __this_02 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar4);
          System.Collections.ArrayList::_ctor(__this_02,(void *)0x0);
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar9 = *(undefined4 *)puVar5;
          func_0x00e87108(uVar9);
          pvVar13 = (void *)func_0x00e860a0(uVar9,1);
          auVar32._4_12_ = extraout_var_05;
          auVar32._0_4_ = extraout_s0;
          if (pvVar13 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar13 + 0xc) == 0) {
            func_0x00e89b48();
            auVar32._0_4_ = func_0x00e89944();
            auVar32._4_12_ = extraout_var_06;
          }
          *(undefined2 *)((int)pvVar13 + 0x10) = 0x20;
          pSVar11 = *(System_String **)((int)pvVar12 + uVar18 * 4 + 0x10);
          if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
          pvVar13 = System.String::Split(pSVar11,pvVar13,(void *)0x0);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            auVar32._0_4_ = func_0x00e97f1c();
            auVar32._4_12_ = extraout_var_07;
          }
          if (pvVar13 == (void *)0x0) goto LAB_000f1012;
          uVar20 = 0;
          uVar56 = 0;
          pSVar11 = (System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50);
          while( true ) {
            fVar24 = auVar32._0_4_;
            if ((int)*(uint *)((int)pvVar13 + 0xc) <= (int)uVar20) break;
            __this_06 = *(FrFont **)(iVar8 + 0x3c);
            if (*(uint *)((int)pvVar13 + 0xc) <= uVar20) {
              func_0x00e89b48();
              fVar24 = (float)func_0x00e89944();
            }
            if (__this_06 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (__this_06,*(System_String **)((int)pvVar13 + uVar20 * 4 + 0x10),fVar24,
                       *(void **)(iVar8 + 0x44));
            auVar33._0_8_ = extraout_var_09._0_8_ << 0x20;
            auVar33._12_4_ = extraout_var_09._8_4_;
            auVar33._8_4_ = *(undefined4 *)(iVar8 + 0x68);
            auVar34._4_12_ = auVar33._4_12_;
            auVar34._0_4_ = *(undefined4 *)(iVar8 + 0x60);
            uVar49 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar33._8_8_,2,0x20);
            uVar25 = FloatVectorMult(auVar34._0_8_,unaff_d11,2,0x20);
            uVar56 = FloatVectorAdd(uVar56,uVar49,2);
            if ((float)uVar56 <= (float)uVar25) {
              if (*(uint *)((int)pvVar13 + 0xc) <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar11 = System.String::Concat
                                  ((void *)0x0,pSVar11,
                                   *(System_String **)((int)pvVar13 + uVar20 * 4 + 0x10),(void *)0x0
                                  );
            }
            else {
              if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
              pSVar11 = System.String::Trim(pSVar11,(void *)0x0);
              iVar10 = *(int *)puVar3;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar3;
              }
              bVar23 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar10 + 0x50),
                                  pSVar11,(void *)0x0);
              if (bVar23) {
                if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_a8,0x1e,__this_02);
                (*(code *)*puStack_a4)(uStack_a8,pSVar11);
              }
              if (*(uint *)((int)pvVar13 + 0xc) <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar11 = *(System_String **)((int)pvVar13 + uVar20 * 4 + 0x10);
              uVar56 = uVar49;
            }
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar11 = System.String::Concat
                                ((void *)0x0,pSVar11,*(System_String **)puVar6,(void *)0x0);
            if (*(FrFont **)(iVar8 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar49 >> 0x20),*(undefined4 *)(iVar8 + 0x44));
            FrFont::GetTextWidth(*(FrFont **)(iVar8 + 0x3c),*(System_String **)puVar6,method_01);
            auVar32._0_4_ = *(undefined4 *)(iVar8 + 0x68);
            auVar32._4_12_ = extraout_var_08;
            uVar25 = FloatVectorAdd(uVar56,unaff_d9,2);
            uVar20 = uVar20 + 1;
            uVar56 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar32._0_8_,2,0x20);
            uVar56 = FloatVectorAdd(uVar25,uVar56,2);
          }
          if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
          pSVar11 = System.String::Trim(pSVar11,(void *)0x0);
          iVar10 = *(int *)puVar3;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar3;
          }
          bVar23 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar10 + 0x50),pSVar11,
                              (void *)0x0);
          if (bVar23) {
            if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_a8,0x1e,__this_02);
            (*(code *)*puStack_a4)(uStack_a8,pSVar11);
          }
          else if (__this_02 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar10 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_a8,0x17,__this_02);
            iVar14 = (*(code *)*puStack_a4)(uStack_a8);
            auVar2._12_4_ = 0;
            auVar2._0_12_ = extraout_var_10;
            auVar31 = auVar2 << 0x20;
            if (iVar14 <= iVar10) break;
            func_0x00e97d5c(&uStack_a8,0x15,__this_02);
            uVar9 = (*(code *)*puStack_a4)(uStack_a8,iVar10);
            if (__this_01 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_a8,0x1e,__this_01);
            (*(code *)*puStack_a4)(uStack_a8,uVar9);
            iVar10 = iVar10 + 1;
          }
        }
      }
      if (*(int *)(iVar8 + 0x3c) != 0) {
        auVar35._12_4_ = auVar31._12_4_;
        auVar35._0_8_ = auVar31._0_8_;
        auVar35._8_4_ = *(undefined4 *)(*(int *)(iVar8 + 0x3c) + 0x18);
        uVar56 = FixedToFP(auVar35._8_8_,0,0,0,0x20);
        auVar36._4_12_ = auVar35._4_12_;
        auVar36._0_4_ = *(undefined4 *)(iVar8 + 0x40);
        if (__this_01 != (System_Collections_ArrayList *)0x0) {
          uVar25 = FloatVectorAdd(uVar56,auVar36._0_8_,2);
          func_0x00e97d5c(&uStack_a8,0x17,__this_01);
          uVar9 = (*(code *)*puStack_a4)(uStack_a8);
          uVar56 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
          uVar56 = FloatVectorMult(uVar25,uVar56,2,0x20);
          *(int *)(iVar8 + 0x5c) = (int)uVar56;
          iVar10 = *(int *)(iVar8 + 0x3c);
          if (iVar10 != 0) {
            uVar9 = ___divsi3(*(undefined4 *)(iVar10 + 0xc),*(undefined4 *)(iVar10 + 0x14));
            puVar5 = PTR_DAT_0127d8b4;
            puVar4 = PTR_DAT_0127c380;
            method_00 = (undefined1 (*) [16])(iVar8 + 0x10);
            iVar10 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_a8,0x17,__this_01);
              iVar14 = (*(code *)*puStack_a4)(uStack_a8);
              if (iVar14 <= iVar10) break;
              iVar14 = iVar10 + 1;
              uVar56 = 0;
              uVar49 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
              iStack_120 = 0;
              uVar49 = FloatVectorMult(uVar25,uVar49,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_a8,0x15,__this_01);
                uVar15 = (*(code *)*puStack_a4)(uStack_a8,iVar10);
                iVar16 = func_0x000e9ad4(uVar15,*(undefined4 *)puVar4);
                if (iVar16 == 0) goto LAB_000f1012;
                pSVar11 = (System_String *)func_0x000e9ad4(uVar15,*(undefined4 *)puVar4);
                iVar16 = System.String::get_Length(pSVar11,(void *)0x0);
                if (iVar16 <= iStack_120) break;
                func_0x00e97d5c(&uStack_a8,0x15,__this_01);
                uVar15 = (*(code *)*puStack_a4)(uStack_a8,iVar10);
                iVar16 = func_0x000e9ad4(uVar15,*(undefined4 *)puVar4);
                if (iVar16 == 0) goto LAB_000f1012;
                pSVar11 = (System_String *)func_0x000e9ad4(uVar15,*(undefined4 *)puVar4);
                c = System.String::get_Chars(pSVar11,iStack_120,(void *)0x0);
                if (*(FrFont **)(iVar8 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(*(FrFont **)(iVar8 + 0x3c),c,method_02);
                iVar16 = *(int *)(iVar8 + 0x3c);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar8 + 0x68));
                if (iVar16 == 0) goto LAB_000f1012;
                iVar19 = *(int *)(iVar16 + 0x14);
                iVar21 = *(int *)(iVar16 + 0x18);
                uVar57 = func_0x00e919f4(*(undefined4 *)puVar5);
                __this_03 = (UISpriteX *)uVar57;
                UISpriteX::_ctor(__this_03,(void *)((ulonglong)uVar57 >> 0x20));
                iVar16 = ___divmodsi4(c - 0x20,uVar9,&iStack_11c);
                __this_07.m_YMin = (float)extraout_var_13._0_4_;
                __this_07.m_Width = (float)extraout_var_13._4_4_;
                __this_07.m_Height = (float)extraout_var_13._8_4_;
                __this_07.m_XMin = extraout_s0_00;
                iVar21 = iVar21 * iVar16;
                iVar19 = iVar19 * iStack_11c;
                unaff_d10 = CONCAT44(iVar21,iVar21);
                if (__this_03 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_03->m_bLoadMateMode = false;
                __this_03->m_bScaleWithInt = true;
                __this_08.m_XMin = UnityEngine.Rect::get_x(__this_07,method_00);
                __this_08.m_YMin = (float)extraout_var_14._0_4_;
                __this_08.m_Width = (float)extraout_var_14._4_4_;
                __this_08.m_Height = (float)extraout_var_14._8_4_;
                if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_000f1012;
                iVar21 = *(int *)(*(int *)(iVar8 + 0x3c) + 0x14);
                iVar16 = *(int *)puVar7;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  __this_08.m_XMin = (float)func_0x00e97f1c();
                  __this_08.m_YMin = (float)extraout_var_15._0_4_;
                  __this_08.m_Width = (float)extraout_var_15._4_4_;
                  __this_08.m_Height = (float)extraout_var_15._8_4_;
                  iVar16 = *(int *)puVar7;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar8 + 0x68)
                                   );
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar16 + 0x50));
                __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,method_00);
                __this_09.m_YMin = (float)extraout_var_16._0_4_;
                __this_09.m_Width = (float)extraout_var_16._4_4_;
                __this_09.m_Height = (float)extraout_var_16._8_4_;
                UnityEngine.Rect::get_height(__this_09,method_00);
                if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_000f1012;
                auVar38._0_4_ = *(undefined4 *)(iVar8 + 0x68);
                auVar38._4_12_ = extraout_var_17;
                iVar21 = iVar21 / 2;
                uVar51 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                uVar55 = FixedToFP(CONCAT44(extraout_s5,
                                            *(undefined4 *)(*(int *)(iVar8 + 0x3c) + 0x18)),0,0,0,
                                   0x20);
                uVar57 = FloatVectorAdd(uVar56,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                auVar39._12_4_ = extraout_var_17._8_4_;
                auVar39._0_8_ = auVar38._0_8_;
                auVar39._8_4_ = **(undefined4 **)(*(int *)puVar7 + 0x50);
                uVar50 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar51 = FloatVectorMult(unaff_d12,uVar51,2,0x20);
                fStack_ec = 0.0;
                uVar53 = FloatVectorMult(uVar49,auVar39._8_8_,2,0x20);
                fStack_f0 = 0.0;
                uVar54 = FloatVectorMult(auVar39._8_8_,auVar39._0_8_,2,0x20);
                uVar52 = FloatVectorMult(unaff_d9,uVar51,2,0x20);
                uVar51 = FloatVectorMult(uVar53,auVar39._0_8_,2,0x20);
                uVar53 = FloatVectorMult(uVar54,uVar55,2,0x20);
                uVar57 = FloatVectorAdd(uVar57,uVar52,2);
                uVar50 = FloatVectorSub(uVar50,uVar51,2,0x20);
                uVar57 = FPToFixed(uVar57,0,0,3,0x20);
                uVar51 = FloatVectorMult(uVar53,0x3f0000003f000000,2,0x20);
                auVar40._8_8_ = FixedToFP(uVar57,0,0,0,0x20);
                auVar40._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar50,uVar51,2);
                UnityEngine.Vector2::_ctor
                          (auVar40._0_8_,(float)auVar40._8_8_,
                           (float)((ulonglong)auVar40._8_8_ >> 0x20),&fStack_f0);
                (__this_03->m_Position).x = fStack_f0;
                (__this_03->m_Position).y = fStack_ec;
                __this_03->m_UpdateVertices = true;
                if (__this_03->m_Clip != false) {
                  __this_03->m_UpdateUV = true;
                }
                iVar16 = *(int *)(iVar8 + 0x3c);
                if (iVar16 == 0) goto LAB_000f1012;
                auVar41._12_4_ = auVar40._12_4_;
                auVar41._0_8_ = auVar40._0_8_;
                auVar41._8_4_ = *(undefined4 *)(iVar16 + 0x18);
                auVar42._4_12_ = auVar41._4_12_;
                auVar42._0_4_ = *(undefined4 *)(iVar16 + 0x14);
                uVar50 = FixedToFP(auVar41._8_8_,0,0,0,0x20);
                auVar43._0_8_ = auVar42._0_8_;
                uVar57 = FixedToFP(auVar43._0_8_,0,0,0,0x20);
                auVar43._8_4_ = *(undefined4 *)(iVar8 + 0x68);
                auVar43._12_4_ = auVar41._12_4_;
                auVar44._4_12_ = auVar43._4_12_;
                auVar44._0_4_ = **(undefined4 **)(*(int *)puVar7 + 0x50);
                fStack_f4 = 0.0;
                uVar50 = FloatVectorMult(auVar44._0_8_,uVar50,2,0x20);
                fStack_f8 = 0.0;
                uVar57 = FloatVectorMult(uVar57,auVar44._0_8_,2,0x20);
                UVar26 = (UnityEngine_Vector2)FloatVectorMult(uVar57,auVar43._8_8_,2,0x20);
                uVar57 = FloatVectorMult(auVar43._8_8_,uVar50,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar26,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),&fStack_f8);
                (__this_03->m_Size).x = fStack_f8;
                (__this_03->m_Size).y = fStack_f4;
                __this_03->m_UpdateVertices = true;
                if (__this_03->m_Clip != false) {
                  __this_03->m_UpdateUV = true;
                }
                iVar16 = *(int *)(iVar8 + 0x3c);
                if (iVar16 == 0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_03->m_Material = *(UnityEngine_Material **)(iVar16 + 8);
                __this_10._8_8_ = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                __this_03->m_UpdateUV = true;
                uVar57 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar16 + 0x14)),0,0,0,
                                   0x20);
                uVar58 = 0;
                uStack_108 = 0;
                uStack_100 = 0;
                __this_10._0_8_ = FixedToFP(CONCAT44(height,*(float *)(iVar16 + 0x18)),0,0,0,0x20);
                uVar15 = (undefined4)__this_10._0_8_;
                UnityEngine.Rect::_ctor
                          (__this_10,(float)uVar57,(float)((ulonglong)uVar57 >> 0x20),
                           *(float *)(iVar16 + 0x18),height,&uStack_108);
                (__this_03->m_TextureRect).m_XMin = (float)uStack_108;
                (__this_03->m_TextureRect).m_YMin = uStack_108._4_4_;
                (__this_03->m_TextureRect).m_Width = (float)uStack_100;
                (__this_03->m_TextureRect).m_Height = uStack_100._4_4_;
                __this_03->m_UpdateUV = true;
                uVar57 = *(undefined8 *)(iVar8 + 0x50);
                fVar24 = *(float *)(iVar8 + 0x48);
                fVar17 = *(float *)(iVar8 + 0x4c);
                (__this_03->m_Color).b = (float)(int)uVar57;
                (__this_03->m_Color).a = (float)(int)((ulonglong)uVar57 >> 0x20);
                (__this_03->m_Color).r = fVar24;
                (__this_03->m_Color).g = fVar17;
                fVar24 = uStack_100._4_4_;
                if (*(char *)(iVar8 + 0x22) != '\0') {
                  uVar15 = *(undefined4 *)(iVar8 + 0x30);
                  UISpriteX::SetClip(__this_03,__this_10,*(void **)(iVar8 + 0x24));
                  fVar24 = extraout_r3;
                }
                if (__this_00 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar57 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_a8,0x1e,__this_00,fVar24,uVar15,uVar58);
                (*(code *)*puStack_a4)(uStack_a8,__this_03);
                auVar37._0_4_ = *(undefined4 *)(iVar8 + 0x44);
                auVar37._4_12_ = extraout_var_12;
                uVar57 = FloatVectorAdd(uVar57,auVar37._0_8_,2);
                iStack_120 = iStack_120 + 1;
                uVar56 = FloatVectorAdd(uVar56,uVar57,2);
              }
              iVar10 = iVar14;
            }
            iVar10 = *(int *)(iVar8 + 100);
            if (iVar10 == 1 || iVar10 == 3) {
              iStack_144 = 0;
              iVar10 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_a8,0x17,__this_01);
                iVar14 = (*(code *)*puStack_a4)(uStack_a8);
                if (iVar14 <= iVar10) break;
                func_0x00e97d5c(&uStack_a8,0x15,__this_01);
                uVar9 = (*(code *)*puStack_a4)(uStack_a8,iVar10);
                pSVar11 = (System_String *)func_0x000e9ad4(uVar9,*(undefined4 *)puVar4);
                if (*(FrFont **)(iVar8 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar8 + 0x3c),pSVar11,CharacterSpacing_00,
                           *(void **)(iVar8 + 0x44));
                UVar28.m_XMin = *(float *)(iVar8 + 0x68);
                UVar28.m_YMin = (float)extraout_var_20._0_4_;
                UVar28.m_Width = (float)extraout_var_20._4_4_;
                UVar28.m_Height = (float)extraout_var_20._8_4_;
                uStack_b8 = *(undefined8 *)*method_00;
                uStack_b0 = *(undefined8 *)(iVar8 + 0x18);
                uVar56 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),UVar28._0_8_,2,0x20
                                        );
                __this_12.m_XMin = UnityEngine.Rect::get_width(UVar28,&uStack_b8);
                __this_12.m_YMin = (float)extraout_var_21._0_4_;
                __this_12.m_Width = (float)extraout_var_21._4_4_;
                __this_12.m_Height = (float)extraout_var_21._8_4_;
                uVar56 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar56,2,0x20);
                if (*(int *)(iVar8 + 100) == 3) {
                  uStack_c8 = SUB168(*method_00,0);
                  uStack_c0 = SUB168(*method_00,8);
                  UnityEngine.Rect::get_height(__this_12,&uStack_c8);
                  if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_000f1012;
                  uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0x3c) + 0x18);
                  iVar14 = *(int *)puVar7;
                  auVar48 = extraout_var_22;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *(int *)puVar7;
                    auVar48 = extraout_var_23;
                  }
                  uVar25 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
                  auVar46._0_4_ = *(undefined4 *)(iVar8 + 0x68);
                  auVar46._4_12_ = auVar48;
                  __this_13.m_Height = auVar48._8_4_;
                  __this_13._0_8_ = auVar46._0_8_;
                  __this_13.m_Width = **(undefined4 **)(iVar14 + 0x50);
                  uVar25 = FloatVectorMult(uVar25,__this_13._8_8_,2,0x20);
                  uStack_d8 = *(undefined8 *)*method_00;
                  uStack_d0 = *(undefined8 *)(iVar8 + 0x18);
                  uVar25 = FloatVectorMult(uVar25,__this_13._0_8_,2,0x20);
                  UnityEngine.Rect::get_height(__this_13,&uStack_d8);
                  uVar49 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar25,2,0x20);
                  uVar25 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar25 = FloatVectorAdd(uVar49,uVar25,2);
                  uVar25 = FloatVectorMult(uVar25,0x3f0000003f000000,2,0x20);
                }
                else {
                  uVar25 = 0;
                }
                if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
                uVar56 = FloatVectorMult(uVar56,0x3f0000003f000000,2,0x20);
                for (iVar14 = 0; iVar16 = System.String::get_Length(pSVar11,(void *)0x0),
                    iVar14 < iVar16; iVar14 = iVar14 + 1) {
                  if (__this_00 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_a8,0x15,__this_00);
                  iVar21 = iStack_144 + iVar14;
                  uVar9 = (*(code *)*puStack_a4)(uStack_a8,iVar21);
                  func_0x00e97d5c(&uStack_a8,0x15,__this_00);
                  uVar15 = (*(code *)*puStack_a4)(uStack_a8,iVar21);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar5);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar5);
                  uVar58 = *(undefined4 *)(iVar16 + 0x1c);
                  func_0x00e97d5c(&uStack_a8,0x15,__this_00);
                  uVar15 = (*(code *)*puStack_a4)(uStack_a8,iVar21);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar5);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar5);
                  auVar47._0_4_ = *(undefined4 *)(iVar16 + 0x20);
                  auVar47._4_12_ = extraout_var_24;
                  uVar49 = FloatVectorAdd(uVar56,CONCAT44(uVar58,uVar58),2);
                  UVar26 = (UnityEngine_Vector2)FloatVectorSub(auVar47._0_8_,uVar25,2,0x20);
                  uStack_10c = 0;
                  uStack_110 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar26,(float)uVar49,(float)((ulonglong)uVar49 >> 0x20),&uStack_110);
                  iVar16 = func_0x000ee34c(uVar9,*(undefined4 *)puVar5);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar9,*(undefined4 *)puVar5);
                  *(undefined4 *)(iVar16 + 0x1c) = uStack_110;
                  *(undefined4 *)(iVar16 + 0x20) = uStack_10c;
                  *(undefined1 *)(iVar16 + 100) = 1;
                  if (*(char *)(iVar16 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar16 + 0x6c) = 1;
                  }
                }
                iVar14 = System.String::get_Length(pSVar11,(void *)0x0);
                iVar10 = iVar10 + 1;
                iStack_144 = iStack_144 + iVar14;
              }
            }
            else if (iVar10 == 2) {
              iStack_130 = 0;
              iVar10 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_a8,0x17,__this_01);
                iVar14 = (*(code *)*puStack_a4)(uStack_a8);
                if (iVar14 <= iVar10) break;
                func_0x00e97d5c(&uStack_a8,0x15,__this_01);
                uVar9 = (*(code *)*puStack_a4)(uStack_a8,iVar10);
                pSVar11 = (System_String *)func_0x000e9ad4(uVar9,*(undefined4 *)puVar4);
                if (*(FrFont **)(iVar8 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar8 + 0x3c),pSVar11,CharacterSpacing,
                           *(void **)(iVar8 + 0x44));
                __this_11.m_XMin = *(float *)(iVar8 + 0x68);
                __this_11.m_YMin = (float)extraout_var_18._0_4_;
                __this_11.m_Width = (float)extraout_var_18._4_4_;
                __this_11.m_Height = (float)extraout_var_18._8_4_;
                uStack_e8 = *(undefined8 *)*method_00;
                uStack_e0 = *(undefined8 *)(iVar8 + 0x18);
                uVar56 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),__this_11._0_8_,2,
                                         0x20);
                UnityEngine.Rect::get_width(__this_11,&uStack_e8);
                if (pSVar11 == (System_String *)0x0) goto LAB_000f101e;
                uVar56 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar56,2,0x20);
                for (iVar14 = 0; iVar16 = System.String::get_Length(pSVar11,(void *)0x0),
                    iVar14 < iVar16; iVar14 = iVar14 + 1) {
                  if (__this_00 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_a8,0x15,__this_00);
                  iVar21 = iStack_130 + iVar14;
                  uVar9 = (*(code *)*puStack_a4)(uStack_a8,iVar21);
                  func_0x00e97d5c(&uStack_a8,0x15,__this_00);
                  uVar15 = (*(code *)*puStack_a4)(uStack_a8,iVar21);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar5);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar5);
                  uVar58 = *(undefined4 *)(iVar16 + 0x1c);
                  func_0x00e97d5c(&uStack_a8,0x15,__this_00);
                  uVar15 = (*(code *)*puStack_a4)(uStack_a8,iVar21);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar5);
                  if (iVar16 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar56,CONCAT44(uVar58,uVar58),2);
                  auVar45._0_4_ = func_0x000ee34c(uVar15,*(undefined4 *)puVar5);
                  auVar45._4_12_ = extraout_var_19;
                  uStack_114 = 0;
                  uStack_118 = 0;
                  UnityEngine.Vector2::_ctor
                            (auVar45._0_8_,extraout_var_19._4_4_,extraout_var_19._8_4_,&uStack_118);
                  iVar16 = func_0x000ee34c(uVar9,*(undefined4 *)puVar5);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar9,*(undefined4 *)puVar5);
                  *(undefined4 *)(iVar16 + 0x1c) = uStack_118;
                  *(undefined4 *)(iVar16 + 0x20) = uStack_114;
                  *(undefined1 *)(iVar16 + 100) = 1;
                  if (*(char *)(iVar16 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar16 + 0x6c) = 1;
                  }
                }
                iVar14 = System.String::get_Length(pSVar11,(void *)0x0);
                iVar10 = iVar10 + 1;
                iStack_130 = iStack_130 + iVar14;
              }
            }
            if (__this_00 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_a8,0x17,__this_00);
              uVar9 = (*(code *)*puStack_a4)(uStack_a8);
              uVar15 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar15);
              uVar9 = func_0x00e860a0(uVar15,uVar9);
              *(undefined4 *)(iVar8 + 0x34) = uVar9;
              puVar7 = PTR_DAT_0127d8b0;
              iVar10 = 4;
              do {
                func_0x00e97d5c(&uStack_a8,0x17,__this_00);
                iVar14 = (*(code *)*puStack_a4)(uStack_a8);
                uVar18 = iVar10 - 4;
                if (iVar14 <= (int)uVar18) {
                  return;
                }
                piVar22 = *(int **)(iVar8 + 0x34);
                uVar56 = func_0x00e919f4(*(undefined4 *)puVar7);
                __this_04 = (UISpriteSet *)uVar56;
                UISpriteSet::_ctor(__this_04,(void *)((ulonglong)uVar56 >> 0x20));
                if (piVar22 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar22[3] <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_04 != (UISpriteSet *)0x0) &&
                   (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar22 + 0x18),__this_04->klass),
                   iVar14 == 0)) goto LAB_000f1016;
                piVar22[iVar10] = (int)__this_04;
                iVar14 = *(int *)(iVar8 + 0x34);
                if (iVar14 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar14 + 0xc) <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar14 = *(int *)(iVar14 + iVar10 * 4);
                if (iVar14 == 0) goto LAB_000f0ff8;
                iVar14 = *(int *)(iVar14 + 8);
                func_0x00e97d5c(&uStack_a8,0x15,__this_00);
                uVar9 = (*(code *)*puStack_a4)(uStack_a8,uVar18);
                if (iVar14 == 0) goto LAB_000f0ff8;
                uVar9 = func_0x000ee34c(uVar9,*(undefined4 *)puVar5);
                func_0x00e97d5c(&uStack_a8,0x1e,iVar14);
                (*(code *)*puStack_a4)(uStack_a8,uVar9);
                iVar10 = iVar10 + 1;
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



// void UITextButton__SetText (UITextButton_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0x9b1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetText(UITextButton *__this,System_String *text,void *method)

{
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
  FrUIText *pFVar7;
  undefined4 uVar8;
  int iVar9;
  System_String *pSVar10;
  System_Collections_ArrayList *__this_08;
  System_Collections_ArrayList *__this_09;
  void *pvVar11;
  System_Collections_ArrayList *__this_10;
  void *pvVar12;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar13;
  UnityEngine_Rect *method_00;
  undefined4 uVar14;
  int iVar15;
  undefined4 extraout_r0_01;
  UISpriteX *__this_11;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float fVar16;
  float fVar17;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_12;
  System_String *extraout_r1;
  float fVar18;
  void *method_01;
  void *method_02;
  float extraout_r3;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  FrFont *pFVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  bool bVar26;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
  undefined4 in_s1;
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
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
  undefined4 in_s3;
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
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  float fVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar28;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  int iStack_104;
  int iStack_f0;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  pFVar7 = __this->m_Text;
  if (pFVar7 == (FrUIText *)0x0) {
    pFVar7 = (FrUIText *)func_0x00e899f0();
    text = extraout_r1;
    in_s1 = extraout_s1;
    in_s3 = extraout_s3;
  }
  pFVar7->m_Text = text;
  if (cRam0141cd48 == '\0') {
    uVar8 = func_0x00e8e7f8(0x14d,text,0);
    *(undefined4 *)PTR_DAT_0127d81c = uVar8;
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    uVar8 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar8;
    uVar8 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar8;
    in_s1 = extraout_s1_00;
    in_s3 = extraout_s3_00;
  }
  puVar6 = PTR_DAT_0127d81c;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  pFVar7->m_SpriteSet = (void *)0x0;
  iVar9 = *(int *)puVar6;
  fVar27 = pFVar7->m_LineSpacing;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar6;
    in_s1 = extraout_s1_01;
    in_s3 = extraout_s3_01;
  }
  uVar29 = FloatVectorMult(CONCAT44(in_s3,**(undefined4 **)(iVar9 + 0x50)),
                           CONCAT44(in_s1,pFVar7->m_zoom),2,0x20);
  uVar29 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar27),uVar29,2,0x20);
  pFVar7->m_LineSpacing = (float)uVar29;
  bVar26 = pFVar7->m_Font == (FrFont *)0x0;
  pSVar10 = (System_String *)0x0;
  if (!bVar26) {
    pSVar10 = pFVar7->m_Text;
  }
  if (bVar26 || pSVar10 == (System_String *)0x0) {
    return;
  }
  iVar9 = System.String::get_Length(pSVar10,(void *)0x0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar9 < 1) {
    return;
  }
  __this_08 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_08,(void *)0x0);
  __this_09 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(__this_09,(void *)0x0);
  puVar4 = PTR_DAT_0127c63c;
  pSVar10 = pFVar7->m_Text;
  uVar8 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar8);
  pvVar11 = (void *)func_0x00e860a0(uVar8,1);
  if (pvVar11 != (void *)0x0) {
    if (*(int *)((int)pvVar11 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar11 + 0x10) = 10;
    if (pSVar10 != (System_String *)0x0) {
      pvVar11 = System.String::Split(pSVar10,pvVar11,(void *)0x0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar8 = extraout_s1_02;
      uVar14 = extraout_s3_02;
      if (pFVar7->m_bIsAutoLine == false) {
        if (pvVar11 == (void *)0x0) goto LAB_000f1012;
        for (uVar19 = 0; (int)uVar19 < (int)*(uint *)((int)pvVar11 + 0xc); uVar19 = uVar19 + 1) {
          if (*(uint *)((int)pvVar11 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar8 = *(undefined4 *)((int)pvVar11 + uVar19 * 4 + 0x10);
          func_0x00e97d5c(&uStack_68,0x1e,__this_09);
          (*(code *)*puStack_64)(uStack_68,uVar8);
          uVar8 = extraout_s1_06;
          uVar14 = extraout_s3_05;
        }
      }
      else {
        if (pvVar11 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar19 = 0; (int)uVar19 < *(int *)((int)pvVar11 + 0xc); uVar19 = uVar19 + 1) {
          __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
          if (*(uint *)((int)pvVar11 + 0xc) <= uVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar8 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar8);
          pvVar12 = (void *)func_0x00e860a0(uVar8,1);
          if (pvVar12 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar12 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar12 + 0x10) = 0x20;
          pSVar10 = *(System_String **)((int)pvVar11 + uVar19 * 4 + 0x10);
          if (pSVar10 == (System_String *)0x0) goto LAB_000f1012;
          pvVar12 = System.String::Split(pSVar10,pvVar12,(void *)0x0);
          fVar27 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar27 = (float)func_0x00e97f1c();
          }
          if (pvVar12 == (void *)0x0) goto LAB_000f1012;
          uVar23 = 0;
          uVar29 = 0;
          pSVar10 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar23 < (int)*(uint *)((int)pvVar12 + 0xc)) {
            pFVar22 = pFVar7->m_Font;
            if (*(uint *)((int)pvVar12 + 0xc) <= uVar23) {
              func_0x00e89b48();
              fVar27 = (float)func_0x00e89944();
            }
            if (pFVar22 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar22,*(System_String **)((int)pvVar12 + uVar23 * 4 + 0x10),fVar27,
                       (void *)pFVar7->m_CharacterSpacing);
            uVar28 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_03,pFVar7->m_zoom),2,0x20);
            uVar30 = FloatVectorMult(CONCAT44(extraout_s1_04,pFVar7->m_TextWidth),unaff_d11,2,0x20);
            uVar29 = FloatVectorAdd(uVar29,uVar28,2);
            if ((float)uVar29 <= (float)uVar30) {
              if (*(uint *)((int)pvVar12 + 0xc) <= uVar23) {
                func_0x00e89b48((float)uVar30,(int)((ulonglong)uVar30 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar10 = System.String::Concat
                                  ((void *)0x0,pSVar10,
                                   *(System_String **)((int)pvVar12 + uVar23 * 4 + 0x10),(void *)0x0
                                  );
            }
            else {
              if (pSVar10 == (System_String *)0x0) goto LAB_000f1012;
              pSVar10 = System.String::Trim(pSVar10,(void *)0x0);
              iVar9 = *(int *)puVar2;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar2;
              }
              bVar26 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar9 + 0x50),
                                  pSVar10,(void *)0x0);
              if (bVar26) {
                if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_68,0x1e,__this_10);
                (*(code *)*puStack_64)(uStack_68,pSVar10);
              }
              if (*(uint *)((int)pvVar12 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar10 = *(System_String **)((int)pvVar12 + uVar23 * 4 + 0x10);
              uVar29 = uVar28;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar10 = System.String::Concat
                                ((void *)0x0,pSVar10,*(System_String **)puVar5,(void *)0x0);
            if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),pFVar7->m_CharacterSpacing);
            FrFont::GetTextWidth(pFVar7->m_Font,*(System_String **)puVar5,method_01);
            fVar27 = pFVar7->m_zoom;
            uVar30 = FloatVectorAdd(uVar29,unaff_d9,2);
            uVar23 = uVar23 + 1;
            uVar29 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_03,fVar27),2,0x20);
            uVar29 = FloatVectorAdd(uVar30,uVar29,2);
          }
          if (pSVar10 == (System_String *)0x0) goto LAB_000f1012;
          pSVar10 = System.String::Trim(pSVar10,(void *)0x0);
          iVar9 = *(int *)puVar2;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          bVar26 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar9 + 0x50),pSVar10,
                              (void *)0x0);
          if (bVar26) {
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_10);
            (*(code *)*puStack_64)(uStack_68,pSVar10);
          }
          else if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar9 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_68,0x17,__this_10);
            iVar13 = (*(code *)*puStack_64)(uStack_68);
            if (iVar13 <= iVar9) break;
            func_0x00e97d5c(&uStack_68,0x15,__this_10);
            uVar8 = (*(code *)*puStack_64)(uStack_68,iVar9);
            if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_09);
            (*(code *)*puStack_64)(uStack_68,uVar8);
            iVar9 = iVar9 + 1;
          }
          uVar8 = extraout_s1_05;
          uVar14 = extraout_s3_04;
        }
      }
      if (pFVar7->m_Font != (FrFont *)0x0) {
        uVar29 = FixedToFP(CONCAT44(uVar14,pFVar7->m_Font->_cellHeight),0,0,0,0x20);
        if (__this_09 != (System_Collections_ArrayList *)0x0) {
          uVar30 = FloatVectorAdd(uVar29,CONCAT44(uVar8,pFVar7->m_LineSpacing),2);
          func_0x00e97d5c(&uStack_68,0x17,__this_09);
          uVar8 = (*(code *)*puStack_64)(uStack_68);
          uVar29 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
          uVar29 = FloatVectorMult(uVar30,uVar29,2,0x20);
          pFVar7->m_TextHeight = (float)uVar29;
          pFVar22 = pFVar7->m_Font;
          if (pFVar22 != (FrFont *)0x0) {
            uVar8 = ___divsi3((float)uVar29,(int)((ulonglong)uVar29 >> 0x20),pFVar22->_texWidth,
                              pFVar22->_cellWidth);
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            method_00 = &pFVar7->m_Rect;
            iVar9 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_68,0x17,__this_09);
              iVar13 = (*(code *)*puStack_64)(uStack_68);
              if (iVar13 <= iVar9) break;
              iVar13 = iVar9 + 1;
              uVar29 = 0;
              uVar28 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
              iStack_e0 = 0;
              uVar28 = FloatVectorMult(uVar30,uVar28,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar14 = (*(code *)*puStack_64)(uStack_68,iVar9);
                iVar15 = func_0x000e9ad4(uVar14,*(undefined4 *)puVar3);
                if (iVar15 == 0) goto LAB_000f1012;
                pSVar10 = (System_String *)func_0x000e9ad4(uVar14,*(undefined4 *)puVar3);
                iVar15 = System.String::get_Length(pSVar10,(void *)0x0);
                if (iVar15 <= iStack_e0) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar14 = (*(code *)*puStack_64)(uStack_68,iVar9);
                iVar15 = func_0x000e9ad4(uVar14,*(undefined4 *)puVar3);
                if (iVar15 == 0) goto LAB_000f1012;
                pSVar10 = (System_String *)func_0x000e9ad4(uVar14,*(undefined4 *)puVar3);
                c = System.String::get_Chars(pSVar10,iStack_e0,(void *)0x0);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(pFVar7->m_Font,c,method_02);
                pFVar22 = pFVar7->m_Font;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pFVar7->m_zoom);
                if (pFVar22 == (FrFont *)0x0) goto LAB_000f1012;
                iVar21 = pFVar22->_cellWidth;
                iVar24 = pFVar22->_cellHeight;
                uVar37 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_11 = (UISpriteX *)uVar37;
                UISpriteX::_ctor(__this_11,(void *)((ulonglong)uVar37 >> 0x20));
                iVar15 = ___divmodsi4(c - 0x20,uVar8,&iStack_dc);
                iVar24 = iVar24 * iVar15;
                iVar21 = iVar21 * iStack_dc;
                unaff_d10 = CONCAT44(iVar24,iVar24);
                if (__this_11 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_11->m_bLoadMateMode = false;
                __this_11->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_08;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_06;
                fVar27 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar24 = pFVar7->m_Font->_cellWidth;
                iVar15 = *(int *)puVar6;
                uVar14 = extraout_s1_09;
                uVar20 = extraout_s2_00;
                fVar16 = extraout_s3_07;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar15 = *(int *)puVar6;
                  fVar27 = extraout_s0_01;
                  uVar14 = extraout_s1_10;
                  uVar20 = extraout_s2_01;
                  fVar16 = extraout_s3_08;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pFVar7->m_zoom);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar15 + 0x50));
                __this_05.m_YMin = (float)uVar14;
                __this_05.m_XMin = fVar27;
                __this_05.m_Width = (float)uVar20;
                __this_05.m_Height = fVar16;
                fVar27 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_11;
                __this_06.m_XMin = fVar27;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_09;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar24 = iVar24 / 2;
                uVar32 = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s5,pFVar7->m_Font->_cellHeight),0,0,0,0x20);
                uVar37 = FloatVectorAdd(uVar29,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar32 = FloatVectorMult(unaff_d12,uVar32,2,0x20);
                fStack_ac = 0.0;
                uVar34 = FloatVectorMult(uVar28,CONCAT44(extraout_s3_10,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                fStack_b0 = 0.0;
                uVar35 = FloatVectorMult(CONCAT44(extraout_s3_10,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),
                                         CONCAT44(extraout_s1_12,pFVar7->m_zoom),2,0x20);
                uVar33 = FloatVectorMult(unaff_d9,uVar32,2,0x20);
                uVar32 = FloatVectorMult(uVar34,CONCAT44(extraout_s1_12,pFVar7->m_zoom),2,0x20);
                uVar34 = FloatVectorMult(uVar35,uVar36,2,0x20);
                uVar37 = FloatVectorAdd(uVar37,uVar33,2);
                uVar31 = FloatVectorSub(uVar31,uVar32,2,0x20);
                uVar37 = FPToFixed(uVar37,0,0,3,0x20);
                uVar32 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar37 = FixedToFP(uVar37,0,0,0,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar31,uVar32,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar37,(float)((ulonglong)uVar37 >> 0x20),&fStack_b0);
                (__this_11->m_Position).x = fStack_b0;
                (__this_11->m_Position).y = fStack_ac;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                pFVar22 = pFVar7->m_Font;
                if (pFVar22 == (FrFont *)0x0) goto LAB_000f1012;
                uVar31 = FixedToFP(CONCAT44(extraout_s3_11,pFVar22->_cellHeight),0,0,0,0x20);
                uVar37 = FixedToFP(CONCAT44(extraout_s1_13,pFVar22->_cellWidth),0,0,0,0x20);
                fStack_b4 = 0.0;
                uVar31 = FloatVectorMult(CONCAT44(extraout_s1_13,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),uVar31,2
                                         ,0x20);
                fStack_b8 = 0.0;
                uVar37 = FloatVectorMult(uVar37,CONCAT44(extraout_s1_13,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                UVar1 = (UnityEngine_Vector2)
                        FloatVectorMult(uVar37,CONCAT44(extraout_s3_11,pFVar7->m_zoom),2,0x20);
                uVar37 = FloatVectorMult(CONCAT44(extraout_s3_11,pFVar7->m_zoom),uVar31,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar37,(float)((ulonglong)uVar37 >> 0x20),&fStack_b8);
                (__this_11->m_Size).x = fStack_b8;
                (__this_11->m_Size).y = fStack_b4;
                __this_11->m_UpdateVertices = true;
                if (__this_11->m_Clip != false) {
                  __this_11->m_UpdateUV = true;
                }
                pFVar22 = pFVar7->m_Font;
                if (pFVar22 == (FrFont *)0x0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_11->m_Material = pFVar22->_Material;
                uVar31 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                __this_11->m_UpdateUV = true;
                uVar32 = FixedToFP(CONCAT44(extraout_s5_00,pFVar22->_cellWidth),0,0,0,0x20);
                uVar14 = 0;
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar37 = FixedToFP(CONCAT44(height,pFVar22->_cellHeight),0,0,0,0x20);
                fVar17 = (float)uVar37;
                __this_07.m_Width = (float)(int)uVar31;
                __this_07.m_XMin = (float)(int)uVar37;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar37 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar31 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar32,(float)((ulonglong)uVar32 >> 0x20),
                           (float)pFVar22->_cellHeight,height,&uStack_c8);
                (__this_11->m_TextureRect).m_XMin = (float)uStack_c8;
                (__this_11->m_TextureRect).m_YMin = uStack_c8._4_4_;
                (__this_11->m_TextureRect).m_Width = (float)uStack_c0;
                (__this_11->m_TextureRect).m_Height = uStack_c0._4_4_;
                __this_11->m_UpdateUV = true;
                fVar27 = (pFVar7->m_Color).a;
                fVar16 = (pFVar7->m_Color).r;
                fVar18 = (pFVar7->m_Color).g;
                (__this_11->m_Color).b = (pFVar7->m_Color).b;
                (__this_11->m_Color).a = fVar27;
                (__this_11->m_Color).r = fVar16;
                (__this_11->m_Color).g = fVar18;
                fVar27 = uStack_c0._4_4_;
                if (pFVar7->m_Clip != false) {
                  fVar17 = (pFVar7->m_ClipRect).m_Height;
                  clip_rect.m_YMin = (float)extraout_s1_14;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_12;
                  UISpriteX::SetClip(__this_11,clip_rect,(void *)(pFVar7->m_ClipRect).m_XMin);
                  fVar27 = extraout_r3;
                }
                if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar37 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_68,0x1e,__this_08,fVar27,fVar17,uVar14);
                (*(code *)*puStack_64)(uStack_68,__this_11);
                uVar37 = FloatVectorAdd(uVar37,CONCAT44(extraout_s1_07,pFVar7->m_CharacterSpacing),2
                                       );
                iStack_e0 = iStack_e0 + 1;
                uVar29 = FloatVectorAdd(uVar29,uVar37,2);
              }
              iVar9 = iVar13;
            }
            iVar9 = pFVar7->m_AlignStyle;
            if (iVar9 == 1 || iVar9 == 3) {
              iStack_104 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_09);
                iVar13 = (*(code *)*puStack_64)(uStack_68);
                if (iVar13 <= iVar9) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar8 = (*(code *)*puStack_64)(uStack_68,iVar9);
                pSVar10 = (System_String *)func_0x000e9ad4(uVar8,*(undefined4 *)puVar3);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (pFVar7->m_Font,pSVar10,CharacterSpacing_00,
                           (void *)pFVar7->m_CharacterSpacing);
                uStack_78._0_4_ = method_00->m_XMin;
                uStack_78._4_4_ = method_00->m_YMin;
                uStack_70._0_4_ = (pFVar7->m_Rect).m_Width;
                uStack_70._4_4_ = (pFVar7->m_Rect).m_Height;
                uVar29 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                         CONCAT44(extraout_s1_17,pFVar7->m_zoom),2,0x20);
                __this_00.m_YMin = (float)extraout_s1_17;
                __this_00.m_XMin = pFVar7->m_zoom;
                __this_00.m_Width = (float)extraout_s2_05;
                __this_00.m_Height = extraout_s3_14;
                fVar27 = UnityEngine.Rect::get_width(__this_00,&uStack_78);
                uVar29 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar29,2,0x20);
                if (pFVar7->m_AlignStyle == 3) {
                  uStack_88 = SUB168(*method_00,0);
                  uStack_80 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_18;
                  __this_01.m_XMin = fVar27;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_15;
                  UnityEngine.Rect::get_height(__this_01,&uStack_88);
                  if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                  iVar15 = pFVar7->m_Font->_cellHeight;
                  iVar13 = *(int *)puVar6;
                  uVar8 = extraout_s1_19;
                  fVar27 = extraout_s3_16;
                  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar13 = *(int *)puVar6;
                    uVar8 = extraout_s1_20;
                    fVar27 = extraout_s3_17;
                  }
                  uVar30 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
                  uVar30 = FloatVectorMult(uVar30,CONCAT44(fVar27,**(undefined4 **)(iVar13 + 0x50)),
                                           2,0x20);
                  uStack_98._0_4_ = method_00->m_XMin;
                  uStack_98._4_4_ = method_00->m_YMin;
                  uStack_90._0_4_ = (pFVar7->m_Rect).m_Width;
                  uStack_90._4_4_ = (pFVar7->m_Rect).m_Height;
                  uVar30 = FloatVectorMult(uVar30,CONCAT44(uVar8,pFVar7->m_zoom),2,0x20);
                  __this_02.m_YMin = (float)uVar8;
                  __this_02.m_XMin = pFVar7->m_zoom;
                  __this_02.m_Width = (float)**(undefined4 **)(iVar13 + 0x50);
                  __this_02.m_Height = fVar27;
                  UnityEngine.Rect::get_height(__this_02,&uStack_98);
                  uVar28 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar30,2,0x20);
                  uVar30 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar30 = FloatVectorAdd(uVar28,uVar30,2);
                  uVar30 = FloatVectorMult(uVar30,0x3f0000003f000000,2,0x20);
                }
                else {
                  uVar30 = 0;
                }
                if (pSVar10 == (System_String *)0x0) goto LAB_000f1012;
                uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                for (iVar13 = 0; iVar15 = System.String::get_Length(pSVar10,(void *)0x0),
                    iVar13 < iVar15; iVar13 = iVar13 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  iVar24 = iStack_104 + iVar13;
                  uVar8 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar14 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  uVar20 = *(undefined4 *)(iVar15 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar14 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  uVar28 = FloatVectorAdd(uVar29,CONCAT44(uVar20,uVar20),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_21,*(undefined4 *)(iVar15 + 0x20)),
                                         uVar30,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),&uStack_d0);
                  iVar15 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar15 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar15 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar15 + 100) = 1;
                  if (*(char *)(iVar15 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar15 + 0x6c) = 1;
                  }
                }
                iVar13 = System.String::get_Length(pSVar10,(void *)0x0);
                iVar9 = iVar9 + 1;
                iStack_104 = iStack_104 + iVar13;
              }
            }
            else if (iVar9 == 2) {
              iStack_f0 = 0;
              iVar9 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_09);
                iVar13 = (*(code *)*puStack_64)(uStack_68);
                if (iVar13 <= iVar9) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar8 = (*(code *)*puStack_64)(uStack_68,iVar9);
                pSVar10 = (System_String *)func_0x000e9ad4(uVar8,*(undefined4 *)puVar3);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (pFVar7->m_Font,pSVar10,CharacterSpacing,
                           (void *)pFVar7->m_CharacterSpacing);
                uStack_a8._0_4_ = method_00->m_XMin;
                uStack_a8._4_4_ = method_00->m_YMin;
                uStack_a0._0_4_ = (pFVar7->m_Rect).m_Width;
                uStack_a0._4_4_ = (pFVar7->m_Rect).m_Height;
                uVar29 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_s1_15,pFVar7->m_zoom),2,0x20);
                __this_03.m_YMin = (float)extraout_s1_15;
                __this_03.m_XMin = pFVar7->m_zoom;
                __this_03.m_Width = (float)extraout_s2_04;
                __this_03.m_Height = extraout_s3_13;
                UnityEngine.Rect::get_width(__this_03,&uStack_a8);
                if (pSVar10 == (System_String *)0x0) goto LAB_000f101e;
                uVar29 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar29,2,0x20);
                for (iVar13 = 0; iVar15 = System.String::get_Length(pSVar10,(void *)0x0),
                    iVar13 < iVar15; iVar13 = iVar13 + 1) {
                  if (__this_08 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  iVar24 = iStack_f0 + iVar13;
                  uVar8 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar14 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  uVar20 = *(undefined4 *)(iVar15 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_08);
                  uVar14 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar15 = func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar29,CONCAT44(uVar20,uVar20),2);
                  func_0x000ee34c(uVar14,*(undefined4 *)puVar4);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UVar1.y = extraout_s1_16;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStack_d8);
                  iVar15 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  if (iVar15 == 0) goto LAB_000f1012;
                  iVar15 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar15 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar15 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar15 + 100) = 1;
                  if (*(char *)(iVar15 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar15 + 0x6c) = 1;
                  }
                }
                iVar13 = System.String::get_Length(pSVar10,(void *)0x0);
                iVar9 = iVar9 + 1;
                iStack_f0 = iStack_f0 + iVar13;
              }
            }
            if (__this_08 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_68,0x17,__this_08);
              uVar8 = (*(code *)*puStack_64)(uStack_68);
              uVar14 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar14);
              pvVar11 = (void *)func_0x00e860a0(uVar14,uVar8);
              pFVar7->m_SpriteSet = pvVar11;
              puVar6 = PTR_DAT_0127d8b0;
              iVar9 = 4;
              do {
                func_0x00e97d5c(&uStack_68,0x17,__this_08);
                iVar13 = (*(code *)*puStack_64)(uStack_68);
                uVar19 = iVar9 - 4;
                if (iVar13 <= (int)uVar19) {
                  return;
                }
                piVar25 = pFVar7->m_SpriteSet;
                uVar29 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_12 = (UISpriteSet *)uVar29;
                UISpriteSet::_ctor(__this_12,(void *)((ulonglong)uVar29 >> 0x20));
                if (piVar25 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar25[3] <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_12 != (UISpriteSet *)0x0) &&
                   (iVar13 = func_0x00e87760(*(undefined4 *)(*piVar25 + 0x18),__this_12->klass),
                   iVar13 == 0)) goto LAB_000f1016;
                piVar25[iVar9] = (int)__this_12;
                pvVar11 = pFVar7->m_SpriteSet;
                if (pvVar11 == (void *)0x0) goto LAB_000f0ff8;
                if (*(uint *)((int)pvVar11 + 0xc) <= uVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar13 = *(int *)((int)pvVar11 + iVar9 * 4);
                if (iVar13 == 0) goto LAB_000f0ff8;
                iVar13 = *(int *)(iVar13 + 8);
                func_0x00e97d5c(&uStack_68,0x15,__this_08);
                uVar8 = (*(code *)*puStack_64)(uStack_68,uVar19);
                if (iVar13 == 0) goto LAB_000f0ff8;
                uVar8 = func_0x000ee34c(uVar8,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStack_68,0x1e,iVar13);
                (*(code *)*puStack_64)(uStack_68,uVar8);
                iVar9 = iVar9 + 1;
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



// void UITextButton__SetTextOffset (UITextButton_o* __this, float x, float y, const MethodInfo* method);
// RVA 0x9b1d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextOffset(UITextButton *__this,float x,float y,void *method)

{
  UnityEngine_Vector2 __this_00;
  float in_s2;
  float in_s3;
  float fStack_14;
  float fStack_10;
  
  fStack_10 = 0.0;
  fStack_14 = 0.0;
  __this_00.y = y;
  __this_00.x = x;
  UnityEngine.Vector2::_ctor(__this_00,in_s2,in_s3,&fStack_14);
  (__this->m_offset).x = fStack_14;
  (__this->m_offset).y = fStack_10;
  return;
}



// void UITextButton__SetTextColor (UITextButton_o* __this, UnityEngine_Color_o normalColor, UnityEngine_Color_o pressedColor, const MethodInfo* method);
// RVA 0x9b1fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextColor
               (UITextButton *__this,UnityEngine_Color normalColor,UnityEngine_Color pressedColor,
               void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  
  (__this->m_NormalColor).r = (float)method;
  (__this->m_NormalColor).g = in_r2;
  (__this->m_NormalColor).b = in_r3;
  (__this->m_NormalColor).a = in_stack_00000000;
  (__this->m_PressedColor).r = in_stack_00000004;
  (__this->m_PressedColor).g = in_stack_00000008;
  (__this->m_PressedColor).b = in_stack_0000000c;
  (__this->m_PressedColor).a = in_stack_00000010;
  return;
}



// void UITextButton__SetTextRect (UITextButton_o* __this, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x9b224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextRect(UITextButton *__this,UnityEngine_Rect rect,void *method)

{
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
  int iVar7;
  int iVar8;
  mgrFont *__this_08;
  FrFont *pFVar9;
  undefined4 uVar10;
  System_String *pSVar11;
  System_Collections_ArrayList *__this_09;
  System_Collections_ArrayList *__this_10;
  void *pvVar12;
  System_Collections_ArrayList *__this_11;
  void *pvVar13;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar14;
  undefined1 (*method_00) [16];
  undefined4 uVar15;
  int iVar16;
  undefined4 extraout_r0_01;
  UISpriteX *__this_12;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_13;
  float fVar17;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  float extraout_r3;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  bool bVar23;
  float extraout_s0;
  float fVar24;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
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
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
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
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  undefined4 uVar25;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar26;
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
  ulonglong uVar35;
  undefined8 uVar36;
  int iStack_124;
  int iStack_110;
  int iStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  
  if (__this->m_Text != (FrUIText *)0x0) {
    FrUIText::set_Rect(__this->m_Text,rect,method);
    return;
  }
  uVar34 = func_0x00e899f0();
  iVar7 = *(int *)((int)uVar34 + 0x4c);
  uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),iVar7);
  if (iVar7 == 0) {
    uVar34 = func_0x00e899f0();
  }
  pSVar11 = (System_String *)((ulonglong)uVar34 >> 0x20);
  iVar7 = (int)uVar34;
  if (cRam0141cd40 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar8 = func_0x00e8e7f8(0x14e,pSVar11,0);
    *(int *)PTR_DAT_0127db44 = iVar8;
    cRam0141cd40 = '\x01';
  }
  uVar35 = (ulonglong)CONCAT14(*(byte *)(iVar8 + 0xad),iVar8);
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
     (uVar35 = CONCAT44(*(int *)(iVar8 + 0x60),iVar8), *(int *)(iVar8 + 0x60) == 0)) {
    uVar35 = func_0x00e97f1c();
  }
  __this_08 = mgrFont::Instance((void *)uVar35,(void *)(uVar35 >> 0x20));
  pvVar12 = extraout_r2;
  if (__this_08 == (mgrFont *)0x0) {
    __this_08 = (mgrFont *)func_0x00e899f0();
    pvVar12 = extraout_r2_00;
  }
  pFVar9 = mgrFont::getFont(__this_08,pSVar11,pvVar12);
  *(FrFont **)(iVar7 + 0x3c) = pFVar9;
  uVar10 = extraout_s1;
  uVar15 = extraout_s3;
  if (cRam0141cd48 == '\0') {
    uVar10 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar10;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uVar10 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar10;
    uVar10 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar10;
    uVar10 = extraout_s1_00;
    uVar15 = extraout_s3_00;
  }
  puVar6 = PTR_DAT_0127d81c;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  *(undefined4 *)(iVar7 + 0x34) = 0;
  iVar8 = *(int *)puVar6;
  uVar25 = *(undefined4 *)(iVar7 + 0x40);
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar6;
    uVar10 = extraout_s1_01;
    uVar15 = extraout_s3_01;
  }
  uVar34 = FloatVectorMult(CONCAT44(uVar15,**(undefined4 **)(iVar8 + 0x50)),
                           CONCAT44(uVar10,*(undefined4 *)(iVar7 + 0x68)),2,0x20);
  uVar34 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar25),uVar34,2,0x20);
  *(int *)(iVar7 + 0x40) = (int)uVar34;
  bVar23 = *(int *)(iVar7 + 0x3c) == 0;
  pSVar11 = (System_String *)0x0;
  if (!bVar23) {
    pSVar11 = *(System_String **)(iVar7 + 0x38);
  }
  if (bVar23 || pSVar11 == (System_String *)0x0) {
    return;
  }
  iVar8 = System.String::get_Length(pSVar11,(void *)0x0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar8 < 1) {
    return;
  }
  __this_09 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_09,(void *)0x0);
  __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
  puVar4 = PTR_DAT_0127c63c;
  pSVar11 = *(System_String **)(iVar7 + 0x38);
  uVar10 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar10);
  pvVar12 = (void *)func_0x00e860a0(uVar10,1);
  if (pvVar12 != (void *)0x0) {
    if (*(int *)((int)pvVar12 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar12 + 0x10) = 10;
    if (pSVar11 != (System_String *)0x0) {
      pvVar12 = System.String::Split(pSVar11,pvVar12,(void *)0x0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar10 = extraout_s1_02;
      uVar15 = extraout_s3_02;
      if (*(char *)(iVar7 + 0x58) == '\0') {
        if (pvVar12 == (void *)0x0) goto LAB_000f1012;
        for (uVar18 = 0; (int)uVar18 < (int)*(uint *)((int)pvVar12 + 0xc); uVar18 = uVar18 + 1) {
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar10 = *(undefined4 *)((int)pvVar12 + uVar18 * 4 + 0x10);
          func_0x00e97d5c(&uStack_88,0x1e,__this_10);
          (*(code *)*puStack_84)(uStack_88,uVar10);
          uVar10 = extraout_s1_06;
          uVar15 = extraout_s3_05;
        }
      }
      else {
        if (pvVar12 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar18 = 0; (int)uVar18 < *(int *)((int)pvVar12 + 0xc); uVar18 = uVar18 + 1) {
          __this_11 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_11,(void *)0x0);
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar10 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar10);
          pvVar13 = (void *)func_0x00e860a0(uVar10,1);
          if (pvVar13 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar13 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar13 + 0x10) = 0x20;
          pSVar11 = *(System_String **)((int)pvVar12 + uVar18 * 4 + 0x10);
          if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
          pvVar13 = System.String::Split(pSVar11,pvVar13,(void *)0x0);
          fVar24 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar24 = (float)func_0x00e97f1c();
          }
          if (pvVar13 == (void *)0x0) goto LAB_000f1012;
          uVar20 = 0;
          uVar34 = 0;
          pSVar11 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar20 < (int)*(uint *)((int)pvVar13 + 0xc)) {
            pFVar9 = *(FrFont **)(iVar7 + 0x3c);
            if (*(uint *)((int)pvVar13 + 0xc) <= uVar20) {
              func_0x00e89b48();
              fVar24 = (float)func_0x00e89944();
            }
            if (pFVar9 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar9,*(System_String **)((int)pvVar13 + uVar20 * 4 + 0x10),fVar24,
                       *(void **)(iVar7 + 0x44));
            uVar26 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_03,*(undefined4 *)(iVar7 + 0x68)),2,0x20);
            uVar27 = FloatVectorMult(CONCAT44(extraout_s1_04,*(undefined4 *)(iVar7 + 0x60)),
                                     unaff_d11,2,0x20);
            uVar34 = FloatVectorAdd(uVar34,uVar26,2);
            if ((float)uVar34 <= (float)uVar27) {
              if (*(uint *)((int)pvVar13 + 0xc) <= uVar20) {
                func_0x00e89b48((float)uVar27,(int)((ulonglong)uVar27 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar11 = System.String::Concat
                                  ((void *)0x0,pSVar11,
                                   *(System_String **)((int)pvVar13 + uVar20 * 4 + 0x10),(void *)0x0
                                  );
            }
            else {
              if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
              pSVar11 = System.String::Trim(pSVar11,(void *)0x0);
              iVar8 = *(int *)puVar2;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar2;
              }
              bVar23 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),
                                  pSVar11,(void *)0x0);
              if (bVar23) {
                if (__this_11 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_88,0x1e,__this_11);
                (*(code *)*puStack_84)(uStack_88,pSVar11);
              }
              if (*(uint *)((int)pvVar13 + 0xc) <= uVar20) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar11 = *(System_String **)((int)pvVar13 + uVar20 * 4 + 0x10);
              uVar34 = uVar26;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar11 = System.String::Concat
                                ((void *)0x0,pSVar11,*(System_String **)puVar5,(void *)0x0);
            if (*(FrFont **)(iVar7 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar26 >> 0x20),*(undefined4 *)(iVar7 + 0x44));
            FrFont::GetTextWidth(*(FrFont **)(iVar7 + 0x3c),*(System_String **)puVar5,method_01);
            fVar24 = *(float *)(iVar7 + 0x68);
            uVar27 = FloatVectorAdd(uVar34,unaff_d9,2);
            uVar20 = uVar20 + 1;
            uVar34 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_03,fVar24),2,0x20);
            uVar34 = FloatVectorAdd(uVar27,uVar34,2);
          }
          if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
          pSVar11 = System.String::Trim(pSVar11,(void *)0x0);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          bVar23 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),pSVar11,
                              (void *)0x0);
          if (bVar23) {
            if (__this_11 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_88,0x1e,__this_11);
            (*(code *)*puStack_84)(uStack_88,pSVar11);
          }
          else if (__this_11 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar8 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_88,0x17,__this_11);
            iVar14 = (*(code *)*puStack_84)(uStack_88);
            if (iVar14 <= iVar8) break;
            func_0x00e97d5c(&uStack_88,0x15,__this_11);
            uVar10 = (*(code *)*puStack_84)(uStack_88,iVar8);
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_88,0x1e,__this_10);
            (*(code *)*puStack_84)(uStack_88,uVar10);
            iVar8 = iVar8 + 1;
          }
          uVar10 = extraout_s1_05;
          uVar15 = extraout_s3_04;
        }
      }
      if (*(int *)(iVar7 + 0x3c) != 0) {
        uVar34 = FixedToFP(CONCAT44(uVar15,*(undefined4 *)(*(int *)(iVar7 + 0x3c) + 0x18)),0,0,0,
                           0x20);
        if (__this_10 != (System_Collections_ArrayList *)0x0) {
          uVar27 = FloatVectorAdd(uVar34,CONCAT44(uVar10,*(undefined4 *)(iVar7 + 0x40)),2);
          func_0x00e97d5c(&uStack_88,0x17,__this_10);
          uVar10 = (*(code *)*puStack_84)(uStack_88);
          uVar34 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
          uVar34 = FloatVectorMult(uVar27,uVar34,2,0x20);
          *(int *)(iVar7 + 0x5c) = (int)uVar34;
          iVar8 = *(int *)(iVar7 + 0x3c);
          if (iVar8 != 0) {
            uVar10 = ___divsi3((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),
                               *(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 0x14));
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            method_00 = (undefined1 (*) [16])(iVar7 + 0x10);
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_88,0x17,__this_10);
              iVar14 = (*(code *)*puStack_84)(uStack_88);
              if (iVar14 <= iVar8) break;
              iVar14 = iVar8 + 1;
              uVar34 = 0;
              uVar26 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
              iStack_100 = 0;
              uVar26 = FloatVectorMult(uVar27,uVar26,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_88,0x15,__this_10);
                uVar15 = (*(code *)*puStack_84)(uStack_88,iVar8);
                iVar16 = func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                if (iVar16 == 0) goto LAB_000f1012;
                pSVar11 = (System_String *)func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                iVar16 = System.String::get_Length(pSVar11,(void *)0x0);
                if (iVar16 <= iStack_100) break;
                func_0x00e97d5c(&uStack_88,0x15,__this_10);
                uVar15 = (*(code *)*puStack_84)(uStack_88,iVar8);
                iVar16 = func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                if (iVar16 == 0) goto LAB_000f1012;
                pSVar11 = (System_String *)func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                c = System.String::get_Chars(pSVar11,iStack_100,(void *)0x0);
                if (*(FrFont **)(iVar7 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(*(FrFont **)(iVar7 + 0x3c),c,method_02);
                iVar16 = *(int *)(iVar7 + 0x3c);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                     *(undefined4 *)(iVar7 + 0x68));
                if (iVar16 == 0) goto LAB_000f1012;
                iVar19 = *(int *)(iVar16 + 0x14);
                iVar21 = *(int *)(iVar16 + 0x18);
                uVar36 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_12 = (UISpriteX *)uVar36;
                UISpriteX::_ctor(__this_12,(void *)((ulonglong)uVar36 >> 0x20));
                iVar16 = ___divmodsi4(c - 0x20,uVar10,&iStack_fc);
                iVar21 = iVar21 * iVar16;
                iVar19 = iVar19 * iStack_fc;
                unaff_d10 = CONCAT44(iVar21,iVar21);
                if (__this_12 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_12->m_bLoadMateMode = false;
                __this_12->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_08;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_06;
                fVar24 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000f1012;
                iVar21 = *(int *)(*(int *)(iVar7 + 0x3c) + 0x14);
                iVar16 = *(int *)puVar6;
                uVar15 = extraout_s1_09;
                uVar25 = extraout_s2_00;
                fVar17 = extraout_s3_07;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *(int *)puVar6;
                  fVar24 = extraout_s0_01;
                  uVar15 = extraout_s1_10;
                  uVar25 = extraout_s2_01;
                  fVar17 = extraout_s3_08;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(iVar7 + 0x68)
                                   );
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar16 + 0x50));
                __this_05.m_YMin = (float)uVar15;
                __this_05.m_XMin = fVar24;
                __this_05.m_Width = (float)uVar25;
                __this_05.m_Height = fVar17;
                fVar24 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_11;
                __this_06.m_XMin = fVar24;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_09;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000f1012;
                iVar21 = iVar21 / 2;
                uVar29 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
                uVar33 = FixedToFP(CONCAT44(extraout_s5,
                                            *(undefined4 *)(*(int *)(iVar7 + 0x3c) + 0x18)),0,0,0,
                                   0x20);
                uVar36 = FloatVectorAdd(uVar34,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar29 = FloatVectorMult(unaff_d12,uVar29,2,0x20);
                fStack_cc = 0.0;
                uVar31 = FloatVectorMult(uVar26,CONCAT44(extraout_s3_10,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                fStack_d0 = 0.0;
                uVar32 = FloatVectorMult(CONCAT44(extraout_s3_10,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),
                                         CONCAT44(extraout_s1_12,*(undefined4 *)(iVar7 + 0x68)),2,
                                         0x20);
                uVar30 = FloatVectorMult(unaff_d9,uVar29,2,0x20);
                uVar29 = FloatVectorMult(uVar31,CONCAT44(extraout_s1_12,
                                                         *(undefined4 *)(iVar7 + 0x68)),2,0x20);
                uVar31 = FloatVectorMult(uVar32,uVar33,2,0x20);
                uVar36 = FloatVectorAdd(uVar36,uVar30,2);
                uVar28 = FloatVectorSub(uVar28,uVar29,2,0x20);
                uVar36 = FPToFixed(uVar36,0,0,3,0x20);
                uVar29 = FloatVectorMult(uVar31,0x3f0000003f000000,2,0x20);
                uVar36 = FixedToFP(uVar36,0,0,0,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar28,uVar29,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),&fStack_d0);
                (__this_12->m_Position).x = fStack_d0;
                (__this_12->m_Position).y = fStack_cc;
                __this_12->m_UpdateVertices = true;
                if (__this_12->m_Clip != false) {
                  __this_12->m_UpdateUV = true;
                }
                iVar16 = *(int *)(iVar7 + 0x3c);
                if (iVar16 == 0) goto LAB_000f1012;
                uVar28 = FixedToFP(CONCAT44(extraout_s3_11,*(undefined4 *)(iVar16 + 0x18)),0,0,0,
                                   0x20);
                uVar36 = FixedToFP(CONCAT44(extraout_s1_13,*(undefined4 *)(iVar16 + 0x14)),0,0,0,
                                   0x20);
                fStack_d4 = 0.0;
                uVar28 = FloatVectorMult(CONCAT44(extraout_s1_13,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),uVar28,2
                                         ,0x20);
                fStack_d8 = 0.0;
                uVar36 = FloatVectorMult(uVar36,CONCAT44(extraout_s1_13,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                UVar1 = (UnityEngine_Vector2)
                        FloatVectorMult(uVar36,CONCAT44(extraout_s3_11,*(undefined4 *)(iVar7 + 0x68)
                                                       ),2,0x20);
                uVar36 = FloatVectorMult(CONCAT44(extraout_s3_11,*(undefined4 *)(iVar7 + 0x68)),
                                         uVar28,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),&fStack_d8);
                (__this_12->m_Size).x = fStack_d8;
                (__this_12->m_Size).y = fStack_d4;
                __this_12->m_UpdateVertices = true;
                if (__this_12->m_Clip != false) {
                  __this_12->m_UpdateUV = true;
                }
                iVar16 = *(int *)(iVar7 + 0x3c);
                if (iVar16 == 0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_12->m_Material = *(UnityEngine_Material **)(iVar16 + 8);
                uVar28 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                __this_12->m_UpdateUV = true;
                uVar29 = FixedToFP(CONCAT44(extraout_s5_00,*(undefined4 *)(iVar16 + 0x14)),0,0,0,
                                   0x20);
                uVar25 = 0;
                uStack_e8 = 0;
                uStack_e0 = 0;
                uVar36 = FixedToFP(CONCAT44(height,*(float *)(iVar16 + 0x18)),0,0,0,0x20);
                uVar15 = (undefined4)uVar36;
                __this_07.m_Width = (float)(int)uVar28;
                __this_07.m_XMin = (float)(int)uVar36;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar36 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar28 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar29,(float)((ulonglong)uVar29 >> 0x20),
                           *(float *)(iVar16 + 0x18),height,&uStack_e8);
                (__this_12->m_TextureRect).m_XMin = (float)uStack_e8;
                (__this_12->m_TextureRect).m_YMin = uStack_e8._4_4_;
                (__this_12->m_TextureRect).m_Width = (float)uStack_e0;
                (__this_12->m_TextureRect).m_Height = uStack_e0._4_4_;
                __this_12->m_UpdateUV = true;
                uVar36 = *(undefined8 *)(iVar7 + 0x50);
                fVar24 = *(float *)(iVar7 + 0x48);
                fVar17 = *(float *)(iVar7 + 0x4c);
                (__this_12->m_Color).b = (float)(int)uVar36;
                (__this_12->m_Color).a = (float)(int)((ulonglong)uVar36 >> 0x20);
                (__this_12->m_Color).r = fVar24;
                (__this_12->m_Color).g = fVar17;
                fVar24 = uStack_e0._4_4_;
                if (*(char *)(iVar7 + 0x22) != '\0') {
                  uVar15 = *(undefined4 *)(iVar7 + 0x30);
                  clip_rect.m_YMin = (float)extraout_s1_14;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_12;
                  UISpriteX::SetClip(__this_12,clip_rect,*(void **)(iVar7 + 0x24));
                  fVar24 = extraout_r3;
                }
                if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar36 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_88,0x1e,__this_09,fVar24,uVar15,uVar25);
                (*(code *)*puStack_84)(uStack_88,__this_12);
                uVar36 = FloatVectorAdd(uVar36,CONCAT44(extraout_s1_07,*(undefined4 *)(iVar7 + 0x44)
                                                       ),2);
                iStack_100 = iStack_100 + 1;
                uVar34 = FloatVectorAdd(uVar34,uVar36,2);
              }
              iVar8 = iVar14;
            }
            iVar8 = *(int *)(iVar7 + 100);
            if (iVar8 == 1 || iVar8 == 3) {
              iStack_124 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_88,0x17,__this_10);
                iVar14 = (*(code *)*puStack_84)(uStack_88);
                if (iVar14 <= iVar8) break;
                func_0x00e97d5c(&uStack_88,0x15,__this_10);
                uVar10 = (*(code *)*puStack_84)(uStack_88,iVar8);
                pSVar11 = (System_String *)func_0x000e9ad4(uVar10,*(undefined4 *)puVar3);
                if (*(FrFont **)(iVar7 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar7 + 0x3c),pSVar11,CharacterSpacing_00,
                           *(void **)(iVar7 + 0x44));
                uStack_98 = *(undefined8 *)*method_00;
                uStack_90 = *(undefined8 *)(iVar7 + 0x18);
                uVar34 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                         CONCAT44(extraout_s1_17,*(undefined4 *)(iVar7 + 0x68)),2,
                                         0x20);
                __this_00.m_YMin = (float)extraout_s1_17;
                __this_00.m_XMin = (float)*(undefined4 *)(iVar7 + 0x68);
                __this_00.m_Width = (float)extraout_s2_05;
                __this_00.m_Height = extraout_s3_14;
                fVar24 = UnityEngine.Rect::get_width(__this_00,&uStack_98);
                uVar34 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar34,2,0x20);
                if (*(int *)(iVar7 + 100) == 3) {
                  uStack_a8 = SUB168(*method_00,0);
                  uStack_a0 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_18;
                  __this_01.m_XMin = fVar24;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_15;
                  UnityEngine.Rect::get_height(__this_01,&uStack_a8);
                  if (*(int *)(iVar7 + 0x3c) == 0) goto LAB_000f1012;
                  uVar15 = *(undefined4 *)(*(int *)(iVar7 + 0x3c) + 0x18);
                  iVar14 = *(int *)puVar6;
                  uVar10 = extraout_s1_19;
                  fVar24 = extraout_s3_16;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *(int *)puVar6;
                    uVar10 = extraout_s1_20;
                    fVar24 = extraout_s3_17;
                  }
                  uVar27 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
                  uVar27 = FloatVectorMult(uVar27,CONCAT44(fVar24,**(undefined4 **)(iVar14 + 0x50)),
                                           2,0x20);
                  uStack_b8 = *(undefined8 *)*method_00;
                  uStack_b0 = *(undefined8 *)(iVar7 + 0x18);
                  uVar27 = FloatVectorMult(uVar27,CONCAT44(uVar10,*(undefined4 *)(iVar7 + 0x68)),2,
                                           0x20);
                  __this_02.m_YMin = (float)uVar10;
                  __this_02.m_XMin = (float)*(undefined4 *)(iVar7 + 0x68);
                  __this_02.m_Width = (float)**(undefined4 **)(iVar14 + 0x50);
                  __this_02.m_Height = fVar24;
                  UnityEngine.Rect::get_height(__this_02,&uStack_b8);
                  uVar26 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar27,2,0x20);
                  uVar27 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar27 = FloatVectorAdd(uVar26,uVar27,2);
                  uVar27 = FloatVectorMult(uVar27,0x3f0000003f000000,2,0x20);
                }
                else {
                  uVar27 = 0;
                }
                if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
                uVar34 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                for (iVar14 = 0; iVar16 = System.String::get_Length(pSVar11,(void *)0x0),
                    iVar14 < iVar16; iVar14 = iVar14 + 1) {
                  if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_88,0x15,__this_09);
                  iVar21 = iStack_124 + iVar14;
                  uVar10 = (*(code *)*puStack_84)(uStack_88,iVar21);
                  func_0x00e97d5c(&uStack_88,0x15,__this_09);
                  uVar15 = (*(code *)*puStack_84)(uStack_88,iVar21);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar25 = *(undefined4 *)(iVar16 + 0x1c);
                  func_0x00e97d5c(&uStack_88,0x15,__this_09);
                  uVar15 = (*(code *)*puStack_84)(uStack_88,iVar21);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar26 = FloatVectorAdd(uVar34,CONCAT44(uVar25,uVar25),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_21,*(undefined4 *)(iVar16 + 0x20)),
                                         uVar27,2,0x20);
                  uStack_ec = 0;
                  uStack_f0 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar26,(float)((ulonglong)uVar26 >> 0x20),&uStack_f0);
                  iVar16 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar16 + 0x1c) = uStack_f0;
                  *(undefined4 *)(iVar16 + 0x20) = uStack_ec;
                  *(undefined1 *)(iVar16 + 100) = 1;
                  if (*(char *)(iVar16 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar16 + 0x6c) = 1;
                  }
                }
                iVar14 = System.String::get_Length(pSVar11,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStack_124 = iStack_124 + iVar14;
              }
            }
            else if (iVar8 == 2) {
              iStack_110 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_88,0x17,__this_10);
                iVar14 = (*(code *)*puStack_84)(uStack_88);
                if (iVar14 <= iVar8) break;
                func_0x00e97d5c(&uStack_88,0x15,__this_10);
                uVar10 = (*(code *)*puStack_84)(uStack_88,iVar8);
                pSVar11 = (System_String *)func_0x000e9ad4(uVar10,*(undefined4 *)puVar3);
                if (*(FrFont **)(iVar7 + 0x3c) == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (*(FrFont **)(iVar7 + 0x3c),pSVar11,CharacterSpacing,
                           *(void **)(iVar7 + 0x44));
                uStack_c8 = *(undefined8 *)*method_00;
                uStack_c0 = *(undefined8 *)(iVar7 + 0x18);
                uVar34 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_s1_15,*(undefined4 *)(iVar7 + 0x68)),2,
                                         0x20);
                __this_03.m_YMin = (float)extraout_s1_15;
                __this_03.m_XMin = (float)*(undefined4 *)(iVar7 + 0x68);
                __this_03.m_Width = (float)extraout_s2_04;
                __this_03.m_Height = extraout_s3_13;
                UnityEngine.Rect::get_width(__this_03,&uStack_c8);
                if (pSVar11 == (System_String *)0x0) goto LAB_000f101e;
                uVar34 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar34,2,0x20);
                for (iVar14 = 0; iVar16 = System.String::get_Length(pSVar11,(void *)0x0),
                    iVar14 < iVar16; iVar14 = iVar14 + 1) {
                  if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_88,0x15,__this_09);
                  iVar21 = iStack_110 + iVar14;
                  uVar10 = (*(code *)*puStack_84)(uStack_88,iVar21);
                  func_0x00e97d5c(&uStack_88,0x15,__this_09);
                  uVar15 = (*(code *)*puStack_84)(uStack_88,iVar21);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar25 = *(undefined4 *)(iVar16 + 0x1c);
                  func_0x00e97d5c(&uStack_88,0x15,__this_09);
                  uVar15 = (*(code *)*puStack_84)(uStack_88,iVar21);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar34,CONCAT44(uVar25,uVar25),2);
                  func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uStack_f4 = 0;
                  uStack_f8 = 0;
                  UVar1.y = extraout_s1_16;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStack_f8);
                  iVar16 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar16 + 0x1c) = uStack_f8;
                  *(undefined4 *)(iVar16 + 0x20) = uStack_f4;
                  *(undefined1 *)(iVar16 + 100) = 1;
                  if (*(char *)(iVar16 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar16 + 0x6c) = 1;
                  }
                }
                iVar14 = System.String::get_Length(pSVar11,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStack_110 = iStack_110 + iVar14;
              }
            }
            if (__this_09 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_88,0x17,__this_09);
              uVar10 = (*(code *)*puStack_84)(uStack_88);
              uVar15 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar15);
              uVar10 = func_0x00e860a0(uVar15,uVar10);
              *(undefined4 *)(iVar7 + 0x34) = uVar10;
              puVar6 = PTR_DAT_0127d8b0;
              iVar8 = 4;
              do {
                func_0x00e97d5c(&uStack_88,0x17,__this_09);
                iVar14 = (*(code *)*puStack_84)(uStack_88);
                uVar18 = iVar8 - 4;
                if (iVar14 <= (int)uVar18) {
                  return;
                }
                piVar22 = *(int **)(iVar7 + 0x34);
                uVar34 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_13 = (UISpriteSet *)uVar34;
                UISpriteSet::_ctor(__this_13,(void *)((ulonglong)uVar34 >> 0x20));
                if (piVar22 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar22[3] <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_13 != (UISpriteSet *)0x0) &&
                   (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar22 + 0x18),__this_13->klass),
                   iVar14 == 0)) goto LAB_000f1016;
                piVar22[iVar8] = (int)__this_13;
                iVar14 = *(int *)(iVar7 + 0x34);
                if (iVar14 == 0) goto LAB_000f0ff8;
                if (*(uint *)(iVar14 + 0xc) <= uVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar14 = *(int *)(iVar14 + iVar8 * 4);
                if (iVar14 == 0) goto LAB_000f0ff8;
                iVar14 = *(int *)(iVar14 + 8);
                func_0x00e97d5c(&uStack_88,0x15,__this_09);
                uVar10 = (*(code *)*puStack_84)(uStack_88,uVar18);
                if (iVar14 == 0) goto LAB_000f0ff8;
                uVar10 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStack_88,0x1e,iVar14);
                (*(code *)*puStack_84)(uStack_88,uVar10);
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



// void UITextButton__SetTextFont (UITextButton_o* __this, System_String_o* font, const MethodInfo* method);
// RVA 0x9b244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextFont(UITextButton *__this,System_String *font,void *method)

{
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
  FrUIText *pFVar7;
  int iVar8;
  mgrFont *__this_08;
  FrFont *pFVar9;
  undefined4 uVar10;
  System_String *pSVar11;
  System_Collections_ArrayList *__this_09;
  System_Collections_ArrayList *__this_10;
  void *pvVar12;
  System_Collections_ArrayList *__this_11;
  void *pvVar13;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  int iVar14;
  UnityEngine_Rect *method_00;
  undefined4 uVar15;
  int iVar16;
  undefined4 extraout_r0_01;
  UISpriteX *__this_12;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float fVar17;
  float fVar18;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UISpriteSet *__this_13;
  float fVar19;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  float extraout_r3;
  uint uVar20;
  undefined4 uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int *piVar25;
  bool bVar26;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float CharacterSpacing;
  float extraout_s0_03;
  float CharacterSpacing_00;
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
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float x;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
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
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float height;
  float fVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar28;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  ulonglong uVar37;
  undefined8 uVar38;
  int iStack_104;
  int iStack_f0;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  pFVar7 = __this->m_Text;
  if (pFVar7 == (FrUIText *)0x0) {
    uVar36 = func_0x00e899f0();
    font = (System_String *)((ulonglong)uVar36 >> 0x20);
    pFVar7 = (FrUIText *)uVar36;
  }
  if (cRam0141cd40 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127db44;
  }
  else {
    iVar8 = func_0x00e8e7f8(0x14e,font,0);
    *(int *)PTR_DAT_0127db44 = iVar8;
    cRam0141cd40 = '\x01';
  }
  uVar37 = (ulonglong)CONCAT14(*(byte *)(iVar8 + 0xad),iVar8);
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) &&
     (uVar37 = CONCAT44(*(int *)(iVar8 + 0x60),iVar8), *(int *)(iVar8 + 0x60) == 0)) {
    uVar37 = func_0x00e97f1c();
  }
  __this_08 = mgrFont::Instance((void *)uVar37,(void *)(uVar37 >> 0x20));
  pvVar12 = extraout_r2;
  if (__this_08 == (mgrFont *)0x0) {
    __this_08 = (mgrFont *)func_0x00e899f0();
    pvVar12 = extraout_r2_00;
  }
  pFVar9 = mgrFont::getFont(__this_08,font,pvVar12);
  pFVar7->m_Font = pFVar9;
  uVar10 = extraout_s1;
  uVar15 = extraout_s3;
  if (cRam0141cd48 == '\0') {
    uVar10 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar10;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uVar10 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar10;
    uVar10 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x8c);
    cRam0141cd48 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar10;
    uVar10 = extraout_s1_00;
    uVar15 = extraout_s3_00;
  }
  puVar6 = PTR_DAT_0127d81c;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  pFVar7->m_SpriteSet = (void *)0x0;
  iVar8 = *(int *)puVar6;
  fVar27 = pFVar7->m_LineSpacing;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar6;
    uVar10 = extraout_s1_01;
    uVar15 = extraout_s3_01;
  }
  uVar36 = FloatVectorMult(CONCAT44(uVar15,**(undefined4 **)(iVar8 + 0x50)),
                           CONCAT44(uVar10,pFVar7->m_zoom),2,0x20);
  uVar36 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar27),uVar36,2,0x20);
  pFVar7->m_LineSpacing = (float)uVar36;
  bVar26 = pFVar7->m_Font == (FrFont *)0x0;
  pSVar11 = (System_String *)0x0;
  if (!bVar26) {
    pSVar11 = pFVar7->m_Text;
  }
  if (bVar26 || pSVar11 == (System_String *)0x0) {
    return;
  }
  iVar8 = System.String::get_Length(pSVar11,(void *)0x0);
  puVar3 = PTR_DAT_0127c98c;
  if (iVar8 < 1) {
    return;
  }
  __this_09 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_09,(void *)0x0);
  __this_10 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
  System.Collections.ArrayList::_ctor(__this_10,(void *)0x0);
  puVar4 = PTR_DAT_0127c63c;
  pSVar11 = pFVar7->m_Text;
  uVar10 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar10);
  pvVar12 = (void *)func_0x00e860a0(uVar10,1);
  if (pvVar12 != (void *)0x0) {
    if (*(int *)((int)pvVar12 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined2 *)((int)pvVar12 + 0x10) = 10;
    if (pSVar11 != (System_String *)0x0) {
      pvVar12 = System.String::Split(pSVar11,pvVar12,(void *)0x0);
      puVar5 = PTR_DAT_0127c930;
      puVar2 = PTR_DAT_0127c380;
      uVar10 = extraout_s1_02;
      uVar15 = extraout_s3_02;
      if (pFVar7->m_bIsAutoLine == false) {
        if (pvVar12 == (void *)0x0) goto LAB_000f1012;
        for (uVar20 = 0; (int)uVar20 < (int)*(uint *)((int)pvVar12 + 0xc); uVar20 = uVar20 + 1) {
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar20) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          uVar10 = *(undefined4 *)((int)pvVar12 + uVar20 * 4 + 0x10);
          func_0x00e97d5c(&uStack_68,0x1e,__this_10);
          (*(code *)*puStack_64)(uStack_68,uVar10);
          uVar10 = extraout_s1_06;
          uVar15 = extraout_s3_05;
        }
      }
      else {
        if (pvVar12 == (void *)0x0) goto LAB_000f1022;
        unaff_d10 = 0;
        unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x3f733333);
        for (uVar20 = 0; (int)uVar20 < *(int *)((int)pvVar12 + 0xc); uVar20 = uVar20 + 1) {
          __this_11 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)puVar3);
          System.Collections.ArrayList::_ctor(__this_11,(void *)0x0);
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar20) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar10 = *(undefined4 *)puVar4;
          func_0x00e87108(uVar10);
          pvVar13 = (void *)func_0x00e860a0(uVar10,1);
          if (pvVar13 == (void *)0x0) goto LAB_000f1012;
          if (*(int *)((int)pvVar13 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar13 + 0x10) = 0x20;
          pSVar11 = *(System_String **)((int)pvVar12 + uVar20 * 4 + 0x10);
          if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
          pvVar13 = System.String::Split(pSVar11,pvVar13,(void *)0x0);
          fVar27 = extraout_s0;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            fVar27 = (float)func_0x00e97f1c();
          }
          if (pvVar13 == (void *)0x0) goto LAB_000f1012;
          uVar23 = 0;
          uVar36 = 0;
          pSVar11 = (System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50);
          while ((int)uVar23 < (int)*(uint *)((int)pvVar13 + 0xc)) {
            pFVar9 = pFVar7->m_Font;
            if (*(uint *)((int)pvVar13 + 0xc) <= uVar23) {
              func_0x00e89b48();
              fVar27 = (float)func_0x00e89944();
            }
            if (pFVar9 == (FrFont *)0x0) goto LAB_000f1012;
            FrFont::GetTextWidth
                      (pFVar9,*(System_String **)((int)pvVar13 + uVar23 * 4 + 0x10),fVar27,
                       (void *)pFVar7->m_CharacterSpacing);
            uVar28 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                     CONCAT44(extraout_s3_03,pFVar7->m_zoom),2,0x20);
            uVar29 = FloatVectorMult(CONCAT44(extraout_s1_04,pFVar7->m_TextWidth),unaff_d11,2,0x20);
            uVar36 = FloatVectorAdd(uVar36,uVar28,2);
            if ((float)uVar36 <= (float)uVar29) {
              if (*(uint *)((int)pvVar13 + 0xc) <= uVar23) {
                func_0x00e89b48((float)uVar29,(int)((ulonglong)uVar29 >> 0x20));
                func_0x00e89944();
              }
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar11 = System.String::Concat
                                  ((void *)0x0,pSVar11,
                                   *(System_String **)((int)pvVar13 + uVar23 * 4 + 0x10),(void *)0x0
                                  );
            }
            else {
              if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
              pSVar11 = System.String::Trim(pSVar11,(void *)0x0);
              iVar8 = *(int *)puVar2;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar8 = *(int *)puVar2;
              }
              bVar26 = System.String::op_Inequality
                                 ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),
                                  pSVar11,(void *)0x0);
              if (bVar26) {
                if (__this_11 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                func_0x00e97d5c(&uStack_68,0x1e,__this_11);
                (*(code *)*puStack_64)(uStack_68,pSVar11);
              }
              if (*(uint *)((int)pvVar13 + 0xc) <= uVar23) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pSVar11 = *(System_String **)((int)pvVar13 + uVar23 * 4 + 0x10);
              uVar36 = uVar28;
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar11 = System.String::Concat
                                ((void *)0x0,pSVar11,*(System_String **)puVar5,(void *)0x0);
            if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
            unaff_d9 = CONCAT44((int)((ulonglong)uVar28 >> 0x20),pFVar7->m_CharacterSpacing);
            FrFont::GetTextWidth(pFVar7->m_Font,*(System_String **)puVar5,method_01);
            fVar27 = pFVar7->m_zoom;
            uVar29 = FloatVectorAdd(uVar36,unaff_d9,2);
            uVar23 = uVar23 + 1;
            uVar36 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                     CONCAT44(extraout_s1_03,fVar27),2,0x20);
            uVar36 = FloatVectorAdd(uVar29,uVar36,2);
          }
          if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
          pSVar11 = System.String::Trim(pSVar11,(void *)0x0);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          bVar26 = System.String::op_Inequality
                             ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),pSVar11,
                              (void *)0x0);
          if (bVar26) {
            if (__this_11 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_11);
            (*(code *)*puStack_64)(uStack_68,pSVar11);
          }
          else if (__this_11 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
          iVar8 = 0;
          while( true ) {
            func_0x00e97d5c(&uStack_68,0x17,__this_11);
            iVar14 = (*(code *)*puStack_64)(uStack_68);
            if (iVar14 <= iVar8) break;
            func_0x00e97d5c(&uStack_68,0x15,__this_11);
            uVar10 = (*(code *)*puStack_64)(uStack_68,iVar8);
            if (__this_10 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
            func_0x00e97d5c(&uStack_68,0x1e,__this_10);
            (*(code *)*puStack_64)(uStack_68,uVar10);
            iVar8 = iVar8 + 1;
          }
          uVar10 = extraout_s1_05;
          uVar15 = extraout_s3_04;
        }
      }
      if (pFVar7->m_Font != (FrFont *)0x0) {
        uVar36 = FixedToFP(CONCAT44(uVar15,pFVar7->m_Font->_cellHeight),0,0,0,0x20);
        if (__this_10 != (System_Collections_ArrayList *)0x0) {
          uVar29 = FloatVectorAdd(uVar36,CONCAT44(uVar10,pFVar7->m_LineSpacing),2);
          func_0x00e97d5c(&uStack_68,0x17,__this_10);
          uVar10 = (*(code *)*puStack_64)(uStack_68);
          uVar36 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
          uVar36 = FloatVectorMult(uVar29,uVar36,2,0x20);
          pFVar7->m_TextHeight = (float)uVar36;
          pFVar9 = pFVar7->m_Font;
          if (pFVar9 != (FrFont *)0x0) {
            uVar10 = ___divsi3((float)uVar36,(int)((ulonglong)uVar36 >> 0x20),pFVar9->_texWidth,
                               pFVar9->_cellWidth);
            puVar4 = PTR_DAT_0127d8b4;
            puVar3 = PTR_DAT_0127c380;
            method_00 = &pFVar7->m_Rect;
            iVar8 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_68,0x17,__this_10);
              iVar14 = (*(code *)*puStack_64)(uStack_68);
              if (iVar14 <= iVar8) break;
              iVar14 = iVar8 + 1;
              uVar36 = 0;
              uVar28 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
              iStack_e0 = 0;
              uVar28 = FloatVectorMult(uVar29,uVar28,2,0x20);
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x15,__this_10);
                uVar15 = (*(code *)*puStack_64)(uStack_68,iVar8);
                iVar16 = func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                if (iVar16 == 0) goto LAB_000f1012;
                pSVar11 = (System_String *)func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                iVar16 = System.String::get_Length(pSVar11,(void *)0x0);
                if (iVar16 <= iStack_e0) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_10);
                uVar15 = (*(code *)*puStack_64)(uStack_68,iVar8);
                iVar16 = func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                if (iVar16 == 0) goto LAB_000f1012;
                pSVar11 = (System_String *)func_0x000e9ad4(uVar15,*(undefined4 *)puVar3);
                c = System.String::get_Chars(pSVar11,iStack_e0,(void *)0x0);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::getCharWidth(pFVar7->m_Font,c,method_02);
                pFVar9 = pFVar7->m_Font;
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pFVar7->m_zoom);
                if (pFVar9 == (FrFont *)0x0) goto LAB_000f1012;
                iVar22 = pFVar9->_cellWidth;
                iVar24 = pFVar9->_cellHeight;
                uVar38 = func_0x00e919f4(*(undefined4 *)puVar4);
                __this_12 = (UISpriteX *)uVar38;
                UISpriteX::_ctor(__this_12,(void *)((ulonglong)uVar38 >> 0x20));
                iVar16 = ___divmodsi4(c - 0x20,uVar10,&iStack_dc);
                iVar24 = iVar24 * iVar16;
                iVar22 = iVar22 * iStack_dc;
                unaff_d10 = CONCAT44(iVar24,iVar24);
                if (__this_12 == (UISpriteX *)0x0) goto LAB_000f1012;
                __this_12->m_bLoadMateMode = false;
                __this_12->m_bScaleWithInt = true;
                __this_04.m_YMin = (float)extraout_s1_08;
                __this_04.m_XMin = (float)extraout_s0_00;
                __this_04.m_Width = (float)extraout_s2;
                __this_04.m_Height = extraout_s3_06;
                fVar27 = UnityEngine.Rect::get_x(__this_04,method_00);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar24 = pFVar7->m_Font->_cellWidth;
                iVar16 = *(int *)puVar6;
                uVar15 = extraout_s1_09;
                uVar21 = extraout_s2_00;
                fVar17 = extraout_s3_07;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar16 = *(int *)puVar6;
                  fVar27 = extraout_s0_01;
                  uVar15 = extraout_s1_10;
                  uVar21 = extraout_s2_01;
                  fVar17 = extraout_s3_08;
                }
                unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),pFVar7->m_zoom);
                unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                     **(undefined4 **)(iVar16 + 0x50));
                __this_05.m_YMin = (float)uVar15;
                __this_05.m_XMin = fVar27;
                __this_05.m_Width = (float)uVar21;
                __this_05.m_Height = fVar17;
                fVar27 = UnityEngine.Rect::get_y(__this_05,method_00);
                __this_06.m_YMin = (float)extraout_s1_11;
                __this_06.m_XMin = fVar27;
                __this_06.m_Width = (float)extraout_s2_02;
                __this_06.m_Height = extraout_s3_09;
                UnityEngine.Rect::get_height(__this_06,method_00);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                iVar24 = iVar24 / 2;
                uVar31 = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
                uVar35 = FixedToFP(CONCAT44(extraout_s5,pFVar7->m_Font->_cellHeight),0,0,0,0x20);
                uVar38 = FloatVectorAdd(uVar36,CONCAT44(extraout_r0_02,extraout_r0_02),2);
                uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                                        CONCAT44(extraout_r0_04,extraout_r0_04),2);
                uVar31 = FloatVectorMult(unaff_d12,uVar31,2,0x20);
                fStack_ac = 0.0;
                uVar33 = FloatVectorMult(uVar28,CONCAT44(extraout_s3_10,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                fStack_b0 = 0.0;
                uVar34 = FloatVectorMult(CONCAT44(extraout_s3_10,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),
                                         CONCAT44(extraout_s1_12,pFVar7->m_zoom),2,0x20);
                uVar32 = FloatVectorMult(unaff_d9,uVar31,2,0x20);
                uVar31 = FloatVectorMult(uVar33,CONCAT44(extraout_s1_12,pFVar7->m_zoom),2,0x20);
                uVar33 = FloatVectorMult(uVar34,uVar35,2,0x20);
                uVar38 = FloatVectorAdd(uVar38,uVar32,2);
                uVar30 = FloatVectorSub(uVar30,uVar31,2,0x20);
                uVar38 = FPToFixed(uVar38,0,0,3,0x20);
                uVar31 = FloatVectorMult(uVar33,0x3f0000003f000000,2,0x20);
                uVar38 = FixedToFP(uVar38,0,0,0,0x20);
                UVar1 = (UnityEngine_Vector2)FloatVectorAdd(uVar30,uVar31,2);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar38,(float)((ulonglong)uVar38 >> 0x20),&fStack_b0);
                (__this_12->m_Position).x = fStack_b0;
                (__this_12->m_Position).y = fStack_ac;
                __this_12->m_UpdateVertices = true;
                if (__this_12->m_Clip != false) {
                  __this_12->m_UpdateUV = true;
                }
                pFVar9 = pFVar7->m_Font;
                if (pFVar9 == (FrFont *)0x0) goto LAB_000f1012;
                uVar30 = FixedToFP(CONCAT44(extraout_s3_11,pFVar9->_cellHeight),0,0,0,0x20);
                uVar38 = FixedToFP(CONCAT44(extraout_s1_13,pFVar9->_cellWidth),0,0,0,0x20);
                fStack_b4 = 0.0;
                uVar30 = FloatVectorMult(CONCAT44(extraout_s1_13,
                                                  **(undefined4 **)(*(int *)puVar6 + 0x50)),uVar30,2
                                         ,0x20);
                fStack_b8 = 0.0;
                uVar38 = FloatVectorMult(uVar38,CONCAT44(extraout_s1_13,
                                                         **(undefined4 **)(*(int *)puVar6 + 0x50)),2
                                         ,0x20);
                UVar1 = (UnityEngine_Vector2)
                        FloatVectorMult(uVar38,CONCAT44(extraout_s3_11,pFVar7->m_zoom),2,0x20);
                uVar38 = FloatVectorMult(CONCAT44(extraout_s3_11,pFVar7->m_zoom),uVar30,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar1,(float)uVar38,(float)((ulonglong)uVar38 >> 0x20),&fStack_b8);
                (__this_12->m_Size).x = fStack_b8;
                (__this_12->m_Size).y = fStack_b4;
                __this_12->m_UpdateVertices = true;
                if (__this_12->m_Clip != false) {
                  __this_12->m_UpdateUV = true;
                }
                pFVar9 = pFVar7->m_Font;
                if (pFVar9 == (FrFont *)0x0) goto LAB_000f1012;
                FixedToFP(unaff_d10,0,0,0,0x20);
                __this_12->m_Material = pFVar9->_Material;
                uVar30 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
                __this_12->m_UpdateUV = true;
                uVar31 = FixedToFP(CONCAT44(extraout_s5_00,pFVar9->_cellWidth),0,0,0,0x20);
                uVar15 = 0;
                uStack_c8 = 0;
                uStack_c0 = 0;
                uVar38 = FixedToFP(CONCAT44(height,pFVar9->_cellHeight),0,0,0,0x20);
                fVar18 = (float)uVar38;
                __this_07.m_Width = (float)(int)uVar30;
                __this_07.m_XMin = (float)(int)uVar38;
                __this_07.m_YMin = (float)(int)((ulonglong)uVar38 >> 0x20);
                __this_07.m_Height = (float)((ulonglong)uVar30 >> 0x20);
                UnityEngine.Rect::_ctor
                          (__this_07,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                           (float)pFVar9->_cellHeight,height,&uStack_c8);
                (__this_12->m_TextureRect).m_XMin = (float)uStack_c8;
                (__this_12->m_TextureRect).m_YMin = uStack_c8._4_4_;
                (__this_12->m_TextureRect).m_Width = (float)uStack_c0;
                (__this_12->m_TextureRect).m_Height = uStack_c0._4_4_;
                __this_12->m_UpdateUV = true;
                fVar27 = (pFVar7->m_Color).a;
                fVar17 = (pFVar7->m_Color).r;
                fVar19 = (pFVar7->m_Color).g;
                (__this_12->m_Color).b = (pFVar7->m_Color).b;
                (__this_12->m_Color).a = fVar27;
                (__this_12->m_Color).r = fVar17;
                (__this_12->m_Color).g = fVar19;
                fVar27 = uStack_c0._4_4_;
                if (pFVar7->m_Clip != false) {
                  fVar18 = (pFVar7->m_ClipRect).m_Height;
                  clip_rect.m_YMin = (float)extraout_s1_14;
                  clip_rect.m_XMin = (float)extraout_s0_02;
                  clip_rect.m_Width = (float)extraout_s2_03;
                  clip_rect.m_Height = extraout_s3_12;
                  UISpriteX::SetClip(__this_12,clip_rect,(void *)(pFVar7->m_ClipRect).m_XMin);
                  fVar27 = extraout_r3;
                }
                if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                uVar38 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d11,2,0x20);
                func_0x00e97d5c(&uStack_68,0x1e,__this_09,fVar27,fVar18,uVar15);
                (*(code *)*puStack_64)(uStack_68,__this_12);
                uVar38 = FloatVectorAdd(uVar38,CONCAT44(extraout_s1_07,pFVar7->m_CharacterSpacing),2
                                       );
                iStack_e0 = iStack_e0 + 1;
                uVar36 = FloatVectorAdd(uVar36,uVar38,2);
              }
              iVar8 = iVar14;
            }
            iVar8 = pFVar7->m_AlignStyle;
            if (iVar8 == 1 || iVar8 == 3) {
              iStack_104 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_10);
                iVar14 = (*(code *)*puStack_64)(uStack_68);
                if (iVar14 <= iVar8) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_10);
                uVar10 = (*(code *)*puStack_64)(uStack_68,iVar8);
                pSVar11 = (System_String *)func_0x000e9ad4(uVar10,*(undefined4 *)puVar3);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (pFVar7->m_Font,pSVar11,CharacterSpacing_00,
                           (void *)pFVar7->m_CharacterSpacing);
                uStack_78._0_4_ = method_00->m_XMin;
                uStack_78._4_4_ = method_00->m_YMin;
                uStack_70._0_4_ = (pFVar7->m_Rect).m_Width;
                uStack_70._4_4_ = (pFVar7->m_Rect).m_Height;
                uVar36 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),
                                         CONCAT44(extraout_s1_17,pFVar7->m_zoom),2,0x20);
                __this_00.m_YMin = (float)extraout_s1_17;
                __this_00.m_XMin = pFVar7->m_zoom;
                __this_00.m_Width = (float)extraout_s2_05;
                __this_00.m_Height = extraout_s3_14;
                fVar27 = UnityEngine.Rect::get_width(__this_00,&uStack_78);
                uVar36 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar36,2,0x20);
                if (pFVar7->m_AlignStyle == 3) {
                  uStack_88 = SUB168(*method_00,0);
                  uStack_80 = SUB168(*method_00,8);
                  __this_01.m_YMin = (float)extraout_s1_18;
                  __this_01.m_XMin = fVar27;
                  __this_01.m_Width = (float)extraout_s2_06;
                  __this_01.m_Height = extraout_s3_15;
                  UnityEngine.Rect::get_height(__this_01,&uStack_88);
                  if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                  iVar16 = pFVar7->m_Font->_cellHeight;
                  iVar14 = *(int *)puVar6;
                  uVar10 = extraout_s1_19;
                  fVar27 = extraout_s3_16;
                  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar14 = *(int *)puVar6;
                    uVar10 = extraout_s1_20;
                    fVar27 = extraout_s3_17;
                  }
                  uVar29 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(fVar27,**(undefined4 **)(iVar14 + 0x50)),
                                           2,0x20);
                  uStack_98._0_4_ = method_00->m_XMin;
                  uStack_98._4_4_ = method_00->m_YMin;
                  uStack_90._0_4_ = (pFVar7->m_Rect).m_Width;
                  uStack_90._4_4_ = (pFVar7->m_Rect).m_Height;
                  uVar29 = FloatVectorMult(uVar29,CONCAT44(uVar10,pFVar7->m_zoom),2,0x20);
                  __this_02.m_YMin = (float)uVar10;
                  __this_02.m_XMin = pFVar7->m_zoom;
                  __this_02.m_Width = (float)**(undefined4 **)(iVar14 + 0x50);
                  __this_02.m_Height = fVar27;
                  UnityEngine.Rect::get_height(__this_02,&uStack_98);
                  uVar28 = FloatVectorSub(CONCAT44(extraout_r0_09,extraout_r0_09),uVar29,2,0x20);
                  uVar29 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),
                                           CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),0xbdcccccd),
                                           2,0x20);
                  uVar29 = FloatVectorAdd(uVar28,uVar29,2);
                  uVar29 = FloatVectorMult(uVar29,0x3f0000003f000000,2,0x20);
                }
                else {
                  uVar29 = 0;
                }
                if (pSVar11 == (System_String *)0x0) goto LAB_000f1012;
                uVar36 = FloatVectorMult(uVar36,0x3f0000003f000000,2,0x20);
                for (iVar14 = 0; iVar16 = System.String::get_Length(pSVar11,(void *)0x0),
                    iVar14 < iVar16; iVar14 = iVar14 + 1) {
                  if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  iVar24 = iStack_104 + iVar14;
                  uVar10 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  uVar15 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar21 = *(undefined4 *)(iVar16 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  uVar15 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar28 = FloatVectorAdd(uVar36,CONCAT44(uVar21,uVar21),2);
                  UVar1 = (UnityEngine_Vector2)
                          FloatVectorSub(CONCAT44(extraout_s1_21,*(undefined4 *)(iVar16 + 0x20)),
                                         uVar29,2,0x20);
                  uStack_cc = 0;
                  uStack_d0 = 0;
                  UnityEngine.Vector2::_ctor
                            (UVar1,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),&uStack_d0);
                  iVar16 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar16 + 0x1c) = uStack_d0;
                  *(undefined4 *)(iVar16 + 0x20) = uStack_cc;
                  *(undefined1 *)(iVar16 + 100) = 1;
                  if (*(char *)(iVar16 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar16 + 0x6c) = 1;
                  }
                }
                iVar14 = System.String::get_Length(pSVar11,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStack_104 = iStack_104 + iVar14;
              }
            }
            else if (iVar8 == 2) {
              iStack_f0 = 0;
              iVar8 = 0;
              while( true ) {
                func_0x00e97d5c(&uStack_68,0x17,__this_10);
                iVar14 = (*(code *)*puStack_64)(uStack_68);
                if (iVar14 <= iVar8) break;
                func_0x00e97d5c(&uStack_68,0x15,__this_10);
                uVar10 = (*(code *)*puStack_64)(uStack_68,iVar8);
                pSVar11 = (System_String *)func_0x000e9ad4(uVar10,*(undefined4 *)puVar3);
                if (pFVar7->m_Font == (FrFont *)0x0) goto LAB_000f1012;
                FrFont::GetTextWidth
                          (pFVar7->m_Font,pSVar11,CharacterSpacing,
                           (void *)pFVar7->m_CharacterSpacing);
                uStack_a8._0_4_ = method_00->m_XMin;
                uStack_a8._4_4_ = method_00->m_YMin;
                uStack_a0._0_4_ = (pFVar7->m_Rect).m_Width;
                uStack_a0._4_4_ = (pFVar7->m_Rect).m_Height;
                uVar36 = FloatVectorMult(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_s1_15,pFVar7->m_zoom),2,0x20);
                __this_03.m_YMin = (float)extraout_s1_15;
                __this_03.m_XMin = pFVar7->m_zoom;
                __this_03.m_Width = (float)extraout_s2_04;
                __this_03.m_Height = extraout_s3_13;
                UnityEngine.Rect::get_width(__this_03,&uStack_a8);
                if (pSVar11 == (System_String *)0x0) goto LAB_000f101e;
                uVar36 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar36,2,0x20);
                for (iVar14 = 0; iVar16 = System.String::get_Length(pSVar11,(void *)0x0),
                    iVar14 < iVar16; iVar14 = iVar14 + 1) {
                  if (__this_09 == (System_Collections_ArrayList *)0x0) goto LAB_000f1012;
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  iVar24 = iStack_f0 + iVar14;
                  uVar10 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  uVar15 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uVar21 = *(undefined4 *)(iVar16 + 0x1c);
                  func_0x00e97d5c(&uStack_68,0x15,__this_09);
                  uVar15 = (*(code *)*puStack_64)(uStack_68,iVar24);
                  iVar16 = func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  FloatVectorAdd(uVar36,CONCAT44(uVar21,uVar21),2);
                  func_0x000ee34c(uVar15,*(undefined4 *)puVar4);
                  uStack_d4 = 0;
                  uStack_d8 = 0;
                  UVar1.y = extraout_s1_16;
                  UVar1.x = extraout_s0_03;
                  UnityEngine.Vector2::_ctor(UVar1,x,y,&uStack_d8);
                  iVar16 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                  if (iVar16 == 0) goto LAB_000f1012;
                  iVar16 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                  *(undefined4 *)(iVar16 + 0x1c) = uStack_d8;
                  *(undefined4 *)(iVar16 + 0x20) = uStack_d4;
                  *(undefined1 *)(iVar16 + 100) = 1;
                  if (*(char *)(iVar16 + 0x6d) != '\0') {
                    *(undefined1 *)(iVar16 + 0x6c) = 1;
                  }
                }
                iVar14 = System.String::get_Length(pSVar11,(void *)0x0);
                iVar8 = iVar8 + 1;
                iStack_f0 = iStack_f0 + iVar14;
              }
            }
            if (__this_09 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_68,0x17,__this_09);
              uVar10 = (*(code *)*puStack_64)(uStack_68);
              uVar15 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar15);
              pvVar12 = (void *)func_0x00e860a0(uVar15,uVar10);
              pFVar7->m_SpriteSet = pvVar12;
              puVar6 = PTR_DAT_0127d8b0;
              iVar8 = 4;
              do {
                func_0x00e97d5c(&uStack_68,0x17,__this_09);
                iVar14 = (*(code *)*puStack_64)(uStack_68);
                uVar20 = iVar8 - 4;
                if (iVar14 <= (int)uVar20) {
                  return;
                }
                piVar25 = pFVar7->m_SpriteSet;
                uVar36 = func_0x00e919f4(*(undefined4 *)puVar6);
                __this_13 = (UISpriteSet *)uVar36;
                UISpriteSet::_ctor(__this_13,(void *)((ulonglong)uVar36 >> 0x20));
                if (piVar25 == (int *)0x0) {
LAB_000f0ff8:
                  func_0x00e899f0();
                  return;
                }
                if ((uint)piVar25[3] <= uVar20) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((__this_13 != (UISpriteSet *)0x0) &&
                   (iVar14 = func_0x00e87760(*(undefined4 *)(*piVar25 + 0x18),__this_13->klass),
                   iVar14 == 0)) goto LAB_000f1016;
                piVar25[iVar8] = (int)__this_13;
                pvVar12 = pFVar7->m_SpriteSet;
                if (pvVar12 == (void *)0x0) goto LAB_000f0ff8;
                if (*(uint *)((int)pvVar12 + 0xc) <= uVar20) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar14 = *(int *)((int)pvVar12 + iVar8 * 4);
                if (iVar14 == 0) goto LAB_000f0ff8;
                iVar14 = *(int *)(iVar14 + 8);
                func_0x00e97d5c(&uStack_68,0x15,__this_09);
                uVar10 = (*(code *)*puStack_64)(uStack_68,uVar20);
                if (iVar14 == 0) goto LAB_000f0ff8;
                uVar10 = func_0x000ee34c(uVar10,*(undefined4 *)puVar4);
                func_0x00e97d5c(&uStack_68,0x1e,iVar14);
                (*(code *)*puStack_64)(uStack_68,uVar10);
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



// void UITextButton__SetTextAlignment (UITextButton_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x9b25c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetTextAlignment(UITextButton *__this,int type,void *method)

{
  FrUIText *pFVar1;
  undefined8 uVar2;
  
  pFVar1 = __this->m_Text;
  if (pFVar1 == (FrUIText *)0x0) {
    uVar2 = func_0x00e899f0();
    type = (int)((ulonglong)uVar2 >> 0x20);
    pFVar1 = (FrUIText *)uVar2;
  }
  pFVar1->m_AlignStyle = type;
  return;
}



// void UITextButton__Draw (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x9b274

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::Draw(UITextButton *__this,void *method)

{
  UnityEngine_Color clr;
  FrUIText *__this_00;
  UIButtonBase *__this_01;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  UnityEngine_Color *pUVar3;
  UITextButton *pUVar2;
  undefined8 extraout_d0;
  undefined8 extraout_d1;
  undefined8 uVar4;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  UIButtonBase *pUStack_48;
  FrUIText **ppFStack_44;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  UITextButton *pUStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  UITextButton *pUStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  UIButtonBase::Draw((UIButtonBase *)__this,(void *)0x0);
  pUVar2 = __this;
  if (__this->m_State == 0) {
    __this_00 = __this->m_Text;
    if (__this_00 == (FrUIText *)0x0) goto LAB_0009f2ce;
    pUVar3 = &__this->m_NormalColor;
LAB_0009f2a2:
    pUVar2 = (UITextButton *)pUVar3->a;
    uStack_1c = 0;
    clr.b = (float)(int)extraout_d1;
    clr.a = (float)(int)((ulonglong)extraout_d1 >> 0x20);
    clr.r = (float)(int)extraout_d0;
    clr.g = (float)(int)((ulonglong)extraout_d0 >> 0x20);
    pUStack_20 = pUVar2;
    FrUIText::SetColor(__this_00,clr,(void *)pUVar3->r);
  }
  else if (__this->m_State == 1) {
    __this_00 = __this->m_Text;
    if (__this_00 == (FrUIText *)0x0) goto LAB_0009f2ce;
    pUVar3 = &__this->m_PressedColor;
    goto LAB_0009f2a2;
  }
  if (__this->m_Text != (FrUIText *)0x0) {
    func_0x00e97d5c(&uStack_18,5);
    (*(code *)*uStack_14)(uStack_18);
    return;
  }
LAB_0009f2ce:
  __this_01 = (UIButtonBase *)func_0x00e899f0();
  uStack_24 = 0x9f2d3;
  pUStack_2c = pUVar2;
  iStack_28 = (int)register0x00000054 + -8;
  UIButtonBase::Destory(__this_01,(void *)0x0);
  if (__this_01[1].monitor != (void *)0x0) {
    func_0x00e97d5c(&uStack_34,7);
    (*(code *)*puStack_30)(uStack_34);
    return;
  }
  uVar4 = func_0x00e899f0();
  pUStack_48 = __this_01;
  ppFStack_44 = &__this->m_Text;
  if (cRam0141c80c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c80c = '\x01';
  }
  if (*(int *)((int)uVar4 + 8) != 0) {
    func_0x00e97d9c(&uStack_50,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_4c)(uStack_50,(int)((ulonglong)uVar4 >> 0x20));
    return;
  }
  uVar4 = func_0x00e899f0();
  if (cRam0141c810 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c810 = '\x01';
  }
  if (*(int *)((int)uVar4 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_7c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_78)
            (uVar1,uStack_7c,(int)((ulonglong)uVar4 >> 0x20),extraout_r2,extraout_r3,uStack_50,
             puStack_78);
  return;
}



// void UITextButton__Destory (UITextButton_o* __this, const MethodInfo* method);
// RVA 0x9b2d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::Destory(UITextButton *__this,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  UITextButton *pUStack_28;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIButtonBase::Destory((UIButtonBase *)__this,(void *)0x0);
  if (__this->m_Text != (FrUIText *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
    return;
  }
  uVar2 = func_0x00e899f0();
  pUStack_28 = __this;
  if (cRam0141c80c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c80c = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) != 0) {
    func_0x00e97d9c(&uStack_30,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_2c)(uStack_30,(int)((ulonglong)uVar2 >> 0x20));
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c810 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c810 = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_5c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_58)
            (uVar1,uStack_5c,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_30,
             puStack_58);
  return;
}



// void UITextButton__DrawSprite (UITextButton_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x9b300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::DrawSprite(UITextButton *__this,UISpriteX *sprite,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141c80c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c80c = '\x01';
  }
  if (__this->m_Parent != (void *)0x0) {
    func_0x00e97d9c(&uStack_1c,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_18)(uStack_1c,sprite);
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141c810 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c810 = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_48,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_44)
            (uVar1,uStack_48,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_1c,
             puStack_44);
  return;
}



// void UITextButton__SendEvent (UITextButton_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x9b360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SendEvent
               (UITextButton *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  float extraout_s0;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c810 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c810 = '\x01';
    wparam = extraout_s0;
  }
  if (__this->m_Parent == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(wparam,&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_28)(uVar1,uStack_2c,control,command,method,in_stack_00000000,puStack_28);
  return;
}



// void UITextButton__Add (UITextButton_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x9b3e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::Add(UITextButton *__this,UIControl *control,void *method)

{
  return;
}



// void UITextButton__set_Rect (UITextButton_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x9b3e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::set_Rect(UITextButton *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Vector2 position;
  UnityEngine_Vector2 position_00;
  UnityEngine_Vector2 size;
  UnityEngine_Vector2 size_00;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect value_00;
  UnityEngine_Vector2 UVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  UIButtonBase *__this_09;
  void *method_00;
  FrUIText *__this_10;
  undefined4 extraout_s0;
  float fVar2;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s2_06;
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
  float extraout_s3_07;
  float extraout_s3_08;
  float left;
  float top;
  float width;
  float height;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  void *apvStack_50 [4];
  
  uStack_54 = 0;
  pvStack_58 = (void *)0x0;
  apvStack_50[0] = method;
  UIClickButton::set_Rect((UIClickButton *)__this,value,method);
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
  uVar4 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,0x20);
  uVar3 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f0000003f000000,2,0x20);
  UVar1 = (UnityEngine_Vector2)FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar4,2);
  uVar3 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar3,2);
  UnityEngine.Vector2::_ctor(UVar1,(float)uVar3,(float)((ulonglong)uVar3 >> 0x20),&pvStack_58);
  UVar1.y = extraout_s1_03;
  UVar1.x = extraout_s0_00;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,0,UVar1,pvStack_58);
  position.y = extraout_s1_04;
  position.x = extraout_s0_01;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,1,position,pvStack_58);
  position_00.y = extraout_s1_05;
  position_00.x = extraout_s0_02;
  UIControlVisible::SetSpritePosition((UIControlVisible *)__this,2,position_00,pvStack_58);
  __this_10 = __this->m_Text;
  __this_04.m_YMin = (float)extraout_s1_06;
  __this_04.m_XMin = (float)extraout_s0_03;
  __this_04.m_Width = (float)extraout_s2_03;
  __this_04.m_Height = extraout_s3_03;
  UnityEngine.Rect::get_x(__this_04,apvStack_50);
  fVar2 = (__this->m_offset).x;
  FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),CONCAT44(extraout_s1_07,fVar2),2);
  __this_05.m_YMin = (float)extraout_s1_07;
  __this_05.m_XMin = fVar2;
  __this_05.m_Width = (float)extraout_s2_04;
  __this_05.m_Height = extraout_s3_04;
  UnityEngine.Rect::get_y(__this_05,apvStack_50);
  fVar2 = (__this->m_offset).y;
  FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),CONCAT44(extraout_s1_08,fVar2),2);
  __this_06.m_YMin = (float)extraout_s1_08;
  __this_06.m_XMin = fVar2;
  __this_06.m_Width = (float)extraout_s2_05;
  __this_06.m_Height = extraout_s3_05;
  fVar2 = UnityEngine.Rect::get_width(__this_06,apvStack_50);
  __this_07.m_YMin = (float)extraout_s1_09;
  __this_07.m_XMin = fVar2;
  __this_07.m_Width = (float)extraout_s2_06;
  __this_07.m_Height = extraout_s3_06;
  fVar2 = UnityEngine.Rect::get_height(__this_07,apvStack_50);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_68 = (void *)0x0;
  __this_08.m_YMin = (float)extraout_s1_10;
  __this_08.m_XMin = fVar2;
  __this_08.m_Width = (float)extraout_s2_07;
  __this_08.m_Height = extraout_s3_07;
  UnityEngine.Rect::_ctor(__this_08,left,top,width,height,&pvStack_68);
  if (__this_10 == (FrUIText *)0x0) {
    __this_09 = (UIButtonBase *)func_0x00e899f0();
    size.y = extraout_s1_12;
    size.x = extraout_s0_05;
    UIButtonBase::SetSize(__this_09,0,size,method_00);
    size_00.y = extraout_s1_13;
    size_00.x = extraout_s0_06;
    UIButtonBase::SetSize(__this_09,1,size_00,method_00);
    return;
  }
  value_00.m_YMin = (float)extraout_s1_11;
  value_00.m_XMin = (float)extraout_s0_04;
  value_00.m_Width = (float)extraout_s2_08;
  value_00.m_Height = extraout_s3_08;
  FrUIText::set_Rect(__this_10,value_00,pvStack_68);
  return;
}



// void UITextButton__SetAllSize (UITextButton_o* __this, UnityEngine_Vector2_o size, float zoom, const MethodInfo* method);
// RVA 0x9b538

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetAllSize(UITextButton *__this,UnityEngine_Vector2 size,float zoom,void *method)

{
  UnityEngine_Vector2 size_00;
  
  UIButtonBase::SetSize((UIButtonBase *)__this,0,size,method);
  UIButtonBase::SetSize((UIButtonBase *)__this,1,size_00,method);
  return;
}



// void UITextButton__SetClip (UITextButton_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x9b574

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextButton::SetClip(UITextButton *__this,UnityEngine_Rect clip_rect,void *method)

{
  UnityEngine_Rect clip_rect_00;
  undefined *puVar1;
  UIImage *__this_00;
  undefined4 uVar2;
  FrUIText *__this_01;
  int iVar3;
  undefined8 extraout_d0;
  undefined8 extraout_d1;
  undefined8 uVar4;
  undefined8 uVar5;
  float fStack_44;
  float fStack_40;
  UITextButton *pUStack_3c;
  void *pvStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  UIButtonBase::SetClip((UIButtonBase *)__this,clip_rect,method);
  if (__this->m_Text != (FrUIText *)0x0) {
    uStack_24 = 0;
    clip_rect_00.m_Width = (float)(int)extraout_d1;
    clip_rect_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
    clip_rect_00.m_XMin = (float)(int)extraout_d0;
    clip_rect_00.m_YMin = (float)(int)((ulonglong)extraout_d0 >> 0x20);
    UIControlVisible::SetClip((UIControlVisible *)__this->m_Text,clip_rect_00,method);
    return;
  }
  __this_00 = (UIImage *)func_0x00e899f0();
  uStack_2c = 0x9f5b5;
  pUStack_3c = __this;
  pvStack_34 = method;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141c814 == '\0') {
    uVar2 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar2;
    uVar2 = func_0x00e8e7f8(0x37c);
    *(undefined4 *)PTR_DAT_0127d3cc = uVar2;
    cRam0141c814 = '\x01';
  }
  __this_01 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
  FrUIText::_ctor(__this_01,(void *)0x0);
  __this_00[1].klass = __this_01;
  puVar1 = PTR_DAT_0127d3cc;
  iVar3 = *(int *)PTR_DAT_0127d3cc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uVar4 = **(undefined8 **)(iVar3 + 0x50);
  uVar5 = (*(undefined8 **)(iVar3 + 0x50))[1];
  __this_00[1].monitor = (void *)(int)uVar4;
  __this_00[1].m_Parent = (void *)(int)((ulonglong)uVar4 >> 0x20);
  __this_00[1].m_Id = (int)uVar5;
  __this_00[1].m_Rect.m_XMin = (float)(int)((ulonglong)uVar5 >> 0x20);
  iVar3 = *(int *)(*(int *)puVar1 + 0x50);
  uVar4 = *(undefined8 *)(iVar3 + 0x10);
  uVar5 = *(undefined8 *)(iVar3 + 0x18);
  __this_00[1].m_Rect.m_YMin = (float)(int)uVar4;
  __this_00[1].m_Rect.m_Width = (float)(int)((ulonglong)uVar4 >> 0x20);
  *(undefined8 *)&__this_00[1].m_Rect.m_Height = uVar5;
  UnityEngine.Vector2::get_zero(&fStack_44,(void *)0x0);
  __this_00[1].m_ClipRect.m_XMin = fStack_44;
  __this_00[1].m_ClipRect.m_YMin = fStack_40;
  UIImage::_ctor(__this_00,(void *)0x0);
  return;
}



