// UICamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UICamera___ctor (UICamera_o* __this, const MethodInfo* method);
// RVA 0x1abaf8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera::_ctor(UICamera *__this,void *method)

{
  UnityEngine_LayerMask UVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  
  if (cRam00e723b6 == '\0') {
    func_0x00b9583c(0x2bea);
    cRam00e723b6 = '\x01';
  }
  __this->useController = true;
  __this->stickyPress = true;
  __this->useMouse = true;
  __this->useTouch = true;
  __this->allowMultiTouch = true;
  __this->useKeyboard = true;
  UVar1 = UnityEngine.LayerMask::op_Implicit((void *)0x0,-1,(void *)0x0);
  (__this->eventReceiverMask).m_Mask = UVar1.m_Mask;
  __this->clipRaycasts = true;
  __this->tooltipDelay = 1.0;
  __this->stickyTooltip = true;
  __this->mouseDragThreshold = 4.0;
  __this->mouseClickThreshold = 10.0;
  __this->touchDragThreshold = 40.0;
  __this->touchClickThreshold = 40.0;
  __this->rangeDistance = -1.0;
  __this->scrollAxisName = _DAT_00e71d8c;
  __this->verticalAxisName = _DAT_00e70650;
  __this->horizontalAxisName = _DAT_00e7064c;
  __this->submitKey0 = 0xd;
  __this->submitKey1 = 0x14a;
  __this->cancelKey0 = 0x1b;
  __this->cancelKey1 = 0x14b;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,0x1b,0x14b,unaff_r4,unaff_r10,unaff_r11,unaff_lr);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
