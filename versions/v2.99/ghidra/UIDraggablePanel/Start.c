// UIDraggablePanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDraggablePanel__Start (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x4abf48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Start(UIDraggablePanel *__this,void *method)

{
  bool bVar1;
  UIScrollBar_OnScrollBarChange *pUVar2;
  undefined4 uVar3;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *pvVar4;
  void *in_r2;
  void *extraout_r2;
  UIScrollBar *pUVar5;
  UIScrollBar_OnScrollBarChange *pUVar6;
  void *extraout_s0;
  void *pvVar7;
  void *extraout_s0_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72f33 == '\0') {
    func_0x00b9583c(0x2c5c);
    cRam00e72f33 = '\x01';
    in_r2 = extraout_r2;
  }
  UpdateScrollbars(__this,true,in_r2);
  pUVar5 = __this->horizontalScrollBar;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar5 = __this->horizontalScrollBar;
    if (pUVar5 == (UIScrollBar *)0x0) {
      func_0x00bbf674();
    }
    pvVar4 = _DAT_00e69538;
    pUVar6 = pUVar5->onChange;
    pUVar2 = (UIScrollBar_OnScrollBarChange *)func_0x00bcd2dc(_DAT_00e65c20);
    UIScrollBar.OnScrollBarChange::_ctor(pUVar2,__this,pvVar4,(void *)0x0);
    pUVar2 = (UIScrollBar_OnScrollBarChange *)
             System.Delegate::Combine
                       ((void *)0x0,(System_Delegate *)pUVar6,(System_Delegate *)pUVar2,(void *)0x0)
    ;
    pvVar4 = extraout_r1;
    pvVar7 = extraout_s0;
    if (pUVar5 == (UIScrollBar *)0x0) {
      pvVar7 = (void *)func_0x00bbf674();
      pvVar4 = extraout_r1_00;
    }
    pUVar6 = (UIScrollBar_OnScrollBarChange *)0x0;
    if ((pUVar2 != (UIScrollBar_OnScrollBarChange *)0x0) &&
       (pUVar6 = pUVar2, pUVar2->klass != _DAT_00e65c20)) {
      func_0x00bec858(&uStack_2c,*(undefined4 *)((int)pUVar2->klass + 0x18));
      uVar3 = func_0x00bc0478(uStack_2c);
      pUVar6 = (UIScrollBar_OnScrollBarChange *)0x0;
      func_0x00bbf534(uVar3,0);
      pvVar7 = (void *)func_0x00bf260c(&uStack_2c);
      pvVar4 = extraout_r1_01;
    }
    pUVar5->onChange = pUVar6;
    pUVar5 = __this->horizontalScrollBar;
    if (__this->showScrollBars == 0) {
      pvVar4 = (void *)0x3f800000;
    }
    else {
      bVar1 = get_shouldMoveHorizontally(__this,pvVar4);
      pvVar7 = (void *)0x3f800000;
      pvVar4 = (void *)0x0;
      if (bVar1) {
        pvVar4 = pvVar7;
      }
    }
    if (pUVar5 == (UIScrollBar *)0x0) {
      pvVar7 = (void *)func_0x00bbf674();
    }
    UIScrollBar::set_alpha(pUVar5,(float)pvVar7,pvVar4);
  }
  pUVar5 = __this->verticalScrollBar;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar5 = __this->verticalScrollBar;
    if (pUVar5 == (UIScrollBar *)0x0) {
      func_0x00bbf674();
    }
    pvVar4 = _DAT_00e6953c;
    pUVar6 = pUVar5->onChange;
    pUVar2 = (UIScrollBar_OnScrollBarChange *)func_0x00bcd2dc(_DAT_00e65c20);
    UIScrollBar.OnScrollBarChange::_ctor(pUVar2,__this,pvVar4,(void *)0x0);
    pUVar2 = (UIScrollBar_OnScrollBarChange *)
             System.Delegate::Combine
                       ((void *)0x0,(System_Delegate *)pUVar6,(System_Delegate *)pUVar2,(void *)0x0)
    ;
    pvVar4 = extraout_r1_02;
    pvVar7 = extraout_s0_00;
    if (pUVar5 == (UIScrollBar *)0x0) {
      pvVar7 = (void *)func_0x00bbf674();
      pvVar4 = extraout_r1_03;
    }
    pUVar6 = (UIScrollBar_OnScrollBarChange *)0x0;
    if ((pUVar2 != (UIScrollBar_OnScrollBarChange *)0x0) &&
       (pUVar6 = pUVar2, pUVar2->klass != _DAT_00e65c20)) {
      func_0x00bec858(&uStack_30,*(undefined4 *)((int)pUVar2->klass + 0x18));
      uVar3 = func_0x00bc0478(uStack_30);
      pUVar6 = (UIScrollBar_OnScrollBarChange *)0x0;
      func_0x00bbf534(uVar3,0);
      pvVar7 = (void *)func_0x00bf260c(&uStack_30);
      pvVar4 = extraout_r1_04;
    }
    pUVar5->onChange = pUVar6;
    pUVar5 = __this->verticalScrollBar;
    if (__this->showScrollBars == 0) {
      pvVar4 = (void *)0x3f800000;
    }
    else {
      bVar1 = get_shouldMoveVertically(__this,pvVar4);
      pvVar7 = (void *)0x3f800000;
      pvVar4 = (void *)0x0;
      if (bVar1) {
        pvVar4 = pvVar7;
      }
    }
    if (pUVar5 == (UIScrollBar *)0x0) {
      pvVar7 = (void *)func_0x00bbf674();
    }
    UIScrollBar::set_alpha(pUVar5,(float)pvVar7,pvVar4);
  }
  return;
}
