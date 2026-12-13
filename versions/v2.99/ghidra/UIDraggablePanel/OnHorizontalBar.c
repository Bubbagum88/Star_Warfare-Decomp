// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__OnHorizontalBar (UIDraggablePanel_o* __this, UIScrollBar_o* sb, const MethodInfo* method);
// RVA 0x4ad210

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::OnHorizontalBar(UIDraggablePanel *__this,UIScrollBar *sb,void *method)

{
  bool bVar1;
  undefined1 extraout_r0;
  float extraout_r0_00;
  UIScrollBar *pUVar2;
  float method_00;
  float extraout_s1;
  float extraout_s1_00;
  float y;
  undefined1 updateScrollbars;
  
  if (cRam00e72f38 == '\0') {
    func_0x00b9583c(0x2c56);
    cRam00e72f38 = '\x01';
  }
  if (__this->mIgnoreCallbacks == false) {
    pUVar2 = __this->horizontalScrollBar;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar2 = __this->horizontalScrollBar;
      if (pUVar2 == (UIScrollBar *)0x0) {
        func_0x00bbf674();
      }
      UIScrollBar::get_scrollValue(pUVar2,(void *)0x0);
      updateScrollbars = extraout_r0;
    }
    else {
      updateScrollbars = false;
    }
    pUVar2 = __this->verticalScrollBar;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar2 = __this->verticalScrollBar;
      if (pUVar2 == (UIScrollBar *)0x0) {
        func_0x00bbf674();
      }
      UIScrollBar::get_scrollValue(pUVar2,(void *)0x0);
      method_00 = extraout_r0_00;
      y = extraout_s1_00;
    }
    else {
      method_00 = 0.0;
      y = extraout_s1;
    }
    SetDragAmount(__this,method_00,y,(bool)updateScrollbars,(void *)method_00);
  }
  return;
}
