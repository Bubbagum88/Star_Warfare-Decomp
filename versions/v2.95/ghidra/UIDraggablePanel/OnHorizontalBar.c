// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggablePanel__OnHorizontalBar (UIDraggablePanel_o* __this, UIScrollBar_o* sb, const MethodInfo* method);
// RVA 0x32150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::OnHorizontalBar(UIDraggablePanel *__this,UIScrollBar *sb,void *method)

{
  bool bVar1;
  float method_00;
  float extraout_s1;
  float y;
  undefined1 updateScrollbars;
  
  if (__this->mIgnoreCallbacks == false) {
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->horizontalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (__this->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_000361b6;
      updateScrollbars = SUB41(__this->horizontalScrollBar->mScroll,0);
    }
    else {
      updateScrollbars = false;
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->verticalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (__this->verticalScrollBar == (UIScrollBar *)0x0) {
LAB_000361b6:
        func_0x00e899f0();
        return;
      }
      method_00 = __this->verticalScrollBar->mScroll;
      y = extraout_s1;
    }
    else {
      method_00 = 0.0;
      y = 0.0;
    }
    SetDragAmount(__this,method_00,y,(bool)updateScrollbars,(void *)method_00);
  }
  return;
}
