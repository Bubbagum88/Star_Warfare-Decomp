// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__set_atlas (UISprite_o* __this, UIAtlas_o* value, const MethodInfo* method);
// RVA 0x51116c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_atlas(UISprite *__this,UIAtlas *value,void *method)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  UIAtlas_Sprite *pUVar4;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *pSVar5;
  UIAtlas *pUVar6;
  UnityEngine_Material *pUVar7;
  
  if (cRam00e7315a == '\0') {
    func_0x00b9583c(0x2eb0);
    cRam00e7315a = '\x01';
  }
  pUVar6 = __this->mAtlas;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)value,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  __this->mAtlas = value;
  __this->mSpriteSet = false;
  __this->mSprite = (UIAtlas_Sprite *)0x0;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar7 = (UnityEngine_Material *)0x0;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->mAtlas;
    if (pUVar6 == (UIAtlas *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UIAtlas::get_spriteMaterial(pUVar6,(void *)0x0);
  }
  if (__this == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)__this->klass + 0xdc))(__this,pUVar7,*(undefined4 *)((int)__this->klass + 0xe0))
  ;
  pSVar5 = __this->mSpriteName;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
  if (bVar1) {
    pUVar6 = __this->mAtlas;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar6 = __this->mAtlas;
      if (pUVar6 == (UIAtlas *)0x0) {
        func_0x00bbf674();
      }
      pvVar2 = UIAtlas::get_spriteList(pUVar6,(void *)0x0);
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar2,_DAT_00e69454);
      if (0 < iVar3) {
        pUVar6 = __this->mAtlas;
        if (pUVar6 == (UIAtlas *)0x0) {
          func_0x00bbf674();
        }
        pvVar2 = UIAtlas::get_spriteList(pUVar6,(void *)0x0);
        if (pvVar2 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar2,0,_DAT_00e69458);
        SetAtlasSprite(__this,pUVar4,method_00);
        pUVar4 = __this->mSprite;
        if (pUVar4 == (UIAtlas_Sprite *)0x0) {
          func_0x00bbf674();
        }
        __this->mSpriteName = pUVar4->name;
      }
    }
  }
  pSVar5 = __this->mSpriteName;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,pSVar5,(void *)0x0);
  if (bVar1) {
    return;
  }
  pSVar5 = __this->mSpriteName;
  pvVar2 = extraout_r2;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
    pvVar2 = extraout_r2_00;
  }
  __this->mSpriteName = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  set_spriteName(__this,pSVar5,pvVar2);
  __this->mChanged = true;
                    /* WARNING: Could not recover jumptable at 0x00521480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0x164))(__this,1,*(undefined4 *)((int)__this->klass + 0x168));
  return;
}
