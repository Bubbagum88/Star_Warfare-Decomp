// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UIAtlas_Sprite_o* UISprite__GetAtlasSprite (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54c58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas_Sprite * UISprite::GetAtlasSprite(UISprite *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UIAtlas_Sprite *pUVar4;
  void *pvVar5;
  UnityEngine_Material *pUVar6;
  UIWidget *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  int iVar7;
  void *method_01;
  void *method_02;
  void *method_03;
  System_String *pSVar8;
  UIAtlas_Sprite **ppUVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  UIWidget *pUStack_4c;
  undefined4 uStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  UISprite *pUStack_34;
  System_String *pSStack_30;
  UIAtlas_Sprite **ppUStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141c338 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0xb2);
    cRam0141c338 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd88 = uVar3;
  }
  if (__this->mSpriteSet == false) {
    __this->mSprite = (UIAtlas_Sprite *)0x0;
  }
  else if (__this->mSprite != (UIAtlas_Sprite *)0x0) goto LAB_00058dc4;
  ppUVar9 = &__this->mSprite;
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mAtlas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (bVar2) {
    pSVar8 = __this->mSpriteName;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,pSVar8,(void *)0x0);
    pvVar5 = extraout_r1;
    if (!bVar2) {
      if (__this->mAtlas == (UIAtlas *)0x0) goto LAB_00058e1a;
      pUVar4 = UIAtlas::GetSprite(__this->mAtlas,__this->mSpriteName,method_01);
      if (pUVar4 == (UIAtlas_Sprite *)0x0) {
        return (UIAtlas_Sprite *)0x0;
      }
      SetAtlasSprite(__this,pUVar4,method_02);
      pvVar5 = extraout_r1_00;
    }
    if (*ppUVar9 == (UIAtlas_Sprite *)0x0) {
      if ((__this->mAtlas == (UIAtlas *)0x0) ||
         (pvVar5 = UIAtlas::get_spriteList(__this->mAtlas,pvVar5), pvVar5 == (void *)0x0))
      goto LAB_00058e1a;
      func_0x00e97d5c(&iStack_20,0x14);
      uVar10 = (*(code *)*puStack_1c)(iStack_20);
      pvVar5 = (void *)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 < 1) {
        if (*ppUVar9 == (UIAtlas_Sprite *)0x0) goto LAB_00058dc4;
      }
      else {
        if ((__this->mAtlas == (UIAtlas *)0x0) ||
           (pvVar5 = UIAtlas::get_spriteList(__this->mAtlas,pvVar5), pvVar5 == (void *)0x0))
        goto LAB_00058e1a;
        func_0x00e97d5c(&iStack_20,0x1f);
        pSVar8 = (System_String *)0x0;
        pUVar4 = (UIAtlas_Sprite *)(*(code *)*puStack_1c)(iStack_20,0);
        if (pUVar4 == (UIAtlas_Sprite *)0x0) {
          return (UIAtlas_Sprite *)0x0;
        }
        SetAtlasSprite(__this,pUVar4,method_03);
        if (__this->mSprite == (UIAtlas_Sprite *)0x0) {
          if (__this->mAtlas != (UIAtlas *)0x0) {
            pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)__this->mAtlas,(void *)0x0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Concat
                               ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127cd88,(void *)0x0);
            UnityEngine.Debug::LogError((void *)0x0,pSVar8,(void *)0x0);
            return (UIAtlas_Sprite *)0x0;
          }
          goto LAB_00058e1a;
        }
        __this->mSpriteName = __this->mSprite->name;
        pvVar5 = extraout_r1_01;
      }
    }
    if (__this->mAtlas == (UIAtlas *)0x0) {
LAB_00058e1a:
      __this_00 = (UIWidget *)func_0x00e899f0();
      uStack_24 = 0x58e1f;
      pUStack_34 = __this;
      pSStack_30 = pSVar8;
      ppUStack_2c = ppUVar9;
      piStack_28 = (int *)((int)register0x00000054 + -8);
      pUVar4 = (UIAtlas_Sprite *)UIWidget::get_material(__this_00,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,__this_00[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
        pUVar4 = (UIAtlas_Sprite *)0x0;
        if (bVar2) {
          if (__this_00[1].klass == (UIAtlas *)0x0) {
            uVar11 = func_0x00e899f0();
            iVar7 = (int)((ulonglong)uVar11 >> 0x20);
            uStack_40 = 0x58ea5;
            uStack_48 = 0;
            pUStack_4c = __this_00;
            ppiStack_44 = &piStack_28;
            func_0x00e97d5c(&uStack_54,0x16,iVar7);
            (*(code *)*puStack_50)(uStack_54,0);
            uVar10 = *(undefined8 *)(iVar7 + 0xa8);
            *(undefined8 *)uVar11 = *(undefined8 *)(iVar7 + 0xa0);
            ((undefined8 *)uVar11)[1] = uVar10;
            return (UIAtlas_Sprite *)(iVar7 + 0xa0);
          }
          pUVar4 = (UIAtlas_Sprite *)UIAtlas::get_spriteMaterial(__this_00[1].klass,method_00);
        }
        __this_00[1].mColor.g = 0.0;
        func_0x00e97d5c(&uStack_3c,5,__this_00);
        (*(code *)*puStack_38)(uStack_3c,pUVar4);
        bVar2 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar2) {
          func_0x00e97d5c(&uStack_3c,0x16,__this_00);
          (*(code *)*puStack_38)(uStack_3c,1);
        }
      }
      return pUVar4;
    }
    pUVar6 = UIAtlas::get_spriteMaterial(__this->mAtlas,pvVar5);
    func_0x00e97d5c(&iStack_20,5,__this);
    (*(code *)*puStack_1c)(iStack_20,pUVar6);
    func_0x00e97d5c(&iStack_20,0x16,__this);
    (*(code *)*puStack_1c)(iStack_20,1);
  }
LAB_00058dc4:
  return __this->mSprite;
}
