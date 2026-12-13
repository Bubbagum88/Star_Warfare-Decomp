// StoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool StoreUI__Update (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x13eca4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StoreUI::Update(StoreUI *__this,void *method)

{
  byte bVar1;
  ushort uVar2;
  UITouchInner touch;
  bool bVar3;
  GameApp *__this_00;
  UserState *pUVar4;
  Rank *pRVar5;
  void *pvVar6;
  undefined *puVar7;
  undefined4 uVar8;
  void *pvVar9;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *method_01;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *method_02;
  void *method_03;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  RefuelUI *pRVar10;
  UIStateManager *pUVar11;
  UIManager *pUVar12;
  uint uVar13;
  
  if (cRam00e62fbe == '\0') {
    func_0x00b9583c(0x27d6);
    cRam00e62fbe = '\x01';
    in_r2 = extraout_r2;
  }
  uVar2._0_1_ = __this->state;
  uVar2._1_1_ = __this->curTag;
  pvVar9 = (void *)(uVar2 & 0xff);
  if (pvVar9 == (void *)0x2) {
    pvVar9 = (void *)0x2;
    if (__this->avatarFrame != (UIAvatar3D *)0x0) {
      UIAvatar3D::Update(__this->avatarFrame,(void *)0x0);
      pvVar9 = extraout_r1_00;
      in_r2 = extraout_r2_00;
    }
    if (__this->swapAvatar != (UISliderAvatar *)0x0) {
      if ((__this->swapAvatar->m_state == 3) && (__this->nextTag != __this->curTag)) {
        SetAvatars(__this,__this->nextTag,in_r2);
        __this->mNeedUpdateDescrition = true;
        pvVar9 = extraout_r1_06;
      }
      else {
        pUVar4 = __this->userState;
        bVar1 = __this->mRankID;
        if (pUVar4 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pRVar5 = UserState::GetRank(pUVar4,(void *)0x0);
        pvVar9 = extraout_r1_01;
        pvVar6 = extraout_r2_01;
        if (pRVar5 == (Rank *)0x0) {
          func_0x00bbf674();
          pvVar9 = extraout_r1_02;
          pvVar6 = extraout_r2_02;
        }
        if (bVar1 != pRVar5->rankID) {
          SetAvatars(__this,__this->curTag,pvVar6);
          __this->mNeedUpdateDescrition = true;
          pUVar4 = __this->userState;
          if (pUVar4 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          pRVar5 = UserState::GetRank(pUVar4,(void *)0x0);
          pvVar9 = extraout_r1_03;
          if (pRVar5 == (Rank *)0x0) {
            func_0x00bbf674();
            pvVar9 = extraout_r1_04;
          }
          __this->mRankID = pRVar5->rankID;
        }
      }
    }
    UpdateComparsion(__this,pvVar9);
    UpdateAvatarNav(__this,method_02);
    UpdateDescription(__this,method_03);
    pRVar10 = __this->refuel;
    if (pRVar10 == (RefuelUI *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = UIControl::get_Visible((UIControl *)pRVar10,(void *)0x0);
    pvVar9 = extraout_r1_07;
    if (bVar3) {
      pRVar10 = __this->refuel;
      if (pRVar10 == (RefuelUI *)0x0) {
        func_0x00bbf674();
      }
      RefuelUI::UpdateEnergy(pRVar10,(void *)0x0);
      pvVar9 = extraout_r1_08;
    }
    ShowRewardMsg(__this,pvVar9);
    if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pvVar6 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    uVar13 = 0;
    puVar7 = &DAT_00e64378;
    pvVar9 = extraout_r1_09;
    while( true ) {
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674(puVar7);
        pvVar9 = extraout_r1_10;
      }
      if ((int)*(uint *)((int)pvVar6 + 0xc) <= (int)uVar13) break;
      if (*(uint *)((int)pvVar6 + 0xc) <= uVar13) {
        uVar8 = func_0x00bc04b4();
        func_0x00bbf534(uVar8,0);
      }
      pUVar11 = __this->stateMgr;
      touch = *(UITouchInner *)((int)pvVar6 + uVar13 * 0x20 + 0x10);
      if (pUVar11 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = pUVar11->m_UIManager;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      puVar7 = (undefined *)(uint)bVar3;
      pvVar9 = extraout_r1_11;
      if (puVar7 == (undefined *)0x1) {
        pUVar11 = __this->stateMgr;
        if (pUVar11 == (UIStateManager *)0x0) {
          func_0x00bbf674();
        }
        pUVar12 = pUVar11->m_UIManager;
        if (pUVar12 == (UIManager *)0x0) {
          func_0x00bbf674();
        }
        bVar3 = UIManager::HandleInput(pUVar12,touch,(void *)0x0);
        puVar7 = (undefined *)(uint)bVar3;
        pvVar9 = extraout_r1_12;
      }
      uVar13 = uVar13 + 1;
    }
  }
  else if (pvVar9 == (void *)0x1) {
    __this->state = 2;
    SetAvatars(__this,uVar2._1_1_,in_r2);
    UpdateDescription(__this,method_01);
    pvVar9 = extraout_r1_05;
  }
  else if ((uVar2 & 0xff) == 0) {
    __this->state = 1;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = GameApp::GetUserState(__this_00,(void *)0x0);
    __this->userState = pUVar4;
    Create(__this,method_00);
    pvVar9 = extraout_r1;
  }
  ShowMovieMsg(__this,pvVar9);
  return false;
}
