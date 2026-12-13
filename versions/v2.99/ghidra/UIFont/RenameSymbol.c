// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__RenameSymbol (UIFont_o* __this, System_String_o* before, System_String_o* after, const MethodInfo* method);
// RVA 0x4c04e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::RenameSymbol(UIFont *__this,System_String *before,System_String *after,void *method)

{
  bool bVar1;
  void *pvVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *go;
  int iVar4;
  BMSymbol *pBVar5;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_00;
  uint uVar6;
  UIFont *pUVar7;
  UILabel *__this_00;
  int index;
  uint uVar8;
  
  pBVar5 = GetSymbol(__this,before,false,method);
  if (pBVar5 != (BMSymbol *)0x0) {
    pBVar5->sequence = after;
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
      __this_00 = *(UILabel **)((int)pvVar2 + uVar6 * 4 + 0x10);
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
          bVar1 = CheckIfRelated(pUVar7,__this,pUVar7,method_00);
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
      pBVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar2,index,_DAT_00e695c8);
      if (pBVar5 == (BMSymbol *)0x0) {
        func_0x00bbf674();
      }
      BMSymbol::MarkAsDirty(pBVar5,(void *)0x0);
      index = index + 1;
      pvVar2 = extraout_r1_03;
    } while (iVar4 != index);
  }
  return;
}
