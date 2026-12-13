// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__set_spriteName (UISprite_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x5115a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_spriteName(UISprite *__this,System_String *value,void *method)

{
  bool bVar1;
  UIAtlas_Sprite *pUVar2;
  void *method_00;
  System_String *a;
  
  if (cRam00e7315b == '\0') {
    func_0x00b9583c(0x2eb2);
    cRam00e7315b = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = System.String::IsNullOrEmpty((void *)0x0,value,(void *)0x0);
  a = __this->mSpriteName;
  if (bVar1) {
    if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    bVar1 = System.String::IsNullOrEmpty((void *)0x0,a,(void *)0x0);
    if (!bVar1) {
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      __this->mSpriteName = (void *)**(undefined4 **)(_DAT_00e6359c + 0x50);
      __this->mSprite = (UIAtlas_Sprite *)0x0;
      __this->mChanged = true;
      __this->mSpriteSet = false;
      return;
    }
  }
  else {
    if (((*(ushort *)(_DAT_00e6359c + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    bVar1 = System.String::op_Inequality((void *)0x0,a,value,(void *)0x0);
    if (!bVar1) {
      return;
    }
    __this->mSpriteName = value;
    __this->mSprite = (UIAtlas_Sprite *)0x0;
    __this->mChanged = true;
    __this->mSpriteSet = false;
    pUVar2 = GetAtlasSprite(__this,method_00);
    if (pUVar2 != (UIAtlas_Sprite *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00521744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)__this->klass + 0x164))
                (__this,1,*(undefined4 *)((int)__this->klass + 0x168));
      return;
    }
  }
  return;
}
