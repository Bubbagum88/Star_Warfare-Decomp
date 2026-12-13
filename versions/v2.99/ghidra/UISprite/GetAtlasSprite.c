// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIAtlas_Sprite_o* UISprite__GetAtlasSprite (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511788

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas_Sprite * UISprite::GetAtlasSprite(UISprite *__this,void *method)

{
  bool bVar1;
  UIAtlas_Sprite *pUVar2;
  void *pvVar3;
  int iVar4;
  UnityEngine_Material *pUVar5;
  void *method_00;
  void *method_01;
  UIAtlas *pUVar6;
  System_String *pSVar7;
  
  if (cRam00e7315f == '\0') {
    func_0x00b9583c(0x2ead);
    cRam00e7315f = '\x01';
  }
  if (__this->mSpriteSet == false) {
    __this->mSprite = (UIAtlas_Sprite *)0x0;
  }
  else if (__this->mSprite != (UIAtlas_Sprite *)0x0) goto LAB_005219d0;
  pUVar6 = __this->mAtlas;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pSVar7 = __this->mSpriteName;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar7,(void *)0x0);
    if (!bVar1) {
      pUVar6 = __this->mAtlas;
      pSVar7 = __this->mSpriteName;
      if (pUVar6 == (UIAtlas *)0x0) {
        func_0x00bbf674();
      }
      pUVar2 = UIAtlas::GetSprite(pUVar6,pSVar7,(void *)0x0);
      if (pUVar2 == (UIAtlas_Sprite *)0x0) {
        return (UIAtlas_Sprite *)0x0;
      }
      SetAtlasSprite(__this,pUVar2,method_00);
    }
    if (__this->mSprite == (UIAtlas_Sprite *)0x0) {
      pUVar6 = __this->mAtlas;
      if (pUVar6 == (UIAtlas *)0x0) {
        func_0x00bbf674();
      }
      pvVar3 = UIAtlas::get_spriteList(pUVar6,(void *)0x0);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e69454);
      if (iVar4 < 1) {
        if (__this->mSprite == (UIAtlas_Sprite *)0x0) goto LAB_005219d0;
      }
      else {
        pUVar6 = __this->mAtlas;
        if (pUVar6 == (UIAtlas *)0x0) {
          func_0x00bbf674();
        }
        pvVar3 = UIAtlas::get_spriteList(pUVar6,(void *)0x0);
        if (pvVar3 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar3,0,_DAT_00e69458);
        if (pUVar2 == (UIAtlas_Sprite *)0x0) {
          return (UIAtlas_Sprite *)0x0;
        }
        SetAtlasSprite(__this,pUVar2,method_01);
        if (__this->mSprite == (UIAtlas_Sprite *)0x0) {
          pUVar6 = __this->mAtlas;
          if (pUVar6 == (UIAtlas *)0x0) {
            func_0x00bbf674();
          }
          pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar7 = System.String::Concat((void *)0x0,pSVar7,_DAT_00e7212c,(void *)0x0);
          if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Debug::LogError((void *)0x0,pSVar7,(void *)0x0);
          return (UIAtlas_Sprite *)0x0;
        }
        __this->mSpriteName = __this->mSprite->name;
      }
    }
    pUVar6 = __this->mAtlas;
    if (pUVar6 == (UIAtlas *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UIAtlas::get_spriteMaterial(pUVar6,(void *)0x0);
    (**(code **)((int)__this->klass + 0xdc))
              (__this,pUVar5,*(undefined4 *)((int)__this->klass + 0xe0));
    (**(code **)((int)__this->klass + 0x164))(__this,1,*(undefined4 *)((int)__this->klass + 0x168));
  }
LAB_005219d0:
  return __this->mSprite;
}
