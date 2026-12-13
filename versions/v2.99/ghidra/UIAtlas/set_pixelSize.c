// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAtlas__set_pixelSize (UIAtlas_o* __this, float value, const MethodInfo* method);
// RVA 0x1a248c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_pixelSize(UIAtlas *__this,float value,void *method)

{
  System_RuntimeTypeHandle handle;
  bool bVar1;
  void *pvVar2;
  undefined4 uVar3;
  System_Type *type;
  int iVar4;
  float extraout_r0;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *method_01;
  void *method_02;
  uint uVar5;
  UISprite *__this_00;
  UIFont *pUVar6;
  UILabel *__this_01;
  UIAtlas *pUVar7;
  uint uVar8;
  float extraout_s0;
  float extraout_s0_00;
  float value_00;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  float extraout_s2;
  float extraout_s2_00;
  float max;
  
  while( true ) {
    if (cRam00e7237a == '\0') {
      func_0x00b9583c(0x2bb0);
      cRam00e7237a = '\x01';
    }
    pUVar7 = __this->mReplacement;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) break;
    __this = __this->mReplacement;
    if (__this == (UIAtlas *)0x0) {
      func_0x00bbf674();
      __this = (UIAtlas *)0x0;
    }
  }
  value_00 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
    value_00 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  UnityEngine.Mathf::Clamp((void *)0x0,value_00,min,max,method);
  if (__this->mPixelSize == extraout_r0) {
    return;
  }
  __this->mPixelSize = extraout_r0;
  if (cRam00e72381 == '\0') {
    func_0x00b9583c(0x2bad);
    cRam00e72381 = '\x01';
  }
  pUVar7 = __this->mReplacement;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar7 = __this->mReplacement;
    pvVar2 = extraout_r1;
    if (pUVar7 == (UIAtlas *)0x0) {
      func_0x00bbf674();
      pvVar2 = extraout_r1_00;
    }
    MarkAsDirty(pUVar7,pvVar2);
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar2 = NGUITools::FindActive<UILabel>((void *)0x0,_DAT_00e69464);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar8 = *(uint *)((int)pvVar2 + 0xc);
  if (0 < (int)uVar8) {
    uVar5 = 0;
    do {
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar5) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      __this_00 = *(UISprite **)((int)pvVar2 + uVar5 * 4 + 0x10);
      if (__this_00 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = UISprite::get_atlas(__this_00,(void *)0x0);
      bVar1 = CheckIfRelated(pUVar7,__this,pUVar7,method_00);
      if (bVar1) {
        if (__this_00 == (UISprite *)0x0) {
          func_0x00bbf674();
          pUVar7 = UISprite::get_atlas((UISprite *)0x0,(void *)0x0);
          func_0x00bbf674();
          UISprite::set_atlas((UISprite *)0x0,(UIAtlas *)0x0,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          pUVar7 = UISprite::get_atlas(__this_00,(void *)0x0);
          UISprite::set_atlas(__this_00,(UIAtlas *)0x0,(void *)0x0);
        }
        UISprite::set_atlas(__this_00,pUVar7,(void *)0x0);
      }
      uVar5 = uVar5 + 1;
    } while (uVar8 != uVar5);
  }
  handle.value = _DAT_00e633c8;
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  pvVar2 = UnityEngine.Resources::FindObjectsOfTypeAll((void *)0x0,type,(void *)0x0);
  iVar4 = func_0x00bcd4d4(pvVar2,_DAT_00e65be0);
  if (iVar4 == 0) {
    func_0x00bbf674();
  }
  uVar8 = *(uint *)(iVar4 + 0xc);
  if (0 < (int)uVar8) {
    uVar5 = 0;
    do {
      if (iVar4 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar4 + 0xc) <= uVar5) {
        uVar3 = func_0x00bc04b4();
        func_0x00bbf534(uVar3,0);
      }
      pUVar6 = *(UIFont **)(iVar4 + 0x10 + uVar5 * 4);
      if (pUVar6 == (UIFont *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = UIFont::get_atlas(pUVar6,(void *)0x0);
      bVar1 = CheckIfRelated(pUVar7,__this,pUVar7,method_01);
      if (bVar1) {
        if (pUVar6 == (UIFont *)0x0) {
          func_0x00bbf674();
          pUVar7 = UIFont::get_atlas((UIFont *)0x0,(void *)0x0);
          func_0x00bbf674();
          UIFont::set_atlas((UIFont *)0x0,(UIAtlas *)0x0,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          pUVar7 = UIFont::get_atlas(pUVar6,(void *)0x0);
          UIFont::set_atlas(pUVar6,(UIAtlas *)0x0,(void *)0x0);
        }
        UIFont::set_atlas(pUVar6,pUVar7,(void *)0x0);
      }
      uVar5 = uVar5 + 1;
    } while (uVar8 != uVar5);
  }
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar2 = NGUITools::FindActive<UILabel>((void *)0x0,_DAT_00e69468);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar8 = *(uint *)((int)pvVar2 + 0xc);
  if (0 < (int)uVar8) {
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
      pUVar6 = UILabel::get_font(__this_01,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (__this_01 == (UILabel *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = UILabel::get_font(__this_01,(void *)0x0);
        if (pUVar6 == (UIFont *)0x0) {
          func_0x00bbf674();
        }
        pUVar7 = UIFont::get_atlas(pUVar6,(void *)0x0);
        bVar1 = CheckIfRelated(pUVar7,__this,pUVar7,method_02);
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
      uVar5 = uVar5 + 1;
    } while (uVar8 != uVar5);
  }
  return;
}
