// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// UIAtlas_o* UISprite__get_atlas (UISprite_o* __this, const MethodInfo* method);
// RVA 0x45d04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIAtlas * UISprite::get_atlas(UISprite *__this,void *method)

{
  return __this->mAtlas;
}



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



// void UISprite___ctor (UISprite_o* __this, const MethodInfo* method);
// RVA 0x4a4c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::_ctor(UISprite *__this,void *method)

{
  undefined8 uStack_18;
  float fStack_10;
  
  __this->mFillCenter = true;
  __this->mFillDirection = 4;
  __this->mFillAmount = 1.0;
  UnityEngine.Vector3::get_one(&uStack_18,(void *)0x0);
  (__this->mScale).z = fStack_10;
  (__this->mScale).x = (float)(undefined4)uStack_18;
  (__this->mScale).y = (float)uStack_18._4_4_;
  UIWidget::_ctor((UIWidget *)__this,(void *)0x0);
  return;
}



// void UISprite__set_spriteName (UISprite_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x50df8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_spriteName(UISprite *__this,System_String *value,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  UIAtlas_Sprite *pUVar4;
  void *method_00;
  System_String *a;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141c334 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar3 = func_0x00e8e7f8(1);
    cRam0141c334 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar3;
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  a = __this->mSpriteName;
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (bVar2) {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::IsNullOrEmpty((void *)0x0,a,(void *)0x0);
    if (!bVar2) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      __this->mSpriteName = (void *)**(undefined4 **)(iVar3 + 0x50);
      __this->mSprite = (UIAtlas_Sprite *)0x0;
      __this->mChanged = true;
      __this->mSpriteSet = false;
    }
  }
  else {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Inequality((void *)0x0,a,value,(void *)0x0);
    if (bVar2) {
      __this->mSpriteName = value;
      __this->mSprite = (UIAtlas_Sprite *)0x0;
      __this->mChanged = true;
      __this->mSpriteSet = false;
      pUVar4 = GetAtlasSprite(__this,method_00);
      if (pUVar4 != (UIAtlas_Sprite *)0x0) {
        func_0x00e97d5c(&uStack_20,0x16,__this);
        (*(code *)*puStack_1c)(uStack_20,1);
      }
    }
  }
  return;
}



// int32_t UISprite__get_type (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54b88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISprite::get_type(UISprite *__this,void *method)

{
  return __this->mType;
}



// void UISprite__set_type (UISprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x54b8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_type(UISprite *__this,int value,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->mType != value) {
    __this->mType = value;
    func_0x00e97d5c(&uStack_10,8);
    (*(code *)*puStack_c)(uStack_10);
  }
  return;
}



// void UISprite__SetAtlasSprite (UISprite_o* __this, UIAtlas_Sprite_o* sp, const MethodInfo* method);
// RVA 0x54bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::SetAtlasSprite(UISprite *__this,UIAtlas_Sprite *sp,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  void **ppvVar4;
  
  if (cRam0141c33c == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c33c = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  __this->mChanged = true;
  __this->mSpriteSet = true;
  puVar1 = PTR_DAT_0127c380;
  if (sp == (UIAtlas_Sprite *)0x0) {
    if (__this->mSprite == (UIAtlas_Sprite *)0x0) {
      iVar3 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      ppvVar4 = *(void ***)(iVar3 + 0x50);
    }
    else {
      ppvVar4 = &__this->mSprite->name;
    }
    if (__this == (UISprite *)0x0) {
      func_0x00e899f0();
      return;
    }
    __this->mSpriteName = *ppvVar4;
    __this->mSprite = (UIAtlas_Sprite *)0x0;
  }
  else {
    __this->mSprite = sp;
    __this->mSpriteName = sp->name;
  }
  return;
}



// System_String_o* UISprite__get_spriteName (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54c44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UISprite::get_spriteName(UISprite *__this,void *method)

{
  return __this->mSpriteName;
}



// bool UISprite__get_isValid (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54c48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::get_isValid(UISprite *__this,void *method)

{
  UIAtlas_Sprite *pUVar1;
  
  pUVar1 = GetAtlasSprite(__this,method);
  return pUVar1 != (UIAtlas_Sprite *)0x0;
}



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



// UnityEngine_Material_o* UISprite__get_material (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UISprite::get_material(UISprite *__this,void *method)

{
  bool bVar1;
  UnityEngine_Material *x;
  void *method_00;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  UISprite *pUStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  x = UIWidget::get_material((UIWidget *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mAtlas,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    x = (UnityEngine_Material *)0x0;
    if (bVar1) {
      if (__this->mAtlas == (UIAtlas *)0x0) {
        uVar4 = func_0x00e899f0();
        iVar2 = (int)((ulonglong)uVar4 >> 0x20);
        uStack_20 = 0x58ea5;
        uStack_28 = 0;
        pUStack_2c = __this;
        iStack_24 = (int)register0x00000054 + -8;
        func_0x00e97d5c(&uStack_34,0x16,iVar2);
        (*(code *)*puStack_30)(uStack_34,0);
        uVar3 = *(undefined8 *)(iVar2 + 0xa8);
        *(undefined8 *)uVar4 = *(undefined8 *)(iVar2 + 0xa0);
        ((undefined8 *)uVar4)[1] = uVar3;
        return (UnityEngine_Material *)(iVar2 + 0xa0);
      }
      x = UIAtlas::get_spriteMaterial(__this->mAtlas,method_00);
    }
    __this->mSprite = (UIAtlas_Sprite *)0x0;
    func_0x00e97d5c(&uStack_1c,5,__this);
    (*(code *)*uStack_18)(uStack_1c,x);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      func_0x00e97d5c(&uStack_1c,0x16,__this);
      (*(code *)*uStack_18)(uStack_1c,1);
    }
  }
  return x;
}



// UnityEngine_Rect_o UISprite__get_innerUV (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54ea4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISprite::get_innerUV(UISprite *__this,void *method)

{
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar1;
  undefined8 uVar2;
  UnityEngine_ReferenceData UVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  func_0x00e97d5c(&uStack_18,0x16,method);
  UVar1.m_XMin = (float)(*(code *)*puStack_14)(uStack_18,0);
  UVar1.m_YMin = (float)extraout_var._0_4_;
  UVar1.m_Width = (float)extraout_var._4_4_;
  UVar1.m_Height = (float)extraout_var._8_4_;
  uVar2 = *(undefined8 *)((int)method + 0xa0);
  UVar3 = *(UnityEngine_ReferenceData *)((int)method + 0xa8);
  __this->klass = (void *)(int)uVar2;
  __this->monitor = (void *)(int)((ulonglong)uVar2 >> 0x20);
  __this->m_UnityRuntimeReferenceData = UVar3;
  return UVar1;
}



// UnityEngine_Rect_o UISprite__get_outerUV (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54ed4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISprite::get_outerUV(UISprite *__this,void *method)

{
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar1;
  undefined8 uVar2;
  UnityEngine_ReferenceData UVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  func_0x00e97d5c(&uStack_18,0x16,method);
  UVar1.m_XMin = (float)(*(code *)*puStack_14)(uStack_18,0);
  UVar1.m_YMin = (float)extraout_var._0_4_;
  UVar1.m_Width = (float)extraout_var._4_4_;
  UVar1.m_Height = (float)extraout_var._8_4_;
  uVar2 = *(undefined8 *)((int)method + 0xc0);
  UVar3 = *(UnityEngine_ReferenceData *)((int)method + 200);
  __this->klass = (void *)(int)uVar2;
  __this->monitor = (void *)(int)((ulonglong)uVar2 >> 0x20);
  __this->m_UnityRuntimeReferenceData = UVar3;
  return UVar1;
}



// bool UISprite__get_fillCenter (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54f04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::get_fillCenter(UISprite *__this,void *method)

{
  return __this->mFillCenter;
}



// void UISprite__set_fillCenter (UISprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x54f0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_fillCenter(UISprite *__this,bool value,void *method)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->mFillCenter != value) {
    __this->mFillCenter = value;
    func_0x00e97d5c(&uStack_10,8);
    (*(code *)*puStack_c)(uStack_10);
  }
  return;
}



// int32_t UISprite__get_fillDirection (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54f34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISprite::get_fillDirection(UISprite *__this,void *method)

{
  return __this->mFillDirection;
}



// void UISprite__set_fillDirection (UISprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x54f3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_fillDirection(UISprite *__this,int value,void *method)

{
  if (__this->mFillDirection != value) {
    __this->mFillDirection = value;
    __this->mChanged = true;
  }
  return;
}



// float UISprite__get_fillAmount (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISprite::get_fillAmount(UISprite *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// void UISprite__set_fillAmount (UISprite_o* __this, float value, const MethodInfo* method);
// RVA 0x54f58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_fillAmount(UISprite *__this,float value,void *method)

{
  float extraout_r0;
  
  UnityEngine.Mathf::Clamp01((void *)0x0,value,method);
  if (__this->mFillAmount != extraout_r0) {
    __this->mFillAmount = extraout_r0;
    __this->mChanged = true;
  }
  return;
}



// bool UISprite__get_invert (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54f84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::get_invert(UISprite *__this,void *method)

{
  return __this->mInvert;
}



// void UISprite__set_invert (UISprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x54f8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_invert(UISprite *__this,bool value,void *method)

{
  if (__this->mInvert != value) {
    __this->mInvert = value;
    __this->mChanged = true;
  }
  return;
}



// UnityEngine_Vector4_o UISprite__get_relativePadding (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UISprite::get_relativePadding(UISprite *__this,void *method)

{
  float fVar1;
  float fVar2;
  void *pvVar3;
  bool bVar4;
  UIAtlas_Sprite *pUVar5;
  int iVar6;
  UIWidget *__this_00;
  UnityEngine_Object *x;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 uVar7;
  UISprite *__this_01;
  void *method_00;
  void *method_01;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector2 v;
  undefined1 extraout_var [12];
  UnityEngine_Vector4 UVar8;
  undefined1 auVar9 [16];
  UnityEngine_Vector4 __this_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect rect_00;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Vector4 a;
  undefined1 extraout_var_12 [12];
  UnityEngine_Vector4 UVar10;
  float x_00;
  float x_01;
  float d;
  float y;
  float y_00;
  float z;
  float z_00;
  float w;
  float w_00;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 uStackY_110;
  undefined4 *puStackY_10c;
  int **ppiStackY_108;
  undefined4 uStackY_104;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  void *pvStack_a8;
  float fStack_a4;
  undefined1 auStack_a0 [8];
  float fStack_98;
  float fStack_94;
  void *pvStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  void *pvStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  pUVar5 = GetAtlasSprite(method,method);
  if (pUVar5 != (UIAtlas_Sprite *)0x0) {
    func_0x00e97d5c(&uStack_18,0x14,method);
    iVar6 = (*(code *)*puStack_14)(uStack_18);
    if (iVar6 == 0) {
      if (*(int *)((int)method + 0x8c) != 0) {
        auVar9._0_4_ = *(undefined4 *)(*(int *)((int)method + 0x8c) + 0x3c);
        auVar9._4_12_ = extraout_var;
        uStack_1c = 0;
        __this->klass = (void *)0x0;
        __this->monitor = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        (__this->m_UnityRuntimeReferenceData).instanceID =
             *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        (__this->m_UnityRuntimeReferenceData).cachedPtr =
             *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        __this_02._0_8_ = auVar9._0_8_;
        __this_02._8_8_ = extraout_var._4_8_;
        uStack_20 = auVar9._0_4_;
        UnityEngine.Vector4::_ctor(__this_02,x_00,y,z,w,__this);
        return __this_02;
      }
      uVar14 = func_0x00e899f0();
      __this_01 = (UISprite *)((ulonglong)uVar14 >> 0x20);
      __this_00 = (UIWidget *)uVar14;
      uStack_24 = 0x59007;
      uVar7 = 0;
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fStack_88 = 0.0;
      fStack_98 = 0.0;
      fStack_94 = (float)uVar11;
      pvStack_90 = (void *)uVar12;
      fStack_8c = (float)uVar13;
      fStack_84 = (float)uVar11;
      pvStack_80 = (void *)uVar12;
      fStack_7c = (float)uVar13;
      piStack_28 = (int *)((int)register0x00000054 + -8);
      func_0x00e97d5c(&uStack_78,0x14,__this_01);
      uVar14 = (*(code *)*puStack_74)(uStack_78);
      if ((int)uVar14 == 1) {
        pUVar5 = GetAtlasSprite(__this_01,(void *)((ulonglong)uVar14 >> 0x20));
        if (pUVar5 != (UIAtlas_Sprite *)0x0) {
          fStack_88 = (pUVar5->outer).m_XMin;
          fStack_84 = (pUVar5->outer).m_YMin;
          pvStack_80 = (void *)(pUVar5->outer).m_Width;
          fStack_7c = (pUVar5->outer).m_Height;
          fStack_98 = (pUVar5->inner).m_XMin;
          fStack_94 = (pUVar5->inner).m_YMin;
          pvStack_90 = (void *)(pUVar5->inner).m_Width;
          fStack_8c = (pUVar5->inner).m_Height;
          func_0x00e97d5c(&uStack_78,6,__this_01);
          x = (UnityEngine_Object *)(*(code *)*puStack_74)(uStack_78);
          __this_03.m_YMin = (float)extraout_var_00._0_4_;
          __this_03.m_Width = (float)extraout_var_00._4_4_;
          __this_03.m_Height = (float)extraout_var_00._8_4_;
          __this_03.m_XMin = extraout_s0;
          if (__this_01->mAtlas != (UIAtlas *)0x0) {
            iVar6 = UIAtlas::get_coordinates(__this_01->mAtlas,method_00);
            if ((iVar6 == 1) &&
               (bVar4 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0),
               pvVar3 = pvStack_80, fVar2 = fStack_84, fVar1 = fStack_88, bVar4)) {
              if (x == (UnityEngine_Object *)0x0) goto LAB_0005927a;
              func_0x00e97d5c(&uStack_78,4,x);
              (*(code *)*puStack_74)(uStack_78);
              func_0x00e97d5c(&uStack_78,5,x);
              rect.m_XMin = (float)(*(code *)*puStack_74)(uStack_78);
              rect.m_YMin = (float)extraout_var_01._0_4_;
              rect.m_Width = (float)extraout_var_01._4_4_;
              rect.m_Height = (float)extraout_var_01._8_4_;
              NGUIMath::ConvertToPixels(&fStack_b0,rect,0,(int)fVar1,SUB41(fVar2,0),pvVar3);
              pvVar3 = pvStack_90;
              fVar2 = fStack_94;
              fVar1 = fStack_98;
              fStack_88 = fStack_b0;
              fStack_84 = fStack_ac;
              pvStack_80 = pvStack_a8;
              fStack_7c = fStack_a4;
              func_0x00e97d5c(&uStack_78,4,x);
              (*(code *)*puStack_74)(uStack_78);
              func_0x00e97d5c(&uStack_78,5,x);
              rect_00.m_XMin = (float)(*(code *)*puStack_74)(uStack_78);
              rect_00.m_YMin = (float)extraout_var_02._0_4_;
              rect_00.m_Width = (float)extraout_var_02._4_4_;
              rect_00.m_Height = (float)extraout_var_02._8_4_;
              __this_03 = NGUIMath::ConvertToPixels
                                    (&fStack_c0,rect_00,0,(int)fVar1,SUB41(fVar2,0),pvVar3);
              fStack_98 = fStack_c0;
              fStack_94 = fStack_bc;
              pvStack_90 = pvStack_b8;
              fStack_8c = fStack_b4;
            }
            __this_04.m_XMin = UnityEngine.Rect::get_xMin(__this_03,&fStack_98);
            __this_04.m_YMin = (float)extraout_var_03._0_4_;
            __this_04.m_Width = (float)extraout_var_03._4_4_;
            __this_04.m_Height = (float)extraout_var_03._8_4_;
            __this_05.m_XMin = UnityEngine.Rect::get_xMin(__this_04,&fStack_88);
            __this_05.m_YMin = (float)extraout_var_04._0_4_;
            __this_05.m_Width = (float)extraout_var_04._4_4_;
            __this_05.m_Height = (float)extraout_var_04._8_4_;
            FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00)
                           ,2,0x20);
            __this_06.m_XMin = UnityEngine.Rect::get_yMin(__this_05,&fStack_98);
            __this_06.m_YMin = (float)extraout_var_05._0_4_;
            __this_06.m_Width = (float)extraout_var_05._4_4_;
            __this_06.m_Height = (float)extraout_var_05._8_4_;
            __this_07.m_XMin = UnityEngine.Rect::get_yMin(__this_06,&fStack_88);
            __this_07.m_YMin = (float)extraout_var_06._0_4_;
            __this_07.m_Width = (float)extraout_var_06._4_4_;
            __this_07.m_Height = (float)extraout_var_06._8_4_;
            __this_08.m_XMin = UnityEngine.Rect::get_xMax(__this_07,&fStack_88);
            __this_08.m_YMin = (float)extraout_var_07._0_4_;
            __this_08.m_Width = (float)extraout_var_07._4_4_;
            __this_08.m_Height = (float)extraout_var_07._8_4_;
            __this_09.m_XMin = UnityEngine.Rect::get_xMax(__this_08,&fStack_98);
            __this_09.m_YMin = (float)extraout_var_08._0_4_;
            __this_09.m_Width = (float)extraout_var_08._4_4_;
            __this_09.m_Height = (float)extraout_var_08._8_4_;
            FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                           CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
            FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                           CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            __this_10.m_XMin = UnityEngine.Rect::get_yMax(__this_09,&fStack_88);
            __this_10.m_YMin = (float)extraout_var_09._0_4_;
            __this_10.m_Width = (float)extraout_var_09._4_4_;
            __this_10.m_Height = (float)extraout_var_09._8_4_;
            UnityEngine.Rect::get_yMax(__this_10,&fStack_98);
            UVar8._8_8_ = extraout_var_10._4_8_;
            UVar8._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                         CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
            uStack_d0 = uVar7;
            uStack_cc = uVar11;
            uStack_c8 = uVar12;
            uStack_c4 = uVar13;
            UnityEngine.Vector4::_ctor(UVar8,x_01,y_00,z_00,w_00,&uStack_d0);
            if (__this_01->mAtlas != (UIAtlas *)0x0) {
              a.x = UIAtlas::get_pixelSize(__this_01->mAtlas,method_01);
              a.y = (float)extraout_var_11._0_4_;
              a.z = (float)extraout_var_11._4_4_;
              a.w = (float)extraout_var_11._8_4_;
              UVar8 = UnityEngine.Vector4::op_Multiply(__this_00,a,d,(void *)0x0);
              return UVar8;
            }
          }
LAB_0005927a:
          uVar7 = func_0x00e899f0();
          uStackY_104 = 0x5927f;
          ppiStackY_108 = &piStack_28;
          func_0x00e97d5c(&uStackY_110,0x14,uVar7);
          (*(code *)*puStackY_10c)(uStackY_110);
          UVar10.y = (float)extraout_var_12._0_4_;
          UVar10.z = (float)extraout_var_12._4_4_;
          UVar10.w = (float)extraout_var_12._8_4_;
          UVar10.x = extraout_s0_00;
          return UVar10;
        }
        v = UnityEngine.Vector2::get_zero(auStack_a0,(void *)0x0);
        UVar8 = UnityEngine.Vector4::op_Implicit(__this_00,v,(void *)0x0);
      }
      else {
        UVar8 = UIWidget::get_border(__this_00,__this_01);
      }
      return UVar8;
    }
  }
  UVar8 = UIWidget::get_relativePadding((UIWidget *)__this,method);
  return UVar8;
}



// UnityEngine_Vector4_o UISprite__get_border (UISprite_o* __this, const MethodInfo* method);
// RVA 0x55008

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4 UISprite::get_border(UISprite *__this,void *method)

{
  longlong lVar1;
  void *pvVar2;
  bool bVar3;
  UIAtlas_Sprite *pUVar4;
  UnityEngine_Object *x;
  int iVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 uVar6;
  void *method_00;
  void *method_01;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector2 v;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect rect_00;
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Vector4 a;
  UnityEngine_Vector4 UVar7;
  undefined1 extraout_var_11 [12];
  UnityEngine_Vector4 UVar8;
  float x_00;
  float d;
  float y;
  float z;
  float w;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uStackY_f0;
  undefined4 *puStackY_ec;
  undefined1 *puStackY_e8;
  undefined4 uStackY_e4;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong lStack_a0;
  undefined8 uStack_98;
  longlong lStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  longlong lStack_78;
  undefined8 uStack_70;
  longlong lStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  
  uVar6 = 0;
  uVar9 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_68 = (ulonglong)uVar9 << 0x20;
  uStack_60 = CONCAT44(uVar11,uVar10);
  lStack_78 = (ulonglong)uVar9 << 0x20;
  uStack_70 = CONCAT44(uVar11,uVar10);
  func_0x00e97d5c(&uStack_58,0x14,method);
  uVar12 = (*(code *)*puStack_54)(uStack_58);
  if ((int)uVar12 == 1) {
    pUVar4 = GetAtlasSprite(method,(void *)((ulonglong)uVar12 >> 0x20));
    if (pUVar4 != (UIAtlas_Sprite *)0x0) {
      lStack_68._0_4_ = (int)(pUVar4->outer).m_XMin;
      lStack_68._4_4_ = (pUVar4->outer).m_YMin;
      uStack_60._0_4_ = (void *)(pUVar4->outer).m_Width;
      uStack_60._4_4_ = (pUVar4->outer).m_Height;
      lStack_78._0_4_ = (int)(pUVar4->inner).m_XMin;
      lStack_78._4_4_ = (pUVar4->inner).m_YMin;
      uStack_70._0_4_ = (void *)(pUVar4->inner).m_Width;
      uStack_70._4_4_ = (pUVar4->inner).m_Height;
      func_0x00e97d5c(&uStack_58,6,method);
      x = (UnityEngine_Object *)(*(code *)*puStack_54)(uStack_58);
      __this_00.m_YMin = (float)extraout_var._0_4_;
      __this_00.m_Width = (float)extraout_var._4_4_;
      __this_00.m_Height = (float)extraout_var._8_4_;
      __this_00.m_XMin = extraout_s0;
      if (*(UIAtlas **)((int)method + 0x70) != (UIAtlas *)0x0) {
        iVar5 = UIAtlas::get_coordinates(*(UIAtlas **)((int)method + 0x70),method_00);
        if ((iVar5 == 1) &&
           (bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0),
           lVar1 = lStack_68, bVar3)) {
          if (x == (UnityEngine_Object *)0x0) goto LAB_0005927a;
          iVar5 = (int)lStack_68;
          pvVar2 = (void *)uStack_60;
          func_0x00e97d5c(&uStack_58,4,x);
          (*(code *)*puStack_54)(uStack_58);
          func_0x00e97d5c(&uStack_58,5,x);
          rect.m_XMin = (float)(*(code *)*puStack_54)(uStack_58);
          rect.m_YMin = (float)extraout_var_00._0_4_;
          rect.m_Width = (float)extraout_var_00._4_4_;
          rect.m_Height = (float)extraout_var_00._8_4_;
          NGUIMath::ConvertToPixels
                    (&lStack_90,rect,0,iVar5,SUB81((ulonglong)lVar1 >> 0x20,0),pvVar2);
          lVar1 = lStack_78;
          iVar5 = (int)lStack_78;
          lStack_68 = lStack_90;
          uStack_60 = uStack_88;
          pvVar2 = (void *)uStack_70;
          func_0x00e97d5c(&uStack_58,4,x);
          (*(code *)*puStack_54)(uStack_58);
          func_0x00e97d5c(&uStack_58,5,x);
          rect_00.m_XMin = (float)(*(code *)*puStack_54)(uStack_58);
          rect_00.m_YMin = (float)extraout_var_01._0_4_;
          rect_00.m_Width = (float)extraout_var_01._4_4_;
          rect_00.m_Height = (float)extraout_var_01._8_4_;
          __this_00 = NGUIMath::ConvertToPixels
                                (&lStack_a0,rect_00,0,iVar5,SUB81((ulonglong)lVar1 >> 0x20,0),pvVar2
                                );
          lStack_78 = lStack_a0;
          uStack_70 = uStack_98;
        }
        __this_01.m_XMin = UnityEngine.Rect::get_xMin(__this_00,&lStack_78);
        __this_01.m_YMin = (float)extraout_var_02._0_4_;
        __this_01.m_Width = (float)extraout_var_02._4_4_;
        __this_01.m_Height = (float)extraout_var_02._8_4_;
        __this_02.m_XMin = UnityEngine.Rect::get_xMin(__this_01,&lStack_68);
        __this_02.m_YMin = (float)extraout_var_03._0_4_;
        __this_02.m_Width = (float)extraout_var_03._4_4_;
        __this_02.m_Height = (float)extraout_var_03._8_4_;
        FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2,
                       0x20);
        __this_03.m_XMin = UnityEngine.Rect::get_yMin(__this_02,&lStack_78);
        __this_03.m_YMin = (float)extraout_var_04._0_4_;
        __this_03.m_Width = (float)extraout_var_04._4_4_;
        __this_03.m_Height = (float)extraout_var_04._8_4_;
        __this_04.m_XMin = UnityEngine.Rect::get_yMin(__this_03,&lStack_68);
        __this_04.m_YMin = (float)extraout_var_05._0_4_;
        __this_04.m_Width = (float)extraout_var_05._4_4_;
        __this_04.m_Height = (float)extraout_var_05._8_4_;
        __this_05.m_XMin = UnityEngine.Rect::get_xMax(__this_04,&lStack_68);
        __this_05.m_YMin = (float)extraout_var_06._0_4_;
        __this_05.m_Width = (float)extraout_var_06._4_4_;
        __this_05.m_Height = (float)extraout_var_06._8_4_;
        __this_06.m_XMin = UnityEngine.Rect::get_xMax(__this_05,&lStack_78);
        __this_06.m_YMin = (float)extraout_var_07._0_4_;
        __this_06.m_Width = (float)extraout_var_07._4_4_;
        __this_06.m_Height = (float)extraout_var_07._8_4_;
        FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                       CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
        FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                       CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
        __this_07.m_XMin = UnityEngine.Rect::get_yMax(__this_06,&lStack_68);
        __this_07.m_YMin = (float)extraout_var_08._0_4_;
        __this_07.m_Width = (float)extraout_var_08._4_4_;
        __this_07.m_Height = (float)extraout_var_08._8_4_;
        UnityEngine.Rect::get_yMax(__this_07,&lStack_78);
        UVar7._8_8_ = extraout_var_09._4_8_;
        UVar7._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                     CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
        uStack_b0 = uVar6;
        uStack_ac = uVar9;
        uStack_a8 = uVar10;
        uStack_a4 = uVar11;
        UnityEngine.Vector4::_ctor(UVar7,x_00,y,z,w,&uStack_b0);
        if (*(UIAtlas **)((int)method + 0x70) != (UIAtlas *)0x0) {
          a.x = UIAtlas::get_pixelSize(*(UIAtlas **)((int)method + 0x70),method_01);
          a.y = (float)extraout_var_10._0_4_;
          a.z = (float)extraout_var_10._4_4_;
          a.w = (float)extraout_var_10._8_4_;
          UVar7 = UnityEngine.Vector4::op_Multiply(__this,a,d,(void *)0x0);
          return UVar7;
        }
      }
LAB_0005927a:
      uVar6 = func_0x00e899f0();
      uStackY_e4 = 0x5927f;
      puStackY_e8 = auStack_50 + 0x48;
      func_0x00e97d5c(&uStackY_f0,0x14,uVar6);
      (*(code *)*puStackY_ec)(uStackY_f0);
      UVar8.y = (float)extraout_var_11._0_4_;
      UVar8.z = (float)extraout_var_11._4_4_;
      UVar8.w = (float)extraout_var_11._8_4_;
      UVar8.x = extraout_s0_00;
      return UVar8;
    }
    v = UnityEngine.Vector2::get_zero(auStack_80,(void *)0x0);
    UVar7 = UnityEngine.Vector4::op_Implicit(__this,v,(void *)0x0);
  }
  else {
    UVar7 = UIWidget::get_border((UIWidget *)__this,method);
  }
  return UVar7;
}



// bool UISprite__get_pixelPerfectAfterResize (UISprite_o* __this, const MethodInfo* method);
// RVA 0x55280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::get_pixelPerfectAfterResize(UISprite *__this,void *method)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  func_0x00e97d5c(&uStack_10,0x14,__this);
  iVar1 = (*(code *)*puStack_c)(uStack_10);
  return iVar1 == 1;
}



// void UISprite__UpdateUVs (UISprite_o* __this, bool force, const MethodInfo* method);
// RVA 0x552a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::UpdateUVs(UISprite *__this,bool force,void *method)

{
  UnityEngine_Vector3 *pUVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  UnityEngine_Transform *pUVar5;
  UIAtlas_Sprite *pUVar6;
  UnityEngine_Object *pUVar7;
  undefined4 uVar8;
  UISprite *__this_00;
  int iVar9;
  void **__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar10;
  int iVar11;
  int iVar12;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Rect *extraout_r1_01;
  UnityEngine_Rect *pUVar13;
  UnityEngine_Rect *method_00;
  void *method_01;
  float fVar14;
  void *pvVar15;
  float fVar16;
  float fVar17;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 lhs;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rect_00;
  undefined4 extraout_s3_00;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar20 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar26 [16];
  undefined1 auVar39 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect rect_01;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_03 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_05 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined4 extraout_s3_05;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined8 extraout_d2;
  undefined8 unaff_d8;
  undefined8 uVar40;
  undefined8 uVar41;
  UnityEngine_Vector3 rhs;
  undefined4 uStackY_184;
  undefined4 *puStackY_180;
  void **ppvStackY_17c;
  undefined1 **ppuStackY_178;
  undefined4 uStackY_174;
  UnityEngine_Transform UStack_140;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [16];
  void *pvStack_114;
  undefined1 auStack_10c [16];
  undefined4 uStack_fc;
  UnityEngine_Transform UStack_f4;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 auStack_40 [24];
  void *pvStack_28;
  undefined4 uStack_24;
  
  func_0x00e97d5c(&pvStack_28,0x14,__this);
  iVar4 = (*(code *)*uStack_24)(pvStack_28);
  if (iVar4 == 1) {
LAB_000592de:
    pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      lhs = UnityEngine.Transform::get_localScale
                      ((UnityEngine_Transform *)(auStack_40 + 0xc),pUVar5);
      pUVar1 = &__this->mScale;
      fStack_80 = pUVar1->x;
      fStack_7c = (__this->mScale).y;
      fStack_78 = (__this->mScale).z;
      uStack_74 = 0;
      rhs.y = (undefined4)extraout_d2;
      rhs.x = (float)extraout_s3;
      rhs.z = (float)((ulonglong)extraout_d2 >> 0x20);
      bVar3 = UnityEngine.Vector3::op_Inequality((void *)0x0,lhs,rhs,(void *)auStack_40._12_4_);
      pvVar15 = extraout_r1;
      if (bVar3) {
        pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
        if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00059494;
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_40,pUVar5);
        (__this->mScale).z = (float)auStack_40._8_4_;
        pUVar1->x = (float)auStack_40._0_4_;
        pUVar1->y = (float)auStack_40._4_4_;
        __this->mChanged = true;
        pvVar15 = extraout_r1_00;
      }
      goto LAB_00059340;
    }
  }
  else {
    func_0x00e97d5c(&pvStack_28,0x14,__this);
    uVar41 = (*(code *)*uStack_24)(pvStack_28);
    pvVar15 = (void *)((ulonglong)uVar41 >> 0x20);
    if ((int)uVar41 == 2) goto LAB_000592de;
LAB_00059340:
    pUVar6 = GetAtlasSprite(__this,pvVar15);
    if ((pUVar6 == (UIAtlas_Sprite *)0x0) || (!force)) {
      return;
    }
    func_0x00e97d5c(&pvStack_28,6,__this);
    pUVar7 = (UnityEngine_Object *)(*(code *)*uStack_24)(pvStack_28);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar6 = __this->mSprite;
    bVar3 = pUVar6 != (UIAtlas_Sprite *)0x0;
    pUVar13 = extraout_r1_01;
    if (bVar3) {
      pUVar13 = &pUVar6->inner;
    }
    fVar16 = pUVar13->m_YMin;
    fVar14 = pUVar13->m_Width;
    fVar17 = pUVar13->m_Height;
    method_00 = &__this->mInner;
    method_00->m_XMin = pUVar13->m_XMin;
    (__this->mInner).m_YMin = fVar16;
    (__this->mInner).m_Width = fVar14;
    (__this->mInner).m_Height = fVar17;
    if (bVar3) {
      pUVar6 = (UIAtlas_Sprite *)&pUVar6->outer;
    }
    pvVar15 = pUVar6->monitor;
    pvVar2 = pUVar6->name;
    fVar16 = (pUVar6->outer).m_XMin;
    (__this->mOuter).m_XMin = (float)pUVar6->klass;
    (__this->mOuter).m_YMin = (float)pvVar15;
    (__this->mOuter).m_Width = (float)pvVar2;
    (__this->mOuter).m_Height = fVar16;
    fVar16 = (__this->mInner).m_YMin;
    fVar14 = (__this->mInner).m_Width;
    fVar17 = (__this->mInner).m_Height;
    (__this->mInnerUV).m_XMin = method_00->m_XMin;
    (__this->mInnerUV).m_YMin = fVar16;
    (__this->mInnerUV).m_Width = fVar14;
    (__this->mInnerUV).m_Height = fVar17;
    fVar16 = (__this->mOuter).m_YMin;
    fVar14 = (__this->mOuter).m_Width;
    fVar17 = (__this->mOuter).m_Height;
    pUVar13 = (UnityEngine_Rect *)0x1;
    if (bVar3) {
      pUVar13 = &__this->mOuterUV;
    }
    pUVar13->m_XMin = (__this->mOuter).m_XMin;
    pUVar13->m_YMin = fVar16;
    pUVar13->m_Width = fVar14;
    pUVar13->m_Height = fVar17;
    if (__this->mAtlas != (UIAtlas *)0x0) {
      iVar4 = UIAtlas::get_coordinates(__this->mAtlas,method_00);
      if (iVar4 != 0) {
        return;
      }
      if (pUVar7 != (UnityEngine_Object *)0x0) {
        pvStack_64 = (void *)(__this->mOuterUV).m_XMin;
        pvStack_68 = (void *)(__this->mOuterUV).m_YMin;
        fStack_6c = (__this->mOuterUV).m_Height;
        fVar16 = (__this->mOuterUV).m_Width;
        func_0x00e97d5c(&pvStack_28,4,pUVar7);
        uVar8 = (*(code *)*uStack_24)(pvStack_28);
        func_0x00e97d5c(&pvStack_28,5,pUVar7);
        uStack_74 = (*(code *)*uStack_24)(pvStack_28);
        rect.m_YMin = (float)extraout_var._0_4_;
        rect.m_Width = (float)extraout_var._4_4_;
        rect.m_Height = (float)extraout_var._8_4_;
        rect.m_XMin = extraout_s0;
        fStack_7c = fStack_6c;
        uStack_70 = 0;
        fStack_80 = fVar16;
        fStack_78 = (float)uVar8;
        NGUIMath::ConvertToTexCoords(&fStack_50,rect,0,(int)pvStack_64,pvStack_68);
        pUVar13->m_XMin = fStack_50;
        pUVar13->m_YMin = fStack_4c;
        pUVar13->m_Width = fStack_48;
        pUVar13->m_Height = fStack_44;
        pvStack_64 = (void *)(__this->mInnerUV).m_YMin;
        fVar17 = (__this->mInnerUV).m_XMin;
        fVar16 = (__this->mInnerUV).m_Width;
        fVar14 = (__this->mInnerUV).m_Height;
        func_0x00e97d5c(&pvStack_28,4,pUVar7);
        uVar8 = (*(code *)*uStack_24)(pvStack_28);
        func_0x00e97d5c(&pvStack_28,5,pUVar7);
        uStack_74 = (*(code *)*uStack_24)(pvStack_28);
        rect_00.m_YMin = (float)extraout_var_00._0_4_;
        rect_00.m_Width = (float)extraout_var_00._4_4_;
        rect_00.m_Height = (float)extraout_var_00._8_4_;
        rect_00.m_XMin = extraout_s0_00;
        uStack_70 = 0;
        fStack_80 = fVar16;
        fStack_7c = fVar14;
        fStack_78 = (float)uVar8;
        NGUIMath::ConvertToTexCoords(&fStack_60,rect_00,0,(int)fVar17,pvStack_64);
        (__this->mInnerUV).m_XMin = fStack_60;
        (__this->mInnerUV).m_YMin = fStack_5c;
        (__this->mInnerUV).m_Width = fStack_58;
        (__this->mInnerUV).m_Height = fStack_54;
        return;
      }
    }
  }
LAB_00059494:
  uVar41 = func_0x00e899f0();
  __this_00 = (UISprite *)uVar41;
  uStack_84 = 0x59499;
  __this_01 = (void **)(auStack_10c + 0x3c);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_f4.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  puStack_88 = auStack_40 + 0x38;
  pUVar6 = GetAtlasSprite(__this_00,(void *)((ulonglong)uVar41 >> 0x20));
  if (pUVar6 != (UIAtlas_Sprite *)0x0) {
    func_0x00e97d5c(&uStack_d8,0x16,__this_00);
    (*(code *)*puStack_d4)(uStack_d8,0);
    func_0x00e97d5c(&uStack_d8,0x14,__this_00);
    iVar4 = (*(code *)*puStack_d4)(uStack_d8);
    if (iVar4 == 2) {
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
LAB_000599d0:
        iVar4 = func_0x00e899f0();
        uStackY_174 = 0x599d5;
        ppvStackY_17c = __this_01;
        ppuStackY_178 = &puStack_88;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x70),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar3) {
          func_0x00e97d5c(&uStackY_184,0x16,iVar4);
          (*(code *)*puStackY_180)(uStackY_184,1);
        }
        return;
      }
      auVar18._0_12_ =
           UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_10c,pUVar5);
      auVar18._12_4_ = extraout_s3_00;
      iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar18._0_4_,(void *)auStack_10c._0_4_);
      iVar9 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar18._0_4_,(void *)auStack_10c._4_4_);
      __this_01 = (void **)UnityEngine.Mathf::RoundToInt
                                     ((void *)0x0,auVar18._0_4_,(void *)auStack_10c._8_4_);
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar19._0_8_ = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      auVar19._8_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      FixedToFP(CONCAT44(__this_01,__this_01),0,0,0,0x20);
      UnityEngine.Transform::set_localPosition(pUVar5,auVar19._0_12_,(void *)auVar19._0_8_);
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar20._0_12_ =
           UnityEngine.Transform::get_localScale
                     ((UnityEngine_Transform *)(auStack_124 + 0xc),pUVar5);
      auVar20._12_4_ = extraout_s3_01;
      iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar20._0_4_,(void *)auStack_124._12_4_);
      __this_01 = (void **)UnityEngine.Mathf::RoundToInt((void *)0x0,auVar20._0_4_,pvStack_114);
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      uVar41 = CONCAT44(iVar4,iVar4);
      uVar40 = CONCAT44(__this_01,__this_01);
    }
    else {
      if (iVar4 != 1) {
        func_0x00e97d5c(&uStack_d8,6,__this_00);
        pUVar7 = (UnityEngine_Object *)(*(code *)*puStack_d4)(uStack_d8);
        pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
        if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
        auVar26._0_12_ =
             UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_124,pUVar5);
        auVar26._12_4_ = extraout_s3_04;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
        auVar39 = auVar26._4_12_;
        __this_01 = (void **)auStack_124._4_4_;
        pvVar15 = (void *)auStack_124._0_4_;
        if (bVar3) {
          func_0x00e97d5c(&uStack_d8,0x16,__this_00);
          (*(code *)*puStack_d4)(uStack_d8,0);
          if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_000599d0;
          fVar16 = (__this_00->mOuterUV).m_XMin;
          fVar14 = (__this_00->mOuterUV).m_YMin;
          pvVar15 = (void *)(__this_00->mOuterUV).m_Width;
          func_0x00e97d5c(&uStack_d8,4,pUVar7);
          (*(code *)*puStack_d4)(uStack_d8);
          func_0x00e97d5c(&uStack_d8,5,pUVar7);
          rect_01.m_XMin = (float)(*(code *)*puStack_d4)(uStack_d8);
          rect_01.m_YMin = (float)extraout_var_01._0_4_;
          rect_01.m_Width = (float)extraout_var_01._4_4_;
          rect_01.m_Height = (float)extraout_var_01._8_4_;
          __this_01 = &UStack_140.m_UnityRuntimeReferenceData.cachedPtr;
          NGUIMath::ConvertToPixels(__this_01,rect_01,0,(int)fVar16,SUB41(fVar14,0),pvVar15);
          UStack_f4.m_UnityRuntimeReferenceData.cachedPtr =
               UStack_140.m_UnityRuntimeReferenceData.cachedPtr;
          uStack_e4 = uStack_130;
          uStack_e0 = uStack_12c;
          uStack_dc = uStack_128;
          if (__this_00->mAtlas == (UIAtlas *)0x0) goto LAB_000599d0;
          __this_02.m_XMin = UIAtlas::get_pixelSize(__this_00->mAtlas,method_01);
          __this_02.m_YMin = (float)extraout_var_02._0_4_;
          __this_02.m_Width = (float)extraout_var_02._4_4_;
          __this_02.m_Height = (float)extraout_var_02._8_4_;
          __this_01 = &UStack_f4.m_UnityRuntimeReferenceData.cachedPtr;
          UnityEngine.Rect::get_width(__this_02,__this_01);
          auVar27._8_8_ = extraout_var_03._4_8_;
          auVar27._0_8_ =
               FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          iVar4 = UnityEngine.Mathf::RoundToInt
                            ((void *)0x0,(float)auVar27._0_8_,(void *)(float)auVar27._0_8_);
          __this_03.m_XMin =
               UnityEngine.Mathf::Sign((void *)0x0,auVar27._0_4_,(void *)auStack_124._0_4_);
          __this_03.m_YMin = (float)extraout_var_04._0_4_;
          __this_03.m_Width = (float)extraout_var_04._4_4_;
          __this_03.m_Height = (float)extraout_var_04._8_4_;
          UnityEngine.Rect::get_height(__this_03,__this_01);
          auVar28._8_8_ = extraout_var_05._4_8_;
          auVar28._0_8_ =
               FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
          unaff_d8 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
          iVar4 = UnityEngine.Mathf::RoundToInt
                            ((void *)0x0,(float)auVar28._0_8_,(void *)(float)auVar28._0_8_);
          uVar41 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
          UnityEngine.Mathf::Sign((void *)0x0,auVar28._0_4_,(void *)auStack_124._4_4_);
          pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
          if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
          auVar29._0_8_ = FloatVectorMult(unaff_d8,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
          auVar29._8_8_ = FloatVectorMult(uVar41,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
          pvVar15 = (void *)auVar29._0_8_;
          __this_01 = (void **)auVar29._8_8_;
          UnityEngine.Transform::set_localScale(pUVar5,auVar29._0_12_,pvVar15);
          auVar39 = auVar29._4_12_;
        }
        pUVar6 = __this_00->mSprite;
        if (pUVar6 != (UIAtlas_Sprite *)0x0) {
          auVar30._0_4_ = pUVar6->paddingLeft;
          auVar30._4_12_ = auVar39;
          auVar31._12_4_ = auVar39._8_4_;
          auVar31._0_8_ = auVar30._0_8_;
          auVar31._8_4_ = pUVar6->paddingRight;
          uVar41 = FloatVectorAdd(auVar31._0_8_,0x3f8000003f800000,2);
          auVar32._8_8_ = auVar31._8_8_;
          uVar41 = FloatVectorAdd(uVar41,auVar32._8_8_,2);
          auVar32._0_8_ =
               FloatVectorMult(CONCAT44(pvVar15,pvVar15) & 0x7fffffff7fffffff,uVar41,2,0x20);
          iVar4 = UnityEngine.Mathf::RoundToInt
                            ((void *)0x0,(float)auVar32._0_8_,(void *)(float)auVar32._0_8_);
          pUVar6 = __this_00->mSprite;
          if (pUVar6 != (UIAtlas_Sprite *)0x0) {
            auVar33._4_12_ = auVar32._4_12_;
            auVar33._0_4_ = pUVar6->paddingTop;
            auVar34._12_4_ = auVar32._12_4_;
            auVar34._0_8_ = auVar33._0_8_;
            auVar34._8_4_ = pUVar6->paddingBottom;
            uVar41 = FloatVectorAdd(auVar34._0_8_,0x3f8000003f800000,2);
            uVar41 = FloatVectorAdd(uVar41,auVar34._8_8_,2);
            uVar41 = FloatVectorMult(CONCAT44(__this_01,__this_01) & 0x7fffffff7fffffff,uVar41,2,
                                     0x20);
            iVar9 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar41,(void *)(float)uVar41);
            pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              auVar35._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_140,pUVar5);
              auVar35._12_4_ = extraout_s3_05;
              auVar36._4_12_ = auVar35._4_12_;
              auVar36._0_4_ = UStack_140.klass;
              uVar40 = auVar35._8_8_;
              uVar41 = FloatVectorMult(auVar36._0_8_,0x4080000040800000,2,0x20);
              iVar10 = UnityEngine.Mathf::CeilToInt((void *)0x0,(float)uVar41,(void *)(float)uVar41)
              ;
              auVar37._0_8_ =
                   FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),UStack_140.monitor),
                                   0x4080000040800000,2,0x20);
              auVar37._8_8_ = uVar40;
              iVar11 = UnityEngine.Mathf::CeilToInt
                                 ((void *)0x0,(float)auVar37._0_8_,(void *)(float)auVar37._0_8_);
              iVar12 = UnityEngine.Mathf::RoundToInt
                                 ((void *)0x0,auVar37._0_4_,
                                  (void *)UStack_140.m_UnityRuntimeReferenceData.instanceID);
              uVar41 = FixedToFP(CONCAT44(iVar10 >> 2,iVar10 >> 2),0,0,0,0x20);
              pvVar15 = (void *)uVar41;
              if ((iVar4 % 2 == 1) &&
                 (((iVar4 = UIWidget::get_pivot((UIWidget *)__this_00,(void *)0x0), iVar4 == 1 ||
                   (iVar4 = UIWidget::get_pivot((UIWidget *)__this_00,(void *)0x0), iVar4 == 4)) ||
                  (iVar4 = UIWidget::get_pivot((UIWidget *)__this_00,(void *)0x0), iVar4 == 7)))) {
                auVar37._0_8_ = FloatVectorAdd(uVar41,0x3f0000003f000000,2);
                pvVar15 = (void *)auVar37._0_8_;
              }
              uVar41 = FixedToFP(CONCAT44(iVar11 >> 2,iVar11 >> 2),0,0,0,0x20);
              if ((iVar9 % 2 == 1) &&
                 (((iVar4 = UIWidget::get_pivot((UIWidget *)__this_00,(void *)0x0), iVar4 == 3 ||
                   (iVar4 = UIWidget::get_pivot((UIWidget *)__this_00,(void *)0x0), iVar4 == 4)) ||
                  (iVar4 = UIWidget::get_pivot((UIWidget *)__this_00,(void *)0x0), iVar4 == 5)))) {
                auVar37._0_8_ = FloatVectorAdd(uVar41,0x3f0000003f000000,2);
              }
              __this_01 = (void **)0x0;
              pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
              if (pUVar5 != (UnityEngine_Transform *)0x0) {
                auVar38._8_8_ = auVar37._8_8_;
                auVar38._0_8_ = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
                UnityEngine.Transform::set_localPosition(pUVar5,auVar38._0_12_,pvVar15);
                return;
              }
            }
          }
        }
        goto LAB_000599d0;
      }
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar21._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_f4,pUVar5);
      auVar21._12_4_ = extraout_s3_02;
      iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar21._0_4_,UStack_f4.klass);
      iVar9 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar21._0_4_,UStack_f4.monitor);
      __this_01 = (void **)UnityEngine.Mathf::RoundToInt
                                     ((void *)0x0,auVar21._0_4_,
                                      (void *)UStack_f4.m_UnityRuntimeReferenceData.instanceID);
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar22._0_8_ = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      auVar22._8_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      FixedToFP(CONCAT44(__this_01,__this_01),0,0,0,0x20);
      UnityEngine.Transform::set_localPosition(pUVar5,auVar22._0_12_,(void *)auVar22._0_8_);
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar23._0_12_ =
           UnityEngine.Transform::get_localScale
                     ((UnityEngine_Transform *)(auStack_10c + 0xc),pUVar5);
      auVar23._12_4_ = extraout_s3_03;
      auVar24._4_12_ = auVar23._4_12_;
      auVar24._0_4_ = auStack_10c._12_4_;
      uVar41 = FloatVectorMult(auVar24._0_8_,0x3f0000003f000000,2,0x20);
      iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar41,(void *)(float)uVar41);
      uVar41 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_fc),
                               0x3f0000003f000000,2,0x20);
      __this_01 = (void **)UnityEngine.Mathf::RoundToInt
                                     ((void *)0x0,(float)uVar41,(void *)(float)uVar41);
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      uVar41 = CONCAT44(iVar4 << 1,iVar4 << 1);
      uVar40 = CONCAT44((int)__this_01 << 1,(int)__this_01 << 1);
    }
    auVar25._0_8_ = FixedToFP(uVar41,0,0,0,0x20);
    auVar25._8_8_ = FixedToFP(uVar40,0,0,0,0x20);
    UnityEngine.Transform::set_localScale(pUVar5,auVar25._0_12_,(void *)auVar25._0_8_);
  }
  return;
}



// void UISprite__MakePixelPerfect (UISprite_o* __this, const MethodInfo* method);
// RVA 0x55498

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::MakePixelPerfect(UISprite *__this,void *method)

{
  bool bVar1;
  UIAtlas_Sprite *pUVar2;
  int iVar3;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  void **__this_00;
  UnityEngine_Object *x;
  float height;
  float fVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar7;
  int iVar8;
  int iVar9;
  void *method_00;
  void *pvVar10;
  undefined4 extraout_s3;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar13 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar19 [16];
  undefined1 auVar32 [12];
  undefined1 extraout_var [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_03 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 unaff_d8;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined4 uStackY_104;
  undefined4 *puStackY_100;
  void **ppvStackY_fc;
  undefined1 *puStackY_f8;
  undefined4 uStackY_f4;
  UnityEngine_Transform UStack_c0;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [16];
  void *pvStack_94;
  undefined1 auStack_8c [16];
  undefined4 uStack_7c;
  UnityEngine_Transform UStack_74;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  __this_00 = (void **)(auStack_8c + 0x3c);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_74.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  pUVar2 = GetAtlasSprite(__this,method);
  if (pUVar2 != (UIAtlas_Sprite *)0x0) {
    func_0x00e97d5c(&uStack_58,0x16,__this);
    (*(code *)*puStack_54)(uStack_58,0);
    func_0x00e97d5c(&uStack_58,0x14,__this);
    iVar3 = (*(code *)*puStack_54)(uStack_58);
    if (iVar3 == 2) {
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
LAB_000599d0:
        iVar3 = func_0x00e899f0();
        uStackY_f4 = 0x599d5;
        ppvStackY_fc = __this_00;
        puStackY_f8 = auStack_8c + 0x84;
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x70),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          func_0x00e97d5c(&uStackY_104,0x16,iVar3);
          (*(code *)*puStackY_100)(uStackY_104,1);
        }
        return;
      }
      auVar11._0_12_ =
           UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_8c,pUVar4);
      auVar11._12_4_ = extraout_s3;
      iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar11._0_4_,(void *)auStack_8c._0_4_);
      iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar11._0_4_,(void *)auStack_8c._4_4_);
      __this_00 = (void **)UnityEngine.Mathf::RoundToInt
                                     ((void *)0x0,auVar11._0_4_,(void *)auStack_8c._8_4_);
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar12._0_8_ = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      auVar12._8_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      FixedToFP(CONCAT44(__this_00,__this_00),0,0,0,0x20);
      UnityEngine.Transform::set_localPosition(pUVar4,auVar12._0_12_,(void *)auVar12._0_8_);
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar13._0_12_ =
           UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_a4 + 0xc),pUVar4)
      ;
      auVar13._12_4_ = extraout_s3_00;
      iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar13._0_4_,(void *)auStack_a4._12_4_);
      __this_00 = (void **)UnityEngine.Mathf::RoundToInt((void *)0x0,auVar13._0_4_,pvStack_94);
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      uVar33 = CONCAT44(iVar3,iVar3);
      uVar34 = CONCAT44(__this_00,__this_00);
    }
    else {
      if (iVar3 != 1) {
        func_0x00e97d5c(&uStack_58,6,__this);
        x = (UnityEngine_Object *)(*(code *)*puStack_54)(uStack_58);
        pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
        auVar19._0_12_ =
             UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_a4,pUVar4);
        auVar19._12_4_ = extraout_s3_03;
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        auVar32 = auVar19._4_12_;
        __this_00 = (void **)auStack_a4._4_4_;
        pvVar10 = (void *)auStack_a4._0_4_;
        if (bVar1) {
          func_0x00e97d5c(&uStack_58,0x16,__this);
          (*(code *)*puStack_54)(uStack_58,0);
          if (x == (UnityEngine_Object *)0x0) goto LAB_000599d0;
          height = (__this->mOuterUV).m_XMin;
          fVar6 = (__this->mOuterUV).m_YMin;
          pvVar10 = (void *)(__this->mOuterUV).m_Width;
          func_0x00e97d5c(&uStack_58,4,x);
          (*(code *)*puStack_54)(uStack_58);
          func_0x00e97d5c(&uStack_58,5,x);
          rect.m_XMin = (float)(*(code *)*puStack_54)(uStack_58);
          rect.m_YMin = (float)extraout_var._0_4_;
          rect.m_Width = (float)extraout_var._4_4_;
          rect.m_Height = (float)extraout_var._8_4_;
          __this_00 = &UStack_c0.m_UnityRuntimeReferenceData.cachedPtr;
          NGUIMath::ConvertToPixels(__this_00,rect,0,(int)height,SUB41(fVar6,0),pvVar10);
          UStack_74.m_UnityRuntimeReferenceData.cachedPtr =
               UStack_c0.m_UnityRuntimeReferenceData.cachedPtr;
          uStack_64 = uStack_b0;
          uStack_60 = uStack_ac;
          uStack_5c = uStack_a8;
          if (__this->mAtlas == (UIAtlas *)0x0) goto LAB_000599d0;
          __this_01.m_XMin = UIAtlas::get_pixelSize(__this->mAtlas,method_00);
          __this_01.m_YMin = (float)extraout_var_00._0_4_;
          __this_01.m_Width = (float)extraout_var_00._4_4_;
          __this_01.m_Height = (float)extraout_var_00._8_4_;
          __this_00 = &UStack_74.m_UnityRuntimeReferenceData.cachedPtr;
          UnityEngine.Rect::get_width(__this_01,__this_00);
          auVar20._8_8_ = extraout_var_01._4_8_;
          auVar20._0_8_ =
               FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          iVar3 = UnityEngine.Mathf::RoundToInt
                            ((void *)0x0,(float)auVar20._0_8_,(void *)(float)auVar20._0_8_);
          __this_02.m_XMin =
               UnityEngine.Mathf::Sign((void *)0x0,auVar20._0_4_,(void *)auStack_a4._0_4_);
          __this_02.m_YMin = (float)extraout_var_02._0_4_;
          __this_02.m_Width = (float)extraout_var_02._4_4_;
          __this_02.m_Height = (float)extraout_var_02._8_4_;
          UnityEngine.Rect::get_height(__this_02,__this_00);
          auVar21._8_8_ = extraout_var_03._4_8_;
          auVar21._0_8_ =
               FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
          unaff_d8 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
          iVar3 = UnityEngine.Mathf::RoundToInt
                            ((void *)0x0,(float)auVar21._0_8_,(void *)(float)auVar21._0_8_);
          uVar33 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
          UnityEngine.Mathf::Sign((void *)0x0,auVar21._0_4_,(void *)auStack_a4._4_4_);
          pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
          if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
          auVar22._0_8_ = FloatVectorMult(unaff_d8,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
          auVar22._8_8_ = FloatVectorMult(uVar33,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
          pvVar10 = (void *)auVar22._0_8_;
          __this_00 = (void **)auVar22._8_8_;
          UnityEngine.Transform::set_localScale(pUVar4,auVar22._0_12_,pvVar10);
          auVar32 = auVar22._4_12_;
        }
        pUVar2 = __this->mSprite;
        if (pUVar2 != (UIAtlas_Sprite *)0x0) {
          auVar23._0_4_ = pUVar2->paddingLeft;
          auVar23._4_12_ = auVar32;
          auVar24._12_4_ = auVar32._8_4_;
          auVar24._0_8_ = auVar23._0_8_;
          auVar24._8_4_ = pUVar2->paddingRight;
          uVar33 = FloatVectorAdd(auVar24._0_8_,0x3f8000003f800000,2);
          auVar25._8_8_ = auVar24._8_8_;
          uVar33 = FloatVectorAdd(uVar33,auVar25._8_8_,2);
          auVar25._0_8_ =
               FloatVectorMult(CONCAT44(pvVar10,pvVar10) & 0x7fffffff7fffffff,uVar33,2,0x20);
          iVar3 = UnityEngine.Mathf::RoundToInt
                            ((void *)0x0,(float)auVar25._0_8_,(void *)(float)auVar25._0_8_);
          pUVar2 = __this->mSprite;
          if (pUVar2 != (UIAtlas_Sprite *)0x0) {
            auVar26._4_12_ = auVar25._4_12_;
            auVar26._0_4_ = pUVar2->paddingTop;
            auVar27._12_4_ = auVar25._12_4_;
            auVar27._0_8_ = auVar26._0_8_;
            auVar27._8_4_ = pUVar2->paddingBottom;
            uVar33 = FloatVectorAdd(auVar27._0_8_,0x3f8000003f800000,2);
            uVar33 = FloatVectorAdd(uVar33,auVar27._8_8_,2);
            uVar33 = FloatVectorMult(CONCAT44(__this_00,__this_00) & 0x7fffffff7fffffff,uVar33,2,
                                     0x20);
            iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar33,(void *)(float)uVar33);
            pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              auVar28._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_c0,pUVar4);
              auVar28._12_4_ = extraout_s3_04;
              auVar29._4_12_ = auVar28._4_12_;
              auVar29._0_4_ = UStack_c0.klass;
              uVar34 = auVar28._8_8_;
              uVar33 = FloatVectorMult(auVar29._0_8_,0x4080000040800000,2,0x20);
              iVar7 = UnityEngine.Mathf::CeilToInt((void *)0x0,(float)uVar33,(void *)(float)uVar33);
              auVar30._0_8_ =
                   FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),UStack_c0.monitor),
                                   0x4080000040800000,2,0x20);
              auVar30._8_8_ = uVar34;
              iVar8 = UnityEngine.Mathf::CeilToInt
                                ((void *)0x0,(float)auVar30._0_8_,(void *)(float)auVar30._0_8_);
              iVar9 = UnityEngine.Mathf::RoundToInt
                                ((void *)0x0,auVar30._0_4_,
                                 (void *)UStack_c0.m_UnityRuntimeReferenceData.instanceID);
              uVar33 = FixedToFP(CONCAT44(iVar7 >> 2,iVar7 >> 2),0,0,0,0x20);
              pvVar10 = (void *)uVar33;
              if ((iVar3 % 2 == 1) &&
                 (((iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 1 ||
                   (iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 4)) ||
                  (iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 7)))) {
                auVar30._0_8_ = FloatVectorAdd(uVar33,0x3f0000003f000000,2);
                pvVar10 = (void *)auVar30._0_8_;
              }
              uVar33 = FixedToFP(CONCAT44(iVar8 >> 2,iVar8 >> 2),0,0,0,0x20);
              if ((iVar5 % 2 == 1) &&
                 (((iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 3 ||
                   (iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 4)) ||
                  (iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 5)))) {
                auVar30._0_8_ = FloatVectorAdd(uVar33,0x3f0000003f000000,2);
              }
              __this_00 = (void **)0x0;
              pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
              if (pUVar4 != (UnityEngine_Transform *)0x0) {
                auVar31._8_8_ = auVar30._8_8_;
                auVar31._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                UnityEngine.Transform::set_localPosition(pUVar4,auVar31._0_12_,pvVar10);
                return;
              }
            }
          }
        }
        goto LAB_000599d0;
      }
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar14._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_74,pUVar4);
      auVar14._12_4_ = extraout_s3_01;
      iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar14._0_4_,UStack_74.klass);
      iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar14._0_4_,UStack_74.monitor);
      __this_00 = (void **)UnityEngine.Mathf::RoundToInt
                                     ((void *)0x0,auVar14._0_4_,
                                      (void *)UStack_74.m_UnityRuntimeReferenceData.instanceID);
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar15._0_8_ = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      auVar15._8_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      FixedToFP(CONCAT44(__this_00,__this_00),0,0,0,0x20);
      UnityEngine.Transform::set_localPosition(pUVar4,auVar15._0_12_,(void *)auVar15._0_8_);
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar16._0_12_ =
           UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_8c + 0xc),pUVar4)
      ;
      auVar16._12_4_ = extraout_s3_02;
      auVar17._4_12_ = auVar16._4_12_;
      auVar17._0_4_ = auStack_8c._12_4_;
      uVar33 = FloatVectorMult(auVar17._0_8_,0x3f0000003f000000,2,0x20);
      iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar33,(void *)(float)uVar33);
      uVar33 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_7c),
                               0x3f0000003f000000,2,0x20);
      __this_00 = (void **)UnityEngine.Mathf::RoundToInt
                                     ((void *)0x0,(float)uVar33,(void *)(float)uVar33);
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      uVar33 = CONCAT44(iVar3 << 1,iVar3 << 1);
      uVar34 = CONCAT44((int)__this_00 << 1,(int)__this_00 << 1);
    }
    auVar18._0_8_ = FixedToFP(uVar33,0,0,0,0x20);
    auVar18._8_8_ = FixedToFP(uVar34,0,0,0,0x20);
    UnityEngine.Transform::set_localScale(pUVar4,auVar18._0_12_,(void *)auVar18._0_8_);
  }
  return;
}



// void UISprite__OnStart (UISprite_o* __this, const MethodInfo* method);
// RVA 0x559d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::OnStart(UISprite *__this,void *method)

{
  bool bVar1;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mAtlas,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    func_0x00e97d5c(&uStack_14,0x16,__this);
    (*(code *)*puStack_10)(uStack_14,1);
  }
  return;
}



// bool UISprite__OnUpdate (UISprite_o* __this, const MethodInfo* method);
// RVA 0x55a04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::OnUpdate(UISprite *__this,void *method)

{
  undefined4 uVar1;
  code *pcVar2;
  bool bVar3;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if ((__this->mChanged == false) && (__this->mSpriteSet != false)) {
    func_0x00e97d5c(&uStack_14,0x16);
    bVar3 = false;
    uVar1 = 0;
    pcVar2 = (code *)*puStack_10;
  }
  else {
    bVar3 = true;
    __this->mSpriteSet = true;
    __this->mSprite = (UIAtlas_Sprite *)0x0;
    __this->mChanged = true;
    func_0x00e97d5c(&uStack_14,0x16);
    uVar1 = 1;
    pcVar2 = (code *)*puStack_10;
  }
  (*pcVar2)(uStack_14,uVar1);
  return bVar3;
}



// void UISprite__OnFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x55a58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::OnFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  undefined4 uVar1;
  void *in_stack_ffffffdc;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  func_0x00e97d5c(&uStack_20,0x14,__this);
  uVar1 = (*(code *)*puStack_1c)(uStack_20);
  switch(uVar1) {
  case 0:
    SimpleFill(__this,verts,uvs,cols,in_stack_ffffffdc);
    break;
  case 1:
    SlicedFill(__this,verts,uvs,cols,in_stack_ffffffdc);
    break;
  case 2:
    TiledFill(__this,verts,uvs,cols,in_stack_ffffffdc);
    break;
  case 3:
    FilledFill(__this,verts,uvs,cols,in_stack_ffffffdc);
  }
  return;
}



// void UISprite__SimpleFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x55ac8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::SimpleFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  float *pfVar1;
  float *pfVar2;
  UnityEngine_Material **ppUVar3;
  UnityEngine_Material **ppUVar4;
  UnityEngine_Rect rhs;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  undefined4 uVar11;
  UIPanel *pUVar12;
  UIAtlas *pUVar13;
  UISprite *pUVar14;
  int iVar15;
  UISprite *pUVar16;
  UnityEngine_Object *x;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  UnityEngine_Transform *pUVar17;
  float extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 uVar18;
  UISprite *pUVar19;
  undefined4 extraout_r0_10;
  uint uVar20;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  UISprite *extraout_r0_20;
  void *pvVar21;
  void *pvVar22;
  float extraout_r0_21;
  float extraout_r0_22;
  float extraout_r0_23;
  undefined4 extraout_r0_24;
  UISprite *xy;
  UISprite *x_00;
  UISprite *pUVar23;
  UISprite *extraout_r0_25;
  UISprite *extraout_r0_26;
  float extraout_r0_27;
  float extraout_r0_28;
  undefined4 extraout_r0_29;
  UISprite *__this_00;
  void *pvVar24;
  UISprite *extraout_r0_30;
  UISprite *extraout_r0_31;
  UISprite *extraout_r0_32;
  UISprite *extraout_r0_33;
  UISprite *extraout_r0_34;
  UnityEngine_Material *extraout_r0_35;
  UnityEngine_Texture *extraout_r0_36;
  UnityEngine_Material *extraout_r0_37;
  UnityEngine_Texture *extraout_r0_38;
  UISprite *extraout_r0_39;
  UISprite *extraout_r0_40;
  UISprite *extraout_r0_41;
  float extraout_r0_42;
  float extraout_r0_43;
  UnityEngine_GameObject *obj;
  System_String *message;
  float extraout_r0_44;
  float x_01;
  UISprite *extraout_r0_45;
  undefined4 extraout_r0_46;
  undefined4 *puVar25;
  undefined4 extraout_r0_47;
  undefined4 extraout_r0_48;
  undefined4 extraout_r0_49;
  undefined4 extraout_r0_50;
  undefined4 extraout_r0_51;
  undefined4 extraout_r0_52;
  undefined4 extraout_r0_53;
  undefined4 extraout_r0_54;
  int iVar26;
  void *method_00;
  void *__this_01;
  void *method_01;
  void *method_02;
  void *__this_02;
  void *method_03;
  UnityEngine_Material **ppUVar27;
  UISprite *pUVar28;
  void *method_04;
  void *method_05;
  void *method_06;
  int extraout_r1;
  int extraout_r1_00;
  void *__this_03;
  void *__this_04;
  UISprite *__this_05;
  int extraout_r2;
  int extraout_r2_00;
  void *__this_06;
  void *pvVar29;
  void *__this_07;
  void *method_07;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_08;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *__this_08;
  float method_09;
  UnityEngine_Color *pUVar30;
  UISprite *method_10;
  undefined *puVar31;
  UnityEngine_Rect *pUVar32;
  void *pvVar33;
  void *pvVar34;
  UISprite *str1;
  UISprite *pUVar35;
  UISprite *offset;
  UISprite *pUVar36;
  bool bVar37;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar38;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s1_53;
  float extraout_s1_54;
  float extraout_s1_55;
  float extraout_s1_56;
  float extraout_s1_57;
  float extraout_s1_58;
  float extraout_s1_59;
  float extraout_s1_60;
  float extraout_s1_61;
  float extraout_s1_62;
  float extraout_s1_63;
  float extraout_s1_64;
  UnityEngine_Vector2 v;
  undefined1 auVar41 [12];
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_03 [12];
  undefined1 auVar42 [16];
  UnityEngine_Color UVar43;
  undefined1 auVar44 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect lhs;
  undefined1 extraout_var_06 [12];
  undefined8 extraout_d1;
  undefined1 auVar45 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_19;
  UnityEngine_Vector3 UVar40;
  undefined1 extraout_var_17 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_24 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 extraout_var_27 [12];
  undefined1 auVar59 [16];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 auVar68 [16];
  undefined1 extraout_var_39 [12];
  undefined1 auVar69 [16];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined1 auVar72 [16];
  undefined1 extraout_var_45 [12];
  undefined1 extraout_var_46 [12];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_48 [12];
  undefined1 extraout_var_49 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_51 [12];
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_54 [12];
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_56 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_57 [12];
  undefined1 extraout_var_58 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_59 [12];
  undefined1 auVar75 [16];
  UnityEngine_Color UVar76;
  undefined1 auVar77 [16];
  undefined1 extraout_var_60 [12];
  UnityEngine_Color c_00;
  undefined1 extraout_var_61 [12];
  undefined1 extraout_var_62 [12];
  undefined1 extraout_var_63 [12];
  undefined1 extraout_var_64 [12];
  undefined1 extraout_var_65 [12];
  undefined1 extraout_var_66 [12];
  undefined1 extraout_var_67 [12];
  undefined1 extraout_var_68 [12];
  undefined1 extraout_var_69 [12];
  undefined1 extraout_var_70 [12];
  undefined1 extraout_var_71 [12];
  undefined1 extraout_var_72 [12];
  undefined1 extraout_var_73 [12];
  undefined1 extraout_var_74 [12];
  undefined1 extraout_var_75 [12];
  undefined1 extraout_var_76 [12];
  undefined1 extraout_var_77 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_78 [12];
  undefined1 extraout_var_79 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_80 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_81 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_82 [12];
  undefined1 auVar78 [16];
  undefined1 extraout_var_83 [12];
  undefined1 auVar79 [16];
  undefined1 extraout_var_84 [12];
  undefined1 extraout_var_85 [12];
  undefined1 extraout_var_86 [12];
  undefined1 extraout_var_87 [12];
  undefined1 extraout_var_88 [12];
  undefined1 extraout_var_89 [12];
  undefined1 extraout_var_90 [12];
  undefined1 extraout_var_91 [12];
  UnityEngine_Color UVar80;
  undefined1 auVar81 [16];
  undefined1 extraout_var_92 [12];
  UnityEngine_Color c_01;
  undefined1 extraout_var_93 [12];
  undefined1 extraout_var_94 [12];
  undefined1 extraout_var_95 [12];
  undefined1 extraout_var_96 [12];
  undefined1 extraout_var_97 [12];
  undefined1 extraout_var_98 [12];
  undefined1 extraout_var_99 [12];
  undefined1 extraout_var_x00100 [12];
  undefined1 extraout_var_x00101 [12];
  undefined1 extraout_var_x00102 [12];
  undefined1 auVar82 [16];
  undefined1 extraout_var_x00103 [12];
  undefined1 auVar83 [16];
  float fVar39;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  undefined1 extraout_var_x00104 [12];
  undefined1 auVar84 [16];
  undefined1 extraout_var_x00105 [12];
  undefined1 auVar85 [16];
  undefined1 extraout_var_x00106 [12];
  undefined1 auVar86 [16];
  undefined1 extraout_var_x00107 [12];
  undefined1 auVar87 [16];
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  float extraout_s1_19;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float extraout_s2_19;
  undefined1 extraout_var_x00108 [12];
  undefined1 auVar88 [16];
  undefined1 extraout_var_x00109 [12];
  undefined1 auVar89 [16];
  undefined1 extraout_var_x00110 [12];
  undefined1 auVar90 [16];
  undefined1 extraout_var_x00111 [12];
  undefined1 auVar91 [16];
  float extraout_s1_20;
  float extraout_s1_21;
  float extraout_s1_22;
  float extraout_s1_23;
  float extraout_s1_24;
  float extraout_s1_25;
  float extraout_s1_26;
  float extraout_s1_27;
  float extraout_s1_28;
  float extraout_s1_29;
  float extraout_s1_30;
  float extraout_s1_31;
  float extraout_s2_20;
  float extraout_s2_21;
  float extraout_s2_22;
  float extraout_s2_23;
  float extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float extraout_s2_27;
  float extraout_s2_28;
  float extraout_s2_29;
  float extraout_s2_30;
  float extraout_s2_31;
  undefined1 extraout_var_x00112 [12];
  undefined1 extraout_var_x00113 [12];
  undefined1 extraout_var_x00114 [12];
  undefined1 extraout_var_x00115 [12];
  undefined1 extraout_var_x00116 [12];
  undefined1 extraout_var_x00117 [12];
  undefined1 extraout_var_x00118 [12];
  undefined1 extraout_var_x00119 [12];
  undefined1 extraout_var_x00120 [12];
  undefined1 extraout_var_x00121 [12];
  undefined1 extraout_var_x00122 [12];
  undefined1 auVar92 [16];
  undefined1 extraout_var_x00123 [12];
  undefined1 auVar93 [16];
  undefined1 extraout_var_x00124 [12];
  undefined1 auVar94 [16];
  undefined1 extraout_var_x00125 [12];
  undefined1 auVar95 [16];
  undefined1 extraout_var_x00126 [12];
  undefined1 auVar96 [16];
  undefined1 extraout_var_x00127 [12];
  undefined1 auVar97 [16];
  float extraout_s1_32;
  float extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  float extraout_s1_36;
  float extraout_s1_37;
  float extraout_s1_38;
  float extraout_s1_39;
  float extraout_s1_40;
  float extraout_s2_32;
  float extraout_s2_33;
  float extraout_s2_34;
  float extraout_s2_35;
  float extraout_s2_36;
  float extraout_s2_37;
  float extraout_s2_38;
  float extraout_s2_39;
  float extraout_s2_40;
  undefined1 extraout_var_x00128 [12];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 extraout_var_x00129 [12];
  undefined1 auVar100 [16];
  undefined1 extraout_var_x00130 [12];
  undefined1 auVar101 [16];
  undefined1 extraout_var_x00131 [12];
  undefined1 auVar102 [16];
  float extraout_s1_41;
  float extraout_s1_42;
  float extraout_s1_43;
  float extraout_s1_44;
  float extraout_s1_45;
  float extraout_s1_46;
  float extraout_s1_47;
  float extraout_s1_48;
  float extraout_s1_49;
  float extraout_s1_50;
  float extraout_s1_51;
  float extraout_s1_52;
  float extraout_s2_41;
  float extraout_s2_42;
  float extraout_s2_43;
  float extraout_s2_44;
  float extraout_s2_45;
  float extraout_s2_46;
  float extraout_s2_47;
  float extraout_s2_48;
  float extraout_s2_49;
  float extraout_s2_50;
  float extraout_s2_51;
  float extraout_s2_52;
  undefined1 extraout_var_x00132 [12];
  undefined1 extraout_var_x00133 [12];
  undefined1 auVar103 [16];
  undefined1 extraout_var_x00134 [12];
  undefined1 auVar104 [16];
  undefined1 extraout_var_x00135 [12];
  undefined1 auVar105 [16];
  float extraout_s2_53;
  float extraout_s2_54;
  float extraout_s2_55;
  float extraout_s2_56;
  float extraout_s2_57;
  float extraout_s2_58;
  float extraout_s2_59;
  float extraout_s2_60;
  float extraout_s2_61;
  float extraout_s2_62;
  float extraout_s2_63;
  float extraout_s2_64;
  undefined1 extraout_var_x00136 [12];
  undefined1 extraout_var_x00137 [12];
  undefined1 auVar106 [16];
  float extraout_s3;
  undefined1 extraout_var_x00138 [12];
  undefined1 extraout_var_x00139 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_x00140 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_x00141 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_x00142 [12];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_x00143 [12];
  undefined1 extraout_var_x00144 [12];
  undefined1 extraout_var_x00145 [12];
  UnityEngine_Rect __this_35;
  undefined1 auVar110 [16];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_x00146 [12];
  UnityEngine_Rect __this_37;
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  UnityEngine_Color UVar114;
  undefined1 auVar115 [16];
  undefined1 extraout_var_x00147 [12];
  UnityEngine_Color c_02;
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 extraout_var_x00148 [12];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 extraout_var_x00149 [12];
  undefined1 auVar129 [16];
  undefined1 extraout_var_x00150 [12];
  undefined1 auVar130 [16];
  undefined1 extraout_var_x00151 [12];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 extraout_var_x00152 [12];
  undefined1 auVar133 [16];
  undefined1 extraout_var_x00153 [12];
  undefined1 auVar134 [16];
  undefined1 extraout_var_x00154 [12];
  undefined1 auVar135 [16];
  float extraout_s1_65;
  float extraout_s1_66;
  float extraout_s1_67;
  float extraout_s1_68;
  float extraout_s1_69;
  float extraout_s1_70;
  float extraout_s2_65;
  float extraout_s2_66;
  float extraout_s2_67;
  float extraout_s2_68;
  float extraout_s2_69;
  float extraout_s2_70;
  undefined1 extraout_var_x00155 [12];
  undefined1 auVar136 [16];
  undefined1 extraout_var_x00156 [12];
  undefined1 auVar137 [16];
  undefined1 extraout_var_x00157 [12];
  undefined1 auVar138 [16];
  float extraout_s1_71;
  float extraout_s1_72;
  float extraout_s1_73;
  float extraout_s1_74;
  float extraout_s1_75;
  float extraout_s1_76;
  float extraout_s2_71;
  float extraout_s2_72;
  float extraout_s2_73;
  float extraout_s2_74;
  float extraout_s2_75;
  float extraout_s2_76;
  undefined1 extraout_var_x00158 [12];
  undefined1 auVar139 [16];
  undefined1 extraout_var_x00159 [12];
  undefined1 auVar140 [16];
  undefined1 extraout_var_x00160 [12];
  undefined1 auVar141 [16];
  undefined1 extraout_var_x00161 [12];
  undefined1 auVar142 [16];
  undefined1 extraout_var_x00162 [12];
  undefined1 auVar143 [16];
  undefined1 extraout_var_x00163 [12];
  undefined1 auVar144 [16];
  undefined1 extraout_var_x00164 [12];
  undefined1 auVar145 [16];
  undefined1 extraout_var_x00165 [12];
  undefined1 auVar146 [16];
  undefined1 extraout_var_x00166 [12];
  undefined1 auVar147 [16];
  float extraout_s1_77;
  float extraout_s1_78;
  float extraout_s1_79;
  float extraout_s1_80;
  float extraout_s1_81;
  float extraout_s1_82;
  float extraout_s1_83;
  float extraout_s1_84;
  float extraout_s2_77;
  float extraout_s2_78;
  float extraout_s2_79;
  float extraout_s2_80;
  float extraout_s2_81;
  float extraout_s2_82;
  float extraout_s2_83;
  float extraout_s2_84;
  undefined1 extraout_var_x00167 [12];
  undefined1 extraout_var_x00168 [12];
  undefined1 extraout_var_x00169 [12];
  undefined1 extraout_var_x00170 [12];
  undefined1 extraout_var_x00171 [12];
  undefined1 extraout_var_x00172 [12];
  undefined1 extraout_var_x00173 [12];
  undefined1 extraout_var_x00174 [12];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 extraout_var_x00175 [12];
  undefined1 extraout_var_x00176 [12];
  undefined1 extraout_var_x00177 [12];
  undefined1 extraout_var_x00178 [12];
  undefined1 auVar150 [16];
  undefined1 extraout_var_x00179 [12];
  undefined1 extraout_var_x00180 [12];
  undefined1 extraout_var_x00181 [12];
  undefined1 extraout_var_x00182 [12];
  undefined1 extraout_var_x00183 [12];
  undefined1 auVar151 [16];
  float y;
  float y_00;
  float y_01;
  float y_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float extraout_s4_13;
  float y_03;
  float y_04;
  float y_05;
  float y_06;
  float extraout_s4_14;
  float y_07;
  float y_08;
  float y_09;
  float extraout_s4_15;
  float z;
  float z_00;
  float z_01;
  float z_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float z_03;
  float z_04;
  float z_05;
  float z_06;
  float extraout_s5_14;
  float fVar152;
  float z_07;
  float z_08;
  float z_09;
  float extraout_s5_15;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar153;
  float extraout_s7;
  float extraout_s7_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar154;
  UnityEngine_Material *pUVar155;
  UnityEngine_Texture *pUVar156;
  undefined8 unaff_d10;
  undefined8 uVar157;
  undefined8 unaff_d11;
  undefined8 uVar158;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar159;
  ulonglong uVar160;
  undefined8 uVar161;
  undefined8 uVar162;
  undefined8 uVar163;
  undefined8 uVar164;
  undefined8 uVar165;
  undefined8 uVar166;
  undefined4 uStackY_668;
  undefined4 uStackY_664;
  undefined8 uStackY_660;
  undefined4 *puStackY_654;
  int iStackY_650;
  undefined4 uStackY_64c;
  UIAtlas ***pppUStackY_648;
  undefined4 uStackY_644;
  undefined4 uStackY_640;
  UnityEngine_Vector3 UStackY_630;
  UnityEngine_Vector3 UStackY_620;
  UISprite *pUStackY_60c;
  UISprite *pUStackY_608;
  undefined *puStackY_604;
  UISprite *pUStackY_600;
  UISprite *pUStackY_5fc;
  UIAtlas **ppUStackY_5f8;
  undefined4 uStackY_5f4;
  undefined *in_stack_fffffa10;
  undefined *puVar167;
  undefined1 auStack_5d8 [56];
  void *pvStack_5a0;
  undefined4 uStack_59c;
  void *pvStack_598;
  undefined4 uStack_594;
  void *pvStack_590;
  undefined4 uStack_58c;
  void *pvStack_588;
  undefined4 uStack_584;
  void *pvStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  void *pvStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  void *pvStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  void *pvStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  UnityEngine_Color32 UStack_550;
  UISprite *apUStack_54c [2];
  UISprite *pUStack_544;
  undefined1 auStack_53c [116];
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  UISprite *pUStack_4a0;
  UISprite *pUStack_49c;
  UISprite *pUStack_498;
  UISprite *pUStack_494;
  UISprite *pUStack_490;
  UISprite *pUStack_48c;
  UIAtlas *pUStack_488;
  undefined4 uStack_484;
  UISprite *pUStack_3f8;
  void *apvStack_3f0 [3];
  void *pvStack_3e4;
  undefined4 uStack_3e0;
  void *pvStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  void *pvStack_3d0;
  undefined4 uStack_3cc;
  void *pvStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  void *pvStack_3a4;
  undefined4 uStack_3a0;
  float fStack_39c;
  UnityEngine_GameObject *pUStack_398;
  UnityEngine_Transform *pUStack_394;
  UIPanel *pUStack_390;
  float fStack_38c;
  float fStack_388;
  UnityEngine_Material *pUStack_384;
  UnityEngine_Texture *pUStack_380;
  void *pvStack_37c;
  undefined4 uStack_378;
  void *pvStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  void *pvStack_368;
  undefined4 uStack_364;
  void *pvStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  void *pvStack_33c;
  undefined4 uStack_338;
  float fStack_334;
  int iStack_330;
  float fStack_32c;
  float fStack_328;
  float fStack_324;
  float fStack_320;
  UnityEngine_Material *pUStack_31c;
  UnityEngine_Texture *pUStack_318;
  UnityEngine_Color32 UStack_314;
  UISprite *apUStack_310 [4];
  undefined1 auStack_300 [56];
  float fStack_2c8;
  UnityEngine_GameObject *pUStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  UnityEngine_Material *pUStack_2b8;
  UnityEngine_Texture *pUStack_2b4;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined1 **ppuStack_258;
  undefined4 uStack_254;
  void *pvStack_1e8;
  undefined4 uStack_1e4;
  void *pvStack_1e0;
  undefined4 uStack_1dc;
  void *pvStack_1d8;
  undefined4 uStack_1d4;
  void *pvStack_1d0;
  undefined4 uStack_1cc;
  void *pvStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  void *pvStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  void *pvStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  void *pvStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  UnityEngine_Color32 UStack_198;
  undefined1 auStack_194 [16];
  undefined1 auStack_184 [60];
  UISprite *pUStack_148;
  UIPanel *pUStack_140;
  float fStack_13c;
  UnityEngine_GameObject *pUStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  int iStack_11c;
  UIGeometry *pUStack_118;
  void *pvStack_114;
  float afStack_110 [2];
  UIGeometry *pUStack_108;
  undefined4 *puStack_104;
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  void *pvStack_98;
  UnityEngine_Color32 UStack_94;
  undefined1 auStack_90 [8];
  int iStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
  int iStack_78;
  void *pvStack_74;
  UnityEngine_Material *pUStack_70;
  UnityEngine_Texture *pUStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  float fStack_5c;
  int iStack_58;
  void *pvStack_54;
  UnityEngine_Transform *pUStack_50;
  UIPanel *pUStack_4c;
  void *pvStack_48;
  UnityEngine_GameObject *pUStack_44;
  float fStack_40;
  void *pvStack_3c;
  float fStack_38;
  float fStack_34;
  void *pvStack_30;
  float fStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  pvStack_98 = cols;
  if (cRam0141c340 == '\0') {
    uVar11 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar11;
    uVar11 = func_0x00e8e864(0x800000b6);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar11;
    cRam0141c340 = '\x01';
  }
  pUVar32 = &__this->mOuterUV;
  uStack_24 = 0.0;
  fStack_2c = 0.0;
  pvStack_28 = (void *)0x0;
  pvStack_30 = (void *)0x0;
  __this_09.m_XMin = UnityEngine.Rect::get_xMin(in_q0,pUVar32);
  __this_09.m_YMin = (float)extraout_var_00._0_4_;
  __this_09.m_Width = (float)extraout_var_00._4_4_;
  __this_09.m_Height = (float)extraout_var_00._8_4_;
  __this_10.m_XMin = UnityEngine.Rect::get_yMin(__this_09,pUVar32);
  __this_10.m_YMin = (float)extraout_var_01._0_4_;
  __this_10.m_Width = (float)extraout_var_01._4_4_;
  __this_10.m_Height = (float)extraout_var_01._8_4_;
  UnityEngine.Vector2::_ctor
            (__this_10._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_28);
  __this_11.m_XMin = UnityEngine.Rect::get_xMax(__this_10,pUVar32);
  __this_11.m_YMin = (float)extraout_var_02._0_4_;
  __this_11.m_Width = (float)extraout_var_02._4_4_;
  __this_11.m_Height = (float)extraout_var_02._8_4_;
  auVar42._0_4_ = UnityEngine.Rect::get_yMax(__this_11,pUVar32);
  auVar42._4_12_ = extraout_var_03;
  UnityEngine.Vector2::_ctor(auVar42._0_8_,extraout_var_03._4_4_,extraout_var_03._8_4_,&pvStack_30);
  fStack_38 = 0.0;
  pvStack_3c = (void *)0x0;
  fStack_34 = 0.0;
  iStack_a4 = 0;
  UnityEngine.Vector3::_ctor(auVar42._0_12_,auVar42._12_4_,y,z,&pvStack_3c);
  puVar31 = PTR_DAT_0127c5c8;
  if (verts != (void *)0x0) {
    iStack_a4 = *(int *)PTR_DAT_0127c5c8;
    BetterList<Vector3>::Add(verts,auVar42._0_12_,pvStack_3c);
    pUStack_44 = (UnityEngine_GameObject *)0x0;
    pvStack_48 = (void *)0x0;
    fStack_40 = 0.0;
    iStack_a4 = 0;
    UnityEngine.Vector3::_ctor(auVar42._0_12_,auVar42._12_4_,y_00,z_00,&pvStack_48);
    iStack_a4 = *(int *)puVar31;
    BetterList<Vector3>::Add(verts,auVar42._0_12_,pvStack_48);
    pUStack_50 = (UnityEngine_Transform *)0x0;
    pvStack_54 = (void *)0x0;
    pUStack_4c = (UIPanel *)0x0;
    iStack_a4 = 0;
    UnityEngine.Vector3::_ctor(auVar42._0_12_,auVar42._12_4_,y_01,z_01,&pvStack_54);
    iStack_a4 = *(int *)puVar31;
    BetterList<Vector3>::Add(verts,auVar42._0_12_,pvStack_54);
    fStack_5c = 0.0;
    pvStack_60 = (void *)0x0;
    iStack_58 = 0;
    iStack_a4 = 0;
    UnityEngine.Vector3::_ctor(auVar42._0_12_,auVar42._12_4_,y_02,z_02,&pvStack_60);
    iStack_a4 = *(int *)puVar31;
    BetterList<Vector3>::Add(verts,auVar42._0_12_,pvStack_60);
    if (uvs != (void *)0x0) {
      BetterList<Vector2>::Add(uvs,auVar42._0_8_,pvStack_30);
      fStack_64 = 0.0;
      pvStack_68 = (void *)0x0;
      UnityEngine.Vector2::_ctor(auVar42._0_8_,auVar42._8_4_,auVar42._12_4_,&pvStack_68);
      BetterList<Vector2>::Add(uvs,auVar42._0_8_,pvStack_68);
      BetterList<Vector2>::Add(uvs,auVar42._0_8_,pvStack_28);
      pUStack_6c = (UnityEngine_Texture *)0x0;
      pUStack_70 = (UnityEngine_Material *)0x0;
      UnityEngine.Vector2::_ctor(auVar42._0_8_,auVar42._8_4_,auVar42._12_4_,&pUStack_70);
      BetterList<Vector2>::Add(uvs,auVar42._0_8_,pUStack_70);
      UVar43 = UIWidget::get_color((UIWidget *)auStack_80,__this);
      pUVar12 = __this->mPanel;
      pUVar13 = (UIAtlas *)0x0;
      if (pUVar12 != (UIPanel *)0x0) {
        auVar44._4_12_ = UVar43._4_12_;
        auVar44._0_4_ = pvStack_74;
        UVar43._0_8_ = auVar44._0_8_;
        UVar43.b = pUVar12->mAlpha;
        pUVar13 = __this->mAtlas;
      }
      if (pUVar12 != (UIPanel *)0x0 && pUVar13 != (UIAtlas *)0x0) {
        c._8_8_ = UVar43._8_8_;
        c._0_8_ = FloatVectorMult(UVar43._0_8_,c._8_8_,2,0x20);
        uVar11 = (undefined4)c._0_8_;
        bVar10 = UIAtlas::get_premultipliedAlpha(pUVar13,method_00);
        uStack_a0 = uVar11;
        if (bVar10) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            c.r = (float)func_0x00e97f1c();
            c.g = (float)extraout_var_04._0_4_;
            c.b = (float)extraout_var_04._4_4_;
            c.a = (float)extraout_var_04._8_4_;
          }
          iStack_a4 = iStack_78;
          uStack_9c = 0;
          c = NGUITools::ApplyPMA(auStack_90,c,(void *)0x0);
          uStack_a0 = uStack_84;
          iStack_78 = iStack_88;
        }
        uStack_9c = 0;
        iStack_a4 = iStack_78;
        UnityEngine.Color32::op_Implicit(&UStack_94,c,(void *)0x0);
        pvVar33 = pvStack_98;
        puVar31 = PTR_DAT_0127c5d0;
        if (pvStack_98 != (void *)0x0) {
          BetterList<Color32>::Add(pvStack_98,UStack_94,*(void **)PTR_DAT_0127c5d0);
          BetterList<Color32>::Add(pvVar33,UStack_94,*(void **)puVar31);
          BetterList<Color32>::Add(pvVar33,UStack_94,*(void **)puVar31);
          BetterList<Color32>::Add(pvVar33,UStack_94,*(void **)puVar31);
          return;
        }
      }
    }
  }
  pUVar14 = (UISprite *)func_0x00e899f0();
  lhs.m_YMin = (float)extraout_var_05._0_4_;
  lhs.m_Width = (float)extraout_var_05._4_4_;
  lhs.m_Height = (float)extraout_var_05._8_4_;
  lhs.m_XMin = extraout_s0_00;
  uStack_a8 = 0x59d9b;
  uVar11 = extraout_s4;
  uVar18 = extraout_s5;
  uVar153 = extraout_s6;
  fVar38 = extraout_s7;
  puStack_ac = auStack_80 + 0x78;
  if (cRam0141c344 == '\0') {
    uVar11 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar11;
    uVar11 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar11;
    uVar11 = func_0x00e8e864(0x800000b6);
    lhs.m_YMin = (float)extraout_var_06._0_4_;
    lhs.m_Width = (float)extraout_var_06._4_4_;
    lhs.m_Height = (float)extraout_var_06._8_4_;
    lhs.m_XMin = extraout_s0_01;
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar11;
    cRam0141c344 = '\x01';
    uVar11 = extraout_s4_00;
    uVar18 = extraout_s5_00;
    uVar153 = extraout_s6_00;
    fVar38 = extraout_s7_00;
  }
  afStack_110[1] = 0.0;
  pvStack_114 = (void *)0x0;
  iStack_11c = 0;
  afStack_110[0] = 0.0;
  pUStack_118 = (UIGeometry *)0x0;
  fStack_120 = 0.0;
  pUVar32 = &pUVar14->mInnerUV;
  pvVar33 = (void *)(pUVar14->mOuterUV).m_Height;
  pUVar36 = (UISprite *)&pUVar14->mOuterUV;
  rhs.m_YMin = (float)uVar18;
  rhs.m_XMin = (float)uVar11;
  rhs.m_Width = (float)uVar153;
  rhs.m_Height = fVar38;
  bVar10 = UnityEngine.Rect::op_Equality
                     ((void *)0x0,lhs,rhs,(void *)((UnityEngine_Rect *)pUVar36)->m_XMin);
  puVar31 = PTR_DAT_0127cd18;
  if (bVar10) {
    SimpleFill(pUVar14,__this_01,__this_03,__this_06,pvVar33);
    return;
  }
  uVar11 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar11);
  iVar15 = func_0x00e860a0(uVar11,4);
  uVar11 = *(undefined4 *)puVar31;
  func_0x00e87108(uVar11);
  pUVar16 = (UISprite *)func_0x00e860a0(uVar11,4);
  func_0x00e97d5c(&pUStack_108,6,pUVar14);
  x = (UnityEngine_Object *)(*(code *)*puStack_104)(pUStack_108);
  pUVar19 = (UISprite *)pUVar32;
  if (iVar15 != 0) {
    if (*(int *)(iVar15 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Vector2::get_zero(&fStack_128,(void *)0x0);
    pfVar1 = (float *)(iVar15 + 0x10);
    *pfVar1 = fStack_128;
    *(float *)(iVar15 + 0x14) = fStack_124;
    if (*(uint *)(iVar15 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auVar45._0_8_ = UnityEngine.Vector2::get_zero(&fStack_130,(void *)0x0);
    auVar45._8_8_ = extraout_d1;
    pfVar2 = (float *)(iVar15 + 0x18);
    *pfVar2 = fStack_130;
    *(float *)(iVar15 + 0x1c) = fStack_12c;
    if (*(uint *)(iVar15 + 0xc) < 3) {
      func_0x00e89b48();
      auVar45._0_4_ = func_0x00e89944();
      auVar45._4_12_ = extraout_var_07;
    }
    fStack_134 = 0.0;
    pUStack_138 = (UnityEngine_GameObject *)0x0;
    UnityEngine.Vector2::_ctor(auVar45._0_8_,auVar45._8_4_,auVar45._12_4_,&pUStack_138);
    *(UnityEngine_GameObject **)(iVar15 + 0x20) = pUStack_138;
    *(float *)(iVar15 + 0x24) = fStack_134;
    if (*(uint *)(iVar15 + 0xc) < 4) {
      func_0x00e89b48();
      auVar45._0_4_ = func_0x00e89944();
      auVar45._4_12_ = extraout_var_08;
    }
    fStack_13c = 0.0;
    pUStack_140 = (UIPanel *)0x0;
    UnityEngine.Vector2::_ctor(auVar45._0_8_,auVar45._8_4_,auVar45._12_4_,&pUStack_140);
    puVar25 = (undefined4 *)(iVar15 + 0x28);
    *puVar25 = pUStack_140;
    *(float *)(iVar15 + 0x2c) = fStack_13c;
    bVar10 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar10) {
      if (pUVar14->mAtlas != (UIAtlas *)0x0) {
        __this_12.m_XMin = UIAtlas::get_pixelSize(pUVar14->mAtlas,method_01);
        __this_12.m_YMin = (float)extraout_var_09._0_4_;
        __this_12.m_Width = (float)extraout_var_09._4_4_;
        __this_12.m_Height = (float)extraout_var_09._8_4_;
        unaff_d8._4_4_ = extraout_r0;
        unaff_d8._0_4_ = (UnityEngine_Material *)extraout_r0;
        __this_13.m_XMin = UnityEngine.Rect::get_xMin(__this_12,pUVar32);
        __this_13.m_YMin = (float)extraout_var_10._0_4_;
        __this_13.m_Width = (float)extraout_var_10._4_4_;
        __this_13.m_Height = (float)extraout_var_10._8_4_;
        __this_14.m_XMin = UnityEngine.Rect::get_xMin(__this_13,pUVar36);
        __this_14.m_YMin = (float)extraout_var_11._0_4_;
        __this_14.m_Width = (float)extraout_var_11._4_4_;
        __this_14.m_Height = (float)extraout_var_11._8_4_;
        unaff_d10 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                   CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
        __this_15.m_XMin = UnityEngine.Rect::get_xMax(__this_14,pUVar36);
        __this_15.m_YMin = (float)extraout_var_12._0_4_;
        __this_15.m_Width = (float)extraout_var_12._4_4_;
        __this_15.m_Height = (float)extraout_var_12._8_4_;
        __this_16.m_XMin = UnityEngine.Rect::get_xMax(__this_15,pUVar32);
        __this_16.m_YMin = (float)extraout_var_13._0_4_;
        __this_16.m_Width = (float)extraout_var_13._4_4_;
        __this_16.m_Height = (float)extraout_var_13._8_4_;
        unaff_d12 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                   CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
        __this_17.m_XMin = UnityEngine.Rect::get_yMax(__this_16,pUVar32);
        __this_17.m_YMin = (float)extraout_var_14._0_4_;
        __this_17.m_Width = (float)extraout_var_14._4_4_;
        __this_17.m_Height = (float)extraout_var_14._8_4_;
        __this_18.m_XMin = UnityEngine.Rect::get_yMax(__this_17,pUVar36);
        __this_18.m_YMin = (float)extraout_var_15._0_4_;
        __this_18.m_Width = (float)extraout_var_15._4_4_;
        __this_18.m_Height = (float)extraout_var_15._8_4_;
        unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                                   CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
        __this_19.m_XMin = UnityEngine.Rect::get_yMin(__this_18,pUVar36);
        __this_19.m_YMin = (float)extraout_var_16._0_4_;
        __this_19.m_Width = (float)extraout_var_16._4_4_;
        __this_19.m_Height = (float)extraout_var_16._8_4_;
        unaff_d9._4_4_ = extraout_r0_06;
        unaff_d9._0_4_ = extraout_r0_06;
        UnityEngine.Rect::get_yMin(__this_19,pUVar32);
        unaff_d13 = FloatVectorSub(unaff_d9,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
        pUVar17 = UIWidget::get_cachedTransform((UIWidget *)pUVar14,(void *)0x0);
        if (pUVar17 != (UnityEngine_Transform *)0x0) {
          UVar40 = UnityEngine.Transform::get_localScale
                             ((UnityEngine_Transform *)(auStack_184 + 0x38),pUVar17);
          fVar38 = UnityEngine.Mathf::Max((void *)0x0,UVar40.x,UVar40.y,(void *)0x0);
          UnityEngine.Mathf::Max((void *)0x0,fVar38,extraout_var_17._0_4_,(void *)0x0);
          pUVar19 = pUStack_148;
          if (x != (UnityEngine_Object *)0x0) {
            unaff_d9 = FloatVectorMult(unaff_d8,unaff_d12,2,0x20);
            unaff_d12 = CONCAT44(extraout_r0_09,extraout_r0_09);
            unaff_d10 = FloatVectorMult(unaff_d8,unaff_d10,2,0x20);
            unaff_d11 = FloatVectorMult(unaff_d8,unaff_d14,2,0x20);
            unaff_d8 = FloatVectorMult(unaff_d8,unaff_d13,2,0x20);
            unaff_d13 = CONCAT44(extraout_r0_08,extraout_r0_08);
            func_0x00e97d5c(&pUStack_108,4,x);
            uVar11 = (*(code *)*puStack_104)(pUStack_108);
            func_0x00e97d5c(&pUStack_108,5,x);
            uVar18 = (*(code *)*puStack_104)(pUStack_108);
            auVar46._0_8_ = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            auVar46._8_8_ = FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
            auVar47._4_12_ = auVar46._4_12_;
            auVar47._0_4_ = extraout_r0_08 / (float)auVar46._0_8_;
            UnityEngine.Vector2::_ctor
                      (auVar47._0_8_,(float)auVar46._8_8_,(float)((ulonglong)auVar46._8_8_ >> 0x20),
                       afStack_110);
            auVar48._4_12_ = auVar47._4_12_;
            auVar48._0_4_ = (float)unaff_d10 / afStack_110[0];
            UnityEngine.Vector2::_ctor(auVar48._0_8_,auVar47._8_4_,auVar47._12_4_,&pUStack_118);
            auVar49._4_12_ = auVar48._4_12_;
            auVar49._0_4_ = (float)unaff_d9 / afStack_110[0];
            UnityEngine.Vector2::_ctor(auVar49._0_8_,auVar48._8_4_,auVar48._12_4_,&fStack_120);
            pUVar19 = (UISprite *)UIWidget::get_pivot((UIWidget *)pUVar14,(void *)0x0);
            auVar41 = auVar49._4_12_;
            if ((pUVar19 < (UISprite *)0x9) && ((1 << ((uint)pUVar19 & 0xff) & 0x124U) != 0)) {
              if (*(int *)(iVar15 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_18;
              }
              auVar50._4_12_ = auVar41;
              auVar50._0_4_ = pUStack_118;
              auVar51._12_4_ = auVar41._8_4_;
              auVar51._0_8_ = auVar50._0_8_;
              auVar51._8_4_ = fStack_120;
              uVar163 = FloatVectorAdd(auVar51._8_8_,auVar51._0_8_,2);
              uVar163 = FloatVectorSub(0x3f8000003f800000,uVar163,2,0x20);
              UnityEngine.Mathf::Min
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),(void *)0x0)
              ;
              *(undefined4 *)(iVar15 + 0x10) = extraout_r0_10;
              uVar20 = *(uint *)(iVar15 + 0xc);
              auVar41 = extraout_var_19;
              if (uVar20 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar20 = *(uint *)(iVar15 + 0xc);
                auVar41 = extraout_var_20;
                if (uVar20 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar20 = *(uint *)(iVar15 + 0xc);
                  auVar41 = extraout_var_21;
                }
              }
              auVar52._4_12_ = auVar41;
              auVar52._0_4_ = pUStack_118;
              auVar53._12_4_ = auVar41._8_4_;
              auVar53._0_8_ = auVar52._0_8_;
              auVar53._8_4_ = *pfVar1;
              auVar54._8_8_ = auVar53._8_8_;
              auVar54._0_8_ = FloatVectorAdd(auVar54._8_8_,auVar53._0_8_,2);
              *pfVar2 = (float)auVar54._0_8_;
              auVar41 = auVar54._4_12_;
              if (uVar20 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_22;
                if (*(int *)(iVar15 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar41 = extraout_var_23;
                }
              }
              auVar55._4_12_ = auVar41;
              auVar55._0_4_ = fStack_120;
              uVar163 = FloatVectorSub(0x3f8000003f800000,auVar55._0_8_,2,0x20);
              uVar154 = CONCAT44(unaff_d8._4_4_,*(undefined4 *)(iVar15 + 0x10));
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),pUStack_118)
              ;
              auVar56._8_8_ = extraout_var_24._4_8_;
              auVar56._0_8_ = FloatVectorAdd(uVar154,CONCAT44(extraout_r0_11,extraout_r0_11),2);
              *(int *)(iVar15 + 0x20) = (int)auVar56._0_8_;
              auVar41 = auVar56._4_12_;
              if (*(uint *)(iVar15 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_25;
                if (*(int *)(iVar15 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar41 = extraout_var_26;
                }
              }
              auVar57._4_12_ = auVar41;
              auVar57._0_4_ = fStack_120;
              auVar58._12_4_ = auVar41._8_4_;
              auVar58._0_8_ = auVar57._0_8_;
              auVar58._8_4_ = pUStack_118;
              uVar163 = FloatVectorAdd(auVar58._8_8_,auVar58._0_8_,2);
              unaff_d8._0_4_ = (UnityEngine_Material *)*pfVar1;
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),
                         (void *)(float)uVar163);
              auVar59._8_8_ = extraout_var_27._4_8_;
              auVar59._0_8_ = FloatVectorAdd(unaff_d8,CONCAT44(extraout_r0_12,extraout_r0_12),2);
              *puVar25 = (int)auVar59._0_8_;
              auVar41 = auVar59._4_12_;
            }
            else {
              uVar20 = *(uint *)(iVar15 + 0xc);
              if (uVar20 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar20 = *(uint *)(iVar15 + 0xc);
                auVar41 = extraout_var_28;
              }
              *pfVar2 = (float)pUStack_118;
              if (uVar20 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_29;
              }
              auVar60._4_12_ = auVar41;
              auVar60._0_4_ = fStack_120;
              uVar163 = FloatVectorSub(0x3f8000003f800000,auVar60._0_8_,2,0x20);
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),pUStack_118)
              ;
              *(undefined4 *)(iVar15 + 0x20) = extraout_r0_13;
              auVar41 = extraout_var_30;
              if (*(uint *)(iVar15 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_31;
              }
              auVar61._4_12_ = auVar41;
              auVar61._0_4_ = fStack_120;
              auVar62._12_4_ = auVar41._8_4_;
              auVar62._0_8_ = auVar61._0_8_;
              auVar62._8_4_ = pUStack_118;
              uVar163 = FloatVectorAdd(auVar62._8_8_,auVar62._0_8_,2);
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),
                         (void *)(float)uVar163);
              *puVar25 = extraout_r0_14;
              auVar41 = extraout_var_32;
            }
            uVar20 = *(uint *)(iVar15 + 0xc);
            if ((undefined1 *)((int)&pUVar19[-1].mScale.y + 3) < (undefined1 *)0x3) {
              if (uVar20 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_33;
              }
              auVar63._4_12_ = auVar41;
              auVar63._0_4_ = pvStack_114;
              auVar64._12_4_ = auVar41._8_4_;
              auVar64._0_8_ = auVar63._0_8_;
              auVar64._8_4_ = iStack_11c;
              uVar163 = FloatVectorAdd(auVar64._8_8_,auVar64._0_8_,2);
              uVar163 = FloatVectorSub(0xbf800000bf800000,uVar163,2,0x20);
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),(void *)0x0)
              ;
              *(undefined4 *)(iVar15 + 0x14) = extraout_r0_15;
              uVar20 = *(uint *)(iVar15 + 0xc);
              auVar41 = extraout_var_34;
              if (uVar20 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar20 = *(uint *)(iVar15 + 0xc);
                auVar41 = extraout_var_35;
                if (uVar20 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar20 = *(uint *)(iVar15 + 0xc);
                  auVar41 = extraout_var_36;
                }
              }
              auVar65._4_12_ = auVar41;
              auVar65._0_4_ = pvStack_114;
              auVar66._12_4_ = auVar41._8_4_;
              auVar66._0_8_ = auVar65._0_8_;
              auVar66._8_4_ = *(undefined4 *)(iVar15 + 0x14);
              auVar67._8_8_ = auVar66._8_8_;
              auVar67._0_8_ = FloatVectorAdd(auVar67._8_8_,auVar66._0_8_,2);
              *(int *)(iVar15 + 0x1c) = (int)auVar67._0_8_;
              auVar41 = auVar67._4_12_;
              if (uVar20 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_37;
                if (*(int *)(iVar15 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar41 = extraout_var_38;
                }
              }
              auVar68._4_12_ = auVar41;
              auVar68._0_4_ = iStack_11c;
              uVar163 = FloatVectorSub(0xbf800000bf800000,auVar68._0_8_,2,0x20);
              uVar154 = CONCAT44(unaff_d8._4_4_,*(undefined4 *)(iVar15 + 0x14));
              UnityEngine.Mathf::Min
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),pvStack_114)
              ;
              auVar69._8_8_ = extraout_var_39._4_8_;
              auVar69._0_8_ = FloatVectorAdd(uVar154,CONCAT44(extraout_r0_16,extraout_r0_16),2);
              *(int *)(iVar15 + 0x24) = (int)auVar69._0_8_;
              auVar41 = auVar69._4_12_;
              if (*(uint *)(iVar15 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_40;
                if (*(int *)(iVar15 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar41 = extraout_var_41;
                }
              }
              auVar70._4_12_ = auVar41;
              auVar70._0_4_ = iStack_11c;
              auVar71._12_4_ = auVar41._8_4_;
              auVar71._0_8_ = auVar70._0_8_;
              auVar71._8_4_ = pvStack_114;
              uVar163 = FloatVectorAdd(auVar71._8_8_,auVar71._0_8_,2);
              unaff_d8._0_4_ = *(UnityEngine_Material **)(iVar15 + 0x14);
              UnityEngine.Mathf::Min
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),
                         (void *)(float)uVar163);
              __this_20._8_8_ = extraout_var_42._4_8_;
              __this_20._0_8_ = FloatVectorAdd(unaff_d8,CONCAT44(extraout_r0_17,extraout_r0_17),2);
              *(int *)(iVar15 + 0x2c) = (int)__this_20._0_8_;
            }
            else {
              if (uVar20 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar20 = *(uint *)(iVar15 + 0xc);
                auVar41 = extraout_var_43;
              }
              *(void **)(iVar15 + 0x1c) = pvStack_114;
              if (uVar20 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_44;
              }
              auVar72._4_12_ = auVar41;
              auVar72._0_4_ = iStack_11c;
              uVar163 = FloatVectorSub(0xbf800000bf800000,auVar72._0_8_,2,0x20);
              UnityEngine.Mathf::Min
                        ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),pvStack_114)
              ;
              *(undefined4 *)(iVar15 + 0x24) = extraout_r0_18;
              auVar41 = extraout_var_45;
              if (*(uint *)(iVar15 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_46;
              }
              auVar73._4_12_ = auVar41;
              auVar73._0_4_ = iStack_11c;
              auVar74._12_4_ = auVar41._8_4_;
              auVar74._0_8_ = auVar73._0_8_;
              auVar74._8_4_ = pvStack_114;
              uVar163 = FloatVectorAdd(auVar74._8_8_,auVar74._0_8_,2);
              __this_20.m_XMin =
                   UnityEngine.Mathf::Min
                             ((void *)0x0,(float)uVar163,(float)((ulonglong)uVar163 >> 0x20),
                              (void *)(float)uVar163);
              __this_20.m_YMin = (float)extraout_var_47._0_4_;
              __this_20.m_Width = (float)extraout_var_47._4_4_;
              __this_20.m_Height = (float)extraout_var_47._8_4_;
              *(undefined4 *)(iVar15 + 0x2c) = extraout_r0_19;
            }
            if (pUVar16 != (UISprite *)0x0) {
              if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                func_0x00e89b48();
                __this_20.m_XMin = (float)func_0x00e89944();
                __this_20.m_YMin = (float)extraout_var_48._0_4_;
                __this_20.m_Width = (float)extraout_var_48._4_4_;
                __this_20.m_Height = (float)extraout_var_48._8_4_;
              }
              __this_21.m_XMin = UnityEngine.Rect::get_xMin(__this_20,pUVar36);
              __this_21.m_YMin = (float)extraout_var_49._0_4_;
              __this_21.m_Width = (float)extraout_var_49._4_4_;
              __this_21.m_Height = (float)extraout_var_49._8_4_;
              __this_22.m_XMin = UnityEngine.Rect::get_yMax(__this_21,pUVar36);
              __this_22.m_YMin = (float)extraout_var_50._0_4_;
              __this_22.m_Width = (float)extraout_var_50._4_4_;
              __this_22.m_Height = (float)extraout_var_50._8_4_;
              auStack_184._52_4_ = (UIPanel *)0x0;
              auStack_184._48_4_ = (UnityEngine_Material *)0x0;
              UnityEngine.Vector2::_ctor
                        (__this_22._0_8_,extraout_var_50._4_4_,extraout_var_50._8_4_,
                         auStack_184 + 0x30);
              pUVar16->mMat = (UnityEngine_Material *)auStack_184._48_4_;
              pUVar16->mTex = (UnityEngine_Texture *)auStack_184._52_4_;
              if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
                func_0x00e89b48();
                __this_22.m_XMin = (float)func_0x00e89944();
                __this_22.m_YMin = (float)extraout_var_51._0_4_;
                __this_22.m_Width = (float)extraout_var_51._4_4_;
                __this_22.m_Height = (float)extraout_var_51._8_4_;
              }
              __this_23.m_XMin = UnityEngine.Rect::get_xMin(__this_22,pUVar32);
              __this_23.m_YMin = (float)extraout_var_52._0_4_;
              __this_23.m_Width = (float)extraout_var_52._4_4_;
              __this_23.m_Height = (float)extraout_var_52._8_4_;
              __this_24.m_XMin = UnityEngine.Rect::get_yMax(__this_23,pUVar32);
              __this_24.m_YMin = (float)extraout_var_53._0_4_;
              __this_24.m_Width = (float)extraout_var_53._4_4_;
              __this_24.m_Height = (float)extraout_var_53._8_4_;
              auStack_184._44_4_ = 0.0;
              auStack_184._40_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (__this_24._0_8_,extraout_var_53._4_4_,extraout_var_53._8_4_,
                         auStack_184 + 0x28);
              (pUVar16->mColor).r = (float)auStack_184._40_4_;
              (pUVar16->mColor).g = (float)auStack_184._44_4_;
              if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
                func_0x00e89b48();
                __this_24.m_XMin = (float)func_0x00e89944();
                __this_24.m_YMin = (float)extraout_var_54._0_4_;
                __this_24.m_Width = (float)extraout_var_54._4_4_;
                __this_24.m_Height = (float)extraout_var_54._8_4_;
              }
              __this_25.m_XMin = UnityEngine.Rect::get_xMax(__this_24,pUVar32);
              __this_25.m_YMin = (float)extraout_var_55._0_4_;
              __this_25.m_Width = (float)extraout_var_55._4_4_;
              __this_25.m_Height = (float)extraout_var_55._8_4_;
              __this_26.m_XMin = UnityEngine.Rect::get_yMin(__this_25,pUVar32);
              __this_26.m_YMin = (float)extraout_var_56._0_4_;
              __this_26.m_Width = (float)extraout_var_56._4_4_;
              __this_26.m_Height = (float)extraout_var_56._8_4_;
              auStack_184._36_4_ = 0.0;
              auStack_184._32_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (__this_26._0_8_,extraout_var_56._4_4_,extraout_var_56._8_4_,
                         auStack_184 + 0x20);
              (pUVar16->mColor).b = (float)auStack_184._32_4_;
              (pUVar16->mColor).a = (float)auStack_184._36_4_;
              if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
                func_0x00e89b48();
                __this_26.m_XMin = (float)func_0x00e89944();
                __this_26.m_YMin = (float)extraout_var_57._0_4_;
                __this_26.m_Width = (float)extraout_var_57._4_4_;
                __this_26.m_Height = (float)extraout_var_57._8_4_;
              }
              __this_27.m_XMin = UnityEngine.Rect::get_xMax(__this_26,pUVar36);
              __this_27.m_YMin = (float)extraout_var_58._0_4_;
              __this_27.m_Width = (float)extraout_var_58._4_4_;
              __this_27.m_Height = (float)extraout_var_58._8_4_;
              auVar75._0_4_ = UnityEngine.Rect::get_yMin(__this_27,pUVar36);
              auVar75._4_12_ = extraout_var_59;
              auStack_184._28_4_ = 0.0;
              auStack_184._24_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (auVar75._0_8_,extraout_var_59._4_4_,extraout_var_59._8_4_,
                         auStack_184 + 0x18);
              pUVar16->mPivot = auStack_184._24_4_;
              pUVar16->mDepth = auStack_184._28_4_;
              pUVar19 = extraout_r0_20;
              goto LAB_0005a54e;
            }
          }
        }
      }
    }
    else if (pUVar16 != (UISprite *)0x0) {
      pUVar30 = (UnityEngine_Color *)&pUVar16->mMat;
      pvVar33 = (void *)0x0;
      pUVar19 = (UISprite *)(auStack_184 + 0x10);
      do {
        if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr <= pvVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Vector2::get_zero(pUVar19,(void *)0x0);
        pvVar33 = (void *)((int)pvVar33 + 1);
        pUVar30->r = (float)auStack_184._16_4_;
        pUVar30->g = (float)auStack_184._20_4_;
        pUVar30 = (UnityEngine_Color *)&pUVar30->b;
      } while ((int)pvVar33 < 4);
LAB_0005a54e:
      UVar76 = UIWidget::get_color((UIWidget *)auStack_184,pUVar14);
      pUVar12 = pUVar14->mPanel;
      pUVar13 = (UIAtlas *)0x0;
      if (pUVar12 != (UIPanel *)0x0) {
        auVar77._4_12_ = UVar76._4_12_;
        auVar77._0_4_ = auStack_184._12_4_;
        UVar76._0_8_ = auVar77._0_8_;
        UVar76.b = pUVar12->mAlpha;
        pUVar13 = pUVar14->mAtlas;
        pUVar36 = pUVar14;
      }
      if (pUVar12 != (UIPanel *)0x0 && pUVar13 != (UIAtlas *)0x0) {
        c_00._8_8_ = UVar76._8_8_;
        c_00._0_8_ = FloatVectorMult(UVar76._0_8_,c_00._8_8_,2,0x20);
        bVar10 = UIAtlas::get_premultipliedAlpha(pUVar13,method_02);
        if (bVar10) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            c_00.r = (float)func_0x00e97f1c();
            c_00.g = (float)extraout_var_60._0_4_;
            c_00.b = (float)extraout_var_60._4_4_;
            c_00.a = (float)extraout_var_60._8_4_;
          }
          c_00 = NGUITools::ApplyPMA(auStack_194,c_00,(void *)0x0);
        }
        UnityEngine.Color32::op_Implicit(&UStack_198,c_00,(void *)0x0);
        puVar31 = PTR_DAT_0127c5d0;
        pvVar33 = (void *)0x0;
        fVar38 = extraout_s4_01;
        fVar152 = extraout_s5_01;
        do {
          pUVar19 = (UISprite *)0x0;
          pvVar29 = (void *)((int)pvVar33 + 1);
          pvVar24 = (void *)0x0;
          do {
            pvVar21 = (void *)(uint)pUVar36->mFillCenter;
            pvVar34 = (void *)((int)pvVar24 + 1);
            pvVar22 = pvVar21;
            if (pvVar21 == (void *)0x0) {
              pvVar22 = pvVar33;
            }
            if ((pvVar21 != (void *)0x0 || pvVar22 != (void *)0x1) || (pUVar19 != (UISprite *)0x8))
            {
              pvVar22 = *(void **)(iVar15 + 0xc);
              if (pvVar22 <= pvVar29) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_61._0_4_;
                c_00.b = (float)extraout_var_61._4_4_;
                c_00.a = (float)extraout_var_61._8_4_;
                pvVar22 = *(void **)(iVar15 + 0xc);
                fVar38 = extraout_s4_02;
                fVar152 = extraout_s5_02;
              }
              unaff_d8._0_4_ = (UnityEngine_Material *)pfVar1[(int)pvVar29 * 2];
              if (pvVar22 <= pvVar24) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_62._0_4_;
                c_00.b = (float)extraout_var_62._4_4_;
                c_00.a = (float)extraout_var_62._8_4_;
                fVar38 = extraout_s4_03;
                fVar152 = extraout_s5_03;
              }
              pUVar36 = (UISprite *)((int)&pUVar19->klass + iVar15);
              uStack_1a0 = 0;
              pvStack_1a4 = (void *)0x0;
              uStack_19c = 0;
              UnityEngine.Vector3::_ctor(c_00._0_12_,c_00.a,fVar38,fVar152,&pvStack_1a4);
              if (__this_01 == (void *)0x0) goto LAB_0005a960;
              BetterList<Vector3>::Add(__this_01,c_00._0_12_,pvStack_1a4);
              pvVar22 = *(void **)(iVar15 + 0xc);
              fVar38 = extraout_s4_04;
              fVar152 = extraout_s5_04;
              if (pvVar22 <= pvVar29) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_63._0_4_;
                c_00.b = (float)extraout_var_63._4_4_;
                c_00.a = (float)extraout_var_63._8_4_;
                pvVar22 = *(void **)(iVar15 + 0xc);
                fVar38 = extraout_s4_05;
                fVar152 = extraout_s5_05;
              }
              if (pvVar22 <= pvVar34) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_64._0_4_;
                c_00.b = (float)extraout_var_64._4_4_;
                c_00.a = (float)extraout_var_64._8_4_;
                fVar38 = extraout_s4_06;
                fVar152 = extraout_s5_06;
              }
              uStack_1ac = 0;
              pvStack_1b0 = (void *)0x0;
              uStack_1a8 = 0;
              UnityEngine.Vector3::_ctor(c_00._0_12_,c_00.a,fVar38,fVar152,&pvStack_1b0);
              BetterList<Vector3>::Add(__this_01,c_00._0_12_,pvStack_1b0);
              pvVar22 = *(void **)(iVar15 + 0xc);
              fVar38 = extraout_s4_07;
              fVar152 = extraout_s5_07;
              if (pvVar22 <= pvVar33) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_65._0_4_;
                c_00.b = (float)extraout_var_65._4_4_;
                c_00.a = (float)extraout_var_65._8_4_;
                pvVar22 = *(void **)(iVar15 + 0xc);
                fVar38 = extraout_s4_08;
                fVar152 = extraout_s5_08;
              }
              if (pvVar22 <= pvVar34) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_66._0_4_;
                c_00.b = (float)extraout_var_66._4_4_;
                c_00.a = (float)extraout_var_66._8_4_;
                fVar38 = extraout_s4_09;
                fVar152 = extraout_s5_09;
              }
              uStack_1b8 = 0;
              pvStack_1bc = (void *)0x0;
              uStack_1b4 = 0;
              UnityEngine.Vector3::_ctor(c_00._0_12_,c_00.a,fVar38,fVar152,&pvStack_1bc);
              BetterList<Vector3>::Add(__this_01,c_00._0_12_,pvStack_1bc);
              pvVar22 = *(void **)(iVar15 + 0xc);
              fVar38 = extraout_s4_10;
              fVar152 = extraout_s5_10;
              if (pvVar22 <= pvVar33) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_67._0_4_;
                c_00.b = (float)extraout_var_67._4_4_;
                c_00.a = (float)extraout_var_67._8_4_;
                pvVar22 = *(void **)(iVar15 + 0xc);
                fVar38 = extraout_s4_11;
                fVar152 = extraout_s5_11;
              }
              unaff_d8._0_4_ = (UnityEngine_Material *)pfVar1[(int)pvVar33 * 2];
              if (pvVar22 <= pvVar24) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_68._0_4_;
                c_00.b = (float)extraout_var_68._4_4_;
                c_00.a = (float)extraout_var_68._8_4_;
                fVar38 = extraout_s4_12;
                fVar152 = extraout_s5_12;
              }
              uStack_1c4 = 0;
              pvStack_1c8 = (void *)0x0;
              uStack_1c0 = 0;
              UnityEngine.Vector3::_ctor(c_00._0_12_,c_00.a,fVar38,fVar152,&pvStack_1c8);
              BetterList<Vector3>::Add(__this_01,c_00._0_12_,pvStack_1c8);
              if (pUVar16 == (UISprite *)0x0) goto LAB_0005a960;
              pvVar22 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              if (pvVar22 <= pvVar29) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_69._0_4_;
                c_00.b = (float)extraout_var_69._4_4_;
                c_00.a = (float)extraout_var_69._8_4_;
                pvVar22 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              }
              unaff_d8._0_4_ = (UnityEngine_Material *)(&(pUVar16->mColor).r)[(int)pvVar33 * 2];
              if (pvVar22 <= pvVar24) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_70._0_4_;
                c_00.b = (float)extraout_var_70._4_4_;
                c_00.a = (float)extraout_var_70._8_4_;
              }
              uStack_1cc = 0;
              pvStack_1d0 = (void *)0x0;
              UnityEngine.Vector2::_ctor(c_00._0_8_,c_00.b,c_00.a,&pvStack_1d0);
              if (__this_03 == (void *)0x0) goto LAB_0005a960;
              BetterList<Vector2>::Add(__this_03,c_00._0_8_,pvStack_1d0);
              pvVar22 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              if (pvVar22 <= pvVar29) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_71._0_4_;
                c_00.b = (float)extraout_var_71._4_4_;
                c_00.a = (float)extraout_var_71._8_4_;
                pvVar22 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              }
              if (pvVar22 <= pvVar34) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_72._0_4_;
                c_00.b = (float)extraout_var_72._4_4_;
                c_00.a = (float)extraout_var_72._8_4_;
              }
              uStack_1d4 = 0;
              pvStack_1d8 = (void *)0x0;
              UnityEngine.Vector2::_ctor(c_00._0_8_,c_00.b,c_00.a,&pvStack_1d8);
              BetterList<Vector2>::Add(__this_03,c_00._0_8_,pvStack_1d8);
              pvVar22 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              if (pvVar22 <= pvVar33) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_73._0_4_;
                c_00.b = (float)extraout_var_73._4_4_;
                c_00.a = (float)extraout_var_73._8_4_;
                pvVar22 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              }
              if (pvVar22 <= pvVar34) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_74._0_4_;
                c_00.b = (float)extraout_var_74._4_4_;
                c_00.a = (float)extraout_var_74._8_4_;
              }
              uStack_1dc = 0;
              pvStack_1e0 = (void *)0x0;
              UnityEngine.Vector2::_ctor(c_00._0_8_,c_00.b,c_00.a,&pvStack_1e0);
              BetterList<Vector2>::Add(__this_03,c_00._0_8_,pvStack_1e0);
              pvVar22 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              if (pvVar22 <= pvVar33) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_75._0_4_;
                c_00.b = (float)extraout_var_75._4_4_;
                c_00.a = (float)extraout_var_75._8_4_;
                pvVar22 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
              }
              unaff_d8._0_4_ = (&pUVar16->mMat)[(int)pvVar33 * 2];
              if (pvVar22 <= pvVar24) {
                func_0x00e89b48();
                c_00.r = (float)func_0x00e89944();
                c_00.g = (float)extraout_var_76._0_4_;
                c_00.b = (float)extraout_var_76._4_4_;
                c_00.a = (float)extraout_var_76._8_4_;
              }
              uStack_1e4 = 0;
              pvStack_1e8 = (void *)0x0;
              UnityEngine.Vector2::_ctor(c_00._0_8_,c_00.b,c_00.a,&pvStack_1e8);
              BetterList<Vector2>::Add(__this_03,c_00._0_8_,pvStack_1e8);
              pUVar36 = pUVar16;
              if (__this_06 == (void *)0x0) goto LAB_0005a960;
              BetterList<Color32>::Add(__this_06,UStack_198,*(void **)puVar31);
              BetterList<Color32>::Add(__this_06,UStack_198,*(void **)puVar31);
              BetterList<Color32>::Add(__this_06,UStack_198,*(void **)puVar31);
              BetterList<Color32>::Add(__this_06,UStack_198,*(void **)puVar31);
              pUVar36 = pUVar14;
              fVar38 = extraout_s4_13;
              fVar152 = extraout_s5_13;
            }
            pUVar19 = (UISprite *)&pUVar19->m_UnityRuntimeReferenceData;
            pvVar24 = pvVar34;
          } while ((int)pvVar34 < 3);
          pvVar33 = pvVar29;
          if (2 < (int)pvVar29) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_0005a960:
  pUVar14 = (UISprite *)func_0x00e899f0();
  __this_28.m_YMin = (float)extraout_var_77._0_4_;
  __this_28.m_Width = (float)extraout_var_77._4_4_;
  __this_28.m_Height = (float)extraout_var_77._8_4_;
  __this_28.m_XMin = extraout_s0_02;
  uStack_254 = 0x5a965;
  uStack_2b0 = unaff_d8;
  uStack_2a8 = unaff_d9;
  uStack_2a0 = unaff_d10;
  uStack_298 = unaff_d11;
  uStack_290 = unaff_d12;
  uStack_288 = unaff_d13;
  uStack_280 = unaff_d14;
  ppuStack_258 = &puStack_ac;
  if (cRam0141c348 == '\0') {
    uVar11 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar11;
    uVar11 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar11;
    uVar11 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar11;
    iVar15 = func_0x00e8e7f8(0xbd);
    __this_28.m_YMin = (float)extraout_var_78._0_4_;
    __this_28.m_Width = (float)extraout_var_78._4_4_;
    __this_28.m_Height = (float)extraout_var_78._8_4_;
    __this_28.m_XMin = extraout_s0_03;
    *(undefined4 *)PTR_DAT_0127ccc0 = *(undefined4 *)(iVar15 + 0x30);
    cRam0141c348 = '\x01';
  }
  pUVar32 = &pUVar14->mOuterUV;
  __this_29.m_XMin = UnityEngine.Rect::get_xMin(__this_28,pUVar32);
  __this_29.m_YMin = (float)extraout_var_79._0_4_;
  __this_29.m_Width = (float)extraout_var_79._4_4_;
  __this_29.m_Height = (float)extraout_var_79._8_4_;
  uVar163._4_4_ = extraout_r0_21;
  uVar163._0_4_ = extraout_r0_21;
  __this_30.m_XMin = UnityEngine.Rect::get_yMin(__this_29,pUVar32);
  __this_30.m_YMin = (float)extraout_var_80._0_4_;
  __this_30.m_Width = (float)extraout_var_80._4_4_;
  __this_30.m_Height = (float)extraout_var_80._8_4_;
  uVar154._4_4_ = (int)extraout_r0_22;
  uVar154._0_4_ = (UnityEngine_Material *)extraout_r0_22;
  __this_31.m_XMin = UnityEngine.Rect::get_xMax(__this_30,pUVar32);
  __this_31.m_YMin = (float)extraout_var_81._0_4_;
  __this_31.m_Width = (float)extraout_var_81._4_4_;
  __this_31.m_Height = (float)extraout_var_81._8_4_;
  uVar157._4_4_ = extraout_r0_23;
  uVar157._0_4_ = (UnityEngine_Texture *)extraout_r0_23;
  UnityEngine.Rect::get_yMax(__this_31,pUVar32);
  pUVar16 = (UISprite *)PTR_DAT_0127cd18;
  uVar158 = CONCAT44(extraout_r0_24,extraout_r0_24);
  if ((uint)pUVar14->mFillDirection < 2) {
    uVar161 = FloatVectorSub(uVar158,uVar154,2,0x20);
    uVar164 = FloatVectorSub(uVar157,uVar163,2,0x20);
    auVar78._0_4_ = pUVar14->mFillAmount;
    auVar78._4_12_ = extraout_var_82;
    uVar166 = auVar78._0_8_;
    if (pUVar14->mFillDirection == 0) {
      uVar164 = FloatVectorMult(uVar164,uVar166,2,0x20);
      if (pUVar14->mInvert == false) {
        uVar159 = 0;
        uVar161 = 0xbf800000bf800000;
        uVar157 = FloatVectorAdd(uVar163,uVar164,2);
        uVar164 = 0;
      }
      else {
        uVar159 = 0;
        uVar161 = 0xbf800000bf800000;
        uVar163 = FloatVectorSub(uVar157,uVar164,2,0x20);
        uVar164 = FloatVectorSub(0x3f8000003f800000,uVar166,2,0x20);
        uVar166 = 0x3f8000003f800000;
      }
    }
    else {
      uVar161 = FloatVectorMult(uVar161,uVar166,2,0x20);
      if (pUVar14->mInvert == false) {
        uVar158 = FloatVectorAdd(uVar154,uVar161,2);
        uVar166 = FloatVectorSub(0x3f8000003f800000,uVar166,2,0x20);
        uVar164 = 0;
        uVar161 = 0xbf800000bf800000;
        uVar159 = FloatVectorNeg(uVar166,2,2);
        uVar166 = 0x3f8000003f800000;
      }
      else {
        uVar159 = 0;
        uVar154 = FloatVectorSub(uVar158,uVar161,2,0x20);
        uVar161 = FloatVectorNeg(uVar166,2,2);
        uVar164 = 0;
        uVar166 = 0x3f8000003f800000;
      }
    }
  }
  else {
    uVar159 = 0;
    uVar166 = 0x3f8000003f800000;
    uVar161 = 0xbf800000bf800000;
    uVar164 = 0;
  }
  uVar11 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar11);
  xy = (UISprite *)func_0x00e860a0(uVar11,4);
  method_10 = pUVar16->klass;
  func_0x00e87108(method_10);
  x_00 = (UISprite *)func_0x00e860a0(method_10,4);
  auVar79._4_12_ = extraout_var_83;
  auVar79._0_4_ = extraout_s0_04;
  str1 = xy;
  uVar162._0_4_ = pUVar16;
  if (xy != (UISprite *)0x0) {
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      auVar79._0_4_ = func_0x00e89944();
      auVar79._4_12_ = extraout_var_84;
    }
    pUStack_2b4 = (UnityEngine_Texture *)0x0;
    pUStack_2b8 = (UnityEngine_Material *)0x0;
    UnityEngine.Vector2::_ctor(auVar79._0_8_,auVar79._8_4_,auVar79._12_4_,auStack_300 + 0x48);
    ppUVar3 = &xy->mMat;
    *ppUVar3 = pUStack_2b8;
    xy->mTex = pUStack_2b4;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
      func_0x00e89b48();
      auVar79._0_4_ = func_0x00e89944();
      auVar79._4_12_ = extraout_var_85;
    }
    fStack_2bc = 0.0;
    fStack_2c0 = 0.0;
    UnityEngine.Vector2::_ctor(auVar79._0_8_,auVar79._8_4_,auVar79._12_4_,auStack_300 + 0x40);
    (xy->mColor).r = fStack_2c0;
    (xy->mColor).g = fStack_2bc;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
      func_0x00e89b48();
      auVar79._0_4_ = func_0x00e89944();
      auVar79._4_12_ = extraout_var_86;
    }
    pUStack_2c4 = (UnityEngine_GameObject *)0x0;
    fStack_2c8 = 0.0;
    UnityEngine.Vector2::_ctor(auVar79._0_8_,auVar79._8_4_,auVar79._12_4_,auStack_300 + 0x38);
    (xy->mColor).b = fStack_2c8;
    (xy->mColor).a = (float)pUStack_2c4;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
      func_0x00e89b48();
      auVar79._0_4_ = func_0x00e89944();
      auVar79._4_12_ = extraout_var_87;
    }
    auStack_300._52_4_ = (UIPanel *)0x0;
    auStack_300._48_4_ = (UnityEngine_Transform *)0x0;
    UnityEngine.Vector2::_ctor(auVar79._0_8_,auVar79._8_4_,auVar79._12_4_,auStack_300 + 0x30);
    xy->mPivot = auStack_300._48_4_;
    xy->mDepth = auStack_300._52_4_;
    method_10 = (UISprite *)0x0;
    str1 = (UISprite *)uVar164;
    uVar162._0_4_ = (UISprite *)uVar161;
    pUVar19 = (UISprite *)uVar159;
    pUVar36 = xy;
    if (x_00 != (UISprite *)0x0) {
      if ((x_00->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        auVar79._0_4_ = func_0x00e89944();
        auVar79._4_12_ = extraout_var_88;
      }
      auStack_300._44_4_ = (UnityEngine_Texture *)0x0;
      auStack_300._40_4_ = (UnityEngine_Material *)0x0;
      UnityEngine.Vector2::_ctor(auVar79._0_8_,auVar79._8_4_,auVar79._12_4_,auStack_300 + 0x28);
      ppUVar4 = &x_00->mMat;
      *ppUVar4 = (UnityEngine_Material *)auStack_300._40_4_;
      x_00->mTex = (UnityEngine_Texture *)auStack_300._44_4_;
      if ((x_00->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
        func_0x00e89b48();
        auVar79._0_4_ = func_0x00e89944();
        auVar79._4_12_ = extraout_var_89;
      }
      auStack_300._36_4_ = 0.0;
      auStack_300._32_4_ = 0.0;
      UnityEngine.Vector2::_ctor(auVar79._0_8_,auVar79._8_4_,auVar79._12_4_,auStack_300 + 0x20);
      (x_00->mColor).r = (float)auStack_300._32_4_;
      (x_00->mColor).g = (float)auStack_300._36_4_;
      if ((x_00->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
        func_0x00e89b48();
        auVar79._0_4_ = func_0x00e89944();
        auVar79._4_12_ = extraout_var_90;
      }
      auStack_300._28_4_ = 0.0;
      auStack_300._24_4_ = 0.0;
      UnityEngine.Vector2::_ctor(auVar79._0_8_,auVar79._8_4_,auVar79._12_4_,auStack_300 + 0x18);
      (x_00->mColor).b = (float)auStack_300._24_4_;
      (x_00->mColor).a = (float)auStack_300._28_4_;
      if ((x_00->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
        func_0x00e89b48();
        auVar79._0_4_ = func_0x00e89944();
        auVar79._4_12_ = extraout_var_91;
      }
      auStack_300._20_4_ = (UnityEngine_Texture *)0x0;
      auStack_300._16_4_ = (UnityEngine_Material *)0x0;
      UnityEngine.Vector2::_ctor(auVar79._0_8_,auVar79._8_4_,auVar79._12_4_,auStack_300 + 0x10);
      x_00->mPivot = auStack_300._16_4_;
      x_00->mDepth = auStack_300._20_4_;
      UVar80 = UIWidget::get_color((UIWidget *)auStack_300,pUVar14);
      pUVar12 = pUVar14->mPanel;
      pUVar13 = (UIAtlas *)0x0;
      if (pUVar12 != (UIPanel *)0x0) {
        auVar81._4_12_ = UVar80._4_12_;
        auVar81._0_4_ = auStack_300._12_4_;
        UVar80._0_8_ = auVar81._0_8_;
        UVar80.b = pUVar12->mAlpha;
        pUVar13 = pUVar14->mAtlas;
        pUStack_3f8 = x_00;
      }
      method_10 = pUVar14;
      str1 = (UISprite *)uVar163;
      uVar162._0_4_ = x_00;
      pUVar19 = (UISprite *)uVar158;
      if (pUVar12 != (UIPanel *)0x0 && pUVar13 != (UIAtlas *)0x0) {
        c_01._8_8_ = UVar80._8_8_;
        c_01._0_8_ = FloatVectorMult(UVar80._0_8_,c_01._8_8_,2,0x20);
        bVar10 = UIAtlas::get_premultipliedAlpha(pUVar13,method_03);
        pUVar19 = (UISprite *)auStack_300._0_4_;
        if (bVar10) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            c_01.r = (float)func_0x00e97f1c();
            c_01.g = (float)extraout_var_92._0_4_;
            c_01.b = (float)extraout_var_92._4_4_;
            c_01.a = (float)extraout_var_92._8_4_;
          }
          c_01 = NGUITools::ApplyPMA(apUStack_310,c_01,(void *)0x0);
          pUVar19 = apUStack_310[0];
        }
        UnityEngine.Color32::op_Implicit(&UStack_314,c_01,(void *)0x0);
        iVar15 = pUVar14->mFillDirection;
        if (iVar15 == 2) {
          bVar10 = AdjustRadial((UISprite *)(uint)pUVar14->mInvert,xy,pUStack_3f8,c_01.r,
                                SUB41(pUVar14->mFillAmount,0),(UISprite *)(uint)pUVar14->mInvert);
          if (!bVar10) {
            return;
          }
LAB_0005bcd0:
          method_10 = (UISprite *)PTR_DAT_0127c5d0;
          pUVar19 = (UISprite *)PTR_DAT_0127c5cc;
          pUVar36 = (UISprite *)PTR_DAT_0127c5c8;
          uVar162._0_4_ = (UISprite *)0x0;
          while( true ) {
            v = c_01._0_8_;
            if ((xy->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar162) {
              func_0x00e89b48();
              auVar106._0_4_ = func_0x00e89944();
              auVar106._4_12_ = extraout_var_x00137;
              v = auVar106._0_8_;
            }
            c_01._0_12_ = UnityEngine.Vector2::op_Implicit(apvStack_3f0,v,(void *)0x0);
            c_01.a = extraout_s3;
            str1 = xy;
            x_00 = xy;
            if (__this_02 == (void *)0x0) break;
            BetterList<Vector3>::Add(__this_02,c_01._0_12_,apvStack_3f0[0]);
            if ((pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar162) {
              func_0x00e89b48();
              c_01.r = (float)func_0x00e89944();
              c_01.g = (float)extraout_var_x00138._0_4_;
              c_01.b = (float)extraout_var_x00138._4_4_;
              c_01.a = (float)extraout_var_x00138._8_4_;
            }
            if ((__this_04 == (void *)0x0) ||
               (BetterList<Vector2>::Add
                          (__this_04,c_01._0_8_,(&pUStack_3f8->mMat)[(int)(UISprite *)uVar162 * 2]),
               __this_07 == (void *)0x0)) break;
            BetterList<Color32>::Add(__this_07,UStack_314,method_10->klass);
            uVar162._0_4_ = (UISprite *)((int)&((UISprite *)uVar162)->klass + 1);
            if (3 < (int)(UISprite *)uVar162) {
              return;
            }
          }
        }
        else if (iVar15 == 3) {
          uVar11 = pUVar16->klass;
          func_0x00e87108(uVar11);
          pUVar23 = (UISprite *)func_0x00e860a0(uVar11,4);
          method_10 = pUVar16->klass;
          func_0x00e87108(method_10);
          pvVar33 = (void *)func_0x00e860a0(method_10,4);
          puVar167 = PTR_DAT_0127c5d0;
          puVar31 = PTR_DAT_0127c5c8;
          auVar88._4_12_ = extraout_var_93;
          auVar88._0_4_ = (float)extraout_s0_05;
          uVar163._0_4_ = 0.5;
          uVar163._4_4_ = 0.5;
          uVar154._0_4_ = (UnityEngine_Material *)0x3f800000;
          uVar154._4_4_ = 0x3f800000;
          pUVar35 = (UISprite *)0x0;
          while (str1 = pUVar16, uVar162._0_4_ = pUVar35, x_00 = pUVar23, pUVar23 != (UISprite *)0x0
                ) {
            if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
              func_0x00e89b48();
              auVar88._0_4_ = (float)func_0x00e89944();
              auVar88._4_12_ = extraout_var_94;
            }
            pUStack_318 = (UnityEngine_Texture *)0x0;
            pUStack_31c = (UnityEngine_Material *)0x0;
            UnityEngine.Vector2::_ctor(auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&pUStack_31c);
            pUVar23->mMat = pUStack_31c;
            pUVar23->mTex = pUStack_318;
            if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
              func_0x00e89b48();
              auVar88._0_4_ = (float)func_0x00e89944();
              auVar88._4_12_ = extraout_var_95;
            }
            fStack_320 = 0.0;
            fStack_324 = 0.0;
            UnityEngine.Vector2::_ctor(auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&fStack_324);
            (pUVar23->mColor).r = fStack_324;
            (pUVar23->mColor).g = fStack_320;
            if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
              func_0x00e89b48();
              auVar88._0_4_ = (float)func_0x00e89944();
              auVar88._4_12_ = extraout_var_96;
            }
            fStack_328 = 0.0;
            fStack_32c = 0.0;
            UnityEngine.Vector2::_ctor(auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&fStack_32c);
            (pUVar23->mColor).b = fStack_32c;
            (pUVar23->mColor).a = fStack_328;
            if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
              func_0x00e89b48();
              auVar88._0_4_ = (float)func_0x00e89944();
              auVar88._4_12_ = extraout_var_97;
            }
            iStack_330 = 0;
            fStack_334 = 0.0;
            UnityEngine.Vector2::_ctor(auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&fStack_334);
            pUVar23->mPivot = (int)fStack_334;
            pUVar23->mDepth = iStack_330;
            str1 = (UISprite *)0x0;
            pUVar36 = pUVar14;
            if (pvVar33 == (void *)0x0) break;
            if (*(int *)((int)pvVar33 + 0xc) == 0) {
              func_0x00e89b48();
              auVar88._0_4_ = (float)func_0x00e89944();
              auVar88._4_12_ = extraout_var_98;
            }
            uStack_338 = 0;
            pvStack_33c = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&pvStack_33c);
            ((UISprite *)((int)pvVar33 + 0x10))->klass = pvStack_33c;
            *(undefined4 *)((int)pvVar33 + 0x14) = uStack_338;
            if (*(uint *)((int)pvVar33 + 0xc) < 2) {
              func_0x00e89b48();
              auVar88._0_4_ = (float)func_0x00e89944();
              auVar88._4_12_ = extraout_var_99;
            }
            uStack_340 = 0;
            uStack_344 = 0;
            UnityEngine.Vector2::_ctor(auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&uStack_344);
            *(undefined4 *)((int)pvVar33 + 0x18) = uStack_344;
            *(undefined4 *)((int)pvVar33 + 0x1c) = uStack_340;
            if (*(uint *)((int)pvVar33 + 0xc) < 3) {
              func_0x00e89b48();
              auVar88._0_4_ = (float)func_0x00e89944();
              auVar88._4_12_ = extraout_var_x00100;
            }
            uStack_348 = 0;
            uStack_34c = 0;
            UnityEngine.Vector2::_ctor(auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&uStack_34c);
            *(undefined4 *)((int)pvVar33 + 0x20) = uStack_34c;
            *(undefined4 *)((int)pvVar33 + 0x24) = uStack_348;
            if (*(uint *)((int)pvVar33 + 0xc) < 4) {
              func_0x00e89b48();
              auVar88._0_4_ = (float)func_0x00e89944();
              auVar88._4_12_ = extraout_var_x00101;
            }
            uStack_350 = 0;
            uStack_354 = 0;
            UnityEngine.Vector2::_ctor(auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&uStack_354);
            auVar41 = auVar88._0_12_;
            *(undefined4 *)((int)pvVar33 + 0x28) = uStack_354;
            *(undefined4 *)((int)pvVar33 + 0x2c) = uStack_350;
            uVar11 = (undefined4)((ulonglong)uVar161 >> 0x20);
            fVar38 = 0.5;
            fVar152 = 1.0;
            if ((UISprite *)(uint)pUVar14->mInvert == (UISprite *)0x0) {
              if ((int)pUVar35 < 1) {
                pUVar16 = (UISprite *)(1 - (int)pUVar35);
                Rotate((UISprite *)0x0,pUVar23,(int)pUVar16,method_07);
                pUVar19 = extraout_r0_26;
                pvVar24 = extraout_r3_00;
                goto LAB_0005afb2;
              }
LAB_0005afb6:
              bVar10 = pUVar14->mInvert;
              bVar37 = bVar10 == false;
              if (pUVar35 != (UISprite *)0x1) goto LAB_0005afe0;
              fVar39 = fVar152;
              if (bVar10 == false) {
                fVar39 = fVar38;
              }
              uVar157._0_4_ = (UnityEngine_Texture *)fVar39;
              if (bVar10 == false) {
                fVar38 = fVar152;
              }
              uVar161 = CONCAT44(uVar11,fVar38);
            }
            else {
              if (0 < (int)pUVar35) {
                Rotate((UISprite *)(uint)pUVar14->mInvert,pUVar23,(int)pUVar35,method_07);
                pUVar19 = extraout_r0_25;
                pUVar16 = pUVar35;
                pvVar24 = extraout_r3;
LAB_0005afb2:
                Rotate(pUVar19,pvVar33,(int)pUVar16,pvVar24);
                auVar41 = auVar88._0_12_;
                goto LAB_0005afb6;
              }
              bVar37 = false;
LAB_0005afe0:
              uVar161 = CONCAT44(uVar11,0x3f800000);
              if (bVar37) {
                fVar38 = fVar152;
              }
              uVar157._0_4_ = (UnityEngine_Texture *)fVar38;
              if (bVar37) {
                uVar161 = CONCAT44(uVar11,0x3f000000);
              }
            }
            if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
              func_0x00e89b48();
              auVar82._0_4_ = func_0x00e89944();
              auVar82._4_12_ = extraout_var_x00102;
              auVar41 = auVar82._0_12_;
              if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
                func_0x00e89b48();
                auVar83._0_4_ = func_0x00e89944();
                auVar83._4_12_ = extraout_var_x00103;
                auVar41 = auVar83._0_12_;
              }
            }
            pvVar24 = (void *)uVar161;
            fVar39 = UnityEngine.Mathf::Lerp
                               ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pvVar24);
            (pUVar23->mColor).g = extraout_r0_27;
            fVar38 = extraout_s1;
            fVar152 = extraout_s2;
            if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
              func_0x00e89b48();
              fVar39 = (float)func_0x00e89944();
              fVar38 = extraout_s1_00;
              fVar152 = extraout_s2_00;
              if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_01;
                fVar152 = extraout_s2_01;
              }
            }
            fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pvVar24);
            (pUVar23->mColor).a = extraout_r0_28;
            fVar38 = extraout_s1_02;
            fVar152 = extraout_s2_02;
            if (*(uint *)((int)pvVar33 + 0xc) < 2) {
              func_0x00e89b48();
              fVar39 = (float)func_0x00e89944();
              fVar38 = extraout_s1_03;
              fVar152 = extraout_s2_03;
              if (*(uint *)((int)pvVar33 + 0xc) < 2) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_04;
                fVar152 = extraout_s2_04;
              }
            }
            fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pvVar24);
            *(undefined4 *)((int)pvVar33 + 0x1c) = extraout_r0_29;
            fVar38 = extraout_s1_05;
            fVar152 = extraout_s2_05;
            if (*(uint *)((int)pvVar33 + 0xc) < 3) {
              func_0x00e89b48();
              fVar39 = (float)func_0x00e89944();
              fVar38 = extraout_s1_06;
              fVar152 = extraout_s2_06;
              if (*(uint *)((int)pvVar33 + 0xc) < 3) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_07;
                fVar152 = extraout_s2_07;
              }
            }
            UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pvVar24);
            *(UISprite **)((int)pvVar33 + 0x24) = __this_00;
            auVar84._0_4_ = pUVar14->mFillAmount;
            auVar84._4_12_ = extraout_var_x00104;
            uVar162 = FixedToFP(CONCAT44(pUVar35,pUVar35),0,0,0,0x20);
            uVar165 = FloatVectorAdd(auVar84._0_8_,auVar84._0_8_,2);
            method_10 = (UISprite *)(uint)(pUVar35 != (UISprite *)0x1);
            auVar88._8_8_ = extraout_var_x00104._4_8_;
            auVar88._0_8_ = FloatVectorSub(uVar165,uVar162,2,0x20);
            bVar10 = AdjustRadial(__this_00,pUVar23,pvVar33,(float)auVar88._0_8_,
                                  SUB81(auVar88._0_8_,0),method_10);
            pUVar19 = pUVar35;
            if (bVar10) {
              if (pUVar14->mInvert == false) {
                method_10 = (UISprite *)(uint)(pUVar35 == (UISprite *)0x1);
              }
              if (method_10 == (UISprite *)0x0) {
                x_00 = (UISprite *)0x4;
                method_10 = (UISprite *)&pUVar23->mDepth;
                pUVar36 = (UISprite *)((int)pvVar33 + 0x2c);
                do {
                  auVar41 = auVar88._0_12_;
                  pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar89._0_4_ = func_0x00e89944();
                    auVar89._4_12_ = extraout_var_x00109;
                    auVar41 = auVar89._0_12_;
                    pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  x_00 = (UISprite *)((int)x_00 - 1);
                  pUVar155 = *ppUVar3;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar90._0_4_ = func_0x00e89944();
                    auVar90._4_12_ = extraout_var_x00110;
                    auVar41 = auVar90._0_12_;
                  }
                  if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr <= x_00) {
                    func_0x00e89b48();
                    auVar91._0_4_ = func_0x00e89944();
                    auVar91._4_12_ = extraout_var_x00111;
                    auVar41 = auVar91._0_12_;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar155
                                     );
                  pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_20;
                  fVar152 = extraout_s2_20;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_21;
                    fVar152 = extraout_s2_21;
                  }
                  pUVar156 = xy->mTex;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_22;
                    fVar152 = extraout_s2_22;
                  }
                  if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr <= x_00) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_23;
                    fVar152 = extraout_s2_23;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar156);
                  pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_24;
                  fVar152 = extraout_s2_24;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_25;
                    fVar152 = extraout_s2_25;
                  }
                  pUVar155 = *ppUVar4;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_26;
                    fVar152 = extraout_s2_26;
                  }
                  if (*(uint *)((int)pvVar33 + 0xc) <= x_00) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_27;
                    fVar152 = extraout_s2_27;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar155);
                  pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_28;
                  fVar152 = extraout_s2_28;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_29;
                    fVar152 = extraout_s2_29;
                  }
                  uVar157._0_4_ = pUStack_3f8->mTex;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_30;
                    fVar152 = extraout_s2_30;
                  }
                  uVar161 = CONCAT44((int)((ulonglong)uVar161 >> 0x20),(pUStack_3f8->mColor).a);
                  if (*(uint *)((int)pvVar33 + 0xc) <= x_00) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_31;
                    fVar152 = extraout_s2_31;
                  }
                  pUVar19 = (UISprite *)0x0;
                  auVar88._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar152,(UnityEngine_Texture *)uVar157);
                  auVar88._4_12_ = extraout_var_x00112;
                  uStack_370 = 0;
                  pvStack_374 = (void *)0x0;
                  uStack_36c = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar88._0_12_,extraout_var_x00112._8_4_,y_04,z_04,&pvStack_374);
                  str1 = extraout_r0_31;
                  uVar162._0_4_ = extraout_r0_32;
                  if (__this_02 == (void *)0x0) goto LAB_0005bd86;
                  str1 = *(UISprite **)puVar31;
                  BetterList<Vector3>::Add(__this_02,auVar88._0_12_,pvStack_374);
                  uStack_378 = 0;
                  pvStack_37c = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&pvStack_37c);
                  uVar162._0_4_ = extraout_r0_32;
                  if ((__this_04 == (void *)0x0) ||
                     (BetterList<Vector2>::Add(__this_04,auVar88._0_8_,pvStack_37c), str1 = xy,
                     uVar162._0_4_ = extraout_r0_32, __this_07 == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(__this_07,UStack_314,*(void **)puVar167);
                  method_10 = (UISprite *)((int)&method_10[-1].mScale.y + 1);
                  pUVar36 = (UISprite *)((int)&pUVar36[-1].mScale.y + 1);
                } while (0 < (int)x_00);
              }
              else {
                uVar162._0_4_ = (UISprite *)0x0;
                pUVar19 = (UISprite *)&pUVar23->mMat;
                pUVar36 = (UISprite *)((int)pvVar33 + 0x10);
                do {
                  auVar41 = auVar88._0_12_;
                  pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar85._0_4_ = func_0x00e89944();
                    auVar85._4_12_ = extraout_var_x00105;
                    auVar41 = auVar85._0_12_;
                    pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  pUVar155 = *ppUVar3;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar86._0_4_ = func_0x00e89944();
                    auVar86._4_12_ = extraout_var_x00106;
                    auVar41 = auVar86._0_12_;
                  }
                  if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar162) {
                    func_0x00e89b48();
                    auVar87._0_4_ = func_0x00e89944();
                    auVar87._4_12_ = extraout_var_x00107;
                    auVar41 = auVar87._0_12_;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar155
                                     );
                  pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_08;
                  fVar152 = extraout_s2_08;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_09;
                    fVar152 = extraout_s2_09;
                  }
                  pUVar156 = xy->mTex;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_10;
                    fVar152 = extraout_s2_10;
                  }
                  if ((pUVar23->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar162) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_11;
                    fVar152 = extraout_s2_11;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar156);
                  pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_12;
                  fVar152 = extraout_s2_12;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_13;
                    fVar152 = extraout_s2_13;
                  }
                  pUVar155 = *ppUVar4;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_14;
                    fVar152 = extraout_s2_14;
                  }
                  if (*(UISprite **)((int)pvVar33 + 0xc) <= (UISprite *)uVar162) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_15;
                    fVar152 = extraout_s2_15;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar155);
                  pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_16;
                  fVar152 = extraout_s2_16;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_17;
                    fVar152 = extraout_s2_17;
                  }
                  uVar157._0_4_ = pUStack_3f8->mTex;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_18;
                    fVar152 = extraout_s2_18;
                  }
                  uVar161 = CONCAT44((int)((ulonglong)uVar161 >> 0x20),(pUStack_3f8->mColor).a);
                  if (*(UISprite **)((int)pvVar33 + 0xc) <= (UISprite *)uVar162) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_19;
                    fVar152 = extraout_s2_19;
                  }
                  x_00 = (UISprite *)0x0;
                  auVar88._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar152,(UnityEngine_Texture *)uVar157);
                  auVar88._4_12_ = extraout_var_x00108;
                  uStack_35c = 0;
                  pvStack_360 = (void *)0x0;
                  uStack_358 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar88._0_12_,extraout_var_x00108._8_4_,y_03,z_03,&pvStack_360);
                  method_10 = pUStack_3f8;
                  str1 = extraout_r0_30;
                  if (__this_02 == (void *)0x0) goto LAB_0005bd86;
                  method_10 = *(UISprite **)puVar31;
                  BetterList<Vector3>::Add(__this_02,auVar88._0_12_,pvStack_360);
                  uStack_364 = 0;
                  pvStack_368 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar88._0_8_,auVar88._8_4_,auVar88._12_4_,&pvStack_368);
                  str1 = extraout_r0_30;
                  if ((__this_04 == (void *)0x0) ||
                     (BetterList<Vector2>::Add(__this_04,auVar88._0_8_,pvStack_368), str1 = xy,
                     __this_07 == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(__this_07,UStack_314,*(void **)puVar167);
                  uVar162._0_4_ = (UISprite *)((int)&((UISprite *)uVar162)->klass + 1);
                  pUVar19 = (UISprite *)&pUVar19->m_UnityRuntimeReferenceData;
                  pUVar36 = (UISprite *)&pUVar36->m_UnityRuntimeReferenceData;
                } while ((int)(UISprite *)uVar162 < 4);
              }
            }
            pUVar35 = (UISprite *)((int)&pUVar35->klass + 1);
            pUVar16 = xy;
            if (1 < (int)pUVar35) {
              return;
            }
          }
        }
        else {
          if (iVar15 != 4) goto LAB_0005bcd0;
          uVar11 = *(undefined4 *)PTR_DAT_0127cc94;
          func_0x00e87108(uVar11);
          pUVar23 = (UISprite *)func_0x00e860a0(uVar11,0x10);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,(System_Array *)pUVar23,
                     (System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ccc0,(void *)0x0);
          uVar11 = pUVar16->klass;
          func_0x00e87108(uVar11);
          pUVar35 = (UISprite *)func_0x00e860a0(uVar11,4);
          method_10 = pUVar16->klass;
          func_0x00e87108(method_10);
          pvVar33 = (void *)func_0x00e860a0(method_10,4);
          puVar167 = PTR_DAT_0127c5d0;
          puVar31 = PTR_DAT_0127c5c8;
          auVar98._4_12_ = extraout_var_x00113;
          auVar98._0_4_ = (float)extraout_s0_06;
          ppUVar27 = &pUVar35->mMat;
          pUVar28 = (UISprite *)((int)pvVar33 + 0x10);
          uVar163._0_4_ = 4.0;
          uVar163._4_4_ = 4.0;
          offset = (UISprite *)0x0;
          while (str1 = pUVar16, uVar162._0_4_ = offset, pUVar19 = pUVar35, x_00 = pUVar23,
                pUVar35 != (UISprite *)0x0) {
            if (((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g == 0.0) {
              func_0x00e89b48();
              auVar98._0_4_ = (float)func_0x00e89944();
              auVar98._4_12_ = extraout_var_x00114;
            }
            pUStack_380 = (UnityEngine_Texture *)0x0;
            pUStack_384 = (UnityEngine_Material *)0x0;
            UnityEngine.Vector2::_ctor(auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&pUStack_384);
            *ppUVar27 = pUStack_384;
            pUVar35->mTex = pUStack_380;
            if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g < 2) {
              func_0x00e89b48();
              auVar98._0_4_ = (float)func_0x00e89944();
              auVar98._4_12_ = extraout_var_x00115;
            }
            fStack_388 = 0.0;
            fStack_38c = 0.0;
            UnityEngine.Vector2::_ctor(auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&fStack_38c);
            (pUVar35->mColor).r = fStack_38c;
            (pUVar35->mColor).g = fStack_388;
            if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g < 3) {
              func_0x00e89b48();
              auVar98._0_4_ = (float)func_0x00e89944();
              auVar98._4_12_ = extraout_var_x00116;
            }
            pUStack_390 = (UIPanel *)0x0;
            pUStack_394 = (UnityEngine_Transform *)0x0;
            UnityEngine.Vector2::_ctor(auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&pUStack_394);
            (pUVar35->mColor).b = (float)pUStack_394;
            (pUVar35->mColor).a = (float)pUStack_390;
            if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g < 4) {
              func_0x00e89b48();
              auVar98._0_4_ = (float)func_0x00e89944();
              auVar98._4_12_ = extraout_var_x00117;
            }
            pUStack_398 = (UnityEngine_GameObject *)0x0;
            fStack_39c = 0.0;
            UnityEngine.Vector2::_ctor(auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&fStack_39c);
            pUVar35->mPivot = (int)fStack_39c;
            pUVar35->mDepth = (int)pUStack_398;
            method_10 = (UISprite *)0x0;
            str1 = pUVar14;
            if (pvVar33 == (void *)0x0) break;
            if (*(int *)((int)pvVar33 + 0xc) == 0) {
              func_0x00e89b48();
              auVar98._0_4_ = (float)func_0x00e89944();
              auVar98._4_12_ = extraout_var_x00118;
            }
            uStack_3a0 = 0;
            pvStack_3a4 = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&pvStack_3a4);
            pUVar28->klass = pvStack_3a4;
            *(undefined4 *)((int)pvVar33 + 0x14) = uStack_3a0;
            if (*(uint *)((int)pvVar33 + 0xc) < 2) {
              func_0x00e89b48();
              auVar98._0_4_ = (float)func_0x00e89944();
              auVar98._4_12_ = extraout_var_x00119;
            }
            uStack_3a8 = 0;
            uStack_3ac = 0;
            UnityEngine.Vector2::_ctor(auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&uStack_3ac);
            *(undefined4 *)((int)pvVar33 + 0x18) = uStack_3ac;
            *(undefined4 *)((int)pvVar33 + 0x1c) = uStack_3a8;
            if (*(uint *)((int)pvVar33 + 0xc) < 3) {
              func_0x00e89b48();
              auVar98._0_4_ = (float)func_0x00e89944();
              auVar98._4_12_ = extraout_var_x00120;
            }
            uStack_3b0 = 0;
            uStack_3b4 = 0;
            UnityEngine.Vector2::_ctor(auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&uStack_3b4);
            *(undefined4 *)((int)pvVar33 + 0x20) = uStack_3b4;
            *(undefined4 *)((int)pvVar33 + 0x24) = uStack_3b0;
            if (*(uint *)((int)pvVar33 + 0xc) < 4) {
              func_0x00e89b48();
              auVar98._0_4_ = (float)func_0x00e89944();
              auVar98._4_12_ = extraout_var_x00121;
            }
            uStack_3b8 = 0;
            uStack_3bc = 0;
            UnityEngine.Vector2::_ctor(auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&uStack_3bc);
            *(undefined4 *)((int)pvVar33 + 0x28) = uStack_3bc;
            *(undefined4 *)((int)pvVar33 + 0x2c) = uStack_3b8;
            if ((UISprite *)(uint)pUVar14->mInvert == (UISprite *)0x0) {
              if ((int)offset < 3) {
                pUVar19 = (UISprite *)(3 - (int)offset);
                Rotate((UISprite *)0x0,pUVar35,(int)pUVar19,method_08);
                pUVar36 = extraout_r0_34;
                pvVar24 = extraout_r3_02;
                goto LAB_0005b75c;
              }
            }
            else if (0 < (int)offset) {
              Rotate((UISprite *)(uint)pUVar14->mInvert,pUVar35,(int)offset,method_08);
              pUVar36 = extraout_r0_33;
              pUVar19 = offset;
              pvVar24 = extraout_r3_01;
LAB_0005b75c:
              Rotate(pUVar36,pvVar33,(int)pUVar19,pvVar24);
            }
            method_10 = (UISprite *)0x0;
            pUVar19 = pUVar28;
            pUVar36 = (UISprite *)ppUVar27;
            do {
              auVar41 = auVar98._0_12_;
              str1 = offset;
              if (pUVar14->mInvert != false) {
                str1 = (UISprite *)(3 - (int)offset);
              }
              if (pUVar23 == (UISprite *)0x0) goto LAB_0005bd86;
              pvVar24 = (pUVar23->m_UnityRuntimeReferenceData).cachedPtr;
              pvVar29 = (void *)((int)str1 << 2);
              if (pvVar24 <= pvVar29) {
                func_0x00e89b48();
                auVar92._0_4_ = func_0x00e89944();
                auVar92._4_12_ = extraout_var_x00122;
                auVar41 = auVar92._0_12_;
                pvVar24 = (pUVar23->m_UnityRuntimeReferenceData).cachedPtr;
              }
              pUVar155 = (&pUVar23->mMat)[(int)str1 * 4];
              uVar161 = CONCAT44((int)((ulonglong)uVar161 >> 0x20),pUVar155);
              if (pvVar24 <= (void *)((uint)pvVar29 | 1)) {
                func_0x00e89b48();
                auVar93._0_4_ = func_0x00e89944();
                auVar93._4_12_ = extraout_var_x00123;
                auVar41 = auVar93._0_12_;
                pvVar24 = (pUVar23->m_UnityRuntimeReferenceData).cachedPtr;
              }
              uVar154._0_4_ = (&pUVar23->mMat)[(int)((uint)pvVar29 | 1)];
              if (pvVar24 <= (void *)((uint)pvVar29 | 2)) {
                func_0x00e89b48();
                auVar94._0_4_ = func_0x00e89944();
                auVar94._4_12_ = extraout_var_x00124;
                auVar41 = auVar94._0_12_;
                pvVar24 = (pUVar23->m_UnityRuntimeReferenceData).cachedPtr;
              }
              uVar162._4_4_ = SUB84(uVar157,4);
              uVar162._0_4_ = (UISprite *)(&pUVar23->mMat)[(int)((uint)pvVar29 | 2)];
              if (pvVar24 <= (void *)((uint)pvVar29 | 3)) {
                func_0x00e89b48();
                auVar95._0_4_ = func_0x00e89944();
                auVar95._4_12_ = extraout_var_x00125;
                auVar41 = auVar95._0_12_;
              }
              pUVar16 = (UISprite *)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g;
              uVar159 = CONCAT44((int)((ulonglong)uVar159 >> 0x20),
                                 (&pUVar23->mMat)[(int)((uint)pvVar29 | 3)]);
              if (pUVar16 <= method_10) {
                func_0x00e89b48();
                auVar96._0_4_ = func_0x00e89944();
                auVar96._4_12_ = extraout_var_x00126;
                auVar41 = auVar96._0_12_;
                pUVar16 = (UISprite *)
                          ((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g;
              }
              if (pUVar16 <= method_10) {
                func_0x00e89b48();
                auVar97._0_4_ = func_0x00e89944();
                auVar97._4_12_ = extraout_var_x00127;
                auVar41 = auVar97._0_12_;
              }
              fVar39 = UnityEngine.Mathf::Lerp
                                 ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar155);
              pUVar36->klass = extraout_r0_35;
              pUVar16 = (UISprite *)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g;
              fVar38 = extraout_s1_32;
              fVar152 = extraout_s2_32;
              if (pUVar16 <= method_10) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                pUVar16 = (UISprite *)
                          ((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g;
                fVar38 = extraout_s1_33;
                fVar152 = extraout_s2_33;
              }
              if (pUVar16 <= method_10) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_34;
                fVar152 = extraout_s2_34;
              }
              fVar39 = UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar152,(UISprite *)uVar162);
              pUVar36->monitor = extraout_r0_36;
              pUVar16 = *(UISprite **)((int)pvVar33 + 0xc);
              fVar38 = extraout_s1_35;
              fVar152 = extraout_s2_35;
              if (pUVar16 <= method_10) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                pUVar16 = *(UISprite **)((int)pvVar33 + 0xc);
                fVar38 = extraout_s1_36;
                fVar152 = extraout_s2_36;
              }
              if (pUVar16 <= method_10) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_37;
                fVar152 = extraout_s2_37;
              }
              fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar155);
              pUVar19->klass = extraout_r0_37;
              pUVar16 = *(UISprite **)((int)pvVar33 + 0xc);
              fVar38 = extraout_s1_38;
              fVar152 = extraout_s2_38;
              if (pUVar16 <= method_10) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                pUVar16 = *(UISprite **)((int)pvVar33 + 0xc);
                fVar38 = extraout_s1_39;
                fVar152 = extraout_s2_39;
              }
              if (pUVar16 <= method_10) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_40;
                fVar152 = extraout_s2_40;
              }
              auVar98._0_4_ =
                   UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,(UISprite *)uVar162);
              auVar98._4_12_ = extraout_var_x00128;
              method_10 = (UISprite *)((int)&method_10->klass + 1);
              pUVar36 = (UISprite *)&pUVar36->m_UnityRuntimeReferenceData;
              pUVar19->monitor = extraout_r0_38;
              pUVar19 = (UISprite *)&pUVar19->m_UnityRuntimeReferenceData;
              uVar157 = uVar162;
            } while ((int)method_10 < 4);
            auVar99._0_4_ = pUVar14->mFillAmount;
            auVar99._4_12_ = extraout_var_x00128;
            uVar165 = FloatVectorMult(auVar99._0_8_,0x4080000040800000,2,0x20);
            uVar162 = FixedToFP(CONCAT44(offset,offset),0,0,0,0x20);
            method_10 = (UISprite *)((int)offset % 2);
            pUVar16 = (UISprite *)(uint)(method_10 != (UISprite *)0x1);
            auVar98._8_8_ = extraout_var_x00128._4_8_;
            auVar98._0_8_ = FloatVectorSub(uVar165,uVar162,2,0x20);
            bVar10 = AdjustRadial((UISprite *)((int)offset - ((int)offset >> 0x1f) & 0xfffffffe),
                                  pUVar35,pvVar33,(float)auVar98._0_8_,SUB81(auVar98._0_8_,0),
                                  pUVar16);
            if (bVar10) {
              if (pUVar14->mInvert == false) {
                pUVar16 = (UISprite *)(uint)(method_10 == (UISprite *)0x1);
              }
              if (pUVar16 == (UISprite *)0x0) {
                pUVar36 = (UISprite *)0x4;
                uVar162._0_4_ = (UISprite *)((int)pvVar33 + 0x2c);
                x_00 = (UISprite *)&pUVar35->mDepth;
                do {
                  auVar41 = auVar98._0_12_;
                  pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar103._0_4_ = func_0x00e89944();
                    auVar103._4_12_ = extraout_var_x00133;
                    auVar41 = auVar103._0_12_;
                    pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  pUVar36 = (UISprite *)((int)pUVar36 - 1);
                  pUVar155 = *ppUVar3;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar104._0_4_ = func_0x00e89944();
                    auVar104._4_12_ = extraout_var_x00134;
                    auVar41 = auVar104._0_12_;
                  }
                  if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g <=
                      pUVar36) {
                    func_0x00e89b48();
                    auVar105._0_4_ = func_0x00e89944();
                    auVar105._4_12_ = extraout_var_x00135;
                    auVar41 = auVar105._0_12_;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar155
                                     );
                  pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_53;
                  fVar152 = extraout_s2_53;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_54;
                    fVar152 = extraout_s2_54;
                  }
                  pUVar156 = xy->mTex;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_55;
                    fVar152 = extraout_s2_55;
                  }
                  if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g <=
                      pUVar36) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_56;
                    fVar152 = extraout_s2_56;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar156);
                  pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_57;
                  fVar152 = extraout_s2_57;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_58;
                    fVar152 = extraout_s2_58;
                  }
                  pUVar155 = *ppUVar4;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_59;
                    fVar152 = extraout_s2_59;
                  }
                  if (*(uint *)((int)pvVar33 + 0xc) <= pUVar36) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_60;
                    fVar152 = extraout_s2_60;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar155);
                  pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_61;
                  fVar152 = extraout_s2_61;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_62;
                    fVar152 = extraout_s2_62;
                  }
                  uVar157._0_4_ = pUStack_3f8->mTex;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_63;
                    fVar152 = extraout_s2_63;
                  }
                  uVar161 = CONCAT44((int)((ulonglong)uVar161 >> 0x20),(pUStack_3f8->mColor).a);
                  if (*(uint *)((int)pvVar33 + 0xc) <= pUVar36) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_64;
                    fVar152 = extraout_s2_64;
                  }
                  auVar98._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar152,(UnityEngine_Texture *)uVar157);
                  auVar98._4_12_ = extraout_var_x00136;
                  pUVar19 = (UISprite *)0x0;
                  uStack_3d8 = 0;
                  pvStack_3dc = (void *)0x0;
                  uStack_3d4 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar98._0_12_,extraout_var_x00136._8_4_,y_06,z_06,&pvStack_3dc);
                  method_10 = pUStack_3f8;
                  str1 = extraout_r0_40;
                  if (__this_02 == (void *)0x0) goto LAB_0005bd86;
                  method_10 = *(UISprite **)puVar31;
                  BetterList<Vector3>::Add(__this_02,auVar98._0_12_,pvStack_3dc);
                  uStack_3e0 = 0;
                  pvStack_3e4 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&pvStack_3e4);
                  str1 = extraout_r0_40;
                  if ((__this_04 == (void *)0x0) ||
                     (BetterList<Vector2>::Add(__this_04,auVar98._0_8_,pvStack_3e4),
                     str1 = extraout_r0_40, __this_07 == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(__this_07,UStack_314,*(void **)puVar167);
                  x_00 = (UISprite *)((int)&x_00[-1].mScale.y + 1);
                  uVar162._0_4_ = (UISprite *)((int)&((UISprite *)uVar162)[-1].mScale.y + 1);
                  pUVar16 = extraout_r0_40;
                } while (0 < (int)pUVar36);
              }
              else {
                method_10 = (UISprite *)0x0;
                pUVar19 = pUVar28;
                x_00 = (UISprite *)ppUVar27;
                do {
                  auVar41 = auVar98._0_12_;
                  pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar100._0_4_ = func_0x00e89944();
                    auVar100._4_12_ = extraout_var_x00129;
                    auVar41 = auVar100._0_12_;
                    pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  pUVar155 = *ppUVar3;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar101._0_4_ = func_0x00e89944();
                    auVar101._4_12_ = extraout_var_x00130;
                    auVar41 = auVar101._0_12_;
                  }
                  if ((UISprite *)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g <=
                      method_10) {
                    func_0x00e89b48();
                    auVar102._0_4_ = func_0x00e89944();
                    auVar102._4_12_ = extraout_var_x00131;
                    auVar41 = auVar102._0_12_;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar155
                                     );
                  pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_41;
                  fVar152 = extraout_s2_41;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_42;
                    fVar152 = extraout_s2_42;
                  }
                  pUVar156 = xy->mTex;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_43;
                    fVar152 = extraout_s2_43;
                  }
                  if ((UISprite *)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g <=
                      method_10) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_44;
                    fVar152 = extraout_s2_44;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar156);
                  pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_45;
                  fVar152 = extraout_s2_45;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_46;
                    fVar152 = extraout_s2_46;
                  }
                  pUVar155 = *ppUVar4;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_47;
                    fVar152 = extraout_s2_47;
                  }
                  if (*(UISprite **)((int)pvVar33 + 0xc) <= method_10) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_48;
                    fVar152 = extraout_s2_48;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pUVar155);
                  pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_49;
                  fVar152 = extraout_s2_49;
                  if (pvVar24 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar24 = (pUStack_3f8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_50;
                    fVar152 = extraout_s2_50;
                  }
                  uVar157._0_4_ = pUStack_3f8->mTex;
                  if (pvVar24 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_51;
                    fVar152 = extraout_s2_51;
                  }
                  uVar161 = CONCAT44((int)((ulonglong)uVar161 >> 0x20),(pUStack_3f8->mColor).a);
                  if (*(UISprite **)((int)pvVar33 + 0xc) <= method_10) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_52;
                    fVar152 = extraout_s2_52;
                  }
                  auVar98._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar152,(UnityEngine_Texture *)uVar157);
                  auVar98._4_12_ = extraout_var_x00132;
                  pUVar36 = (UISprite *)0x0;
                  uStack_3c4 = 0;
                  pvStack_3c8 = (void *)0x0;
                  uStack_3c0 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar98._0_12_,extraout_var_x00132._8_4_,y_05,z_05,&pvStack_3c8);
                  str1 = extraout_r0_39;
                  uVar162._0_4_ = pUStack_3f8;
                  if (__this_02 == (void *)0x0) goto LAB_0005bd86;
                  uVar162._0_4_ = *(UISprite **)puVar31;
                  BetterList<Vector3>::Add(__this_02,auVar98._0_12_,pvStack_3c8);
                  uStack_3cc = 0;
                  pvStack_3d0 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar98._0_8_,auVar98._8_4_,auVar98._12_4_,&pvStack_3d0);
                  str1 = extraout_r0_39;
                  if ((__this_04 == (void *)0x0) ||
                     (BetterList<Vector2>::Add(__this_04,auVar98._0_8_,pvStack_3d0),
                     str1 = extraout_r0_39, __this_07 == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(__this_07,UStack_314,*(void **)puVar167);
                  method_10 = (UISprite *)((int)&method_10->klass + 1);
                  x_00 = (UISprite *)&x_00->m_UnityRuntimeReferenceData;
                  pUVar19 = (UISprite *)&pUVar19->m_UnityRuntimeReferenceData;
                  pUVar16 = extraout_r0_39;
                } while ((int)method_10 < 4);
              }
            }
            offset = (UISprite *)((int)&offset->klass + 1);
            if (3 < (int)offset) {
              return;
            }
          }
        }
      }
    }
  }
LAB_0005bd86:
  uVar165 = func_0x00e899f0();
  pvVar33 = (void *)((ulonglong)uVar165 >> 0x20);
  pUVar14 = (UISprite *)uVar165;
  uStack_484 = 0x5bd8b;
  auStack_53c._92_8_ = uVar163;
  auStack_53c._100_8_ = uVar154;
  auStack_53c._108_8_ = uVar157;
  uStack_4c8 = uVar158;
  uStack_4c0 = uVar161;
  uStack_4b8 = uVar164;
  uStack_4b0 = uVar159;
  uStack_4a8 = uVar166;
  pUStack_4a0 = pUVar19;
  pUStack_49c = x_00;
  pUStack_498 = pUVar36;
  pUStack_494 = method_10;
  pUStack_490 = str1;
  pUStack_48c = (UISprite *)uVar162;
  pUStack_488 = (UIAtlas *)&ppuStack_258;
  if (cRam0141c34c == '\0') {
    uVar11 = func_0x00e8e7f8(0x37);
    str1 = (UISprite *)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar11;
    uVar11 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar11;
    uVar11 = func_0x00e8f1d0(0xb3);
    *(undefined4 *)PTR_DAT_0127cd8c = uVar11;
    uVar11 = func_0x00e8f1d0(0xb4);
    cRam0141c34c = '\x01';
    *(undefined4 *)PTR_DAT_0127cd90 = uVar11;
  }
  auStack_53c._72_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_53c._76_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_53c._80_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar31 = auStack_53c + 0x44;
  auStack_53c._64_4_ = 0.0;
  auStack_53c[0x38] = false;
  auStack_53c[0x39] = false;
  auStack_53c._58_2_ = 0;
  auStack_53c._60_4_ = (UnityEngine_GameObject *)0x0;
  auStack_53c._52_4_ = (UIPanel *)0x0;
  auStack_53c._68_4_ = 0.0;
  func_0x00e97d5c(auStack_53c + 0x54,4,pUVar14);
  pUVar155 = (UnityEngine_Material *)(**(code **)auStack_53c._88_4_)(auStack_53c._84_4_);
  pUVar36 = pUVar14;
  pUVar19 = __this_05;
  if (pUVar155 != (UnityEngine_Material *)0x0) {
    x_00 = (UISprite *)UnityEngine.Material::get_mainTexture(pUVar155,(void *)0x0);
    bVar10 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0
                       );
    if (bVar10) {
      return;
    }
    auStack_53c._68_4_ = (pUVar14->mInner).m_XMin;
    auStack_53c._72_4_ = (pUVar14->mInner).m_YMin;
    auStack_53c._76_4_ = (pUVar14->mInner).m_Width;
    auStack_53c._80_4_ = (pUVar14->mInner).m_Height;
    if (pUVar14->mAtlas != (UIAtlas *)0x0) {
      iVar15 = UIAtlas::get_coordinates(pUVar14->mAtlas,method_04);
      puVar167 = (undefined *)auStack_53c._76_4_;
      uVar18 = auStack_53c._72_4_;
      uVar11 = auStack_53c._68_4_;
      if (iVar15 == 1) {
        if (x_00 == (UISprite *)0x0) goto LAB_0005c474;
        func_0x00e97d5c(auStack_53c + 0x54,4,x_00);
        (**(code **)auStack_53c._88_4_)(auStack_53c._84_4_);
        func_0x00e97d5c(auStack_53c + 0x54,5,x_00);
        rect.m_XMin = (float)(**(code **)auStack_53c._88_4_)(auStack_53c._84_4_);
        rect.m_YMin = (float)extraout_var_x00139._0_4_;
        rect.m_Width = (float)extraout_var_x00139._4_4_;
        rect.m_Height = (float)extraout_var_x00139._8_4_;
        NGUIMath::ConvertToPixels(auStack_53c + 0x24,rect,0,uVar11,SUB41(uVar18,0),puVar167);
        auStack_53c._68_4_ = auStack_53c._36_4_;
        auStack_53c._72_4_ = auStack_53c._40_4_;
        auStack_53c._76_4_ = auStack_53c._44_4_;
        auStack_53c._80_4_ = auStack_53c._48_4_;
        in_stack_fffffa10 = puVar167;
      }
      pUVar17 = UIWidget::get_cachedTransform((UIWidget *)pUVar14,(void *)0x0);
      str1 = (UISprite *)0x0;
      if (pUVar17 != (UnityEngine_Transform *)0x0) {
        UVar40 = UnityEngine.Transform::get_localScale
                           ((UnityEngine_Transform *)(auStack_53c + 0x18),pUVar17);
        in_stack_fffffa10 = (undefined *)auStack_53c._32_4_;
        UnityEngine.Vector2::op_Implicit(auStack_53c + 0x10,UVar40,(void *)0x0);
        puVar31 = (undefined *)auStack_53c._32_4_;
        if (pUVar14->mAtlas != (UIAtlas *)0x0) {
          __this_32.m_XMin = UIAtlas::get_pixelSize(pUVar14->mAtlas,method_05);
          __this_32.m_YMin = (float)extraout_var_x00140._0_4_;
          __this_32.m_Width = (float)extraout_var_x00140._4_4_;
          __this_32.m_Height = (float)extraout_var_x00140._8_4_;
          puVar31 = auStack_53c + 0x44;
          __this_33.m_XMin = UnityEngine.Rect::get_width(__this_32,puVar31);
          __this_33.m_YMin = (float)extraout_var_x00141._0_4_;
          __this_33.m_Width = (float)extraout_var_x00141._4_4_;
          __this_33.m_Height = (float)extraout_var_x00141._8_4_;
          uVar154._4_4_ = (int)extraout_r0_42;
          uVar154._0_4_ = (UnityEngine_Material *)extraout_r0_42;
          UnityEngine.Rect::get_height(__this_33,puVar31);
          auVar107._0_8_ = extraout_var_x00142._0_8_ << 0x20;
          auVar107._12_4_ = extraout_var_x00142._8_4_;
          auVar107._8_4_ = extraout_r0_42 / (float)auStack_53c._16_4_;
          auVar108._8_8_ = auVar107._8_8_;
          uVar163 = FloatVectorAbsolute(auVar108._8_8_,4);
          auVar108._4_4_ = extraout_r0_43;
          auVar108._0_4_ = extraout_r0_43;
          auVar109._4_12_ = auVar108._4_12_;
          auVar109._0_4_ = extraout_r0_43 / (float)auStack_53c._20_4_;
          uVar163 = FloatVectorMult(CONCAT44(extraout_r0_41,extraout_r0_41),uVar163,2,0x20);
          uVar157._0_4_ = (UnityEngine_Texture *)0x3c23d70a;
          uVar158 = FloatVectorAbsolute(auVar109._0_8_,4);
          __this_34._0_8_ = FloatVectorMult(CONCAT44(extraout_r0_41,extraout_r0_41),uVar158,2,0x20);
          __this_34.m_Width = auVar107._8_4_;
          __this_34.m_Height = (float)auVar107._12_4_;
          str1 = extraout_r0_41;
          auStack_5d8._0_8_ = __this_34._0_8_;
          if ((float)__this_34._0_8_ < 0.01) {
            obj = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar14,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar5._12_4_ = 0;
              auVar5._0_12_ = extraout_var_x00143;
              __this_34 = (UnityEngine_Rect)(auVar5 << 0x20);
            }
            puVar31 = (undefined *)0x0;
            str1 = (UISprite *)NGUITools::GetHierarchy((void *)0x0,obj,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar6._12_4_ = 0;
              auVar6._0_12_ = extraout_var_x00144;
              __this_34 = (UnityEngine_Rect)(auVar6 << 0x20);
            }
            in_stack_fffffa10 = (undefined *)0x0;
            message = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127cd8c,
                                 (System_String *)str1,*(System_String **)PTR_DAT_0127cd90,
                                 (void *)0x0);
            UnityEngine.Debug::LogWarning((void *)0x0,message,(void *)0x0);
            __this_34.m_XMin = 0.01;
            __this_34.m_YMin = uVar157._4_4_;
            uVar163 = uVar157;
            auStack_5d8._0_8_ = uVar157;
          }
          UnityEngine.Rect::get_xMin(__this_34,auStack_53c + 0x44);
          if (x_00 != (UISprite *)0x0) {
            uVar154._4_4_ = (int)extraout_r0_44;
            uVar154._0_4_ = (UnityEngine_Material *)extraout_r0_44;
            func_0x00e97d5c(auStack_53c + 0x54,4,x_00);
            uVar11 = (**(code **)auStack_53c._88_4_)(auStack_53c._84_4_);
            __this_35.m_YMin = (float)extraout_var_x00145._0_4_;
            __this_35.m_Width = (float)extraout_var_x00145._4_4_;
            __this_35.m_Height = (float)extraout_var_x00145._8_4_;
            __this_35.m_XMin = extraout_s0_07;
            pUVar36 = (UISprite *)(auStack_53c + 0x44);
            UnityEngine.Rect::get_yMin(__this_35,pUVar36);
            func_0x00e97d5c(auStack_53c + 0x54,5,x_00);
            uVar18 = (**(code **)auStack_53c._88_4_)(auStack_53c._84_4_);
            auVar110._0_8_ = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            FixedToFP(CONCAT44(uVar18,uVar18),0,0,0,0x20);
            auVar110._12_4_ = x_01;
            auVar110._8_4_ = x_01;
            __this_36._4_12_ = auVar110._4_12_;
            __this_36.m_XMin = extraout_r0_44 / (float)auVar110._0_8_;
            UnityEngine.Vector2::_ctor(__this_36._0_8_,x_01,x_01,auStack_53c + 0x3c);
            UnityEngine.Rect::get_xMax(__this_36,pUVar36);
            func_0x00e97d5c(auStack_53c + 0x54,4,x_00);
            puVar31 = (undefined *)(**(code **)auStack_53c._88_4_)(auStack_53c._84_4_);
            __this_37.m_YMin = (float)extraout_var_x00146._0_4_;
            __this_37.m_Width = (float)extraout_var_x00146._4_4_;
            __this_37.m_Height = (float)extraout_var_x00146._8_4_;
            __this_37.m_XMin = extraout_s0_08;
            UnityEngine.Rect::get_yMax(__this_37,pUVar36);
            func_0x00e97d5c(auStack_53c + 0x54,5,x_00);
            uVar11 = (**(code **)auStack_53c._88_4_)(auStack_53c._84_4_);
            auVar111._8_8_ = FixedToFP(CONCAT44(puVar31,puVar31),0,0,0,0x20);
            FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            auVar111._4_4_ = extraout_r0_45;
            auVar111._0_4_ = extraout_r0_45;
            auVar112._4_12_ = auVar111._4_12_;
            auVar112._0_4_ = (float)extraout_r0_45 / (float)auVar111._8_8_;
            UnityEngine.Vector2::_ctor
                      (auVar112._0_8_,(float)auVar111._8_8_,
                       (float)((ulonglong)auVar111._8_8_ >> 0x20),auStack_53c + 0x34);
            auVar113._4_12_ = auVar112._4_12_;
            auVar113._0_4_ = auStack_53c._56_4_;
            auStack_5d8._8_8_ = auVar113._0_8_;
            UVar114 = UIWidget::get_color((UIWidget *)auStack_53c,pUVar14);
            pUVar12 = pUVar14->mPanel;
            pUVar13 = (UIAtlas *)0x0;
            if (pUVar12 != (UIPanel *)0x0) {
              auVar115._4_12_ = UVar114._4_12_;
              auVar115._0_4_ = auStack_53c._12_4_;
              UVar114._0_8_ = auVar115._0_8_;
              UVar114.b = pUVar12->mAlpha;
              pUVar13 = pUVar14->mAtlas;
            }
            str1 = pUVar14;
            pUVar19 = extraout_r0_45;
            if (pUVar12 != (UIPanel *)0x0 && pUVar13 != (UIAtlas *)0x0) {
              c_02._8_8_ = UVar114._8_8_;
              c_02._0_8_ = FloatVectorMult(UVar114._0_8_,c_02._8_8_,2,0x20);
              bVar10 = UIAtlas::get_premultipliedAlpha(pUVar13,method_06);
              x_00 = (UISprite *)auStack_53c._0_4_;
              if (bVar10) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  c_02.r = (float)func_0x00e97f1c();
                  c_02.g = (float)extraout_var_x00147._0_4_;
                  c_02.b = (float)extraout_var_x00147._4_4_;
                  c_02.a = (float)extraout_var_x00147._8_4_;
                }
                c_02 = NGUITools::ApplyPMA(apUStack_54c,c_02,(void *)0x0);
                auStack_53c._8_4_ = pUStack_544;
                x_00 = apUStack_54c[0];
              }
              UnityEngine.Color32::op_Implicit(&UStack_550,c_02,(void *)0x0);
              puVar9 = PTR_DAT_0127c5d0;
              puVar8 = PTR_DAT_0127c5cc;
              puVar167 = PTR_DAT_0127c5c8;
              auVar7._8_8_ = 0;
              auVar7._0_8_ = c_02._8_8_;
              auVar116 = auVar7 << 0x40;
              fVar38 = extraout_s4_14;
              fVar152 = extraout_s5_14;
              do {
                auVar125._0_8_ = auVar116._0_8_;
                uVar158 = FloatVectorAdd(auStack_5d8._0_8_,auVar125._0_8_,2);
                uVar160 = (ulonglong)(uint)auStack_53c._52_4_;
                uVar154 = uVar158;
                if (1.0 < (float)uVar158) {
                  auVar117._12_4_ = (undefined4)((ulonglong)uVar158 >> 0x20);
                  auVar117._8_4_ = auStack_53c._64_4_;
                  auVar117._0_8_ = auVar125._0_8_;
                  uVar166 = FloatVectorSub(0x3f8000003f800000,auVar125._0_8_,2,0x20);
                  uVar157 = FloatVectorSub(CONCAT44(fVar152,auStack_53c._56_4_),auVar117._8_8_,2,
                                           0x20);
                  uVar154 = FloatVectorSub(uVar158,auVar125._0_8_,2,0x20);
                  fVar152 = (float)((ulonglong)uVar154 >> 0x20);
                  uVar157 = FloatVectorMult(uVar166,uVar157,2,0x20);
                  fVar38 = (float)uVar157 / (float)uVar154;
                  auStack_5d8._8_8_ = FloatVectorAdd(auVar117._8_8_,CONCAT44(fVar152,fVar38),2);
                  uVar154 = 0x3f8000003f800000;
                }
                auVar125._8_8_ = uVar154;
                uVar157._0_4_ = (UnityEngine_Texture *)0x0;
                uVar157._4_4_ = 0.0;
                FloatVectorSub(0x3f8000003f800000,auStack_5d8._8_8_,2,0x20);
                FloatVectorNeg(uVar154,2,2);
                uVar154 = FloatVectorNeg(auVar125._0_8_,2,2);
                pUVar36 = (UISprite *)auStack_53c._8_4_;
                do {
                  pUVar19 = (UISprite *)0x0;
                  uVar166 = FloatVectorAdd(uVar163,uVar157,2);
                  auVar118._4_12_ = auVar125._4_12_;
                  fVar39 = (float)uVar166;
                  auVar118._0_4_ = fVar39;
                  if (1.0 < fVar39) {
                    auVar119._4_12_ = auVar118._4_12_;
                    auVar119._0_4_ = auStack_53c._60_4_;
                    uVar159 = FloatVectorSub(0x3f8000003f800000,uVar157,2,0x20);
                    auVar120._12_4_ = auVar125._12_4_;
                    auVar120._0_8_ = auVar119._0_8_;
                    auVar120._8_4_ = auStack_53c._52_4_;
                    uVar161 = FloatVectorSub(auVar120._8_8_,auVar120._0_8_,2,0x20);
                    uVar164 = FloatVectorSub(uVar166,uVar157,2,0x20);
                    uVar161 = FloatVectorMult(uVar159,uVar161,2,0x20);
                    fVar38 = (float)uVar161;
                    fVar152 = (float)((ulonglong)uVar161 >> 0x20);
                    auVar121._12_4_ = (undefined4)((ulonglong)uVar164 >> 0x20);
                    auVar121._8_4_ = fVar38 / (float)uVar164;
                    auVar121._0_8_ = auVar120._0_8_;
                    uVar160 = FloatVectorAdd(auVar120._0_8_,auVar121._8_8_,2);
                    auVar118._4_12_ = auVar121._4_12_;
                    auVar118._0_4_ = 0x3f800000;
                  }
                  uStack_558 = 0;
                  pvStack_55c = (void *)0x0;
                  uStack_554 = 0;
                  in_stack_fffffa10 = (undefined *)0x0;
                  UnityEngine.Vector3::_ctor
                            (auVar118._0_12_,auVar118._12_4_,fVar38,fVar152,&pvStack_55c);
                  str1 = (UISprite *)0x0;
                  puVar31 = (undefined *)uVar154;
                  if (pvVar33 == (void *)0x0) goto LAB_0005c474;
                  BetterList<Vector3>::Add(pvVar33,auVar118._0_12_,pvStack_55c);
                  pUVar36 = (UISprite *)0x0;
                  uStack_564 = 0;
                  pvStack_568 = (void *)0x0;
                  uStack_560 = 0;
                  UnityEngine.Vector3::_ctor(auVar118._0_12_,auVar118._12_4_,y_07,z_07,&pvStack_568)
                  ;
                  BetterList<Vector3>::Add(pvVar33,auVar118._0_12_,pvStack_568);
                  uStack_570 = 0;
                  pvStack_574 = (void *)0x0;
                  pUVar19 = (UISprite *)0x0;
                  uStack_56c = 0;
                  UnityEngine.Vector3::_ctor(auVar118._0_12_,auVar118._12_4_,y_08,z_08,&pvStack_574)
                  ;
                  BetterList<Vector3>::Add(pvVar33,auVar118._0_12_,pvStack_574);
                  uStack_57c = 0;
                  pvStack_580 = (void *)0x0;
                  uStack_578 = 0;
                  UnityEngine.Vector3::_ctor(auVar118._0_12_,auVar118._12_4_,y_09,z_09,&pvStack_580)
                  ;
                  in_stack_fffffa10 = *(undefined **)puVar167;
                  BetterList<Vector3>::Add(pvVar33,auVar118._0_12_,pvStack_580);
                  auVar122._4_12_ = auVar118._4_12_;
                  auVar122._0_4_ = auStack_53c._64_4_;
                  str1 = (UISprite *)uVar160;
                  auVar123._8_8_ = auVar118._8_8_;
                  auVar123._0_8_ =
                       (UnityEngine_Vector2)FloatVectorSub(0x3f8000003f800000,auVar122._0_8_,2,0x20)
                  ;
                  uStack_584 = 0;
                  pvStack_588 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar123._0_8_,auVar118._8_4_,auVar118._12_4_,&pvStack_588);
                  puVar31 = puVar167;
                  x_00 = __this_05;
                  if (__this_05 == (UISprite *)0x0) goto LAB_0005c474;
                  BetterList<Vector2>::Add(__this_05,auVar123._0_8_,pvStack_588);
                  uStack_58c = 0;
                  pvStack_590 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar123._0_8_,auVar123._8_4_,auVar123._12_4_,&pvStack_590);
                  BetterList<Vector2>::Add(__this_05,auVar123._0_8_,pvStack_590);
                  uStack_594 = 0;
                  pvStack_598 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar123._0_8_,auVar123._8_4_,auVar123._12_4_,&pvStack_598);
                  BetterList<Vector2>::Add(__this_05,auVar123._0_8_,pvStack_598);
                  auVar124._4_12_ = auVar123._4_12_;
                  auVar124._0_4_ = auStack_53c._64_4_;
                  auVar125._8_8_ = auVar123._8_8_;
                  auVar125._0_8_ =
                       (UnityEngine_Vector2)FloatVectorSub(0x3f8000003f800000,auVar124._0_8_,2,0x20)
                  ;
                  uStack_59c = 0;
                  pvStack_5a0 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar125._0_8_,auVar123._8_4_,auVar123._12_4_,&pvStack_5a0);
                  BetterList<Vector2>::Add(__this_05,auVar125._0_8_,pvStack_5a0);
                  str1 = (UISprite *)0x0;
                  puVar31 = puVar8;
                  if (__this_08 == (void *)0x0) goto LAB_0005c474;
                  BetterList<Color32>::Add(__this_08,UStack_550,*(void **)puVar9);
                  BetterList<Color32>::Add(__this_08,UStack_550,*(void **)puVar9);
                  BetterList<Color32>::Add(__this_08,UStack_550,*(void **)puVar9);
                  BetterList<Color32>::Add(__this_08,UStack_550,*(void **)puVar9);
                  pUVar36 = (UISprite *)puVar9;
                  fVar38 = extraout_s4_15;
                  fVar152 = extraout_s5_15;
                  uVar157 = uVar166;
                } while (fVar39 < 1.0);
                auVar116._8_8_ = auVar125._8_8_;
                auVar116._0_8_ = uVar158;
                auStack_53c._8_4_ = puVar9;
                if (1.0 <= (float)uVar158) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_0005c474:
  func_0x00e899f0();
  uStackY_5f4 = 0x5c479;
  if (method_09 < 0.001) {
    return;
  }
  if ((0.999 < method_09) && (in_stack_fffffa10 != (undefined *)0x1)) {
    return;
  }
  UStackY_630._0_8_ = uVar163;
  unique0x10002ca9 = uVar154;
  UStackY_620._0_8_ = uVar157;
  pUStackY_60c = pUVar19;
  pUStackY_608 = x_00;
  puStackY_604 = puVar31;
  pUStackY_600 = str1;
  pUStackY_5fc = pUVar36;
  ppUStackY_5f8 = &pUStack_488;
  UnityEngine.Mathf::Clamp01((void *)0x0,method_09,(void *)method_09);
  auVar126._4_12_ = extraout_var_x00148;
  auVar126._0_4_ = 0x3fc90fdb;
  uVar163 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_46,extraout_r0_46),2,0x20);
  uVar163 = FloatVectorMult(uVar163,auVar126._0_8_,2,0x20);
  uVar11 = (undefined4)uVar163;
  puVar25 = (undefined4 *)func_0x00e0c250(uVar11);
  fVar38 = (float)func_0x00e0c258(uVar11);
  auVar127._0_8_ = CONCAT44(fVar38,fVar38);
  auVar127._8_8_ = CONCAT44(puVar25,puVar25);
  auVar41 = auVar127._0_12_;
  if ((float)puVar25 <= fVar38) {
    uVar163 = 0x3f8000003f800000;
    if (fVar38 <= (float)puVar25) {
      uVar154 = uVar163;
    }
    else {
      auVar132._4_12_ = auVar127._4_12_;
      auVar132._0_4_ = 1.0 / fVar38;
      auVar41 = auVar132._0_12_;
      uVar154 = FloatVectorMult(auVar127._8_8_,auVar132._0_8_,2,0x20);
      if (in_stack_fffffa10 == (undefined *)0x1) {
        if (extraout_r1 == 0) goto LAB_0005c8b2;
        uVar20 = *(uint *)(extraout_r1 + 0xc);
        if (uVar20 == 0) {
          func_0x00e89b48();
          auVar133._0_4_ = func_0x00e89944();
          auVar133._4_12_ = extraout_var_x00152;
          auVar41 = auVar133._0_12_;
          uVar20 = *(uint *)(extraout_r1 + 0xc);
        }
        if (uVar20 < 3) {
          func_0x00e89b48();
          auVar134._0_4_ = func_0x00e89944();
          auVar134._4_12_ = extraout_var_x00153;
          auVar41 = auVar134._0_12_;
          pvVar33 = *(void **)(extraout_r1 + 0x20);
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            auVar135._0_4_ = func_0x00e89944();
            auVar135._4_12_ = extraout_var_x00154;
            auVar41 = auVar135._0_12_;
          }
        }
        else {
          pvVar33 = *(void **)(extraout_r1 + 0x20);
        }
        puVar25 = (undefined4 *)(extraout_r1 + 0x10);
        uVar11 = (undefined4)uVar154;
        uStackY_640 = 0;
        fVar39 = UnityEngine.Mathf::Lerp
                           ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pvVar33);
        *puVar25 = extraout_r0_49;
        fVar38 = extraout_s1_71;
        fVar152 = extraout_s2_71;
        if (*(uint *)(extraout_r1 + 0xc) < 2) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          fVar38 = extraout_s1_72;
          fVar152 = extraout_s2_72;
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            fVar39 = (float)func_0x00e89944();
            fVar38 = extraout_s1_73;
            fVar152 = extraout_s2_73;
          }
        }
        *(undefined4 *)(extraout_r1 + 0x18) = *puVar25;
        if (extraout_r2 == 0) goto LAB_0005c8b2;
        uVar20 = *(uint *)(extraout_r2 + 0xc);
        if (uVar20 == 0) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          uVar20 = *(uint *)(extraout_r2 + 0xc);
          fVar38 = extraout_s1_74;
          fVar152 = extraout_s2_74;
        }
        if (uVar20 < 3) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          pvVar33 = *(void **)(extraout_r2 + 0x20);
          fVar38 = extraout_s1_75;
          fVar152 = extraout_s2_75;
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            fVar39 = (float)func_0x00e89944();
            fVar38 = extraout_s1_76;
            fVar152 = extraout_s2_76;
          }
        }
        else {
          pvVar33 = *(void **)(extraout_r2 + 0x20);
        }
        puVar25 = (undefined4 *)(extraout_r2 + 0x10);
        uStackY_640 = 0;
        auVar139._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pvVar33);
        auVar139._4_12_ = extraout_var_x00158;
        auVar41 = auVar139._0_12_;
        *puVar25 = extraout_r0_50;
        if (*(uint *)(extraout_r2 + 0xc) < 2) {
          func_0x00e89b48();
          auVar140._0_4_ = func_0x00e89944();
          auVar140._4_12_ = extraout_var_x00159;
          auVar41 = auVar140._0_12_;
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            auVar141._0_4_ = func_0x00e89944();
            auVar141._4_12_ = extraout_var_x00160;
            auVar41 = auVar141._0_12_;
          }
        }
        uVar163 = 0x3f8000003f800000;
        *(undefined4 *)(extraout_r2 + 0x18) = *puVar25;
      }
    }
  }
  else {
    uVar154 = 0x3f8000003f800000;
    auVar41._8_4_ = 1.0 / (float)puVar25;
    auVar41._0_8_ = auVar127._0_8_;
    auVar128._12_4_ = puVar25;
    auVar128._0_12_ = auVar41;
    uVar163 = FloatVectorMult(auVar127._0_8_,auVar128._8_8_,2,0x20);
    if (in_stack_fffffa10 == (undefined *)0x0) {
      if (extraout_r1 == 0) goto LAB_0005c8b2;
      uVar20 = *(uint *)(extraout_r1 + 0xc);
      if (uVar20 == 0) {
        func_0x00e89b48();
        auVar129._0_4_ = func_0x00e89944();
        auVar129._4_12_ = extraout_var_x00149;
        auVar41 = auVar129._0_12_;
        uVar20 = *(uint *)(extraout_r1 + 0xc);
      }
      if (uVar20 < 3) {
        func_0x00e89b48();
        auVar130._0_4_ = func_0x00e89944();
        auVar130._4_12_ = extraout_var_x00150;
        auVar41 = auVar130._0_12_;
        uVar154 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          auVar131._0_4_ = func_0x00e89944();
          auVar131._4_12_ = extraout_var_x00151;
          auVar41 = auVar131._0_12_;
        }
      }
      else {
        uVar154 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
      }
      uVar11 = (undefined4)uVar163;
      uStackY_640 = 0;
      fVar39 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,(void *)uVar154);
      *(undefined4 *)(extraout_r1 + 0x14) = extraout_r0_47;
      fVar38 = extraout_s1_65;
      fVar152 = extraout_s2_65;
      if (*(uint *)(extraout_r1 + 0xc) < 4) {
        func_0x00e89b48();
        fVar39 = (float)func_0x00e89944();
        fVar38 = extraout_s1_66;
        fVar152 = extraout_s2_66;
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          fVar38 = extraout_s1_67;
          fVar152 = extraout_s2_67;
        }
      }
      *(undefined4 *)(extraout_r1 + 0x2c) = *(undefined4 *)(extraout_r1 + 0x14);
      if (extraout_r2 == 0) goto LAB_0005c8b2;
      uVar20 = *(uint *)(extraout_r2 + 0xc);
      if (uVar20 == 0) {
        func_0x00e89b48();
        fVar39 = (float)func_0x00e89944();
        uVar20 = *(uint *)(extraout_r2 + 0xc);
        fVar38 = extraout_s1_68;
        fVar152 = extraout_s2_68;
      }
      if (uVar20 < 3) {
        func_0x00e89b48();
        fVar39 = (float)func_0x00e89944();
        pvVar33 = *(void **)(extraout_r2 + 0x24);
        fVar38 = extraout_s1_69;
        fVar152 = extraout_s2_69;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          fVar38 = extraout_s1_70;
          fVar152 = extraout_s2_70;
        }
      }
      else {
        pvVar33 = *(void **)(extraout_r2 + 0x24);
      }
      uStackY_640 = 0;
      auVar136._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar152,pvVar33);
      auVar136._4_12_ = extraout_var_x00155;
      auVar41 = auVar136._0_12_;
      *(undefined4 *)(extraout_r2 + 0x14) = extraout_r0_48;
      if (*(uint *)(extraout_r2 + 0xc) < 4) {
        func_0x00e89b48();
        auVar137._0_4_ = func_0x00e89944();
        auVar137._4_12_ = extraout_var_x00156;
        auVar41 = auVar137._0_12_;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          auVar138._0_4_ = func_0x00e89944();
          auVar138._4_12_ = extraout_var_x00157;
          auVar41 = auVar138._0_12_;
        }
      }
      *(undefined4 *)(extraout_r2 + 0x2c) = *(undefined4 *)(extraout_r2 + 0x14);
      uVar154 = 0x3f8000003f800000;
    }
  }
  if (extraout_r1 == 0) goto LAB_0005c8b2;
  if (in_stack_fffffa10 == (undefined *)0x1) {
    if (*(uint *)(extraout_r1 + 0xc) < 2) {
      func_0x00e89b48();
      auVar142._0_4_ = func_0x00e89944();
      auVar142._4_12_ = extraout_var_x00161;
      auVar41 = auVar142._0_12_;
    }
    uVar11 = (undefined4)((ulonglong)uVar154 >> 0x20);
    if (*(uint *)(extraout_r1 + 0xc) < 3) {
      func_0x00e89b48();
      auVar143._0_4_ = func_0x00e89944();
      auVar143._4_12_ = extraout_var_x00162;
      auVar41 = auVar143._0_12_;
      uVar154 = CONCAT44(uVar11,*(undefined4 *)(extraout_r1 + 0x24));
      if (*(int *)(extraout_r1 + 0xc) == 0) {
        func_0x00e89b48();
        auVar144._0_4_ = func_0x00e89944();
        auVar144._4_12_ = extraout_var_x00163;
        auVar41 = auVar144._0_12_;
      }
    }
    else {
      uVar154 = CONCAT44(uVar11,*(undefined4 *)(extraout_r1 + 0x24));
    }
    uVar11 = (undefined4)uVar163;
    uStackY_640 = 0;
    fVar38 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,(void *)uVar154);
    *(undefined4 *)(extraout_r1 + 0x1c) = extraout_r0_53;
    if (extraout_r2 != 0) {
      uVar20 = *(uint *)(extraout_r2 + 0xc);
      fVar152 = extraout_s1_81;
      fVar39 = extraout_s2_81;
      if (uVar20 < 2) {
        func_0x00e89b48();
        fVar38 = (float)func_0x00e89944();
        uVar20 = *(uint *)(extraout_r2 + 0xc);
        fVar152 = extraout_s1_82;
        fVar39 = extraout_s2_82;
      }
      if (uVar20 < 3) {
        func_0x00e89b48();
        fVar38 = (float)func_0x00e89944();
        pvVar33 = *(void **)(extraout_r2 + 0x24);
        fVar152 = extraout_s1_83;
        fVar39 = extraout_s2_83;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          fVar38 = (float)func_0x00e89944();
          fVar152 = extraout_s1_84;
          fVar39 = extraout_s2_84;
        }
      }
      else {
        pvVar33 = *(void **)(extraout_r2 + 0x24);
      }
      uStackY_640 = 0;
      UnityEngine.Mathf::Lerp((void *)0x0,fVar38,fVar152,fVar39,pvVar33);
      *(undefined4 *)(extraout_r2 + 0x1c) = extraout_r0_54;
      return;
    }
    goto LAB_0005c8b2;
  }
  if (*(uint *)(extraout_r1 + 0xc) < 4) {
    func_0x00e89b48();
    auVar145._0_4_ = func_0x00e89944();
    auVar145._4_12_ = extraout_var_x00164;
    auVar41 = auVar145._0_12_;
    if (2 < *(uint *)(extraout_r1 + 0xc)) goto LAB_0005c79c;
    func_0x00e89b48();
    auVar146._0_4_ = func_0x00e89944();
    auVar146._4_12_ = extraout_var_x00165;
    auVar41 = auVar146._0_12_;
    pvVar33 = *(void **)(extraout_r1 + 0x20);
    if (*(int *)(extraout_r1 + 0xc) == 0) {
      func_0x00e89b48();
      auVar147._0_4_ = func_0x00e89944();
      auVar147._4_12_ = extraout_var_x00166;
      auVar41 = auVar147._0_12_;
    }
  }
  else {
LAB_0005c79c:
    pvVar33 = *(void **)(extraout_r1 + 0x20);
  }
  puVar25 = (undefined4 *)(extraout_r1 + 0x10);
  uVar11 = (undefined4)uVar154;
  uStackY_640 = 0;
  fVar38 = UnityEngine.Mathf::Lerp((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pvVar33);
  *(undefined4 *)(extraout_r1 + 0x28) = extraout_r0_51;
  if (extraout_r2 == 0) {
LAB_0005c8b2:
    auVar149._0_4_ = func_0x00e899f0();
    auVar149._4_12_ = extraout_var_x00167;
    uStackY_644 = 0x5c8b7;
    uStackY_664 = 0;
    uStackY_668 = 0;
    if (0 < extraout_r2_00) {
      iVar15 = 0;
      uStackY_660 = uVar154;
      puStackY_654 = puVar25;
      iStackY_650 = extraout_r1;
      uStackY_64c = uVar11;
      pppUStackY_648 = &ppUStackY_5f8;
      do {
        if (extraout_r1_00 == 0) {
          iVar15 = func_0x00e899f0();
          if (cRam0141c350 == '\0') {
            uVar11 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar11;
            uVar11 = func_0x00e8e7f8(0x54);
            *(undefined4 *)PTR_DAT_0127c784 = uVar11;
            uVar11 = func_0x00e8e864(0x8000007c);
            cRam0141c350 = '\x01';
            *(undefined4 *)PTR_DAT_0127c770 = uVar11;
          }
          puVar31 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar15 + 0x10) = 0x1e;
          iVar26 = *(int *)puVar31;
          if (((*(byte *)(iVar26 + 0xad) & 1) != 0) && (*(int *)(iVar26 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar26 = *(int *)puVar31;
          }
          puVar31 = PTR_DAT_0127c784;
          *(undefined4 *)(iVar15 + 0x14) = **(undefined4 **)(iVar26 + 0x50);
          *(undefined1 *)(iVar15 + 0x18) = 1;
          *(undefined1 *)(iVar15 + 0x28) = 1;
          pvVar33 = (void *)func_0x00e919f4(*(undefined4 *)puVar31);
          System.Collections.Generic.List<Cookie>::_ctor(pvVar33,*(void **)PTR_DAT_0127c770);
          *(void **)(iVar15 + 0x2c) = pvVar33;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar15);
          return;
        }
        if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
          func_0x00e89b48();
          auVar149._0_4_ = func_0x00e89944();
          auVar149._4_12_ = extraout_var_x00169;
          if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
            func_0x00e89b48();
            auVar149._0_4_ = func_0x00e89944();
            auVar149._4_12_ = extraout_var_x00170;
          }
        }
        UnityEngine.Vector2::_ctor(auVar149._0_8_,auVar149._8_4_,auVar149._12_4_,&uStackY_668);
        uVar20 = *(uint *)(extraout_r1_00 + 0xc);
        if (uVar20 < 4) {
          func_0x00e89b48();
          auVar149._0_4_ = func_0x00e89944();
          auVar149._4_12_ = extraout_var_x00171;
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar20 < 3) {
            func_0x00e89b48();
            auVar149._0_4_ = func_0x00e89944();
            auVar149._4_12_ = extraout_var_x00172;
            uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          }
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
          if (3 < uVar20) goto LAB_0005c98e;
          func_0x00e89b48();
          auVar149._0_4_ = func_0x00e89944();
          auVar149._4_12_ = extraout_var_x00173;
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          if (2 < uVar20) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          auVar148._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x20);
          auVar148._4_12_ = extraout_var_x00174;
          *(undefined4 *)(extraout_r1_00 + 0x2c) = auVar148._0_4_;
          auVar149._0_8_ = auVar148._0_8_;
          auVar149._8_8_ = extraout_var_x00174._4_8_;
          if (uVar20 < 3) {
            func_0x00e89b48();
            auVar149._0_4_ = func_0x00e89944();
            auVar149._4_12_ = extraout_var_x00175;
            uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar20 < 2) {
              func_0x00e89b48();
              auVar149._0_4_ = func_0x00e89944();
              auVar149._4_12_ = extraout_var_x00176;
              uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c992;
          }
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
LAB_0005c9e4:
          *(undefined4 *)(extraout_r1_00 + 0x24) = *(undefined4 *)(extraout_r1_00 + 0x18);
LAB_0005c9e8:
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
          if (1 < uVar20) goto LAB_0005c9fc;
          func_0x00e89b48();
          auVar149._0_4_ = func_0x00e89944();
          auVar149._4_12_ = extraout_var_x00181;
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar20 != 0) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          auVar151._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x10);
          auVar151._4_12_ = extraout_var_x00183;
          *(undefined4 *)(extraout_r1_00 + 0x1c) = auVar151._0_4_;
          auVar149._0_8_ = auVar151._0_8_;
          auVar149._8_8_ = extraout_var_x00183._4_8_;
          if (*(int *)(extraout_r1_00 + 0xc) == 0) {
            func_0x00e89b48();
            auVar149._0_4_ = func_0x00e89944();
            auVar149._4_12_ = extraout_var_x00168;
            uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            goto LAB_0005ca00;
          }
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStackY_664;
        }
        else {
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
LAB_0005c98e:
          *(undefined4 *)(extraout_r1_00 + 0x2c) = *(undefined4 *)(extraout_r1_00 + 0x20);
LAB_0005c992:
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
          if (2 < uVar20) goto LAB_0005c9e4;
          func_0x00e89b48();
          auVar149._0_4_ = func_0x00e89944();
          auVar149._4_12_ = extraout_var_x00177;
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          if (1 < uVar20) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          auVar150._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x18);
          auVar150._4_12_ = extraout_var_x00178;
          *(undefined4 *)(extraout_r1_00 + 0x24) = auVar150._0_4_;
          auVar149._0_8_ = auVar150._0_8_;
          auVar149._8_8_ = extraout_var_x00178._4_8_;
          if (uVar20 < 2) {
            func_0x00e89b48();
            auVar149._0_4_ = func_0x00e89944();
            auVar149._4_12_ = extraout_var_x00179;
            uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar20 == 0) {
              func_0x00e89b48();
              auVar149._0_4_ = func_0x00e89944();
              auVar149._4_12_ = extraout_var_x00180;
              uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c9e8;
          }
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
LAB_0005c9fc:
          *(undefined4 *)(extraout_r1_00 + 0x1c) = *(undefined4 *)(extraout_r1_00 + 0x10);
LAB_0005ca00:
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStackY_664;
          if (uVar20 == 0) {
            func_0x00e89b48();
            auVar149._0_4_ = func_0x00e89944();
            auVar149._4_12_ = extraout_var_x00182;
          }
        }
        iVar15 = iVar15 + 1;
        *(undefined4 *)(extraout_r1_00 + 0x14) = uStackY_668;
      } while (iVar15 < extraout_r2_00);
    }
    return;
  }
  fVar152 = extraout_s1_77;
  fVar39 = extraout_s2_77;
  if (*(uint *)(extraout_r2 + 0xc) < 4) {
    func_0x00e89b48();
    fVar38 = (float)func_0x00e89944();
    fVar152 = extraout_s1_78;
    fVar39 = extraout_s2_78;
    if (*(uint *)(extraout_r2 + 0xc) < 3) {
      func_0x00e89b48();
      fVar38 = (float)func_0x00e89944();
      pvVar33 = *(void **)(extraout_r2 + 0x20);
      fVar152 = extraout_s1_79;
      fVar39 = extraout_s2_79;
      if (*(int *)(extraout_r2 + 0xc) == 0) {
        func_0x00e89b48();
        fVar38 = (float)func_0x00e89944();
        fVar152 = extraout_s1_80;
        fVar39 = extraout_s2_80;
      }
      goto LAB_0005c804;
    }
  }
  pvVar33 = *(void **)(extraout_r2 + 0x20);
LAB_0005c804:
  uStackY_640 = 0;
  UnityEngine.Mathf::Lerp((void *)0x0,fVar38,fVar152,fVar39,pvVar33);
  *(undefined4 *)(extraout_r2 + 0x28) = extraout_r0_52;
  return;
}



// void UISprite__SlicedFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x55d9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::SlicedFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  float *pfVar1;
  float *pfVar2;
  UnityEngine_Material **ppUVar3;
  UnityEngine_Material **ppUVar4;
  UnityEngine_Rect rhs;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  undefined4 uVar11;
  int iVar12;
  UISprite *pUVar13;
  UnityEngine_Object *x;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  UnityEngine_Transform *pUVar14;
  float extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 uVar15;
  UISprite *pUVar16;
  undefined4 extraout_r0_10;
  uint uVar17;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  undefined4 extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  undefined4 extraout_r0_19;
  UISprite *extraout_r0_20;
  UIPanel *pUVar18;
  UIAtlas *pUVar19;
  void *pvVar20;
  void *pvVar21;
  float extraout_r0_21;
  float extraout_r0_22;
  float extraout_r0_23;
  undefined4 extraout_r0_24;
  UISprite *xy;
  UISprite *x_00;
  UISprite *pUVar22;
  UISprite *extraout_r0_25;
  UISprite *extraout_r0_26;
  float extraout_r0_27;
  float extraout_r0_28;
  undefined4 extraout_r0_29;
  UISprite *__this_00;
  void *pvVar23;
  UISprite *extraout_r0_30;
  UISprite *extraout_r0_31;
  UISprite *extraout_r0_32;
  UISprite *extraout_r0_33;
  UISprite *extraout_r0_34;
  UnityEngine_Material *extraout_r0_35;
  UnityEngine_Texture *extraout_r0_36;
  UnityEngine_Material *extraout_r0_37;
  UnityEngine_Texture *extraout_r0_38;
  UISprite *extraout_r0_39;
  UISprite *extraout_r0_40;
  UISprite *extraout_r0_41;
  float extraout_r0_42;
  float extraout_r0_43;
  UnityEngine_GameObject *obj;
  System_String *message;
  float extraout_r0_44;
  float x_01;
  UISprite *extraout_r0_45;
  undefined4 extraout_r0_46;
  undefined4 *puVar24;
  undefined4 extraout_r0_47;
  undefined4 extraout_r0_48;
  undefined4 extraout_r0_49;
  undefined4 extraout_r0_50;
  undefined4 extraout_r0_51;
  undefined4 extraout_r0_52;
  undefined4 extraout_r0_53;
  undefined4 extraout_r0_54;
  int iVar25;
  void *method_00;
  void *method_01;
  void *__this_01;
  void *method_02;
  UnityEngine_Material **ppUVar26;
  UISprite *pUVar27;
  void *method_03;
  void *method_04;
  void *method_05;
  int extraout_r1;
  int extraout_r1_00;
  void *__this_02;
  UISprite *__this_03;
  int extraout_r2;
  int extraout_r2_00;
  void *pvVar28;
  void *__this_04;
  void *method_06;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_07;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *__this_05;
  float method_08;
  UnityEngine_Color *pUVar29;
  UnityEngine_Rect *pUVar30;
  UISprite *method_09;
  UISprite *pUVar31;
  undefined *puVar32;
  void *pvVar33;
  void *pvVar34;
  UISprite *str1;
  UISprite *pUVar35;
  UISprite *offset;
  UISprite *pUVar36;
  bool bVar37;
  float extraout_s0;
  float fVar38;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s1_53;
  float extraout_s1_54;
  float extraout_s1_55;
  float extraout_s1_56;
  float extraout_s1_57;
  float extraout_s1_58;
  float extraout_s1_59;
  float extraout_s1_60;
  float extraout_s1_61;
  float extraout_s1_62;
  float extraout_s1_63;
  float extraout_s1_64;
  UnityEngine_Vector2 v;
  undefined1 auVar41 [12];
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined8 extraout_d1;
  undefined1 auVar42 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_13;
  UnityEngine_Vector3 UVar40;
  undefined1 extraout_var_10 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 extraout_var_20 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 auVar65 [16];
  undefined1 extraout_var_32 [12];
  undefined1 auVar66 [16];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 auVar69 [16];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_43 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_44 [12];
  undefined1 extraout_var_45 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_46 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_47 [12];
  undefined1 extraout_var_48 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_49 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_50 [12];
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_52 [12];
  undefined1 auVar72 [16];
  UnityEngine_Color UVar73;
  undefined1 auVar74 [16];
  undefined1 extraout_var_53 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_54 [12];
  undefined1 extraout_var_55 [12];
  undefined1 extraout_var_56 [12];
  undefined1 extraout_var_57 [12];
  undefined1 extraout_var_58 [12];
  undefined1 extraout_var_59 [12];
  undefined1 extraout_var_60 [12];
  undefined1 extraout_var_61 [12];
  undefined1 extraout_var_62 [12];
  undefined1 extraout_var_63 [12];
  undefined1 extraout_var_64 [12];
  undefined1 extraout_var_65 [12];
  undefined1 extraout_var_66 [12];
  undefined1 extraout_var_67 [12];
  undefined1 extraout_var_68 [12];
  undefined1 extraout_var_69 [12];
  undefined1 extraout_var_70 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_71 [12];
  undefined1 extraout_var_72 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_73 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_74 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_75 [12];
  undefined1 auVar75 [16];
  undefined1 extraout_var_76 [12];
  undefined1 auVar76 [16];
  undefined1 extraout_var_77 [12];
  undefined1 extraout_var_78 [12];
  undefined1 extraout_var_79 [12];
  undefined1 extraout_var_80 [12];
  undefined1 extraout_var_81 [12];
  undefined1 extraout_var_82 [12];
  undefined1 extraout_var_83 [12];
  undefined1 extraout_var_84 [12];
  UnityEngine_Color UVar77;
  undefined1 auVar78 [16];
  undefined1 extraout_var_85 [12];
  UnityEngine_Color c_00;
  undefined1 extraout_var_86 [12];
  undefined1 extraout_var_87 [12];
  undefined1 extraout_var_88 [12];
  undefined1 extraout_var_89 [12];
  undefined1 extraout_var_90 [12];
  undefined1 extraout_var_91 [12];
  undefined1 extraout_var_92 [12];
  undefined1 extraout_var_93 [12];
  undefined1 extraout_var_94 [12];
  undefined1 extraout_var_95 [12];
  undefined1 auVar79 [16];
  undefined1 extraout_var_96 [12];
  undefined1 auVar80 [16];
  float fVar39;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  undefined1 extraout_var_97 [12];
  undefined1 auVar81 [16];
  undefined1 extraout_var_98 [12];
  undefined1 auVar82 [16];
  undefined1 extraout_var_99 [12];
  undefined1 auVar83 [16];
  undefined1 extraout_var_x00100 [12];
  undefined1 auVar84 [16];
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  float extraout_s1_19;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float extraout_s2_19;
  undefined1 extraout_var_x00101 [12];
  undefined1 auVar85 [16];
  undefined1 extraout_var_x00102 [12];
  undefined1 auVar86 [16];
  undefined1 extraout_var_x00103 [12];
  undefined1 auVar87 [16];
  undefined1 extraout_var_x00104 [12];
  undefined1 auVar88 [16];
  float extraout_s1_20;
  float extraout_s1_21;
  float extraout_s1_22;
  float extraout_s1_23;
  float extraout_s1_24;
  float extraout_s1_25;
  float extraout_s1_26;
  float extraout_s1_27;
  float extraout_s1_28;
  float extraout_s1_29;
  float extraout_s1_30;
  float extraout_s1_31;
  float extraout_s2_20;
  float extraout_s2_21;
  float extraout_s2_22;
  float extraout_s2_23;
  float extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float extraout_s2_27;
  float extraout_s2_28;
  float extraout_s2_29;
  float extraout_s2_30;
  float extraout_s2_31;
  undefined1 extraout_var_x00105 [12];
  undefined1 extraout_var_x00106 [12];
  undefined1 extraout_var_x00107 [12];
  undefined1 extraout_var_x00108 [12];
  undefined1 extraout_var_x00109 [12];
  undefined1 extraout_var_x00110 [12];
  undefined1 extraout_var_x00111 [12];
  undefined1 extraout_var_x00112 [12];
  undefined1 extraout_var_x00113 [12];
  undefined1 extraout_var_x00114 [12];
  undefined1 extraout_var_x00115 [12];
  undefined1 auVar89 [16];
  undefined1 extraout_var_x00116 [12];
  undefined1 auVar90 [16];
  undefined1 extraout_var_x00117 [12];
  undefined1 auVar91 [16];
  undefined1 extraout_var_x00118 [12];
  undefined1 auVar92 [16];
  undefined1 extraout_var_x00119 [12];
  undefined1 auVar93 [16];
  undefined1 extraout_var_x00120 [12];
  undefined1 auVar94 [16];
  float extraout_s1_32;
  float extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  float extraout_s1_36;
  float extraout_s1_37;
  float extraout_s1_38;
  float extraout_s1_39;
  float extraout_s1_40;
  float extraout_s2_32;
  float extraout_s2_33;
  float extraout_s2_34;
  float extraout_s2_35;
  float extraout_s2_36;
  float extraout_s2_37;
  float extraout_s2_38;
  float extraout_s2_39;
  float extraout_s2_40;
  undefined1 extraout_var_x00121 [12];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 extraout_var_x00122 [12];
  undefined1 auVar97 [16];
  undefined1 extraout_var_x00123 [12];
  undefined1 auVar98 [16];
  undefined1 extraout_var_x00124 [12];
  undefined1 auVar99 [16];
  float extraout_s1_41;
  float extraout_s1_42;
  float extraout_s1_43;
  float extraout_s1_44;
  float extraout_s1_45;
  float extraout_s1_46;
  float extraout_s1_47;
  float extraout_s1_48;
  float extraout_s1_49;
  float extraout_s1_50;
  float extraout_s1_51;
  float extraout_s1_52;
  float extraout_s2_41;
  float extraout_s2_42;
  float extraout_s2_43;
  float extraout_s2_44;
  float extraout_s2_45;
  float extraout_s2_46;
  float extraout_s2_47;
  float extraout_s2_48;
  float extraout_s2_49;
  float extraout_s2_50;
  float extraout_s2_51;
  float extraout_s2_52;
  undefined1 extraout_var_x00125 [12];
  undefined1 extraout_var_x00126 [12];
  undefined1 auVar100 [16];
  undefined1 extraout_var_x00127 [12];
  undefined1 auVar101 [16];
  undefined1 extraout_var_x00128 [12];
  undefined1 auVar102 [16];
  float extraout_s2_53;
  float extraout_s2_54;
  float extraout_s2_55;
  float extraout_s2_56;
  float extraout_s2_57;
  float extraout_s2_58;
  float extraout_s2_59;
  float extraout_s2_60;
  float extraout_s2_61;
  float extraout_s2_62;
  float extraout_s2_63;
  float extraout_s2_64;
  undefined1 extraout_var_x00129 [12];
  undefined1 extraout_var_x00130 [12];
  undefined1 auVar103 [16];
  float extraout_s3;
  undefined1 extraout_var_x00131 [12];
  undefined1 extraout_var_x00132 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_x00133 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_x00134 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_x00135 [12];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_x00136 [12];
  undefined1 extraout_var_x00137 [12];
  undefined1 extraout_var_x00138 [12];
  UnityEngine_Rect __this_29;
  undefined1 auVar107 [16];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_x00139 [12];
  UnityEngine_Rect __this_31;
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  UnityEngine_Color UVar111;
  undefined1 auVar112 [16];
  undefined1 extraout_var_x00140 [12];
  UnityEngine_Color c_01;
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 extraout_var_x00141 [12];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 extraout_var_x00142 [12];
  undefined1 auVar126 [16];
  undefined1 extraout_var_x00143 [12];
  undefined1 auVar127 [16];
  undefined1 extraout_var_x00144 [12];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 extraout_var_x00145 [12];
  undefined1 auVar130 [16];
  undefined1 extraout_var_x00146 [12];
  undefined1 auVar131 [16];
  undefined1 extraout_var_x00147 [12];
  undefined1 auVar132 [16];
  float extraout_s1_65;
  float extraout_s1_66;
  float extraout_s1_67;
  float extraout_s1_68;
  float extraout_s1_69;
  float extraout_s1_70;
  float extraout_s2_65;
  float extraout_s2_66;
  float extraout_s2_67;
  float extraout_s2_68;
  float extraout_s2_69;
  float extraout_s2_70;
  undefined1 extraout_var_x00148 [12];
  undefined1 auVar133 [16];
  undefined1 extraout_var_x00149 [12];
  undefined1 auVar134 [16];
  undefined1 extraout_var_x00150 [12];
  undefined1 auVar135 [16];
  float extraout_s1_71;
  float extraout_s1_72;
  float extraout_s1_73;
  float extraout_s1_74;
  float extraout_s1_75;
  float extraout_s1_76;
  float extraout_s2_71;
  float extraout_s2_72;
  float extraout_s2_73;
  float extraout_s2_74;
  float extraout_s2_75;
  float extraout_s2_76;
  undefined1 extraout_var_x00151 [12];
  undefined1 auVar136 [16];
  undefined1 extraout_var_x00152 [12];
  undefined1 auVar137 [16];
  undefined1 extraout_var_x00153 [12];
  undefined1 auVar138 [16];
  undefined1 extraout_var_x00154 [12];
  undefined1 auVar139 [16];
  undefined1 extraout_var_x00155 [12];
  undefined1 auVar140 [16];
  undefined1 extraout_var_x00156 [12];
  undefined1 auVar141 [16];
  undefined1 extraout_var_x00157 [12];
  undefined1 auVar142 [16];
  undefined1 extraout_var_x00158 [12];
  undefined1 auVar143 [16];
  undefined1 extraout_var_x00159 [12];
  undefined1 auVar144 [16];
  float extraout_s1_77;
  float extraout_s1_78;
  float extraout_s1_79;
  float extraout_s1_80;
  float extraout_s1_81;
  float extraout_s1_82;
  float extraout_s1_83;
  float extraout_s1_84;
  float extraout_s2_77;
  float extraout_s2_78;
  float extraout_s2_79;
  float extraout_s2_80;
  float extraout_s2_81;
  float extraout_s2_82;
  float extraout_s2_83;
  float extraout_s2_84;
  undefined1 extraout_var_x00160 [12];
  undefined1 extraout_var_x00161 [12];
  undefined1 extraout_var_x00162 [12];
  undefined1 extraout_var_x00163 [12];
  undefined1 extraout_var_x00164 [12];
  undefined1 extraout_var_x00165 [12];
  undefined1 extraout_var_x00166 [12];
  undefined1 extraout_var_x00167 [12];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 extraout_var_x00168 [12];
  undefined1 extraout_var_x00169 [12];
  undefined1 extraout_var_x00170 [12];
  undefined1 extraout_var_x00171 [12];
  undefined1 auVar147 [16];
  undefined1 extraout_var_x00172 [12];
  undefined1 extraout_var_x00173 [12];
  undefined1 extraout_var_x00174 [12];
  undefined1 extraout_var_x00175 [12];
  undefined1 extraout_var_x00176 [12];
  undefined1 auVar148 [16];
  undefined4 in_s4;
  undefined4 extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  float extraout_s4_10;
  float extraout_s4_11;
  float extraout_s4_12;
  float y;
  float y_00;
  float y_01;
  float y_02;
  float extraout_s4_13;
  float y_03;
  float y_04;
  float y_05;
  float extraout_s4_14;
  undefined4 in_s5;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  float z;
  float z_00;
  float z_01;
  float z_02;
  float extraout_s5_13;
  float fVar149;
  float z_03;
  float z_04;
  float z_05;
  float extraout_s5_14;
  undefined4 in_s6;
  undefined4 extraout_s6;
  float in_s7;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar150;
  UnityEngine_Material *pUVar151;
  UnityEngine_Texture *pUVar152;
  undefined8 unaff_d10;
  undefined8 uVar153;
  undefined8 unaff_d11;
  undefined8 uVar154;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar155;
  ulonglong uVar156;
  undefined8 uVar157;
  undefined8 uVar158;
  undefined8 uVar159;
  undefined8 uVar160;
  undefined8 uVar161;
  undefined8 uVar162;
  undefined4 uStackY_5c8;
  undefined4 uStackY_5c4;
  undefined8 uStackY_5c0;
  undefined4 *puStackY_5b4;
  int iStackY_5b0;
  undefined4 uStackY_5ac;
  UIAtlas ***pppUStackY_5a8;
  undefined4 uStackY_5a4;
  undefined4 uStackY_5a0;
  UnityEngine_Vector3 UStackY_590;
  UnityEngine_Vector3 UStackY_580;
  UISprite *pUStackY_56c;
  UISprite *pUStackY_568;
  undefined *puStackY_564;
  UISprite *pUStackY_560;
  UISprite *pUStackY_55c;
  UIAtlas **ppUStackY_558;
  undefined4 uStackY_554;
  undefined *in_stack_fffffab0;
  undefined *puVar163;
  undefined1 auStack_538 [56];
  void *pvStack_500;
  undefined4 uStack_4fc;
  void *pvStack_4f8;
  undefined4 uStack_4f4;
  void *pvStack_4f0;
  undefined4 uStack_4ec;
  void *pvStack_4e8;
  undefined4 uStack_4e4;
  void *pvStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  void *pvStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  void *pvStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  void *pvStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  UnityEngine_Color32 UStack_4b0;
  UISprite *apUStack_4ac [2];
  UISprite *pUStack_4a4;
  undefined1 auStack_49c [116];
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  UISprite *pUStack_400;
  UISprite *pUStack_3fc;
  UISprite *pUStack_3f8;
  UISprite *pUStack_3f4;
  UISprite *pUStack_3f0;
  UISprite *pUStack_3ec;
  UIAtlas *pUStack_3e8;
  undefined4 uStack_3e4;
  UISprite *pUStack_358;
  void *apvStack_350 [3];
  void *pvStack_344;
  undefined4 uStack_340;
  void *pvStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  void *pvStack_330;
  undefined4 uStack_32c;
  void *pvStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  void *pvStack_304;
  undefined4 uStack_300;
  float fStack_2fc;
  UnityEngine_GameObject *pUStack_2f8;
  UnityEngine_Transform *pUStack_2f4;
  UIPanel *pUStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  UnityEngine_Material *pUStack_2e4;
  UnityEngine_Texture *pUStack_2e0;
  void *pvStack_2dc;
  undefined4 uStack_2d8;
  void *pvStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  void *pvStack_2c8;
  undefined4 uStack_2c4;
  void *pvStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  void *pvStack_29c;
  undefined4 uStack_298;
  float fStack_294;
  int iStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  UnityEngine_Material *pUStack_27c;
  UnityEngine_Texture *pUStack_278;
  UnityEngine_Color32 UStack_274;
  UISprite *apUStack_270 [4];
  undefined1 auStack_260 [56];
  float fStack_228;
  UnityEngine_GameObject *pUStack_224;
  float fStack_220;
  float fStack_21c;
  UnityEngine_Material *pUStack_218;
  UnityEngine_Texture *pUStack_214;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  float *pfStack_1b8;
  undefined4 uStack_1b4;
  void *pvStack_148;
  undefined4 uStack_144;
  void *pvStack_140;
  undefined4 uStack_13c;
  void *pvStack_138;
  undefined4 uStack_134;
  void *pvStack_130;
  undefined4 uStack_12c;
  void *pvStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  void *pvStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  void *pvStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  void *pvStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  UnityEngine_Color32 UStack_f8;
  undefined1 auStack_f4 [16];
  undefined1 auStack_e4 [60];
  UISprite *pUStack_a8;
  UIPanel *pUStack_a0;
  float fStack_9c;
  UnityEngine_GameObject *pUStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  int iStack_7c;
  UIGeometry *pUStack_78;
  void *pvStack_74;
  float afStack_70 [2];
  UIGeometry *pUStack_68;
  undefined4 *puStack_64;
  
  if (cRam0141c344 == '\0') {
    uVar11 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar11;
    uVar11 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar11;
    uVar11 = func_0x00e8e864(0x800000b6);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar11;
    cRam0141c344 = '\x01';
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  afStack_70[1] = 0.0;
  pvStack_74 = (void *)0x0;
  iStack_7c = 0;
  afStack_70[0] = 0.0;
  pUStack_78 = (UIGeometry *)0x0;
  fStack_80 = 0.0;
  pUVar30 = &__this->mInnerUV;
  pvVar33 = (void *)(__this->mOuterUV).m_Height;
  pUVar36 = (UISprite *)&__this->mOuterUV;
  rhs.m_YMin = (float)in_s5;
  rhs.m_XMin = (float)in_s4;
  rhs.m_Width = (float)in_s6;
  rhs.m_Height = in_s7;
  bVar10 = UnityEngine.Rect::op_Equality
                     ((void *)0x0,in_q0,rhs,(void *)((UnityEngine_Rect *)pUVar36)->m_XMin);
  puVar32 = PTR_DAT_0127cd18;
  if (bVar10) {
    SimpleFill(__this,verts,uvs,cols,pvVar33);
    return;
  }
  uVar11 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar11);
  iVar12 = func_0x00e860a0(uVar11,4);
  uVar11 = *(undefined4 *)puVar32;
  func_0x00e87108(uVar11);
  pUVar13 = (UISprite *)func_0x00e860a0(uVar11,4);
  func_0x00e97d5c(&pUStack_68,6,__this);
  x = (UnityEngine_Object *)(*(code *)*puStack_64)(pUStack_68);
  pUVar16 = (UISprite *)pUVar30;
  if (iVar12 != 0) {
    if (*(int *)(iVar12 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Vector2::get_zero(&fStack_88,(void *)0x0);
    pfVar1 = (float *)(iVar12 + 0x10);
    *pfVar1 = fStack_88;
    *(float *)(iVar12 + 0x14) = fStack_84;
    if (*(uint *)(iVar12 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auVar42._0_8_ = UnityEngine.Vector2::get_zero(&fStack_90,(void *)0x0);
    auVar42._8_8_ = extraout_d1;
    pfVar2 = (float *)(iVar12 + 0x18);
    *pfVar2 = fStack_90;
    *(float *)(iVar12 + 0x1c) = fStack_8c;
    if (*(uint *)(iVar12 + 0xc) < 3) {
      func_0x00e89b48();
      auVar42._0_4_ = func_0x00e89944();
      auVar42._4_12_ = extraout_var_00;
    }
    fStack_94 = 0.0;
    pUStack_98 = (UnityEngine_GameObject *)0x0;
    UnityEngine.Vector2::_ctor(auVar42._0_8_,auVar42._8_4_,auVar42._12_4_,&pUStack_98);
    *(UnityEngine_GameObject **)(iVar12 + 0x20) = pUStack_98;
    *(float *)(iVar12 + 0x24) = fStack_94;
    if (*(uint *)(iVar12 + 0xc) < 4) {
      func_0x00e89b48();
      auVar42._0_4_ = func_0x00e89944();
      auVar42._4_12_ = extraout_var_01;
    }
    fStack_9c = 0.0;
    pUStack_a0 = (UIPanel *)0x0;
    UnityEngine.Vector2::_ctor(auVar42._0_8_,auVar42._8_4_,auVar42._12_4_,&pUStack_a0);
    puVar24 = (undefined4 *)(iVar12 + 0x28);
    *puVar24 = pUStack_a0;
    *(float *)(iVar12 + 0x2c) = fStack_9c;
    bVar10 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar10) {
      if (__this->mAtlas != (UIAtlas *)0x0) {
        __this_06.m_XMin = UIAtlas::get_pixelSize(__this->mAtlas,method_00);
        __this_06.m_YMin = (float)extraout_var_02._0_4_;
        __this_06.m_Width = (float)extraout_var_02._4_4_;
        __this_06.m_Height = (float)extraout_var_02._8_4_;
        unaff_d8._4_4_ = extraout_r0;
        unaff_d8._0_4_ = (UnityEngine_Material *)extraout_r0;
        __this_07.m_XMin = UnityEngine.Rect::get_xMin(__this_06,pUVar30);
        __this_07.m_YMin = (float)extraout_var_03._0_4_;
        __this_07.m_Width = (float)extraout_var_03._4_4_;
        __this_07.m_Height = (float)extraout_var_03._8_4_;
        __this_08.m_XMin = UnityEngine.Rect::get_xMin(__this_07,pUVar36);
        __this_08.m_YMin = (float)extraout_var_04._0_4_;
        __this_08.m_Width = (float)extraout_var_04._4_4_;
        __this_08.m_Height = (float)extraout_var_04._8_4_;
        unaff_d10 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                   CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
        __this_09.m_XMin = UnityEngine.Rect::get_xMax(__this_08,pUVar36);
        __this_09.m_YMin = (float)extraout_var_05._0_4_;
        __this_09.m_Width = (float)extraout_var_05._4_4_;
        __this_09.m_Height = (float)extraout_var_05._8_4_;
        __this_10.m_XMin = UnityEngine.Rect::get_xMax(__this_09,pUVar30);
        __this_10.m_YMin = (float)extraout_var_06._0_4_;
        __this_10.m_Width = (float)extraout_var_06._4_4_;
        __this_10.m_Height = (float)extraout_var_06._8_4_;
        unaff_d12 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                   CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
        __this_11.m_XMin = UnityEngine.Rect::get_yMax(__this_10,pUVar30);
        __this_11.m_YMin = (float)extraout_var_07._0_4_;
        __this_11.m_Width = (float)extraout_var_07._4_4_;
        __this_11.m_Height = (float)extraout_var_07._8_4_;
        __this_12.m_XMin = UnityEngine.Rect::get_yMax(__this_11,pUVar36);
        __this_12.m_YMin = (float)extraout_var_08._0_4_;
        __this_12.m_Width = (float)extraout_var_08._4_4_;
        __this_12.m_Height = (float)extraout_var_08._8_4_;
        unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                                   CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
        __this_13.m_XMin = UnityEngine.Rect::get_yMin(__this_12,pUVar36);
        __this_13.m_YMin = (float)extraout_var_09._0_4_;
        __this_13.m_Width = (float)extraout_var_09._4_4_;
        __this_13.m_Height = (float)extraout_var_09._8_4_;
        unaff_d9._4_4_ = extraout_r0_06;
        unaff_d9._0_4_ = extraout_r0_06;
        UnityEngine.Rect::get_yMin(__this_13,pUVar30);
        unaff_d13 = FloatVectorSub(unaff_d9,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
        pUVar14 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          UVar40 = UnityEngine.Transform::get_localScale
                             ((UnityEngine_Transform *)(auStack_e4 + 0x38),pUVar14);
          fVar38 = UnityEngine.Mathf::Max((void *)0x0,UVar40.x,UVar40.y,(void *)0x0);
          UnityEngine.Mathf::Max((void *)0x0,fVar38,extraout_var_10._0_4_,(void *)0x0);
          pUVar16 = pUStack_a8;
          if (x != (UnityEngine_Object *)0x0) {
            unaff_d9 = FloatVectorMult(unaff_d8,unaff_d12,2,0x20);
            unaff_d12 = CONCAT44(extraout_r0_09,extraout_r0_09);
            unaff_d10 = FloatVectorMult(unaff_d8,unaff_d10,2,0x20);
            unaff_d11 = FloatVectorMult(unaff_d8,unaff_d14,2,0x20);
            unaff_d8 = FloatVectorMult(unaff_d8,unaff_d13,2,0x20);
            unaff_d13 = CONCAT44(extraout_r0_08,extraout_r0_08);
            func_0x00e97d5c(&pUStack_68,4,x);
            uVar11 = (*(code *)*puStack_64)(pUStack_68);
            func_0x00e97d5c(&pUStack_68,5,x);
            uVar15 = (*(code *)*puStack_64)(pUStack_68);
            auVar43._0_8_ = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            auVar43._8_8_ = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
            auVar44._4_12_ = auVar43._4_12_;
            auVar44._0_4_ = extraout_r0_08 / (float)auVar43._0_8_;
            UnityEngine.Vector2::_ctor
                      (auVar44._0_8_,(float)auVar43._8_8_,(float)((ulonglong)auVar43._8_8_ >> 0x20),
                       afStack_70);
            auVar45._4_12_ = auVar44._4_12_;
            auVar45._0_4_ = (float)unaff_d10 / afStack_70[0];
            UnityEngine.Vector2::_ctor(auVar45._0_8_,auVar44._8_4_,auVar44._12_4_,&pUStack_78);
            auVar46._4_12_ = auVar45._4_12_;
            auVar46._0_4_ = (float)unaff_d9 / afStack_70[0];
            UnityEngine.Vector2::_ctor(auVar46._0_8_,auVar45._8_4_,auVar45._12_4_,&fStack_80);
            pUVar16 = (UISprite *)UIWidget::get_pivot((UIWidget *)__this,(void *)0x0);
            auVar41 = auVar46._4_12_;
            if ((pUVar16 < (UISprite *)0x9) && ((1 << ((uint)pUVar16 & 0xff) & 0x124U) != 0)) {
              if (*(int *)(iVar12 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_11;
              }
              auVar47._4_12_ = auVar41;
              auVar47._0_4_ = pUStack_78;
              auVar48._12_4_ = auVar41._8_4_;
              auVar48._0_8_ = auVar47._0_8_;
              auVar48._8_4_ = fStack_80;
              uVar159 = FloatVectorAdd(auVar48._8_8_,auVar48._0_8_,2);
              uVar159 = FloatVectorSub(0x3f8000003f800000,uVar159,2,0x20);
              UnityEngine.Mathf::Min
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),(void *)0x0)
              ;
              *(undefined4 *)(iVar12 + 0x10) = extraout_r0_10;
              uVar17 = *(uint *)(iVar12 + 0xc);
              auVar41 = extraout_var_12;
              if (uVar17 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = *(uint *)(iVar12 + 0xc);
                auVar41 = extraout_var_13;
                if (uVar17 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar17 = *(uint *)(iVar12 + 0xc);
                  auVar41 = extraout_var_14;
                }
              }
              auVar49._4_12_ = auVar41;
              auVar49._0_4_ = pUStack_78;
              auVar50._12_4_ = auVar41._8_4_;
              auVar50._0_8_ = auVar49._0_8_;
              auVar50._8_4_ = *pfVar1;
              auVar51._8_8_ = auVar50._8_8_;
              auVar51._0_8_ = FloatVectorAdd(auVar51._8_8_,auVar50._0_8_,2);
              *pfVar2 = (float)auVar51._0_8_;
              auVar41 = auVar51._4_12_;
              if (uVar17 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_15;
                if (*(int *)(iVar12 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar41 = extraout_var_16;
                }
              }
              auVar52._4_12_ = auVar41;
              auVar52._0_4_ = fStack_80;
              uVar159 = FloatVectorSub(0x3f8000003f800000,auVar52._0_8_,2,0x20);
              uVar150 = CONCAT44(unaff_d8._4_4_,*(undefined4 *)(iVar12 + 0x10));
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),pUStack_78);
              auVar53._8_8_ = extraout_var_17._4_8_;
              auVar53._0_8_ = FloatVectorAdd(uVar150,CONCAT44(extraout_r0_11,extraout_r0_11),2);
              *(int *)(iVar12 + 0x20) = (int)auVar53._0_8_;
              auVar41 = auVar53._4_12_;
              if (*(uint *)(iVar12 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_18;
                if (*(int *)(iVar12 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar41 = extraout_var_19;
                }
              }
              auVar54._4_12_ = auVar41;
              auVar54._0_4_ = fStack_80;
              auVar55._12_4_ = auVar41._8_4_;
              auVar55._0_8_ = auVar54._0_8_;
              auVar55._8_4_ = pUStack_78;
              uVar159 = FloatVectorAdd(auVar55._8_8_,auVar55._0_8_,2);
              unaff_d8._0_4_ = (UnityEngine_Material *)*pfVar1;
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),
                         (void *)(float)uVar159);
              auVar56._8_8_ = extraout_var_20._4_8_;
              auVar56._0_8_ = FloatVectorAdd(unaff_d8,CONCAT44(extraout_r0_12,extraout_r0_12),2);
              *puVar24 = (int)auVar56._0_8_;
              auVar41 = auVar56._4_12_;
            }
            else {
              uVar17 = *(uint *)(iVar12 + 0xc);
              if (uVar17 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = *(uint *)(iVar12 + 0xc);
                auVar41 = extraout_var_21;
              }
              *pfVar2 = (float)pUStack_78;
              if (uVar17 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_22;
              }
              auVar57._4_12_ = auVar41;
              auVar57._0_4_ = fStack_80;
              uVar159 = FloatVectorSub(0x3f8000003f800000,auVar57._0_8_,2,0x20);
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),pUStack_78);
              *(undefined4 *)(iVar12 + 0x20) = extraout_r0_13;
              auVar41 = extraout_var_23;
              if (*(uint *)(iVar12 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_24;
              }
              auVar58._4_12_ = auVar41;
              auVar58._0_4_ = fStack_80;
              auVar59._12_4_ = auVar41._8_4_;
              auVar59._0_8_ = auVar58._0_8_;
              auVar59._8_4_ = pUStack_78;
              uVar159 = FloatVectorAdd(auVar59._8_8_,auVar59._0_8_,2);
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),
                         (void *)(float)uVar159);
              *puVar24 = extraout_r0_14;
              auVar41 = extraout_var_25;
            }
            uVar17 = *(uint *)(iVar12 + 0xc);
            if ((undefined1 *)((int)&pUVar16[-1].mScale.y + 3) < (undefined1 *)0x3) {
              if (uVar17 == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_26;
              }
              auVar60._4_12_ = auVar41;
              auVar60._0_4_ = pvStack_74;
              auVar61._12_4_ = auVar41._8_4_;
              auVar61._0_8_ = auVar60._0_8_;
              auVar61._8_4_ = iStack_7c;
              uVar159 = FloatVectorAdd(auVar61._8_8_,auVar61._0_8_,2);
              uVar159 = FloatVectorSub(0xbf800000bf800000,uVar159,2,0x20);
              UnityEngine.Mathf::Max
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),(void *)0x0)
              ;
              *(undefined4 *)(iVar12 + 0x14) = extraout_r0_15;
              uVar17 = *(uint *)(iVar12 + 0xc);
              auVar41 = extraout_var_27;
              if (uVar17 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = *(uint *)(iVar12 + 0xc);
                auVar41 = extraout_var_28;
                if (uVar17 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar17 = *(uint *)(iVar12 + 0xc);
                  auVar41 = extraout_var_29;
                }
              }
              auVar62._4_12_ = auVar41;
              auVar62._0_4_ = pvStack_74;
              auVar63._12_4_ = auVar41._8_4_;
              auVar63._0_8_ = auVar62._0_8_;
              auVar63._8_4_ = *(undefined4 *)(iVar12 + 0x14);
              auVar64._8_8_ = auVar63._8_8_;
              auVar64._0_8_ = FloatVectorAdd(auVar64._8_8_,auVar63._0_8_,2);
              *(int *)(iVar12 + 0x1c) = (int)auVar64._0_8_;
              auVar41 = auVar64._4_12_;
              if (uVar17 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_30;
                if (*(int *)(iVar12 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar41 = extraout_var_31;
                }
              }
              auVar65._4_12_ = auVar41;
              auVar65._0_4_ = iStack_7c;
              uVar159 = FloatVectorSub(0xbf800000bf800000,auVar65._0_8_,2,0x20);
              uVar150 = CONCAT44(unaff_d8._4_4_,*(undefined4 *)(iVar12 + 0x14));
              UnityEngine.Mathf::Min
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),pvStack_74);
              auVar66._8_8_ = extraout_var_32._4_8_;
              auVar66._0_8_ = FloatVectorAdd(uVar150,CONCAT44(extraout_r0_16,extraout_r0_16),2);
              *(int *)(iVar12 + 0x24) = (int)auVar66._0_8_;
              auVar41 = auVar66._4_12_;
              if (*(uint *)(iVar12 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_33;
                if (*(int *)(iVar12 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  auVar41 = extraout_var_34;
                }
              }
              auVar67._4_12_ = auVar41;
              auVar67._0_4_ = iStack_7c;
              auVar68._12_4_ = auVar41._8_4_;
              auVar68._0_8_ = auVar67._0_8_;
              auVar68._8_4_ = pvStack_74;
              uVar159 = FloatVectorAdd(auVar68._8_8_,auVar68._0_8_,2);
              unaff_d8._0_4_ = *(UnityEngine_Material **)(iVar12 + 0x14);
              UnityEngine.Mathf::Min
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),
                         (void *)(float)uVar159);
              __this_14._8_8_ = extraout_var_35._4_8_;
              __this_14._0_8_ = FloatVectorAdd(unaff_d8,CONCAT44(extraout_r0_17,extraout_r0_17),2);
              *(int *)(iVar12 + 0x2c) = (int)__this_14._0_8_;
            }
            else {
              if (uVar17 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar17 = *(uint *)(iVar12 + 0xc);
                auVar41 = extraout_var_36;
              }
              *(void **)(iVar12 + 0x1c) = pvStack_74;
              if (uVar17 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_37;
              }
              auVar69._4_12_ = auVar41;
              auVar69._0_4_ = iStack_7c;
              uVar159 = FloatVectorSub(0xbf800000bf800000,auVar69._0_8_,2,0x20);
              UnityEngine.Mathf::Min
                        ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),pvStack_74);
              *(undefined4 *)(iVar12 + 0x24) = extraout_r0_18;
              auVar41 = extraout_var_38;
              if (*(uint *)(iVar12 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                auVar41 = extraout_var_39;
              }
              auVar70._4_12_ = auVar41;
              auVar70._0_4_ = iStack_7c;
              auVar71._12_4_ = auVar41._8_4_;
              auVar71._0_8_ = auVar70._0_8_;
              auVar71._8_4_ = pvStack_74;
              uVar159 = FloatVectorAdd(auVar71._8_8_,auVar71._0_8_,2);
              __this_14.m_XMin =
                   UnityEngine.Mathf::Min
                             ((void *)0x0,(float)uVar159,(float)((ulonglong)uVar159 >> 0x20),
                              (void *)(float)uVar159);
              __this_14.m_YMin = (float)extraout_var_40._0_4_;
              __this_14.m_Width = (float)extraout_var_40._4_4_;
              __this_14.m_Height = (float)extraout_var_40._8_4_;
              *(undefined4 *)(iVar12 + 0x2c) = extraout_r0_19;
            }
            if (pUVar13 != (UISprite *)0x0) {
              if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
                func_0x00e89b48();
                __this_14.m_XMin = (float)func_0x00e89944();
                __this_14.m_YMin = (float)extraout_var_41._0_4_;
                __this_14.m_Width = (float)extraout_var_41._4_4_;
                __this_14.m_Height = (float)extraout_var_41._8_4_;
              }
              __this_15.m_XMin = UnityEngine.Rect::get_xMin(__this_14,pUVar36);
              __this_15.m_YMin = (float)extraout_var_42._0_4_;
              __this_15.m_Width = (float)extraout_var_42._4_4_;
              __this_15.m_Height = (float)extraout_var_42._8_4_;
              __this_16.m_XMin = UnityEngine.Rect::get_yMax(__this_15,pUVar36);
              __this_16.m_YMin = (float)extraout_var_43._0_4_;
              __this_16.m_Width = (float)extraout_var_43._4_4_;
              __this_16.m_Height = (float)extraout_var_43._8_4_;
              auStack_e4._52_4_ = (UIPanel *)0x0;
              auStack_e4._48_4_ = (UnityEngine_Material *)0x0;
              UnityEngine.Vector2::_ctor
                        (__this_16._0_8_,extraout_var_43._4_4_,extraout_var_43._8_4_,
                         auStack_e4 + 0x30);
              pUVar13->mMat = (UnityEngine_Material *)auStack_e4._48_4_;
              pUVar13->mTex = (UnityEngine_Texture *)auStack_e4._52_4_;
              if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
                func_0x00e89b48();
                __this_16.m_XMin = (float)func_0x00e89944();
                __this_16.m_YMin = (float)extraout_var_44._0_4_;
                __this_16.m_Width = (float)extraout_var_44._4_4_;
                __this_16.m_Height = (float)extraout_var_44._8_4_;
              }
              __this_17.m_XMin = UnityEngine.Rect::get_xMin(__this_16,pUVar30);
              __this_17.m_YMin = (float)extraout_var_45._0_4_;
              __this_17.m_Width = (float)extraout_var_45._4_4_;
              __this_17.m_Height = (float)extraout_var_45._8_4_;
              __this_18.m_XMin = UnityEngine.Rect::get_yMax(__this_17,pUVar30);
              __this_18.m_YMin = (float)extraout_var_46._0_4_;
              __this_18.m_Width = (float)extraout_var_46._4_4_;
              __this_18.m_Height = (float)extraout_var_46._8_4_;
              auStack_e4._44_4_ = 0.0;
              auStack_e4._40_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (__this_18._0_8_,extraout_var_46._4_4_,extraout_var_46._8_4_,
                         auStack_e4 + 0x28);
              (pUVar13->mColor).r = (float)auStack_e4._40_4_;
              (pUVar13->mColor).g = (float)auStack_e4._44_4_;
              if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
                func_0x00e89b48();
                __this_18.m_XMin = (float)func_0x00e89944();
                __this_18.m_YMin = (float)extraout_var_47._0_4_;
                __this_18.m_Width = (float)extraout_var_47._4_4_;
                __this_18.m_Height = (float)extraout_var_47._8_4_;
              }
              __this_19.m_XMin = UnityEngine.Rect::get_xMax(__this_18,pUVar30);
              __this_19.m_YMin = (float)extraout_var_48._0_4_;
              __this_19.m_Width = (float)extraout_var_48._4_4_;
              __this_19.m_Height = (float)extraout_var_48._8_4_;
              __this_20.m_XMin = UnityEngine.Rect::get_yMin(__this_19,pUVar30);
              __this_20.m_YMin = (float)extraout_var_49._0_4_;
              __this_20.m_Width = (float)extraout_var_49._4_4_;
              __this_20.m_Height = (float)extraout_var_49._8_4_;
              auStack_e4._36_4_ = 0.0;
              auStack_e4._32_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (__this_20._0_8_,extraout_var_49._4_4_,extraout_var_49._8_4_,
                         auStack_e4 + 0x20);
              (pUVar13->mColor).b = (float)auStack_e4._32_4_;
              (pUVar13->mColor).a = (float)auStack_e4._36_4_;
              if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
                func_0x00e89b48();
                __this_20.m_XMin = (float)func_0x00e89944();
                __this_20.m_YMin = (float)extraout_var_50._0_4_;
                __this_20.m_Width = (float)extraout_var_50._4_4_;
                __this_20.m_Height = (float)extraout_var_50._8_4_;
              }
              __this_21.m_XMin = UnityEngine.Rect::get_xMax(__this_20,pUVar36);
              __this_21.m_YMin = (float)extraout_var_51._0_4_;
              __this_21.m_Width = (float)extraout_var_51._4_4_;
              __this_21.m_Height = (float)extraout_var_51._8_4_;
              auVar72._0_4_ = UnityEngine.Rect::get_yMin(__this_21,pUVar36);
              auVar72._4_12_ = extraout_var_52;
              auStack_e4._28_4_ = 0.0;
              auStack_e4._24_4_ = 0.0;
              UnityEngine.Vector2::_ctor
                        (auVar72._0_8_,extraout_var_52._4_4_,extraout_var_52._8_4_,auStack_e4 + 0x18
                        );
              pUVar13->mPivot = auStack_e4._24_4_;
              pUVar13->mDepth = auStack_e4._28_4_;
              pUVar16 = extraout_r0_20;
              goto LAB_0005a54e;
            }
          }
        }
      }
    }
    else if (pUVar13 != (UISprite *)0x0) {
      pUVar29 = (UnityEngine_Color *)&pUVar13->mMat;
      pvVar33 = (void *)0x0;
      pUVar16 = (UISprite *)(auStack_e4 + 0x10);
      do {
        if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= pvVar33) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Vector2::get_zero(pUVar16,(void *)0x0);
        pvVar33 = (void *)((int)pvVar33 + 1);
        pUVar29->r = (float)auStack_e4._16_4_;
        pUVar29->g = (float)auStack_e4._20_4_;
        pUVar29 = (UnityEngine_Color *)&pUVar29->b;
      } while ((int)pvVar33 < 4);
LAB_0005a54e:
      UVar73 = UIWidget::get_color((UIWidget *)auStack_e4,__this);
      pUVar18 = __this->mPanel;
      pUVar19 = (UIAtlas *)0x0;
      if (pUVar18 != (UIPanel *)0x0) {
        auVar74._4_12_ = UVar73._4_12_;
        auVar74._0_4_ = auStack_e4._12_4_;
        UVar73._0_8_ = auVar74._0_8_;
        UVar73.b = pUVar18->mAlpha;
        pUVar19 = __this->mAtlas;
        pUVar36 = __this;
      }
      if (pUVar18 != (UIPanel *)0x0 && pUVar19 != (UIAtlas *)0x0) {
        c._8_8_ = UVar73._8_8_;
        c._0_8_ = FloatVectorMult(UVar73._0_8_,c._8_8_,2,0x20);
        bVar10 = UIAtlas::get_premultipliedAlpha(pUVar19,method_01);
        if (bVar10) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            c.r = (float)func_0x00e97f1c();
            c.g = (float)extraout_var_53._0_4_;
            c.b = (float)extraout_var_53._4_4_;
            c.a = (float)extraout_var_53._8_4_;
          }
          c = NGUITools::ApplyPMA(auStack_f4,c,(void *)0x0);
        }
        UnityEngine.Color32::op_Implicit(&UStack_f8,c,(void *)0x0);
        puVar32 = PTR_DAT_0127c5d0;
        pvVar33 = (void *)0x0;
        fVar38 = extraout_s4_00;
        fVar149 = extraout_s5_00;
        do {
          pUVar16 = (UISprite *)0x0;
          pvVar28 = (void *)((int)pvVar33 + 1);
          pvVar23 = (void *)0x0;
          do {
            pvVar20 = (void *)(uint)pUVar36->mFillCenter;
            pvVar34 = (void *)((int)pvVar23 + 1);
            pvVar21 = pvVar20;
            if (pvVar20 == (void *)0x0) {
              pvVar21 = pvVar33;
            }
            if ((pvVar20 != (void *)0x0 || pvVar21 != (void *)0x1) || (pUVar16 != (UISprite *)0x8))
            {
              pvVar21 = *(void **)(iVar12 + 0xc);
              if (pvVar21 <= pvVar28) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_54._0_4_;
                c.b = (float)extraout_var_54._4_4_;
                c.a = (float)extraout_var_54._8_4_;
                pvVar21 = *(void **)(iVar12 + 0xc);
                fVar38 = extraout_s4_01;
                fVar149 = extraout_s5_01;
              }
              unaff_d8._0_4_ = (UnityEngine_Material *)pfVar1[(int)pvVar28 * 2];
              if (pvVar21 <= pvVar23) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_55._0_4_;
                c.b = (float)extraout_var_55._4_4_;
                c.a = (float)extraout_var_55._8_4_;
                fVar38 = extraout_s4_02;
                fVar149 = extraout_s5_02;
              }
              pUVar36 = (UISprite *)((int)&pUVar16->klass + iVar12);
              uStack_100 = 0;
              pvStack_104 = (void *)0x0;
              uStack_fc = 0;
              UnityEngine.Vector3::_ctor(c._0_12_,c.a,fVar38,fVar149,&pvStack_104);
              if (verts == (void *)0x0) goto LAB_0005a960;
              BetterList<Vector3>::Add(verts,c._0_12_,pvStack_104);
              pvVar21 = *(void **)(iVar12 + 0xc);
              fVar38 = extraout_s4_03;
              fVar149 = extraout_s5_03;
              if (pvVar21 <= pvVar28) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_56._0_4_;
                c.b = (float)extraout_var_56._4_4_;
                c.a = (float)extraout_var_56._8_4_;
                pvVar21 = *(void **)(iVar12 + 0xc);
                fVar38 = extraout_s4_04;
                fVar149 = extraout_s5_04;
              }
              if (pvVar21 <= pvVar34) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_57._0_4_;
                c.b = (float)extraout_var_57._4_4_;
                c.a = (float)extraout_var_57._8_4_;
                fVar38 = extraout_s4_05;
                fVar149 = extraout_s5_05;
              }
              uStack_10c = 0;
              pvStack_110 = (void *)0x0;
              uStack_108 = 0;
              UnityEngine.Vector3::_ctor(c._0_12_,c.a,fVar38,fVar149,&pvStack_110);
              BetterList<Vector3>::Add(verts,c._0_12_,pvStack_110);
              pvVar21 = *(void **)(iVar12 + 0xc);
              fVar38 = extraout_s4_06;
              fVar149 = extraout_s5_06;
              if (pvVar21 <= pvVar33) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_58._0_4_;
                c.b = (float)extraout_var_58._4_4_;
                c.a = (float)extraout_var_58._8_4_;
                pvVar21 = *(void **)(iVar12 + 0xc);
                fVar38 = extraout_s4_07;
                fVar149 = extraout_s5_07;
              }
              if (pvVar21 <= pvVar34) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_59._0_4_;
                c.b = (float)extraout_var_59._4_4_;
                c.a = (float)extraout_var_59._8_4_;
                fVar38 = extraout_s4_08;
                fVar149 = extraout_s5_08;
              }
              uStack_118 = 0;
              pvStack_11c = (void *)0x0;
              uStack_114 = 0;
              UnityEngine.Vector3::_ctor(c._0_12_,c.a,fVar38,fVar149,&pvStack_11c);
              BetterList<Vector3>::Add(verts,c._0_12_,pvStack_11c);
              pvVar21 = *(void **)(iVar12 + 0xc);
              fVar38 = extraout_s4_09;
              fVar149 = extraout_s5_09;
              if (pvVar21 <= pvVar33) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_60._0_4_;
                c.b = (float)extraout_var_60._4_4_;
                c.a = (float)extraout_var_60._8_4_;
                pvVar21 = *(void **)(iVar12 + 0xc);
                fVar38 = extraout_s4_10;
                fVar149 = extraout_s5_10;
              }
              unaff_d8._0_4_ = (UnityEngine_Material *)pfVar1[(int)pvVar33 * 2];
              if (pvVar21 <= pvVar23) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_61._0_4_;
                c.b = (float)extraout_var_61._4_4_;
                c.a = (float)extraout_var_61._8_4_;
                fVar38 = extraout_s4_11;
                fVar149 = extraout_s5_11;
              }
              uStack_124 = 0;
              pvStack_128 = (void *)0x0;
              uStack_120 = 0;
              UnityEngine.Vector3::_ctor(c._0_12_,c.a,fVar38,fVar149,&pvStack_128);
              BetterList<Vector3>::Add(verts,c._0_12_,pvStack_128);
              if (pUVar13 == (UISprite *)0x0) goto LAB_0005a960;
              pvVar21 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              if (pvVar21 <= pvVar28) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_62._0_4_;
                c.b = (float)extraout_var_62._4_4_;
                c.a = (float)extraout_var_62._8_4_;
                pvVar21 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              }
              unaff_d8._0_4_ = (UnityEngine_Material *)(&(pUVar13->mColor).r)[(int)pvVar33 * 2];
              if (pvVar21 <= pvVar23) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_63._0_4_;
                c.b = (float)extraout_var_63._4_4_;
                c.a = (float)extraout_var_63._8_4_;
              }
              uStack_12c = 0;
              pvStack_130 = (void *)0x0;
              UnityEngine.Vector2::_ctor(c._0_8_,c.b,c.a,&pvStack_130);
              if (uvs == (void *)0x0) goto LAB_0005a960;
              BetterList<Vector2>::Add(uvs,c._0_8_,pvStack_130);
              pvVar21 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              if (pvVar21 <= pvVar28) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_64._0_4_;
                c.b = (float)extraout_var_64._4_4_;
                c.a = (float)extraout_var_64._8_4_;
                pvVar21 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              }
              if (pvVar21 <= pvVar34) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_65._0_4_;
                c.b = (float)extraout_var_65._4_4_;
                c.a = (float)extraout_var_65._8_4_;
              }
              uStack_134 = 0;
              pvStack_138 = (void *)0x0;
              UnityEngine.Vector2::_ctor(c._0_8_,c.b,c.a,&pvStack_138);
              BetterList<Vector2>::Add(uvs,c._0_8_,pvStack_138);
              pvVar21 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              if (pvVar21 <= pvVar33) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_66._0_4_;
                c.b = (float)extraout_var_66._4_4_;
                c.a = (float)extraout_var_66._8_4_;
                pvVar21 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              }
              if (pvVar21 <= pvVar34) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_67._0_4_;
                c.b = (float)extraout_var_67._4_4_;
                c.a = (float)extraout_var_67._8_4_;
              }
              uStack_13c = 0;
              pvStack_140 = (void *)0x0;
              UnityEngine.Vector2::_ctor(c._0_8_,c.b,c.a,&pvStack_140);
              BetterList<Vector2>::Add(uvs,c._0_8_,pvStack_140);
              pvVar21 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              if (pvVar21 <= pvVar33) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_68._0_4_;
                c.b = (float)extraout_var_68._4_4_;
                c.a = (float)extraout_var_68._8_4_;
                pvVar21 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              }
              unaff_d8._0_4_ = (&pUVar13->mMat)[(int)pvVar33 * 2];
              if (pvVar21 <= pvVar23) {
                func_0x00e89b48();
                c.r = (float)func_0x00e89944();
                c.g = (float)extraout_var_69._0_4_;
                c.b = (float)extraout_var_69._4_4_;
                c.a = (float)extraout_var_69._8_4_;
              }
              uStack_144 = 0;
              pvStack_148 = (void *)0x0;
              UnityEngine.Vector2::_ctor(c._0_8_,c.b,c.a,&pvStack_148);
              BetterList<Vector2>::Add(uvs,c._0_8_,pvStack_148);
              pUVar36 = pUVar13;
              if (cols == (void *)0x0) goto LAB_0005a960;
              BetterList<Color32>::Add(cols,UStack_f8,*(void **)puVar32);
              BetterList<Color32>::Add(cols,UStack_f8,*(void **)puVar32);
              BetterList<Color32>::Add(cols,UStack_f8,*(void **)puVar32);
              BetterList<Color32>::Add(cols,UStack_f8,*(void **)puVar32);
              pUVar36 = __this;
              fVar38 = extraout_s4_12;
              fVar149 = extraout_s5_12;
            }
            pUVar16 = (UISprite *)&pUVar16->m_UnityRuntimeReferenceData;
            pvVar23 = pvVar34;
          } while ((int)pvVar34 < 3);
          pvVar33 = pvVar28;
          if (2 < (int)pvVar28) {
            return;
          }
        } while( true );
      }
    }
  }
LAB_0005a960:
  pUVar13 = (UISprite *)func_0x00e899f0();
  __this_22.m_YMin = (float)extraout_var_70._0_4_;
  __this_22.m_Width = (float)extraout_var_70._4_4_;
  __this_22.m_Height = (float)extraout_var_70._8_4_;
  __this_22.m_XMin = extraout_s0_00;
  uStack_1b4 = 0x5a965;
  uStack_210 = unaff_d8;
  uStack_208 = unaff_d9;
  uStack_200 = unaff_d10;
  uStack_1f8 = unaff_d11;
  uStack_1f0 = unaff_d12;
  uStack_1e8 = unaff_d13;
  uStack_1e0 = unaff_d14;
  pfStack_1b8 = afStack_70 + 0x1a;
  if (cRam0141c348 == '\0') {
    uVar11 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar11;
    uVar11 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar11;
    uVar11 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar11;
    iVar12 = func_0x00e8e7f8(0xbd);
    __this_22.m_YMin = (float)extraout_var_71._0_4_;
    __this_22.m_Width = (float)extraout_var_71._4_4_;
    __this_22.m_Height = (float)extraout_var_71._8_4_;
    __this_22.m_XMin = extraout_s0_01;
    *(undefined4 *)PTR_DAT_0127ccc0 = *(undefined4 *)(iVar12 + 0x30);
    cRam0141c348 = '\x01';
  }
  pUVar30 = &pUVar13->mOuterUV;
  __this_23.m_XMin = UnityEngine.Rect::get_xMin(__this_22,pUVar30);
  __this_23.m_YMin = (float)extraout_var_72._0_4_;
  __this_23.m_Width = (float)extraout_var_72._4_4_;
  __this_23.m_Height = (float)extraout_var_72._8_4_;
  uVar159._4_4_ = extraout_r0_21;
  uVar159._0_4_ = extraout_r0_21;
  __this_24.m_XMin = UnityEngine.Rect::get_yMin(__this_23,pUVar30);
  __this_24.m_YMin = (float)extraout_var_73._0_4_;
  __this_24.m_Width = (float)extraout_var_73._4_4_;
  __this_24.m_Height = (float)extraout_var_73._8_4_;
  uVar150._4_4_ = (int)extraout_r0_22;
  uVar150._0_4_ = (UnityEngine_Material *)extraout_r0_22;
  __this_25.m_XMin = UnityEngine.Rect::get_xMax(__this_24,pUVar30);
  __this_25.m_YMin = (float)extraout_var_74._0_4_;
  __this_25.m_Width = (float)extraout_var_74._4_4_;
  __this_25.m_Height = (float)extraout_var_74._8_4_;
  uVar153._4_4_ = extraout_r0_23;
  uVar153._0_4_ = (UnityEngine_Texture *)extraout_r0_23;
  UnityEngine.Rect::get_yMax(__this_25,pUVar30);
  pUVar31 = (UISprite *)PTR_DAT_0127cd18;
  uVar154 = CONCAT44(extraout_r0_24,extraout_r0_24);
  if ((uint)pUVar13->mFillDirection < 2) {
    uVar157 = FloatVectorSub(uVar154,uVar150,2,0x20);
    uVar160 = FloatVectorSub(uVar153,uVar159,2,0x20);
    auVar75._0_4_ = pUVar13->mFillAmount;
    auVar75._4_12_ = extraout_var_75;
    uVar162 = auVar75._0_8_;
    if (pUVar13->mFillDirection == 0) {
      uVar160 = FloatVectorMult(uVar160,uVar162,2,0x20);
      if (pUVar13->mInvert == false) {
        uVar155 = 0;
        uVar157 = 0xbf800000bf800000;
        uVar153 = FloatVectorAdd(uVar159,uVar160,2);
        uVar160 = 0;
      }
      else {
        uVar155 = 0;
        uVar157 = 0xbf800000bf800000;
        uVar159 = FloatVectorSub(uVar153,uVar160,2,0x20);
        uVar160 = FloatVectorSub(0x3f8000003f800000,uVar162,2,0x20);
        uVar162 = 0x3f8000003f800000;
      }
    }
    else {
      uVar157 = FloatVectorMult(uVar157,uVar162,2,0x20);
      if (pUVar13->mInvert == false) {
        uVar154 = FloatVectorAdd(uVar150,uVar157,2);
        uVar162 = FloatVectorSub(0x3f8000003f800000,uVar162,2,0x20);
        uVar160 = 0;
        uVar157 = 0xbf800000bf800000;
        uVar155 = FloatVectorNeg(uVar162,2,2);
        uVar162 = 0x3f8000003f800000;
      }
      else {
        uVar155 = 0;
        uVar150 = FloatVectorSub(uVar154,uVar157,2,0x20);
        uVar157 = FloatVectorNeg(uVar162,2,2);
        uVar160 = 0;
        uVar162 = 0x3f8000003f800000;
      }
    }
  }
  else {
    uVar155 = 0;
    uVar162 = 0x3f8000003f800000;
    uVar157 = 0xbf800000bf800000;
    uVar160 = 0;
  }
  uVar11 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar11);
  xy = (UISprite *)func_0x00e860a0(uVar11,4);
  method_09 = pUVar31->klass;
  func_0x00e87108(method_09);
  x_00 = (UISprite *)func_0x00e860a0(method_09,4);
  auVar76._4_12_ = extraout_var_76;
  auVar76._0_4_ = extraout_s0_02;
  str1 = xy;
  uVar158._0_4_ = pUVar31;
  if (xy != (UISprite *)0x0) {
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      auVar76._0_4_ = func_0x00e89944();
      auVar76._4_12_ = extraout_var_77;
    }
    pUStack_214 = (UnityEngine_Texture *)0x0;
    pUStack_218 = (UnityEngine_Material *)0x0;
    UnityEngine.Vector2::_ctor(auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,auStack_260 + 0x48);
    ppUVar3 = &xy->mMat;
    *ppUVar3 = pUStack_218;
    xy->mTex = pUStack_214;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
      func_0x00e89b48();
      auVar76._0_4_ = func_0x00e89944();
      auVar76._4_12_ = extraout_var_78;
    }
    fStack_21c = 0.0;
    fStack_220 = 0.0;
    UnityEngine.Vector2::_ctor(auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,auStack_260 + 0x40);
    (xy->mColor).r = fStack_220;
    (xy->mColor).g = fStack_21c;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
      func_0x00e89b48();
      auVar76._0_4_ = func_0x00e89944();
      auVar76._4_12_ = extraout_var_79;
    }
    pUStack_224 = (UnityEngine_GameObject *)0x0;
    fStack_228 = 0.0;
    UnityEngine.Vector2::_ctor(auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,auStack_260 + 0x38);
    (xy->mColor).b = fStack_228;
    (xy->mColor).a = (float)pUStack_224;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
      func_0x00e89b48();
      auVar76._0_4_ = func_0x00e89944();
      auVar76._4_12_ = extraout_var_80;
    }
    auStack_260._52_4_ = (UIPanel *)0x0;
    auStack_260._48_4_ = (UnityEngine_Transform *)0x0;
    UnityEngine.Vector2::_ctor(auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,auStack_260 + 0x30);
    xy->mPivot = auStack_260._48_4_;
    xy->mDepth = auStack_260._52_4_;
    method_09 = (UISprite *)0x0;
    str1 = (UISprite *)uVar160;
    uVar158._0_4_ = (UISprite *)uVar157;
    pUVar16 = (UISprite *)uVar155;
    pUVar36 = xy;
    if (x_00 != (UISprite *)0x0) {
      if ((x_00->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        auVar76._0_4_ = func_0x00e89944();
        auVar76._4_12_ = extraout_var_81;
      }
      auStack_260._44_4_ = (UnityEngine_Texture *)0x0;
      auStack_260._40_4_ = (UnityEngine_Material *)0x0;
      UnityEngine.Vector2::_ctor(auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,auStack_260 + 0x28);
      ppUVar4 = &x_00->mMat;
      *ppUVar4 = (UnityEngine_Material *)auStack_260._40_4_;
      x_00->mTex = (UnityEngine_Texture *)auStack_260._44_4_;
      if ((x_00->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
        func_0x00e89b48();
        auVar76._0_4_ = func_0x00e89944();
        auVar76._4_12_ = extraout_var_82;
      }
      auStack_260._36_4_ = 0.0;
      auStack_260._32_4_ = 0.0;
      UnityEngine.Vector2::_ctor(auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,auStack_260 + 0x20);
      (x_00->mColor).r = (float)auStack_260._32_4_;
      (x_00->mColor).g = (float)auStack_260._36_4_;
      if ((x_00->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
        func_0x00e89b48();
        auVar76._0_4_ = func_0x00e89944();
        auVar76._4_12_ = extraout_var_83;
      }
      auStack_260._28_4_ = 0.0;
      auStack_260._24_4_ = 0.0;
      UnityEngine.Vector2::_ctor(auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,auStack_260 + 0x18);
      (x_00->mColor).b = (float)auStack_260._24_4_;
      (x_00->mColor).a = (float)auStack_260._28_4_;
      if ((x_00->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
        func_0x00e89b48();
        auVar76._0_4_ = func_0x00e89944();
        auVar76._4_12_ = extraout_var_84;
      }
      auStack_260._20_4_ = (UnityEngine_Texture *)0x0;
      auStack_260._16_4_ = (UnityEngine_Material *)0x0;
      UnityEngine.Vector2::_ctor(auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,auStack_260 + 0x10);
      x_00->mPivot = auStack_260._16_4_;
      x_00->mDepth = auStack_260._20_4_;
      UVar77 = UIWidget::get_color((UIWidget *)auStack_260,pUVar13);
      pUVar18 = pUVar13->mPanel;
      pUVar19 = (UIAtlas *)0x0;
      if (pUVar18 != (UIPanel *)0x0) {
        auVar78._4_12_ = UVar77._4_12_;
        auVar78._0_4_ = auStack_260._12_4_;
        UVar77._0_8_ = auVar78._0_8_;
        UVar77.b = pUVar18->mAlpha;
        pUVar19 = pUVar13->mAtlas;
        pUStack_358 = x_00;
      }
      method_09 = pUVar13;
      str1 = (UISprite *)uVar159;
      uVar158._0_4_ = x_00;
      pUVar16 = (UISprite *)uVar154;
      if (pUVar18 != (UIPanel *)0x0 && pUVar19 != (UIAtlas *)0x0) {
        c_00._8_8_ = UVar77._8_8_;
        c_00._0_8_ = FloatVectorMult(UVar77._0_8_,c_00._8_8_,2,0x20);
        bVar10 = UIAtlas::get_premultipliedAlpha(pUVar19,method_02);
        pUVar16 = (UISprite *)auStack_260._0_4_;
        if (bVar10) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            c_00.r = (float)func_0x00e97f1c();
            c_00.g = (float)extraout_var_85._0_4_;
            c_00.b = (float)extraout_var_85._4_4_;
            c_00.a = (float)extraout_var_85._8_4_;
          }
          c_00 = NGUITools::ApplyPMA(apUStack_270,c_00,(void *)0x0);
          pUVar16 = apUStack_270[0];
        }
        UnityEngine.Color32::op_Implicit(&UStack_274,c_00,(void *)0x0);
        iVar12 = pUVar13->mFillDirection;
        if (iVar12 == 2) {
          bVar10 = AdjustRadial((UISprite *)(uint)pUVar13->mInvert,xy,pUStack_358,c_00.r,
                                SUB41(pUVar13->mFillAmount,0),(UISprite *)(uint)pUVar13->mInvert);
          if (!bVar10) {
            return;
          }
LAB_0005bcd0:
          method_09 = (UISprite *)PTR_DAT_0127c5d0;
          pUVar16 = (UISprite *)PTR_DAT_0127c5cc;
          pUVar36 = (UISprite *)PTR_DAT_0127c5c8;
          uVar158._0_4_ = (UISprite *)0x0;
          while( true ) {
            v = c_00._0_8_;
            if ((xy->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar158) {
              func_0x00e89b48();
              auVar103._0_4_ = func_0x00e89944();
              auVar103._4_12_ = extraout_var_x00130;
              v = auVar103._0_8_;
            }
            c_00._0_12_ = UnityEngine.Vector2::op_Implicit(apvStack_350,v,(void *)0x0);
            c_00.a = extraout_s3;
            str1 = xy;
            x_00 = xy;
            if (__this_01 == (void *)0x0) break;
            BetterList<Vector3>::Add(__this_01,c_00._0_12_,apvStack_350[0]);
            if ((pUStack_358->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar158) {
              func_0x00e89b48();
              c_00.r = (float)func_0x00e89944();
              c_00.g = (float)extraout_var_x00131._0_4_;
              c_00.b = (float)extraout_var_x00131._4_4_;
              c_00.a = (float)extraout_var_x00131._8_4_;
            }
            if ((__this_02 == (void *)0x0) ||
               (BetterList<Vector2>::Add
                          (__this_02,c_00._0_8_,(&pUStack_358->mMat)[(int)(UISprite *)uVar158 * 2]),
               __this_04 == (void *)0x0)) break;
            BetterList<Color32>::Add(__this_04,UStack_274,method_09->klass);
            uVar158._0_4_ = (UISprite *)((int)&((UISprite *)uVar158)->klass + 1);
            if (3 < (int)(UISprite *)uVar158) {
              return;
            }
          }
        }
        else if (iVar12 == 3) {
          uVar11 = pUVar31->klass;
          func_0x00e87108(uVar11);
          pUVar22 = (UISprite *)func_0x00e860a0(uVar11,4);
          method_09 = pUVar31->klass;
          func_0x00e87108(method_09);
          pvVar33 = (void *)func_0x00e860a0(method_09,4);
          puVar163 = PTR_DAT_0127c5d0;
          puVar32 = PTR_DAT_0127c5c8;
          auVar85._4_12_ = extraout_var_86;
          auVar85._0_4_ = (float)extraout_s0_03;
          uVar159._0_4_ = 0.5;
          uVar159._4_4_ = 0.5;
          uVar150._0_4_ = (UnityEngine_Material *)0x3f800000;
          uVar150._4_4_ = 0x3f800000;
          pUVar35 = (UISprite *)0x0;
          while (str1 = pUVar31, uVar158._0_4_ = pUVar35, x_00 = pUVar22, pUVar22 != (UISprite *)0x0
                ) {
            if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
              func_0x00e89b48();
              auVar85._0_4_ = (float)func_0x00e89944();
              auVar85._4_12_ = extraout_var_87;
            }
            pUStack_278 = (UnityEngine_Texture *)0x0;
            pUStack_27c = (UnityEngine_Material *)0x0;
            UnityEngine.Vector2::_ctor(auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&pUStack_27c);
            pUVar22->mMat = pUStack_27c;
            pUVar22->mTex = pUStack_278;
            if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
              func_0x00e89b48();
              auVar85._0_4_ = (float)func_0x00e89944();
              auVar85._4_12_ = extraout_var_88;
            }
            fStack_280 = 0.0;
            fStack_284 = 0.0;
            UnityEngine.Vector2::_ctor(auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&fStack_284);
            (pUVar22->mColor).r = fStack_284;
            (pUVar22->mColor).g = fStack_280;
            if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
              func_0x00e89b48();
              auVar85._0_4_ = (float)func_0x00e89944();
              auVar85._4_12_ = extraout_var_89;
            }
            fStack_288 = 0.0;
            fStack_28c = 0.0;
            UnityEngine.Vector2::_ctor(auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&fStack_28c);
            (pUVar22->mColor).b = fStack_28c;
            (pUVar22->mColor).a = fStack_288;
            if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
              func_0x00e89b48();
              auVar85._0_4_ = (float)func_0x00e89944();
              auVar85._4_12_ = extraout_var_90;
            }
            iStack_290 = 0;
            fStack_294 = 0.0;
            UnityEngine.Vector2::_ctor(auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&fStack_294);
            pUVar22->mPivot = (int)fStack_294;
            pUVar22->mDepth = iStack_290;
            str1 = (UISprite *)0x0;
            pUVar36 = pUVar13;
            if (pvVar33 == (void *)0x0) break;
            if (*(int *)((int)pvVar33 + 0xc) == 0) {
              func_0x00e89b48();
              auVar85._0_4_ = (float)func_0x00e89944();
              auVar85._4_12_ = extraout_var_91;
            }
            uStack_298 = 0;
            pvStack_29c = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&pvStack_29c);
            ((UISprite *)((int)pvVar33 + 0x10))->klass = pvStack_29c;
            *(undefined4 *)((int)pvVar33 + 0x14) = uStack_298;
            if (*(uint *)((int)pvVar33 + 0xc) < 2) {
              func_0x00e89b48();
              auVar85._0_4_ = (float)func_0x00e89944();
              auVar85._4_12_ = extraout_var_92;
            }
            uStack_2a0 = 0;
            uStack_2a4 = 0;
            UnityEngine.Vector2::_ctor(auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&uStack_2a4);
            *(undefined4 *)((int)pvVar33 + 0x18) = uStack_2a4;
            *(undefined4 *)((int)pvVar33 + 0x1c) = uStack_2a0;
            if (*(uint *)((int)pvVar33 + 0xc) < 3) {
              func_0x00e89b48();
              auVar85._0_4_ = (float)func_0x00e89944();
              auVar85._4_12_ = extraout_var_93;
            }
            uStack_2a8 = 0;
            uStack_2ac = 0;
            UnityEngine.Vector2::_ctor(auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&uStack_2ac);
            *(undefined4 *)((int)pvVar33 + 0x20) = uStack_2ac;
            *(undefined4 *)((int)pvVar33 + 0x24) = uStack_2a8;
            if (*(uint *)((int)pvVar33 + 0xc) < 4) {
              func_0x00e89b48();
              auVar85._0_4_ = (float)func_0x00e89944();
              auVar85._4_12_ = extraout_var_94;
            }
            uStack_2b0 = 0;
            uStack_2b4 = 0;
            UnityEngine.Vector2::_ctor(auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&uStack_2b4);
            auVar41 = auVar85._0_12_;
            *(undefined4 *)((int)pvVar33 + 0x28) = uStack_2b4;
            *(undefined4 *)((int)pvVar33 + 0x2c) = uStack_2b0;
            uVar11 = (undefined4)((ulonglong)uVar157 >> 0x20);
            fVar38 = 0.5;
            fVar149 = 1.0;
            if ((UISprite *)(uint)pUVar13->mInvert == (UISprite *)0x0) {
              if ((int)pUVar35 < 1) {
                pUVar31 = (UISprite *)(1 - (int)pUVar35);
                Rotate((UISprite *)0x0,pUVar22,(int)pUVar31,method_06);
                pUVar16 = extraout_r0_26;
                pvVar23 = extraout_r3_00;
                goto LAB_0005afb2;
              }
LAB_0005afb6:
              bVar10 = pUVar13->mInvert;
              bVar37 = bVar10 == false;
              if (pUVar35 != (UISprite *)0x1) goto LAB_0005afe0;
              fVar39 = fVar149;
              if (bVar10 == false) {
                fVar39 = fVar38;
              }
              uVar153._0_4_ = (UnityEngine_Texture *)fVar39;
              if (bVar10 == false) {
                fVar38 = fVar149;
              }
              uVar157 = CONCAT44(uVar11,fVar38);
            }
            else {
              if (0 < (int)pUVar35) {
                Rotate((UISprite *)(uint)pUVar13->mInvert,pUVar22,(int)pUVar35,method_06);
                pUVar16 = extraout_r0_25;
                pUVar31 = pUVar35;
                pvVar23 = extraout_r3;
LAB_0005afb2:
                Rotate(pUVar16,pvVar33,(int)pUVar31,pvVar23);
                auVar41 = auVar85._0_12_;
                goto LAB_0005afb6;
              }
              bVar37 = false;
LAB_0005afe0:
              uVar157 = CONCAT44(uVar11,0x3f800000);
              if (bVar37) {
                fVar38 = fVar149;
              }
              uVar153._0_4_ = (UnityEngine_Texture *)fVar38;
              if (bVar37) {
                uVar157 = CONCAT44(uVar11,0x3f000000);
              }
            }
            if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
              func_0x00e89b48();
              auVar79._0_4_ = func_0x00e89944();
              auVar79._4_12_ = extraout_var_95;
              auVar41 = auVar79._0_12_;
              if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
                func_0x00e89b48();
                auVar80._0_4_ = func_0x00e89944();
                auVar80._4_12_ = extraout_var_96;
                auVar41 = auVar80._0_12_;
              }
            }
            pvVar23 = (void *)uVar157;
            fVar39 = UnityEngine.Mathf::Lerp
                               ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pvVar23);
            (pUVar22->mColor).g = extraout_r0_27;
            fVar38 = extraout_s1;
            fVar149 = extraout_s2;
            if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
              func_0x00e89b48();
              fVar39 = (float)func_0x00e89944();
              fVar38 = extraout_s1_00;
              fVar149 = extraout_s2_00;
              if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_01;
                fVar149 = extraout_s2_01;
              }
            }
            fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pvVar23);
            (pUVar22->mColor).a = extraout_r0_28;
            fVar38 = extraout_s1_02;
            fVar149 = extraout_s2_02;
            if (*(uint *)((int)pvVar33 + 0xc) < 2) {
              func_0x00e89b48();
              fVar39 = (float)func_0x00e89944();
              fVar38 = extraout_s1_03;
              fVar149 = extraout_s2_03;
              if (*(uint *)((int)pvVar33 + 0xc) < 2) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_04;
                fVar149 = extraout_s2_04;
              }
            }
            fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pvVar23);
            *(undefined4 *)((int)pvVar33 + 0x1c) = extraout_r0_29;
            fVar38 = extraout_s1_05;
            fVar149 = extraout_s2_05;
            if (*(uint *)((int)pvVar33 + 0xc) < 3) {
              func_0x00e89b48();
              fVar39 = (float)func_0x00e89944();
              fVar38 = extraout_s1_06;
              fVar149 = extraout_s2_06;
              if (*(uint *)((int)pvVar33 + 0xc) < 3) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_07;
                fVar149 = extraout_s2_07;
              }
            }
            UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pvVar23);
            *(UISprite **)((int)pvVar33 + 0x24) = __this_00;
            auVar81._0_4_ = pUVar13->mFillAmount;
            auVar81._4_12_ = extraout_var_97;
            uVar158 = FixedToFP(CONCAT44(pUVar35,pUVar35),0,0,0,0x20);
            uVar161 = FloatVectorAdd(auVar81._0_8_,auVar81._0_8_,2);
            method_09 = (UISprite *)(uint)(pUVar35 != (UISprite *)0x1);
            auVar85._8_8_ = extraout_var_97._4_8_;
            auVar85._0_8_ = FloatVectorSub(uVar161,uVar158,2,0x20);
            bVar10 = AdjustRadial(__this_00,pUVar22,pvVar33,(float)auVar85._0_8_,
                                  SUB81(auVar85._0_8_,0),method_09);
            pUVar16 = pUVar35;
            if (bVar10) {
              if (pUVar13->mInvert == false) {
                method_09 = (UISprite *)(uint)(pUVar35 == (UISprite *)0x1);
              }
              if (method_09 == (UISprite *)0x0) {
                x_00 = (UISprite *)0x4;
                method_09 = (UISprite *)&pUVar22->mDepth;
                pUVar36 = (UISprite *)((int)pvVar33 + 0x2c);
                do {
                  auVar41 = auVar85._0_12_;
                  pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar86._0_4_ = func_0x00e89944();
                    auVar86._4_12_ = extraout_var_x00102;
                    auVar41 = auVar86._0_12_;
                    pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  x_00 = (UISprite *)((int)x_00 - 1);
                  pUVar151 = *ppUVar3;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar87._0_4_ = func_0x00e89944();
                    auVar87._4_12_ = extraout_var_x00103;
                    auVar41 = auVar87._0_12_;
                  }
                  if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr <= x_00) {
                    func_0x00e89b48();
                    auVar88._0_4_ = func_0x00e89944();
                    auVar88._4_12_ = extraout_var_x00104;
                    auVar41 = auVar88._0_12_;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar151
                                     );
                  pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_20;
                  fVar149 = extraout_s2_20;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_21;
                    fVar149 = extraout_s2_21;
                  }
                  pUVar152 = xy->mTex;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_22;
                    fVar149 = extraout_s2_22;
                  }
                  if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr <= x_00) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_23;
                    fVar149 = extraout_s2_23;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar152);
                  pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_24;
                  fVar149 = extraout_s2_24;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_25;
                    fVar149 = extraout_s2_25;
                  }
                  pUVar151 = *ppUVar4;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_26;
                    fVar149 = extraout_s2_26;
                  }
                  if (*(uint *)((int)pvVar33 + 0xc) <= x_00) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_27;
                    fVar149 = extraout_s2_27;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar151);
                  pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_28;
                  fVar149 = extraout_s2_28;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_29;
                    fVar149 = extraout_s2_29;
                  }
                  uVar153._0_4_ = pUStack_358->mTex;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_30;
                    fVar149 = extraout_s2_30;
                  }
                  uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),(pUStack_358->mColor).a);
                  if (*(uint *)((int)pvVar33 + 0xc) <= x_00) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_31;
                    fVar149 = extraout_s2_31;
                  }
                  pUVar16 = (UISprite *)0x0;
                  auVar85._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar149,(UnityEngine_Texture *)uVar153);
                  auVar85._4_12_ = extraout_var_x00105;
                  uStack_2d0 = 0;
                  pvStack_2d4 = (void *)0x0;
                  uStack_2cc = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar85._0_12_,extraout_var_x00105._8_4_,y_00,z_00,&pvStack_2d4);
                  str1 = extraout_r0_31;
                  uVar158._0_4_ = extraout_r0_32;
                  if (__this_01 == (void *)0x0) goto LAB_0005bd86;
                  str1 = *(UISprite **)puVar32;
                  BetterList<Vector3>::Add(__this_01,auVar85._0_12_,pvStack_2d4);
                  uStack_2d8 = 0;
                  pvStack_2dc = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&pvStack_2dc);
                  uVar158._0_4_ = extraout_r0_32;
                  if ((__this_02 == (void *)0x0) ||
                     (BetterList<Vector2>::Add(__this_02,auVar85._0_8_,pvStack_2dc), str1 = xy,
                     uVar158._0_4_ = extraout_r0_32, __this_04 == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(__this_04,UStack_274,*(void **)puVar163);
                  method_09 = (UISprite *)((int)&method_09[-1].mScale.y + 1);
                  pUVar36 = (UISprite *)((int)&pUVar36[-1].mScale.y + 1);
                } while (0 < (int)x_00);
              }
              else {
                uVar158._0_4_ = (UISprite *)0x0;
                pUVar16 = (UISprite *)&pUVar22->mMat;
                pUVar36 = (UISprite *)((int)pvVar33 + 0x10);
                do {
                  auVar41 = auVar85._0_12_;
                  pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar82._0_4_ = func_0x00e89944();
                    auVar82._4_12_ = extraout_var_98;
                    auVar41 = auVar82._0_12_;
                    pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  pUVar151 = *ppUVar3;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar83._0_4_ = func_0x00e89944();
                    auVar83._4_12_ = extraout_var_99;
                    auVar41 = auVar83._0_12_;
                  }
                  if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar158) {
                    func_0x00e89b48();
                    auVar84._0_4_ = func_0x00e89944();
                    auVar84._4_12_ = extraout_var_x00100;
                    auVar41 = auVar84._0_12_;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar151
                                     );
                  pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_08;
                  fVar149 = extraout_s2_08;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_09;
                    fVar149 = extraout_s2_09;
                  }
                  pUVar152 = xy->mTex;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_10;
                    fVar149 = extraout_s2_10;
                  }
                  if ((pUVar22->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar158) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_11;
                    fVar149 = extraout_s2_11;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar152);
                  pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_12;
                  fVar149 = extraout_s2_12;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_13;
                    fVar149 = extraout_s2_13;
                  }
                  pUVar151 = *ppUVar4;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_14;
                    fVar149 = extraout_s2_14;
                  }
                  if (*(UISprite **)((int)pvVar33 + 0xc) <= (UISprite *)uVar158) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_15;
                    fVar149 = extraout_s2_15;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar151);
                  pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_16;
                  fVar149 = extraout_s2_16;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_17;
                    fVar149 = extraout_s2_17;
                  }
                  uVar153._0_4_ = pUStack_358->mTex;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_18;
                    fVar149 = extraout_s2_18;
                  }
                  uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),(pUStack_358->mColor).a);
                  if (*(UISprite **)((int)pvVar33 + 0xc) <= (UISprite *)uVar158) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_19;
                    fVar149 = extraout_s2_19;
                  }
                  x_00 = (UISprite *)0x0;
                  auVar85._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar149,(UnityEngine_Texture *)uVar153);
                  auVar85._4_12_ = extraout_var_x00101;
                  uStack_2bc = 0;
                  pvStack_2c0 = (void *)0x0;
                  uStack_2b8 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar85._0_12_,extraout_var_x00101._8_4_,y,z,&pvStack_2c0);
                  method_09 = pUStack_358;
                  str1 = extraout_r0_30;
                  if (__this_01 == (void *)0x0) goto LAB_0005bd86;
                  method_09 = *(UISprite **)puVar32;
                  BetterList<Vector3>::Add(__this_01,auVar85._0_12_,pvStack_2c0);
                  uStack_2c4 = 0;
                  pvStack_2c8 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar85._0_8_,auVar85._8_4_,auVar85._12_4_,&pvStack_2c8);
                  str1 = extraout_r0_30;
                  if ((__this_02 == (void *)0x0) ||
                     (BetterList<Vector2>::Add(__this_02,auVar85._0_8_,pvStack_2c8), str1 = xy,
                     __this_04 == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(__this_04,UStack_274,*(void **)puVar163);
                  uVar158._0_4_ = (UISprite *)((int)&((UISprite *)uVar158)->klass + 1);
                  pUVar16 = (UISprite *)&pUVar16->m_UnityRuntimeReferenceData;
                  pUVar36 = (UISprite *)&pUVar36->m_UnityRuntimeReferenceData;
                } while ((int)(UISprite *)uVar158 < 4);
              }
            }
            pUVar35 = (UISprite *)((int)&pUVar35->klass + 1);
            pUVar31 = xy;
            if (1 < (int)pUVar35) {
              return;
            }
          }
        }
        else {
          if (iVar12 != 4) goto LAB_0005bcd0;
          uVar11 = *(undefined4 *)PTR_DAT_0127cc94;
          func_0x00e87108(uVar11);
          pUVar22 = (UISprite *)func_0x00e860a0(uVar11,0x10);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,(System_Array *)pUVar22,
                     (System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ccc0,(void *)0x0);
          uVar11 = pUVar31->klass;
          func_0x00e87108(uVar11);
          pUVar35 = (UISprite *)func_0x00e860a0(uVar11,4);
          method_09 = pUVar31->klass;
          func_0x00e87108(method_09);
          pvVar33 = (void *)func_0x00e860a0(method_09,4);
          puVar163 = PTR_DAT_0127c5d0;
          puVar32 = PTR_DAT_0127c5c8;
          auVar95._4_12_ = extraout_var_x00106;
          auVar95._0_4_ = (float)extraout_s0_04;
          ppUVar26 = &pUVar35->mMat;
          pUVar27 = (UISprite *)((int)pvVar33 + 0x10);
          uVar159._0_4_ = 4.0;
          uVar159._4_4_ = 4.0;
          offset = (UISprite *)0x0;
          while (str1 = pUVar31, uVar158._0_4_ = offset, pUVar16 = pUVar35, x_00 = pUVar22,
                pUVar35 != (UISprite *)0x0) {
            if (((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g == 0.0) {
              func_0x00e89b48();
              auVar95._0_4_ = (float)func_0x00e89944();
              auVar95._4_12_ = extraout_var_x00107;
            }
            pUStack_2e0 = (UnityEngine_Texture *)0x0;
            pUStack_2e4 = (UnityEngine_Material *)0x0;
            UnityEngine.Vector2::_ctor(auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&pUStack_2e4);
            *ppUVar26 = pUStack_2e4;
            pUVar35->mTex = pUStack_2e0;
            if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g < 2) {
              func_0x00e89b48();
              auVar95._0_4_ = (float)func_0x00e89944();
              auVar95._4_12_ = extraout_var_x00108;
            }
            fStack_2e8 = 0.0;
            fStack_2ec = 0.0;
            UnityEngine.Vector2::_ctor(auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&fStack_2ec);
            (pUVar35->mColor).r = fStack_2ec;
            (pUVar35->mColor).g = fStack_2e8;
            if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g < 3) {
              func_0x00e89b48();
              auVar95._0_4_ = (float)func_0x00e89944();
              auVar95._4_12_ = extraout_var_x00109;
            }
            pUStack_2f0 = (UIPanel *)0x0;
            pUStack_2f4 = (UnityEngine_Transform *)0x0;
            UnityEngine.Vector2::_ctor(auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&pUStack_2f4);
            (pUVar35->mColor).b = (float)pUStack_2f4;
            (pUVar35->mColor).a = (float)pUStack_2f0;
            if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g < 4) {
              func_0x00e89b48();
              auVar95._0_4_ = (float)func_0x00e89944();
              auVar95._4_12_ = extraout_var_x00110;
            }
            pUStack_2f8 = (UnityEngine_GameObject *)0x0;
            fStack_2fc = 0.0;
            UnityEngine.Vector2::_ctor(auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&fStack_2fc);
            pUVar35->mPivot = (int)fStack_2fc;
            pUVar35->mDepth = (int)pUStack_2f8;
            method_09 = (UISprite *)0x0;
            str1 = pUVar13;
            if (pvVar33 == (void *)0x0) break;
            if (*(int *)((int)pvVar33 + 0xc) == 0) {
              func_0x00e89b48();
              auVar95._0_4_ = (float)func_0x00e89944();
              auVar95._4_12_ = extraout_var_x00111;
            }
            uStack_300 = 0;
            pvStack_304 = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&pvStack_304);
            pUVar27->klass = pvStack_304;
            *(undefined4 *)((int)pvVar33 + 0x14) = uStack_300;
            if (*(uint *)((int)pvVar33 + 0xc) < 2) {
              func_0x00e89b48();
              auVar95._0_4_ = (float)func_0x00e89944();
              auVar95._4_12_ = extraout_var_x00112;
            }
            uStack_308 = 0;
            uStack_30c = 0;
            UnityEngine.Vector2::_ctor(auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&uStack_30c);
            *(undefined4 *)((int)pvVar33 + 0x18) = uStack_30c;
            *(undefined4 *)((int)pvVar33 + 0x1c) = uStack_308;
            if (*(uint *)((int)pvVar33 + 0xc) < 3) {
              func_0x00e89b48();
              auVar95._0_4_ = (float)func_0x00e89944();
              auVar95._4_12_ = extraout_var_x00113;
            }
            uStack_310 = 0;
            uStack_314 = 0;
            UnityEngine.Vector2::_ctor(auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&uStack_314);
            *(undefined4 *)((int)pvVar33 + 0x20) = uStack_314;
            *(undefined4 *)((int)pvVar33 + 0x24) = uStack_310;
            if (*(uint *)((int)pvVar33 + 0xc) < 4) {
              func_0x00e89b48();
              auVar95._0_4_ = (float)func_0x00e89944();
              auVar95._4_12_ = extraout_var_x00114;
            }
            uStack_318 = 0;
            uStack_31c = 0;
            UnityEngine.Vector2::_ctor(auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&uStack_31c);
            *(undefined4 *)((int)pvVar33 + 0x28) = uStack_31c;
            *(undefined4 *)((int)pvVar33 + 0x2c) = uStack_318;
            if ((UISprite *)(uint)pUVar13->mInvert == (UISprite *)0x0) {
              if ((int)offset < 3) {
                pUVar16 = (UISprite *)(3 - (int)offset);
                Rotate((UISprite *)0x0,pUVar35,(int)pUVar16,method_07);
                pUVar36 = extraout_r0_34;
                pvVar23 = extraout_r3_02;
                goto LAB_0005b75c;
              }
            }
            else if (0 < (int)offset) {
              Rotate((UISprite *)(uint)pUVar13->mInvert,pUVar35,(int)offset,method_07);
              pUVar36 = extraout_r0_33;
              pUVar16 = offset;
              pvVar23 = extraout_r3_01;
LAB_0005b75c:
              Rotate(pUVar36,pvVar33,(int)pUVar16,pvVar23);
            }
            method_09 = (UISprite *)0x0;
            pUVar16 = pUVar27;
            pUVar36 = (UISprite *)ppUVar26;
            do {
              auVar41 = auVar95._0_12_;
              str1 = offset;
              if (pUVar13->mInvert != false) {
                str1 = (UISprite *)(3 - (int)offset);
              }
              if (pUVar22 == (UISprite *)0x0) goto LAB_0005bd86;
              pvVar23 = (pUVar22->m_UnityRuntimeReferenceData).cachedPtr;
              pvVar28 = (void *)((int)str1 << 2);
              if (pvVar23 <= pvVar28) {
                func_0x00e89b48();
                auVar89._0_4_ = func_0x00e89944();
                auVar89._4_12_ = extraout_var_x00115;
                auVar41 = auVar89._0_12_;
                pvVar23 = (pUVar22->m_UnityRuntimeReferenceData).cachedPtr;
              }
              pUVar151 = (&pUVar22->mMat)[(int)str1 * 4];
              uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),pUVar151);
              if (pvVar23 <= (void *)((uint)pvVar28 | 1)) {
                func_0x00e89b48();
                auVar90._0_4_ = func_0x00e89944();
                auVar90._4_12_ = extraout_var_x00116;
                auVar41 = auVar90._0_12_;
                pvVar23 = (pUVar22->m_UnityRuntimeReferenceData).cachedPtr;
              }
              uVar150._0_4_ = (&pUVar22->mMat)[(int)((uint)pvVar28 | 1)];
              if (pvVar23 <= (void *)((uint)pvVar28 | 2)) {
                func_0x00e89b48();
                auVar91._0_4_ = func_0x00e89944();
                auVar91._4_12_ = extraout_var_x00117;
                auVar41 = auVar91._0_12_;
                pvVar23 = (pUVar22->m_UnityRuntimeReferenceData).cachedPtr;
              }
              uVar158._4_4_ = SUB84(uVar153,4);
              uVar158._0_4_ = (UISprite *)(&pUVar22->mMat)[(int)((uint)pvVar28 | 2)];
              if (pvVar23 <= (void *)((uint)pvVar28 | 3)) {
                func_0x00e89b48();
                auVar92._0_4_ = func_0x00e89944();
                auVar92._4_12_ = extraout_var_x00118;
                auVar41 = auVar92._0_12_;
              }
              pUVar31 = (UISprite *)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g;
              uVar155 = CONCAT44((int)((ulonglong)uVar155 >> 0x20),
                                 (&pUVar22->mMat)[(int)((uint)pvVar28 | 3)]);
              if (pUVar31 <= method_09) {
                func_0x00e89b48();
                auVar93._0_4_ = func_0x00e89944();
                auVar93._4_12_ = extraout_var_x00119;
                auVar41 = auVar93._0_12_;
                pUVar31 = (UISprite *)
                          ((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g;
              }
              if (pUVar31 <= method_09) {
                func_0x00e89b48();
                auVar94._0_4_ = func_0x00e89944();
                auVar94._4_12_ = extraout_var_x00120;
                auVar41 = auVar94._0_12_;
              }
              fVar39 = UnityEngine.Mathf::Lerp
                                 ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar151);
              pUVar36->klass = extraout_r0_35;
              pUVar31 = (UISprite *)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g;
              fVar38 = extraout_s1_32;
              fVar149 = extraout_s2_32;
              if (pUVar31 <= method_09) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                pUVar31 = (UISprite *)
                          ((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g;
                fVar38 = extraout_s1_33;
                fVar149 = extraout_s2_33;
              }
              if (pUVar31 <= method_09) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_34;
                fVar149 = extraout_s2_34;
              }
              fVar39 = UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar149,(UISprite *)uVar158);
              pUVar36->monitor = extraout_r0_36;
              pUVar31 = *(UISprite **)((int)pvVar33 + 0xc);
              fVar38 = extraout_s1_35;
              fVar149 = extraout_s2_35;
              if (pUVar31 <= method_09) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                pUVar31 = *(UISprite **)((int)pvVar33 + 0xc);
                fVar38 = extraout_s1_36;
                fVar149 = extraout_s2_36;
              }
              if (pUVar31 <= method_09) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_37;
                fVar149 = extraout_s2_37;
              }
              fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar151);
              pUVar16->klass = extraout_r0_37;
              pUVar31 = *(UISprite **)((int)pvVar33 + 0xc);
              fVar38 = extraout_s1_38;
              fVar149 = extraout_s2_38;
              if (pUVar31 <= method_09) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                pUVar31 = *(UISprite **)((int)pvVar33 + 0xc);
                fVar38 = extraout_s1_39;
                fVar149 = extraout_s2_39;
              }
              if (pUVar31 <= method_09) {
                func_0x00e89b48();
                fVar39 = (float)func_0x00e89944();
                fVar38 = extraout_s1_40;
                fVar149 = extraout_s2_40;
              }
              auVar95._0_4_ =
                   UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,(UISprite *)uVar158);
              auVar95._4_12_ = extraout_var_x00121;
              method_09 = (UISprite *)((int)&method_09->klass + 1);
              pUVar36 = (UISprite *)&pUVar36->m_UnityRuntimeReferenceData;
              pUVar16->monitor = extraout_r0_38;
              pUVar16 = (UISprite *)&pUVar16->m_UnityRuntimeReferenceData;
              uVar153 = uVar158;
            } while ((int)method_09 < 4);
            auVar96._0_4_ = pUVar13->mFillAmount;
            auVar96._4_12_ = extraout_var_x00121;
            uVar161 = FloatVectorMult(auVar96._0_8_,0x4080000040800000,2,0x20);
            uVar158 = FixedToFP(CONCAT44(offset,offset),0,0,0,0x20);
            method_09 = (UISprite *)((int)offset % 2);
            pUVar31 = (UISprite *)(uint)(method_09 != (UISprite *)0x1);
            auVar95._8_8_ = extraout_var_x00121._4_8_;
            auVar95._0_8_ = FloatVectorSub(uVar161,uVar158,2,0x20);
            bVar10 = AdjustRadial((UISprite *)((int)offset - ((int)offset >> 0x1f) & 0xfffffffe),
                                  pUVar35,pvVar33,(float)auVar95._0_8_,SUB81(auVar95._0_8_,0),
                                  pUVar31);
            if (bVar10) {
              if (pUVar13->mInvert == false) {
                pUVar31 = (UISprite *)(uint)(method_09 == (UISprite *)0x1);
              }
              if (pUVar31 == (UISprite *)0x0) {
                pUVar36 = (UISprite *)0x4;
                uVar158._0_4_ = (UISprite *)((int)pvVar33 + 0x2c);
                x_00 = (UISprite *)&pUVar35->mDepth;
                do {
                  auVar41 = auVar95._0_12_;
                  pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar100._0_4_ = func_0x00e89944();
                    auVar100._4_12_ = extraout_var_x00126;
                    auVar41 = auVar100._0_12_;
                    pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  pUVar36 = (UISprite *)((int)pUVar36 - 1);
                  pUVar151 = *ppUVar3;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar101._0_4_ = func_0x00e89944();
                    auVar101._4_12_ = extraout_var_x00127;
                    auVar41 = auVar101._0_12_;
                  }
                  if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g <=
                      pUVar36) {
                    func_0x00e89b48();
                    auVar102._0_4_ = func_0x00e89944();
                    auVar102._4_12_ = extraout_var_x00128;
                    auVar41 = auVar102._0_12_;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar151
                                     );
                  pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_53;
                  fVar149 = extraout_s2_53;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_54;
                    fVar149 = extraout_s2_54;
                  }
                  pUVar152 = xy->mTex;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_55;
                    fVar149 = extraout_s2_55;
                  }
                  if ((uint)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g <=
                      pUVar36) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_56;
                    fVar149 = extraout_s2_56;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar152);
                  pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_57;
                  fVar149 = extraout_s2_57;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_58;
                    fVar149 = extraout_s2_58;
                  }
                  pUVar151 = *ppUVar4;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_59;
                    fVar149 = extraout_s2_59;
                  }
                  if (*(uint *)((int)pvVar33 + 0xc) <= pUVar36) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_60;
                    fVar149 = extraout_s2_60;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar151);
                  pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_61;
                  fVar149 = extraout_s2_61;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_62;
                    fVar149 = extraout_s2_62;
                  }
                  uVar153._0_4_ = pUStack_358->mTex;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_63;
                    fVar149 = extraout_s2_63;
                  }
                  uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),(pUStack_358->mColor).a);
                  if (*(uint *)((int)pvVar33 + 0xc) <= pUVar36) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_64;
                    fVar149 = extraout_s2_64;
                  }
                  auVar95._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar149,(UnityEngine_Texture *)uVar153);
                  auVar95._4_12_ = extraout_var_x00129;
                  pUVar16 = (UISprite *)0x0;
                  uStack_338 = 0;
                  pvStack_33c = (void *)0x0;
                  uStack_334 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar95._0_12_,extraout_var_x00129._8_4_,y_02,z_02,&pvStack_33c);
                  method_09 = pUStack_358;
                  str1 = extraout_r0_40;
                  if (__this_01 == (void *)0x0) goto LAB_0005bd86;
                  method_09 = *(UISprite **)puVar32;
                  BetterList<Vector3>::Add(__this_01,auVar95._0_12_,pvStack_33c);
                  uStack_340 = 0;
                  pvStack_344 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&pvStack_344);
                  str1 = extraout_r0_40;
                  if ((__this_02 == (void *)0x0) ||
                     (BetterList<Vector2>::Add(__this_02,auVar95._0_8_,pvStack_344),
                     str1 = extraout_r0_40, __this_04 == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(__this_04,UStack_274,*(void **)puVar163);
                  x_00 = (UISprite *)((int)&x_00[-1].mScale.y + 1);
                  uVar158._0_4_ = (UISprite *)((int)&((UISprite *)uVar158)[-1].mScale.y + 1);
                  pUVar31 = extraout_r0_40;
                } while (0 < (int)pUVar36);
              }
              else {
                method_09 = (UISprite *)0x0;
                pUVar16 = pUVar27;
                x_00 = (UISprite *)ppUVar26;
                do {
                  auVar41 = auVar95._0_12_;
                  pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar97._0_4_ = func_0x00e89944();
                    auVar97._4_12_ = extraout_var_x00122;
                    auVar41 = auVar97._0_12_;
                    pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  pUVar151 = *ppUVar3;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar98._0_4_ = func_0x00e89944();
                    auVar98._4_12_ = extraout_var_x00123;
                    auVar41 = auVar98._0_12_;
                  }
                  if ((UISprite *)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g <=
                      method_09) {
                    func_0x00e89b48();
                    auVar99._0_4_ = func_0x00e89944();
                    auVar99._4_12_ = extraout_var_x00124;
                    auVar41 = auVar99._0_12_;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pUVar151
                                     );
                  pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_41;
                  fVar149 = extraout_s2_41;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_42;
                    fVar149 = extraout_s2_42;
                  }
                  pUVar152 = xy->mTex;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_43;
                    fVar149 = extraout_s2_43;
                  }
                  if ((UISprite *)((UnityEngine_Color *)&pUVar35->m_UnityRuntimeReferenceData)->g <=
                      method_09) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_44;
                    fVar149 = extraout_s2_44;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar152);
                  pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_45;
                  fVar149 = extraout_s2_45;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_46;
                    fVar149 = extraout_s2_46;
                  }
                  pUVar151 = *ppUVar4;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_47;
                    fVar149 = extraout_s2_47;
                  }
                  if (*(UISprite **)((int)pvVar33 + 0xc) <= method_09) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_48;
                    fVar149 = extraout_s2_48;
                  }
                  fVar39 = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pUVar151);
                  pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar38 = extraout_s1_49;
                  fVar149 = extraout_s2_49;
                  if (pvVar23 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    pvVar23 = (pUStack_358->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar38 = extraout_s1_50;
                    fVar149 = extraout_s2_50;
                  }
                  uVar153._0_4_ = pUStack_358->mTex;
                  if (pvVar23 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_51;
                    fVar149 = extraout_s2_51;
                  }
                  uVar157 = CONCAT44((int)((ulonglong)uVar157 >> 0x20),(pUStack_358->mColor).a);
                  if (*(UISprite **)((int)pvVar33 + 0xc) <= method_09) {
                    func_0x00e89b48();
                    fVar39 = (float)func_0x00e89944();
                    fVar38 = extraout_s1_52;
                    fVar149 = extraout_s2_52;
                  }
                  auVar95._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar39,fVar38,fVar149,(UnityEngine_Texture *)uVar153);
                  auVar95._4_12_ = extraout_var_x00125;
                  pUVar36 = (UISprite *)0x0;
                  uStack_324 = 0;
                  pvStack_328 = (void *)0x0;
                  uStack_320 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar95._0_12_,extraout_var_x00125._8_4_,y_01,z_01,&pvStack_328);
                  str1 = extraout_r0_39;
                  uVar158._0_4_ = pUStack_358;
                  if (__this_01 == (void *)0x0) goto LAB_0005bd86;
                  uVar158._0_4_ = *(UISprite **)puVar32;
                  BetterList<Vector3>::Add(__this_01,auVar95._0_12_,pvStack_328);
                  uStack_32c = 0;
                  pvStack_330 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar95._0_8_,auVar95._8_4_,auVar95._12_4_,&pvStack_330);
                  str1 = extraout_r0_39;
                  if ((__this_02 == (void *)0x0) ||
                     (BetterList<Vector2>::Add(__this_02,auVar95._0_8_,pvStack_330),
                     str1 = extraout_r0_39, __this_04 == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(__this_04,UStack_274,*(void **)puVar163);
                  method_09 = (UISprite *)((int)&method_09->klass + 1);
                  x_00 = (UISprite *)&x_00->m_UnityRuntimeReferenceData;
                  pUVar16 = (UISprite *)&pUVar16->m_UnityRuntimeReferenceData;
                  pUVar31 = extraout_r0_39;
                } while ((int)method_09 < 4);
              }
            }
            offset = (UISprite *)((int)&offset->klass + 1);
            if (3 < (int)offset) {
              return;
            }
          }
        }
      }
    }
  }
LAB_0005bd86:
  uVar161 = func_0x00e899f0();
  pvVar33 = (void *)((ulonglong)uVar161 >> 0x20);
  pUVar13 = (UISprite *)uVar161;
  uStack_3e4 = 0x5bd8b;
  auStack_49c._92_8_ = uVar159;
  auStack_49c._100_8_ = uVar150;
  auStack_49c._108_8_ = uVar153;
  uStack_428 = uVar154;
  uStack_420 = uVar157;
  uStack_418 = uVar160;
  uStack_410 = uVar155;
  uStack_408 = uVar162;
  pUStack_400 = pUVar16;
  pUStack_3fc = x_00;
  pUStack_3f8 = pUVar36;
  pUStack_3f4 = method_09;
  pUStack_3f0 = str1;
  pUStack_3ec = (UISprite *)uVar158;
  pUStack_3e8 = (UIAtlas *)&pfStack_1b8;
  if (cRam0141c34c == '\0') {
    uVar11 = func_0x00e8e7f8(0x37);
    str1 = (UISprite *)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar11;
    uVar11 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar11;
    uVar11 = func_0x00e8f1d0(0xb3);
    *(undefined4 *)PTR_DAT_0127cd8c = uVar11;
    uVar11 = func_0x00e8f1d0(0xb4);
    cRam0141c34c = '\x01';
    *(undefined4 *)PTR_DAT_0127cd90 = uVar11;
  }
  auStack_49c._72_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_49c._76_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_49c._80_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar32 = auStack_49c + 0x44;
  auStack_49c._64_4_ = 0.0;
  auStack_49c[0x38] = false;
  auStack_49c[0x39] = false;
  auStack_49c._58_2_ = 0;
  auStack_49c._60_4_ = (UnityEngine_GameObject *)0x0;
  auStack_49c._52_4_ = (UIPanel *)0x0;
  auStack_49c._68_4_ = 0.0;
  func_0x00e97d5c(auStack_49c + 0x54,4,pUVar13);
  pUVar151 = (UnityEngine_Material *)(**(code **)auStack_49c._88_4_)(auStack_49c._84_4_);
  pUVar36 = pUVar13;
  pUVar16 = __this_03;
  if (pUVar151 != (UnityEngine_Material *)0x0) {
    x_00 = (UISprite *)UnityEngine.Material::get_mainTexture(pUVar151,(void *)0x0);
    bVar10 = UnityEngine.Object::op_Equality
                       ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0
                       );
    if (bVar10) {
      return;
    }
    auStack_49c._68_4_ = (pUVar13->mInner).m_XMin;
    auStack_49c._72_4_ = (pUVar13->mInner).m_YMin;
    auStack_49c._76_4_ = (pUVar13->mInner).m_Width;
    auStack_49c._80_4_ = (pUVar13->mInner).m_Height;
    if (pUVar13->mAtlas != (UIAtlas *)0x0) {
      iVar12 = UIAtlas::get_coordinates(pUVar13->mAtlas,method_03);
      puVar163 = (undefined *)auStack_49c._76_4_;
      uVar15 = auStack_49c._72_4_;
      uVar11 = auStack_49c._68_4_;
      if (iVar12 == 1) {
        if (x_00 == (UISprite *)0x0) goto LAB_0005c474;
        func_0x00e97d5c(auStack_49c + 0x54,4,x_00);
        (**(code **)auStack_49c._88_4_)(auStack_49c._84_4_);
        func_0x00e97d5c(auStack_49c + 0x54,5,x_00);
        rect.m_XMin = (float)(**(code **)auStack_49c._88_4_)(auStack_49c._84_4_);
        rect.m_YMin = (float)extraout_var_x00132._0_4_;
        rect.m_Width = (float)extraout_var_x00132._4_4_;
        rect.m_Height = (float)extraout_var_x00132._8_4_;
        NGUIMath::ConvertToPixels(auStack_49c + 0x24,rect,0,uVar11,SUB41(uVar15,0),puVar163);
        auStack_49c._68_4_ = auStack_49c._36_4_;
        auStack_49c._72_4_ = auStack_49c._40_4_;
        auStack_49c._76_4_ = auStack_49c._44_4_;
        auStack_49c._80_4_ = auStack_49c._48_4_;
        in_stack_fffffab0 = puVar163;
      }
      pUVar14 = UIWidget::get_cachedTransform((UIWidget *)pUVar13,(void *)0x0);
      str1 = (UISprite *)0x0;
      if (pUVar14 != (UnityEngine_Transform *)0x0) {
        UVar40 = UnityEngine.Transform::get_localScale
                           ((UnityEngine_Transform *)(auStack_49c + 0x18),pUVar14);
        in_stack_fffffab0 = (undefined *)auStack_49c._32_4_;
        UnityEngine.Vector2::op_Implicit(auStack_49c + 0x10,UVar40,(void *)0x0);
        puVar32 = (undefined *)auStack_49c._32_4_;
        if (pUVar13->mAtlas != (UIAtlas *)0x0) {
          __this_26.m_XMin = UIAtlas::get_pixelSize(pUVar13->mAtlas,method_04);
          __this_26.m_YMin = (float)extraout_var_x00133._0_4_;
          __this_26.m_Width = (float)extraout_var_x00133._4_4_;
          __this_26.m_Height = (float)extraout_var_x00133._8_4_;
          puVar32 = auStack_49c + 0x44;
          __this_27.m_XMin = UnityEngine.Rect::get_width(__this_26,puVar32);
          __this_27.m_YMin = (float)extraout_var_x00134._0_4_;
          __this_27.m_Width = (float)extraout_var_x00134._4_4_;
          __this_27.m_Height = (float)extraout_var_x00134._8_4_;
          uVar150._4_4_ = (int)extraout_r0_42;
          uVar150._0_4_ = (UnityEngine_Material *)extraout_r0_42;
          UnityEngine.Rect::get_height(__this_27,puVar32);
          auVar104._0_8_ = extraout_var_x00135._0_8_ << 0x20;
          auVar104._12_4_ = extraout_var_x00135._8_4_;
          auVar104._8_4_ = extraout_r0_42 / (float)auStack_49c._16_4_;
          auVar105._8_8_ = auVar104._8_8_;
          uVar159 = FloatVectorAbsolute(auVar105._8_8_,4);
          auVar105._4_4_ = extraout_r0_43;
          auVar105._0_4_ = extraout_r0_43;
          auVar106._4_12_ = auVar105._4_12_;
          auVar106._0_4_ = extraout_r0_43 / (float)auStack_49c._20_4_;
          uVar159 = FloatVectorMult(CONCAT44(extraout_r0_41,extraout_r0_41),uVar159,2,0x20);
          uVar153._0_4_ = (UnityEngine_Texture *)0x3c23d70a;
          uVar154 = FloatVectorAbsolute(auVar106._0_8_,4);
          __this_28._0_8_ = FloatVectorMult(CONCAT44(extraout_r0_41,extraout_r0_41),uVar154,2,0x20);
          __this_28.m_Width = auVar104._8_4_;
          __this_28.m_Height = (float)auVar104._12_4_;
          str1 = extraout_r0_41;
          auStack_538._0_8_ = __this_28._0_8_;
          if ((float)__this_28._0_8_ < 0.01) {
            obj = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar13,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar5._12_4_ = 0;
              auVar5._0_12_ = extraout_var_x00136;
              __this_28 = (UnityEngine_Rect)(auVar5 << 0x20);
            }
            puVar32 = (undefined *)0x0;
            str1 = (UISprite *)NGUITools::GetHierarchy((void *)0x0,obj,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar6._12_4_ = 0;
              auVar6._0_12_ = extraout_var_x00137;
              __this_28 = (UnityEngine_Rect)(auVar6 << 0x20);
            }
            in_stack_fffffab0 = (undefined *)0x0;
            message = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127cd8c,
                                 (System_String *)str1,*(System_String **)PTR_DAT_0127cd90,
                                 (void *)0x0);
            UnityEngine.Debug::LogWarning((void *)0x0,message,(void *)0x0);
            __this_28.m_XMin = 0.01;
            __this_28.m_YMin = uVar153._4_4_;
            uVar159 = uVar153;
            auStack_538._0_8_ = uVar153;
          }
          UnityEngine.Rect::get_xMin(__this_28,auStack_49c + 0x44);
          if (x_00 != (UISprite *)0x0) {
            uVar150._4_4_ = (int)extraout_r0_44;
            uVar150._0_4_ = (UnityEngine_Material *)extraout_r0_44;
            func_0x00e97d5c(auStack_49c + 0x54,4,x_00);
            uVar11 = (**(code **)auStack_49c._88_4_)(auStack_49c._84_4_);
            __this_29.m_YMin = (float)extraout_var_x00138._0_4_;
            __this_29.m_Width = (float)extraout_var_x00138._4_4_;
            __this_29.m_Height = (float)extraout_var_x00138._8_4_;
            __this_29.m_XMin = extraout_s0_05;
            pUVar36 = (UISprite *)(auStack_49c + 0x44);
            UnityEngine.Rect::get_yMin(__this_29,pUVar36);
            func_0x00e97d5c(auStack_49c + 0x54,5,x_00);
            uVar15 = (**(code **)auStack_49c._88_4_)(auStack_49c._84_4_);
            auVar107._0_8_ = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
            auVar107._12_4_ = x_01;
            auVar107._8_4_ = x_01;
            __this_30._4_12_ = auVar107._4_12_;
            __this_30.m_XMin = extraout_r0_44 / (float)auVar107._0_8_;
            UnityEngine.Vector2::_ctor(__this_30._0_8_,x_01,x_01,auStack_49c + 0x3c);
            UnityEngine.Rect::get_xMax(__this_30,pUVar36);
            func_0x00e97d5c(auStack_49c + 0x54,4,x_00);
            puVar32 = (undefined *)(**(code **)auStack_49c._88_4_)(auStack_49c._84_4_);
            __this_31.m_YMin = (float)extraout_var_x00139._0_4_;
            __this_31.m_Width = (float)extraout_var_x00139._4_4_;
            __this_31.m_Height = (float)extraout_var_x00139._8_4_;
            __this_31.m_XMin = extraout_s0_06;
            UnityEngine.Rect::get_yMax(__this_31,pUVar36);
            func_0x00e97d5c(auStack_49c + 0x54,5,x_00);
            uVar11 = (**(code **)auStack_49c._88_4_)(auStack_49c._84_4_);
            auVar108._8_8_ = FixedToFP(CONCAT44(puVar32,puVar32),0,0,0,0x20);
            FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            auVar108._4_4_ = extraout_r0_45;
            auVar108._0_4_ = extraout_r0_45;
            auVar109._4_12_ = auVar108._4_12_;
            auVar109._0_4_ = (float)extraout_r0_45 / (float)auVar108._8_8_;
            UnityEngine.Vector2::_ctor
                      (auVar109._0_8_,(float)auVar108._8_8_,
                       (float)((ulonglong)auVar108._8_8_ >> 0x20),auStack_49c + 0x34);
            auVar110._4_12_ = auVar109._4_12_;
            auVar110._0_4_ = auStack_49c._56_4_;
            auStack_538._8_8_ = auVar110._0_8_;
            UVar111 = UIWidget::get_color((UIWidget *)auStack_49c,pUVar13);
            pUVar18 = pUVar13->mPanel;
            pUVar19 = (UIAtlas *)0x0;
            if (pUVar18 != (UIPanel *)0x0) {
              auVar112._4_12_ = UVar111._4_12_;
              auVar112._0_4_ = auStack_49c._12_4_;
              UVar111._0_8_ = auVar112._0_8_;
              UVar111.b = pUVar18->mAlpha;
              pUVar19 = pUVar13->mAtlas;
            }
            str1 = pUVar13;
            pUVar16 = extraout_r0_45;
            if (pUVar18 != (UIPanel *)0x0 && pUVar19 != (UIAtlas *)0x0) {
              c_01._8_8_ = UVar111._8_8_;
              c_01._0_8_ = FloatVectorMult(UVar111._0_8_,c_01._8_8_,2,0x20);
              bVar10 = UIAtlas::get_premultipliedAlpha(pUVar19,method_05);
              x_00 = (UISprite *)auStack_49c._0_4_;
              if (bVar10) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  c_01.r = (float)func_0x00e97f1c();
                  c_01.g = (float)extraout_var_x00140._0_4_;
                  c_01.b = (float)extraout_var_x00140._4_4_;
                  c_01.a = (float)extraout_var_x00140._8_4_;
                }
                c_01 = NGUITools::ApplyPMA(apUStack_4ac,c_01,(void *)0x0);
                auStack_49c._8_4_ = pUStack_4a4;
                x_00 = apUStack_4ac[0];
              }
              UnityEngine.Color32::op_Implicit(&UStack_4b0,c_01,(void *)0x0);
              puVar9 = PTR_DAT_0127c5d0;
              puVar8 = PTR_DAT_0127c5cc;
              puVar163 = PTR_DAT_0127c5c8;
              auVar7._8_8_ = 0;
              auVar7._0_8_ = c_01._8_8_;
              auVar113 = auVar7 << 0x40;
              fVar38 = extraout_s4_13;
              fVar149 = extraout_s5_13;
              do {
                auVar122._0_8_ = auVar113._0_8_;
                uVar154 = FloatVectorAdd(auStack_538._0_8_,auVar122._0_8_,2);
                uVar156 = (ulonglong)(uint)auStack_49c._52_4_;
                uVar150 = uVar154;
                if (1.0 < (float)uVar154) {
                  auVar114._12_4_ = (undefined4)((ulonglong)uVar154 >> 0x20);
                  auVar114._8_4_ = auStack_49c._64_4_;
                  auVar114._0_8_ = auVar122._0_8_;
                  uVar162 = FloatVectorSub(0x3f8000003f800000,auVar122._0_8_,2,0x20);
                  uVar153 = FloatVectorSub(CONCAT44(fVar149,auStack_49c._56_4_),auVar114._8_8_,2,
                                           0x20);
                  uVar150 = FloatVectorSub(uVar154,auVar122._0_8_,2,0x20);
                  fVar149 = (float)((ulonglong)uVar150 >> 0x20);
                  uVar153 = FloatVectorMult(uVar162,uVar153,2,0x20);
                  fVar38 = (float)uVar153 / (float)uVar150;
                  auStack_538._8_8_ = FloatVectorAdd(auVar114._8_8_,CONCAT44(fVar149,fVar38),2);
                  uVar150 = 0x3f8000003f800000;
                }
                auVar122._8_8_ = uVar150;
                uVar153._0_4_ = (UnityEngine_Texture *)0x0;
                uVar153._4_4_ = 0.0;
                FloatVectorSub(0x3f8000003f800000,auStack_538._8_8_,2,0x20);
                FloatVectorNeg(uVar150,2,2);
                uVar150 = FloatVectorNeg(auVar122._0_8_,2,2);
                pUVar36 = (UISprite *)auStack_49c._8_4_;
                do {
                  pUVar16 = (UISprite *)0x0;
                  uVar162 = FloatVectorAdd(uVar159,uVar153,2);
                  auVar115._4_12_ = auVar122._4_12_;
                  fVar39 = (float)uVar162;
                  auVar115._0_4_ = fVar39;
                  if (1.0 < fVar39) {
                    auVar116._4_12_ = auVar115._4_12_;
                    auVar116._0_4_ = auStack_49c._60_4_;
                    uVar155 = FloatVectorSub(0x3f8000003f800000,uVar153,2,0x20);
                    auVar117._12_4_ = auVar122._12_4_;
                    auVar117._0_8_ = auVar116._0_8_;
                    auVar117._8_4_ = auStack_49c._52_4_;
                    uVar157 = FloatVectorSub(auVar117._8_8_,auVar117._0_8_,2,0x20);
                    uVar160 = FloatVectorSub(uVar162,uVar153,2,0x20);
                    uVar157 = FloatVectorMult(uVar155,uVar157,2,0x20);
                    fVar38 = (float)uVar157;
                    fVar149 = (float)((ulonglong)uVar157 >> 0x20);
                    auVar118._12_4_ = (undefined4)((ulonglong)uVar160 >> 0x20);
                    auVar118._8_4_ = fVar38 / (float)uVar160;
                    auVar118._0_8_ = auVar117._0_8_;
                    uVar156 = FloatVectorAdd(auVar117._0_8_,auVar118._8_8_,2);
                    auVar115._4_12_ = auVar118._4_12_;
                    auVar115._0_4_ = 0x3f800000;
                  }
                  uStack_4b8 = 0;
                  pvStack_4bc = (void *)0x0;
                  uStack_4b4 = 0;
                  in_stack_fffffab0 = (undefined *)0x0;
                  UnityEngine.Vector3::_ctor
                            (auVar115._0_12_,auVar115._12_4_,fVar38,fVar149,&pvStack_4bc);
                  str1 = (UISprite *)0x0;
                  puVar32 = (undefined *)uVar150;
                  if (pvVar33 == (void *)0x0) goto LAB_0005c474;
                  BetterList<Vector3>::Add(pvVar33,auVar115._0_12_,pvStack_4bc);
                  pUVar36 = (UISprite *)0x0;
                  uStack_4c4 = 0;
                  pvStack_4c8 = (void *)0x0;
                  uStack_4c0 = 0;
                  UnityEngine.Vector3::_ctor(auVar115._0_12_,auVar115._12_4_,y_03,z_03,&pvStack_4c8)
                  ;
                  BetterList<Vector3>::Add(pvVar33,auVar115._0_12_,pvStack_4c8);
                  uStack_4d0 = 0;
                  pvStack_4d4 = (void *)0x0;
                  pUVar16 = (UISprite *)0x0;
                  uStack_4cc = 0;
                  UnityEngine.Vector3::_ctor(auVar115._0_12_,auVar115._12_4_,y_04,z_04,&pvStack_4d4)
                  ;
                  BetterList<Vector3>::Add(pvVar33,auVar115._0_12_,pvStack_4d4);
                  uStack_4dc = 0;
                  pvStack_4e0 = (void *)0x0;
                  uStack_4d8 = 0;
                  UnityEngine.Vector3::_ctor(auVar115._0_12_,auVar115._12_4_,y_05,z_05,&pvStack_4e0)
                  ;
                  in_stack_fffffab0 = *(undefined **)puVar163;
                  BetterList<Vector3>::Add(pvVar33,auVar115._0_12_,pvStack_4e0);
                  auVar119._4_12_ = auVar115._4_12_;
                  auVar119._0_4_ = auStack_49c._64_4_;
                  str1 = (UISprite *)uVar156;
                  auVar120._8_8_ = auVar115._8_8_;
                  auVar120._0_8_ =
                       (UnityEngine_Vector2)FloatVectorSub(0x3f8000003f800000,auVar119._0_8_,2,0x20)
                  ;
                  uStack_4e4 = 0;
                  pvStack_4e8 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar120._0_8_,auVar115._8_4_,auVar115._12_4_,&pvStack_4e8);
                  puVar32 = puVar163;
                  x_00 = __this_03;
                  if (__this_03 == (UISprite *)0x0) goto LAB_0005c474;
                  BetterList<Vector2>::Add(__this_03,auVar120._0_8_,pvStack_4e8);
                  uStack_4ec = 0;
                  pvStack_4f0 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar120._0_8_,auVar120._8_4_,auVar120._12_4_,&pvStack_4f0);
                  BetterList<Vector2>::Add(__this_03,auVar120._0_8_,pvStack_4f0);
                  uStack_4f4 = 0;
                  pvStack_4f8 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar120._0_8_,auVar120._8_4_,auVar120._12_4_,&pvStack_4f8);
                  BetterList<Vector2>::Add(__this_03,auVar120._0_8_,pvStack_4f8);
                  auVar121._4_12_ = auVar120._4_12_;
                  auVar121._0_4_ = auStack_49c._64_4_;
                  auVar122._8_8_ = auVar120._8_8_;
                  auVar122._0_8_ =
                       (UnityEngine_Vector2)FloatVectorSub(0x3f8000003f800000,auVar121._0_8_,2,0x20)
                  ;
                  uStack_4fc = 0;
                  pvStack_500 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar122._0_8_,auVar120._8_4_,auVar120._12_4_,&pvStack_500);
                  BetterList<Vector2>::Add(__this_03,auVar122._0_8_,pvStack_500);
                  str1 = (UISprite *)0x0;
                  puVar32 = puVar8;
                  if (__this_05 == (void *)0x0) goto LAB_0005c474;
                  BetterList<Color32>::Add(__this_05,UStack_4b0,*(void **)puVar9);
                  BetterList<Color32>::Add(__this_05,UStack_4b0,*(void **)puVar9);
                  BetterList<Color32>::Add(__this_05,UStack_4b0,*(void **)puVar9);
                  BetterList<Color32>::Add(__this_05,UStack_4b0,*(void **)puVar9);
                  pUVar36 = (UISprite *)puVar9;
                  fVar38 = extraout_s4_14;
                  fVar149 = extraout_s5_14;
                  uVar153 = uVar162;
                } while (fVar39 < 1.0);
                auVar113._8_8_ = auVar122._8_8_;
                auVar113._0_8_ = uVar154;
                auStack_49c._8_4_ = puVar9;
                if (1.0 <= (float)uVar154) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_0005c474:
  func_0x00e899f0();
  uStackY_554 = 0x5c479;
  if (method_08 < 0.001) {
    return;
  }
  if ((0.999 < method_08) && (in_stack_fffffab0 != (undefined *)0x1)) {
    return;
  }
  UStackY_590._0_8_ = uVar159;
  unique0x10002b2d = uVar150;
  UStackY_580._0_8_ = uVar153;
  pUStackY_56c = pUVar16;
  pUStackY_568 = x_00;
  puStackY_564 = puVar32;
  pUStackY_560 = str1;
  pUStackY_55c = pUVar36;
  ppUStackY_558 = &pUStack_3e8;
  UnityEngine.Mathf::Clamp01((void *)0x0,method_08,(void *)method_08);
  auVar123._4_12_ = extraout_var_x00141;
  auVar123._0_4_ = 0x3fc90fdb;
  uVar159 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_46,extraout_r0_46),2,0x20);
  uVar159 = FloatVectorMult(uVar159,auVar123._0_8_,2,0x20);
  uVar11 = (undefined4)uVar159;
  puVar24 = (undefined4 *)func_0x00e0c250(uVar11);
  fVar38 = (float)func_0x00e0c258(uVar11);
  auVar124._0_8_ = CONCAT44(fVar38,fVar38);
  auVar124._8_8_ = CONCAT44(puVar24,puVar24);
  auVar41 = auVar124._0_12_;
  if ((float)puVar24 <= fVar38) {
    uVar159 = 0x3f8000003f800000;
    if (fVar38 <= (float)puVar24) {
      uVar150 = uVar159;
    }
    else {
      auVar129._4_12_ = auVar124._4_12_;
      auVar129._0_4_ = 1.0 / fVar38;
      auVar41 = auVar129._0_12_;
      uVar150 = FloatVectorMult(auVar124._8_8_,auVar129._0_8_,2,0x20);
      if (in_stack_fffffab0 == (undefined *)0x1) {
        if (extraout_r1 == 0) goto LAB_0005c8b2;
        uVar17 = *(uint *)(extraout_r1 + 0xc);
        if (uVar17 == 0) {
          func_0x00e89b48();
          auVar130._0_4_ = func_0x00e89944();
          auVar130._4_12_ = extraout_var_x00145;
          auVar41 = auVar130._0_12_;
          uVar17 = *(uint *)(extraout_r1 + 0xc);
        }
        if (uVar17 < 3) {
          func_0x00e89b48();
          auVar131._0_4_ = func_0x00e89944();
          auVar131._4_12_ = extraout_var_x00146;
          auVar41 = auVar131._0_12_;
          pvVar33 = *(void **)(extraout_r1 + 0x20);
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            auVar132._0_4_ = func_0x00e89944();
            auVar132._4_12_ = extraout_var_x00147;
            auVar41 = auVar132._0_12_;
          }
        }
        else {
          pvVar33 = *(void **)(extraout_r1 + 0x20);
        }
        puVar24 = (undefined4 *)(extraout_r1 + 0x10);
        uVar11 = (undefined4)uVar150;
        uStackY_5a0 = 0;
        fVar39 = UnityEngine.Mathf::Lerp
                           ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pvVar33);
        *puVar24 = extraout_r0_49;
        fVar38 = extraout_s1_71;
        fVar149 = extraout_s2_71;
        if (*(uint *)(extraout_r1 + 0xc) < 2) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          fVar38 = extraout_s1_72;
          fVar149 = extraout_s2_72;
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            fVar39 = (float)func_0x00e89944();
            fVar38 = extraout_s1_73;
            fVar149 = extraout_s2_73;
          }
        }
        *(undefined4 *)(extraout_r1 + 0x18) = *puVar24;
        if (extraout_r2 == 0) goto LAB_0005c8b2;
        uVar17 = *(uint *)(extraout_r2 + 0xc);
        if (uVar17 == 0) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          uVar17 = *(uint *)(extraout_r2 + 0xc);
          fVar38 = extraout_s1_74;
          fVar149 = extraout_s2_74;
        }
        if (uVar17 < 3) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          pvVar33 = *(void **)(extraout_r2 + 0x20);
          fVar38 = extraout_s1_75;
          fVar149 = extraout_s2_75;
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            fVar39 = (float)func_0x00e89944();
            fVar38 = extraout_s1_76;
            fVar149 = extraout_s2_76;
          }
        }
        else {
          pvVar33 = *(void **)(extraout_r2 + 0x20);
        }
        puVar24 = (undefined4 *)(extraout_r2 + 0x10);
        uStackY_5a0 = 0;
        auVar136._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pvVar33);
        auVar136._4_12_ = extraout_var_x00151;
        auVar41 = auVar136._0_12_;
        *puVar24 = extraout_r0_50;
        if (*(uint *)(extraout_r2 + 0xc) < 2) {
          func_0x00e89b48();
          auVar137._0_4_ = func_0x00e89944();
          auVar137._4_12_ = extraout_var_x00152;
          auVar41 = auVar137._0_12_;
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            auVar138._0_4_ = func_0x00e89944();
            auVar138._4_12_ = extraout_var_x00153;
            auVar41 = auVar138._0_12_;
          }
        }
        uVar159 = 0x3f8000003f800000;
        *(undefined4 *)(extraout_r2 + 0x18) = *puVar24;
      }
    }
  }
  else {
    uVar150 = 0x3f8000003f800000;
    auVar41._8_4_ = 1.0 / (float)puVar24;
    auVar41._0_8_ = auVar124._0_8_;
    auVar125._12_4_ = puVar24;
    auVar125._0_12_ = auVar41;
    uVar159 = FloatVectorMult(auVar124._0_8_,auVar125._8_8_,2,0x20);
    if (in_stack_fffffab0 == (undefined *)0x0) {
      if (extraout_r1 == 0) goto LAB_0005c8b2;
      uVar17 = *(uint *)(extraout_r1 + 0xc);
      if (uVar17 == 0) {
        func_0x00e89b48();
        auVar126._0_4_ = func_0x00e89944();
        auVar126._4_12_ = extraout_var_x00142;
        auVar41 = auVar126._0_12_;
        uVar17 = *(uint *)(extraout_r1 + 0xc);
      }
      if (uVar17 < 3) {
        func_0x00e89b48();
        auVar127._0_4_ = func_0x00e89944();
        auVar127._4_12_ = extraout_var_x00143;
        auVar41 = auVar127._0_12_;
        uVar150 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          auVar128._0_4_ = func_0x00e89944();
          auVar128._4_12_ = extraout_var_x00144;
          auVar41 = auVar128._0_12_;
        }
      }
      else {
        uVar150 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
      }
      uVar11 = (undefined4)uVar159;
      uStackY_5a0 = 0;
      fVar39 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,(void *)uVar150);
      *(undefined4 *)(extraout_r1 + 0x14) = extraout_r0_47;
      fVar38 = extraout_s1_65;
      fVar149 = extraout_s2_65;
      if (*(uint *)(extraout_r1 + 0xc) < 4) {
        func_0x00e89b48();
        fVar39 = (float)func_0x00e89944();
        fVar38 = extraout_s1_66;
        fVar149 = extraout_s2_66;
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          fVar38 = extraout_s1_67;
          fVar149 = extraout_s2_67;
        }
      }
      *(undefined4 *)(extraout_r1 + 0x2c) = *(undefined4 *)(extraout_r1 + 0x14);
      if (extraout_r2 == 0) goto LAB_0005c8b2;
      uVar17 = *(uint *)(extraout_r2 + 0xc);
      if (uVar17 == 0) {
        func_0x00e89b48();
        fVar39 = (float)func_0x00e89944();
        uVar17 = *(uint *)(extraout_r2 + 0xc);
        fVar38 = extraout_s1_68;
        fVar149 = extraout_s2_68;
      }
      if (uVar17 < 3) {
        func_0x00e89b48();
        fVar39 = (float)func_0x00e89944();
        pvVar33 = *(void **)(extraout_r2 + 0x24);
        fVar38 = extraout_s1_69;
        fVar149 = extraout_s2_69;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          fVar39 = (float)func_0x00e89944();
          fVar38 = extraout_s1_70;
          fVar149 = extraout_s2_70;
        }
      }
      else {
        pvVar33 = *(void **)(extraout_r2 + 0x24);
      }
      uStackY_5a0 = 0;
      auVar133._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar39,fVar38,fVar149,pvVar33);
      auVar133._4_12_ = extraout_var_x00148;
      auVar41 = auVar133._0_12_;
      *(undefined4 *)(extraout_r2 + 0x14) = extraout_r0_48;
      if (*(uint *)(extraout_r2 + 0xc) < 4) {
        func_0x00e89b48();
        auVar134._0_4_ = func_0x00e89944();
        auVar134._4_12_ = extraout_var_x00149;
        auVar41 = auVar134._0_12_;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          auVar135._0_4_ = func_0x00e89944();
          auVar135._4_12_ = extraout_var_x00150;
          auVar41 = auVar135._0_12_;
        }
      }
      *(undefined4 *)(extraout_r2 + 0x2c) = *(undefined4 *)(extraout_r2 + 0x14);
      uVar150 = 0x3f8000003f800000;
    }
  }
  if (extraout_r1 == 0) goto LAB_0005c8b2;
  if (in_stack_fffffab0 == (undefined *)0x1) {
    if (*(uint *)(extraout_r1 + 0xc) < 2) {
      func_0x00e89b48();
      auVar139._0_4_ = func_0x00e89944();
      auVar139._4_12_ = extraout_var_x00154;
      auVar41 = auVar139._0_12_;
    }
    uVar11 = (undefined4)((ulonglong)uVar150 >> 0x20);
    if (*(uint *)(extraout_r1 + 0xc) < 3) {
      func_0x00e89b48();
      auVar140._0_4_ = func_0x00e89944();
      auVar140._4_12_ = extraout_var_x00155;
      auVar41 = auVar140._0_12_;
      uVar150 = CONCAT44(uVar11,*(undefined4 *)(extraout_r1 + 0x24));
      if (*(int *)(extraout_r1 + 0xc) == 0) {
        func_0x00e89b48();
        auVar141._0_4_ = func_0x00e89944();
        auVar141._4_12_ = extraout_var_x00156;
        auVar41 = auVar141._0_12_;
      }
    }
    else {
      uVar150 = CONCAT44(uVar11,*(undefined4 *)(extraout_r1 + 0x24));
    }
    uVar11 = (undefined4)uVar159;
    uStackY_5a0 = 0;
    fVar38 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,(void *)uVar150);
    *(undefined4 *)(extraout_r1 + 0x1c) = extraout_r0_53;
    if (extraout_r2 != 0) {
      uVar17 = *(uint *)(extraout_r2 + 0xc);
      fVar149 = extraout_s1_81;
      fVar39 = extraout_s2_81;
      if (uVar17 < 2) {
        func_0x00e89b48();
        fVar38 = (float)func_0x00e89944();
        uVar17 = *(uint *)(extraout_r2 + 0xc);
        fVar149 = extraout_s1_82;
        fVar39 = extraout_s2_82;
      }
      if (uVar17 < 3) {
        func_0x00e89b48();
        fVar38 = (float)func_0x00e89944();
        pvVar33 = *(void **)(extraout_r2 + 0x24);
        fVar149 = extraout_s1_83;
        fVar39 = extraout_s2_83;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          fVar38 = (float)func_0x00e89944();
          fVar149 = extraout_s1_84;
          fVar39 = extraout_s2_84;
        }
      }
      else {
        pvVar33 = *(void **)(extraout_r2 + 0x24);
      }
      uStackY_5a0 = 0;
      UnityEngine.Mathf::Lerp((void *)0x0,fVar38,fVar149,fVar39,pvVar33);
      *(undefined4 *)(extraout_r2 + 0x1c) = extraout_r0_54;
      return;
    }
    goto LAB_0005c8b2;
  }
  if (*(uint *)(extraout_r1 + 0xc) < 4) {
    func_0x00e89b48();
    auVar142._0_4_ = func_0x00e89944();
    auVar142._4_12_ = extraout_var_x00157;
    auVar41 = auVar142._0_12_;
    if (2 < *(uint *)(extraout_r1 + 0xc)) goto LAB_0005c79c;
    func_0x00e89b48();
    auVar143._0_4_ = func_0x00e89944();
    auVar143._4_12_ = extraout_var_x00158;
    auVar41 = auVar143._0_12_;
    pvVar33 = *(void **)(extraout_r1 + 0x20);
    if (*(int *)(extraout_r1 + 0xc) == 0) {
      func_0x00e89b48();
      auVar144._0_4_ = func_0x00e89944();
      auVar144._4_12_ = extraout_var_x00159;
      auVar41 = auVar144._0_12_;
    }
  }
  else {
LAB_0005c79c:
    pvVar33 = *(void **)(extraout_r1 + 0x20);
  }
  puVar24 = (undefined4 *)(extraout_r1 + 0x10);
  uVar11 = (undefined4)uVar150;
  uStackY_5a0 = 0;
  fVar38 = UnityEngine.Mathf::Lerp((void *)0x0,auVar41._0_4_,auVar41._4_4_,auVar41._8_4_,pvVar33);
  *(undefined4 *)(extraout_r1 + 0x28) = extraout_r0_51;
  if (extraout_r2 == 0) {
LAB_0005c8b2:
    auVar146._0_4_ = func_0x00e899f0();
    auVar146._4_12_ = extraout_var_x00160;
    uStackY_5a4 = 0x5c8b7;
    uStackY_5c4 = 0;
    uStackY_5c8 = 0;
    if (0 < extraout_r2_00) {
      iVar12 = 0;
      uStackY_5c0 = uVar150;
      puStackY_5b4 = puVar24;
      iStackY_5b0 = extraout_r1;
      uStackY_5ac = uVar11;
      pppUStackY_5a8 = &ppUStackY_558;
      do {
        if (extraout_r1_00 == 0) {
          iVar12 = func_0x00e899f0();
          if (cRam0141c350 == '\0') {
            uVar11 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar11;
            uVar11 = func_0x00e8e7f8(0x54);
            *(undefined4 *)PTR_DAT_0127c784 = uVar11;
            uVar11 = func_0x00e8e864(0x8000007c);
            cRam0141c350 = '\x01';
            *(undefined4 *)PTR_DAT_0127c770 = uVar11;
          }
          puVar32 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar12 + 0x10) = 0x1e;
          iVar25 = *(int *)puVar32;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar25 = *(int *)puVar32;
          }
          puVar32 = PTR_DAT_0127c784;
          *(undefined4 *)(iVar12 + 0x14) = **(undefined4 **)(iVar25 + 0x50);
          *(undefined1 *)(iVar12 + 0x18) = 1;
          *(undefined1 *)(iVar12 + 0x28) = 1;
          pvVar33 = (void *)func_0x00e919f4(*(undefined4 *)puVar32);
          System.Collections.Generic.List<Cookie>::_ctor(pvVar33,*(void **)PTR_DAT_0127c770);
          *(void **)(iVar12 + 0x2c) = pvVar33;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar12);
          return;
        }
        if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
          func_0x00e89b48();
          auVar146._0_4_ = func_0x00e89944();
          auVar146._4_12_ = extraout_var_x00162;
          if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
            func_0x00e89b48();
            auVar146._0_4_ = func_0x00e89944();
            auVar146._4_12_ = extraout_var_x00163;
          }
        }
        UnityEngine.Vector2::_ctor(auVar146._0_8_,auVar146._8_4_,auVar146._12_4_,&uStackY_5c8);
        uVar17 = *(uint *)(extraout_r1_00 + 0xc);
        if (uVar17 < 4) {
          func_0x00e89b48();
          auVar146._0_4_ = func_0x00e89944();
          auVar146._4_12_ = extraout_var_x00164;
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar17 < 3) {
            func_0x00e89b48();
            auVar146._0_4_ = func_0x00e89944();
            auVar146._4_12_ = extraout_var_x00165;
            uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          }
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
          if (3 < uVar17) goto LAB_0005c98e;
          func_0x00e89b48();
          auVar146._0_4_ = func_0x00e89944();
          auVar146._4_12_ = extraout_var_x00166;
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          if (2 < uVar17) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          auVar145._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x20);
          auVar145._4_12_ = extraout_var_x00167;
          *(undefined4 *)(extraout_r1_00 + 0x2c) = auVar145._0_4_;
          auVar146._0_8_ = auVar145._0_8_;
          auVar146._8_8_ = extraout_var_x00167._4_8_;
          if (uVar17 < 3) {
            func_0x00e89b48();
            auVar146._0_4_ = func_0x00e89944();
            auVar146._4_12_ = extraout_var_x00168;
            uVar17 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar17 < 2) {
              func_0x00e89b48();
              auVar146._0_4_ = func_0x00e89944();
              auVar146._4_12_ = extraout_var_x00169;
              uVar17 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c992;
          }
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
LAB_0005c9e4:
          *(undefined4 *)(extraout_r1_00 + 0x24) = *(undefined4 *)(extraout_r1_00 + 0x18);
LAB_0005c9e8:
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
          if (1 < uVar17) goto LAB_0005c9fc;
          func_0x00e89b48();
          auVar146._0_4_ = func_0x00e89944();
          auVar146._4_12_ = extraout_var_x00174;
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar17 != 0) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          auVar148._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x10);
          auVar148._4_12_ = extraout_var_x00176;
          *(undefined4 *)(extraout_r1_00 + 0x1c) = auVar148._0_4_;
          auVar146._0_8_ = auVar148._0_8_;
          auVar146._8_8_ = extraout_var_x00176._4_8_;
          if (*(int *)(extraout_r1_00 + 0xc) == 0) {
            func_0x00e89b48();
            auVar146._0_4_ = func_0x00e89944();
            auVar146._4_12_ = extraout_var_x00161;
            uVar17 = *(uint *)(extraout_r1_00 + 0xc);
            goto LAB_0005ca00;
          }
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStackY_5c4;
        }
        else {
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
LAB_0005c98e:
          *(undefined4 *)(extraout_r1_00 + 0x2c) = *(undefined4 *)(extraout_r1_00 + 0x20);
LAB_0005c992:
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
          if (2 < uVar17) goto LAB_0005c9e4;
          func_0x00e89b48();
          auVar146._0_4_ = func_0x00e89944();
          auVar146._4_12_ = extraout_var_x00170;
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          if (1 < uVar17) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          auVar147._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x18);
          auVar147._4_12_ = extraout_var_x00171;
          *(undefined4 *)(extraout_r1_00 + 0x24) = auVar147._0_4_;
          auVar146._0_8_ = auVar147._0_8_;
          auVar146._8_8_ = extraout_var_x00171._4_8_;
          if (uVar17 < 2) {
            func_0x00e89b48();
            auVar146._0_4_ = func_0x00e89944();
            auVar146._4_12_ = extraout_var_x00172;
            uVar17 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar17 == 0) {
              func_0x00e89b48();
              auVar146._0_4_ = func_0x00e89944();
              auVar146._4_12_ = extraout_var_x00173;
              uVar17 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c9e8;
          }
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
LAB_0005c9fc:
          *(undefined4 *)(extraout_r1_00 + 0x1c) = *(undefined4 *)(extraout_r1_00 + 0x10);
LAB_0005ca00:
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStackY_5c4;
          if (uVar17 == 0) {
            func_0x00e89b48();
            auVar146._0_4_ = func_0x00e89944();
            auVar146._4_12_ = extraout_var_x00175;
          }
        }
        iVar12 = iVar12 + 1;
        *(undefined4 *)(extraout_r1_00 + 0x14) = uStackY_5c8;
      } while (iVar12 < extraout_r2_00);
    }
    return;
  }
  fVar149 = extraout_s1_77;
  fVar39 = extraout_s2_77;
  if (*(uint *)(extraout_r2 + 0xc) < 4) {
    func_0x00e89b48();
    fVar38 = (float)func_0x00e89944();
    fVar149 = extraout_s1_78;
    fVar39 = extraout_s2_78;
    if (*(uint *)(extraout_r2 + 0xc) < 3) {
      func_0x00e89b48();
      fVar38 = (float)func_0x00e89944();
      pvVar33 = *(void **)(extraout_r2 + 0x20);
      fVar149 = extraout_s1_79;
      fVar39 = extraout_s2_79;
      if (*(int *)(extraout_r2 + 0xc) == 0) {
        func_0x00e89b48();
        fVar38 = (float)func_0x00e89944();
        fVar149 = extraout_s1_80;
        fVar39 = extraout_s2_80;
      }
      goto LAB_0005c804;
    }
  }
  pvVar33 = *(void **)(extraout_r2 + 0x20);
LAB_0005c804:
  uStackY_5a0 = 0;
  UnityEngine.Mathf::Lerp((void *)0x0,fVar38,fVar149,fVar39,pvVar33);
  *(undefined4 *)(extraout_r2 + 0x28) = extraout_r0_52;
  return;
}



// void UISprite__FilledFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x56964

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::FilledFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  UnityEngine_Material **ppUVar1;
  UnityEngine_Material **ppUVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  undefined *puVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  UISprite *xy;
  UISprite *x;
  UIPanel *pUVar11;
  UIAtlas *pUVar12;
  UISprite *pUVar13;
  void *pvVar14;
  UISprite *extraout_r0_03;
  UISprite *extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  undefined4 extraout_r0_07;
  UISprite *__this_00;
  void *pvVar15;
  UISprite *extraout_r0_08;
  UISprite *extraout_r0_09;
  UISprite *extraout_r0_10;
  UISprite *extraout_r0_11;
  UISprite *extraout_r0_12;
  UISprite *pUVar16;
  void *extraout_r0_13;
  void *extraout_r0_14;
  UnityEngine_Material *extraout_r0_15;
  UnityEngine_Texture *extraout_r0_16;
  UISprite *extraout_r0_17;
  UISprite *extraout_r0_18;
  UnityEngine_Transform *method_00;
  UISprite *extraout_r0_19;
  float extraout_r0_20;
  float extraout_r0_21;
  UnityEngine_GameObject *obj;
  System_String *message;
  float extraout_r0_22;
  float x_00;
  undefined4 uVar17;
  UISprite *extraout_r0_23;
  undefined4 extraout_r0_24;
  undefined4 *puVar18;
  float fVar19;
  uint uVar20;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  undefined4 extraout_r0_28;
  undefined4 extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  int iVar21;
  void *method_01;
  UnityEngine_Material **ppUVar22;
  UISprite *pUVar23;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r1;
  int extraout_r1_00;
  UISprite *__this_01;
  int extraout_r2;
  int extraout_r2_00;
  void *method_05;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_06;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *__this_02;
  float method_07;
  UnityEngine_Rect *method_08;
  UISprite *pUVar24;
  undefined *puVar25;
  UISprite *str1;
  UISprite *pUVar26;
  UISprite *offset;
  void *pvVar27;
  UISprite *unaff_r8;
  UISprite *unaff_r11;
  bool bVar28;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1_53;
  float extraout_s1_54;
  float extraout_s1_55;
  float extraout_s1_56;
  float extraout_s1_57;
  float extraout_s1_58;
  float extraout_s1_59;
  float extraout_s1_60;
  float extraout_s1_61;
  float extraout_s1_62;
  float extraout_s1_63;
  float extraout_s1_64;
  UnityEngine_Vector2 v;
  undefined1 auVar30 [12];
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Color UVar33;
  undefined1 auVar34 [16];
  undefined1 extraout_var_13 [12];
  UnityEngine_Color c;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_24 [12];
  undefined1 auVar36 [16];
  float fVar29;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  undefined1 extraout_var_25 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_26 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_27 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_28 [12];
  undefined1 auVar40 [16];
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  float extraout_s1_19;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  float extraout_s2_19;
  undefined1 extraout_var_29 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_30 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_31 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_32 [12];
  undefined1 auVar44 [16];
  float extraout_s1_20;
  float extraout_s1_21;
  float extraout_s1_22;
  float extraout_s1_23;
  float extraout_s1_24;
  float extraout_s1_25;
  float extraout_s1_26;
  float extraout_s1_27;
  float extraout_s1_28;
  float extraout_s1_29;
  float extraout_s1_30;
  float extraout_s1_31;
  float extraout_s2_20;
  float extraout_s2_21;
  float extraout_s2_22;
  float extraout_s2_23;
  float extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float extraout_s2_27;
  float extraout_s2_28;
  float extraout_s2_29;
  float extraout_s2_30;
  float extraout_s2_31;
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_44 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_45 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_46 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_47 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_48 [12];
  undefined1 auVar50 [16];
  float extraout_s1_32;
  float extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  float extraout_s1_36;
  float extraout_s1_37;
  float extraout_s1_38;
  float extraout_s1_39;
  float extraout_s1_40;
  float extraout_s2_32;
  float extraout_s2_33;
  float extraout_s2_34;
  float extraout_s2_35;
  float extraout_s2_36;
  float extraout_s2_37;
  float extraout_s2_38;
  float extraout_s2_39;
  float extraout_s2_40;
  undefined1 extraout_var_49 [12];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 extraout_var_50 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_51 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_52 [12];
  undefined1 auVar55 [16];
  float extraout_s1_41;
  float extraout_s1_42;
  float extraout_s1_43;
  float extraout_s1_44;
  float extraout_s1_45;
  float extraout_s1_46;
  float extraout_s1_47;
  float extraout_s1_48;
  float extraout_s1_49;
  float extraout_s1_50;
  float extraout_s1_51;
  float extraout_s1_52;
  float extraout_s2_41;
  float extraout_s2_42;
  float extraout_s2_43;
  float extraout_s2_44;
  float extraout_s2_45;
  float extraout_s2_46;
  float extraout_s2_47;
  float extraout_s2_48;
  float extraout_s2_49;
  float extraout_s2_50;
  float extraout_s2_51;
  float extraout_s2_52;
  undefined1 extraout_var_53 [12];
  undefined1 extraout_var_54 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_55 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_56 [12];
  undefined1 auVar58 [16];
  float extraout_s2_53;
  float extraout_s2_54;
  float extraout_s2_55;
  float extraout_s2_56;
  float extraout_s2_57;
  float extraout_s2_58;
  float extraout_s2_59;
  float extraout_s2_60;
  float extraout_s2_61;
  float extraout_s2_62;
  float extraout_s2_63;
  float extraout_s2_64;
  undefined1 extraout_var_57 [12];
  undefined1 extraout_var_58 [12];
  undefined1 auVar59 [16];
  float extraout_s3;
  undefined1 extraout_var_59 [12];
  undefined1 extraout_var_60 [12];
  UnityEngine_Rect rect;
  UnityEngine_Vector3 v_00;
  undefined1 extraout_var_61 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_62 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_63 [12];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_64 [12];
  undefined1 extraout_var_65 [12];
  undefined1 extraout_var_66 [12];
  UnityEngine_Rect __this_09;
  undefined1 auVar63 [16];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_67 [12];
  UnityEngine_Rect __this_11;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  UnityEngine_Color UVar67;
  undefined1 auVar68 [16];
  undefined1 extraout_var_68 [12];
  UnityEngine_Color c_00;
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 extraout_var_69 [12];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 extraout_var_70 [12];
  undefined1 auVar82 [16];
  undefined1 extraout_var_71 [12];
  undefined1 auVar83 [16];
  undefined1 extraout_var_72 [12];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 extraout_var_73 [12];
  undefined1 auVar86 [16];
  undefined1 extraout_var_74 [12];
  undefined1 auVar87 [16];
  undefined1 extraout_var_75 [12];
  undefined1 auVar88 [16];
  float extraout_s1_65;
  float extraout_s1_66;
  float extraout_s1_67;
  float extraout_s1_68;
  float extraout_s1_69;
  float extraout_s1_70;
  float extraout_s2_65;
  float extraout_s2_66;
  float extraout_s2_67;
  float extraout_s2_68;
  float extraout_s2_69;
  float extraout_s2_70;
  undefined1 extraout_var_76 [12];
  undefined1 auVar89 [16];
  undefined1 extraout_var_77 [12];
  undefined1 auVar90 [16];
  undefined1 extraout_var_78 [12];
  undefined1 auVar91 [16];
  float extraout_s1_71;
  float extraout_s1_72;
  float extraout_s1_73;
  float extraout_s1_74;
  float extraout_s1_75;
  float extraout_s1_76;
  float extraout_s2_71;
  float extraout_s2_72;
  float extraout_s2_73;
  float extraout_s2_74;
  float extraout_s2_75;
  float extraout_s2_76;
  undefined1 extraout_var_79 [12];
  undefined1 auVar92 [16];
  undefined1 extraout_var_80 [12];
  undefined1 auVar93 [16];
  undefined1 extraout_var_81 [12];
  undefined1 auVar94 [16];
  undefined1 extraout_var_82 [12];
  undefined1 auVar95 [16];
  undefined1 extraout_var_83 [12];
  undefined1 auVar96 [16];
  undefined1 extraout_var_84 [12];
  undefined1 auVar97 [16];
  undefined1 extraout_var_85 [12];
  undefined1 auVar98 [16];
  undefined1 extraout_var_86 [12];
  undefined1 auVar99 [16];
  undefined1 extraout_var_87 [12];
  undefined1 auVar100 [16];
  float extraout_s1_77;
  float extraout_s1_78;
  float extraout_s1_79;
  float extraout_s1_80;
  float extraout_s1_81;
  float extraout_s1_82;
  float extraout_s1_83;
  float extraout_s1_84;
  float extraout_s2_77;
  float extraout_s2_78;
  float extraout_s2_79;
  float extraout_s2_80;
  float extraout_s2_81;
  float extraout_s2_82;
  float extraout_s2_83;
  float extraout_s2_84;
  undefined1 extraout_var_88 [12];
  undefined1 extraout_var_89 [12];
  undefined1 extraout_var_90 [12];
  undefined1 extraout_var_91 [12];
  undefined1 extraout_var_92 [12];
  undefined1 extraout_var_93 [12];
  undefined1 extraout_var_94 [12];
  undefined1 extraout_var_95 [12];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 extraout_var_96 [12];
  undefined1 extraout_var_97 [12];
  undefined1 extraout_var_98 [12];
  undefined1 extraout_var_99 [12];
  undefined1 auVar103 [16];
  undefined1 extraout_var_x00100 [12];
  undefined1 extraout_var_x00101 [12];
  undefined1 extraout_var_x00102 [12];
  undefined1 extraout_var_x00103 [12];
  undefined1 extraout_var_x00104 [12];
  undefined1 auVar104 [16];
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 uVar105;
  undefined8 uVar106;
  float fVar107;
  undefined8 uVar108;
  UnityEngine_Material *pUVar109;
  UnityEngine_Texture *pUVar110;
  undefined8 uVar111;
  undefined8 uVar112;
  undefined8 uVar113;
  ulonglong uVar114;
  undefined8 uVar115;
  undefined8 uVar116;
  undefined8 uVar117;
  undefined8 uVar118;
  undefined4 uStackY_418;
  undefined4 uStackY_414;
  undefined8 uStackY_410;
  undefined4 *puStackY_404;
  int iStackY_400;
  undefined4 uStackY_3fc;
  UIAtlas ***pppUStackY_3f8;
  undefined4 uStackY_3f4;
  undefined4 uStackY_3f0;
  UnityEngine_Vector3 UStackY_3e0;
  UnityEngine_Vector3 UStackY_3d0;
  UISprite *pUStackY_3bc;
  UISprite *pUStackY_3b8;
  undefined *puStackY_3b4;
  UISprite *pUStackY_3b0;
  UISprite *pUStackY_3ac;
  UIAtlas **ppUStackY_3a8;
  undefined4 uStackY_3a4;
  undefined *in_stack_fffffc60;
  undefined *puVar119;
  undefined1 auStack_388 [56];
  void *pvStack_350;
  undefined4 uStack_34c;
  void *pvStack_348;
  undefined4 uStack_344;
  void *pvStack_340;
  undefined4 uStack_33c;
  void *pvStack_338;
  undefined4 uStack_334;
  void *pvStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  void *pvStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  void *pvStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  void *pvStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  UnityEngine_Color32 UStack_300;
  UISprite *apUStack_2fc [2];
  UISprite *pUStack_2f4;
  undefined1 auStack_2ec [116];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  UISprite *pUStack_250;
  UISprite *pUStack_24c;
  UISprite *pUStack_248;
  UISprite *pUStack_244;
  UISprite *pUStack_240;
  UISprite *pUStack_23c;
  UIAtlas *pUStack_238;
  undefined4 uStack_234;
  UISprite *pUStack_1a8;
  void *apvStack_1a0 [3];
  void *pvStack_194;
  undefined4 uStack_190;
  void *pvStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  void *pvStack_180;
  undefined4 uStack_17c;
  void *pvStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  void *pvStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  UnityEngine_GameObject *pUStack_148;
  UnityEngine_Transform *pUStack_144;
  UIPanel *pUStack_140;
  float fStack_13c;
  float fStack_138;
  UnityEngine_Material *pUStack_134;
  UnityEngine_Texture *pUStack_130;
  void *pvStack_12c;
  undefined4 uStack_128;
  void *pvStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  void *pvStack_118;
  undefined4 uStack_114;
  void *pvStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  void *pvStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  int iStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  UnityEngine_Material *pUStack_cc;
  UnityEngine_Texture *pUStack_c8;
  UnityEngine_Color32 UStack_c4;
  UISprite *apUStack_c0 [4];
  UISprite *apUStack_b0 [3];
  void *pvStack_a4;
  UnityEngine_Material *pUStack_a0;
  UnityEngine_Texture *pUStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  UnityEngine_Material *pUStack_88;
  UnityEngine_Texture *pUStack_84;
  UnityEngine_Transform *pUStack_80;
  UIPanel *pUStack_7c;
  float fStack_78;
  UnityEngine_GameObject *pUStack_74;
  float fStack_70;
  float fStack_6c;
  UnityEngine_Material *pUStack_68;
  UnityEngine_Texture *pUStack_64;
  
  if (cRam0141c348 == '\0') {
    uVar9 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar9;
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar9;
    uVar9 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar9;
    iVar10 = func_0x00e8e7f8(0xbd);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127ccc0 = *(undefined4 *)(iVar10 + 0x30);
    cRam0141c348 = '\x01';
  }
  method_08 = &__this->mOuterUV;
  __this_03.m_XMin = UnityEngine.Rect::get_xMin(in_q0,method_08);
  __this_03.m_YMin = (float)extraout_var_00._0_4_;
  __this_03.m_Width = (float)extraout_var_00._4_4_;
  __this_03.m_Height = (float)extraout_var_00._8_4_;
  uVar106._4_4_ = extraout_r0;
  uVar106._0_4_ = extraout_r0;
  __this_04.m_XMin = UnityEngine.Rect::get_yMin(__this_03,method_08);
  __this_04.m_YMin = (float)extraout_var_01._0_4_;
  __this_04.m_Width = (float)extraout_var_01._4_4_;
  __this_04.m_Height = (float)extraout_var_01._8_4_;
  uVar108._4_4_ = (int)extraout_r0_00;
  uVar108._0_4_ = (UnityEngine_Material *)extraout_r0_00;
  __this_05.m_XMin = UnityEngine.Rect::get_xMax(__this_04,method_08);
  __this_05.m_YMin = (float)extraout_var_02._0_4_;
  __this_05.m_Width = (float)extraout_var_02._4_4_;
  __this_05.m_Height = (float)extraout_var_02._8_4_;
  uVar111._4_4_ = extraout_r0_01;
  uVar111._0_4_ = (UnityEngine_Texture *)extraout_r0_01;
  UnityEngine.Rect::get_yMax(__this_05,method_08);
  pUVar16 = (UISprite *)PTR_DAT_0127cd18;
  uVar112 = CONCAT44(extraout_r0_02,extraout_r0_02);
  if ((uint)__this->mFillDirection < 2) {
    uVar115 = FloatVectorSub(uVar112,uVar108,2,0x20);
    uVar117 = FloatVectorSub(uVar111,uVar106,2,0x20);
    auVar31._0_4_ = __this->mFillAmount;
    auVar31._4_12_ = extraout_var_03;
    uVar105 = auVar31._0_8_;
    if (__this->mFillDirection == 0) {
      uVar117 = FloatVectorMult(uVar117,uVar105,2,0x20);
      if (__this->mInvert == false) {
        uVar113 = 0;
        uVar115 = 0xbf800000bf800000;
        uVar111 = FloatVectorAdd(uVar106,uVar117,2);
        uVar117 = 0;
      }
      else {
        uVar113 = 0;
        uVar115 = 0xbf800000bf800000;
        uVar106 = FloatVectorSub(uVar111,uVar117,2,0x20);
        uVar117 = FloatVectorSub(0x3f8000003f800000,uVar105,2,0x20);
        uVar105 = 0x3f8000003f800000;
      }
    }
    else {
      uVar115 = FloatVectorMult(uVar115,uVar105,2,0x20);
      if (__this->mInvert == false) {
        uVar112 = FloatVectorAdd(uVar108,uVar115,2);
        uVar105 = FloatVectorSub(0x3f8000003f800000,uVar105,2,0x20);
        uVar117 = 0;
        uVar115 = 0xbf800000bf800000;
        uVar113 = FloatVectorNeg(uVar105,2,2);
        uVar105 = 0x3f8000003f800000;
      }
      else {
        uVar113 = 0;
        uVar108 = FloatVectorSub(uVar112,uVar115,2,0x20);
        uVar115 = FloatVectorNeg(uVar105,2,2);
        uVar117 = 0;
        uVar105 = 0x3f8000003f800000;
      }
    }
  }
  else {
    uVar113 = 0;
    uVar105 = 0x3f8000003f800000;
    uVar115 = 0xbf800000bf800000;
    uVar117 = 0;
  }
  uVar9 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar9);
  xy = (UISprite *)func_0x00e860a0(uVar9,4);
  pUVar24 = pUVar16->klass;
  func_0x00e87108(pUVar24);
  x = (UISprite *)func_0x00e860a0(pUVar24,4);
  auVar32._4_12_ = extraout_var_04;
  auVar32._0_4_ = extraout_s0_00;
  str1 = xy;
  uVar116._0_4_ = pUVar16;
  if (xy != (UISprite *)0x0) {
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
      func_0x00e89b48();
      auVar32._0_4_ = func_0x00e89944();
      auVar32._4_12_ = extraout_var_05;
    }
    pUStack_64 = (UnityEngine_Texture *)0x0;
    pUStack_68 = (UnityEngine_Material *)0x0;
    UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&pUStack_68);
    ppUVar1 = &xy->mMat;
    *ppUVar1 = pUStack_68;
    xy->mTex = pUStack_64;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
      func_0x00e89b48();
      auVar32._0_4_ = func_0x00e89944();
      auVar32._4_12_ = extraout_var_06;
    }
    fStack_6c = 0.0;
    fStack_70 = 0.0;
    UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&fStack_70);
    (xy->mColor).r = fStack_70;
    (xy->mColor).g = fStack_6c;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
      func_0x00e89b48();
      auVar32._0_4_ = func_0x00e89944();
      auVar32._4_12_ = extraout_var_07;
    }
    pUStack_74 = (UnityEngine_GameObject *)0x0;
    fStack_78 = 0.0;
    UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&fStack_78);
    (xy->mColor).b = fStack_78;
    (xy->mColor).a = (float)pUStack_74;
    if ((xy->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
      func_0x00e89b48();
      auVar32._0_4_ = func_0x00e89944();
      auVar32._4_12_ = extraout_var_08;
    }
    pUStack_7c = (UIPanel *)0x0;
    pUStack_80 = (UnityEngine_Transform *)0x0;
    UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&pUStack_80);
    xy->mPivot = (int)pUStack_80;
    xy->mDepth = (int)pUStack_7c;
    pUVar24 = (UISprite *)0x0;
    str1 = (UISprite *)uVar117;
    uVar116._0_4_ = (UISprite *)uVar115;
    unaff_r8 = (UISprite *)uVar113;
    unaff_r11 = xy;
    if (x != (UISprite *)0x0) {
      if ((x->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
        func_0x00e89b48();
        auVar32._0_4_ = func_0x00e89944();
        auVar32._4_12_ = extraout_var_09;
      }
      pUStack_84 = (UnityEngine_Texture *)0x0;
      pUStack_88 = (UnityEngine_Material *)0x0;
      UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&pUStack_88);
      ppUVar2 = &x->mMat;
      *ppUVar2 = pUStack_88;
      x->mTex = pUStack_84;
      if ((x->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
        func_0x00e89b48();
        auVar32._0_4_ = func_0x00e89944();
        auVar32._4_12_ = extraout_var_10;
      }
      fStack_8c = 0.0;
      fStack_90 = 0.0;
      UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&fStack_90);
      (x->mColor).r = fStack_90;
      (x->mColor).g = fStack_8c;
      if ((x->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
        func_0x00e89b48();
        auVar32._0_4_ = func_0x00e89944();
        auVar32._4_12_ = extraout_var_11;
      }
      fStack_94 = 0.0;
      fStack_98 = 0.0;
      UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&fStack_98);
      (x->mColor).b = fStack_98;
      (x->mColor).a = fStack_94;
      if ((x->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
        func_0x00e89b48();
        auVar32._0_4_ = func_0x00e89944();
        auVar32._4_12_ = extraout_var_12;
      }
      pUStack_9c = (UnityEngine_Texture *)0x0;
      pUStack_a0 = (UnityEngine_Material *)0x0;
      UnityEngine.Vector2::_ctor(auVar32._0_8_,auVar32._8_4_,auVar32._12_4_,&pUStack_a0);
      x->mPivot = (int)pUStack_a0;
      x->mDepth = (int)pUStack_9c;
      UVar33 = UIWidget::get_color((UIWidget *)apUStack_b0,__this);
      pUVar11 = __this->mPanel;
      pUVar12 = (UIAtlas *)0x0;
      if (pUVar11 != (UIPanel *)0x0) {
        auVar34._4_12_ = UVar33._4_12_;
        auVar34._0_4_ = pvStack_a4;
        UVar33._0_8_ = auVar34._0_8_;
        UVar33.b = pUVar11->mAlpha;
        pUVar12 = __this->mAtlas;
        pUStack_1a8 = x;
      }
      pUVar24 = __this;
      str1 = (UISprite *)uVar106;
      uVar116._0_4_ = x;
      unaff_r8 = (UISprite *)uVar112;
      if (pUVar11 != (UIPanel *)0x0 && pUVar12 != (UIAtlas *)0x0) {
        c._8_8_ = UVar33._8_8_;
        c._0_8_ = FloatVectorMult(UVar33._0_8_,c._8_8_,2,0x20);
        bVar8 = UIAtlas::get_premultipliedAlpha(pUVar12,method_01);
        unaff_r8 = apUStack_b0[0];
        if (bVar8) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            c.r = (float)func_0x00e97f1c();
            c.g = (float)extraout_var_13._0_4_;
            c.b = (float)extraout_var_13._4_4_;
            c.a = (float)extraout_var_13._8_4_;
          }
          c = NGUITools::ApplyPMA(apUStack_c0,c,(void *)0x0);
          unaff_r8 = apUStack_c0[0];
        }
        UnityEngine.Color32::op_Implicit(&UStack_c4,c,(void *)0x0);
        iVar10 = __this->mFillDirection;
        if (iVar10 == 2) {
          bVar8 = AdjustRadial((UISprite *)(uint)__this->mInvert,xy,pUStack_1a8,c.r,
                               SUB41(__this->mFillAmount,0),(UISprite *)(uint)__this->mInvert);
          if (!bVar8) {
            return;
          }
LAB_0005bcd0:
          pUVar24 = (UISprite *)PTR_DAT_0127c5d0;
          unaff_r8 = (UISprite *)PTR_DAT_0127c5cc;
          unaff_r11 = (UISprite *)PTR_DAT_0127c5c8;
          uVar116._0_4_ = (UISprite *)0x0;
          while( true ) {
            v = c._0_8_;
            if ((xy->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar116) {
              func_0x00e89b48();
              auVar59._0_4_ = func_0x00e89944();
              auVar59._4_12_ = extraout_var_58;
              v = auVar59._0_8_;
            }
            c._0_12_ = UnityEngine.Vector2::op_Implicit(apvStack_1a0,v,(void *)0x0);
            c.a = extraout_s3;
            str1 = xy;
            x = xy;
            if (verts == (void *)0x0) break;
            BetterList<Vector3>::Add(verts,c._0_12_,apvStack_1a0[0]);
            if ((pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar116) {
              func_0x00e89b48();
              c.r = (float)func_0x00e89944();
              c.g = (float)extraout_var_59._0_4_;
              c.b = (float)extraout_var_59._4_4_;
              c.a = (float)extraout_var_59._8_4_;
            }
            if ((uvs == (void *)0x0) ||
               (BetterList<Vector2>::Add
                          (uvs,c._0_8_,(&pUStack_1a8->mMat)[(int)(UISprite *)uVar116 * 2]),
               cols == (void *)0x0)) break;
            BetterList<Color32>::Add(cols,UStack_c4,pUVar24->klass);
            uVar116._0_4_ = (UISprite *)((int)&((UISprite *)uVar116)->klass + 1);
            if (3 < (int)(UISprite *)uVar116) {
              return;
            }
          }
        }
        else if (iVar10 == 3) {
          uVar9 = pUVar16->klass;
          func_0x00e87108(uVar9);
          pUVar13 = (UISprite *)func_0x00e860a0(uVar9,4);
          pUVar24 = pUVar16->klass;
          func_0x00e87108(pUVar24);
          pvVar14 = (void *)func_0x00e860a0(pUVar24,4);
          puVar119 = PTR_DAT_0127c5d0;
          puVar25 = PTR_DAT_0127c5c8;
          auVar41._4_12_ = extraout_var_14;
          auVar41._0_4_ = (float)extraout_s0_01;
          uVar106._0_4_ = 0.5;
          uVar106._4_4_ = 0.5;
          uVar108._0_4_ = (UnityEngine_Material *)0x3f800000;
          uVar108._4_4_ = 0x3f800000;
          pUVar26 = (UISprite *)0x0;
          while (str1 = pUVar16, uVar116._0_4_ = pUVar26, x = pUVar13, pUVar13 != (UISprite *)0x0) {
            if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr == (void *)0x0) {
              func_0x00e89b48();
              auVar41._0_4_ = (float)func_0x00e89944();
              auVar41._4_12_ = extraout_var_15;
            }
            pUStack_c8 = (UnityEngine_Texture *)0x0;
            pUStack_cc = (UnityEngine_Material *)0x0;
            UnityEngine.Vector2::_ctor(auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&pUStack_cc);
            pUVar13->mMat = pUStack_cc;
            pUVar13->mTex = pUStack_c8;
            if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
              func_0x00e89b48();
              auVar41._0_4_ = (float)func_0x00e89944();
              auVar41._4_12_ = extraout_var_16;
            }
            fStack_d0 = 0.0;
            fStack_d4 = 0.0;
            UnityEngine.Vector2::_ctor(auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&fStack_d4);
            (pUVar13->mColor).r = fStack_d4;
            (pUVar13->mColor).g = fStack_d0;
            if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
              func_0x00e89b48();
              auVar41._0_4_ = (float)func_0x00e89944();
              auVar41._4_12_ = extraout_var_17;
            }
            fStack_d8 = 0.0;
            fStack_dc = 0.0;
            UnityEngine.Vector2::_ctor(auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&fStack_dc);
            (pUVar13->mColor).b = fStack_dc;
            (pUVar13->mColor).a = fStack_d8;
            if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x4) {
              func_0x00e89b48();
              auVar41._0_4_ = (float)func_0x00e89944();
              auVar41._4_12_ = extraout_var_18;
            }
            iStack_e0 = 0;
            iStack_e4 = 0;
            UnityEngine.Vector2::_ctor(auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&iStack_e4);
            pUVar13->mPivot = iStack_e4;
            pUVar13->mDepth = iStack_e0;
            str1 = (UISprite *)0x0;
            unaff_r11 = __this;
            if (pvVar14 == (void *)0x0) break;
            if (*(int *)((int)pvVar14 + 0xc) == 0) {
              func_0x00e89b48();
              auVar41._0_4_ = (float)func_0x00e89944();
              auVar41._4_12_ = extraout_var_19;
            }
            uStack_e8 = 0;
            pvStack_ec = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&pvStack_ec);
            ((UISprite *)((int)pvVar14 + 0x10))->klass = pvStack_ec;
            *(undefined4 *)((int)pvVar14 + 0x14) = uStack_e8;
            if (*(uint *)((int)pvVar14 + 0xc) < 2) {
              func_0x00e89b48();
              auVar41._0_4_ = (float)func_0x00e89944();
              auVar41._4_12_ = extraout_var_20;
            }
            uStack_f0 = 0;
            uStack_f4 = 0;
            UnityEngine.Vector2::_ctor(auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&uStack_f4);
            *(undefined4 *)((int)pvVar14 + 0x18) = uStack_f4;
            *(undefined4 *)((int)pvVar14 + 0x1c) = uStack_f0;
            if (*(uint *)((int)pvVar14 + 0xc) < 3) {
              func_0x00e89b48();
              auVar41._0_4_ = (float)func_0x00e89944();
              auVar41._4_12_ = extraout_var_21;
            }
            uStack_f8 = 0;
            uStack_fc = 0;
            UnityEngine.Vector2::_ctor(auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&uStack_fc);
            *(undefined4 *)((int)pvVar14 + 0x20) = uStack_fc;
            *(undefined4 *)((int)pvVar14 + 0x24) = uStack_f8;
            if (*(uint *)((int)pvVar14 + 0xc) < 4) {
              func_0x00e89b48();
              auVar41._0_4_ = (float)func_0x00e89944();
              auVar41._4_12_ = extraout_var_22;
            }
            uStack_100 = 0;
            uStack_104 = 0;
            UnityEngine.Vector2::_ctor(auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&uStack_104);
            auVar30 = auVar41._0_12_;
            *(undefined4 *)((int)pvVar14 + 0x28) = uStack_104;
            *(undefined4 *)((int)pvVar14 + 0x2c) = uStack_100;
            uVar9 = (undefined4)((ulonglong)uVar115 >> 0x20);
            fVar19 = 0.5;
            fVar107 = 1.0;
            if ((UISprite *)(uint)__this->mInvert == (UISprite *)0x0) {
              if ((int)pUVar26 < 1) {
                pUVar24 = (UISprite *)(1 - (int)pUVar26);
                Rotate((UISprite *)0x0,pUVar13,(int)pUVar24,method_05);
                pUVar16 = extraout_r0_04;
                pvVar15 = extraout_r3_00;
                goto LAB_0005afb2;
              }
LAB_0005afb6:
              bVar8 = __this->mInvert;
              bVar28 = bVar8 == false;
              if (pUVar26 != (UISprite *)0x1) goto LAB_0005afe0;
              fVar29 = fVar107;
              if (bVar8 == false) {
                fVar29 = fVar19;
              }
              uVar111._0_4_ = (UnityEngine_Texture *)fVar29;
              if (bVar8 == false) {
                fVar19 = fVar107;
              }
              uVar115 = CONCAT44(uVar9,fVar19);
            }
            else {
              if (0 < (int)pUVar26) {
                Rotate((UISprite *)(uint)__this->mInvert,pUVar13,(int)pUVar26,method_05);
                pUVar16 = extraout_r0_03;
                pUVar24 = pUVar26;
                pvVar15 = extraout_r3;
LAB_0005afb2:
                Rotate(pUVar16,pvVar14,(int)pUVar24,pvVar15);
                auVar30 = auVar41._0_12_;
                goto LAB_0005afb6;
              }
              bVar28 = false;
LAB_0005afe0:
              uVar115 = CONCAT44(uVar9,0x3f800000);
              if (bVar28) {
                fVar19 = fVar107;
              }
              uVar111._0_4_ = (UnityEngine_Texture *)fVar19;
              if (bVar28) {
                uVar115 = CONCAT44(uVar9,0x3f000000);
              }
            }
            if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
              func_0x00e89b48();
              auVar35._0_4_ = func_0x00e89944();
              auVar35._4_12_ = extraout_var_23;
              auVar30 = auVar35._0_12_;
              if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x2) {
                func_0x00e89b48();
                auVar36._0_4_ = func_0x00e89944();
                auVar36._4_12_ = extraout_var_24;
                auVar30 = auVar36._0_12_;
              }
            }
            pvVar15 = (void *)uVar115;
            fVar29 = UnityEngine.Mathf::Lerp
                               ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,pvVar15);
            (pUVar13->mColor).g = extraout_r0_05;
            fVar19 = extraout_s1;
            fVar107 = extraout_s2;
            if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
              func_0x00e89b48();
              fVar29 = (float)func_0x00e89944();
              fVar19 = extraout_s1_00;
              fVar107 = extraout_s2_00;
              if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x3) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                fVar19 = extraout_s1_01;
                fVar107 = extraout_s2_01;
              }
            }
            fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pvVar15);
            (pUVar13->mColor).a = extraout_r0_06;
            fVar19 = extraout_s1_02;
            fVar107 = extraout_s2_02;
            if (*(uint *)((int)pvVar14 + 0xc) < 2) {
              func_0x00e89b48();
              fVar29 = (float)func_0x00e89944();
              fVar19 = extraout_s1_03;
              fVar107 = extraout_s2_03;
              if (*(uint *)((int)pvVar14 + 0xc) < 2) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                fVar19 = extraout_s1_04;
                fVar107 = extraout_s2_04;
              }
            }
            fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pvVar15);
            *(undefined4 *)((int)pvVar14 + 0x1c) = extraout_r0_07;
            fVar19 = extraout_s1_05;
            fVar107 = extraout_s2_05;
            if (*(uint *)((int)pvVar14 + 0xc) < 3) {
              func_0x00e89b48();
              fVar29 = (float)func_0x00e89944();
              fVar19 = extraout_s1_06;
              fVar107 = extraout_s2_06;
              if (*(uint *)((int)pvVar14 + 0xc) < 3) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                fVar19 = extraout_s1_07;
                fVar107 = extraout_s2_07;
              }
            }
            UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pvVar15);
            *(UISprite **)((int)pvVar14 + 0x24) = __this_00;
            auVar37._0_4_ = __this->mFillAmount;
            auVar37._4_12_ = extraout_var_25;
            uVar116 = FixedToFP(CONCAT44(pUVar26,pUVar26),0,0,0,0x20);
            uVar118 = FloatVectorAdd(auVar37._0_8_,auVar37._0_8_,2);
            pUVar24 = (UISprite *)(uint)(pUVar26 != (UISprite *)0x1);
            auVar41._8_8_ = extraout_var_25._4_8_;
            auVar41._0_8_ = FloatVectorSub(uVar118,uVar116,2,0x20);
            bVar8 = AdjustRadial(__this_00,pUVar13,pvVar14,(float)auVar41._0_8_,
                                 SUB81(auVar41._0_8_,0),pUVar24);
            unaff_r8 = pUVar26;
            if (bVar8) {
              if (__this->mInvert == false) {
                pUVar24 = (UISprite *)(uint)(pUVar26 == (UISprite *)0x1);
              }
              if (pUVar24 == (UISprite *)0x0) {
                x = (UISprite *)0x4;
                pUVar24 = (UISprite *)&pUVar13->mDepth;
                unaff_r11 = (UISprite *)((int)pvVar14 + 0x2c);
                do {
                  auVar30 = auVar41._0_12_;
                  pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar42._0_4_ = func_0x00e89944();
                    auVar42._4_12_ = extraout_var_30;
                    auVar30 = auVar42._0_12_;
                    pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  x = (UISprite *)((int)x - 1);
                  pUVar109 = *ppUVar1;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar43._0_4_ = func_0x00e89944();
                    auVar43._4_12_ = extraout_var_31;
                    auVar30 = auVar43._0_12_;
                  }
                  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= x) {
                    func_0x00e89b48();
                    auVar44._0_4_ = func_0x00e89944();
                    auVar44._4_12_ = extraout_var_32;
                    auVar30 = auVar44._0_12_;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,pUVar109
                                     );
                  pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_20;
                  fVar107 = extraout_s2_20;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_21;
                    fVar107 = extraout_s2_21;
                  }
                  pUVar110 = xy->mTex;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_22;
                    fVar107 = extraout_s2_22;
                  }
                  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= x) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_23;
                    fVar107 = extraout_s2_23;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar110);
                  pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_24;
                  fVar107 = extraout_s2_24;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_25;
                    fVar107 = extraout_s2_25;
                  }
                  pUVar109 = *ppUVar2;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_26;
                    fVar107 = extraout_s2_26;
                  }
                  if (*(uint *)((int)pvVar14 + 0xc) <= x) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_27;
                    fVar107 = extraout_s2_27;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar109);
                  pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_28;
                  fVar107 = extraout_s2_28;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_29;
                    fVar107 = extraout_s2_29;
                  }
                  uVar111._0_4_ = pUStack_1a8->mTex;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_30;
                    fVar107 = extraout_s2_30;
                  }
                  uVar115 = CONCAT44((int)((ulonglong)uVar115 >> 0x20),(pUStack_1a8->mColor).a);
                  if (*(uint *)((int)pvVar14 + 0xc) <= x) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_31;
                    fVar107 = extraout_s2_31;
                  }
                  unaff_r8 = (UISprite *)0x0;
                  auVar41._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar29,fVar19,fVar107,(UnityEngine_Texture *)uVar111);
                  auVar41._4_12_ = extraout_var_33;
                  uStack_120 = 0;
                  pvStack_124 = (void *)0x0;
                  uStack_11c = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar41._0_12_,extraout_var_33._8_4_,(float)extraout_d2_00,
                             (float)((ulonglong)extraout_d2_00 >> 0x20),&pvStack_124);
                  str1 = extraout_r0_09;
                  uVar116._0_4_ = extraout_r0_10;
                  if (verts == (void *)0x0) goto LAB_0005bd86;
                  str1 = *(UISprite **)puVar25;
                  BetterList<Vector3>::Add(verts,auVar41._0_12_,pvStack_124);
                  uStack_128 = 0;
                  pvStack_12c = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&pvStack_12c);
                  uVar116._0_4_ = extraout_r0_10;
                  if ((uvs == (void *)0x0) ||
                     (BetterList<Vector2>::Add(uvs,auVar41._0_8_,pvStack_12c), str1 = xy,
                     uVar116._0_4_ = extraout_r0_10, cols == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(cols,UStack_c4,*(void **)puVar119);
                  pUVar24 = (UISprite *)((int)&pUVar24[-1].mScale.y + 1);
                  unaff_r11 = (UISprite *)((int)&unaff_r11[-1].mScale.y + 1);
                } while (0 < (int)x);
              }
              else {
                uVar116._0_4_ = (UISprite *)0x0;
                unaff_r8 = (UISprite *)&pUVar13->mMat;
                unaff_r11 = (UISprite *)((int)pvVar14 + 0x10);
                do {
                  auVar30 = auVar41._0_12_;
                  pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar38._0_4_ = func_0x00e89944();
                    auVar38._4_12_ = extraout_var_26;
                    auVar30 = auVar38._0_12_;
                    pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  pUVar109 = *ppUVar1;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar39._0_4_ = func_0x00e89944();
                    auVar39._4_12_ = extraout_var_27;
                    auVar30 = auVar39._0_12_;
                  }
                  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar116) {
                    func_0x00e89b48();
                    auVar40._0_4_ = func_0x00e89944();
                    auVar40._4_12_ = extraout_var_28;
                    auVar30 = auVar40._0_12_;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,pUVar109
                                     );
                  pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_08;
                  fVar107 = extraout_s2_08;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_09;
                    fVar107 = extraout_s2_09;
                  }
                  pUVar110 = xy->mTex;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_10;
                    fVar107 = extraout_s2_10;
                  }
                  if ((pUVar13->m_UnityRuntimeReferenceData).cachedPtr <= (UISprite *)uVar116) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_11;
                    fVar107 = extraout_s2_11;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar110);
                  pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_12;
                  fVar107 = extraout_s2_12;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_13;
                    fVar107 = extraout_s2_13;
                  }
                  pUVar109 = *ppUVar2;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_14;
                    fVar107 = extraout_s2_14;
                  }
                  if (*(UISprite **)((int)pvVar14 + 0xc) <= (UISprite *)uVar116) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_15;
                    fVar107 = extraout_s2_15;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar109);
                  pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_16;
                  fVar107 = extraout_s2_16;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_17;
                    fVar107 = extraout_s2_17;
                  }
                  uVar111._0_4_ = pUStack_1a8->mTex;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_18;
                    fVar107 = extraout_s2_18;
                  }
                  uVar115 = CONCAT44((int)((ulonglong)uVar115 >> 0x20),(pUStack_1a8->mColor).a);
                  if (*(UISprite **)((int)pvVar14 + 0xc) <= (UISprite *)uVar116) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_19;
                    fVar107 = extraout_s2_19;
                  }
                  x = (UISprite *)0x0;
                  auVar41._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar29,fVar19,fVar107,(UnityEngine_Texture *)uVar111);
                  auVar41._4_12_ = extraout_var_29;
                  uStack_10c = 0;
                  pvStack_110 = (void *)0x0;
                  uStack_108 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar41._0_12_,extraout_var_29._8_4_,(float)extraout_d2,
                             (float)((ulonglong)extraout_d2 >> 0x20),&pvStack_110);
                  pUVar24 = pUStack_1a8;
                  str1 = extraout_r0_08;
                  if (verts == (void *)0x0) goto LAB_0005bd86;
                  pUVar24 = *(UISprite **)puVar25;
                  BetterList<Vector3>::Add(verts,auVar41._0_12_,pvStack_110);
                  uStack_114 = 0;
                  pvStack_118 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar41._0_8_,auVar41._8_4_,auVar41._12_4_,&pvStack_118);
                  str1 = extraout_r0_08;
                  if ((uvs == (void *)0x0) ||
                     (BetterList<Vector2>::Add(uvs,auVar41._0_8_,pvStack_118), str1 = xy,
                     cols == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(cols,UStack_c4,*(void **)puVar119);
                  uVar116._0_4_ = (UISprite *)((int)&((UISprite *)uVar116)->klass + 1);
                  unaff_r8 = (UISprite *)&unaff_r8->m_UnityRuntimeReferenceData;
                  unaff_r11 = (UISprite *)&unaff_r11->m_UnityRuntimeReferenceData;
                } while ((int)(UISprite *)uVar116 < 4);
              }
            }
            pUVar26 = (UISprite *)((int)&pUVar26->klass + 1);
            pUVar16 = xy;
            if (1 < (int)pUVar26) {
              return;
            }
          }
        }
        else {
          if (iVar10 != 4) goto LAB_0005bcd0;
          uVar9 = *(undefined4 *)PTR_DAT_0127cc94;
          func_0x00e87108(uVar9);
          pUVar13 = (UISprite *)func_0x00e860a0(uVar9,0x10);
          System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                    ((void *)0x0,(System_Array *)pUVar13,
                     (System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ccc0,(void *)0x0);
          uVar9 = pUVar16->klass;
          func_0x00e87108(uVar9);
          pUVar26 = (UISprite *)func_0x00e860a0(uVar9,4);
          pUVar24 = pUVar16->klass;
          func_0x00e87108(pUVar24);
          pvVar14 = (void *)func_0x00e860a0(pUVar24,4);
          puVar119 = PTR_DAT_0127c5d0;
          puVar25 = PTR_DAT_0127c5c8;
          auVar51._4_12_ = extraout_var_34;
          auVar51._0_4_ = (float)extraout_s0_02;
          ppUVar22 = &pUVar26->mMat;
          pUVar23 = (UISprite *)((int)pvVar14 + 0x10);
          uVar106._0_4_ = 4.0;
          uVar106._4_4_ = 4.0;
          offset = (UISprite *)0x0;
          while (str1 = pUVar16, uVar116._0_4_ = offset, unaff_r8 = pUVar26, x = pUVar13,
                pUVar26 != (UISprite *)0x0) {
            if (((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g == 0.0) {
              func_0x00e89b48();
              auVar51._0_4_ = (float)func_0x00e89944();
              auVar51._4_12_ = extraout_var_35;
            }
            pUStack_130 = (UnityEngine_Texture *)0x0;
            pUStack_134 = (UnityEngine_Material *)0x0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&pUStack_134);
            *ppUVar22 = pUStack_134;
            pUVar26->mTex = pUStack_130;
            if ((uint)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g < 2) {
              func_0x00e89b48();
              auVar51._0_4_ = (float)func_0x00e89944();
              auVar51._4_12_ = extraout_var_36;
            }
            fStack_138 = 0.0;
            fStack_13c = 0.0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&fStack_13c);
            (pUVar26->mColor).r = fStack_13c;
            (pUVar26->mColor).g = fStack_138;
            if ((uint)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g < 3) {
              func_0x00e89b48();
              auVar51._0_4_ = (float)func_0x00e89944();
              auVar51._4_12_ = extraout_var_37;
            }
            pUStack_140 = (UIPanel *)0x0;
            pUStack_144 = (UnityEngine_Transform *)0x0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&pUStack_144);
            (pUVar26->mColor).b = (float)pUStack_144;
            (pUVar26->mColor).a = (float)pUStack_140;
            if ((uint)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g < 4) {
              func_0x00e89b48();
              auVar51._0_4_ = (float)func_0x00e89944();
              auVar51._4_12_ = extraout_var_38;
            }
            pUStack_148 = (UnityEngine_GameObject *)0x0;
            uStack_14c = 0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&uStack_14c);
            *(bool *)&pUVar26->mPivot = (bool)(undefined1)uStack_14c;
            *(undefined1 *)((int)&pUVar26->mPivot + 1) = uStack_14c._1_1_;
            *(undefined2 *)((int)&pUVar26->mPivot + 2) = uStack_14c._2_2_;
            pUVar26->mDepth = (int)pUStack_148;
            pUVar24 = (UISprite *)0x0;
            str1 = __this;
            if (pvVar14 == (void *)0x0) break;
            if (*(int *)((int)pvVar14 + 0xc) == 0) {
              func_0x00e89b48();
              auVar51._0_4_ = (float)func_0x00e89944();
              auVar51._4_12_ = extraout_var_39;
            }
            uStack_150 = 0;
            pvStack_154 = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&pvStack_154);
            pUVar23->klass = pvStack_154;
            *(undefined4 *)((int)pvVar14 + 0x14) = uStack_150;
            if (*(uint *)((int)pvVar14 + 0xc) < 2) {
              func_0x00e89b48();
              auVar51._0_4_ = (float)func_0x00e89944();
              auVar51._4_12_ = extraout_var_40;
            }
            uStack_158 = 0;
            uStack_15c = 0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&uStack_15c);
            *(undefined4 *)((int)pvVar14 + 0x18) = uStack_15c;
            *(undefined4 *)((int)pvVar14 + 0x1c) = uStack_158;
            if (*(uint *)((int)pvVar14 + 0xc) < 3) {
              func_0x00e89b48();
              auVar51._0_4_ = (float)func_0x00e89944();
              auVar51._4_12_ = extraout_var_41;
            }
            uStack_160 = 0;
            uStack_164 = 0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&uStack_164);
            *(undefined4 *)((int)pvVar14 + 0x20) = uStack_164;
            *(undefined4 *)((int)pvVar14 + 0x24) = uStack_160;
            if (*(uint *)((int)pvVar14 + 0xc) < 4) {
              func_0x00e89b48();
              auVar51._0_4_ = (float)func_0x00e89944();
              auVar51._4_12_ = extraout_var_42;
            }
            uStack_168 = 0;
            uStack_16c = 0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&uStack_16c);
            *(undefined4 *)((int)pvVar14 + 0x28) = uStack_16c;
            *(undefined4 *)((int)pvVar14 + 0x2c) = uStack_168;
            if ((UISprite *)(uint)__this->mInvert == (UISprite *)0x0) {
              if ((int)offset < 3) {
                pUVar24 = (UISprite *)(3 - (int)offset);
                Rotate((UISprite *)0x0,pUVar26,(int)pUVar24,method_06);
                pUVar16 = extraout_r0_12;
                pvVar15 = extraout_r3_02;
                goto LAB_0005b75c;
              }
            }
            else if (0 < (int)offset) {
              Rotate((UISprite *)(uint)__this->mInvert,pUVar26,(int)offset,method_06);
              pUVar16 = extraout_r0_11;
              pUVar24 = offset;
              pvVar15 = extraout_r3_01;
LAB_0005b75c:
              Rotate(pUVar16,pvVar14,(int)pUVar24,pvVar15);
            }
            pUVar24 = (UISprite *)0x0;
            unaff_r8 = pUVar23;
            unaff_r11 = (UISprite *)ppUVar22;
            do {
              auVar30 = auVar51._0_12_;
              str1 = offset;
              if (__this->mInvert != false) {
                str1 = (UISprite *)(3 - (int)offset);
              }
              if (pUVar13 == (UISprite *)0x0) goto LAB_0005bd86;
              pvVar15 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              pvVar27 = (void *)((int)str1 << 2);
              if (pvVar15 <= pvVar27) {
                func_0x00e89b48();
                auVar45._0_4_ = func_0x00e89944();
                auVar45._4_12_ = extraout_var_43;
                auVar30 = auVar45._0_12_;
                pvVar15 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              }
              pUVar109 = (&pUVar13->mMat)[(int)str1 * 4];
              uVar115 = CONCAT44((int)((ulonglong)uVar115 >> 0x20),pUVar109);
              if (pvVar15 <= (void *)((uint)pvVar27 | 1)) {
                func_0x00e89b48();
                auVar46._0_4_ = func_0x00e89944();
                auVar46._4_12_ = extraout_var_44;
                auVar30 = auVar46._0_12_;
                pvVar15 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              }
              uVar108._0_4_ = (&pUVar13->mMat)[(int)((uint)pvVar27 | 1)];
              if (pvVar15 <= (void *)((uint)pvVar27 | 2)) {
                func_0x00e89b48();
                auVar47._0_4_ = func_0x00e89944();
                auVar47._4_12_ = extraout_var_45;
                auVar30 = auVar47._0_12_;
                pvVar15 = (pUVar13->m_UnityRuntimeReferenceData).cachedPtr;
              }
              uVar116._4_4_ = SUB84(uVar111,4);
              uVar116._0_4_ = (UISprite *)(&pUVar13->mMat)[(int)((uint)pvVar27 | 2)];
              if (pvVar15 <= (void *)((uint)pvVar27 | 3)) {
                func_0x00e89b48();
                auVar48._0_4_ = func_0x00e89944();
                auVar48._4_12_ = extraout_var_46;
                auVar30 = auVar48._0_12_;
              }
              pUVar16 = (UISprite *)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g;
              uVar113 = CONCAT44((int)((ulonglong)uVar113 >> 0x20),
                                 (&pUVar13->mMat)[(int)((uint)pvVar27 | 3)]);
              if (pUVar16 <= pUVar24) {
                func_0x00e89b48();
                auVar49._0_4_ = func_0x00e89944();
                auVar49._4_12_ = extraout_var_47;
                auVar30 = auVar49._0_12_;
                pUVar16 = (UISprite *)
                          ((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g;
              }
              if (pUVar16 <= pUVar24) {
                func_0x00e89b48();
                auVar50._0_4_ = func_0x00e89944();
                auVar50._4_12_ = extraout_var_48;
                auVar30 = auVar50._0_12_;
              }
              fVar29 = UnityEngine.Mathf::Lerp
                                 ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,pUVar109);
              unaff_r11->klass = extraout_r0_13;
              pUVar16 = (UISprite *)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g;
              fVar19 = extraout_s1_32;
              fVar107 = extraout_s2_32;
              if (pUVar16 <= pUVar24) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                pUVar16 = (UISprite *)
                          ((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g;
                fVar19 = extraout_s1_33;
                fVar107 = extraout_s2_33;
              }
              if (pUVar16 <= pUVar24) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                fVar19 = extraout_s1_34;
                fVar107 = extraout_s2_34;
              }
              fVar29 = UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar29,fVar19,fVar107,(UISprite *)uVar116);
              unaff_r11->monitor = extraout_r0_14;
              pUVar16 = *(UISprite **)((int)pvVar14 + 0xc);
              fVar19 = extraout_s1_35;
              fVar107 = extraout_s2_35;
              if (pUVar16 <= pUVar24) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                pUVar16 = *(UISprite **)((int)pvVar14 + 0xc);
                fVar19 = extraout_s1_36;
                fVar107 = extraout_s2_36;
              }
              if (pUVar16 <= pUVar24) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                fVar19 = extraout_s1_37;
                fVar107 = extraout_s2_37;
              }
              fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar109);
              unaff_r8->klass = extraout_r0_15;
              pUVar16 = *(UISprite **)((int)pvVar14 + 0xc);
              fVar19 = extraout_s1_38;
              fVar107 = extraout_s2_38;
              if (pUVar16 <= pUVar24) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                pUVar16 = *(UISprite **)((int)pvVar14 + 0xc);
                fVar19 = extraout_s1_39;
                fVar107 = extraout_s2_39;
              }
              if (pUVar16 <= pUVar24) {
                func_0x00e89b48();
                fVar29 = (float)func_0x00e89944();
                fVar19 = extraout_s1_40;
                fVar107 = extraout_s2_40;
              }
              auVar51._0_4_ =
                   UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,(UISprite *)uVar116);
              auVar51._4_12_ = extraout_var_49;
              pUVar24 = (UISprite *)((int)&pUVar24->klass + 1);
              unaff_r11 = (UISprite *)&unaff_r11->m_UnityRuntimeReferenceData;
              unaff_r8->monitor = extraout_r0_16;
              unaff_r8 = (UISprite *)&unaff_r8->m_UnityRuntimeReferenceData;
              uVar111 = uVar116;
            } while ((int)pUVar24 < 4);
            auVar52._0_4_ = __this->mFillAmount;
            auVar52._4_12_ = extraout_var_49;
            uVar118 = FloatVectorMult(auVar52._0_8_,0x4080000040800000,2,0x20);
            uVar116 = FixedToFP(CONCAT44(offset,offset),0,0,0,0x20);
            pUVar24 = (UISprite *)((int)offset % 2);
            pUVar16 = (UISprite *)(uint)(pUVar24 != (UISprite *)0x1);
            auVar51._8_8_ = extraout_var_49._4_8_;
            auVar51._0_8_ = FloatVectorSub(uVar118,uVar116,2,0x20);
            bVar8 = AdjustRadial((UISprite *)((int)offset - ((int)offset >> 0x1f) & 0xfffffffe),
                                 pUVar26,pvVar14,(float)auVar51._0_8_,SUB81(auVar51._0_8_,0),pUVar16
                                );
            if (bVar8) {
              if (__this->mInvert == false) {
                pUVar16 = (UISprite *)(uint)(pUVar24 == (UISprite *)0x1);
              }
              if (pUVar16 == (UISprite *)0x0) {
                unaff_r11 = (UISprite *)0x4;
                uVar116._0_4_ = (UISprite *)((int)pvVar14 + 0x2c);
                x = (UISprite *)&pUVar26->mDepth;
                do {
                  auVar30 = auVar51._0_12_;
                  pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar56._0_4_ = func_0x00e89944();
                    auVar56._4_12_ = extraout_var_54;
                    auVar30 = auVar56._0_12_;
                    pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  unaff_r11 = (UISprite *)((int)unaff_r11 - 1);
                  pUVar109 = *ppUVar1;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar57._0_4_ = func_0x00e89944();
                    auVar57._4_12_ = extraout_var_55;
                    auVar30 = auVar57._0_12_;
                  }
                  if ((uint)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g <=
                      unaff_r11) {
                    func_0x00e89b48();
                    auVar58._0_4_ = func_0x00e89944();
                    auVar58._4_12_ = extraout_var_56;
                    auVar30 = auVar58._0_12_;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,pUVar109
                                     );
                  pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_53;
                  fVar107 = extraout_s2_53;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_54;
                    fVar107 = extraout_s2_54;
                  }
                  pUVar110 = xy->mTex;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_55;
                    fVar107 = extraout_s2_55;
                  }
                  if ((uint)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g <=
                      unaff_r11) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_56;
                    fVar107 = extraout_s2_56;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar110);
                  pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_57;
                  fVar107 = extraout_s2_57;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_58;
                    fVar107 = extraout_s2_58;
                  }
                  pUVar109 = *ppUVar2;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_59;
                    fVar107 = extraout_s2_59;
                  }
                  if (*(uint *)((int)pvVar14 + 0xc) <= unaff_r11) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_60;
                    fVar107 = extraout_s2_60;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar109);
                  pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_61;
                  fVar107 = extraout_s2_61;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_62;
                    fVar107 = extraout_s2_62;
                  }
                  uVar111._0_4_ = pUStack_1a8->mTex;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_63;
                    fVar107 = extraout_s2_63;
                  }
                  uVar115 = CONCAT44((int)((ulonglong)uVar115 >> 0x20),(pUStack_1a8->mColor).a);
                  if (*(uint *)((int)pvVar14 + 0xc) <= unaff_r11) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_64;
                    fVar107 = extraout_s2_64;
                  }
                  auVar51._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar29,fVar19,fVar107,(UnityEngine_Texture *)uVar111);
                  auVar51._4_12_ = extraout_var_57;
                  unaff_r8 = (UISprite *)0x0;
                  uStack_188 = 0;
                  pvStack_18c = (void *)0x0;
                  uStack_184 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar51._0_12_,extraout_var_57._8_4_,(float)extraout_d2_02,
                             (float)((ulonglong)extraout_d2_02 >> 0x20),&pvStack_18c);
                  pUVar24 = pUStack_1a8;
                  str1 = extraout_r0_18;
                  if (verts == (void *)0x0) goto LAB_0005bd86;
                  pUVar24 = *(UISprite **)puVar25;
                  BetterList<Vector3>::Add(verts,auVar51._0_12_,pvStack_18c);
                  uStack_190 = 0;
                  pvStack_194 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&pvStack_194);
                  str1 = extraout_r0_18;
                  if ((uvs == (void *)0x0) ||
                     (BetterList<Vector2>::Add(uvs,auVar51._0_8_,pvStack_194), str1 = extraout_r0_18
                     , cols == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(cols,UStack_c4,*(void **)puVar119);
                  x = (UISprite *)((int)&x[-1].mScale.y + 1);
                  uVar116._0_4_ = (UISprite *)((int)&((UISprite *)uVar116)[-1].mScale.y + 1);
                  pUVar16 = extraout_r0_18;
                } while (0 < (int)unaff_r11);
              }
              else {
                pUVar24 = (UISprite *)0x0;
                unaff_r8 = pUVar23;
                x = (UISprite *)ppUVar22;
                do {
                  auVar30 = auVar51._0_12_;
                  pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    auVar53._0_4_ = func_0x00e89944();
                    auVar53._4_12_ = extraout_var_50;
                    auVar30 = auVar53._0_12_;
                    pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  }
                  pUVar109 = *ppUVar1;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    auVar54._0_4_ = func_0x00e89944();
                    auVar54._4_12_ = extraout_var_51;
                    auVar30 = auVar54._0_12_;
                  }
                  if ((UISprite *)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g <=
                      pUVar24) {
                    func_0x00e89b48();
                    auVar55._0_4_ = func_0x00e89944();
                    auVar55._4_12_ = extraout_var_52;
                    auVar30 = auVar55._0_12_;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp
                                     ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,pUVar109
                                     );
                  pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_41;
                  fVar107 = extraout_s2_41;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (xy->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_42;
                    fVar107 = extraout_s2_42;
                  }
                  pUVar110 = xy->mTex;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_43;
                    fVar107 = extraout_s2_43;
                  }
                  if ((UISprite *)((UnityEngine_Color *)&pUVar26->m_UnityRuntimeReferenceData)->g <=
                      pUVar24) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_44;
                    fVar107 = extraout_s2_44;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar110);
                  pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_45;
                  fVar107 = extraout_s2_45;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_46;
                    fVar107 = extraout_s2_46;
                  }
                  pUVar109 = *ppUVar2;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_47;
                    fVar107 = extraout_s2_47;
                  }
                  if (*(UISprite **)((int)pvVar14 + 0xc) <= pUVar24) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_48;
                    fVar107 = extraout_s2_48;
                  }
                  fVar29 = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pUVar109);
                  pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                  fVar19 = extraout_s1_49;
                  fVar107 = extraout_s2_49;
                  if (pvVar15 == (void *)0x0) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    pvVar15 = (pUStack_1a8->m_UnityRuntimeReferenceData).cachedPtr;
                    fVar19 = extraout_s1_50;
                    fVar107 = extraout_s2_50;
                  }
                  uVar111._0_4_ = pUStack_1a8->mTex;
                  if (pvVar15 < (void *)0x3) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_51;
                    fVar107 = extraout_s2_51;
                  }
                  uVar115 = CONCAT44((int)((ulonglong)uVar115 >> 0x20),(pUStack_1a8->mColor).a);
                  if (*(UISprite **)((int)pvVar14 + 0xc) <= pUVar24) {
                    func_0x00e89b48();
                    fVar29 = (float)func_0x00e89944();
                    fVar19 = extraout_s1_52;
                    fVar107 = extraout_s2_52;
                  }
                  auVar51._0_4_ =
                       UnityEngine.Mathf::Lerp
                                 ((void *)0x0,fVar29,fVar19,fVar107,(UnityEngine_Texture *)uVar111);
                  auVar51._4_12_ = extraout_var_53;
                  unaff_r11 = (UISprite *)0x0;
                  uStack_174 = 0;
                  pvStack_178 = (void *)0x0;
                  uStack_170 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar51._0_12_,extraout_var_53._8_4_,(float)extraout_d2_01,
                             (float)((ulonglong)extraout_d2_01 >> 0x20),&pvStack_178);
                  str1 = extraout_r0_17;
                  uVar116._0_4_ = pUStack_1a8;
                  if (verts == (void *)0x0) goto LAB_0005bd86;
                  uVar116._0_4_ = *(UISprite **)puVar25;
                  BetterList<Vector3>::Add(verts,auVar51._0_12_,pvStack_178);
                  uStack_17c = 0;
                  pvStack_180 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&pvStack_180);
                  str1 = extraout_r0_17;
                  if ((uvs == (void *)0x0) ||
                     (BetterList<Vector2>::Add(uvs,auVar51._0_8_,pvStack_180), str1 = extraout_r0_17
                     , cols == (void *)0x0)) goto LAB_0005bd86;
                  BetterList<Color32>::Add(cols,UStack_c4,*(void **)puVar119);
                  pUVar24 = (UISprite *)((int)&pUVar24->klass + 1);
                  x = (UISprite *)&x->m_UnityRuntimeReferenceData;
                  unaff_r8 = (UISprite *)&unaff_r8->m_UnityRuntimeReferenceData;
                  pUVar16 = extraout_r0_17;
                } while ((int)pUVar24 < 4);
              }
            }
            offset = (UISprite *)((int)&offset->klass + 1);
            if (3 < (int)offset) {
              return;
            }
          }
        }
      }
    }
  }
LAB_0005bd86:
  uVar118 = func_0x00e899f0();
  pvVar14 = (void *)((ulonglong)uVar118 >> 0x20);
  pUVar16 = (UISprite *)uVar118;
  uStack_234 = 0x5bd8b;
  auStack_2ec._92_8_ = uVar106;
  auStack_2ec._100_8_ = uVar108;
  auStack_2ec._108_8_ = uVar111;
  uStack_278 = uVar112;
  uStack_270 = uVar115;
  uStack_268 = uVar117;
  uStack_260 = uVar113;
  uStack_258 = uVar105;
  pUStack_250 = unaff_r8;
  pUStack_24c = x;
  pUStack_248 = unaff_r11;
  pUStack_244 = pUVar24;
  pUStack_240 = str1;
  pUStack_23c = (UISprite *)uVar116;
  pUStack_238 = (UIAtlas *)((int)register0x00000054 + -8);
  if (cRam0141c34c == '\0') {
    uVar9 = func_0x00e8e7f8(0x37);
    str1 = (UISprite *)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar9;
    uVar9 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar9;
    uVar9 = func_0x00e8f1d0(0xb3);
    *(undefined4 *)PTR_DAT_0127cd8c = uVar9;
    uVar9 = func_0x00e8f1d0(0xb4);
    cRam0141c34c = '\x01';
    *(undefined4 *)PTR_DAT_0127cd90 = uVar9;
  }
  auStack_2ec._72_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_2ec._76_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_2ec._80_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar25 = auStack_2ec + 0x44;
  auStack_2ec._64_4_ = 0.0;
  auStack_2ec[0x38] = false;
  auStack_2ec[0x39] = false;
  auStack_2ec._58_2_ = 0;
  auStack_2ec._60_4_ = (UnityEngine_GameObject *)0x0;
  auStack_2ec._52_4_ = (UIPanel *)0x0;
  auStack_2ec._68_4_ = 0.0;
  func_0x00e97d5c(auStack_2ec + 0x54,4,pUVar16);
  pUVar109 = (UnityEngine_Material *)(**(code **)auStack_2ec._88_4_)(auStack_2ec._84_4_);
  pUVar24 = pUVar16;
  uVar116._0_4_ = __this_01;
  if (pUVar109 != (UnityEngine_Material *)0x0) {
    x = (UISprite *)UnityEngine.Material::get_mainTexture(pUVar109,(void *)0x0);
    bVar8 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar8) {
      return;
    }
    auStack_2ec._68_4_ = (pUVar16->mInner).m_XMin;
    auStack_2ec._72_4_ = (pUVar16->mInner).m_YMin;
    auStack_2ec._76_4_ = (pUVar16->mInner).m_Width;
    auStack_2ec._80_4_ = (pUVar16->mInner).m_Height;
    if (pUVar16->mAtlas != (UIAtlas *)0x0) {
      iVar10 = UIAtlas::get_coordinates(pUVar16->mAtlas,method_02);
      puVar119 = (undefined *)auStack_2ec._76_4_;
      uVar17 = auStack_2ec._72_4_;
      uVar9 = auStack_2ec._68_4_;
      if (iVar10 == 1) {
        if (x == (UISprite *)0x0) goto LAB_0005c474;
        func_0x00e97d5c(auStack_2ec + 0x54,4,x);
        (**(code **)auStack_2ec._88_4_)(auStack_2ec._84_4_);
        func_0x00e97d5c(auStack_2ec + 0x54,5,x);
        rect.m_XMin = (float)(**(code **)auStack_2ec._88_4_)(auStack_2ec._84_4_);
        rect.m_YMin = (float)extraout_var_60._0_4_;
        rect.m_Width = (float)extraout_var_60._4_4_;
        rect.m_Height = (float)extraout_var_60._8_4_;
        NGUIMath::ConvertToPixels(auStack_2ec + 0x24,rect,0,uVar9,SUB41(uVar17,0),puVar119);
        auStack_2ec._68_4_ = auStack_2ec._36_4_;
        auStack_2ec._72_4_ = auStack_2ec._40_4_;
        auStack_2ec._76_4_ = auStack_2ec._44_4_;
        auStack_2ec._80_4_ = auStack_2ec._48_4_;
        in_stack_fffffc60 = puVar119;
      }
      method_00 = UIWidget::get_cachedTransform((UIWidget *)pUVar16,(void *)0x0);
      str1 = (UISprite *)0x0;
      if (method_00 != (UnityEngine_Transform *)0x0) {
        v_00 = UnityEngine.Transform::get_localScale
                         ((UnityEngine_Transform *)(auStack_2ec + 0x18),method_00);
        in_stack_fffffc60 = (undefined *)auStack_2ec._32_4_;
        UnityEngine.Vector2::op_Implicit(auStack_2ec + 0x10,v_00,(void *)0x0);
        puVar25 = (undefined *)auStack_2ec._32_4_;
        if (pUVar16->mAtlas != (UIAtlas *)0x0) {
          __this_06.m_XMin = UIAtlas::get_pixelSize(pUVar16->mAtlas,method_03);
          __this_06.m_YMin = (float)extraout_var_61._0_4_;
          __this_06.m_Width = (float)extraout_var_61._4_4_;
          __this_06.m_Height = (float)extraout_var_61._8_4_;
          puVar25 = auStack_2ec + 0x44;
          __this_07.m_XMin = UnityEngine.Rect::get_width(__this_06,puVar25);
          __this_07.m_YMin = (float)extraout_var_62._0_4_;
          __this_07.m_Width = (float)extraout_var_62._4_4_;
          __this_07.m_Height = (float)extraout_var_62._8_4_;
          uVar108._4_4_ = (int)extraout_r0_20;
          uVar108._0_4_ = (UnityEngine_Material *)extraout_r0_20;
          UnityEngine.Rect::get_height(__this_07,puVar25);
          auVar60._0_8_ = extraout_var_63._0_8_ << 0x20;
          auVar60._12_4_ = extraout_var_63._8_4_;
          auVar60._8_4_ = extraout_r0_20 / (float)auStack_2ec._16_4_;
          auVar61._8_8_ = auVar60._8_8_;
          uVar106 = FloatVectorAbsolute(auVar61._8_8_,4);
          auVar61._4_4_ = extraout_r0_21;
          auVar61._0_4_ = extraout_r0_21;
          auVar62._4_12_ = auVar61._4_12_;
          auVar62._0_4_ = extraout_r0_21 / (float)auStack_2ec._20_4_;
          uVar106 = FloatVectorMult(CONCAT44(extraout_r0_19,extraout_r0_19),uVar106,2,0x20);
          uVar111._0_4_ = (UnityEngine_Texture *)0x3c23d70a;
          uVar112 = FloatVectorAbsolute(auVar62._0_8_,4);
          __this_08._0_8_ = FloatVectorMult(CONCAT44(extraout_r0_19,extraout_r0_19),uVar112,2,0x20);
          __this_08.m_Width = auVar60._8_4_;
          __this_08.m_Height = (float)auVar60._12_4_;
          str1 = extraout_r0_19;
          auStack_388._0_8_ = __this_08._0_8_;
          if ((float)__this_08._0_8_ < 0.01) {
            obj = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar16,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar3._12_4_ = 0;
              auVar3._0_12_ = extraout_var_64;
              __this_08 = (UnityEngine_Rect)(auVar3 << 0x20);
            }
            puVar25 = (undefined *)0x0;
            str1 = (UISprite *)NGUITools::GetHierarchy((void *)0x0,obj,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar4._12_4_ = 0;
              auVar4._0_12_ = extraout_var_65;
              __this_08 = (UnityEngine_Rect)(auVar4 << 0x20);
            }
            in_stack_fffffc60 = (undefined *)0x0;
            message = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127cd8c,
                                 (System_String *)str1,*(System_String **)PTR_DAT_0127cd90,
                                 (void *)0x0);
            UnityEngine.Debug::LogWarning((void *)0x0,message,(void *)0x0);
            __this_08.m_XMin = 0.01;
            __this_08.m_YMin = uVar111._4_4_;
            uVar106 = uVar111;
            auStack_388._0_8_ = uVar111;
          }
          UnityEngine.Rect::get_xMin(__this_08,auStack_2ec + 0x44);
          if (x != (UISprite *)0x0) {
            uVar108._4_4_ = (int)extraout_r0_22;
            uVar108._0_4_ = (UnityEngine_Material *)extraout_r0_22;
            func_0x00e97d5c(auStack_2ec + 0x54,4,x);
            uVar9 = (**(code **)auStack_2ec._88_4_)(auStack_2ec._84_4_);
            __this_09.m_YMin = (float)extraout_var_66._0_4_;
            __this_09.m_Width = (float)extraout_var_66._4_4_;
            __this_09.m_Height = (float)extraout_var_66._8_4_;
            __this_09.m_XMin = extraout_s0_03;
            pUVar24 = (UISprite *)(auStack_2ec + 0x44);
            UnityEngine.Rect::get_yMin(__this_09,pUVar24);
            func_0x00e97d5c(auStack_2ec + 0x54,5,x);
            uVar17 = (**(code **)auStack_2ec._88_4_)(auStack_2ec._84_4_);
            auVar63._0_8_ = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            FixedToFP(CONCAT44(uVar17,uVar17),0,0,0,0x20);
            auVar63._12_4_ = x_00;
            auVar63._8_4_ = x_00;
            __this_10._4_12_ = auVar63._4_12_;
            __this_10.m_XMin = extraout_r0_22 / (float)auVar63._0_8_;
            UnityEngine.Vector2::_ctor(__this_10._0_8_,x_00,x_00,auStack_2ec + 0x3c);
            UnityEngine.Rect::get_xMax(__this_10,pUVar24);
            func_0x00e97d5c(auStack_2ec + 0x54,4,x);
            puVar25 = (undefined *)(**(code **)auStack_2ec._88_4_)(auStack_2ec._84_4_);
            __this_11.m_YMin = (float)extraout_var_67._0_4_;
            __this_11.m_Width = (float)extraout_var_67._4_4_;
            __this_11.m_Height = (float)extraout_var_67._8_4_;
            __this_11.m_XMin = extraout_s0_04;
            UnityEngine.Rect::get_yMax(__this_11,pUVar24);
            func_0x00e97d5c(auStack_2ec + 0x54,5,x);
            uVar9 = (**(code **)auStack_2ec._88_4_)(auStack_2ec._84_4_);
            auVar64._8_8_ = FixedToFP(CONCAT44(puVar25,puVar25),0,0,0,0x20);
            FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            auVar64._4_4_ = extraout_r0_23;
            auVar64._0_4_ = extraout_r0_23;
            auVar65._4_12_ = auVar64._4_12_;
            auVar65._0_4_ = (float)extraout_r0_23 / (float)auVar64._8_8_;
            UnityEngine.Vector2::_ctor
                      (auVar65._0_8_,(float)auVar64._8_8_,(float)((ulonglong)auVar64._8_8_ >> 0x20),
                       auStack_2ec + 0x34);
            auVar66._4_12_ = auVar65._4_12_;
            auVar66._0_4_ = auStack_2ec._56_4_;
            auStack_388._8_8_ = auVar66._0_8_;
            UVar67 = UIWidget::get_color((UIWidget *)auStack_2ec,pUVar16);
            pUVar11 = pUVar16->mPanel;
            pUVar12 = (UIAtlas *)0x0;
            if (pUVar11 != (UIPanel *)0x0) {
              auVar68._4_12_ = UVar67._4_12_;
              auVar68._0_4_ = auStack_2ec._12_4_;
              UVar67._0_8_ = auVar68._0_8_;
              UVar67.b = pUVar11->mAlpha;
              pUVar12 = pUVar16->mAtlas;
            }
            str1 = pUVar16;
            uVar116._0_4_ = extraout_r0_23;
            if (pUVar11 != (UIPanel *)0x0 && pUVar12 != (UIAtlas *)0x0) {
              c_00._8_8_ = UVar67._8_8_;
              c_00._0_8_ = FloatVectorMult(UVar67._0_8_,c_00._8_8_,2,0x20);
              bVar8 = UIAtlas::get_premultipliedAlpha(pUVar12,method_04);
              x = (UISprite *)auStack_2ec._0_4_;
              if (bVar8) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  c_00.r = (float)func_0x00e97f1c();
                  c_00.g = (float)extraout_var_68._0_4_;
                  c_00.b = (float)extraout_var_68._4_4_;
                  c_00.a = (float)extraout_var_68._8_4_;
                }
                c_00 = NGUITools::ApplyPMA(apUStack_2fc,c_00,(void *)0x0);
                auStack_2ec._8_4_ = pUStack_2f4;
                x = apUStack_2fc[0];
              }
              UnityEngine.Color32::op_Implicit(&UStack_300,c_00,(void *)0x0);
              puVar7 = PTR_DAT_0127c5d0;
              puVar6 = PTR_DAT_0127c5cc;
              puVar119 = PTR_DAT_0127c5c8;
              auVar5._8_8_ = 0;
              auVar5._0_8_ = c_00._8_8_;
              auVar69 = auVar5 << 0x40;
              uVar112 = extraout_d2_03;
              do {
                auVar78._0_8_ = auVar69._0_8_;
                uVar105 = FloatVectorAdd(auStack_388._0_8_,auVar78._0_8_,2);
                uVar114 = (ulonglong)(uint)auStack_2ec._52_4_;
                uVar108 = uVar105;
                if (1.0 < (float)uVar105) {
                  auVar70._12_4_ = (undefined4)((ulonglong)uVar105 >> 0x20);
                  auVar70._8_4_ = auStack_2ec._64_4_;
                  auVar70._0_8_ = auVar78._0_8_;
                  uVar115 = FloatVectorSub(0x3f8000003f800000,auVar78._0_8_,2,0x20);
                  uVar111 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar112 >> 0x20),
                                                    auStack_2ec._56_4_),auVar70._8_8_,2,0x20);
                  uVar108 = FloatVectorSub(uVar105,auVar78._0_8_,2,0x20);
                  uVar111 = FloatVectorMult(uVar115,uVar111,2,0x20);
                  uVar112 = CONCAT44((int)((ulonglong)uVar108 >> 0x20),
                                     (float)uVar111 / (float)uVar108);
                  auStack_388._8_8_ = FloatVectorAdd(auVar70._8_8_,uVar112,2);
                  uVar108 = 0x3f8000003f800000;
                }
                auVar78._8_8_ = uVar108;
                uVar111._0_4_ = (UnityEngine_Texture *)0x0;
                uVar111._4_4_ = 0.0;
                FloatVectorSub(0x3f8000003f800000,auStack_388._8_8_,2,0x20);
                FloatVectorNeg(uVar108,2,2);
                uVar108 = FloatVectorNeg(auVar78._0_8_,2,2);
                pUVar24 = (UISprite *)auStack_2ec._8_4_;
                do {
                  uVar116._0_4_ = (UISprite *)0x0;
                  uVar115 = FloatVectorAdd(uVar106,uVar111,2);
                  auVar71._4_12_ = auVar78._4_12_;
                  fVar19 = (float)uVar115;
                  auVar71._0_4_ = fVar19;
                  if (1.0 < fVar19) {
                    auVar72._4_12_ = auVar71._4_12_;
                    auVar72._0_4_ = auStack_2ec._60_4_;
                    uVar113 = FloatVectorSub(0x3f8000003f800000,uVar111,2,0x20);
                    auVar73._12_4_ = auVar78._12_4_;
                    auVar73._0_8_ = auVar72._0_8_;
                    auVar73._8_4_ = auStack_2ec._52_4_;
                    uVar112 = FloatVectorSub(auVar73._8_8_,auVar73._0_8_,2,0x20);
                    uVar117 = FloatVectorSub(uVar115,uVar111,2,0x20);
                    uVar112 = FloatVectorMult(uVar113,uVar112,2,0x20);
                    auVar74._12_4_ = (undefined4)((ulonglong)uVar117 >> 0x20);
                    auVar74._8_4_ = (float)uVar112 / (float)uVar117;
                    auVar74._0_8_ = auVar73._0_8_;
                    uVar114 = FloatVectorAdd(auVar73._0_8_,auVar74._8_8_,2);
                    auVar71._4_12_ = auVar74._4_12_;
                    auVar71._0_4_ = 0x3f800000;
                  }
                  uStack_308 = 0;
                  pvStack_30c = (void *)0x0;
                  uStack_304 = 0;
                  in_stack_fffffc60 = (undefined *)0x0;
                  UnityEngine.Vector3::_ctor
                            (auVar71._0_12_,auVar71._12_4_,(float)uVar112,
                             (float)((ulonglong)uVar112 >> 0x20),&pvStack_30c);
                  str1 = (UISprite *)0x0;
                  puVar25 = (undefined *)uVar108;
                  if (pvVar14 == (void *)0x0) goto LAB_0005c474;
                  BetterList<Vector3>::Add(pvVar14,auVar71._0_12_,pvStack_30c);
                  pUVar24 = (UISprite *)0x0;
                  uStack_314 = 0;
                  pvStack_318 = (void *)0x0;
                  uStack_310 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar71._0_12_,auVar71._12_4_,(float)extraout_d2_04,
                             (float)((ulonglong)extraout_d2_04 >> 0x20),&pvStack_318);
                  BetterList<Vector3>::Add(pvVar14,auVar71._0_12_,pvStack_318);
                  uStack_320 = 0;
                  pvStack_324 = (void *)0x0;
                  uVar116._0_4_ = (UISprite *)0x0;
                  uStack_31c = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar71._0_12_,auVar71._12_4_,(float)extraout_d2_05,
                             (float)((ulonglong)extraout_d2_05 >> 0x20),&pvStack_324);
                  BetterList<Vector3>::Add(pvVar14,auVar71._0_12_,pvStack_324);
                  uStack_32c = 0;
                  pvStack_330 = (void *)0x0;
                  uStack_328 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar71._0_12_,auVar71._12_4_,(float)extraout_d2_06,
                             (float)((ulonglong)extraout_d2_06 >> 0x20),&pvStack_330);
                  in_stack_fffffc60 = *(undefined **)puVar119;
                  BetterList<Vector3>::Add(pvVar14,auVar71._0_12_,pvStack_330);
                  auVar75._4_12_ = auVar71._4_12_;
                  auVar75._0_4_ = auStack_2ec._64_4_;
                  str1 = (UISprite *)uVar114;
                  auVar76._8_8_ = auVar71._8_8_;
                  auVar76._0_8_ =
                       (UnityEngine_Vector2)FloatVectorSub(0x3f8000003f800000,auVar75._0_8_,2,0x20);
                  uStack_334 = 0;
                  pvStack_338 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar76._0_8_,auVar71._8_4_,auVar71._12_4_,&pvStack_338);
                  puVar25 = puVar119;
                  x = __this_01;
                  if (__this_01 == (UISprite *)0x0) goto LAB_0005c474;
                  BetterList<Vector2>::Add(__this_01,auVar76._0_8_,pvStack_338);
                  uStack_33c = 0;
                  pvStack_340 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,&pvStack_340);
                  BetterList<Vector2>::Add(__this_01,auVar76._0_8_,pvStack_340);
                  uStack_344 = 0;
                  pvStack_348 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar76._0_8_,auVar76._8_4_,auVar76._12_4_,&pvStack_348);
                  BetterList<Vector2>::Add(__this_01,auVar76._0_8_,pvStack_348);
                  auVar77._4_12_ = auVar76._4_12_;
                  auVar77._0_4_ = auStack_2ec._64_4_;
                  auVar78._8_8_ = auVar76._8_8_;
                  auVar78._0_8_ =
                       (UnityEngine_Vector2)FloatVectorSub(0x3f8000003f800000,auVar77._0_8_,2,0x20);
                  uStack_34c = 0;
                  pvStack_350 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar78._0_8_,auVar76._8_4_,auVar76._12_4_,&pvStack_350);
                  BetterList<Vector2>::Add(__this_01,auVar78._0_8_,pvStack_350);
                  str1 = (UISprite *)0x0;
                  puVar25 = puVar6;
                  if (__this_02 == (void *)0x0) goto LAB_0005c474;
                  BetterList<Color32>::Add(__this_02,UStack_300,*(void **)puVar7);
                  BetterList<Color32>::Add(__this_02,UStack_300,*(void **)puVar7);
                  BetterList<Color32>::Add(__this_02,UStack_300,*(void **)puVar7);
                  BetterList<Color32>::Add(__this_02,UStack_300,*(void **)puVar7);
                  pUVar24 = (UISprite *)puVar7;
                  uVar112 = extraout_d2_07;
                  uVar111 = uVar115;
                } while (fVar19 < 1.0);
                auVar69._8_8_ = auVar78._8_8_;
                auVar69._0_8_ = uVar105;
                auStack_2ec._8_4_ = puVar7;
                if (1.0 <= (float)uVar105) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_0005c474:
  func_0x00e899f0();
  uStackY_3a4 = 0x5c479;
  if (method_07 < 0.001) {
    return;
  }
  if ((0.999 < method_07) && (in_stack_fffffc60 != (undefined *)0x1)) {
    return;
  }
  UStackY_3e0._0_8_ = uVar106;
  unique0x10001fd9 = uVar108;
  UStackY_3d0._0_8_ = uVar111;
  pUStackY_3bc = (UISprite *)uVar116;
  pUStackY_3b8 = x;
  puStackY_3b4 = puVar25;
  pUStackY_3b0 = str1;
  pUStackY_3ac = pUVar24;
  ppUStackY_3a8 = &pUStack_238;
  UnityEngine.Mathf::Clamp01((void *)0x0,method_07,(void *)method_07);
  auVar79._4_12_ = extraout_var_69;
  auVar79._0_4_ = 0x3fc90fdb;
  uVar106 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_24,extraout_r0_24),2,0x20);
  uVar106 = FloatVectorMult(uVar106,auVar79._0_8_,2,0x20);
  uVar9 = (undefined4)uVar106;
  puVar18 = (undefined4 *)func_0x00e0c250(uVar9);
  fVar19 = (float)func_0x00e0c258(uVar9);
  auVar80._0_8_ = CONCAT44(fVar19,fVar19);
  auVar80._8_8_ = CONCAT44(puVar18,puVar18);
  auVar30 = auVar80._0_12_;
  if ((float)puVar18 <= fVar19) {
    uVar106 = 0x3f8000003f800000;
    if (fVar19 <= (float)puVar18) {
      uVar108 = uVar106;
    }
    else {
      auVar85._4_12_ = auVar80._4_12_;
      auVar85._0_4_ = 1.0 / fVar19;
      auVar30 = auVar85._0_12_;
      uVar108 = FloatVectorMult(auVar80._8_8_,auVar85._0_8_,2,0x20);
      if (in_stack_fffffc60 == (undefined *)0x1) {
        if (extraout_r1 == 0) goto LAB_0005c8b2;
        uVar20 = *(uint *)(extraout_r1 + 0xc);
        if (uVar20 == 0) {
          func_0x00e89b48();
          auVar86._0_4_ = func_0x00e89944();
          auVar86._4_12_ = extraout_var_73;
          auVar30 = auVar86._0_12_;
          uVar20 = *(uint *)(extraout_r1 + 0xc);
        }
        if (uVar20 < 3) {
          func_0x00e89b48();
          auVar87._0_4_ = func_0x00e89944();
          auVar87._4_12_ = extraout_var_74;
          auVar30 = auVar87._0_12_;
          pvVar14 = *(void **)(extraout_r1 + 0x20);
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            auVar88._0_4_ = func_0x00e89944();
            auVar88._4_12_ = extraout_var_75;
            auVar30 = auVar88._0_12_;
          }
        }
        else {
          pvVar14 = *(void **)(extraout_r1 + 0x20);
        }
        puVar18 = (undefined4 *)(extraout_r1 + 0x10);
        uVar9 = (undefined4)uVar108;
        uStackY_3f0 = 0;
        fVar29 = UnityEngine.Mathf::Lerp
                           ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,pvVar14);
        *puVar18 = extraout_r0_27;
        fVar19 = extraout_s1_71;
        fVar107 = extraout_s2_71;
        if (*(uint *)(extraout_r1 + 0xc) < 2) {
          func_0x00e89b48();
          fVar29 = (float)func_0x00e89944();
          fVar19 = extraout_s1_72;
          fVar107 = extraout_s2_72;
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            fVar29 = (float)func_0x00e89944();
            fVar19 = extraout_s1_73;
            fVar107 = extraout_s2_73;
          }
        }
        *(undefined4 *)(extraout_r1 + 0x18) = *puVar18;
        if (extraout_r2 == 0) goto LAB_0005c8b2;
        uVar20 = *(uint *)(extraout_r2 + 0xc);
        if (uVar20 == 0) {
          func_0x00e89b48();
          fVar29 = (float)func_0x00e89944();
          uVar20 = *(uint *)(extraout_r2 + 0xc);
          fVar19 = extraout_s1_74;
          fVar107 = extraout_s2_74;
        }
        if (uVar20 < 3) {
          func_0x00e89b48();
          fVar29 = (float)func_0x00e89944();
          pvVar14 = *(void **)(extraout_r2 + 0x20);
          fVar19 = extraout_s1_75;
          fVar107 = extraout_s2_75;
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            fVar29 = (float)func_0x00e89944();
            fVar19 = extraout_s1_76;
            fVar107 = extraout_s2_76;
          }
        }
        else {
          pvVar14 = *(void **)(extraout_r2 + 0x20);
        }
        puVar18 = (undefined4 *)(extraout_r2 + 0x10);
        uStackY_3f0 = 0;
        auVar92._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pvVar14);
        auVar92._4_12_ = extraout_var_79;
        auVar30 = auVar92._0_12_;
        *puVar18 = extraout_r0_28;
        if (*(uint *)(extraout_r2 + 0xc) < 2) {
          func_0x00e89b48();
          auVar93._0_4_ = func_0x00e89944();
          auVar93._4_12_ = extraout_var_80;
          auVar30 = auVar93._0_12_;
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            auVar94._0_4_ = func_0x00e89944();
            auVar94._4_12_ = extraout_var_81;
            auVar30 = auVar94._0_12_;
          }
        }
        uVar106 = 0x3f8000003f800000;
        *(undefined4 *)(extraout_r2 + 0x18) = *puVar18;
      }
    }
  }
  else {
    uVar108 = 0x3f8000003f800000;
    auVar30._8_4_ = 1.0 / (float)puVar18;
    auVar30._0_8_ = auVar80._0_8_;
    auVar81._12_4_ = puVar18;
    auVar81._0_12_ = auVar30;
    uVar106 = FloatVectorMult(auVar80._0_8_,auVar81._8_8_,2,0x20);
    if (in_stack_fffffc60 == (undefined *)0x0) {
      if (extraout_r1 == 0) goto LAB_0005c8b2;
      uVar20 = *(uint *)(extraout_r1 + 0xc);
      if (uVar20 == 0) {
        func_0x00e89b48();
        auVar82._0_4_ = func_0x00e89944();
        auVar82._4_12_ = extraout_var_70;
        auVar30 = auVar82._0_12_;
        uVar20 = *(uint *)(extraout_r1 + 0xc);
      }
      if (uVar20 < 3) {
        func_0x00e89b48();
        auVar83._0_4_ = func_0x00e89944();
        auVar83._4_12_ = extraout_var_71;
        auVar30 = auVar83._0_12_;
        uVar108 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          auVar84._0_4_ = func_0x00e89944();
          auVar84._4_12_ = extraout_var_72;
          auVar30 = auVar84._0_12_;
        }
      }
      else {
        uVar108 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
      }
      uVar9 = (undefined4)uVar106;
      uStackY_3f0 = 0;
      fVar29 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,(void *)uVar108);
      *(undefined4 *)(extraout_r1 + 0x14) = extraout_r0_25;
      fVar19 = extraout_s1_65;
      fVar107 = extraout_s2_65;
      if (*(uint *)(extraout_r1 + 0xc) < 4) {
        func_0x00e89b48();
        fVar29 = (float)func_0x00e89944();
        fVar19 = extraout_s1_66;
        fVar107 = extraout_s2_66;
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          fVar29 = (float)func_0x00e89944();
          fVar19 = extraout_s1_67;
          fVar107 = extraout_s2_67;
        }
      }
      *(undefined4 *)(extraout_r1 + 0x2c) = *(undefined4 *)(extraout_r1 + 0x14);
      if (extraout_r2 == 0) goto LAB_0005c8b2;
      uVar20 = *(uint *)(extraout_r2 + 0xc);
      if (uVar20 == 0) {
        func_0x00e89b48();
        fVar29 = (float)func_0x00e89944();
        uVar20 = *(uint *)(extraout_r2 + 0xc);
        fVar19 = extraout_s1_68;
        fVar107 = extraout_s2_68;
      }
      if (uVar20 < 3) {
        func_0x00e89b48();
        fVar29 = (float)func_0x00e89944();
        pvVar14 = *(void **)(extraout_r2 + 0x24);
        fVar19 = extraout_s1_69;
        fVar107 = extraout_s2_69;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          fVar29 = (float)func_0x00e89944();
          fVar19 = extraout_s1_70;
          fVar107 = extraout_s2_70;
        }
      }
      else {
        pvVar14 = *(void **)(extraout_r2 + 0x24);
      }
      uStackY_3f0 = 0;
      auVar89._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar29,fVar19,fVar107,pvVar14);
      auVar89._4_12_ = extraout_var_76;
      auVar30 = auVar89._0_12_;
      *(undefined4 *)(extraout_r2 + 0x14) = extraout_r0_26;
      if (*(uint *)(extraout_r2 + 0xc) < 4) {
        func_0x00e89b48();
        auVar90._0_4_ = func_0x00e89944();
        auVar90._4_12_ = extraout_var_77;
        auVar30 = auVar90._0_12_;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          auVar91._0_4_ = func_0x00e89944();
          auVar91._4_12_ = extraout_var_78;
          auVar30 = auVar91._0_12_;
        }
      }
      *(undefined4 *)(extraout_r2 + 0x2c) = *(undefined4 *)(extraout_r2 + 0x14);
      uVar108 = 0x3f8000003f800000;
    }
  }
  if (extraout_r1 == 0) goto LAB_0005c8b2;
  if (in_stack_fffffc60 == (undefined *)0x1) {
    if (*(uint *)(extraout_r1 + 0xc) < 2) {
      func_0x00e89b48();
      auVar95._0_4_ = func_0x00e89944();
      auVar95._4_12_ = extraout_var_82;
      auVar30 = auVar95._0_12_;
    }
    uVar9 = (undefined4)((ulonglong)uVar108 >> 0x20);
    if (*(uint *)(extraout_r1 + 0xc) < 3) {
      func_0x00e89b48();
      auVar96._0_4_ = func_0x00e89944();
      auVar96._4_12_ = extraout_var_83;
      auVar30 = auVar96._0_12_;
      uVar108 = CONCAT44(uVar9,*(undefined4 *)(extraout_r1 + 0x24));
      if (*(int *)(extraout_r1 + 0xc) == 0) {
        func_0x00e89b48();
        auVar97._0_4_ = func_0x00e89944();
        auVar97._4_12_ = extraout_var_84;
        auVar30 = auVar97._0_12_;
      }
    }
    else {
      uVar108 = CONCAT44(uVar9,*(undefined4 *)(extraout_r1 + 0x24));
    }
    uVar9 = (undefined4)uVar106;
    uStackY_3f0 = 0;
    fVar19 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,(void *)uVar108);
    *(undefined4 *)(extraout_r1 + 0x1c) = extraout_r0_31;
    if (extraout_r2 != 0) {
      uVar20 = *(uint *)(extraout_r2 + 0xc);
      fVar107 = extraout_s1_81;
      fVar29 = extraout_s2_81;
      if (uVar20 < 2) {
        func_0x00e89b48();
        fVar19 = (float)func_0x00e89944();
        uVar20 = *(uint *)(extraout_r2 + 0xc);
        fVar107 = extraout_s1_82;
        fVar29 = extraout_s2_82;
      }
      if (uVar20 < 3) {
        func_0x00e89b48();
        fVar19 = (float)func_0x00e89944();
        pvVar14 = *(void **)(extraout_r2 + 0x24);
        fVar107 = extraout_s1_83;
        fVar29 = extraout_s2_83;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          fVar19 = (float)func_0x00e89944();
          fVar107 = extraout_s1_84;
          fVar29 = extraout_s2_84;
        }
      }
      else {
        pvVar14 = *(void **)(extraout_r2 + 0x24);
      }
      uStackY_3f0 = 0;
      UnityEngine.Mathf::Lerp((void *)0x0,fVar19,fVar107,fVar29,pvVar14);
      *(undefined4 *)(extraout_r2 + 0x1c) = extraout_r0_32;
      return;
    }
    goto LAB_0005c8b2;
  }
  if (*(uint *)(extraout_r1 + 0xc) < 4) {
    func_0x00e89b48();
    auVar98._0_4_ = func_0x00e89944();
    auVar98._4_12_ = extraout_var_85;
    auVar30 = auVar98._0_12_;
    if (2 < *(uint *)(extraout_r1 + 0xc)) goto LAB_0005c79c;
    func_0x00e89b48();
    auVar99._0_4_ = func_0x00e89944();
    auVar99._4_12_ = extraout_var_86;
    auVar30 = auVar99._0_12_;
    pvVar14 = *(void **)(extraout_r1 + 0x20);
    if (*(int *)(extraout_r1 + 0xc) == 0) {
      func_0x00e89b48();
      auVar100._0_4_ = func_0x00e89944();
      auVar100._4_12_ = extraout_var_87;
      auVar30 = auVar100._0_12_;
    }
  }
  else {
LAB_0005c79c:
    pvVar14 = *(void **)(extraout_r1 + 0x20);
  }
  puVar18 = (undefined4 *)(extraout_r1 + 0x10);
  uVar9 = (undefined4)uVar108;
  uStackY_3f0 = 0;
  fVar19 = UnityEngine.Mathf::Lerp((void *)0x0,auVar30._0_4_,auVar30._4_4_,auVar30._8_4_,pvVar14);
  *(undefined4 *)(extraout_r1 + 0x28) = extraout_r0_29;
  if (extraout_r2 == 0) {
LAB_0005c8b2:
    auVar102._0_4_ = func_0x00e899f0();
    auVar102._4_12_ = extraout_var_88;
    uStackY_3f4 = 0x5c8b7;
    uStackY_414 = 0;
    uStackY_418 = 0;
    if (0 < extraout_r2_00) {
      iVar10 = 0;
      uStackY_410 = uVar108;
      puStackY_404 = puVar18;
      iStackY_400 = extraout_r1;
      uStackY_3fc = uVar9;
      pppUStackY_3f8 = &ppUStackY_3a8;
      do {
        if (extraout_r1_00 == 0) {
          iVar10 = func_0x00e899f0();
          if (cRam0141c350 == '\0') {
            uVar9 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar9;
            uVar9 = func_0x00e8e7f8(0x54);
            *(undefined4 *)PTR_DAT_0127c784 = uVar9;
            uVar9 = func_0x00e8e864(0x8000007c);
            cRam0141c350 = '\x01';
            *(undefined4 *)PTR_DAT_0127c770 = uVar9;
          }
          puVar25 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar10 + 0x10) = 0x1e;
          iVar21 = *(int *)puVar25;
          if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar21 = *(int *)puVar25;
          }
          puVar25 = PTR_DAT_0127c784;
          *(undefined4 *)(iVar10 + 0x14) = **(undefined4 **)(iVar21 + 0x50);
          *(undefined1 *)(iVar10 + 0x18) = 1;
          *(undefined1 *)(iVar10 + 0x28) = 1;
          pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)puVar25);
          System.Collections.Generic.List<Cookie>::_ctor(pvVar14,*(void **)PTR_DAT_0127c770);
          *(void **)(iVar10 + 0x2c) = pvVar14;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar10);
          return;
        }
        if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
          func_0x00e89b48();
          auVar102._0_4_ = func_0x00e89944();
          auVar102._4_12_ = extraout_var_90;
          if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
            func_0x00e89b48();
            auVar102._0_4_ = func_0x00e89944();
            auVar102._4_12_ = extraout_var_91;
          }
        }
        UnityEngine.Vector2::_ctor(auVar102._0_8_,auVar102._8_4_,auVar102._12_4_,&uStackY_418);
        uVar20 = *(uint *)(extraout_r1_00 + 0xc);
        if (uVar20 < 4) {
          func_0x00e89b48();
          auVar102._0_4_ = func_0x00e89944();
          auVar102._4_12_ = extraout_var_92;
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar20 < 3) {
            func_0x00e89b48();
            auVar102._0_4_ = func_0x00e89944();
            auVar102._4_12_ = extraout_var_93;
            uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          }
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
          if (3 < uVar20) goto LAB_0005c98e;
          func_0x00e89b48();
          auVar102._0_4_ = func_0x00e89944();
          auVar102._4_12_ = extraout_var_94;
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          if (2 < uVar20) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          auVar101._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x20);
          auVar101._4_12_ = extraout_var_95;
          *(undefined4 *)(extraout_r1_00 + 0x2c) = auVar101._0_4_;
          auVar102._0_8_ = auVar101._0_8_;
          auVar102._8_8_ = extraout_var_95._4_8_;
          if (uVar20 < 3) {
            func_0x00e89b48();
            auVar102._0_4_ = func_0x00e89944();
            auVar102._4_12_ = extraout_var_96;
            uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar20 < 2) {
              func_0x00e89b48();
              auVar102._0_4_ = func_0x00e89944();
              auVar102._4_12_ = extraout_var_97;
              uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c992;
          }
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
LAB_0005c9e4:
          *(undefined4 *)(extraout_r1_00 + 0x24) = *(undefined4 *)(extraout_r1_00 + 0x18);
LAB_0005c9e8:
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
          if (1 < uVar20) goto LAB_0005c9fc;
          func_0x00e89b48();
          auVar102._0_4_ = func_0x00e89944();
          auVar102._4_12_ = extraout_var_x00102;
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar20 != 0) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          auVar104._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x10);
          auVar104._4_12_ = extraout_var_x00104;
          *(undefined4 *)(extraout_r1_00 + 0x1c) = auVar104._0_4_;
          auVar102._0_8_ = auVar104._0_8_;
          auVar102._8_8_ = extraout_var_x00104._4_8_;
          if (*(int *)(extraout_r1_00 + 0xc) == 0) {
            func_0x00e89b48();
            auVar102._0_4_ = func_0x00e89944();
            auVar102._4_12_ = extraout_var_89;
            uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            goto LAB_0005ca00;
          }
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStackY_414;
        }
        else {
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
LAB_0005c98e:
          *(undefined4 *)(extraout_r1_00 + 0x2c) = *(undefined4 *)(extraout_r1_00 + 0x20);
LAB_0005c992:
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
          if (2 < uVar20) goto LAB_0005c9e4;
          func_0x00e89b48();
          auVar102._0_4_ = func_0x00e89944();
          auVar102._4_12_ = extraout_var_98;
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          if (1 < uVar20) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar20 = *(uint *)(extraout_r1_00 + 0xc);
          auVar103._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x18);
          auVar103._4_12_ = extraout_var_99;
          *(undefined4 *)(extraout_r1_00 + 0x24) = auVar103._0_4_;
          auVar102._0_8_ = auVar103._0_8_;
          auVar102._8_8_ = extraout_var_99._4_8_;
          if (uVar20 < 2) {
            func_0x00e89b48();
            auVar102._0_4_ = func_0x00e89944();
            auVar102._4_12_ = extraout_var_x00100;
            uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar20 == 0) {
              func_0x00e89b48();
              auVar102._0_4_ = func_0x00e89944();
              auVar102._4_12_ = extraout_var_x00101;
              uVar20 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c9e8;
          }
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
LAB_0005c9fc:
          *(undefined4 *)(extraout_r1_00 + 0x1c) = *(undefined4 *)(extraout_r1_00 + 0x10);
LAB_0005ca00:
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStackY_414;
          if (uVar20 == 0) {
            func_0x00e89b48();
            auVar102._0_4_ = func_0x00e89944();
            auVar102._4_12_ = extraout_var_x00103;
          }
        }
        iVar10 = iVar10 + 1;
        *(undefined4 *)(extraout_r1_00 + 0x14) = uStackY_418;
      } while (iVar10 < extraout_r2_00);
    }
    return;
  }
  fVar107 = extraout_s1_77;
  fVar29 = extraout_s2_77;
  if (*(uint *)(extraout_r2 + 0xc) < 4) {
    func_0x00e89b48();
    fVar19 = (float)func_0x00e89944();
    fVar107 = extraout_s1_78;
    fVar29 = extraout_s2_78;
    if (*(uint *)(extraout_r2 + 0xc) < 3) {
      func_0x00e89b48();
      fVar19 = (float)func_0x00e89944();
      pvVar14 = *(void **)(extraout_r2 + 0x20);
      fVar107 = extraout_s1_79;
      fVar29 = extraout_s2_79;
      if (*(int *)(extraout_r2 + 0xc) == 0) {
        func_0x00e89b48();
        fVar19 = (float)func_0x00e89944();
        fVar107 = extraout_s1_80;
        fVar29 = extraout_s2_80;
      }
      goto LAB_0005c804;
    }
  }
  pvVar14 = *(void **)(extraout_r2 + 0x20);
LAB_0005c804:
  uStackY_3f0 = 0;
  UnityEngine.Mathf::Lerp((void *)0x0,fVar19,fVar107,fVar29,pvVar14);
  *(undefined4 *)(extraout_r2 + 0x28) = extraout_r0_30;
  return;
}



// void UISprite__TiledFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x57d8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::TiledFill(UISprite *__this,void *verts,void *uvs,void *cols,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  void *height;
  void *pvVar7;
  bool bVar8;
  undefined4 uVar9;
  UnityEngine_Material *__this_00;
  int iVar10;
  UnityEngine_Transform *method_00;
  UISprite *extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_GameObject *obj;
  System_String *message;
  float extraout_r0_02;
  float x;
  undefined4 uVar11;
  void *extraout_r0_03;
  UIPanel *pUVar12;
  UIAtlas *__this_01;
  undefined4 extraout_r0_04;
  undefined4 *puVar13;
  float fVar14;
  uint uVar15;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  int iVar16;
  void *method_01;
  void *method_02;
  void *method_03;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  float method_04;
  void **method_05;
  UISprite *unaff_r5;
  UISprite *method_06;
  void *pvVar17;
  UnityEngine_Texture *unaff_r10;
  float extraout_s0;
  float fVar18;
  undefined1 auVar19 [12];
  float extraout_s1;
  undefined1 extraout_var [12];
  UnityEngine_Rect rect;
  UnityEngine_Vector3 v;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_05;
  undefined1 auVar23 [16];
  UnityEngine_Rect __this_06;
  float extraout_s0_00;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  UnityEngine_Color UVar27;
  undefined1 auVar28 [16];
  undefined1 extraout_var_07 [12];
  UnityEngine_Color c;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar48 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar65;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined1 extraout_var_15 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_16 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar51 [16];
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  undefined1 extraout_var_18 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_19 [12];
  undefined1 auVar53 [16];
  undefined1 extraout_var_20 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_21 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_23 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_24 [12];
  undefined1 auVar58 [16];
  undefined1 extraout_var_25 [12];
  undefined1 auVar59 [16];
  undefined1 extraout_var_26 [12];
  undefined1 auVar60 [16];
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  undefined1 auVar63 [16];
  undefined1 extraout_var_39 [12];
  undefined1 extraout_var_40 [12];
  undefined1 extraout_var_41 [12];
  undefined1 extraout_var_42 [12];
  undefined1 extraout_var_43 [12];
  undefined1 auVar64 [16];
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 uVar66;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  ulonglong uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined4 uStackY_1e8;
  undefined4 uStackY_1e4;
  undefined8 uStackY_1e0;
  undefined4 *puStackY_1d4;
  int iStackY_1d0;
  undefined4 uStackY_1cc;
  int *piStackY_1c8;
  undefined4 uStackY_1c4;
  undefined4 uStackY_1c0;
  undefined8 uStackY_1b0;
  undefined8 uStackY_1a8;
  undefined8 uStackY_1a0;
  void *pvStackY_18c;
  UnityEngine_Texture *pUStackY_188;
  void **ppvStackY_184;
  UISprite *pUStackY_180;
  UISprite *pUStackY_17c;
  int aiStackY_178 [2];
  void **in_stack_fffffe90;
  void **method_07;
  undefined8 uStack_158;
  undefined8 uStack_150;
  void *pvStack_120;
  undefined4 uStack_11c;
  void *pvStack_118;
  undefined4 uStack_114;
  void *pvStack_110;
  undefined4 uStack_10c;
  void *pvStack_108;
  undefined4 uStack_104;
  void *pvStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  void *pvStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  UnityEngine_Color32 UStack_d0;
  UnityEngine_Texture *apUStack_cc [2];
  UISprite *pUStack_c4;
  UnityEngine_Texture *apUStack_bc [2];
  UISprite *pUStack_b4;
  void *pvStack_b0;
  UnityEngine_Material *pUStack_ac;
  UnityEngine_Texture *pUStack_a8;
  UnityEngine_Transform UStack_a4;
  void *pvStack_94;
  void **ppvStack_90;
  UnityEngine_Transform *pUStack_8c;
  UIPanel *pUStack_88;
  undefined4 uStack_84;
  UnityEngine_GameObject *pUStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void **ppvStack_70;
  UnityEngine_Transform *pUStack_6c;
  UnityEngine_Material *pUStack_68;
  undefined4 uStack_64;
  
  if (cRam0141c34c == '\0') {
    uVar9 = func_0x00e8e7f8(0x37);
    unaff_r5 = (UISprite *)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar9;
    uVar9 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar9;
    uVar9 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar9;
    uVar9 = func_0x00e8f1d0(0xb3);
    *(undefined4 *)PTR_DAT_0127cd8c = uVar9;
    uVar9 = func_0x00e8f1d0(0xb4);
    cRam0141c34c = '\x01';
    *(undefined4 *)PTR_DAT_0127cd90 = uVar9;
  }
  pvStack_74 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  ppvStack_70 = *(void ***)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_6c = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_7c = 0.0;
  uStack_84._0_1_ = false;
  uStack_84._1_1_ = false;
  uStack_84._2_2_ = 0;
  pUStack_80 = (UnityEngine_GameObject *)0x0;
  pUStack_88 = (UIPanel *)0x0;
  pvStack_78 = (void *)0x0;
  func_0x00e97d5c(&pUStack_68,4,__this);
  __this_00 = (UnityEngine_Material *)(*uStack_64->klass)(pUStack_68);
  method_05 = &pvStack_78;
  method_06 = __this;
  pvVar17 = uvs;
  if (__this_00 != (UnityEngine_Material *)0x0) {
    unaff_r10 = UnityEngine.Material::get_mainTexture(__this_00,(void *)0x0);
    bVar8 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)unaff_r10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar8) {
      return;
    }
    pvStack_78 = (void *)(__this->mInner).m_XMin;
    pvStack_74 = (void *)(__this->mInner).m_YMin;
    ppvStack_70 = (void **)(__this->mInner).m_Width;
    pUStack_6c = (UnityEngine_Transform *)(__this->mInner).m_Height;
    if (__this->mAtlas != (UIAtlas *)0x0) {
      iVar10 = UIAtlas::get_coordinates(__this->mAtlas,method_01);
      method_07 = ppvStack_70;
      pvVar7 = pvStack_74;
      height = pvStack_78;
      if (iVar10 == 1) {
        if (unaff_r10 == (UnityEngine_Texture *)0x0) goto LAB_0005c474;
        func_0x00e97d5c(&pUStack_68,4,unaff_r10);
        (*uStack_64->klass)(pUStack_68);
        func_0x00e97d5c(&pUStack_68,5,unaff_r10);
        rect.m_XMin = (float)(*uStack_64->klass)(pUStack_68);
        rect.m_YMin = (float)extraout_var._0_4_;
        rect.m_Width = (float)extraout_var._4_4_;
        rect.m_Height = (float)extraout_var._8_4_;
        NGUIMath::ConvertToPixels
                  (&UStack_a4.m_UnityRuntimeReferenceData.cachedPtr,rect,0,(int)height,
                   SUB41(pvVar7,0),method_07);
        pvStack_78 = UStack_a4.m_UnityRuntimeReferenceData.cachedPtr;
        pvStack_74 = pvStack_94;
        ppvStack_70 = ppvStack_90;
        pUStack_6c = pUStack_8c;
        in_stack_fffffe90 = method_07;
      }
      method_00 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      unaff_r5 = (UISprite *)0x0;
      if (method_00 != (UnityEngine_Transform *)0x0) {
        v = UnityEngine.Transform::get_localScale(&UStack_a4,method_00);
        in_stack_fffffe90 = (void **)UStack_a4.m_UnityRuntimeReferenceData.instanceID;
        UnityEngine.Vector2::op_Implicit(&pUStack_ac,v,(void *)0x0);
        method_05 = (void **)UStack_a4.m_UnityRuntimeReferenceData.instanceID;
        if (__this->mAtlas != (UIAtlas *)0x0) {
          uVar9 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
          __this_02.m_XMin = UIAtlas::get_pixelSize(__this->mAtlas,method_02);
          __this_02.m_YMin = (float)extraout_var_00._0_4_;
          __this_02.m_Width = (float)extraout_var_00._4_4_;
          __this_02.m_Height = (float)extraout_var_00._8_4_;
          method_05 = &pvStack_78;
          __this_03.m_XMin = UnityEngine.Rect::get_width(__this_02,method_05);
          __this_03.m_YMin = (float)extraout_var_01._0_4_;
          __this_03.m_Width = (float)extraout_var_01._4_4_;
          __this_03.m_Height = (float)extraout_var_01._8_4_;
          unaff_d9 = CONCAT44(extraout_r0_00,extraout_r0_00);
          UnityEngine.Rect::get_height(__this_03,method_05);
          auVar20._0_8_ = extraout_var_02._0_8_ << 0x20;
          auVar20._12_4_ = extraout_var_02._8_4_;
          auVar20._8_4_ = extraout_r0_00 / (float)pUStack_ac;
          auVar21._8_8_ = auVar20._8_8_;
          uVar69 = FloatVectorAbsolute(auVar21._8_8_,4);
          auVar21._4_4_ = extraout_r0_01;
          auVar21._0_4_ = extraout_r0_01;
          auVar22._4_12_ = auVar21._4_12_;
          auVar22._0_4_ = extraout_r0_01 / (float)pUStack_a8;
          unaff_d8 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar69,2,0x20);
          unaff_d10 = CONCAT44(uVar9,0x3c23d70a);
          uVar69 = FloatVectorAbsolute(auVar22._0_8_,4);
          __this_04._0_8_ = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar69,2,0x20);
          __this_04.m_Width = auVar20._8_4_;
          __this_04.m_Height = (float)auVar20._12_4_;
          unaff_r5 = extraout_r0;
          uStack_158 = __this_04._0_8_;
          if ((float)__this_04._0_8_ < 0.01) {
            obj = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
            ;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar1._12_4_ = 0;
              auVar1._0_12_ = extraout_var_03;
              __this_04 = (UnityEngine_Rect)(auVar1 << 0x20);
            }
            method_05 = (void **)0x0;
            unaff_r5 = (UISprite *)NGUITools::GetHierarchy((void *)0x0,obj,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar2._12_4_ = 0;
              auVar2._0_12_ = extraout_var_04;
              __this_04 = (UnityEngine_Rect)(auVar2 << 0x20);
            }
            in_stack_fffffe90 = (void **)0x0;
            message = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127cd8c,
                                 (System_String *)unaff_r5,*(System_String **)PTR_DAT_0127cd90,
                                 (void *)0x0);
            UnityEngine.Debug::LogWarning((void *)0x0,message,(void *)0x0);
            __this_04.m_XMin = 0.01;
            __this_04.m_YMin = (float)uVar9;
            unaff_d8 = unaff_d10;
            uStack_158 = unaff_d10;
          }
          UnityEngine.Rect::get_xMin(__this_04,&pvStack_78);
          if (unaff_r10 != (UnityEngine_Texture *)0x0) {
            unaff_d9 = CONCAT44(extraout_r0_02,extraout_r0_02);
            func_0x00e97d5c(&pUStack_68,4,unaff_r10);
            uVar9 = (*uStack_64->klass)(pUStack_68);
            __this_05.m_YMin = (float)extraout_var_05._0_4_;
            __this_05.m_Width = (float)extraout_var_05._4_4_;
            __this_05.m_Height = (float)extraout_var_05._8_4_;
            __this_05.m_XMin = extraout_s0;
            method_06 = (UISprite *)&pvStack_78;
            UnityEngine.Rect::get_yMin(__this_05,method_06);
            func_0x00e97d5c(&pUStack_68,5,unaff_r10);
            uVar11 = (*uStack_64->klass)(pUStack_68);
            auVar23._0_8_ = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
            auVar23._12_4_ = x;
            auVar23._8_4_ = x;
            __this_06._4_12_ = auVar23._4_12_;
            __this_06.m_XMin = extraout_r0_02 / (float)auVar23._0_8_;
            UnityEngine.Vector2::_ctor(__this_06._0_8_,x,x,&pUStack_80);
            UnityEngine.Rect::get_xMax(__this_06,method_06);
            func_0x00e97d5c(&pUStack_68,4,unaff_r10);
            method_05 = (void **)(*uStack_64->klass)(pUStack_68);
            __this_07.m_YMin = (float)extraout_var_06._0_4_;
            __this_07.m_Width = (float)extraout_var_06._4_4_;
            __this_07.m_Height = (float)extraout_var_06._8_4_;
            __this_07.m_XMin = extraout_s0_00;
            UnityEngine.Rect::get_yMax(__this_07,method_06);
            func_0x00e97d5c(&pUStack_68,5,unaff_r10);
            uVar9 = (*uStack_64->klass)(pUStack_68);
            auVar24._8_8_ = FixedToFP(CONCAT44(method_05,method_05),0,0,0,0x20);
            FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            auVar24._4_4_ = extraout_r0_03;
            auVar24._0_4_ = extraout_r0_03;
            auVar25._4_12_ = auVar24._4_12_;
            auVar25._0_4_ = (float)extraout_r0_03 / (float)auVar24._8_8_;
            UnityEngine.Vector2::_ctor
                      (auVar25._0_8_,(float)auVar24._8_8_,(float)((ulonglong)auVar24._8_8_ >> 0x20),
                       &pUStack_88);
            auVar26._4_12_ = auVar25._4_12_;
            auVar26[0] = uStack_84._0_1_;
            auVar26[1] = uStack_84._1_1_;
            auVar26._2_2_ = uStack_84._2_2_;
            uStack_150 = auVar26._0_8_;
            UVar27 = UIWidget::get_color((UIWidget *)apUStack_bc,__this);
            pUVar12 = __this->mPanel;
            __this_01 = (UIAtlas *)0x0;
            if (pUVar12 != (UIPanel *)0x0) {
              auVar28._4_12_ = UVar27._4_12_;
              auVar28._0_4_ = pvStack_b0;
              UVar27._0_8_ = auVar28._0_8_;
              UVar27.b = pUVar12->mAlpha;
              __this_01 = __this->mAtlas;
            }
            unaff_r5 = __this;
            pvVar17 = extraout_r0_03;
            if (pUVar12 != (UIPanel *)0x0 && __this_01 != (UIAtlas *)0x0) {
              c._8_8_ = UVar27._8_8_;
              c._0_8_ = FloatVectorMult(UVar27._0_8_,c._8_8_,2,0x20);
              bVar8 = UIAtlas::get_premultipliedAlpha(__this_01,method_03);
              if (bVar8) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  c.r = (float)func_0x00e97f1c();
                  c.g = (float)extraout_var_07._0_4_;
                  c.b = (float)extraout_var_07._4_4_;
                  c.a = (float)extraout_var_07._8_4_;
                }
                c = NGUITools::ApplyPMA(apUStack_cc,c,(void *)0x0);
                pUStack_b4 = pUStack_c4;
                apUStack_bc[0] = apUStack_cc[0];
              }
              UnityEngine.Color32::op_Implicit(&UStack_d0,c,(void *)0x0);
              puVar6 = PTR_DAT_0127c5d0;
              puVar5 = PTR_DAT_0127c5cc;
              puVar4 = PTR_DAT_0127c5c8;
              auVar3._8_8_ = 0;
              auVar3._0_8_ = c._8_8_;
              auVar29 = auVar3 << 0x40;
              uVar69 = extraout_d2;
              do {
                auVar38._0_8_ = auVar29._0_8_;
                uVar66 = FloatVectorAdd(uStack_158,auVar38._0_8_,2);
                uVar67 = ZEXT48(pUStack_88);
                uVar68 = uVar66;
                if (1.0 < (float)uVar66) {
                  auVar30._12_4_ = (undefined4)((ulonglong)uVar66 >> 0x20);
                  auVar30._8_4_ = fStack_7c;
                  auVar30._0_8_ = auVar38._0_8_;
                  uVar70 = FloatVectorSub(0x3f8000003f800000,auVar38._0_8_,2,0x20);
                  uVar68 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar69 >> 0x20),uStack_84),
                                          auVar30._8_8_,2,0x20);
                  uVar69 = FloatVectorSub(uVar66,auVar38._0_8_,2,0x20);
                  uVar68 = FloatVectorMult(uVar70,uVar68,2,0x20);
                  uVar69 = CONCAT44((int)((ulonglong)uVar69 >> 0x20),(float)uVar68 / (float)uVar69);
                  uStack_150 = FloatVectorAdd(auVar30._8_8_,uVar69,2);
                  uVar68 = 0x3f8000003f800000;
                }
                auVar38._8_8_ = uVar68;
                FloatVectorSub(0x3f8000003f800000,uStack_150,2,0x20);
                FloatVectorNeg(uVar68,2,2);
                unaff_d9 = FloatVectorNeg(auVar38._0_8_,2,2);
                method_06 = pUStack_b4;
                unaff_r10 = apUStack_bc[0];
                unaff_d10 = 0;
                do {
                  pvVar17 = (void *)0x0;
                  uVar68 = FloatVectorAdd(unaff_d8,unaff_d10,2);
                  auVar31._4_12_ = auVar38._4_12_;
                  fVar14 = (float)uVar68;
                  auVar31._0_4_ = fVar14;
                  if (1.0 < fVar14) {
                    auVar32._4_12_ = auVar31._4_12_;
                    auVar32._0_4_ = pUStack_80;
                    uVar71 = FloatVectorSub(0x3f8000003f800000,unaff_d10,2,0x20);
                    auVar33._12_4_ = auVar38._12_4_;
                    auVar33._0_8_ = auVar32._0_8_;
                    auVar33._8_4_ = pUStack_88;
                    uVar69 = FloatVectorSub(auVar33._8_8_,auVar33._0_8_,2,0x20);
                    uVar70 = FloatVectorSub(uVar68,unaff_d10,2,0x20);
                    uVar69 = FloatVectorMult(uVar71,uVar69,2,0x20);
                    auVar34._12_4_ = (undefined4)((ulonglong)uVar70 >> 0x20);
                    auVar34._8_4_ = (float)uVar69 / (float)uVar70;
                    auVar34._0_8_ = auVar33._0_8_;
                    uVar67 = FloatVectorAdd(auVar33._0_8_,auVar34._8_8_,2);
                    auVar31._4_12_ = auVar34._4_12_;
                    auVar31._0_4_ = 0x3f800000;
                  }
                  uStack_d8 = 0;
                  pvStack_dc = (void *)0x0;
                  uStack_d4 = 0;
                  in_stack_fffffe90 = (void **)0x0;
                  UnityEngine.Vector3::_ctor
                            (auVar31._0_12_,auVar31._12_4_,(float)uVar69,
                             (float)((ulonglong)uVar69 >> 0x20),&pvStack_dc);
                  unaff_r5 = (UISprite *)0x0;
                  method_05 = (void **)unaff_d9;
                  if (verts == (void *)0x0) goto LAB_0005c474;
                  BetterList<Vector3>::Add(verts,auVar31._0_12_,pvStack_dc);
                  method_06 = (UISprite *)0x0;
                  uStack_e4 = 0;
                  pvStack_e8 = (void *)0x0;
                  uStack_e0 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar31._0_12_,auVar31._12_4_,(float)extraout_d2_00,
                             (float)((ulonglong)extraout_d2_00 >> 0x20),&pvStack_e8);
                  BetterList<Vector3>::Add(verts,auVar31._0_12_,pvStack_e8);
                  uStack_f0 = 0;
                  pvStack_f4 = (void *)0x0;
                  pvVar17 = (void *)0x0;
                  uStack_ec = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar31._0_12_,auVar31._12_4_,(float)extraout_d2_01,
                             (float)((ulonglong)extraout_d2_01 >> 0x20),&pvStack_f4);
                  BetterList<Vector3>::Add(verts,auVar31._0_12_,pvStack_f4);
                  uStack_fc = 0;
                  pvStack_100 = (void *)0x0;
                  uStack_f8 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar31._0_12_,auVar31._12_4_,(float)extraout_d2_02,
                             (float)((ulonglong)extraout_d2_02 >> 0x20),&pvStack_100);
                  in_stack_fffffe90 = *(void ***)puVar4;
                  BetterList<Vector3>::Add(verts,auVar31._0_12_,pvStack_100);
                  auVar35._4_12_ = auVar31._4_12_;
                  auVar35._0_4_ = fStack_7c;
                  unaff_r5 = (UISprite *)uVar67;
                  auVar36._8_8_ = auVar31._8_8_;
                  auVar36._0_8_ =
                       (UnityEngine_Vector2)FloatVectorSub(0x3f8000003f800000,auVar35._0_8_,2,0x20);
                  uStack_104 = 0;
                  pvStack_108 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar36._0_8_,auVar31._8_4_,auVar31._12_4_,&pvStack_108);
                  method_05 = (void **)puVar4;
                  unaff_r10 = uvs;
                  if (uvs == (void *)0x0) goto LAB_0005c474;
                  BetterList<Vector2>::Add(uvs,auVar36._0_8_,pvStack_108);
                  uStack_10c = 0;
                  pvStack_110 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar36._0_8_,auVar36._8_4_,auVar36._12_4_,&pvStack_110);
                  BetterList<Vector2>::Add(uvs,auVar36._0_8_,pvStack_110);
                  uStack_114 = 0;
                  pvStack_118 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar36._0_8_,auVar36._8_4_,auVar36._12_4_,&pvStack_118);
                  BetterList<Vector2>::Add(uvs,auVar36._0_8_,pvStack_118);
                  auVar37._4_12_ = auVar36._4_12_;
                  auVar37._0_4_ = fStack_7c;
                  auVar38._8_8_ = auVar36._8_8_;
                  auVar38._0_8_ =
                       (UnityEngine_Vector2)FloatVectorSub(0x3f8000003f800000,auVar37._0_8_,2,0x20);
                  uStack_11c = 0;
                  pvStack_120 = (void *)0x0;
                  UnityEngine.Vector2::_ctor
                            (auVar38._0_8_,auVar36._8_4_,auVar36._12_4_,&pvStack_120);
                  BetterList<Vector2>::Add(uvs,auVar38._0_8_,pvStack_120);
                  unaff_r5 = (UISprite *)0x0;
                  method_05 = (void **)puVar5;
                  if (cols == (void *)0x0) goto LAB_0005c474;
                  BetterList<Color32>::Add(cols,UStack_d0,*(void **)puVar6);
                  BetterList<Color32>::Add(cols,UStack_d0,*(void **)puVar6);
                  BetterList<Color32>::Add(cols,UStack_d0,*(void **)puVar6);
                  BetterList<Color32>::Add(cols,UStack_d0,*(void **)puVar6);
                  method_06 = (UISprite *)puVar6;
                  uVar69 = extraout_d2_03;
                  unaff_d10 = uVar68;
                } while (fVar14 < 1.0);
                auVar29._8_8_ = auVar38._8_8_;
                auVar29._0_8_ = uVar66;
                pUStack_b4 = (UISprite *)puVar6;
                apUStack_bc[0] = uvs;
                if (1.0 <= (float)uVar66) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_0005c474:
  func_0x00e899f0();
  aiStackY_178[1] = 0x5c479;
  if (method_04 < 0.001) {
    return;
  }
  if ((0.999 < method_04) && (in_stack_fffffe90 != (void **)0x1)) {
    return;
  }
  uStackY_1b0 = unaff_d8;
  uStackY_1a8 = unaff_d9;
  uStackY_1a0 = unaff_d10;
  pvStackY_18c = pvVar17;
  pUStackY_188 = unaff_r10;
  ppvStackY_184 = method_05;
  pUStackY_180 = unaff_r5;
  pUStackY_17c = method_06;
  aiStackY_178[0] = (int)register0x00000054 + -8;
  UnityEngine.Mathf::Clamp01((void *)0x0,method_04,(void *)method_04);
  auVar39._4_12_ = extraout_var_08;
  auVar39._0_4_ = 0x3fc90fdb;
  uVar69 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
  uVar69 = FloatVectorMult(uVar69,auVar39._0_8_,2,0x20);
  uVar9 = (undefined4)uVar69;
  puVar13 = (undefined4 *)func_0x00e0c250(uVar9);
  fVar14 = (float)func_0x00e0c258(uVar9);
  auVar40._0_8_ = CONCAT44(fVar14,fVar14);
  auVar40._8_8_ = CONCAT44(puVar13,puVar13);
  auVar19 = auVar40._0_12_;
  if ((float)puVar13 <= fVar14) {
    uVar69 = 0x3f8000003f800000;
    if (fVar14 <= (float)puVar13) {
      uVar68 = uVar69;
    }
    else {
      auVar45._4_12_ = auVar40._4_12_;
      auVar45._0_4_ = 1.0 / fVar14;
      auVar19 = auVar45._0_12_;
      uVar68 = FloatVectorMult(auVar40._8_8_,auVar45._0_8_,2,0x20);
      if (in_stack_fffffe90 == (void **)0x1) {
        if (extraout_r1 == 0) goto LAB_0005c8b2;
        uVar15 = *(uint *)(extraout_r1 + 0xc);
        if (uVar15 == 0) {
          func_0x00e89b48();
          auVar46._0_4_ = func_0x00e89944();
          auVar46._4_12_ = extraout_var_12;
          auVar19 = auVar46._0_12_;
          uVar15 = *(uint *)(extraout_r1 + 0xc);
        }
        if (uVar15 < 3) {
          func_0x00e89b48();
          auVar47._0_4_ = func_0x00e89944();
          auVar47._4_12_ = extraout_var_13;
          auVar19 = auVar47._0_12_;
          pvVar17 = *(void **)(extraout_r1 + 0x20);
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            auVar48._0_4_ = func_0x00e89944();
            auVar48._4_12_ = extraout_var_14;
            auVar19 = auVar48._0_12_;
          }
        }
        else {
          pvVar17 = *(void **)(extraout_r1 + 0x20);
        }
        puVar13 = (undefined4 *)(extraout_r1 + 0x10);
        uVar9 = (undefined4)uVar68;
        uStackY_1c0 = 0;
        fVar18 = UnityEngine.Mathf::Lerp
                           ((void *)0x0,auVar19._0_4_,auVar19._4_4_,auVar19._8_4_,pvVar17);
        *puVar13 = extraout_r0_07;
        fVar14 = extraout_s1_05;
        fVar65 = extraout_s2_05;
        if (*(uint *)(extraout_r1 + 0xc) < 2) {
          func_0x00e89b48();
          fVar18 = (float)func_0x00e89944();
          fVar14 = extraout_s1_06;
          fVar65 = extraout_s2_06;
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            fVar18 = (float)func_0x00e89944();
            fVar14 = extraout_s1_07;
            fVar65 = extraout_s2_07;
          }
        }
        *(undefined4 *)(extraout_r1 + 0x18) = *puVar13;
        if (extraout_r2 == 0) goto LAB_0005c8b2;
        uVar15 = *(uint *)(extraout_r2 + 0xc);
        if (uVar15 == 0) {
          func_0x00e89b48();
          fVar18 = (float)func_0x00e89944();
          uVar15 = *(uint *)(extraout_r2 + 0xc);
          fVar14 = extraout_s1_08;
          fVar65 = extraout_s2_08;
        }
        if (uVar15 < 3) {
          func_0x00e89b48();
          fVar18 = (float)func_0x00e89944();
          pvVar17 = *(void **)(extraout_r2 + 0x20);
          fVar14 = extraout_s1_09;
          fVar65 = extraout_s2_09;
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            fVar18 = (float)func_0x00e89944();
            fVar14 = extraout_s1_10;
            fVar65 = extraout_s2_10;
          }
        }
        else {
          pvVar17 = *(void **)(extraout_r2 + 0x20);
        }
        puVar13 = (undefined4 *)(extraout_r2 + 0x10);
        uStackY_1c0 = 0;
        auVar52._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar18,fVar14,fVar65,pvVar17);
        auVar52._4_12_ = extraout_var_18;
        auVar19 = auVar52._0_12_;
        *puVar13 = extraout_r0_08;
        if (*(uint *)(extraout_r2 + 0xc) < 2) {
          func_0x00e89b48();
          auVar53._0_4_ = func_0x00e89944();
          auVar53._4_12_ = extraout_var_19;
          auVar19 = auVar53._0_12_;
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            auVar54._0_4_ = func_0x00e89944();
            auVar54._4_12_ = extraout_var_20;
            auVar19 = auVar54._0_12_;
          }
        }
        uVar69 = 0x3f8000003f800000;
        *(undefined4 *)(extraout_r2 + 0x18) = *puVar13;
      }
    }
  }
  else {
    uVar68 = 0x3f8000003f800000;
    auVar19._8_4_ = 1.0 / (float)puVar13;
    auVar19._0_8_ = auVar40._0_8_;
    auVar41._12_4_ = puVar13;
    auVar41._0_12_ = auVar19;
    uVar69 = FloatVectorMult(auVar40._0_8_,auVar41._8_8_,2,0x20);
    if (in_stack_fffffe90 == (void **)0x0) {
      if (extraout_r1 == 0) goto LAB_0005c8b2;
      uVar15 = *(uint *)(extraout_r1 + 0xc);
      if (uVar15 == 0) {
        func_0x00e89b48();
        auVar42._0_4_ = func_0x00e89944();
        auVar42._4_12_ = extraout_var_09;
        auVar19 = auVar42._0_12_;
        uVar15 = *(uint *)(extraout_r1 + 0xc);
      }
      if (uVar15 < 3) {
        func_0x00e89b48();
        auVar43._0_4_ = func_0x00e89944();
        auVar43._4_12_ = extraout_var_10;
        auVar19 = auVar43._0_12_;
        uVar68 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          auVar44._0_4_ = func_0x00e89944();
          auVar44._4_12_ = extraout_var_11;
          auVar19 = auVar44._0_12_;
        }
      }
      else {
        uVar68 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
      }
      uVar9 = (undefined4)uVar69;
      uStackY_1c0 = 0;
      fVar18 = UnityEngine.Mathf::Lerp
                         ((void *)0x0,auVar19._0_4_,auVar19._4_4_,auVar19._8_4_,(void *)uVar68);
      *(undefined4 *)(extraout_r1 + 0x14) = extraout_r0_05;
      fVar14 = extraout_s1;
      fVar65 = extraout_s2;
      if (*(uint *)(extraout_r1 + 0xc) < 4) {
        func_0x00e89b48();
        fVar18 = (float)func_0x00e89944();
        fVar14 = extraout_s1_00;
        fVar65 = extraout_s2_00;
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          fVar18 = (float)func_0x00e89944();
          fVar14 = extraout_s1_01;
          fVar65 = extraout_s2_01;
        }
      }
      *(undefined4 *)(extraout_r1 + 0x2c) = *(undefined4 *)(extraout_r1 + 0x14);
      if (extraout_r2 == 0) goto LAB_0005c8b2;
      uVar15 = *(uint *)(extraout_r2 + 0xc);
      if (uVar15 == 0) {
        func_0x00e89b48();
        fVar18 = (float)func_0x00e89944();
        uVar15 = *(uint *)(extraout_r2 + 0xc);
        fVar14 = extraout_s1_02;
        fVar65 = extraout_s2_02;
      }
      if (uVar15 < 3) {
        func_0x00e89b48();
        fVar18 = (float)func_0x00e89944();
        pvVar17 = *(void **)(extraout_r2 + 0x24);
        fVar14 = extraout_s1_03;
        fVar65 = extraout_s2_03;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          fVar18 = (float)func_0x00e89944();
          fVar14 = extraout_s1_04;
          fVar65 = extraout_s2_04;
        }
      }
      else {
        pvVar17 = *(void **)(extraout_r2 + 0x24);
      }
      uStackY_1c0 = 0;
      auVar49._0_4_ = UnityEngine.Mathf::Lerp((void *)0x0,fVar18,fVar14,fVar65,pvVar17);
      auVar49._4_12_ = extraout_var_15;
      auVar19 = auVar49._0_12_;
      *(undefined4 *)(extraout_r2 + 0x14) = extraout_r0_06;
      if (*(uint *)(extraout_r2 + 0xc) < 4) {
        func_0x00e89b48();
        auVar50._0_4_ = func_0x00e89944();
        auVar50._4_12_ = extraout_var_16;
        auVar19 = auVar50._0_12_;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          auVar51._0_4_ = func_0x00e89944();
          auVar51._4_12_ = extraout_var_17;
          auVar19 = auVar51._0_12_;
        }
      }
      *(undefined4 *)(extraout_r2 + 0x2c) = *(undefined4 *)(extraout_r2 + 0x14);
      uVar68 = 0x3f8000003f800000;
    }
  }
  if (extraout_r1 == 0) goto LAB_0005c8b2;
  if (in_stack_fffffe90 == (void **)0x1) {
    if (*(uint *)(extraout_r1 + 0xc) < 2) {
      func_0x00e89b48();
      auVar55._0_4_ = func_0x00e89944();
      auVar55._4_12_ = extraout_var_21;
      auVar19 = auVar55._0_12_;
    }
    uVar9 = (undefined4)((ulonglong)uVar68 >> 0x20);
    if (*(uint *)(extraout_r1 + 0xc) < 3) {
      func_0x00e89b48();
      auVar56._0_4_ = func_0x00e89944();
      auVar56._4_12_ = extraout_var_22;
      auVar19 = auVar56._0_12_;
      uVar68 = CONCAT44(uVar9,*(undefined4 *)(extraout_r1 + 0x24));
      if (*(int *)(extraout_r1 + 0xc) == 0) {
        func_0x00e89b48();
        auVar57._0_4_ = func_0x00e89944();
        auVar57._4_12_ = extraout_var_23;
        auVar19 = auVar57._0_12_;
      }
    }
    else {
      uVar68 = CONCAT44(uVar9,*(undefined4 *)(extraout_r1 + 0x24));
    }
    uVar9 = (undefined4)uVar69;
    uStackY_1c0 = 0;
    fVar14 = UnityEngine.Mathf::Lerp
                       ((void *)0x0,auVar19._0_4_,auVar19._4_4_,auVar19._8_4_,(void *)uVar68);
    *(undefined4 *)(extraout_r1 + 0x1c) = extraout_r0_11;
    if (extraout_r2 != 0) {
      uVar15 = *(uint *)(extraout_r2 + 0xc);
      fVar65 = extraout_s1_15;
      fVar18 = extraout_s2_15;
      if (uVar15 < 2) {
        func_0x00e89b48();
        fVar14 = (float)func_0x00e89944();
        uVar15 = *(uint *)(extraout_r2 + 0xc);
        fVar65 = extraout_s1_16;
        fVar18 = extraout_s2_16;
      }
      if (uVar15 < 3) {
        func_0x00e89b48();
        fVar14 = (float)func_0x00e89944();
        pvVar17 = *(void **)(extraout_r2 + 0x24);
        fVar65 = extraout_s1_17;
        fVar18 = extraout_s2_17;
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          fVar14 = (float)func_0x00e89944();
          fVar65 = extraout_s1_18;
          fVar18 = extraout_s2_18;
        }
      }
      else {
        pvVar17 = *(void **)(extraout_r2 + 0x24);
      }
      uStackY_1c0 = 0;
      UnityEngine.Mathf::Lerp((void *)0x0,fVar14,fVar65,fVar18,pvVar17);
      *(undefined4 *)(extraout_r2 + 0x1c) = extraout_r0_12;
      return;
    }
    goto LAB_0005c8b2;
  }
  if (*(uint *)(extraout_r1 + 0xc) < 4) {
    func_0x00e89b48();
    auVar58._0_4_ = func_0x00e89944();
    auVar58._4_12_ = extraout_var_24;
    auVar19 = auVar58._0_12_;
    if (2 < *(uint *)(extraout_r1 + 0xc)) goto LAB_0005c79c;
    func_0x00e89b48();
    auVar59._0_4_ = func_0x00e89944();
    auVar59._4_12_ = extraout_var_25;
    auVar19 = auVar59._0_12_;
    pvVar17 = *(void **)(extraout_r1 + 0x20);
    if (*(int *)(extraout_r1 + 0xc) == 0) {
      func_0x00e89b48();
      auVar60._0_4_ = func_0x00e89944();
      auVar60._4_12_ = extraout_var_26;
      auVar19 = auVar60._0_12_;
    }
  }
  else {
LAB_0005c79c:
    pvVar17 = *(void **)(extraout_r1 + 0x20);
  }
  puVar13 = (undefined4 *)(extraout_r1 + 0x10);
  uVar9 = (undefined4)uVar68;
  uStackY_1c0 = 0;
  fVar14 = UnityEngine.Mathf::Lerp((void *)0x0,auVar19._0_4_,auVar19._4_4_,auVar19._8_4_,pvVar17);
  *(undefined4 *)(extraout_r1 + 0x28) = extraout_r0_09;
  if (extraout_r2 == 0) {
LAB_0005c8b2:
    auVar62._0_4_ = func_0x00e899f0();
    auVar62._4_12_ = extraout_var_27;
    uStackY_1c4 = 0x5c8b7;
    uStackY_1e4 = 0;
    uStackY_1e8 = 0;
    if (0 < extraout_r2_00) {
      iVar10 = 0;
      uStackY_1e0 = uVar68;
      puStackY_1d4 = puVar13;
      iStackY_1d0 = extraout_r1;
      uStackY_1cc = uVar9;
      piStackY_1c8 = aiStackY_178;
      do {
        if (extraout_r1_00 == 0) {
          iVar10 = func_0x00e899f0();
          if (cRam0141c350 == '\0') {
            uVar9 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar9;
            uVar9 = func_0x00e8e7f8(0x54);
            *(undefined4 *)PTR_DAT_0127c784 = uVar9;
            uVar9 = func_0x00e8e864(0x8000007c);
            cRam0141c350 = '\x01';
            *(undefined4 *)PTR_DAT_0127c770 = uVar9;
          }
          puVar4 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar10 + 0x10) = 0x1e;
          iVar16 = *(int *)puVar4;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar4;
          }
          puVar4 = PTR_DAT_0127c784;
          *(undefined4 *)(iVar10 + 0x14) = **(undefined4 **)(iVar16 + 0x50);
          *(undefined1 *)(iVar10 + 0x18) = 1;
          *(undefined1 *)(iVar10 + 0x28) = 1;
          pvVar17 = (void *)func_0x00e919f4(*(undefined4 *)puVar4);
          System.Collections.Generic.List<Cookie>::_ctor(pvVar17,*(void **)PTR_DAT_0127c770);
          *(void **)(iVar10 + 0x2c) = pvVar17;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar10);
          return;
        }
        if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
          func_0x00e89b48();
          auVar62._0_4_ = func_0x00e89944();
          auVar62._4_12_ = extraout_var_29;
          if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
            func_0x00e89b48();
            auVar62._0_4_ = func_0x00e89944();
            auVar62._4_12_ = extraout_var_30;
          }
        }
        UnityEngine.Vector2::_ctor(auVar62._0_8_,auVar62._8_4_,auVar62._12_4_,&uStackY_1e8);
        uVar15 = *(uint *)(extraout_r1_00 + 0xc);
        if (uVar15 < 4) {
          func_0x00e89b48();
          auVar62._0_4_ = func_0x00e89944();
          auVar62._4_12_ = extraout_var_31;
          uVar15 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar15 < 3) {
            func_0x00e89b48();
            auVar62._0_4_ = func_0x00e89944();
            auVar62._4_12_ = extraout_var_32;
            uVar15 = *(uint *)(extraout_r1_00 + 0xc);
          }
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
          if (3 < uVar15) goto LAB_0005c98e;
          func_0x00e89b48();
          auVar62._0_4_ = func_0x00e89944();
          auVar62._4_12_ = extraout_var_33;
          uVar15 = *(uint *)(extraout_r1_00 + 0xc);
          if (2 < uVar15) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar15 = *(uint *)(extraout_r1_00 + 0xc);
          auVar61._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x20);
          auVar61._4_12_ = extraout_var_34;
          *(undefined4 *)(extraout_r1_00 + 0x2c) = auVar61._0_4_;
          auVar62._0_8_ = auVar61._0_8_;
          auVar62._8_8_ = extraout_var_34._4_8_;
          if (uVar15 < 3) {
            func_0x00e89b48();
            auVar62._0_4_ = func_0x00e89944();
            auVar62._4_12_ = extraout_var_35;
            uVar15 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar15 < 2) {
              func_0x00e89b48();
              auVar62._0_4_ = func_0x00e89944();
              auVar62._4_12_ = extraout_var_36;
              uVar15 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c992;
          }
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
LAB_0005c9e4:
          *(undefined4 *)(extraout_r1_00 + 0x24) = *(undefined4 *)(extraout_r1_00 + 0x18);
LAB_0005c9e8:
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
          if (1 < uVar15) goto LAB_0005c9fc;
          func_0x00e89b48();
          auVar62._0_4_ = func_0x00e89944();
          auVar62._4_12_ = extraout_var_41;
          uVar15 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar15 != 0) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          auVar64._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x10);
          auVar64._4_12_ = extraout_var_43;
          *(undefined4 *)(extraout_r1_00 + 0x1c) = auVar64._0_4_;
          auVar62._0_8_ = auVar64._0_8_;
          auVar62._8_8_ = extraout_var_43._4_8_;
          if (*(int *)(extraout_r1_00 + 0xc) == 0) {
            func_0x00e89b48();
            auVar62._0_4_ = func_0x00e89944();
            auVar62._4_12_ = extraout_var_28;
            uVar15 = *(uint *)(extraout_r1_00 + 0xc);
            goto LAB_0005ca00;
          }
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStackY_1e4;
        }
        else {
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
LAB_0005c98e:
          *(undefined4 *)(extraout_r1_00 + 0x2c) = *(undefined4 *)(extraout_r1_00 + 0x20);
LAB_0005c992:
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
          if (2 < uVar15) goto LAB_0005c9e4;
          func_0x00e89b48();
          auVar62._0_4_ = func_0x00e89944();
          auVar62._4_12_ = extraout_var_37;
          uVar15 = *(uint *)(extraout_r1_00 + 0xc);
          if (1 < uVar15) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar15 = *(uint *)(extraout_r1_00 + 0xc);
          auVar63._0_4_ = *(undefined4 *)(extraout_r1_00 + 0x18);
          auVar63._4_12_ = extraout_var_38;
          *(undefined4 *)(extraout_r1_00 + 0x24) = auVar63._0_4_;
          auVar62._0_8_ = auVar63._0_8_;
          auVar62._8_8_ = extraout_var_38._4_8_;
          if (uVar15 < 2) {
            func_0x00e89b48();
            auVar62._0_4_ = func_0x00e89944();
            auVar62._4_12_ = extraout_var_39;
            uVar15 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar15 == 0) {
              func_0x00e89b48();
              auVar62._0_4_ = func_0x00e89944();
              auVar62._4_12_ = extraout_var_40;
              uVar15 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c9e8;
          }
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
LAB_0005c9fc:
          *(undefined4 *)(extraout_r1_00 + 0x1c) = *(undefined4 *)(extraout_r1_00 + 0x10);
LAB_0005ca00:
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStackY_1e4;
          if (uVar15 == 0) {
            func_0x00e89b48();
            auVar62._0_4_ = func_0x00e89944();
            auVar62._4_12_ = extraout_var_42;
          }
        }
        iVar10 = iVar10 + 1;
        *(undefined4 *)(extraout_r1_00 + 0x14) = uStackY_1e8;
      } while (iVar10 < extraout_r2_00);
    }
    return;
  }
  fVar65 = extraout_s1_11;
  fVar18 = extraout_s2_11;
  if (*(uint *)(extraout_r2 + 0xc) < 4) {
    func_0x00e89b48();
    fVar14 = (float)func_0x00e89944();
    fVar65 = extraout_s1_12;
    fVar18 = extraout_s2_12;
    if (*(uint *)(extraout_r2 + 0xc) < 3) {
      func_0x00e89b48();
      fVar14 = (float)func_0x00e89944();
      pvVar17 = *(void **)(extraout_r2 + 0x20);
      fVar65 = extraout_s1_13;
      fVar18 = extraout_s2_13;
      if (*(int *)(extraout_r2 + 0xc) == 0) {
        func_0x00e89b48();
        fVar14 = (float)func_0x00e89944();
        fVar65 = extraout_s1_14;
        fVar18 = extraout_s2_14;
      }
      goto LAB_0005c804;
    }
  }
  pvVar17 = *(void **)(extraout_r2 + 0x20);
LAB_0005c804:
  uStackY_1c0 = 0;
  UnityEngine.Mathf::Lerp((void *)0x0,fVar14,fVar65,fVar18,pvVar17);
  *(undefined4 *)(extraout_r2 + 0x28) = extraout_r0_10;
  return;
}



// bool UISprite__AdjustRadial (UISprite_o* __this, UnityEngine_Vector2_array* xy, UnityEngine_Vector2_array* uv, float fill, bool invert, const MethodInfo* method);
// RVA 0x58478

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::AdjustRadial(UISprite *__this,void *xy,void *uv,float fill,bool invert,void *method)

{
  undefined *puVar1;
  undefined1 uVar2;
  undefined4 extraout_r0;
  undefined4 *puVar3;
  float fVar4;
  uint uVar5;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  int iVar6;
  int extraout_r1;
  int extraout_r2;
  int iVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  undefined4 extraout_s1_14;
  float extraout_s1_15;
  float extraout_s1_16;
  float extraout_s1_17;
  float extraout_s1_18;
  float extraout_s1_19;
  float extraout_s1_20;
  undefined4 extraout_s1_21;
  undefined4 extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  float extraout_s1_30;
  float extraout_s1_31;
  float extraout_s1_32;
  float extraout_s1_33;
  float extraout_s1_34;
  float extraout_s1_35;
  float extraout_s1_36;
  float extraout_s1_37;
  float extraout_s1_38;
  float extraout_s1_39;
  float extraout_s1_40;
  float extraout_s1_41;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_42;
  float extraout_s1_43;
  float extraout_s1_44;
  float extraout_s1_45;
  UnityEngine_Vector2 __this_00;
  float extraout_s1_46;
  float extraout_s1_47;
  float extraout_s1_48;
  float extraout_s1_49;
  float extraout_s1_50;
  float extraout_s1_51;
  float extraout_s1_52;
  float extraout_s1_53;
  float extraout_s1_54;
  uint extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  uint extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  uint extraout_s2_11;
  uint extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float extraout_s2_16;
  float extraout_s2_17;
  float extraout_s2_18;
  uint extraout_s2_19;
  uint extraout_s2_20;
  float extraout_s2_21;
  float extraout_s2_22;
  float extraout_s2_23;
  float extraout_s2_24;
  float extraout_s2_25;
  float extraout_s2_26;
  float extraout_s2_27;
  float extraout_s2_28;
  float extraout_s2_29;
  float extraout_s2_30;
  float fVar11;
  float extraout_s2_31;
  float extraout_s2_32;
  float extraout_s2_33;
  float extraout_s2_34;
  float extraout_s2_35;
  float extraout_s2_36;
  float extraout_s2_37;
  float extraout_s2_38;
  float extraout_s2_39;
  float extraout_s2_40;
  float extraout_s2_41;
  float extraout_s2_42;
  float extraout_s2_43;
  float extraout_s2_44;
  float extraout_s2_45;
  float extraout_s2_46;
  float extraout_s2_47;
  float extraout_s2_48;
  float extraout_s2_49;
  float extraout_s2_50;
  float extraout_s2_51;
  float extraout_s2_52;
  ulonglong uVar12;
  ulonglong extraout_d1;
  ulonglong extraout_d1_00;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  float extraout_s3_16;
  void *pvVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  void *pvStack_68;
  undefined4 *puStack_64;
  void *pvStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [12];
  
  fVar4 = (float)(uint)invert;
  if (fVar4 < 0.001) {
    return false;
  }
  if ((0.999 < fVar4) && (method != (void *)0x1)) {
    return true;
  }
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar4,(void *)fVar4);
  uVar16 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  uVar16 = FloatVectorMult(uVar16,CONCAT44(extraout_s1,0x3fc90fdb),2,0x20);
  uVar8 = (undefined4)uVar16;
  puVar3 = (undefined4 *)func_0x00e0c250(uVar8);
  fVar4 = (float)func_0x00e0c258(uVar8);
  uVar16 = CONCAT44(fVar4,fVar4);
  uVar12 = CONCAT44(puVar3,puVar3);
  if ((float)puVar3 <= fVar4) {
    uVar15 = 0x3f8000003f800000;
    if (fVar4 <= (float)puVar3) {
      uVar14 = uVar15;
    }
    else {
      uVar16 = CONCAT44(fVar4,1.0 / fVar4);
      uVar14 = FloatVectorMult(uVar12,uVar16,2,0x20);
      if (method == (void *)0x1) {
        if (xy == (void *)0x0) goto LAB_0005c8b2;
        uVar5 = *(uint *)((int)xy + 0xc);
        if (uVar5 == 0) {
          func_0x00e89b48();
          uVar8 = func_0x00e89944();
          uVar12 = (ulonglong)extraout_s2_02;
          uVar16 = CONCAT44(extraout_s1_03,uVar8);
          uVar5 = *(uint *)((int)xy + 0xc);
        }
        fVar4 = (float)uVar12;
        if (uVar5 < 3) {
          func_0x00e89b48();
          uVar8 = func_0x00e89944();
          uVar16 = CONCAT44(extraout_s1_04,uVar8);
          pvVar13 = *(void **)((int)xy + 0x20);
          fVar4 = extraout_s2_03;
          if (*(int *)((int)xy + 0xc) == 0) {
            func_0x00e89b48();
            uVar8 = func_0x00e89944();
            uVar16 = CONCAT44(extraout_s1_05,uVar8);
            fVar4 = extraout_s2_04;
          }
        }
        else {
          pvVar13 = *(void **)((int)xy + 0x20);
        }
        puVar3 = (undefined4 *)((int)xy + 0x10);
        uVar8 = (undefined4)uVar14;
        uStack_50 = 0;
        fVar9 = UnityEngine.Mathf::Lerp
                          ((void *)0x0,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),fVar4,
                           pvVar13);
        *puVar3 = extraout_r0_02;
        fVar4 = extraout_s2_13;
        fVar11 = extraout_s1_15;
        if (*(uint *)((int)xy + 0xc) < 2) {
          func_0x00e89b48();
          fVar9 = (float)func_0x00e89944();
          fVar4 = extraout_s2_14;
          fVar11 = extraout_s1_16;
          if (*(int *)((int)xy + 0xc) == 0) {
            func_0x00e89b48();
            fVar9 = (float)func_0x00e89944();
            fVar4 = extraout_s2_15;
            fVar11 = extraout_s1_17;
          }
        }
        *(undefined4 *)((int)xy + 0x18) = *puVar3;
        if (uv == (void *)0x0) goto LAB_0005c8b2;
        uVar5 = *(uint *)((int)uv + 0xc);
        if (uVar5 == 0) {
          func_0x00e89b48();
          fVar9 = (float)func_0x00e89944();
          uVar5 = *(uint *)((int)uv + 0xc);
          fVar4 = extraout_s2_16;
          fVar11 = extraout_s1_18;
        }
        if (uVar5 < 3) {
          func_0x00e89b48();
          fVar9 = (float)func_0x00e89944();
          pvVar13 = *(void **)((int)uv + 0x20);
          fVar4 = extraout_s2_17;
          fVar11 = extraout_s1_19;
          if (*(int *)((int)uv + 0xc) == 0) {
            func_0x00e89b48();
            fVar9 = (float)func_0x00e89944();
            fVar4 = extraout_s2_18;
            fVar11 = extraout_s1_20;
          }
        }
        else {
          pvVar13 = *(void **)((int)uv + 0x20);
        }
        puVar3 = (undefined4 *)((int)uv + 0x10);
        uStack_50 = 0;
        fVar4 = UnityEngine.Mathf::Lerp((void *)0x0,fVar9,fVar11,fVar4,pvVar13);
        uVar16 = CONCAT44(extraout_s1_21,fVar4);
        *puVar3 = extraout_r0_03;
        uVar12 = extraout_d1_00;
        if (*(uint *)((int)uv + 0xc) < 2) {
          func_0x00e89b48();
          uVar10 = func_0x00e89944();
          uVar12 = (ulonglong)extraout_s2_19;
          uVar16 = CONCAT44(extraout_s1_22,uVar10);
          if (*(int *)((int)uv + 0xc) == 0) {
            func_0x00e89b48();
            uVar10 = func_0x00e89944();
            uVar12 = (ulonglong)extraout_s2_20;
            uVar16 = CONCAT44(extraout_s1_23,uVar10);
          }
        }
        uVar15 = 0x3f8000003f800000;
        *(undefined4 *)((int)uv + 0x18) = *puVar3;
      }
    }
  }
  else {
    uVar14 = 0x3f8000003f800000;
    uVar12 = CONCAT44(puVar3,1.0 / (float)puVar3);
    uVar15 = FloatVectorMult(uVar16,uVar12,2,0x20);
    if (method == (void *)0x0) {
      if (xy == (void *)0x0) goto LAB_0005c8b2;
      uVar5 = *(uint *)((int)xy + 0xc);
      if (uVar5 == 0) {
        func_0x00e89b48();
        uVar8 = func_0x00e89944();
        uVar12 = (ulonglong)extraout_s2;
        uVar16 = CONCAT44(extraout_s1_00,uVar8);
        uVar5 = *(uint *)((int)xy + 0xc);
      }
      fVar4 = (float)uVar12;
      if (uVar5 < 3) {
        func_0x00e89b48();
        uVar8 = func_0x00e89944();
        uVar16 = CONCAT44(extraout_s1_01,uVar8);
        uVar14 = CONCAT44(0x3f800000,*(undefined4 *)((int)xy + 0x24));
        fVar4 = extraout_s2_00;
        if (*(int *)((int)xy + 0xc) == 0) {
          func_0x00e89b48();
          uVar8 = func_0x00e89944();
          uVar16 = CONCAT44(extraout_s1_02,uVar8);
          fVar4 = extraout_s2_01;
        }
      }
      else {
        uVar14 = CONCAT44(0x3f800000,*(undefined4 *)((int)xy + 0x24));
      }
      uVar8 = (undefined4)uVar15;
      uStack_50 = 0;
      fVar9 = UnityEngine.Mathf::Lerp
                        ((void *)0x0,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),fVar4,
                         (void *)uVar14);
      *(undefined4 *)((int)xy + 0x14) = extraout_r0_00;
      fVar4 = extraout_s2_05;
      fVar11 = extraout_s1_06;
      if (*(uint *)((int)xy + 0xc) < 4) {
        func_0x00e89b48();
        fVar9 = (float)func_0x00e89944();
        fVar4 = extraout_s2_06;
        fVar11 = extraout_s1_07;
        if (*(int *)((int)xy + 0xc) == 0) {
          func_0x00e89b48();
          fVar9 = (float)func_0x00e89944();
          fVar4 = extraout_s2_07;
          fVar11 = extraout_s1_08;
        }
      }
      *(undefined4 *)((int)xy + 0x2c) = *(undefined4 *)((int)xy + 0x14);
      if (uv == (void *)0x0) goto LAB_0005c8b2;
      uVar5 = *(uint *)((int)uv + 0xc);
      if (uVar5 == 0) {
        func_0x00e89b48();
        fVar9 = (float)func_0x00e89944();
        uVar5 = *(uint *)((int)uv + 0xc);
        fVar4 = extraout_s2_08;
        fVar11 = extraout_s1_09;
      }
      if (uVar5 < 3) {
        func_0x00e89b48();
        fVar9 = (float)func_0x00e89944();
        pvVar13 = *(void **)((int)uv + 0x24);
        fVar4 = extraout_s2_09;
        fVar11 = extraout_s1_10;
        if (*(int *)((int)uv + 0xc) == 0) {
          func_0x00e89b48();
          fVar9 = (float)func_0x00e89944();
          fVar4 = extraout_s2_10;
          fVar11 = extraout_s1_11;
        }
      }
      else {
        pvVar13 = *(void **)((int)uv + 0x24);
      }
      uStack_50 = 0;
      fVar4 = UnityEngine.Mathf::Lerp((void *)0x0,fVar9,fVar11,fVar4,pvVar13);
      uVar16 = CONCAT44(extraout_s1_12,fVar4);
      *(undefined4 *)((int)uv + 0x14) = extraout_r0_01;
      uVar12 = extraout_d1;
      if (*(uint *)((int)uv + 0xc) < 4) {
        func_0x00e89b48();
        uVar10 = func_0x00e89944();
        uVar12 = (ulonglong)extraout_s2_11;
        uVar16 = CONCAT44(extraout_s1_13,uVar10);
        if (*(int *)((int)uv + 0xc) == 0) {
          func_0x00e89b48();
          uVar10 = func_0x00e89944();
          uVar12 = (ulonglong)extraout_s2_12;
          uVar16 = CONCAT44(extraout_s1_14,uVar10);
        }
      }
      *(undefined4 *)((int)uv + 0x2c) = *(undefined4 *)((int)uv + 0x14);
      uVar14 = 0x3f8000003f800000;
    }
  }
  fVar4 = (float)uVar12;
  if (xy == (void *)0x0) goto LAB_0005c8b2;
  if (method == (void *)0x1) {
    if (*(uint *)((int)xy + 0xc) < 2) {
      func_0x00e89b48();
      uVar8 = func_0x00e89944();
      uVar16 = CONCAT44(extraout_s1_24,uVar8);
      fVar4 = extraout_s2_21;
    }
    uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if (*(uint *)((int)xy + 0xc) < 3) {
      func_0x00e89b48();
      uVar10 = func_0x00e89944();
      uVar16 = CONCAT44(extraout_s1_25,uVar10);
      uVar14 = CONCAT44(uVar8,*(undefined4 *)((int)xy + 0x24));
      fVar4 = extraout_s2_22;
      if (*(int *)((int)xy + 0xc) == 0) {
        func_0x00e89b48();
        uVar8 = func_0x00e89944();
        uVar16 = CONCAT44(extraout_s1_26,uVar8);
        fVar4 = extraout_s2_23;
      }
    }
    else {
      uVar14 = CONCAT44(uVar8,*(undefined4 *)((int)xy + 0x24));
    }
    uVar8 = (undefined4)uVar15;
    uStack_50 = 0;
    fVar4 = UnityEngine.Mathf::Lerp
                      ((void *)0x0,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),fVar4,
                       (void *)uVar14);
    *(undefined4 *)((int)xy + 0x1c) = extraout_r0_06;
    if (uv != (void *)0x0) {
      uVar5 = *(uint *)((int)uv + 0xc);
      fVar11 = extraout_s2_31;
      fVar9 = extraout_s1_34;
      if (uVar5 < 2) {
        func_0x00e89b48();
        fVar4 = (float)func_0x00e89944();
        uVar5 = *(uint *)((int)uv + 0xc);
        fVar11 = extraout_s2_32;
        fVar9 = extraout_s1_35;
      }
      if (uVar5 < 3) {
        func_0x00e89b48();
        fVar4 = (float)func_0x00e89944();
        pvVar13 = *(void **)((int)uv + 0x24);
        fVar11 = extraout_s2_33;
        fVar9 = extraout_s1_36;
        if (*(int *)((int)uv + 0xc) == 0) {
          func_0x00e89b48();
          fVar4 = (float)func_0x00e89944();
          fVar11 = extraout_s2_34;
          fVar9 = extraout_s1_37;
        }
      }
      else {
        pvVar13 = *(void **)((int)uv + 0x24);
      }
      uStack_50 = 0;
      UnityEngine.Mathf::Lerp((void *)0x0,fVar4,fVar9,fVar11,pvVar13);
      *(undefined4 *)((int)uv + 0x1c) = extraout_r0_07;
      return true;
    }
    goto LAB_0005c8b2;
  }
  if (*(uint *)((int)xy + 0xc) < 4) {
    func_0x00e89b48();
    uVar8 = func_0x00e89944();
    uVar16 = CONCAT44(extraout_s1_27,uVar8);
    fVar4 = extraout_s2_24;
    if (2 < *(uint *)((int)xy + 0xc)) goto LAB_0005c79c;
    func_0x00e89b48();
    uVar8 = func_0x00e89944();
    uVar16 = CONCAT44(extraout_s1_28,uVar8);
    pvVar13 = *(void **)((int)xy + 0x20);
    fVar4 = extraout_s2_25;
    if (*(int *)((int)xy + 0xc) == 0) {
      func_0x00e89b48();
      uVar8 = func_0x00e89944();
      uVar16 = CONCAT44(extraout_s1_29,uVar8);
      fVar4 = extraout_s2_26;
    }
  }
  else {
LAB_0005c79c:
    pvVar13 = *(void **)((int)xy + 0x20);
  }
  puVar3 = (undefined4 *)((int)xy + 0x10);
  uVar8 = (undefined4)uVar14;
  uStack_50 = 0;
  fVar4 = UnityEngine.Mathf::Lerp
                    ((void *)0x0,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),fVar4,pvVar13);
  *(undefined4 *)((int)xy + 0x28) = extraout_r0_04;
  if (uv == (void *)0x0) {
LAB_0005c8b2:
    __this_00.x = (float)func_0x00e899f0();
    __this_00.y = extraout_s1_38;
    uStack_54 = 0x5c8b7;
    uStack_74 = 0;
    uStack_78 = 0;
    uVar10 = 0;
    if (0 < extraout_r2) {
      iVar7 = 0;
      fVar4 = extraout_s2_35;
      fVar11 = extraout_s3;
      uStack_70 = uVar14;
      pvStack_68 = uv;
      puStack_64 = puVar3;
      pvStack_60 = xy;
      uStack_5c = uVar8;
      puStack_58 = auStack_4c + 0x44;
      do {
        if (extraout_r1 == 0) {
          iVar7 = func_0x00e899f0();
          if (cRam0141c350 == '\0') {
            uVar8 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar8;
            uVar8 = func_0x00e8e7f8(0x54);
            *(undefined4 *)PTR_DAT_0127c784 = uVar8;
            uVar8 = func_0x00e8e864(0x8000007c);
            cRam0141c350 = '\x01';
            *(undefined4 *)PTR_DAT_0127c770 = uVar8;
          }
          puVar1 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar7 + 0x10) = 0x1e;
          iVar6 = *(int *)puVar1;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar6 = *(int *)puVar1;
          }
          puVar1 = PTR_DAT_0127c784;
          *(undefined4 *)(iVar7 + 0x14) = **(undefined4 **)(iVar6 + 0x50);
          *(undefined1 *)(iVar7 + 0x18) = 1;
          *(undefined1 *)(iVar7 + 0x28) = 1;
          pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
          System.Collections.Generic.List<Cookie>::_ctor(pvVar13,*(void **)PTR_DAT_0127c770);
          *(void **)(iVar7 + 0x2c) = pvVar13;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*pcRam014249f4)(iVar7);
          return (bool)uVar2;
        }
        if (*(uint *)(extraout_r1 + 0xc) < 4) {
          func_0x00e89b48();
          __this_00.x = (float)func_0x00e89944();
          __this_00.y = extraout_s1_40;
          fVar4 = extraout_s2_37;
          fVar11 = extraout_s3_01;
          if (*(uint *)(extraout_r1 + 0xc) < 4) {
            func_0x00e89b48();
            __this_00.x = (float)func_0x00e89944();
            __this_00.y = extraout_s1_41;
            fVar4 = extraout_s2_38;
            fVar11 = extraout_s3_02;
          }
        }
        UnityEngine.Vector2::_ctor(__this_00,fVar4,fVar11,&uStack_78);
        uVar5 = *(uint *)(extraout_r1 + 0xc);
        if (uVar5 < 4) {
          func_0x00e89b48();
          __this_00.x = (float)func_0x00e89944();
          __this_00.y = extraout_s1_42;
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          fVar4 = extraout_s2_40;
          fVar11 = extraout_s3_04;
          if (uVar5 < 3) {
            func_0x00e89b48();
            __this_00.x = (float)func_0x00e89944();
            __this_00.y = extraout_s1_43;
            uVar5 = *(uint *)(extraout_r1 + 0xc);
            fVar4 = extraout_s2_41;
            fVar11 = extraout_s3_05;
          }
          *(undefined4 *)(extraout_r1 + 0x28) = *(undefined4 *)(extraout_r1 + 0x24);
          if (3 < uVar5) goto LAB_0005c98e;
          func_0x00e89b48();
          __this_00.x = (float)func_0x00e89944();
          __this_00.y = extraout_s1_44;
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          fVar4 = extraout_s2_42;
          fVar11 = extraout_s3_06;
          if (2 < uVar5) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          __this_00.x = *(float *)(extraout_r1 + 0x20);
          __this_00.y = extraout_s1_45;
          *(float *)(extraout_r1 + 0x2c) = __this_00.x;
          if (uVar5 < 3) {
            func_0x00e89b48();
            __this_00.x = (float)func_0x00e89944();
            __this_00.y = extraout_s1_46;
            uVar5 = *(uint *)(extraout_r1 + 0xc);
            fVar4 = extraout_s2_44;
            fVar11 = extraout_s3_08;
            if (uVar5 < 2) {
              func_0x00e89b48();
              __this_00.x = (float)func_0x00e89944();
              __this_00.y = extraout_s1_47;
              uVar5 = *(uint *)(extraout_r1 + 0xc);
              fVar4 = extraout_s2_45;
              fVar11 = extraout_s3_09;
            }
            goto LAB_0005c992;
          }
          *(undefined4 *)(extraout_r1 + 0x20) = *(undefined4 *)(extraout_r1 + 0x1c);
          fVar4 = extraout_s2_43;
          fVar11 = extraout_s3_07;
LAB_0005c9e4:
          *(undefined4 *)(extraout_r1 + 0x24) = *(undefined4 *)(extraout_r1 + 0x18);
LAB_0005c9e8:
          *(undefined4 *)(extraout_r1 + 0x18) = *(undefined4 *)(extraout_r1 + 0x14);
          if (1 < uVar5) goto LAB_0005c9fc;
          func_0x00e89b48();
          __this_00.x = (float)func_0x00e89944();
          __this_00.y = extraout_s1_52;
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          fVar4 = extraout_s2_50;
          fVar11 = extraout_s3_14;
          if (uVar5 != 0) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          __this_00.x = *(float *)(extraout_r1 + 0x10);
          __this_00.y = extraout_s1_54;
          *(float *)(extraout_r1 + 0x1c) = __this_00.x;
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            __this_00.x = (float)func_0x00e89944();
            __this_00.y = extraout_s1_39;
            uVar5 = *(uint *)(extraout_r1 + 0xc);
            fVar4 = extraout_s2_36;
            fVar11 = extraout_s3_00;
            goto LAB_0005ca00;
          }
          *(undefined4 *)(extraout_r1 + 0x10) = uStack_74;
          fVar4 = extraout_s2_52;
          fVar11 = extraout_s3_16;
        }
        else {
          *(undefined4 *)(extraout_r1 + 0x28) = *(undefined4 *)(extraout_r1 + 0x24);
          __this_00 = extraout_d0;
          fVar4 = extraout_s2_39;
          fVar11 = extraout_s3_03;
LAB_0005c98e:
          *(undefined4 *)(extraout_r1 + 0x2c) = *(undefined4 *)(extraout_r1 + 0x20);
LAB_0005c992:
          *(undefined4 *)(extraout_r1 + 0x20) = *(undefined4 *)(extraout_r1 + 0x1c);
          if (2 < uVar5) goto LAB_0005c9e4;
          func_0x00e89b48();
          __this_00.x = (float)func_0x00e89944();
          __this_00.y = extraout_s1_48;
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          fVar4 = extraout_s2_46;
          fVar11 = extraout_s3_10;
          if (1 < uVar5) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          __this_00.x = *(float *)(extraout_r1 + 0x18);
          __this_00.y = extraout_s1_49;
          *(float *)(extraout_r1 + 0x24) = __this_00.x;
          if (uVar5 < 2) {
            func_0x00e89b48();
            __this_00.x = (float)func_0x00e89944();
            __this_00.y = extraout_s1_50;
            uVar5 = *(uint *)(extraout_r1 + 0xc);
            fVar4 = extraout_s2_48;
            fVar11 = extraout_s3_12;
            if (uVar5 == 0) {
              func_0x00e89b48();
              __this_00.x = (float)func_0x00e89944();
              __this_00.y = extraout_s1_51;
              uVar5 = *(uint *)(extraout_r1 + 0xc);
              fVar4 = extraout_s2_49;
              fVar11 = extraout_s3_13;
            }
            goto LAB_0005c9e8;
          }
          *(undefined4 *)(extraout_r1 + 0x18) = *(undefined4 *)(extraout_r1 + 0x14);
          fVar4 = extraout_s2_47;
          fVar11 = extraout_s3_11;
LAB_0005c9fc:
          *(undefined4 *)(extraout_r1 + 0x1c) = *(undefined4 *)(extraout_r1 + 0x10);
LAB_0005ca00:
          *(undefined4 *)(extraout_r1 + 0x10) = uStack_74;
          if (uVar5 == 0) {
            func_0x00e89b48();
            __this_00.x = (float)func_0x00e89944();
            __this_00.y = extraout_s1_53;
            fVar4 = extraout_s2_51;
            fVar11 = extraout_s3_15;
          }
        }
        iVar7 = iVar7 + 1;
        *(undefined4 *)(extraout_r1 + 0x14) = uStack_78;
        uVar10 = uStack_78;
      } while (iVar7 < extraout_r2);
    }
    return SUB41(uVar10,0);
  }
  fVar11 = extraout_s2_27;
  fVar9 = extraout_s1_30;
  if (*(uint *)((int)uv + 0xc) < 4) {
    func_0x00e89b48();
    fVar4 = (float)func_0x00e89944();
    fVar11 = extraout_s2_28;
    fVar9 = extraout_s1_31;
    if (*(uint *)((int)uv + 0xc) < 3) {
      func_0x00e89b48();
      fVar4 = (float)func_0x00e89944();
      pvVar13 = *(void **)((int)uv + 0x20);
      fVar11 = extraout_s2_29;
      fVar9 = extraout_s1_32;
      if (*(int *)((int)uv + 0xc) == 0) {
        func_0x00e89b48();
        fVar4 = (float)func_0x00e89944();
        fVar11 = extraout_s2_30;
        fVar9 = extraout_s1_33;
      }
      goto LAB_0005c804;
    }
  }
  pvVar13 = *(void **)((int)uv + 0x20);
LAB_0005c804:
  uStack_50 = 0;
  UnityEngine.Mathf::Lerp((void *)0x0,fVar4,fVar9,fVar11,pvVar13);
  *(undefined4 *)((int)uv + 0x28) = extraout_r0_05;
  return true;
}



// void UISprite__Rotate (UISprite_o* __this, UnityEngine_Vector2_array* v, int32_t offset, const MethodInfo* method);
// RVA 0x588b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::Rotate(UISprite *__this,void *v,int offset,void *method)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  void *__this_00;
  int iVar5;
  UnityEngine_Vector2 in_d0;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float in_s2;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s2_09;
  float extraout_s2_10;
  float extraout_s2_11;
  float extraout_s2_12;
  float extraout_s2_13;
  float extraout_s2_14;
  float extraout_s2_15;
  float in_s3;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  float extraout_s3_09;
  float extraout_s3_10;
  float extraout_s3_11;
  float extraout_s3_12;
  float extraout_s3_13;
  float extraout_s3_14;
  float extraout_s3_15;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  uStack_28 = 0;
  if (0 < offset) {
    iVar5 = 0;
    do {
      if (v == (void *)0x0) {
        iVar5 = func_0x00e899f0();
        if (cRam0141c350 == '\0') {
          uVar3 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar3;
          uVar3 = func_0x00e8e7f8(0x54);
          *(undefined4 *)PTR_DAT_0127c784 = uVar3;
          uVar3 = func_0x00e8e864(0x8000007c);
          cRam0141c350 = '\x01';
          *(undefined4 *)PTR_DAT_0127c770 = uVar3;
        }
        puVar1 = PTR_DAT_0127c380;
        *(undefined4 *)(iVar5 + 0x10) = 0x1e;
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        puVar1 = PTR_DAT_0127c784;
        *(undefined4 *)(iVar5 + 0x14) = **(undefined4 **)(iVar4 + 0x50);
        *(undefined1 *)(iVar5 + 0x18) = 1;
        *(undefined1 *)(iVar5 + 0x28) = 1;
        __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
        System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127c770);
        *(void **)(iVar5 + 0x2c) = __this_00;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar5);
        return;
      }
      if (*(uint *)((int)v + 0xc) < 4) {
        func_0x00e89b48();
        in_d0.x = (float)func_0x00e89944();
        in_d0.y = extraout_s1_00;
        in_s2 = extraout_s2_00;
        in_s3 = extraout_s3_00;
        if (*(uint *)((int)v + 0xc) < 4) {
          func_0x00e89b48();
          in_d0.x = (float)func_0x00e89944();
          in_d0.y = extraout_s1_01;
          in_s2 = extraout_s2_01;
          in_s3 = extraout_s3_01;
        }
      }
      UnityEngine.Vector2::_ctor(in_d0,in_s2,in_s3,&uStack_28);
      uVar2 = *(uint *)((int)v + 0xc);
      if (uVar2 < 4) {
        func_0x00e89b48();
        in_d0.x = (float)func_0x00e89944();
        in_d0.y = extraout_s1_02;
        uVar2 = *(uint *)((int)v + 0xc);
        in_s2 = extraout_s2_03;
        in_s3 = extraout_s3_03;
        if (uVar2 < 3) {
          func_0x00e89b48();
          in_d0.x = (float)func_0x00e89944();
          in_d0.y = extraout_s1_03;
          uVar2 = *(uint *)((int)v + 0xc);
          in_s2 = extraout_s2_04;
          in_s3 = extraout_s3_04;
        }
        *(undefined4 *)((int)v + 0x28) = *(undefined4 *)((int)v + 0x24);
        if (3 < uVar2) goto LAB_0005c98e;
        func_0x00e89b48();
        in_d0.x = (float)func_0x00e89944();
        in_d0.y = extraout_s1_04;
        uVar2 = *(uint *)((int)v + 0xc);
        in_s2 = extraout_s2_05;
        in_s3 = extraout_s3_05;
        if (2 < uVar2) goto LAB_0005c98e;
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *(uint *)((int)v + 0xc);
        in_d0.x = *(float *)((int)v + 0x20);
        in_d0.y = extraout_s1_05;
        *(float *)((int)v + 0x2c) = in_d0.x;
        if (uVar2 < 3) {
          func_0x00e89b48();
          in_d0.x = (float)func_0x00e89944();
          in_d0.y = extraout_s1_06;
          uVar2 = *(uint *)((int)v + 0xc);
          in_s2 = extraout_s2_07;
          in_s3 = extraout_s3_07;
          if (uVar2 < 2) {
            func_0x00e89b48();
            in_d0.x = (float)func_0x00e89944();
            in_d0.y = extraout_s1_07;
            uVar2 = *(uint *)((int)v + 0xc);
            in_s2 = extraout_s2_08;
            in_s3 = extraout_s3_08;
          }
          goto LAB_0005c992;
        }
        *(undefined4 *)((int)v + 0x20) = *(undefined4 *)((int)v + 0x1c);
        in_s2 = extraout_s2_06;
        in_s3 = extraout_s3_06;
LAB_0005c9e4:
        *(undefined4 *)((int)v + 0x24) = *(undefined4 *)((int)v + 0x18);
LAB_0005c9e8:
        *(undefined4 *)((int)v + 0x18) = *(undefined4 *)((int)v + 0x14);
        if (1 < uVar2) goto LAB_0005c9fc;
        func_0x00e89b48();
        in_d0.x = (float)func_0x00e89944();
        in_d0.y = extraout_s1_12;
        uVar2 = *(uint *)((int)v + 0xc);
        in_s2 = extraout_s2_13;
        in_s3 = extraout_s3_13;
        if (uVar2 != 0) goto LAB_0005c9fc;
        func_0x00e89b48();
        func_0x00e89944();
        in_d0.x = *(float *)((int)v + 0x10);
        in_d0.y = extraout_s1_14;
        *(float *)((int)v + 0x1c) = in_d0.x;
        if (*(int *)((int)v + 0xc) == 0) {
          func_0x00e89b48();
          in_d0.x = (float)func_0x00e89944();
          in_d0.y = extraout_s1;
          uVar2 = *(uint *)((int)v + 0xc);
          in_s2 = extraout_s2;
          in_s3 = extraout_s3;
          goto LAB_0005ca00;
        }
        *(undefined4 *)((int)v + 0x10) = uStack_24;
        in_s2 = extraout_s2_15;
        in_s3 = extraout_s3_15;
      }
      else {
        *(undefined4 *)((int)v + 0x28) = *(undefined4 *)((int)v + 0x24);
        in_d0 = extraout_d0;
        in_s2 = extraout_s2_02;
        in_s3 = extraout_s3_02;
LAB_0005c98e:
        *(undefined4 *)((int)v + 0x2c) = *(undefined4 *)((int)v + 0x20);
LAB_0005c992:
        *(undefined4 *)((int)v + 0x20) = *(undefined4 *)((int)v + 0x1c);
        if (2 < uVar2) goto LAB_0005c9e4;
        func_0x00e89b48();
        in_d0.x = (float)func_0x00e89944();
        in_d0.y = extraout_s1_08;
        uVar2 = *(uint *)((int)v + 0xc);
        in_s2 = extraout_s2_09;
        in_s3 = extraout_s3_09;
        if (1 < uVar2) goto LAB_0005c9e4;
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *(uint *)((int)v + 0xc);
        in_d0.x = *(float *)((int)v + 0x18);
        in_d0.y = extraout_s1_09;
        *(float *)((int)v + 0x24) = in_d0.x;
        if (uVar2 < 2) {
          func_0x00e89b48();
          in_d0.x = (float)func_0x00e89944();
          in_d0.y = extraout_s1_10;
          uVar2 = *(uint *)((int)v + 0xc);
          in_s2 = extraout_s2_11;
          in_s3 = extraout_s3_11;
          if (uVar2 == 0) {
            func_0x00e89b48();
            in_d0.x = (float)func_0x00e89944();
            in_d0.y = extraout_s1_11;
            uVar2 = *(uint *)((int)v + 0xc);
            in_s2 = extraout_s2_12;
            in_s3 = extraout_s3_12;
          }
          goto LAB_0005c9e8;
        }
        *(undefined4 *)((int)v + 0x18) = *(undefined4 *)((int)v + 0x14);
        in_s2 = extraout_s2_10;
        in_s3 = extraout_s3_10;
LAB_0005c9fc:
        *(undefined4 *)((int)v + 0x1c) = *(undefined4 *)((int)v + 0x10);
LAB_0005ca00:
        *(undefined4 *)((int)v + 0x10) = uStack_24;
        if (uVar2 == 0) {
          func_0x00e89b48();
          in_d0.x = (float)func_0x00e89944();
          in_d0.y = extraout_s1_13;
          in_s2 = extraout_s2_14;
          in_s3 = extraout_s3_14;
        }
      }
      iVar5 = iVar5 + 1;
      *(undefined4 *)((int)v + 0x14) = uStack_28;
    } while (iVar5 < offset);
  }
  return;
}



