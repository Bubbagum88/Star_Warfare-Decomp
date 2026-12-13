// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool CustomizeUI__Update (CustomizeUI_o* __this, const MethodInfo* method);
// RVA 0x34bc10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CustomizeUI::Update(CustomizeUI *__this,void *method)

{
  ushort uVar1;
  UITouchInner touch;
  bool bVar2;
  GameApp *__this_00;
  UserState *pUVar3;
  void *pvVar4;
  undefined *puVar5;
  undefined4 uVar6;
  void *pvVar7;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_01;
  void *method_02;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *method_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *method_04;
  void *extraout_r1_08;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  RefuelUI *pRVar8;
  UIStateManager *pUVar9;
  UIManager *pUVar10;
  uint uVar11;
  
  if (cRam00e72ac8 == '\0') {
    func_0x00b9583c(0xb2e);
    cRam00e72ac8 = '\x01';
    in_r2 = extraout_r2;
  }
  uVar1._0_1_ = __this->state;
  uVar1._1_1_ = __this->curTag;
  pvVar7 = (void *)(uVar1 & 0xff);
  if (pvVar7 == (void *)0x2) {
    pvVar7 = (void *)0x2;
    if (__this->avatarFrame != (UIAvatar3D *)0x0) {
      UIAvatar3D::Update(__this->avatarFrame,(void *)0x0);
      pvVar7 = extraout_r1_00;
      in_r2 = extraout_r2_00;
    }
    if ((__this->swapAvatar != (UISliderAvatar *)0x0) && (__this->swapAvatar->m_state == 3)) {
      pvVar7 = (void *)(uint)__this->nextTag;
      if (pvVar7 != (void *)(uint)__this->curTag) {
        SetAvatars(__this,__this->nextTag,in_r2);
        __this->mNeedUpdateDescrition = true;
        pvVar7 = extraout_r1_01;
      }
    }
    UpdateComparsion(__this,pvVar7);
    UpdateAvatarNav(__this,method_01);
    UpdateDescription(__this,method_02);
    pRVar8 = __this->refuel;
    if (pRVar8 == (RefuelUI *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = UIControl::get_Visible((UIControl *)pRVar8,(void *)0x0);
    pvVar7 = extraout_r1_02;
    if (bVar2) {
      pRVar8 = __this->refuel;
      if (pRVar8 == (RefuelUI *)0x0) {
        func_0x00bbf674();
      }
      RefuelUI::UpdateEnergy(pRVar8,(void *)0x0);
      pvVar7 = extraout_r1_03;
    }
    ShowRewardMsg(__this,pvVar7);
    ShowPromotion(__this,method_03);
    if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar4 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    uVar11 = 0;
    puVar5 = &DAT_00e64378;
    pvVar7 = extraout_r1_04;
    while( true ) {
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674(puVar5);
        pvVar7 = extraout_r1_05;
      }
      if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar11) break;
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar11) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pUVar9 = __this->stateMgr;
      touch = *(UITouchInner *)((int)pvVar4 + uVar11 * 0x20 + 0x10);
      if (pUVar9 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = pUVar9->m_UIManager;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      puVar5 = (undefined *)(uint)bVar2;
      pvVar7 = extraout_r1_06;
      if (puVar5 == (undefined *)0x1) {
        pUVar9 = __this->stateMgr;
        if (pUVar9 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar10 = pUVar9->m_UIManager;
        if (pUVar10 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = UIManager::HandleInput(pUVar10,touch,(void *)0x0);
        puVar5 = (undefined *)(uint)bVar2;
        pvVar7 = extraout_r1_07;
      }
      uVar11 = uVar11 + 1;
    }
  }
  else if (pvVar7 == (void *)0x1) {
    __this->state = 2;
    SetAvatars(__this,uVar1._1_1_,in_r2);
    UpdateDescription(__this,method_04);
    pvVar7 = extraout_r1_08;
  }
  else if ((uVar1 & 0xff) == 0) {
    __this->state = 1;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = GameApp::GetUserState(__this_00,(void *)0x0);
    __this->userState = pUVar3;
    Create(__this,method_00);
    pvVar7 = extraout_r1;
  }
  ShowMovieMsg(__this,pvVar7);
  return false;
}
