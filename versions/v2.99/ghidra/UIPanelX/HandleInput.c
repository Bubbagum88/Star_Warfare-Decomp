// UIPanelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPanelX__HandleInput (UIPanelX_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x40ba18

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanelX::HandleInput(UIPanelX *__this,UITouchInner touch,void *method)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  UIControl *__this_00;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  System_Collections_ArrayList *pSVar7;
  undefined4 uStack_28;
  
  if (cRam00e72de5 == '\0') {
    func_0x00b9583c(0x2dc8);
    cRam00e72de5 = '\x01';
  }
  pSVar7 = __this->m_Controls;
  if (pSVar7 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = (**(code **)((int)pSVar7->klass + 0x16c))
                    (pSVar7,*(undefined4 *)((int)pSVar7->klass + 0x170));
  iVar3 = iVar3 + -1;
  if (-1 < iVar3) {
    do {
      pSVar7 = __this->m_Controls;
      if (pSVar7 == (System_Collections_ArrayList *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = (UIControl *)
                  (**(code **)((int)pSVar7->klass + 0x15c))
                            (pSVar7,iVar3,*(undefined4 *)((int)pSVar7->klass + 0x160));
      if (__this_00 == (UIControl *)0x0) {
LAB_0041bb30:
        func_0x00bbf674();
        __this_00 = (UIControl *)0x0;
        bVar1 = true;
      }
      else {
        pvVar4 = __this_00->klass;
        if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e65cb8 + 0xac)) ||
           (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e65cb8 + 0xac) * 4 + -4)
            != _DAT_00e65cb8)) {
          func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar4 + 0x18));
          uVar5 = func_0x00bc0478(uStack_28);
          func_0x00bbf534(uVar5,0);
          func_0x00bf260c(&uStack_28);
          goto LAB_0041bb30;
        }
        bVar1 = false;
      }
      bVar2 = UIControl::get_Enable(__this_00,(void *)0x0);
      if (bVar2) {
        if (bVar1) {
          func_0x00bbf674();
        }
        iVar6 = (**(code **)((int)__this_00->klass + 0xf4))
                          (__this_00,touch.fingerId,touch.position.x,touch.position.y,
                           touch.deltaPosition.x,touch.deltaPosition.y,touch.deltaTime,
                           touch.tapCount,touch.phase,*(undefined4 *)((int)__this_00->klass + 0xf8))
        ;
        if (iVar6 == 1) {
          return true;
        }
      }
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  return false;
}
