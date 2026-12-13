// UIFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UIAtlas_Sprite_o* UIFont__get_sprite (UIFont_o* __this, const MethodInfo* method);
// RVA 0x4a744

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas_Sprite * UIFont::get_sprite(UIFont *__this,void *method)

{
  bool bVar1;
  UIFont *__this_00;
  undefined4 uVar2;
  System_String *pSVar3;
  UIAtlas_Sprite *pUVar4;
  void *pvVar5;
  BMSymbol *__this_01;
  void *extraout_r1;
  void *method_00;
  void *method_01;
  UIAtlas *pUVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  do {
    __this_00 = __this;
    if (cRam0141c21c == '\0') {
      uVar2 = func_0x00e8e7f8(1);
      cRam0141c21c = '\x01';
      *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_00->mReplacement,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_0004e7a2;
    __this = __this_00->mReplacement;
  } while (__this_00->mReplacement != (UIFont *)0x0);
LAB_0004e79e:
  func_0x00e899f0();
LAB_0004e7a2:
  if (__this_00->mSpriteSet == false) {
    __this_00->mSprite = (UIAtlas_Sprite *)0x0;
  }
  else if (__this_00->mSprite != (UIAtlas_Sprite *)0x0) {
    return __this_00->mSprite;
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_00->mAtlas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) goto code_r0x0004e7ce;
  goto LAB_0004e86c;
code_r0x0004e7ce:
  if (__this_00->mFont != (BMFont *)0x0) {
    pSVar3 = BMFont::get_spriteName(__this_00->mFont,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar3,(void *)0x0);
    if (!bVar1) {
      if (__this_00->mFont == (BMFont *)0x0) goto LAB_0004e79e;
      pUVar6 = __this_00->mAtlas;
      pSVar3 = BMFont::get_spriteName(__this_00->mFont,(void *)0x0);
      if (pUVar6 == (UIAtlas *)0x0) goto LAB_0004e79e;
      pUVar4 = UIAtlas::GetSprite(pUVar6,pSVar3,method_00);
      __this_00->mSprite = pUVar4;
      if (pUVar4 == (UIAtlas_Sprite *)0x0) {
        pUVar6 = __this_00->mAtlas;
        pSVar3 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
        if (pUVar6 == (UIAtlas *)0x0) goto LAB_0004e79e;
        pUVar4 = UIAtlas::GetSprite(pUVar6,pSVar3,method_01);
        __this_00->mSprite = pUVar4;
        __this_00->mSpriteSet = true;
        if (pUVar4 == (UIAtlas_Sprite *)0x0) {
          if (__this_00->mFont == (BMFont *)0x0) goto LAB_0004e79e;
          BMFont::set_spriteName(__this_00->mFont,(System_String *)0x0,(void *)0x0);
        }
      }
      else {
        __this_00->mSpriteSet = true;
      }
    }
LAB_0004e86c:
    if (__this_00->mSymbols != (void *)0x0) {
      func_0x00e97d5c(&uStack_20,0x14);
      uVar8 = (*(code *)*puStack_1c)(uStack_20);
      pvVar5 = (void *)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 < 1) {
LAB_0004e8be:
        return __this_00->mSprite;
      }
      iVar7 = 0;
      while (pvVar5 = get_symbols(__this_00,pvVar5), pvVar5 != (void *)0x0) {
        func_0x00e97d5c(&uStack_20,0x1f);
        __this_01 = (BMSymbol *)(*(code *)*puStack_1c)(uStack_20,iVar7);
        if (__this_01 == (BMSymbol *)0x0) break;
        BMSymbol::MarkAsDirty(__this_01,(void *)0x0);
        iVar7 = iVar7 + 1;
        pvVar5 = extraout_r1;
        if ((int)uVar8 <= iVar7) goto LAB_0004e8be;
      }
    }
  }
  goto LAB_0004e79e;
}
