// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
