// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISprite__OnUpdate (UISprite_o* __this, const MethodInfo* method);
// RVA 0x51307c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::OnUpdate(UISprite *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  bool bVar4;
  
  if ((__this->mChanged == false) && (__this->mSpriteSet != false)) {
    bVar4 = false;
    pcVar3 = *(code **)((int)__this->klass + 0x164);
    uVar2 = *(undefined4 *)((int)__this->klass + 0x168);
    uVar1 = 0;
  }
  else {
    bVar4 = true;
    __this->mSpriteSet = true;
    __this->mSprite = (UIAtlas_Sprite *)0x0;
    __this->mChanged = true;
    pcVar3 = *(code **)((int)__this->klass + 0x164);
    uVar2 = *(undefined4 *)((int)__this->klass + 0x168);
    uVar1 = 1;
  }
  (*pcVar3)(__this,uVar1,uVar2);
  return bVar4;
}
