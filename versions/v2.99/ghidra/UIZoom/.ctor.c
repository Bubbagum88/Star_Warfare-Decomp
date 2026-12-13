// UIZoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIZoom___ctor (UIZoom_o* __this, const MethodInfo* method);
// RVA 0x2afcf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIZoom::_ctor(UIZoom *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  
  if (cRam00e72841 == '\0') {
    func_0x00b9583c(0x2f33);
    cRam00e72841 = '\x01';
  }
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  uVar2 = _DAT_00e65d5c;
  func_0x00b89484(_DAT_00e65d5c);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,2);
  __this->m_TouchInfo = pvVar1;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x10) = 0xffffffff;
  pvVar1 = __this->m_TouchInfo;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar1 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x1c) = 0xffffffff;
  __this->m_FingerIndex = 0;
  __this->m_Distance = 0.0;
  __this->m_Zoom = false;
  return;
}
