// UIListPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIListPlayer__HandleInput (UIListPlayer_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x40b81c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIListPlayer::HandleInput(UIListPlayer *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *method_00;
  UnityEngine_Vector2 UStack00000000;
  float fStack00000008;
  int iStack0000000c;
  int iStack00000010;
  void *in_stack_ffffffbc;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72d89 == '\0') {
    func_0x00b9583c(0x2d2f);
    cRam00e72d89 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  method_00 = __this->m_playerLst;
  if (method_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,method_00);
  do {
    iVar2 = func_0x0097fc68(&uStack_38,_DAT_00e6964c);
    if (iVar2 == 0) {
      func_0x0097fc48(&uStack_38,_DAT_00e69650);
      touch_00.position.x = touch.position.x;
      touch_00.fingerId = touch.fingerId;
      touch_00.position.y = touch.position.y;
      UStack00000000 = touch.deltaPosition;
      fStack00000008 = touch.deltaTime;
      iStack0000000c = touch.tapCount;
      iStack00000010 = touch.phase;
      touch_00.deltaPosition = UStack00000000;
      touch_00.deltaTime = fStack00000008;
      touch_00.tapCount = iStack0000000c;
      touch_00.phase = iStack00000010;
      bVar1 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,in_stack_ffffffbc);
      return bVar1;
    }
    piVar3 = (int *)func_0x0097fd2c(&uStack_38,_DAT_00e69648);
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    in_stack_ffffffbc = *(void **)(*piVar3 + 0xf8);
    iVar2 = (**(code **)(*piVar3 + 0xf4))(piVar3);
  } while (iVar2 != 1);
  func_0x0097fc48(&uStack_38,_DAT_00e69650);
  return true;
}
