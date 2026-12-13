// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__set_atlas (UIFont_o* __this, UIAtlas_o* value, const MethodInfo* method);
// RVA 0x4b9ea8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_atlas(UIFont *__this,UIAtlas *value,void *method)

{
  bool bVar1;
  UnityEngine_Material *pUVar2;
  UIAtlas_Sprite *pUVar3;
  void *pvVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *go;
  int iVar6;
  BMSymbol *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *method_00;
  uint uVar7;
  UIFont *pUVar8;
  UIAtlas *pUVar9;
  UILabel *__this_01;
  int index;
  uint uVar10;
  int *piStack_28;
  void *in_stack_ffffffdc;
  void *in_stack_ffffffe0;
  UnityEngine_Material *in_stack_ffffffe4;
  
  while( true ) {
    if (cRam00e72f81 == '\0') {
      func_0x00b9583c(0x2cb7);
      cRam00e72f81 = '\x01';
    }
    pUVar8 = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) break;
    __this = __this->mReplacement;
    if (__this == (UIFont *)0x0) {
      func_0x00bbf674();
    }
  }
  pUVar9 = __this->mAtlas;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)value,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar9 = __this->mAtlas;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pvVar4 = extraout_r1;
    if (bVar1) {
      pUVar9 = __this->mAtlas;
      if (pUVar9 == (UIAtlas *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UIAtlas::get_spriteMaterial(pUVar9,(void *)0x0);
      __this->mMat = pUVar2;
      pvVar4 = extraout_r1_00;
    }
    pUVar3 = get_sprite(__this,pvVar4);
    if (pUVar3 != (UIAtlas_Sprite *)0x0) {
      get_uvRect((UIFont *)&piStack_28,__this);
      (__this->mUVRect).m_XMin = (float)piStack_28;
      (__this->mUVRect).m_YMin = (float)in_stack_ffffffdc;
      (__this->mUVRect).m_Width = (float)in_stack_ffffffe0;
      (__this->mUVRect).m_Height = (float)in_stack_ffffffe4;
    }
  }
  __this->mPMA = -1;
  __this->mAtlas = value;
  if (cRam00e72f9f == '\0') {
    func_0x00b9583c(0x2cb1);
    cRam00e72f9f = '\x01';
  }
  pUVar8 = __this->mReplacement;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  pvVar4 = extraout_r1_01;
  if (bVar1) {
    pUVar8 = __this->mReplacement;
    if (pUVar8 == (UIFont *)0x0) {
      func_0x00bbf674();
      pvVar4 = extraout_r1_02;
    }
    MarkAsDirty(pUVar8,pvVar4);
    pvVar4 = extraout_r1_03;
  }
  RecalculateDynamicOffset(__this,pvVar4);
  __this->mSprite = (UIAtlas_Sprite *)0x0;
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar4 = NGUITools::FindActive<UILabel>((void *)0x0,_DAT_00e69468);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar10 = *(uint *)((int)pvVar4 + 0xc);
  if (0 < (int)uVar10) {
    uVar7 = 0;
    piStack_28 = (int *)&DAT_00e64fd4;
    do {
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar7) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      __this_01 = *(UILabel **)((int)pvVar4 + uVar7 * 4 + 0x10);
      if (__this_01 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
      if (bVar1) {
        if (__this_01 == (UILabel *)0x0) {
          func_0x00bbf674();
        }
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
        if (((*(byte *)(*piStack_28 + 0xb2) & 1) != 0) && (*(int *)(*piStack_28 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
        if (bVar1) {
          if (__this_01 == (UILabel *)0x0) {
            func_0x00bbf674();
          }
          pUVar8 = UILabel::get_font(__this_01,(void *)0x0);
          bVar1 = CheckIfRelated(pUVar8,__this,pUVar8,method_00);
          if (bVar1) {
            if (__this_01 == (UILabel *)0x0) {
              func_0x00bbf674();
              pUVar8 = UILabel::get_font((UILabel *)0x0,(void *)0x0);
              func_0x00bbf674();
              UILabel::set_font((UILabel *)0x0,(UIFont *)0x0,(void *)0x0);
              func_0x00bbf674();
            }
            else {
              pUVar8 = UILabel::get_font(__this_01,(void *)0x0);
              UILabel::set_font(__this_01,(UIFont *)0x0,(void *)0x0);
            }
            UILabel::set_font(__this_01,pUVar8,(void *)0x0);
          }
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar10 != uVar7);
  }
  pvVar4 = __this->mSymbols;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e695c4);
  if (0 < iVar6) {
    index = 0;
    pvVar4 = extraout_r1_04;
    do {
      pvVar4 = get_symbols(__this,pvVar4);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar4,index,_DAT_00e695c8);
      if (__this_00 == (BMSymbol *)0x0) {
        func_0x00bbf674();
      }
      BMSymbol::MarkAsDirty(__this_00,(void *)0x0);
      index = index + 1;
      pvVar4 = extraout_r1_05;
    } while (iVar6 != index);
  }
  return;
}
