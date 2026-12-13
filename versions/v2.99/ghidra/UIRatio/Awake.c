// UIRatio - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIRatio__Awake (UIRatio_o* __this, const MethodInfo* method);
// RVA 0x422580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIRatio::Awake(UIRatio *__this,void *method)

{
  int iVar1;
  
  CalculateRatio(__this,method);
  iVar1 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  __this->screenWidth = iVar1;
  iVar1 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  __this->screenHeight = iVar1;
  return;
}
