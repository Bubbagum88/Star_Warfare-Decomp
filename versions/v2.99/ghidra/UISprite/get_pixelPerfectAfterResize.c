// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISprite__get_pixelPerfectAfterResize (UISprite_o* __this, const MethodInfo* method);
// RVA 0x512360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISprite::get_pixelPerfectAfterResize(UISprite *__this,void *method)

{
  int iVar1;
  
  iVar1 = (**(code **)((int)__this->klass + 0x154))
                    (__this,*(undefined4 *)((int)__this->klass + 0x158));
  return iVar1 == 1;
}
