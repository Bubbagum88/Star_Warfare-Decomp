// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
