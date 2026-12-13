// UIUtil - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIUtil___ctor (UIUtil_o* __this, const MethodInfo* method);
// RVA 0x7e4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtil::_ctor(UIUtil *__this,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->armorIndex = 0;
  __this->subArmorIndex = 0;
  *(undefined4 *)((int)&__this->weaponIndex + 1) = 0;
  *(undefined4 *)((int)&__this->subArmorIndex + 1) = 0;
  return;
}
