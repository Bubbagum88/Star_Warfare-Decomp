// OptionsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool OptionsUI__Update (OptionsUI_o* __this, const MethodInfo* method);
// RVA 0x2f0aec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OptionsUI::Update(OptionsUI *__this,void *method)

{
  byte bVar1;
  UITouchInner touch;
  bool bVar2;
  void *pvVar3;
  undefined *puVar4;
  undefined4 uVar5;
  UIStateManager *pUVar6;
  UIManager *pUVar7;
  uint uVar8;
  
  if (cRam00e7299b == '\0') {
    func_0x00b9583c(0x1e19);
    method = (void *)0x1;
    cRam00e7299b = '\x01';
  }
  bVar1 = __this->state;
  if (bVar1 == 2) {
    if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar3 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    uVar8 = 0;
    puVar4 = &DAT_00e64378;
    while( true ) {
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674(puVar4);
      }
      if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar8) break;
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      touch = *(UITouchInner *)((int)pvVar3 + uVar8 * 0x20 + 0x10);
      pUVar6 = __this->stateMgr;
      if (pUVar6 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = pUVar6->m_UIManager;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      puVar4 = (undefined *)(uint)bVar2;
      if (puVar4 == (undefined *)0x1) {
        pUVar6 = __this->stateMgr;
        if (pUVar6 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar7 = pUVar6->m_UIManager;
        if (pUVar7 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = UIManager::HandleInput(pUVar7,touch,(void *)0x0);
        puVar4 = (undefined *)(uint)bVar2;
      }
      uVar8 = uVar8 + 1;
    }
  }
  else if (bVar1 == 1) {
    Create(__this,method);
    __this->state = 2;
  }
  else if (bVar1 == 0) {
    __this->state = 1;
  }
  return false;
}
