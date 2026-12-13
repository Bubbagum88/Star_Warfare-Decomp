// StageChoiseUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool StageChoiseUI__Update (StageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x114628

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StageChoiseUI::Update(StageChoiseUI *__this,void *method)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  UITouchInner touch;
  bool bVar4;
  void *pvVar5;
  undefined *puVar6;
  undefined4 uVar7;
  GameApp *__this_00;
  UserState *__this_01;
  uint *puVar8;
  UIStateManager *pUVar9;
  UIManager *pUVar10;
  UISliderStage *__this_02;
  UIControl *pUVar11;
  UIImage *__this_03;
  uint uVar12;
  
  if (cRam00e62f40 == '\0') {
    func_0x00b9583c(0x2740);
    method = (void *)0x1;
    cRam00e62f40 = '\x01';
  }
  if (__this->state != 2) {
    if (__this->state == 0) {
      Create(__this,method);
      __this->state = 2;
      return false;
    }
    return false;
  }
  if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar5 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  uVar12 = 0;
  puVar6 = &DAT_00e64378;
  while( true ) {
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674(puVar6);
    }
    if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar12) break;
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar12) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    touch = *(UITouchInner *)((int)pvVar5 + uVar12 * 0x20 + 0x10);
    pUVar9 = __this->stateMgr;
    if (pUVar9 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = pUVar9->m_UIManager;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    puVar6 = (undefined *)(uint)bVar4;
    if (puVar6 == (undefined *)0x1) {
      pUVar9 = __this->stateMgr;
      if (pUVar9 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = pUVar9->m_UIManager;
      if (pUVar10 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      bVar4 = UIManager::HandleInput(pUVar10,touch,(void *)0x0);
      puVar6 = (undefined *)(uint)bVar4;
    }
    uVar12 = uVar12 + 1;
  }
  __this_02 = __this->swapStage;
  if (__this_02 == (UISliderStage *)0x0) {
    func_0x00bbf674();
  }
  uVar12 = 0;
  bVar4 = UISliderStage::GetScrollerState(__this_02,(void *)0x0);
  if (bVar4) {
    while( true ) {
      pvVar5 = __this->subStageBtn;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar5 + 0xc) <= (int)uVar12) break;
      pvVar5 = __this->subStageBtn;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar12) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pUVar11 = *(UIControl **)((int)pvVar5 + uVar12 * 4 + 0x10);
      if (pUVar11 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar11,false,(void *)0x0);
      uVar12 = uVar12 + 1;
    }
    __this_03 = __this->selectSubStageImg;
    if (__this_03 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    bVar1 = __this->stageIdx;
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50) <= (int)(uint)bVar1) {
      return false;
    }
    uVar12 = 0;
    while( true ) {
      pvVar5 = __this->subStageBtn;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar5 + 0xc) <= (int)uVar12) break;
      pvVar5 = __this->subStageBtn;
      if (pvVar5 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar12) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      pUVar11 = *(UIControl **)((int)pvVar5 + uVar12 * 4 + 0x10);
      if (pUVar11 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar11,true,(void *)0x0);
      uVar12 = uVar12 + 1;
    }
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = GameApp::GetUserState(__this_00,(void *)0x0);
    if (__this_01 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = UserState::GetStageState(__this_01,(void *)0x0);
    uVar3._0_1_ = __this->stageIdx;
    uVar3._1_1_ = __this->subStageIdx;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar8 = *(uint **)((int)pvVar5 + 8);
    if (*puVar8 <= (uVar3 & 0xff)) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
      puVar8 = *(uint **)((int)pvVar5 + 8);
    }
    uVar12 = puVar8[2];
    if (uVar12 <= uVar3 >> 8) {
      uVar7 = func_0x00bc04b4();
      func_0x00bbf534(uVar7,0);
    }
    __this_03 = __this->selectSubStageImg;
    cVar2 = *(char *)((int)pvVar5 + uVar12 * (uVar3 & 0xff) + (uint)(uVar3 >> 8) + 0x10);
    if (__this_03 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    if (cVar2 != '\0') {
      bVar4 = true;
      goto LAB_00124a50;
    }
  }
  bVar4 = false;
LAB_00124a50:
  UIControl::set_Visible((UIControl *)__this_03,bVar4,(void *)0x0);
  return false;
}
