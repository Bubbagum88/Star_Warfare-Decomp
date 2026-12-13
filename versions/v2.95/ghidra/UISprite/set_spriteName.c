// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
