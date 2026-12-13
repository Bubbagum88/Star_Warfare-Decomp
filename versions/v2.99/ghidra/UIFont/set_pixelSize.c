// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__set_pixelSize (UIFont_o* __this, float value, const MethodInfo* method);
// RVA 0x4bb044

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_pixelSize(UIFont *__this,float value,void *method)

{
  System_RuntimeTypeHandle handle;
  bool bVar1;
  void *pvVar2;
  undefined4 uVar3;
  System_Type *type;
  int iVar4;
  float extraout_r0;
  UnityEngine_GameObject *go;
  BMSymbol *__this_00;
  float extraout_r0_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  uint uVar5;
  UISprite *__this_01;
  UILabel *pUVar6;
  int index;
  UIAtlas *pUVar7;
  UIAtlas *pUVar8;
  UIFont *pUVar9;
  uint uVar10;
  float extraout_s0;
  float extraout_s0_00;
  float fVar11;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  float fVar12;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float fVar13;
  float extraout_s2_01;
  float extraout_s2_02;
  
  while( true ) {
    if (cRam00e72f85 == '\0') {
      func_0x00b9583c(0x2cbd);
      cRam00e72f85 = '\x01';
    }
    pUVar9 = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) break;
    __this = __this->mReplacement;
    if (__this == (UIFont *)0x0) {
      func_0x00bbf674();
      __this = (UIFont *)0x0;
    }
  }
  pUVar7 = __this->mAtlas;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    fVar11 = extraout_s0_01;
    fVar12 = extraout_s1_01;
    fVar13 = extraout_s2_01;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar11 = extraout_s0_02;
      fVar12 = extraout_s1_02;
      fVar13 = extraout_s2_02;
    }
    UnityEngine.Mathf::Clamp((void *)0x0,fVar11,fVar12,fVar13,method);
    if (__this->mPixelSize == extraout_r0_00) {
      return;
    }
    __this->mPixelSize = extraout_r0_00;
    if (cRam00e72f9f == '\0') {
      func_0x00b9583c(0x2cb1);
      cRam00e72f9f = '\x01';
    }
    pUVar9 = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pvVar2 = extraout_r1_01;
    if (bVar1) {
      pUVar9 = __this->mReplacement;
      if (pUVar9 == (UIFont *)0x0) {
        func_0x00bbf674();
        pvVar2 = extraout_r1_02;
      }
      MarkAsDirty(pUVar9,pvVar2);
      pvVar2 = extraout_r1_03;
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
    uVar10 = *(uint *)((int)pvVar2 + 0xc);
    if (0 < (int)uVar10) {
      uVar5 = 0;
      do {
        if (pvVar2 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar2 + 0xc) <= uVar5) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        pUVar6 = *(UILabel **)((int)pvVar2 + uVar5 * 4 + 0x10);
        if (pUVar6 == (UILabel *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar6,(void *)0x0);
        if (bVar1) {
          if (pUVar6 == (UILabel *)0x0) {
            func_0x00bbf674();
          }
          go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar6,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
          if (bVar1) {
            if (pUVar6 == (UILabel *)0x0) {
              func_0x00bbf674();
            }
            pUVar9 = UILabel::get_font(pUVar6,(void *)0x0);
            bVar1 = CheckIfRelated(pUVar9,__this,pUVar9,method_03);
            if (bVar1) {
              if (pUVar6 == (UILabel *)0x0) {
                func_0x00bbf674();
                pUVar9 = UILabel::get_font((UILabel *)0x0,(void *)0x0);
                func_0x00bbf674();
                UILabel::set_font((UILabel *)0x0,(UIFont *)0x0,(void *)0x0);
                func_0x00bbf674();
              }
              else {
                pUVar9 = UILabel::get_font(pUVar6,(void *)0x0);
                UILabel::set_font(pUVar6,(UIFont *)0x0,(void *)0x0);
              }
              UILabel::set_font(pUVar6,pUVar9,(void *)0x0);
            }
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar10 != uVar5);
    }
    pvVar2 = __this->mSymbols;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e695c4);
    if (0 < iVar4) {
      index = 0;
      pvVar2 = extraout_r1_04;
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
        pvVar2 = extraout_r1_05;
      } while (iVar4 != index);
    }
    return;
  }
  pUVar7 = __this->mAtlas;
  if (pUVar7 == (UIAtlas *)0x0) {
    func_0x00bbf674();
  }
  while( true ) {
    if (cRam00e7237a == '\0') {
      func_0x00b9583c(0x2bb0);
      cRam00e7237a = '\x01';
    }
    pUVar8 = pUVar7->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) break;
    pUVar7 = pUVar7->mReplacement;
    if (pUVar7 == (UIAtlas *)0x0) {
      func_0x00bbf674();
      pUVar7 = (UIAtlas *)0x0;
    }
  }
  fVar11 = extraout_s0;
  fVar12 = extraout_s1;
  fVar13 = extraout_s2;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar11 = extraout_s0_00;
    fVar12 = extraout_s1_00;
    fVar13 = extraout_s2_00;
  }
  UnityEngine.Mathf::Clamp((void *)0x0,fVar11,fVar12,fVar13,method);
  if (pUVar7->mPixelSize == extraout_r0) {
    return;
  }
  pUVar7->mPixelSize = extraout_r0;
  if (cRam00e72381 == '\0') {
    func_0x00b9583c(0x2bad);
    cRam00e72381 = '\x01';
  }
  pUVar8 = pUVar7->mReplacement;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar8 = pUVar7->mReplacement;
    pvVar2 = extraout_r1;
    if (pUVar8 == (UIAtlas *)0x0) {
      func_0x00bbf674();
      pvVar2 = extraout_r1_00;
    }
    UIAtlas::MarkAsDirty(pUVar8,pvVar2);
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar2 = NGUITools::FindActive<UILabel>((void *)0x0,_DAT_00e69464);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar10 = *(uint *)((int)pvVar2 + 0xc);
  if (0 < (int)uVar10) {
    uVar5 = 0;
    do {
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar5) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      __this_01 = *(UISprite **)((int)pvVar2 + uVar5 * 4 + 0x10);
      if (__this_01 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UISprite::get_atlas(__this_01,(void *)0x0);
      bVar1 = UIAtlas::CheckIfRelated(pUVar8,pUVar7,pUVar8,method_00);
      if (bVar1) {
        if (__this_01 == (UISprite *)0x0) {
          func_0x00bbf674();
          pUVar8 = UISprite::get_atlas((UISprite *)0x0,(void *)0x0);
          func_0x00bbf674();
          UISprite::set_atlas((UISprite *)0x0,(UIAtlas *)0x0,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          pUVar8 = UISprite::get_atlas(__this_01,(void *)0x0);
          UISprite::set_atlas(__this_01,(UIAtlas *)0x0,(void *)0x0);
        }
        UISprite::set_atlas(__this_01,pUVar8,(void *)0x0);
      }
      uVar5 = uVar5 + 1;
    } while (uVar10 != uVar5);
  }
  handle.value = _DAT_00e633c8;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  pvVar2 = UnityEngine.Resources::FindObjectsOfTypeAll((void *)0x0,type,(void *)0x0);
  iVar4 = func_0x00bcd4d4(pvVar2,_DAT_00e65be0);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  uVar10 = *(uint *)(iVar4 + 0xc);
  if (0 < (int)uVar10) {
    uVar5 = 0;
    do {
      if (iVar4 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar5) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      pUVar9 = *(UIFont **)(iVar4 + 0x10 + uVar5 * 4);
      if (pUVar9 == (UIFont *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = get_atlas(pUVar9,(void *)0x0);
      bVar1 = UIAtlas::CheckIfRelated(pUVar8,pUVar7,pUVar8,method_01);
      if (bVar1) {
        if (pUVar9 == (UIFont *)0x0) {
          func_0x00bbf674();
          pUVar8 = get_atlas((UIFont *)0x0,(void *)0x0);
          func_0x00bbf674();
          set_atlas((UIFont *)0x0,(UIAtlas *)0x0,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          pUVar8 = get_atlas(pUVar9,(void *)0x0);
          set_atlas(pUVar9,(UIAtlas *)0x0,(void *)0x0);
        }
        set_atlas(pUVar9,pUVar8,(void *)0x0);
      }
      uVar5 = uVar5 + 1;
    } while (uVar10 != uVar5);
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar2 = NGUITools::FindActive<UILabel>((void *)0x0,_DAT_00e69468);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar10 = *(uint *)((int)pvVar2 + 0xc);
  if (0 < (int)uVar10) {
    uVar5 = 0;
    do {
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar5) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      pUVar6 = *(UILabel **)((int)pvVar2 + uVar5 * 4 + 0x10);
      if (pUVar6 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UILabel::get_font(pUVar6,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (pUVar6 == (UILabel *)0x0) {
          func_0x00bbf674();
        }
        pUVar9 = UILabel::get_font(pUVar6,(void *)0x0);
        if (pUVar9 == (UIFont *)0x0) {
          func_0x00bbf674();
        }
        pUVar8 = get_atlas(pUVar9,(void *)0x0);
        bVar1 = UIAtlas::CheckIfRelated(pUVar8,pUVar7,pUVar8,method_02);
        if (bVar1) {
          if (pUVar6 == (UILabel *)0x0) {
            func_0x00bbf674();
            pUVar9 = UILabel::get_font((UILabel *)0x0,(void *)0x0);
            func_0x00bbf674();
            UILabel::set_font((UILabel *)0x0,(UIFont *)0x0,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            pUVar9 = UILabel::get_font(pUVar6,(void *)0x0);
            UILabel::set_font(pUVar6,(UIFont *)0x0,(void *)0x0);
          }
          UILabel::set_font(pUVar6,pUVar9,(void *)0x0);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar10 != uVar5);
  }
  return;
}
