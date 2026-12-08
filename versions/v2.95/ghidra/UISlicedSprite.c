// UISlicedSprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISlicedSprite___ctor (UISlicedSprite_o* __this, const MethodInfo* method);
// RVA 0x54b48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlicedSprite::_ctor(UISlicedSprite *__this,void *method)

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



// int32_t UISlicedSprite__get_type (UISlicedSprite_o* __this, const MethodInfo* method);
// RVA 0x54b84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UISlicedSprite::get_type(UISlicedSprite *__this,void *method)

{
  return 1;
}



