// UILabelX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UILabelX___ctor (UILabelX_o* __this, const MethodInfo* method);
// RVA 0xfc730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::_ctor(UILabelX *__this,void *method)

{
  undefined8 uStack_2c;
  undefined8 uStack_24;
  
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_SpriteSet = (void *)0x0;
  __this->m_Font = (UIFontInfo *)0x0;
  UnityEngine.Color::get_white(&uStack_2c,(void *)0x0);
  (__this->m_Color).r = (float)(undefined4)uStack_2c;
  (__this->m_Color).g = (float)uStack_2c._4_4_;
  (__this->m_Color).b = (float)(undefined4)uStack_24;
  (__this->m_Color).a = (float)uStack_24._4_4_;
  __this->m_CharacterSpacing = 0.0;
  __this->m_LineSpacing = 0.0;
  __this->m_Text = (void *)0x0;
  return;
}



// void UILabelX__SetFont (UILabelX_o* __this, UIFontInfo_o* font, const MethodInfo* method);
// RVA 0xfc770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::SetFont(UILabelX *__this,UIFontInfo *font,void *method)

{
  float fVar1;
  undefined *puVar2;
  ushort ch;
  undefined4 uVar3;
  System_String *pSVar4;
  int iVar5;
  System_Collections_ArrayList *__this_00;
  float extraout_r0;
  int iVar6;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  UISpriteX *__this_01;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float fVar7;
  void *pvVar8;
  void *method_00;
  UIFontInfo *pUVar9;
  float fVar10;
  void *method_01;
  UnityEngine_Rect *method_02;
  undefined4 uVar11;
  uint uVar12;
  bool bVar13;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  UnityEngine_Rect UVar18;
  undefined1 extraout_var_06 [12];
  undefined1 auVar19 [16];
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  UIFontInfo UStack_78;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  __this->m_Font = font;
  if (cRam0141ce64 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar3;
    cRam0141ce64 = '\x01';
  }
  __this->m_SpriteSet = (void *)0x0;
  bVar13 = __this->m_Font != (UIFontInfo *)0x0;
  pSVar4 = (System_String *)0x0;
  if (bVar13) {
    pSVar4 = __this->m_Text;
  }
  if ((bVar13 && pSVar4 != (System_String *)0x0) &&
     (iVar5 = System.String::get_Length(pSVar4,(void *)0x0), 0 < iVar5)) {
    __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    auVar14._12_4_ = 0;
    auVar14._0_12_ = extraout_var;
    auVar14 = auVar14 << 0x20;
    System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
    if (__this->m_Font != (UIFontInfo *)0x0) {
      method_02 = &__this->m_Rect;
      UVar18._4_12_ = auVar14._4_12_;
      UVar18.m_XMin = __this->m_Font->m_Height;
      uVar20 = FloatVectorAdd(UVar18._0_8_,0,2);
      UnityEngine.Rect::get_height(UVar18,method_02);
      puVar2 = PTR_DAT_0127d8b4;
      auVar19._8_8_ = extraout_var_00._4_8_;
      auVar19._4_4_ = extraout_r0;
      auVar19._0_4_ = extraout_r0;
      if (extraout_r0 < (float)uVar20) {
        return;
      }
      pSVar4 = __this->m_Text;
      if (pSVar4 != (System_String *)0x0) {
        uVar21 = 0;
        uVar20 = 0;
        iVar5 = 0;
        do {
          iVar6 = System.String::get_Length(pSVar4,(void *)0x0);
          if (iVar6 <= iVar5) {
LAB_00100a70:
            if (__this_00 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_58,0x17,__this_00);
              uVar3 = (*(code *)*puStack_54)(uStack_58);
              uVar11 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar11);
              pvVar8 = (void *)func_0x00e860a0(uVar11,uVar3);
              __this->m_SpriteSet = pvVar8;
              uVar12 = 0;
              goto LAB_00100ad6;
            }
            break;
          }
          if (__this->m_Text == (System_String *)0x0) break;
          ch = System.String::get_Chars(__this->m_Text,iVar5,(void *)0x0);
          pvVar8 = (void *)(uint)ch;
          if ((pvVar8 == (void *)0xa) || (pvVar8 == (void *)0xd)) {
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            auVar15._12_4_ = auVar19._12_4_;
            auVar15._0_8_ = auVar19._0_8_;
            auVar15._8_4_ = __this->m_Font->m_Height;
            __this_02._4_12_ = auVar15._4_12_;
            __this_02.m_XMin = __this->m_LineSpacing;
            uVar21 = FloatVectorAdd(auVar15._8_8_,__this_02._0_8_,2);
            uVar20 = FloatVectorAdd(uVar20,uVar21,2);
            uVar21 = FloatVectorAdd(auVar15._8_8_,uVar20,2);
            UnityEngine.Rect::get_height(__this_02,method_02);
            auVar19._8_8_ = extraout_var_01._4_8_;
            auVar19._4_4_ = extraout_r0_00;
            auVar19._0_4_ = extraout_r0_00;
            if (extraout_r0_00 < (float)uVar21) goto LAB_00100a70;
            uVar21 = 0;
          }
          else {
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            __this_03.m_XMin = UIFontInfo::GetWidth(__this->m_Font,ch,method_01);
            __this_03.m_YMin = (float)extraout_var_02._0_4_;
            __this_03.m_Width = (float)extraout_var_02._4_4_;
            __this_03.m_Height = (float)extraout_var_02._8_4_;
            uVar22 = CONCAT44(extraout_r0_01,extraout_r0_01);
            uVar23 = FloatVectorAdd(uVar21,uVar22,2);
            UnityEngine.Rect::get_width(__this_03,method_02);
            if (extraout_r0_02 < (float)uVar23) goto LAB_00100a70;
            __this_01 = (UISpriteX *)func_0x00e919f4(*(undefined4 *)puVar2);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            __this_04.m_XMin = extraout_s0;
            UISpriteX::_ctor(__this_01,method_00);
            if (__this_01 == (UISpriteX *)0x0) break;
            __this_01->m_bLoadMateMode = false;
            __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,method_02);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            UnityEngine.Rect::get_y(__this_05,method_02);
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            auVar16._0_4_ = __this->m_Font->m_Height;
            auVar16._4_12_ = extraout_var_05;
            uVar23 = FloatVectorAdd(uVar21,CONCAT44(extraout_r0_03,extraout_r0_03),2);
            fStack_5c = 0.0;
            uVar25 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            UStack_78.m_Width = (void *)0x0;
            uVar26 = FloatVectorMult(auVar16._0_8_,0x3f0000003f000000,2,0x20);
            uVar24 = FloatVectorAdd(uVar20,CONCAT44(extraout_r0_04,extraout_r0_04),2);
            auVar17._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar25,uVar23,2);
            auVar17._8_8_ = FloatVectorAdd(uVar24,uVar26,2);
            UnityEngine.Vector2::_ctor
                      (auVar17._0_8_,(float)auVar17._8_8_,(float)((ulonglong)auVar17._8_8_ >> 0x20),
                       &UStack_78.m_Width);
            (__this_01->m_Position).x = (float)UStack_78.m_Width;
            (__this_01->m_Position).y = fStack_5c;
            __this_01->m_UpdateVertices = true;
            if (__this_01->m_Clip != false) {
              __this_01->m_UpdateUV = true;
            }
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            UStack_78.m_Height = 0.0;
            UStack_78.m_UVRect = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar17._0_8_,auVar17._8_4_,auVar17._12_4_,&UStack_78.m_UVRect);
            (__this_01->m_Size).x = (float)UStack_78.m_UVRect;
            (__this_01->m_Size).y = UStack_78.m_Height;
            __this_01->m_UpdateVertices = true;
            if (__this_01->m_Clip != false) {
              __this_01->m_UpdateUV = true;
            }
            pUVar9 = __this->m_Font;
            if (pUVar9 == (UIFontInfo *)0x0) break;
            __this_01->m_Material = pUVar9->m_Material;
            __this_01->m_UpdateUV = true;
            UVar18 = UIFontInfo::GetUVRect(&UStack_78,(ushort)pUVar9,pvVar8);
            (__this_01->m_TextureRect).m_XMin = (float)UStack_78.klass;
            (__this_01->m_TextureRect).m_YMin = (float)UStack_78.monitor;
            (__this_01->m_TextureRect).m_Width = (float)UStack_78.m_Material;
            (__this_01->m_TextureRect).m_Height = (float)UStack_78.m_Conf;
            __this_01->m_UpdateUV = true;
            fVar1 = (__this->m_Color).a;
            fVar7 = (__this->m_Color).r;
            fVar10 = (__this->m_Color).g;
            (__this_01->m_Color).b = (__this->m_Color).b;
            (__this_01->m_Color).a = fVar1;
            (__this_01->m_Color).r = fVar7;
            (__this_01->m_Color).g = fVar10;
            if (__this->m_Clip != false) {
              UISpriteX::SetClip(__this_01,UVar18,(void *)(__this->m_ClipRect).m_XMin);
            }
            if (__this_00 == (System_Collections_ArrayList *)0x0) break;
            func_0x00e97d5c(&uStack_58,0x1e);
            (*(code *)*puStack_54)(uStack_58,__this_01);
            auVar19._0_4_ = __this->m_CharacterSpacing;
            auVar19._4_12_ = extraout_var_06;
            uVar22 = FloatVectorAdd(uVar22,auVar19._0_8_,2);
            uVar21 = FloatVectorAdd(uVar21,uVar22,2);
          }
          pSVar4 = __this->m_Text;
          iVar5 = iVar5 + 1;
        } while (pSVar4 != (System_String *)0x0);
      }
    }
LAB_00100b22:
    func_0x00e899f0();
  }
  return;
LAB_00100ad6:
  func_0x00e97d5c(&uStack_58,0x17,__this_00);
  iVar5 = (*(code *)*puStack_54)(uStack_58);
  if (iVar5 <= (int)uVar12) {
    return;
  }
  pvVar8 = __this->m_SpriteSet;
  if (pvVar8 == (void *)0x0) goto LAB_00100b22;
  if (*(uint *)((int)pvVar8 + 0xc) <= uVar12) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)((int)pvVar8 + uVar12 * 4 + 0x10);
  if (iVar5 == 0) goto LAB_00100b22;
  iVar5 = *(int *)(iVar5 + 8);
  func_0x00e97d5c(&uStack_58,0x15,__this_00);
  uVar3 = (*(code *)*puStack_54)(uStack_58,uVar12);
  if (iVar5 == 0) goto LAB_00100b22;
  uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
  func_0x00e97d5c(&uStack_58,0x1e,iVar5);
  (*(code *)*puStack_54)(uStack_58,uVar3);
  uVar12 = uVar12 + 1;
  goto LAB_00100ad6;
}



// void UILabelX__UpdateText (UILabelX_o* __this, const MethodInfo* method);
// RVA 0xfc778

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::UpdateText(UILabelX *__this,void *method)

{
  float fVar1;
  undefined *puVar2;
  ushort ch;
  undefined4 uVar3;
  System_String *pSVar4;
  int iVar5;
  System_Collections_ArrayList *__this_00;
  float extraout_r0;
  int iVar6;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  UISpriteX *__this_01;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float fVar7;
  void *pvVar8;
  void *method_00;
  UIFontInfo *pUVar9;
  float fVar10;
  void *method_01;
  UnityEngine_Rect *method_02;
  undefined4 uVar11;
  uint uVar12;
  bool bVar13;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  UnityEngine_Rect UVar18;
  undefined1 extraout_var_06 [12];
  undefined1 auVar19 [16];
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  UIFontInfo UStack_78;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  if (cRam0141ce64 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar3;
    cRam0141ce64 = '\x01';
  }
  __this->m_SpriteSet = (void *)0x0;
  bVar13 = __this->m_Font != (UIFontInfo *)0x0;
  pSVar4 = (System_String *)0x0;
  if (bVar13) {
    pSVar4 = __this->m_Text;
  }
  if ((bVar13 && pSVar4 != (System_String *)0x0) &&
     (iVar5 = System.String::get_Length(pSVar4,(void *)0x0), 0 < iVar5)) {
    __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    auVar14._12_4_ = 0;
    auVar14._0_12_ = extraout_var;
    auVar14 = auVar14 << 0x20;
    System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
    if (__this->m_Font != (UIFontInfo *)0x0) {
      method_02 = &__this->m_Rect;
      UVar18._4_12_ = auVar14._4_12_;
      UVar18.m_XMin = __this->m_Font->m_Height;
      uVar20 = FloatVectorAdd(UVar18._0_8_,0,2);
      UnityEngine.Rect::get_height(UVar18,method_02);
      puVar2 = PTR_DAT_0127d8b4;
      auVar19._8_8_ = extraout_var_00._4_8_;
      auVar19._4_4_ = extraout_r0;
      auVar19._0_4_ = extraout_r0;
      if (extraout_r0 < (float)uVar20) {
        return;
      }
      pSVar4 = __this->m_Text;
      if (pSVar4 != (System_String *)0x0) {
        uVar21 = 0;
        uVar20 = 0;
        iVar5 = 0;
        do {
          iVar6 = System.String::get_Length(pSVar4,(void *)0x0);
          if (iVar6 <= iVar5) {
LAB_00100a70:
            if (__this_00 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_58,0x17,__this_00);
              uVar3 = (*(code *)*puStack_54)(uStack_58);
              uVar11 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar11);
              pvVar8 = (void *)func_0x00e860a0(uVar11,uVar3);
              __this->m_SpriteSet = pvVar8;
              uVar12 = 0;
              goto LAB_00100ad6;
            }
            break;
          }
          if (__this->m_Text == (System_String *)0x0) break;
          ch = System.String::get_Chars(__this->m_Text,iVar5,(void *)0x0);
          pvVar8 = (void *)(uint)ch;
          if ((pvVar8 == (void *)0xa) || (pvVar8 == (void *)0xd)) {
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            auVar15._12_4_ = auVar19._12_4_;
            auVar15._0_8_ = auVar19._0_8_;
            auVar15._8_4_ = __this->m_Font->m_Height;
            __this_02._4_12_ = auVar15._4_12_;
            __this_02.m_XMin = __this->m_LineSpacing;
            uVar21 = FloatVectorAdd(auVar15._8_8_,__this_02._0_8_,2);
            uVar20 = FloatVectorAdd(uVar20,uVar21,2);
            uVar21 = FloatVectorAdd(auVar15._8_8_,uVar20,2);
            UnityEngine.Rect::get_height(__this_02,method_02);
            auVar19._8_8_ = extraout_var_01._4_8_;
            auVar19._4_4_ = extraout_r0_00;
            auVar19._0_4_ = extraout_r0_00;
            if (extraout_r0_00 < (float)uVar21) goto LAB_00100a70;
            uVar21 = 0;
          }
          else {
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            __this_03.m_XMin = UIFontInfo::GetWidth(__this->m_Font,ch,method_01);
            __this_03.m_YMin = (float)extraout_var_02._0_4_;
            __this_03.m_Width = (float)extraout_var_02._4_4_;
            __this_03.m_Height = (float)extraout_var_02._8_4_;
            uVar22 = CONCAT44(extraout_r0_01,extraout_r0_01);
            uVar23 = FloatVectorAdd(uVar21,uVar22,2);
            UnityEngine.Rect::get_width(__this_03,method_02);
            if (extraout_r0_02 < (float)uVar23) goto LAB_00100a70;
            __this_01 = (UISpriteX *)func_0x00e919f4(*(undefined4 *)puVar2);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            __this_04.m_XMin = extraout_s0;
            UISpriteX::_ctor(__this_01,method_00);
            if (__this_01 == (UISpriteX *)0x0) break;
            __this_01->m_bLoadMateMode = false;
            __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,method_02);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            UnityEngine.Rect::get_y(__this_05,method_02);
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            auVar16._0_4_ = __this->m_Font->m_Height;
            auVar16._4_12_ = extraout_var_05;
            uVar23 = FloatVectorAdd(uVar21,CONCAT44(extraout_r0_03,extraout_r0_03),2);
            fStack_5c = 0.0;
            uVar25 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            UStack_78.m_Width = (void *)0x0;
            uVar26 = FloatVectorMult(auVar16._0_8_,0x3f0000003f000000,2,0x20);
            uVar24 = FloatVectorAdd(uVar20,CONCAT44(extraout_r0_04,extraout_r0_04),2);
            auVar17._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar25,uVar23,2);
            auVar17._8_8_ = FloatVectorAdd(uVar24,uVar26,2);
            UnityEngine.Vector2::_ctor
                      (auVar17._0_8_,(float)auVar17._8_8_,(float)((ulonglong)auVar17._8_8_ >> 0x20),
                       &UStack_78.m_Width);
            (__this_01->m_Position).x = (float)UStack_78.m_Width;
            (__this_01->m_Position).y = fStack_5c;
            __this_01->m_UpdateVertices = true;
            if (__this_01->m_Clip != false) {
              __this_01->m_UpdateUV = true;
            }
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            UStack_78.m_Height = 0.0;
            UStack_78.m_UVRect = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar17._0_8_,auVar17._8_4_,auVar17._12_4_,&UStack_78.m_UVRect);
            (__this_01->m_Size).x = (float)UStack_78.m_UVRect;
            (__this_01->m_Size).y = UStack_78.m_Height;
            __this_01->m_UpdateVertices = true;
            if (__this_01->m_Clip != false) {
              __this_01->m_UpdateUV = true;
            }
            pUVar9 = __this->m_Font;
            if (pUVar9 == (UIFontInfo *)0x0) break;
            __this_01->m_Material = pUVar9->m_Material;
            __this_01->m_UpdateUV = true;
            UVar18 = UIFontInfo::GetUVRect(&UStack_78,(ushort)pUVar9,pvVar8);
            (__this_01->m_TextureRect).m_XMin = (float)UStack_78.klass;
            (__this_01->m_TextureRect).m_YMin = (float)UStack_78.monitor;
            (__this_01->m_TextureRect).m_Width = (float)UStack_78.m_Material;
            (__this_01->m_TextureRect).m_Height = (float)UStack_78.m_Conf;
            __this_01->m_UpdateUV = true;
            fVar1 = (__this->m_Color).a;
            fVar7 = (__this->m_Color).r;
            fVar10 = (__this->m_Color).g;
            (__this_01->m_Color).b = (__this->m_Color).b;
            (__this_01->m_Color).a = fVar1;
            (__this_01->m_Color).r = fVar7;
            (__this_01->m_Color).g = fVar10;
            if (__this->m_Clip != false) {
              UISpriteX::SetClip(__this_01,UVar18,(void *)(__this->m_ClipRect).m_XMin);
            }
            if (__this_00 == (System_Collections_ArrayList *)0x0) break;
            func_0x00e97d5c(&uStack_58,0x1e);
            (*(code *)*puStack_54)(uStack_58,__this_01);
            auVar19._0_4_ = __this->m_CharacterSpacing;
            auVar19._4_12_ = extraout_var_06;
            uVar22 = FloatVectorAdd(uVar22,auVar19._0_8_,2);
            uVar21 = FloatVectorAdd(uVar21,uVar22,2);
          }
          pSVar4 = __this->m_Text;
          iVar5 = iVar5 + 1;
        } while (pSVar4 != (System_String *)0x0);
      }
    }
LAB_00100b22:
    func_0x00e899f0();
  }
  return;
LAB_00100ad6:
  func_0x00e97d5c(&uStack_58,0x17,__this_00);
  iVar5 = (*(code *)*puStack_54)(uStack_58);
  if (iVar5 <= (int)uVar12) {
    return;
  }
  pvVar8 = __this->m_SpriteSet;
  if (pvVar8 == (void *)0x0) goto LAB_00100b22;
  if (*(uint *)((int)pvVar8 + 0xc) <= uVar12) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)((int)pvVar8 + uVar12 * 4 + 0x10);
  if (iVar5 == 0) goto LAB_00100b22;
  iVar5 = *(int *)(iVar5 + 8);
  func_0x00e97d5c(&uStack_58,0x15,__this_00);
  uVar3 = (*(code *)*puStack_54)(uStack_58,uVar12);
  if (iVar5 == 0) goto LAB_00100b22;
  uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
  func_0x00e97d5c(&uStack_58,0x1e,iVar5);
  (*(code *)*puStack_54)(uStack_58,uVar3);
  uVar12 = uVar12 + 1;
  goto LAB_00100ad6;
}



// void UILabelX__SetColor (UILabelX_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xfcb3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::SetColor(UILabelX *__this,UnityEngine_Color color,void *method)

{
  void *pvVar1;
  float in_r2;
  float in_r3;
  int index;
  float in_stack_00000000;
  
  (__this->m_Color).r = (float)method;
  (__this->m_Color).g = in_r2;
  (__this->m_Color).b = in_r3;
  (__this->m_Color).a = in_stack_00000000;
  pvVar1 = __this->m_SpriteSet;
  if (pvVar1 != (void *)0x0) {
    index = 0;
    do {
      if (*(int *)((int)pvVar1 + 0xc) <= index) {
        return;
      }
      UIControlVisible::SetSpriteColor((UIControlVisible *)__this,index,color,method);
      pvVar1 = __this->m_SpriteSet;
      index = index + 1;
    } while (pvVar1 != (void *)0x0);
    func_0x00e899f0();
  }
  return;
}



// void UILabelX__SetCharacterSpacing (UILabelX_o* __this, float character_spacing, const MethodInfo* method);
// RVA 0xfcb8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::SetCharacterSpacing(UILabelX *__this,float character_spacing,void *method)

{
  float fVar1;
  undefined *puVar2;
  ushort ch;
  undefined4 uVar3;
  System_String *pSVar4;
  int iVar5;
  System_Collections_ArrayList *__this_00;
  float extraout_r0;
  int iVar6;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  UISpriteX *__this_01;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float fVar7;
  void *pvVar8;
  void *method_00;
  UIFontInfo *pUVar9;
  float fVar10;
  void *method_01;
  UnityEngine_Rect *method_02;
  undefined4 uVar11;
  uint uVar12;
  bool bVar13;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  float extraout_s0;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  UnityEngine_Rect UVar18;
  undefined1 extraout_var_06 [12];
  undefined1 auVar19 [16];
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  UIFontInfo UStack_78;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  __this->m_CharacterSpacing = (float)method;
  if (cRam0141ce64 == '\0') {
    uVar3 = func_0x00e8e7f8(character_spacing,0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar3;
    cRam0141ce64 = '\x01';
  }
  __this->m_SpriteSet = (void *)0x0;
  bVar13 = __this->m_Font != (UIFontInfo *)0x0;
  pSVar4 = (System_String *)0x0;
  if (bVar13) {
    pSVar4 = __this->m_Text;
  }
  if ((bVar13 && pSVar4 != (System_String *)0x0) &&
     (iVar5 = System.String::get_Length(pSVar4,(void *)0x0), 0 < iVar5)) {
    __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    auVar14._12_4_ = 0;
    auVar14._0_12_ = extraout_var;
    auVar14 = auVar14 << 0x20;
    System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
    if (__this->m_Font != (UIFontInfo *)0x0) {
      method_02 = &__this->m_Rect;
      UVar18._4_12_ = auVar14._4_12_;
      UVar18.m_XMin = __this->m_Font->m_Height;
      uVar20 = FloatVectorAdd(UVar18._0_8_,0,2);
      UnityEngine.Rect::get_height(UVar18,method_02);
      puVar2 = PTR_DAT_0127d8b4;
      auVar19._8_8_ = extraout_var_00._4_8_;
      auVar19._4_4_ = extraout_r0;
      auVar19._0_4_ = extraout_r0;
      if (extraout_r0 < (float)uVar20) {
        return;
      }
      pSVar4 = __this->m_Text;
      if (pSVar4 != (System_String *)0x0) {
        uVar21 = 0;
        uVar20 = 0;
        iVar5 = 0;
        do {
          iVar6 = System.String::get_Length(pSVar4,(void *)0x0);
          if (iVar6 <= iVar5) {
LAB_00100a70:
            if (__this_00 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_58,0x17,__this_00);
              uVar3 = (*(code *)*puStack_54)(uStack_58);
              uVar11 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar11);
              pvVar8 = (void *)func_0x00e860a0(uVar11,uVar3);
              __this->m_SpriteSet = pvVar8;
              uVar12 = 0;
              goto LAB_00100ad6;
            }
            break;
          }
          if (__this->m_Text == (System_String *)0x0) break;
          ch = System.String::get_Chars(__this->m_Text,iVar5,(void *)0x0);
          pvVar8 = (void *)(uint)ch;
          if ((pvVar8 == (void *)0xa) || (pvVar8 == (void *)0xd)) {
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            auVar15._12_4_ = auVar19._12_4_;
            auVar15._0_8_ = auVar19._0_8_;
            auVar15._8_4_ = __this->m_Font->m_Height;
            __this_02._4_12_ = auVar15._4_12_;
            __this_02.m_XMin = __this->m_LineSpacing;
            uVar21 = FloatVectorAdd(auVar15._8_8_,__this_02._0_8_,2);
            uVar20 = FloatVectorAdd(uVar20,uVar21,2);
            uVar21 = FloatVectorAdd(auVar15._8_8_,uVar20,2);
            UnityEngine.Rect::get_height(__this_02,method_02);
            auVar19._8_8_ = extraout_var_01._4_8_;
            auVar19._4_4_ = extraout_r0_00;
            auVar19._0_4_ = extraout_r0_00;
            if (extraout_r0_00 < (float)uVar21) goto LAB_00100a70;
            uVar21 = 0;
          }
          else {
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            __this_03.m_XMin = UIFontInfo::GetWidth(__this->m_Font,ch,method_01);
            __this_03.m_YMin = (float)extraout_var_02._0_4_;
            __this_03.m_Width = (float)extraout_var_02._4_4_;
            __this_03.m_Height = (float)extraout_var_02._8_4_;
            uVar22 = CONCAT44(extraout_r0_01,extraout_r0_01);
            uVar23 = FloatVectorAdd(uVar21,uVar22,2);
            UnityEngine.Rect::get_width(__this_03,method_02);
            if (extraout_r0_02 < (float)uVar23) goto LAB_00100a70;
            __this_01 = (UISpriteX *)func_0x00e919f4(*(undefined4 *)puVar2);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            __this_04.m_XMin = extraout_s0;
            UISpriteX::_ctor(__this_01,method_00);
            if (__this_01 == (UISpriteX *)0x0) break;
            __this_01->m_bLoadMateMode = false;
            __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,method_02);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            UnityEngine.Rect::get_y(__this_05,method_02);
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            auVar16._0_4_ = __this->m_Font->m_Height;
            auVar16._4_12_ = extraout_var_05;
            uVar23 = FloatVectorAdd(uVar21,CONCAT44(extraout_r0_03,extraout_r0_03),2);
            fStack_5c = 0.0;
            uVar25 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            UStack_78.m_Width = (void *)0x0;
            uVar26 = FloatVectorMult(auVar16._0_8_,0x3f0000003f000000,2,0x20);
            uVar24 = FloatVectorAdd(uVar20,CONCAT44(extraout_r0_04,extraout_r0_04),2);
            auVar17._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar25,uVar23,2);
            auVar17._8_8_ = FloatVectorAdd(uVar24,uVar26,2);
            UnityEngine.Vector2::_ctor
                      (auVar17._0_8_,(float)auVar17._8_8_,(float)((ulonglong)auVar17._8_8_ >> 0x20),
                       &UStack_78.m_Width);
            (__this_01->m_Position).x = (float)UStack_78.m_Width;
            (__this_01->m_Position).y = fStack_5c;
            __this_01->m_UpdateVertices = true;
            if (__this_01->m_Clip != false) {
              __this_01->m_UpdateUV = true;
            }
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            UStack_78.m_Height = 0.0;
            UStack_78.m_UVRect = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar17._0_8_,auVar17._8_4_,auVar17._12_4_,&UStack_78.m_UVRect);
            (__this_01->m_Size).x = (float)UStack_78.m_UVRect;
            (__this_01->m_Size).y = UStack_78.m_Height;
            __this_01->m_UpdateVertices = true;
            if (__this_01->m_Clip != false) {
              __this_01->m_UpdateUV = true;
            }
            pUVar9 = __this->m_Font;
            if (pUVar9 == (UIFontInfo *)0x0) break;
            __this_01->m_Material = pUVar9->m_Material;
            __this_01->m_UpdateUV = true;
            UVar18 = UIFontInfo::GetUVRect(&UStack_78,(ushort)pUVar9,pvVar8);
            (__this_01->m_TextureRect).m_XMin = (float)UStack_78.klass;
            (__this_01->m_TextureRect).m_YMin = (float)UStack_78.monitor;
            (__this_01->m_TextureRect).m_Width = (float)UStack_78.m_Material;
            (__this_01->m_TextureRect).m_Height = (float)UStack_78.m_Conf;
            __this_01->m_UpdateUV = true;
            fVar1 = (__this->m_Color).a;
            fVar7 = (__this->m_Color).r;
            fVar10 = (__this->m_Color).g;
            (__this_01->m_Color).b = (__this->m_Color).b;
            (__this_01->m_Color).a = fVar1;
            (__this_01->m_Color).r = fVar7;
            (__this_01->m_Color).g = fVar10;
            if (__this->m_Clip != false) {
              UISpriteX::SetClip(__this_01,UVar18,(void *)(__this->m_ClipRect).m_XMin);
            }
            if (__this_00 == (System_Collections_ArrayList *)0x0) break;
            func_0x00e97d5c(&uStack_58,0x1e);
            (*(code *)*puStack_54)(uStack_58,__this_01);
            auVar19._0_4_ = __this->m_CharacterSpacing;
            auVar19._4_12_ = extraout_var_06;
            uVar22 = FloatVectorAdd(uVar22,auVar19._0_8_,2);
            uVar21 = FloatVectorAdd(uVar21,uVar22,2);
          }
          pSVar4 = __this->m_Text;
          iVar5 = iVar5 + 1;
        } while (pSVar4 != (System_String *)0x0);
      }
    }
LAB_00100b22:
    func_0x00e899f0();
  }
  return;
LAB_00100ad6:
  func_0x00e97d5c(&uStack_58,0x17,__this_00);
  iVar5 = (*(code *)*puStack_54)(uStack_58);
  if (iVar5 <= (int)uVar12) {
    return;
  }
  pvVar8 = __this->m_SpriteSet;
  if (pvVar8 == (void *)0x0) goto LAB_00100b22;
  if (*(uint *)((int)pvVar8 + 0xc) <= uVar12) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)((int)pvVar8 + uVar12 * 4 + 0x10);
  if (iVar5 == 0) goto LAB_00100b22;
  iVar5 = *(int *)(iVar5 + 8);
  func_0x00e97d5c(&uStack_58,0x15,__this_00);
  uVar3 = (*(code *)*puStack_54)(uStack_58,uVar12);
  if (iVar5 == 0) goto LAB_00100b22;
  uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
  func_0x00e97d5c(&uStack_58,0x1e,iVar5);
  (*(code *)*puStack_54)(uStack_58,uVar3);
  uVar12 = uVar12 + 1;
  goto LAB_00100ad6;
}



// void UILabelX__SetLineSpacing (UILabelX_o* __this, float line_spacing, const MethodInfo* method);
// RVA 0xfcb94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::SetLineSpacing(UILabelX *__this,float line_spacing,void *method)

{
  float fVar1;
  undefined *puVar2;
  ushort ch;
  undefined4 uVar3;
  System_String *pSVar4;
  int iVar5;
  System_Collections_ArrayList *__this_00;
  float extraout_r0;
  int iVar6;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  UISpriteX *__this_01;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float fVar7;
  void *pvVar8;
  void *method_00;
  UIFontInfo *pUVar9;
  float fVar10;
  void *method_01;
  UnityEngine_Rect *method_02;
  undefined4 uVar11;
  uint uVar12;
  bool bVar13;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  float extraout_s0;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  UnityEngine_Rect UVar18;
  undefined1 extraout_var_06 [12];
  undefined1 auVar19 [16];
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  UIFontInfo UStack_78;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  __this->m_LineSpacing = (float)method;
  if (cRam0141ce64 == '\0') {
    uVar3 = func_0x00e8e7f8(line_spacing,0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar3;
    cRam0141ce64 = '\x01';
  }
  __this->m_SpriteSet = (void *)0x0;
  bVar13 = __this->m_Font != (UIFontInfo *)0x0;
  pSVar4 = (System_String *)0x0;
  if (bVar13) {
    pSVar4 = __this->m_Text;
  }
  if ((bVar13 && pSVar4 != (System_String *)0x0) &&
     (iVar5 = System.String::get_Length(pSVar4,(void *)0x0), 0 < iVar5)) {
    __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    auVar14._12_4_ = 0;
    auVar14._0_12_ = extraout_var;
    auVar14 = auVar14 << 0x20;
    System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
    if (__this->m_Font != (UIFontInfo *)0x0) {
      method_02 = &__this->m_Rect;
      UVar18._4_12_ = auVar14._4_12_;
      UVar18.m_XMin = __this->m_Font->m_Height;
      uVar20 = FloatVectorAdd(UVar18._0_8_,0,2);
      UnityEngine.Rect::get_height(UVar18,method_02);
      puVar2 = PTR_DAT_0127d8b4;
      auVar19._8_8_ = extraout_var_00._4_8_;
      auVar19._4_4_ = extraout_r0;
      auVar19._0_4_ = extraout_r0;
      if (extraout_r0 < (float)uVar20) {
        return;
      }
      pSVar4 = __this->m_Text;
      if (pSVar4 != (System_String *)0x0) {
        uVar21 = 0;
        uVar20 = 0;
        iVar5 = 0;
        do {
          iVar6 = System.String::get_Length(pSVar4,(void *)0x0);
          if (iVar6 <= iVar5) {
LAB_00100a70:
            if (__this_00 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_58,0x17,__this_00);
              uVar3 = (*(code *)*puStack_54)(uStack_58);
              uVar11 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar11);
              pvVar8 = (void *)func_0x00e860a0(uVar11,uVar3);
              __this->m_SpriteSet = pvVar8;
              uVar12 = 0;
              goto LAB_00100ad6;
            }
            break;
          }
          if (__this->m_Text == (System_String *)0x0) break;
          ch = System.String::get_Chars(__this->m_Text,iVar5,(void *)0x0);
          pvVar8 = (void *)(uint)ch;
          if ((pvVar8 == (void *)0xa) || (pvVar8 == (void *)0xd)) {
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            auVar15._12_4_ = auVar19._12_4_;
            auVar15._0_8_ = auVar19._0_8_;
            auVar15._8_4_ = __this->m_Font->m_Height;
            __this_02._4_12_ = auVar15._4_12_;
            __this_02.m_XMin = __this->m_LineSpacing;
            uVar21 = FloatVectorAdd(auVar15._8_8_,__this_02._0_8_,2);
            uVar20 = FloatVectorAdd(uVar20,uVar21,2);
            uVar21 = FloatVectorAdd(auVar15._8_8_,uVar20,2);
            UnityEngine.Rect::get_height(__this_02,method_02);
            auVar19._8_8_ = extraout_var_01._4_8_;
            auVar19._4_4_ = extraout_r0_00;
            auVar19._0_4_ = extraout_r0_00;
            if (extraout_r0_00 < (float)uVar21) goto LAB_00100a70;
            uVar21 = 0;
          }
          else {
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            __this_03.m_XMin = UIFontInfo::GetWidth(__this->m_Font,ch,method_01);
            __this_03.m_YMin = (float)extraout_var_02._0_4_;
            __this_03.m_Width = (float)extraout_var_02._4_4_;
            __this_03.m_Height = (float)extraout_var_02._8_4_;
            uVar22 = CONCAT44(extraout_r0_01,extraout_r0_01);
            uVar23 = FloatVectorAdd(uVar21,uVar22,2);
            UnityEngine.Rect::get_width(__this_03,method_02);
            if (extraout_r0_02 < (float)uVar23) goto LAB_00100a70;
            __this_01 = (UISpriteX *)func_0x00e919f4(*(undefined4 *)puVar2);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            __this_04.m_XMin = extraout_s0;
            UISpriteX::_ctor(__this_01,method_00);
            if (__this_01 == (UISpriteX *)0x0) break;
            __this_01->m_bLoadMateMode = false;
            __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,method_02);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            UnityEngine.Rect::get_y(__this_05,method_02);
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            auVar16._0_4_ = __this->m_Font->m_Height;
            auVar16._4_12_ = extraout_var_05;
            uVar23 = FloatVectorAdd(uVar21,CONCAT44(extraout_r0_03,extraout_r0_03),2);
            fStack_5c = 0.0;
            uVar25 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            UStack_78.m_Width = (void *)0x0;
            uVar26 = FloatVectorMult(auVar16._0_8_,0x3f0000003f000000,2,0x20);
            uVar24 = FloatVectorAdd(uVar20,CONCAT44(extraout_r0_04,extraout_r0_04),2);
            auVar17._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar25,uVar23,2);
            auVar17._8_8_ = FloatVectorAdd(uVar24,uVar26,2);
            UnityEngine.Vector2::_ctor
                      (auVar17._0_8_,(float)auVar17._8_8_,(float)((ulonglong)auVar17._8_8_ >> 0x20),
                       &UStack_78.m_Width);
            (__this_01->m_Position).x = (float)UStack_78.m_Width;
            (__this_01->m_Position).y = fStack_5c;
            __this_01->m_UpdateVertices = true;
            if (__this_01->m_Clip != false) {
              __this_01->m_UpdateUV = true;
            }
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            UStack_78.m_Height = 0.0;
            UStack_78.m_UVRect = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar17._0_8_,auVar17._8_4_,auVar17._12_4_,&UStack_78.m_UVRect);
            (__this_01->m_Size).x = (float)UStack_78.m_UVRect;
            (__this_01->m_Size).y = UStack_78.m_Height;
            __this_01->m_UpdateVertices = true;
            if (__this_01->m_Clip != false) {
              __this_01->m_UpdateUV = true;
            }
            pUVar9 = __this->m_Font;
            if (pUVar9 == (UIFontInfo *)0x0) break;
            __this_01->m_Material = pUVar9->m_Material;
            __this_01->m_UpdateUV = true;
            UVar18 = UIFontInfo::GetUVRect(&UStack_78,(ushort)pUVar9,pvVar8);
            (__this_01->m_TextureRect).m_XMin = (float)UStack_78.klass;
            (__this_01->m_TextureRect).m_YMin = (float)UStack_78.monitor;
            (__this_01->m_TextureRect).m_Width = (float)UStack_78.m_Material;
            (__this_01->m_TextureRect).m_Height = (float)UStack_78.m_Conf;
            __this_01->m_UpdateUV = true;
            fVar1 = (__this->m_Color).a;
            fVar7 = (__this->m_Color).r;
            fVar10 = (__this->m_Color).g;
            (__this_01->m_Color).b = (__this->m_Color).b;
            (__this_01->m_Color).a = fVar1;
            (__this_01->m_Color).r = fVar7;
            (__this_01->m_Color).g = fVar10;
            if (__this->m_Clip != false) {
              UISpriteX::SetClip(__this_01,UVar18,(void *)(__this->m_ClipRect).m_XMin);
            }
            if (__this_00 == (System_Collections_ArrayList *)0x0) break;
            func_0x00e97d5c(&uStack_58,0x1e);
            (*(code *)*puStack_54)(uStack_58,__this_01);
            auVar19._0_4_ = __this->m_CharacterSpacing;
            auVar19._4_12_ = extraout_var_06;
            uVar22 = FloatVectorAdd(uVar22,auVar19._0_8_,2);
            uVar21 = FloatVectorAdd(uVar21,uVar22,2);
          }
          pSVar4 = __this->m_Text;
          iVar5 = iVar5 + 1;
        } while (pSVar4 != (System_String *)0x0);
      }
    }
LAB_00100b22:
    func_0x00e899f0();
  }
  return;
LAB_00100ad6:
  func_0x00e97d5c(&uStack_58,0x17,__this_00);
  iVar5 = (*(code *)*puStack_54)(uStack_58);
  if (iVar5 <= (int)uVar12) {
    return;
  }
  pvVar8 = __this->m_SpriteSet;
  if (pvVar8 == (void *)0x0) goto LAB_00100b22;
  if (*(uint *)((int)pvVar8 + 0xc) <= uVar12) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)((int)pvVar8 + uVar12 * 4 + 0x10);
  if (iVar5 == 0) goto LAB_00100b22;
  iVar5 = *(int *)(iVar5 + 8);
  func_0x00e97d5c(&uStack_58,0x15,__this_00);
  uVar3 = (*(code *)*puStack_54)(uStack_58,uVar12);
  if (iVar5 == 0) goto LAB_00100b22;
  uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
  func_0x00e97d5c(&uStack_58,0x1e,iVar5);
  (*(code *)*puStack_54)(uStack_58,uVar3);
  uVar12 = uVar12 + 1;
  goto LAB_00100ad6;
}



// void UILabelX__SetText (UILabelX_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0xfcb9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::SetText(UILabelX *__this,System_String *text,void *method)

{
  float fVar1;
  undefined *puVar2;
  ushort ch;
  undefined4 uVar3;
  System_String *pSVar4;
  int iVar5;
  System_Collections_ArrayList *__this_00;
  float extraout_r0;
  int iVar6;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  UISpriteX *__this_01;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float fVar7;
  void *pvVar8;
  void *method_00;
  UIFontInfo *pUVar9;
  float fVar10;
  void *method_01;
  UnityEngine_Rect *method_02;
  undefined4 uVar11;
  uint uVar12;
  bool bVar13;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  UnityEngine_Rect UVar18;
  undefined1 extraout_var_06 [12];
  undefined1 auVar19 [16];
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  UIFontInfo UStack_78;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  __this->m_Text = text;
  if (cRam0141ce64 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar3;
    cRam0141ce64 = '\x01';
  }
  __this->m_SpriteSet = (void *)0x0;
  bVar13 = __this->m_Font != (UIFontInfo *)0x0;
  pSVar4 = (System_String *)0x0;
  if (bVar13) {
    pSVar4 = __this->m_Text;
  }
  if ((bVar13 && pSVar4 != (System_String *)0x0) &&
     (iVar5 = System.String::get_Length(pSVar4,(void *)0x0), 0 < iVar5)) {
    __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    auVar14._12_4_ = 0;
    auVar14._0_12_ = extraout_var;
    auVar14 = auVar14 << 0x20;
    System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
    if (__this->m_Font != (UIFontInfo *)0x0) {
      method_02 = &__this->m_Rect;
      UVar18._4_12_ = auVar14._4_12_;
      UVar18.m_XMin = __this->m_Font->m_Height;
      uVar20 = FloatVectorAdd(UVar18._0_8_,0,2);
      UnityEngine.Rect::get_height(UVar18,method_02);
      puVar2 = PTR_DAT_0127d8b4;
      auVar19._8_8_ = extraout_var_00._4_8_;
      auVar19._4_4_ = extraout_r0;
      auVar19._0_4_ = extraout_r0;
      if (extraout_r0 < (float)uVar20) {
        return;
      }
      pSVar4 = __this->m_Text;
      if (pSVar4 != (System_String *)0x0) {
        uVar21 = 0;
        uVar20 = 0;
        iVar5 = 0;
        do {
          iVar6 = System.String::get_Length(pSVar4,(void *)0x0);
          if (iVar6 <= iVar5) {
LAB_00100a70:
            if (__this_00 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_58,0x17,__this_00);
              uVar3 = (*(code *)*puStack_54)(uStack_58);
              uVar11 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar11);
              pvVar8 = (void *)func_0x00e860a0(uVar11,uVar3);
              __this->m_SpriteSet = pvVar8;
              uVar12 = 0;
              goto LAB_00100ad6;
            }
            break;
          }
          if (__this->m_Text == (System_String *)0x0) break;
          ch = System.String::get_Chars(__this->m_Text,iVar5,(void *)0x0);
          pvVar8 = (void *)(uint)ch;
          if ((pvVar8 == (void *)0xa) || (pvVar8 == (void *)0xd)) {
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            auVar15._12_4_ = auVar19._12_4_;
            auVar15._0_8_ = auVar19._0_8_;
            auVar15._8_4_ = __this->m_Font->m_Height;
            __this_02._4_12_ = auVar15._4_12_;
            __this_02.m_XMin = __this->m_LineSpacing;
            uVar21 = FloatVectorAdd(auVar15._8_8_,__this_02._0_8_,2);
            uVar20 = FloatVectorAdd(uVar20,uVar21,2);
            uVar21 = FloatVectorAdd(auVar15._8_8_,uVar20,2);
            UnityEngine.Rect::get_height(__this_02,method_02);
            auVar19._8_8_ = extraout_var_01._4_8_;
            auVar19._4_4_ = extraout_r0_00;
            auVar19._0_4_ = extraout_r0_00;
            if (extraout_r0_00 < (float)uVar21) goto LAB_00100a70;
            uVar21 = 0;
          }
          else {
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            __this_03.m_XMin = UIFontInfo::GetWidth(__this->m_Font,ch,method_01);
            __this_03.m_YMin = (float)extraout_var_02._0_4_;
            __this_03.m_Width = (float)extraout_var_02._4_4_;
            __this_03.m_Height = (float)extraout_var_02._8_4_;
            uVar22 = CONCAT44(extraout_r0_01,extraout_r0_01);
            uVar23 = FloatVectorAdd(uVar21,uVar22,2);
            UnityEngine.Rect::get_width(__this_03,method_02);
            if (extraout_r0_02 < (float)uVar23) goto LAB_00100a70;
            __this_01 = (UISpriteX *)func_0x00e919f4(*(undefined4 *)puVar2);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            __this_04.m_XMin = extraout_s0;
            UISpriteX::_ctor(__this_01,method_00);
            if (__this_01 == (UISpriteX *)0x0) break;
            __this_01->m_bLoadMateMode = false;
            __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,method_02);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            UnityEngine.Rect::get_y(__this_05,method_02);
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            auVar16._0_4_ = __this->m_Font->m_Height;
            auVar16._4_12_ = extraout_var_05;
            uVar23 = FloatVectorAdd(uVar21,CONCAT44(extraout_r0_03,extraout_r0_03),2);
            fStack_5c = 0.0;
            uVar25 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            UStack_78.m_Width = (void *)0x0;
            uVar26 = FloatVectorMult(auVar16._0_8_,0x3f0000003f000000,2,0x20);
            uVar24 = FloatVectorAdd(uVar20,CONCAT44(extraout_r0_04,extraout_r0_04),2);
            auVar17._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar25,uVar23,2);
            auVar17._8_8_ = FloatVectorAdd(uVar24,uVar26,2);
            UnityEngine.Vector2::_ctor
                      (auVar17._0_8_,(float)auVar17._8_8_,(float)((ulonglong)auVar17._8_8_ >> 0x20),
                       &UStack_78.m_Width);
            (__this_01->m_Position).x = (float)UStack_78.m_Width;
            (__this_01->m_Position).y = fStack_5c;
            __this_01->m_UpdateVertices = true;
            if (__this_01->m_Clip != false) {
              __this_01->m_UpdateUV = true;
            }
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            UStack_78.m_Height = 0.0;
            UStack_78.m_UVRect = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar17._0_8_,auVar17._8_4_,auVar17._12_4_,&UStack_78.m_UVRect);
            (__this_01->m_Size).x = (float)UStack_78.m_UVRect;
            (__this_01->m_Size).y = UStack_78.m_Height;
            __this_01->m_UpdateVertices = true;
            if (__this_01->m_Clip != false) {
              __this_01->m_UpdateUV = true;
            }
            pUVar9 = __this->m_Font;
            if (pUVar9 == (UIFontInfo *)0x0) break;
            __this_01->m_Material = pUVar9->m_Material;
            __this_01->m_UpdateUV = true;
            UVar18 = UIFontInfo::GetUVRect(&UStack_78,(ushort)pUVar9,pvVar8);
            (__this_01->m_TextureRect).m_XMin = (float)UStack_78.klass;
            (__this_01->m_TextureRect).m_YMin = (float)UStack_78.monitor;
            (__this_01->m_TextureRect).m_Width = (float)UStack_78.m_Material;
            (__this_01->m_TextureRect).m_Height = (float)UStack_78.m_Conf;
            __this_01->m_UpdateUV = true;
            fVar1 = (__this->m_Color).a;
            fVar7 = (__this->m_Color).r;
            fVar10 = (__this->m_Color).g;
            (__this_01->m_Color).b = (__this->m_Color).b;
            (__this_01->m_Color).a = fVar1;
            (__this_01->m_Color).r = fVar7;
            (__this_01->m_Color).g = fVar10;
            if (__this->m_Clip != false) {
              UISpriteX::SetClip(__this_01,UVar18,(void *)(__this->m_ClipRect).m_XMin);
            }
            if (__this_00 == (System_Collections_ArrayList *)0x0) break;
            func_0x00e97d5c(&uStack_58,0x1e);
            (*(code *)*puStack_54)(uStack_58,__this_01);
            auVar19._0_4_ = __this->m_CharacterSpacing;
            auVar19._4_12_ = extraout_var_06;
            uVar22 = FloatVectorAdd(uVar22,auVar19._0_8_,2);
            uVar21 = FloatVectorAdd(uVar21,uVar22,2);
          }
          pSVar4 = __this->m_Text;
          iVar5 = iVar5 + 1;
        } while (pSVar4 != (System_String *)0x0);
      }
    }
LAB_00100b22:
    func_0x00e899f0();
  }
  return;
LAB_00100ad6:
  func_0x00e97d5c(&uStack_58,0x17,__this_00);
  iVar5 = (*(code *)*puStack_54)(uStack_58);
  if (iVar5 <= (int)uVar12) {
    return;
  }
  pvVar8 = __this->m_SpriteSet;
  if (pvVar8 == (void *)0x0) goto LAB_00100b22;
  if (*(uint *)((int)pvVar8 + 0xc) <= uVar12) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)((int)pvVar8 + uVar12 * 4 + 0x10);
  if (iVar5 == 0) goto LAB_00100b22;
  iVar5 = *(int *)(iVar5 + 8);
  func_0x00e97d5c(&uStack_58,0x15,__this_00);
  uVar3 = (*(code *)*puStack_54)(uStack_58,uVar12);
  if (iVar5 == 0) goto LAB_00100b22;
  uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
  func_0x00e97d5c(&uStack_58,0x1e,iVar5);
  (*(code *)*puStack_54)(uStack_58,uVar3);
  uVar12 = uVar12 + 1;
  goto LAB_00100ad6;
}



// UnityEngine_Rect_o UILabelX__get_Rect (UILabelX_o* __this, const MethodInfo* method);
// RVA 0xfcba4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UILabelX::get_Rect(UILabelX *__this,void *method)

{
  UnityEngine_Rect in_q0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x10);
  uVar2 = *(undefined8 *)((int)method + 0x18);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_Parent = (void *)(int)uVar2;
  __this->m_Id = (int)((ulonglong)uVar2 >> 0x20);
  return in_q0;
}



// void UILabelX__set_Rect (UILabelX_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0xfcbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::set_Rect(UILabelX *__this,UnityEngine_Rect value,void *method)

{
  float fVar1;
  undefined *puVar2;
  ushort ch;
  undefined4 uVar3;
  System_String *pSVar4;
  int iVar5;
  System_Collections_ArrayList *__this_00;
  float extraout_r0;
  int iVar6;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  UISpriteX *__this_01;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float fVar7;
  void *pvVar8;
  void *method_00;
  UIFontInfo *pUVar9;
  float fVar10;
  void *method_01;
  float in_r2;
  float in_r3;
  UnityEngine_Rect *method_02;
  undefined4 uVar11;
  uint uVar12;
  bool bVar13;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  UnityEngine_Rect UVar18;
  undefined1 extraout_var_06 [12];
  undefined1 auVar19 [16];
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  float in_stack_00000000;
  UIFontInfo UStack_78;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  (__this->m_Rect).m_XMin = (float)method;
  (__this->m_Rect).m_YMin = in_r2;
  (__this->m_Rect).m_Width = in_r3;
  (__this->m_Rect).m_Height = in_stack_00000000;
  if (cRam0141ce64 == '\0') {
    uVar3 = func_0x00e8e7f8(value.m_XMin,0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar3;
    cRam0141ce64 = '\x01';
  }
  __this->m_SpriteSet = (void *)0x0;
  bVar13 = __this->m_Font != (UIFontInfo *)0x0;
  pSVar4 = (System_String *)0x0;
  if (bVar13) {
    pSVar4 = __this->m_Text;
  }
  if ((bVar13 && pSVar4 != (System_String *)0x0) &&
     (iVar5 = System.String::get_Length(pSVar4,(void *)0x0), 0 < iVar5)) {
    __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    auVar14._12_4_ = 0;
    auVar14._0_12_ = extraout_var;
    auVar14 = auVar14 << 0x20;
    System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
    if (__this->m_Font != (UIFontInfo *)0x0) {
      method_02 = &__this->m_Rect;
      UVar18._4_12_ = auVar14._4_12_;
      UVar18.m_XMin = __this->m_Font->m_Height;
      uVar20 = FloatVectorAdd(UVar18._0_8_,0,2);
      UnityEngine.Rect::get_height(UVar18,method_02);
      puVar2 = PTR_DAT_0127d8b4;
      auVar19._8_8_ = extraout_var_00._4_8_;
      auVar19._4_4_ = extraout_r0;
      auVar19._0_4_ = extraout_r0;
      if (extraout_r0 < (float)uVar20) {
        return;
      }
      pSVar4 = __this->m_Text;
      if (pSVar4 != (System_String *)0x0) {
        uVar21 = 0;
        uVar20 = 0;
        iVar5 = 0;
        do {
          iVar6 = System.String::get_Length(pSVar4,(void *)0x0);
          if (iVar6 <= iVar5) {
LAB_00100a70:
            if (__this_00 != (System_Collections_ArrayList *)0x0) {
              func_0x00e97d5c(&uStack_58,0x17,__this_00);
              uVar3 = (*(code *)*puStack_54)(uStack_58);
              uVar11 = *(undefined4 *)PTR_DAT_0127d8ac;
              func_0x00e87108(uVar11);
              pvVar8 = (void *)func_0x00e860a0(uVar11,uVar3);
              __this->m_SpriteSet = pvVar8;
              uVar12 = 0;
              goto LAB_00100ad6;
            }
            break;
          }
          if (__this->m_Text == (System_String *)0x0) break;
          ch = System.String::get_Chars(__this->m_Text,iVar5,(void *)0x0);
          pvVar8 = (void *)(uint)ch;
          if ((pvVar8 == (void *)0xa) || (pvVar8 == (void *)0xd)) {
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            auVar15._12_4_ = auVar19._12_4_;
            auVar15._0_8_ = auVar19._0_8_;
            auVar15._8_4_ = __this->m_Font->m_Height;
            __this_02._4_12_ = auVar15._4_12_;
            __this_02.m_XMin = __this->m_LineSpacing;
            uVar21 = FloatVectorAdd(auVar15._8_8_,__this_02._0_8_,2);
            uVar20 = FloatVectorAdd(uVar20,uVar21,2);
            uVar21 = FloatVectorAdd(auVar15._8_8_,uVar20,2);
            UnityEngine.Rect::get_height(__this_02,method_02);
            auVar19._8_8_ = extraout_var_01._4_8_;
            auVar19._4_4_ = extraout_r0_00;
            auVar19._0_4_ = extraout_r0_00;
            if (extraout_r0_00 < (float)uVar21) goto LAB_00100a70;
            uVar21 = 0;
          }
          else {
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            __this_03.m_XMin = UIFontInfo::GetWidth(__this->m_Font,ch,method_01);
            __this_03.m_YMin = (float)extraout_var_02._0_4_;
            __this_03.m_Width = (float)extraout_var_02._4_4_;
            __this_03.m_Height = (float)extraout_var_02._8_4_;
            uVar22 = CONCAT44(extraout_r0_01,extraout_r0_01);
            uVar23 = FloatVectorAdd(uVar21,uVar22,2);
            UnityEngine.Rect::get_width(__this_03,method_02);
            if (extraout_r0_02 < (float)uVar23) goto LAB_00100a70;
            __this_01 = (UISpriteX *)func_0x00e919f4(*(undefined4 *)puVar2);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            __this_04.m_XMin = extraout_s0;
            UISpriteX::_ctor(__this_01,method_00);
            if (__this_01 == (UISpriteX *)0x0) break;
            __this_01->m_bLoadMateMode = false;
            __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,method_02);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            UnityEngine.Rect::get_y(__this_05,method_02);
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            auVar16._0_4_ = __this->m_Font->m_Height;
            auVar16._4_12_ = extraout_var_05;
            uVar23 = FloatVectorAdd(uVar21,CONCAT44(extraout_r0_03,extraout_r0_03),2);
            fStack_5c = 0.0;
            uVar25 = FloatVectorMult(uVar22,0x3f0000003f000000,2,0x20);
            UStack_78.m_Width = (void *)0x0;
            uVar26 = FloatVectorMult(auVar16._0_8_,0x3f0000003f000000,2,0x20);
            uVar24 = FloatVectorAdd(uVar20,CONCAT44(extraout_r0_04,extraout_r0_04),2);
            auVar17._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar25,uVar23,2);
            auVar17._8_8_ = FloatVectorAdd(uVar24,uVar26,2);
            UnityEngine.Vector2::_ctor
                      (auVar17._0_8_,(float)auVar17._8_8_,(float)((ulonglong)auVar17._8_8_ >> 0x20),
                       &UStack_78.m_Width);
            (__this_01->m_Position).x = (float)UStack_78.m_Width;
            (__this_01->m_Position).y = fStack_5c;
            __this_01->m_UpdateVertices = true;
            if (__this_01->m_Clip != false) {
              __this_01->m_UpdateUV = true;
            }
            if (__this->m_Font == (UIFontInfo *)0x0) break;
            UStack_78.m_Height = 0.0;
            UStack_78.m_UVRect = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar17._0_8_,auVar17._8_4_,auVar17._12_4_,&UStack_78.m_UVRect);
            (__this_01->m_Size).x = (float)UStack_78.m_UVRect;
            (__this_01->m_Size).y = UStack_78.m_Height;
            __this_01->m_UpdateVertices = true;
            if (__this_01->m_Clip != false) {
              __this_01->m_UpdateUV = true;
            }
            pUVar9 = __this->m_Font;
            if (pUVar9 == (UIFontInfo *)0x0) break;
            __this_01->m_Material = pUVar9->m_Material;
            __this_01->m_UpdateUV = true;
            UVar18 = UIFontInfo::GetUVRect(&UStack_78,(ushort)pUVar9,pvVar8);
            (__this_01->m_TextureRect).m_XMin = (float)UStack_78.klass;
            (__this_01->m_TextureRect).m_YMin = (float)UStack_78.monitor;
            (__this_01->m_TextureRect).m_Width = (float)UStack_78.m_Material;
            (__this_01->m_TextureRect).m_Height = (float)UStack_78.m_Conf;
            __this_01->m_UpdateUV = true;
            fVar1 = (__this->m_Color).a;
            fVar7 = (__this->m_Color).r;
            fVar10 = (__this->m_Color).g;
            (__this_01->m_Color).b = (__this->m_Color).b;
            (__this_01->m_Color).a = fVar1;
            (__this_01->m_Color).r = fVar7;
            (__this_01->m_Color).g = fVar10;
            if (__this->m_Clip != false) {
              UISpriteX::SetClip(__this_01,UVar18,(void *)(__this->m_ClipRect).m_XMin);
            }
            if (__this_00 == (System_Collections_ArrayList *)0x0) break;
            func_0x00e97d5c(&uStack_58,0x1e);
            (*(code *)*puStack_54)(uStack_58,__this_01);
            auVar19._0_4_ = __this->m_CharacterSpacing;
            auVar19._4_12_ = extraout_var_06;
            uVar22 = FloatVectorAdd(uVar22,auVar19._0_8_,2);
            uVar21 = FloatVectorAdd(uVar21,uVar22,2);
          }
          pSVar4 = __this->m_Text;
          iVar5 = iVar5 + 1;
        } while (pSVar4 != (System_String *)0x0);
      }
    }
LAB_00100b22:
    func_0x00e899f0();
  }
  return;
LAB_00100ad6:
  func_0x00e97d5c(&uStack_58,0x17,__this_00);
  iVar5 = (*(code *)*puStack_54)(uStack_58);
  if (iVar5 <= (int)uVar12) {
    return;
  }
  pvVar8 = __this->m_SpriteSet;
  if (pvVar8 == (void *)0x0) goto LAB_00100b22;
  if (*(uint *)((int)pvVar8 + 0xc) <= uVar12) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar5 = *(int *)((int)pvVar8 + uVar12 * 4 + 0x10);
  if (iVar5 == 0) goto LAB_00100b22;
  iVar5 = *(int *)(iVar5 + 8);
  func_0x00e97d5c(&uStack_58,0x15,__this_00);
  uVar3 = (*(code *)*puStack_54)(uStack_58,uVar12);
  if (iVar5 == 0) goto LAB_00100b22;
  uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
  func_0x00e97d5c(&uStack_58,0x1e,iVar5);
  (*(code *)*puStack_54)(uStack_58,uVar3);
  uVar12 = uVar12 + 1;
  goto LAB_00100ad6;
}



// void UILabelX__Draw (UILabelX_o* __this, const MethodInfo* method);
// RVA 0xfcbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::Draw(UILabelX *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_r2;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *pvVar7;
  undefined4 uVar8;
  void *pvVar9;
  uint uVar10;
  int iVar11;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ce60 == '\0') {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141ce60 = '\x01';
    in_r2 = extraout_r2;
  }
  puVar2 = PTR_DAT_0127d8b4;
  puVar1 = PTR_DAT_0127d394;
  pvVar7 = __this->m_SpriteSet;
  if (pvVar7 != (void *)0x0) {
    uVar10 = 0;
    while( true ) {
      uVar4 = *(uint *)((int)pvVar7 + 0xc);
      if ((int)uVar4 <= (int)uVar10) {
        return;
      }
      if (pvVar7 == (void *)0x0) break;
      iVar11 = 0;
      while( true ) {
        if (uVar4 <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          in_r2 = extraout_r2_00;
        }
        iVar5 = *(int *)((int)pvVar7 + uVar10 * 4 + 0x10);
        if (iVar5 != 0) {
          in_r2 = *(int *)(iVar5 + 8);
        }
        if (iVar5 == 0 || in_r2 == 0) goto LAB_00100cf4;
        func_0x00e97d5c(&uStack_28,0x17);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        if (iVar5 <= iVar11) break;
        pvVar7 = __this->m_SpriteSet;
        if (pvVar7 == (void *)0x0) goto LAB_00100cf4;
        pvVar9 = __this->m_Parent;
        iVar5 = extraout_r2_01;
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar10) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar5 = extraout_r2_02;
        }
        iVar6 = *(int *)((int)pvVar7 + uVar10 * 4 + 0x10);
        if (iVar6 != 0) {
          iVar5 = *(int *)(iVar6 + 8);
        }
        if (iVar6 == 0 || iVar5 == 0) goto LAB_00100cf4;
        func_0x00e97d5c(&uStack_28,0x15);
        uVar3 = (*(code *)*puStack_24)(uStack_28,iVar11);
        if (pvVar9 == (void *)0x0) goto LAB_00100cf4;
        uVar8 = *(undefined4 *)puVar1;
        uVar3 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
        func_0x00e97d9c(&uStack_28,0,uVar8,pvVar9);
        (*(code *)*puStack_24)(uStack_28,uVar3);
        pvVar7 = __this->m_SpriteSet;
        if (pvVar7 == (void *)0x0) goto LAB_00100cf4;
        uVar4 = *(uint *)((int)pvVar7 + 0xc);
        iVar11 = iVar11 + 1;
        in_r2 = extraout_r2_03;
      }
      pvVar7 = __this->m_SpriteSet;
      uVar10 = uVar10 + 1;
      in_r2 = extraout_r2_01;
      if (pvVar7 == (void *)0x0) break;
    }
LAB_00100cf4:
    func_0x00e899f0();
  }
  return;
}



// void UILabelX__Destory (UILabelX_o* __this, const MethodInfo* method);
// RVA 0xfcd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::Destory(UILabelX *__this,void *method)

{
  UISpriteSet *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint uVar1;
  int iVar2;
  void *pvVar3;
  
  pvVar3 = __this->m_SpriteSet;
  if (pvVar3 != (void *)0x0) {
    iVar2 = 4;
    do {
      uVar1 = iVar2 - 4;
      if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar1) {
        return;
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
        method = extraout_r1;
      }
      if (*(int *)((int)pvVar3 + iVar2 * 4) != 0) {
        pvVar3 = __this->m_SpriteSet;
        if (pvVar3 == (void *)0x0) break;
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_00;
        }
        __this_00 = *(UISpriteSet **)((int)pvVar3 + iVar2 * 4);
        if (__this_00 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(__this_00,method);
        method = extraout_r1_01;
      }
      pvVar3 = __this->m_SpriteSet;
      iVar2 = iVar2 + 1;
    } while (pvVar3 != (void *)0x0);
    func_0x00e899f0();
  }
  return;
}



// int32_t UILabelX__GetTextWidth (UILabelX_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0xfcd5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UILabelX::GetTextWidth(UILabelX *__this,System_String *text,void *method)

{
  ushort ch;
  undefined4 extraout_r0;
  int iVar1;
  UIControl *__this_00;
  UIFontInfo *__this_01;
  void *method_00;
  int index;
  int iVar2;
  undefined8 uVar3;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  
  __this_01 = __this->m_Font;
  if (__this_01 == (UIFontInfo *)0x0) {
    return 0;
  }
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
    UIFontInfo::GetWidth(__this_01,ch,method_00);
    index = index + 1;
    uVar3 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
    iVar2 = iVar2 + (int)uVar3;
  }
  return iVar2;
}



