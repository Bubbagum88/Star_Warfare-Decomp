// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
