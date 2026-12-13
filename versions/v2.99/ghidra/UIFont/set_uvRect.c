// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__set_uvRect (UIFont_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x4bb9d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_uvRect(UIFont *__this,UnityEngine_Rect value,void *method)

{
  bool bVar1;
  void *pvVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *go;
  int iVar4;
  BMSymbol *__this_00;
  UIAtlas_Sprite *pUVar5;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_00;
  float in_r2;
  void *method_01;
  float in_r3;
  uint uVar6;
  UIFont *pUVar7;
  UILabel *__this_01;
  int index;
  uint uVar8;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  UnityEngine_Rect in_q1;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  float in_stack_00000000;
  
  while( true ) {
    if (cRam00e72f89 == '\0') {
      value.m_XMin = (float)func_0x00b9583c(0x2cc0);
      in_q1.m_YMin = (float)extraout_var_03._0_4_;
      in_q1.m_Width = (float)extraout_var_03._4_4_;
      in_q1.m_Height = (float)extraout_var_03._8_4_;
      in_q1.m_XMin = extraout_s4_00;
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
      cRam00e72f89 = '\x01';
    }
    pUVar7 = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      value.m_XMin = (float)func_0x00ba83b8();
      in_q1.m_YMin = (float)extraout_var_04._0_4_;
      in_q1.m_Width = (float)extraout_var_04._4_4_;
      in_q1.m_Height = (float)extraout_var_04._8_4_;
      in_q1.m_XMin = extraout_s4_01;
      value.m_YMin = (float)extraout_var_01._0_4_;
      value.m_Width = (float)extraout_var_01._4_4_;
      value.m_Height = (float)extraout_var_01._8_4_;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) break;
    __this = __this->mReplacement;
    if (__this == (UIFont *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      in_q1.m_YMin = (float)extraout_var_02._0_4_;
      in_q1.m_Width = (float)extraout_var_02._4_4_;
      in_q1.m_Height = (float)extraout_var_02._8_4_;
      in_q1.m_XMin = extraout_s4;
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      __this = (UIFont *)0x0;
    }
  }
  pUVar5 = get_sprite(__this,method_00);
  if (pUVar5 == (UIAtlas_Sprite *)0x0) {
    bVar1 = UnityEngine.Rect::op_Inequality
                      ((void *)0x0,value,in_q1,(void *)(__this->mUVRect).m_XMin);
    if (bVar1) {
      (__this->mUVRect).m_XMin = (float)method;
      (__this->mUVRect).m_YMin = in_r2;
      (__this->mUVRect).m_Width = in_r3;
      (__this->mUVRect).m_Height = in_stack_00000000;
      if (cRam00e72f9f == '\0') {
        func_0x00b9583c(0x2cb1);
        cRam00e72f9f = '\x01';
      }
      pUVar7 = __this->mReplacement;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      pvVar2 = extraout_r1;
      if (bVar1) {
        pUVar7 = __this->mReplacement;
        if (pUVar7 == (UIFont *)0x0) {
          func_0x00bbf674();
          pvVar2 = extraout_r1_00;
        }
        MarkAsDirty(pUVar7,pvVar2);
        pvVar2 = extraout_r1_01;
      }
      RecalculateDynamicOffset(__this,pvVar2);
      __this->mSprite = (UIAtlas_Sprite *)0x0;
      if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pvVar2 = NGUITools::FindActive<UILabel>((void *)0x0,_DAT_00e69468);
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      uVar8 = *(uint *)((int)pvVar2 + 0xc);
      if (0 < (int)uVar8) {
        uVar6 = 0;
        do {
          if (pvVar2 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar2 + 0xc) <= uVar6) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          __this_01 = *(UILabel **)((int)pvVar2 + uVar6 * 4 + 0x10);
          if (__this_01 == (UILabel *)0x0) {
            func_0x00bbf674();
          }
          bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0)
          ;
          if (bVar1) {
            if (__this_01 == (UILabel *)0x0) {
              func_0x00bbf674();
            }
            go = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_01,(void *)0x0);
            if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
            if (bVar1) {
              if (__this_01 == (UILabel *)0x0) {
                func_0x00bbf674();
              }
              pUVar7 = UILabel::get_font(__this_01,(void *)0x0);
              bVar1 = CheckIfRelated(pUVar7,__this,pUVar7,method_01);
              if (bVar1) {
                if (__this_01 == (UILabel *)0x0) {
                  func_0x00bbf674();
                  pUVar7 = UILabel::get_font((UILabel *)0x0,(void *)0x0);
                  func_0x00bbf674();
                  UILabel::set_font((UILabel *)0x0,(UIFont *)0x0,(void *)0x0);
                  func_0x00bbf674();
                }
                else {
                  pUVar7 = UILabel::get_font(__this_01,(void *)0x0);
                  UILabel::set_font(__this_01,(UIFont *)0x0,(void *)0x0);
                }
                UILabel::set_font(__this_01,pUVar7,(void *)0x0);
              }
            }
          }
          uVar6 = uVar6 + 1;
        } while (uVar8 != uVar6);
      }
      pvVar2 = __this->mSymbols;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e695c4);
      if (0 < iVar4) {
        index = 0;
        pvVar2 = extraout_r1_02;
        do {
          pvVar2 = get_symbols(__this,pvVar2);
          if (pvVar2 == (void *)0x0) {
            func_0x00bbf674();
          }
          __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                (pvVar2,index,_DAT_00e695c8);
          if (__this_00 == (BMSymbol *)0x0) {
            func_0x00bbf674();
          }
          BMSymbol::MarkAsDirty(__this_00,(void *)0x0);
          index = index + 1;
          pvVar2 = extraout_r1_03;
        } while (iVar4 != index);
      }
      return;
    }
  }
  return;
}
