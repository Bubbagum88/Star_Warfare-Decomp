// TutorialUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool TutorialUI__Update (TutorialUI_o* __this, const MethodInfo* method);
// RVA 0x199620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TutorialUI::Update(TutorialUI *__this,void *method)

{
  UITouchInner touch;
  bool bVar1;
  void *pvVar2;
  undefined *puVar3;
  undefined4 uVar4;
  UIStateManager *pUVar5;
  UIManager *pUVar6;
  uint uVar7;
  
  if (cRam00e72333 == '\0') {
    func_0x00b9583c(0x2a84);
    method = (void *)0x1;
    cRam00e72333 = '\x01';
  }
  if (__this->state == 2) {
    UpdateTutorial(__this,method);
    if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar2 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    uVar7 = 0;
    puVar3 = &DAT_00e64378;
    while( true ) {
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674(puVar3);
      }
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar7) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar7) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar5 = __this->stateMgr;
      touch = *(UITouchInner *)((int)pvVar2 + uVar7 * 0x20 + 0x10);
      if (pUVar5 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = pUVar5->m_UIManager;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      puVar3 = (undefined *)(uint)bVar1;
      if (puVar3 == (undefined *)0x1) {
        pUVar5 = __this->stateMgr;
        if (pUVar5 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar6 = pUVar5->m_UIManager;
        if (pUVar6 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = UIManager::HandleInput(pUVar6,touch,(void *)0x0);
        puVar3 = (undefined *)(uint)bVar1;
      }
      uVar7 = uVar7 + 1;
    }
  }
  else if (__this->state == 0) {
    Create(__this,method);
    __this->state = 2;
  }
  return false;
}
