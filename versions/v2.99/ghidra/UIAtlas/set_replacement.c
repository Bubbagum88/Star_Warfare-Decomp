// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAtlas__set_replacement (UIAtlas_o* __this, UIAtlas_o* value, const MethodInfo* method);
// RVA 0x1a25cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_replacement(UIAtlas *__this,UIAtlas *value,void *method)

{
  System_RuntimeTypeHandle handle;
  bool bVar1;
  void *pvVar2;
  undefined4 uVar3;
  System_Type *type;
  int iVar4;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  void *method_02;
  void *method_03;
  uint uVar5;
  UISprite *__this_00;
  UIFont *pUVar6;
  UILabel *__this_01;
  UIAtlas *pUVar7;
  uint uVar8;
  
  if (cRam00e7237b == '\0') {
    func_0x00b9583c(0x2bb1);
    cRam00e7237b = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)__this,
                     (void *)0x0);
  pUVar7 = __this->mReplacement;
  if (bVar1) {
    value = (UIAtlas *)0x0;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)value,
                     (void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)0x0,(void *)0x0
                      );
    if (bVar1) {
      if (value == (UIAtlas *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = value->mReplacement;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)__this,
                         (void *)0x0);
      if (bVar1) {
        pvVar2 = extraout_r2;
        if (value == (UIAtlas *)0x0) {
          func_0x00bbf674();
          pvVar2 = extraout_r2_00;
        }
        set_replacement(value,(UIAtlas *)0x0,pvVar2);
      }
    }
    pUVar7 = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      MarkAsDirty(__this,method_00);
    }
    __this->mReplacement = value;
    if (cRam00e72381 == '\0') {
      func_0x00b9583c(0x2bad);
      cRam00e72381 = '\x01';
    }
    pUVar7 = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar7 = __this->mReplacement;
      pvVar2 = extraout_r1;
      if (pUVar7 == (UIAtlas *)0x0) {
        func_0x00bbf674();
        pvVar2 = extraout_r1_00;
      }
      MarkAsDirty(pUVar7,pvVar2);
    }
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar2 = NGUITools::FindActive<UILabel>((void *)0x0,_DAT_00e69464);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar8 = *(uint *)((int)pvVar2 + 0xc);
    if (0 < (int)uVar8) {
      uVar5 = 0;
      do {
        if (pvVar2 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar2 + 0xc) <= uVar5) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        __this_00 = *(UISprite **)((int)pvVar2 + uVar5 * 4 + 0x10);
        if (__this_00 == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        pUVar7 = UISprite::get_atlas(__this_00,(void *)0x0);
        bVar1 = CheckIfRelated(pUVar7,__this,pUVar7,method_01);
        if (bVar1) {
          if (__this_00 == (UISprite *)0x0) {
            func_0x00bbf674();
            pUVar7 = UISprite::get_atlas((UISprite *)0x0,(void *)0x0);
            func_0x00bbf674();
            UISprite::set_atlas((UISprite *)0x0,(UIAtlas *)0x0,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            pUVar7 = UISprite::get_atlas(__this_00,(void *)0x0);
            UISprite::set_atlas(__this_00,(UIAtlas *)0x0,(void *)0x0);
          }
          UISprite::set_atlas(__this_00,pUVar7,(void *)0x0);
        }
        uVar5 = uVar5 + 1;
      } while (uVar8 != uVar5);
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
    uVar8 = *(uint *)(iVar4 + 0xc);
    if (0 < (int)uVar8) {
      uVar5 = 0;
      do {
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar4 + 0xc) <= uVar5) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        pUVar6 = *(UIFont **)(iVar4 + 0x10 + uVar5 * 4);
        if (pUVar6 == (UIFont *)0x0) {
          func_0x00bbf674();
        }
        pUVar7 = UIFont::get_atlas(pUVar6,(void *)0x0);
        bVar1 = CheckIfRelated(pUVar7,__this,pUVar7,method_02);
        if (bVar1) {
          if (pUVar6 == (UIFont *)0x0) {
            func_0x00bbf674();
            pUVar7 = UIFont::get_atlas((UIFont *)0x0,(void *)0x0);
            func_0x00bbf674();
            UIFont::set_atlas((UIFont *)0x0,(UIAtlas *)0x0,(void *)0x0);
            func_0x00bbf674();
          }
          else {
            pUVar7 = UIFont::get_atlas(pUVar6,(void *)0x0);
            UIFont::set_atlas(pUVar6,(UIAtlas *)0x0,(void *)0x0);
          }
          UIFont::set_atlas(pUVar6,pUVar7,(void *)0x0);
        }
        uVar5 = uVar5 + 1;
      } while (uVar8 != uVar5);
    }
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar2 = NGUITools::FindActive<UILabel>((void *)0x0,_DAT_00e69468);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar8 = *(uint *)((int)pvVar2 + 0xc);
    if (0 < (int)uVar8) {
      uVar5 = 0;
      do {
        if (pvVar2 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar2 + 0xc) <= uVar5) {
          uVar3 = func_0x00bc04b4();
          func_0x00bbf534(uVar3,0);
        }
        __this_01 = *(UILabel **)((int)pvVar2 + uVar5 * 4 + 0x10);
        if (__this_01 == (UILabel *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UILabel::get_font(__this_01,(void *)0x0);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) {
          if (__this_01 == (UILabel *)0x0) {
            func_0x00bbf674();
          }
          pUVar6 = UILabel::get_font(__this_01,(void *)0x0);
          if (pUVar6 == (UIFont *)0x0) {
            func_0x00bbf674();
          }
          pUVar7 = UIFont::get_atlas(pUVar6,(void *)0x0);
          bVar1 = CheckIfRelated(pUVar7,__this,pUVar7,method_03);
          if (bVar1) {
            if (__this_01 == (UILabel *)0x0) {
              func_0x00bbf674();
              pUVar6 = UILabel::get_font((UILabel *)0x0,(void *)0x0);
              func_0x00bbf674();
              UILabel::set_font((UILabel *)0x0,(UIFont *)0x0,(void *)0x0);
              func_0x00bbf674();
            }
            else {
              pUVar6 = UILabel::get_font(__this_01,(void *)0x0);
              UILabel::set_font(__this_01,(UIFont *)0x0,(void *)0x0);
            }
            UILabel::set_font(__this_01,pUVar6,(void *)0x0);
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar8 != uVar5);
    }
    return;
  }
  return;
}
