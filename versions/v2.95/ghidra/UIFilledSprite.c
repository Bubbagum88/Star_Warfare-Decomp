// UIFilledSprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIFilledSprite___ctor (UIFilledSprite_o* __this, const MethodInfo* method);
// RVA 0x4a48c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFilledSprite::_ctor(UIFilledSprite *__this,void *method)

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



// int32_t UIFilledSprite__get_type (UIFilledSprite_o* __this, const MethodInfo* method);
// RVA 0x4a504

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIFilledSprite::get_type(UIFilledSprite *__this,void *method)

{
  return 3;
}



