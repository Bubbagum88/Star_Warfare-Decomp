// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIAtlas_Sprite_o* UIFont__get_sprite (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4ba0b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas_Sprite * UIFont::get_sprite(UIFont *__this,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  UIAtlas_Sprite *pUVar3;
  int iVar4;
  BMSymbol *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UIAtlas *pUVar5;
  BMFont *pBVar6;
  void *pvVar7;
  UIFont *x;
  int index;
  
  while( true ) {
    if (cRam00e72f92 == '\0') {
      func_0x00b9583c(0x2ca7);
      cRam00e72f92 = '\x01';
    }
    x = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) break;
    __this = __this->mReplacement;
    if (__this == (UIFont *)0x0) {
      func_0x00bbf674();
      __this = (UIFont *)0x0;
    }
  }
  if (__this->mSpriteSet == false) {
    __this->mSprite = (UIAtlas_Sprite *)0x0;
  }
  else if (__this->mSprite != (UIAtlas_Sprite *)0x0) goto LAB_004ca36c;
  pUVar5 = __this->mAtlas;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pBVar6 = __this->mFont;
    if (pBVar6 == (BMFont *)0x0) {
      func_0x00bbf674();
    }
    pSVar2 = BMFont::get_spriteName(pBVar6,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar2,(void *)0x0);
    if (!bVar1) {
      pBVar6 = __this->mFont;
      pUVar5 = __this->mAtlas;
      if (pBVar6 == (BMFont *)0x0) {
        func_0x00bbf674();
      }
      pSVar2 = BMFont::get_spriteName(pBVar6,(void *)0x0);
      if (pUVar5 == (UIAtlas *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = UIAtlas::GetSprite(pUVar5,pSVar2,(void *)0x0);
      __this->mSprite = pUVar3;
      if (pUVar3 == (UIAtlas_Sprite *)0x0) {
        pUVar5 = __this->mAtlas;
        pSVar2 = UnityEngine.Object::get_name((UnityEngine_Object *)__this,(void *)0x0);
        if (pUVar5 == (UIAtlas *)0x0) {
          func_0x00bbf674();
        }
        pUVar3 = UIAtlas::GetSprite(pUVar5,pSVar2,(void *)0x0);
        __this->mSprite = pUVar3;
        __this->mSpriteSet = true;
        if (pUVar3 == (UIAtlas_Sprite *)0x0) {
          pBVar6 = __this->mFont;
          if (pBVar6 == (BMFont *)0x0) {
            func_0x00bbf674();
          }
          BMFont::set_spriteName(pBVar6,(System_String *)0x0,(void *)0x0);
        }
      }
      else {
        __this->mSpriteSet = true;
      }
    }
  }
  pvVar7 = __this->mSymbols;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e695c4);
  if (0 < iVar4) {
    index = 0;
    pvVar7 = extraout_r1;
    do {
      pvVar7 = get_symbols(__this,pvVar7);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar7,index,_DAT_00e695c8);
      if (__this_00 == (BMSymbol *)0x0) {
        func_0x00bbf674();
      }
      BMSymbol::MarkAsDirty(__this_00,(void *)0x0);
      index = index + 1;
      pvVar7 = extraout_r1_00;
    } while (iVar4 != index);
  }
LAB_004ca36c:
  return __this->mSprite;
}
