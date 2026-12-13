// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISprite__set_atlas (UISprite_o* __this, UIAtlas_o* value, const MethodInfo* method);
// RVA 0x45d08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_atlas(UISprite *__this,UIAtlas *value,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  UIAtlas_Sprite *sp;
  int iVar5;
  void *method_00;
  void *method_01;
  void *method_02;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Material *pUVar6;
  System_String *pSVar7;
  undefined8 uVar8;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141c330 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    cRam0141c330 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  pUVar6 = (UnityEngine_Material *)0x0;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mAtlas,(UnityEngine_Object *)value,
                     (void *)0x0);
  if (bVar2) {
    __this->mAtlas = value;
    __this->mSpriteSet = false;
    __this->mSprite = (UIAtlas_Sprite *)0x0;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)value,(UnityEngine_Object *)0x0,(void *)0x0
                      );
    if (bVar2) {
      if (__this->mAtlas == (UIAtlas *)0x0) goto LAB_00049e9c;
      pUVar6 = UIAtlas::get_spriteMaterial(__this->mAtlas,method_00);
    }
    if (__this == (UISprite *)0x0) goto LAB_00049e9c;
    func_0x00e97d5c(&uStack_20,5,__this);
    (*(code *)*puStack_1c)(uStack_20,pUVar6);
    puVar1 = PTR_DAT_0127c380;
    pSVar7 = __this->mSpriteName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar7,(void *)0x0);
    if ((bVar2) &&
       (bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->mAtlas,
                           (UnityEngine_Object *)0x0,(void *)0x0), bVar2)) {
      if ((__this->mAtlas == (UIAtlas *)0x0) ||
         (pvVar4 = UIAtlas::get_spriteList(__this->mAtlas,method_01), pvVar4 == (void *)0x0))
      goto LAB_00049e9c;
      func_0x00e97d5c(&uStack_20,0x14);
      uVar8 = (*(code *)*puStack_1c)(uStack_20);
      if (0 < (int)uVar8) {
        if ((__this->mAtlas == (UIAtlas *)0x0) ||
           (pvVar4 = UIAtlas::get_spriteList(__this->mAtlas,(void *)((ulonglong)uVar8 >> 0x20)),
           pvVar4 == (void *)0x0)) {
LAB_00049e9c:
          iVar5 = func_0x00e899f0();
          do {
            bVar2 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x34),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar2) {
              return;
            }
            iVar5 = *(int *)(iVar5 + 0x34);
          } while (iVar5 != 0);
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_20,0x1f);
        sp = (UIAtlas_Sprite *)(*(code *)*puStack_1c)(uStack_20,0);
        SetAtlasSprite(__this,sp,method_02);
        if (__this->mSprite == (UIAtlas_Sprite *)0x0) goto LAB_00049e9c;
        __this->mSpriteName = __this->mSprite->name;
      }
    }
    pSVar7 = __this->mSpriteName;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar7,(void *)0x0);
    if (!bVar2) {
      iVar5 = *(int *)puVar1;
      pSVar7 = __this->mSpriteName;
      pvVar4 = extraout_r2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
        pvVar4 = extraout_r2_00;
      }
      __this->mSpriteName = (void *)**(undefined4 **)(iVar5 + 0x50);
      set_spriteName(__this,pSVar7,pvVar4);
      __this->mChanged = true;
      func_0x00e97d5c(&uStack_20,0x16,__this);
      (*(code *)*puStack_1c)(uStack_20,1);
    }
  }
  return;
}
