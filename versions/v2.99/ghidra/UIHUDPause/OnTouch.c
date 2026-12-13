// UIHUDPause - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIHUDPause__OnTouch (UIHUDPause_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x40018c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHUDPause::OnTouch(UIHUDPause *__this,GameUITouchEvent *touchEvent,void *method)

{
  int in_r3;
  
  UIControlVisible::AddSprites
            ((UIControlVisible *)__this,0,(UnitUI *)touchEvent,(int)method,in_r3,(void *)0x0);
  return;
}
