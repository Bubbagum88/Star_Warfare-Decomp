// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__set_replacement (UIFont_o* __this, UIFont_o* value, const MethodInfo* method);
// RVA 0x4bc300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::set_replacement(UIFont *__this,UIFont *value,void *method)

{
  bool bVar1;
  void *pvVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *go;
  int iVar4;
  BMSymbol *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  uint uVar5;
  UILabel *__this_01;
  int index;
  UIFont *pUVar6;
  uint uVar7;
  
  if (cRam00e72f93 == '\0') {
    func_0x00b9583c(0x2cbe);
    cRam00e72f93 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)__this,
                     (void *)0x0);
  pUVar6 = __this->mReplacement;
  if (bVar1) {
    value = (UIFont *)0x0;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)value,
                     (void *)0x0);
  if (bVar1) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)0x0,(void *)0x0
                      );
    if (bVar1) {
      if (value == (UIFont *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = value->mReplacement;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)__this,
                         (void *)0x0);
      if (bVar1) {
        pvVar2 = extraout_r2;
        if (value == (UIFont *)0x0) {
          func_0x00bbf674();
          pvVar2 = extraout_r2_00;
        }
        set_replacement(value,(UIFont *)0x0,pvVar2);
      }
    }
    pUVar6 = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      MarkAsDirty(__this,method_00);
    }
    __this->mReplacement = value;
    if (cRam00e72f9f == '\0') {
      func_0x00b9583c(0x2cb1);
      cRam00e72f9f = '\x01';
    }
    pUVar6 = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pvVar2 = extraout_r1;
    if (bVar1) {
      pUVar6 = __this->mReplacement;
      if (pUVar6 == (UIFont *)0x0) {
        func_0x00bbf674();
        pvVar2 = extraout_r1_00;
      }
      MarkAsDirty(pUVar6,pvVar2);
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
    uVar7 = *(uint *)((int)pvVar2 + 0xc);
    if (0 < (int)uVar7) {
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
        bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_01,(void *)0x0);
        if (bVar1) {
          if (__this_01 == (UILabel *)0x0) {
            func_0x00bbf674();
          }
          go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0)
          ;
          if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
          if (bVar1) {
            if (__this_01 == (UILabel *)0x0) {
              func_0x00bbf674();
            }
            pUVar6 = UILabel::get_font(__this_01,(void *)0x0);
            bVar1 = CheckIfRelated(pUVar6,__this,pUVar6,method_01);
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
        }
        uVar5 = uVar5 + 1;
      } while (uVar7 != uVar5);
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
  return;
}
