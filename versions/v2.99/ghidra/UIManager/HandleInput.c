// UIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIManager__HandleInput (UIManager_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x4111b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIManager::HandleInput(UIManager *__this,UITouchInner touch,void *method)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  UIControl *__this_00;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  System_Collections_ArrayList *pSVar8;
  undefined4 uStack_28;
  
  if (cRam00e72da3 == '\0') {
    func_0x00b9583c(0x2d43);
    cRam00e72da3 = '\x01';
  }
  if (__this->m_Enable != false) {
    pSVar8 = __this->m_Controls;
    if (pSVar8 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = (**(code **)((int)pSVar8->klass + 0x16c))
                      (pSVar8,*(undefined4 *)((int)pSVar8->klass + 0x170));
    iVar4 = iVar4 + -1;
    if (-1 < iVar4) {
      do {
        pSVar8 = __this->m_Controls;
        if (pSVar8 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = (UIControl *)
                    (**(code **)((int)pSVar8->klass + 0x15c))
                              (pSVar8,iVar4,*(undefined4 *)((int)pSVar8->klass + 0x160));
        if (__this_00 == (UIControl *)0x0) {
LAB_004212d8:
          func_0x00bbf674();
          __this_00 = (UIControl *)0x0;
          bVar2 = true;
        }
        else {
          pvVar5 = __this_00->klass;
          if (((uint)*(byte *)((int)pvVar5 + 0xac) < (uint)*(byte *)(_DAT_00e65cb8 + 0xac)) ||
             (*(int *)(*(int *)((int)pvVar5 + 0x58) + (uint)*(byte *)(_DAT_00e65cb8 + 0xac) * 4 + -4
                      ) != _DAT_00e65cb8)) {
            func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar5 + 0x18));
            uVar6 = func_0x00bc0478(uStack_28);
            func_0x00bbf534(uVar6,0);
            func_0x00bf260c(&uStack_28);
            goto LAB_004212d8;
          }
          bVar2 = false;
        }
        bVar3 = UIControl::get_Enable(__this_00,(void *)0x0);
        cVar1 = '\0';
        if (bVar3) {
          cVar1 = __this->m_Enable;
        }
        if (bVar3 && cVar1 != '\0') {
          if (bVar2) {
            func_0x00bbf674();
          }
          iVar7 = (**(code **)((int)__this_00->klass + 0xf4))
                            (__this_00,touch.fingerId,touch.position.x,touch.position.y,
                             touch.deltaPosition.x,touch.deltaPosition.y,touch.deltaTime,
                             touch.tapCount,touch.phase,
                             *(undefined4 *)((int)__this_00->klass + 0xf8));
          if (iVar7 == 1) {
            return true;
          }
        }
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
    }
  }
  return false;
}
