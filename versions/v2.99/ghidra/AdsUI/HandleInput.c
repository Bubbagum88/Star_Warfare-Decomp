// AdsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool AdsUI__HandleInput (AdsUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x3d0fd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AdsUI::HandleInput(AdsUI *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  bool bVar1;
  
  touch_00.position.x = touch.position.x;
  touch_00.fingerId = touch.fingerId;
  touch_00.position.y = touch.position.y;
  touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
  touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
  touch_00.deltaTime = touch.deltaTime;
  touch_00.tapCount = touch.tapCount;
  touch_00.phase = touch.phase;
  bVar1 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,(void *)0x0);
  return bVar1;
}
