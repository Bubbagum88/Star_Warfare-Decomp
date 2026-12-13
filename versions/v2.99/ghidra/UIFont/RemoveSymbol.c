// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__RemoveSymbol (UIFont_o* __this, System_String_o* sequence, const MethodInfo* method);
// RVA 0x4c0438

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::RemoveSymbol(UIFont *__this,System_String *sequence,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  int iVar3;
  BMSymbol *pBVar4;
  void *pvVar5;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_00;
  void *method_01;
  void *in_r3;
  void *extraout_r3;
  uint uVar6;
  UIFont *pUVar7;
  UILabel *__this_00;
  int index;
  uint uVar8;
  
  if (cRam00e72fa8 == '\0') {
    func_0x00b9583c(0x2cb6);
    cRam00e72fa8 = '\x01';
    in_r3 = extraout_r3;
  }
  pBVar4 = GetSymbol(__this,sequence,false,in_r3);
  if (pBVar4 != (BMSymbol *)0x0) {
    pvVar5 = get_symbols(__this,method_00);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WayPoint>::Remove(pvVar5,(WayPoint *)pBVar4,_DAT_00e695e4);
  }
  if (cRam00e72f9f == '\0') {
    func_0x00b9583c(0x2cb1);
    cRam00e72f9f = '\x01';
  }
  pUVar7 = __this->mReplacement;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  pvVar5 = extraout_r1;
  if (bVar1) {
    pUVar7 = __this->mReplacement;
    if (pUVar7 == (UIFont *)0x0) {
      func_0x00bbf674();
      pvVar5 = extraout_r1_00;
    }
    MarkAsDirty(pUVar7,pvVar5);
    pvVar5 = extraout_r1_01;
  }
  RecalculateDynamicOffset(__this,pvVar5);
  __this->mSprite = (UIAtlas_Sprite *)0x0;
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar5 = NGUITools::FindActive<UILabel>((void *)0x0,_DAT_00e69468);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar8 = *(uint *)((int)pvVar5 + 0xc);
  if (0 < (int)uVar8) {
    uVar6 = 0;
    do {
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      __this_00 = *(UILabel **)((int)pvVar5 + uVar6 * 4 + 0x10);
      if (__this_00 == (UILabel *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_00,(void *)0x0);
      if (bVar1) {
        if (__this_00 == (UILabel *)0x0) {
          func_0x00bbf674();
        }
        go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
        if (bVar1) {
          if (__this_00 == (UILabel *)0x0) {
            func_0x00bbf674();
          }
          pUVar7 = UILabel::get_font(__this_00,(void *)0x0);
          bVar1 = CheckIfRelated(pUVar7,__this,pUVar7,method_01);
          if (bVar1) {
            if (__this_00 == (UILabel *)0x0) {
              func_0x00bbf674();
              pUVar7 = UILabel::get_font((UILabel *)0x0,(void *)0x0);
              func_0x00bbf674();
              UILabel::set_font((UILabel *)0x0,(UIFont *)0x0,(void *)0x0);
              func_0x00bbf674();
            }
            else {
              pUVar7 = UILabel::get_font(__this_00,(void *)0x0);
              UILabel::set_font(__this_00,(UIFont *)0x0,(void *)0x0);
            }
            UILabel::set_font(__this_00,pUVar7,(void *)0x0);
          }
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar8 != uVar6);
  }
  pvVar5 = __this->mSymbols;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar5,_DAT_00e695c4);
  if (0 < iVar3) {
    index = 0;
    pvVar5 = extraout_r1_02;
    do {
      pvVar5 = get_symbols(__this,pvVar5);
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      pBVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar5,index,_DAT_00e695c8);
      if (pBVar4 == (BMSymbol *)0x0) {
        func_0x00bbf674();
      }
      BMSymbol::MarkAsDirty(pBVar4,(void *)0x0);
      index = index + 1;
      pvVar5 = extraout_r1_03;
    } while (iVar3 != index);
  }
  return;
}
