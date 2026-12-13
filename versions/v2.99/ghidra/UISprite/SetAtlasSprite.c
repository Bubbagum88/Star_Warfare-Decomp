// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__SetAtlasSprite (UISprite_o* __this, UIAtlas_Sprite_o* sp, const MethodInfo* method);
// RVA 0x5114b8

/* WARNING: Removing unreachable block (ram,0x00521564) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::SetAtlasSprite(UISprite *__this,UIAtlas_Sprite *sp,void *method)

{
  void **ppvVar1;
  UISprite *__this_00;
  UIAtlas_Sprite *pUVar2;
  System_String *value;
  void *method_00;
  System_String *a;
  uint extraout_r12;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  
  if (cRam00e73160 == '\0') {
    func_0x00b9583c(0x2eb3);
    cRam00e73160 = '\x01';
  }
  __this->mChanged = true;
  __this->mSpriteSet = true;
  if (sp != (UIAtlas_Sprite *)0x0) {
    __this->mSprite = sp;
    __this->mSpriteName = sp->name;
    return;
  }
  if (__this->mSprite == (UIAtlas_Sprite *)0x0) {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = __this == (UISprite *)0x0;
    if (bVar3) {
      uVar5 = func_0x00bbf674();
      value = (System_String *)((ulonglong)uVar5 >> 0x20);
      __this_00 = (UISprite *)uVar5;
      bVar4 = false;
      if (bVar3) {
        value = (System_String *)(extraout_r12 * 0x2000000);
        bVar4 = value == (System_String *)0x0;
      }
      bVar3 = false;
      if (bVar4) {
        __this_00 = (UISprite *)((int)&value->klass + (extraout_r12 >> 0x10 | extraout_r12 << 0x10))
        ;
        bVar3 = __this_00 == (UISprite *)0x0;
      }
      if (bVar3) {
        value = (System_String *)0x0;
      }
      if (cRam00e7315b == '\0') {
        func_0x00b9583c(0x2eb2);
        cRam00e7315b = '\x01';
      }
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
      a = __this_00->mSpriteName;
      if (bVar3) {
        if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar3 = System.String::IsNullOrEmpty((void *)0x0,a,(void *)0x0);
        if (!bVar3) {
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          __this_00->mSpriteName = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
          __this_00->mSprite = (UIAtlas_Sprite *)0x0;
          __this_00->mChanged = true;
          __this_00->mSpriteSet = false;
          return;
        }
      }
      else {
        if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) &&
           (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar3 = System.String::op_Inequality((void *)0x0,a,value,(void *)0x0);
        if (!bVar3) {
          return;
        }
        __this_00->mSpriteName = value;
        __this_00->mSprite = (UIAtlas_Sprite *)0x0;
        __this_00->mChanged = true;
        __this_00->mSpriteSet = false;
        pUVar2 = GetAtlasSprite(__this_00,method_00);
        if (pUVar2 != (UIAtlas_Sprite *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00521744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)__this_00->klass + 0x164))
                    (__this_00,1,*(undefined4 *)((int)__this_00->klass + 0x168));
          return;
        }
      }
      return;
    }
    ppvVar1 = *(void ***)(_DAT_00e6359c + 0x50);
  }
  else {
    ppvVar1 = &__this->mSprite->name;
  }
  __this->mSpriteName = *ppvVar1;
  __this->mSprite = (UIAtlas_Sprite *)0x0;
  return;
}
