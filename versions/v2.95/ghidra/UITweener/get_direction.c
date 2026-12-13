// UITweener - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UITweener__get_direction (UITweener_o* __this, const MethodInfo* method);
// RVA 0x43cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UITweener::get_direction(UITweener *__this,void *method)

{
  int iVar1;
  
  iVar1 = 1;
  if (__this->mAmountPerDelta < 0.0) {
    iVar1 = -1;
  }
  return iVar1;
}
