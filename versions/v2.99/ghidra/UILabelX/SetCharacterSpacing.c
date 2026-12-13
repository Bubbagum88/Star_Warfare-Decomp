// UILabelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabelX__SetCharacterSpacing (UILabelX_o* __this, float character_spacing, const MethodInfo* method);
// RVA 0x4099ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::SetCharacterSpacing(UILabelX *__this,float character_spacing,void *method)

{
  ushort ch;
  System_String *pSVar1;
  int iVar2;
  System_Collections_ArrayList *__this_00;
  float extraout_r0;
  float fVar3;
  int iVar4;
  float extraout_r0_00;
  float extraout_r0_01;
  float fVar5;
  float extraout_r0_02;
  UISpriteX *__this_01;
  float fVar6;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  UnityEngine_Material *value;
  undefined4 uVar7;
  void *pvVar8;
  undefined4 uVar9;
  int *piVar10;
  code *pcVar11;
  UIFontInfo *pUVar12;
  UnityEngine_Rect *pUVar13;
  uint uVar14;
  int *piVar15;
  bool bVar16;
  UnityEngine_Vector2 UVar17;
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar21 [16];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  float fVar22;
  float fVar23;
  UIFontInfo UStack_80;
  undefined4 uStack_64;
  
  __this->m_CharacterSpacing = (float)method;
  if (cRam00e72d81 == '\0') {
    func_0x00b9583c(character_spacing,0x2d27);
    cRam00e72d81 = '\x01';
  }
  __this->m_SpriteSet = (void *)0x0;
  bVar16 = __this->m_Font != (UIFontInfo *)0x0;
  pSVar1 = (System_String *)0x0;
  if (bVar16) {
    pSVar1 = __this->m_Text;
  }
  if (!bVar16 || pSVar1 == (System_String *)0x0) {
    return;
  }
  iVar2 = System.String::get_Length(pSVar1,(void *)0x0);
  if (iVar2 < 1) {
    return;
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar12 = __this->m_Font;
  if (pUVar12 == (UIFontInfo *)0x0) {
    func_0x00bbf674();
  }
  UIFontInfo::GetHeight(pUVar12,(void *)0x0);
  pUVar13 = &__this->m_Rect;
  fVar3 = (float)func_0x00ae92b8(pUVar13,0);
  fVar22 = 0.0;
  if (fVar3 < extraout_r0 + 0.0) {
    return;
  }
  iVar2 = 0;
  fVar3 = fVar22;
  fVar23 = fVar22;
  do {
    pSVar1 = __this->m_Text;
    if (pSVar1 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.String::get_Length(pSVar1,(void *)0x0);
    if (iVar4 <= iVar2) break;
    pSVar1 = __this->m_Text;
    if (pSVar1 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    ch = System.String::get_Chars(pSVar1,iVar2,(void *)0x0);
    pvVar8 = (void *)(uint)ch;
    if (pvVar8 == (void *)0xd || pvVar8 == (void *)0xa) {
      pUVar12 = __this->m_Font;
      if (pUVar12 == (UIFontInfo *)0x0) {
        func_0x00bbf674();
      }
      UIFontInfo::GetHeight(pUVar12,(void *)0x0);
      pUVar12 = __this->m_Font;
      fVar3 = fVar3 + extraout_r0_00 + __this->m_LineSpacing;
      if (pUVar12 == (UIFontInfo *)0x0) {
        func_0x00bbf674();
      }
      UIFontInfo::GetHeight(pUVar12,(void *)0x0);
      fVar5 = (float)func_0x00ae92b8(pUVar13,0);
      fVar23 = fVar22;
      if (fVar5 < fVar3 + extraout_r0_01) break;
    }
    else {
      pUVar12 = __this->m_Font;
      if (pUVar12 == (UIFontInfo *)0x0) {
        func_0x00bbf674();
      }
      UIFontInfo::GetWidth(pUVar12,ch,(void *)0x0);
      fVar5 = (float)func_0x00ae9298(pUVar13,0);
      if (fVar5 < fVar23 + extraout_r0_02) break;
      __this_01 = (UISpriteX *)func_0x00bcd2dc(_DAT_00e653fc);
      UISpriteX::_ctor(__this_01,(void *)0x0);
      if (__this_01 == (UISpriteX *)0x0) {
        func_0x00bbf674();
      }
      Sprite::set_LoadMateMode((Sprite *)__this_01,false,(void *)0x0);
      fVar5 = (float)func_0x00ae9118(pUVar13,0);
      fVar6 = (float)func_0x00ae9138(pUVar13,0);
      pUVar12 = __this->m_Font;
      if (pUVar12 == (UIFontInfo *)0x0) {
        func_0x00bbf674();
      }
      UIFontInfo::GetHeight(pUVar12,(void *)0x0);
      uStack_64 = 0;
      UStack_80.m_Width = (void *)0x0;
      auVar18._0_4_ =
           func_0x00ae916c(&UStack_80.m_Width,extraout_r0_02 * 0.5 + fVar23 + fVar5,
                           fVar3 + fVar6 + extraout_r0_03 * 0.5,0);
      auVar18._4_12_ = extraout_var;
      UVar17 = auVar18._0_8_;
      if (__this_01 == (UISpriteX *)0x0) {
        auVar19._0_4_ = func_0x00bbf674();
        auVar19._4_12_ = extraout_var_00;
        UVar17 = auVar19._0_8_;
      }
      UISpriteX::set_Position(__this_01,UVar17,UStack_80.m_Width);
      pUVar12 = __this->m_Font;
      if (pUVar12 == (UIFontInfo *)0x0) {
        func_0x00bbf674();
      }
      UIFontInfo::GetHeight(pUVar12,(void *)0x0);
      UStack_80.m_Height = 0.0;
      UStack_80.m_UVRect = (void *)0x0;
      auVar20._0_4_ = func_0x00ae916c(&UStack_80.m_UVRect,extraout_r0_02,extraout_r0_04,0);
      auVar20._4_12_ = extraout_var_01;
      UVar17 = auVar20._0_8_;
      if (__this_01 == (UISpriteX *)0x0) {
        auVar21._0_4_ = func_0x00bbf674();
        auVar21._4_12_ = extraout_var_02;
        UVar17 = auVar21._0_8_;
      }
      UISpriteX::set_Size(__this_01,UVar17,UStack_80.m_UVRect);
      pUVar12 = __this->m_Font;
      if (pUVar12 == (UIFontInfo *)0x0) {
        func_0x00bbf674();
      }
      value = UIFontInfo::GetMaterial(pUVar12,(void *)0x0);
      if (__this_01 == (UISpriteX *)0x0) {
        func_0x00bbf674();
      }
      Sprite::set_Material((Sprite *)__this_01,value,(void *)0x0);
      pUVar12 = __this->m_Font;
      if (pUVar12 == (UIFontInfo *)0x0) {
        func_0x00bbf674();
      }
      value_00 = UIFontInfo::GetUVRect(&UStack_80,(ushort)pUVar12,pvVar8);
      if (__this_01 == (UISpriteX *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_03._0_4_;
        value_00.m_Width = (float)extraout_var_03._4_4_;
        value_00.m_Height = (float)extraout_var_03._8_4_;
      }
      Sprite::set_TextureRect((Sprite *)__this_01,value_00,UStack_80.klass);
      pvVar8 = (void *)(__this->m_Color).r;
      fVar5 = (__this->m_Color).a;
      if (__this_01 == (UISpriteX *)0x0) {
        value_00.m_XMin = (float)func_0x00bbf674();
        value_00.m_YMin = (float)extraout_var_04._0_4_;
        value_00.m_Width = (float)extraout_var_04._4_4_;
        value_00.m_Height = (float)extraout_var_04._8_4_;
      }
      uVar9 = 0;
      Sprite::set_Color((Sprite *)__this_01,(UnityEngine_Color)value_00,pvVar8);
      if (__this->m_Clip != false) {
        pvVar8 = (void *)(__this->m_ClipRect).m_XMin;
        fVar5 = (__this->m_ClipRect).m_Height;
        if (__this_01 == (UISpriteX *)0x0) {
          value_00.m_XMin = (float)func_0x00bbf674();
          value_00.m_YMin = (float)extraout_var_05._0_4_;
          value_00.m_Width = (float)extraout_var_05._4_4_;
          value_00.m_Height = (float)extraout_var_05._8_4_;
        }
        uVar9 = 0;
        UISpriteX::SetClip(__this_01,value_00,pvVar8);
      }
      if (__this_00 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      pcVar11 = *(code **)((int)__this_00->klass + 0x1a4);
      (*pcVar11)(__this_00,__this_01,*(undefined4 *)((int)__this_00->klass + 0x1a8),pcVar11,fVar5,
                 uVar9);
      fVar23 = fVar23 + extraout_r0_02 + __this->m_CharacterSpacing;
    }
    iVar2 = iVar2 + 1;
  } while( true );
  if (__this_00 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = (**(code **)((int)__this_00->klass + 0x16c))
                    (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
  uVar9 = _DAT_00e65400;
  func_0x00b89484(_DAT_00e65400);
  pvVar8 = (void *)func_0x00bd28a4(uVar9,uVar7);
  __this->m_SpriteSet = pvVar8;
  uVar14 = 0;
  do {
    if (__this_00 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = (**(code **)((int)__this_00->klass + 0x16c))
                      (__this_00,*(undefined4 *)((int)__this_00->klass + 0x170));
    if (iVar2 <= (int)uVar14) {
      return;
    }
    pvVar8 = __this->m_SpriteSet;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar14) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    iVar2 = *(int *)((int)pvVar8 + uVar14 * 4 + 0x10);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    piVar15 = *(int **)(iVar2 + 8);
    if (__this_00 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    piVar10 = (int *)(**(code **)((int)__this_00->klass + 0x15c))
                               (__this_00,uVar14,*(undefined4 *)((int)__this_00->klass + 0x160));
    if (piVar15 == (int *)0x0) {
      func_0x00bbf674();
    }
    if (piVar10 == (int *)0x0) {
LAB_004198d4:
      piVar10 = (int *)0x0;
    }
    else {
      iVar2 = *piVar10;
      if (((uint)*(byte *)(iVar2 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
         (*(int *)(*(int *)(iVar2 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
          _DAT_00e653fc)) {
        func_0x00bec858(&UStack_80,*(undefined4 *)(iVar2 + 0x18));
        uVar9 = func_0x00bc0478(UStack_80.klass);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(&UStack_80);
        goto LAB_004198d4;
      }
    }
    (**(code **)(*piVar15 + 0x1a4))(piVar15,piVar10,*(undefined4 *)(*piVar15 + 0x1a8));
    uVar14 = uVar14 + 1;
  } while( true );
}
