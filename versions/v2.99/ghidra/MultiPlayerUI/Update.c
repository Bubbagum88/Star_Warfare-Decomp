// MultiPlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MultiPlayerUI__Update (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2a5d40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MultiPlayerUI::Update(MultiPlayerUI *__this,void *method)

{
  System_DateTime d1;
  System_DateTime d2;
  UITouchInner touch;
  bool bVar1;
  void *pvVar2;
  undefined *puVar3;
  undefined4 uVar4;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  System_String *pSVar5;
  UISliderTab *__this_00;
  UIStateManager *pUVar6;
  UIManager *pUVar7;
  CreateRoomUI *__this_01;
  PasswordUI *__this_02;
  RoomSearchUI *pRVar8;
  NavigationMenuUI *__this_03;
  System_String *value;
  uint uVar9;
  double dVar10;
  System_TimeSpan SStack_48;
  System_DateTime SStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e72823 == '\0') {
    func_0x00b9583c(0x1c25);
    method = (void *)0x1;
    cRam00e72823 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  if (__this->state != 2) {
    if ((__this->state == 0) && (bVar1 = Create(__this,method), bVar1)) {
      RefreshRoomList(__this,false,method_01);
      __this->state = 2;
    }
    return false;
  }
  if (((*(byte *)(_DAT_00e6521c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6521c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar2 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  uVar9 = 0;
  puVar3 = &DAT_00e64378;
  do {
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674(puVar3);
    }
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar9) goto LAB_002b5fb0;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar9) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    pUVar6 = __this->stateMgr;
    touch = *(UITouchInner *)((int)pvVar2 + uVar9 * 0x20 + 0x10);
    if (pUVar6 == (UIStateManager *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = pUVar6->m_UIManager;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    puVar3 = (undefined *)(uint)bVar1;
    if (puVar3 == (undefined *)0x1) {
      __this_01 = __this->createRoom;
      if (__this_01 == (CreateRoomUI *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UIControl::get_Visible((UIControl *)__this_01,(void *)0x0);
      if (bVar1) {
LAB_002b5fb0:
        pSVar5 = __this->m_strSearch;
        value = __this->m_prevStrSearch;
        if (pSVar5 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = System.String::Equals(pSVar5,value,(void *)0x0);
        if (!bVar1) {
          if (__this->m_advancedSearch == false) {
            pSVar5 = __this->m_strSearch;
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar1 = System.String::op_Inequality
                              ((void *)0x0,pSVar5,
                               (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50),(void *)0x0)
            ;
            __this_00 = __this->roomCategory;
            if (__this_00 == (UISliderTab *)0x0) {
              func_0x00bbf674();
            }
            UISliderTab::ShowSlider(__this_00,!bVar1,(void *)0x0);
            pvVar2 = extraout_r2_00;
          }
          else {
            __this->m_advancedSearch = false;
            pRVar8 = __this->roomSearch;
            if (pRVar8 == (RoomSearchUI *)0x0) {
              func_0x00bbf674();
            }
            RoomSearchUI::ResetAllConditions(pRVar8,(void *)0x0);
            SetAdvancedBtnText(__this,method_00);
            pvVar2 = extraout_r2;
          }
          __this->m_prevStrSearch = __this->m_strSearch;
          RefreshRoomList(__this,true,pvVar2);
        }
        if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        System.DateTime::get_Now(&SStack_40,(void *)0x0,(void *)0x0);
        d1.kind = SStack_40.kind;
        d1.ticks._ticks = SStack_40.ticks._ticks;
        d2.ticks._ticks._4_4_ = (int)(__this->time).ticks._ticks;
        d2.ticks._ticks._0_4_ = uStack_34;
        d2.kind = *(int *)((int)&(__this->time).ticks._ticks + 4);
        System.DateTime::op_Subtraction(&SStack_48,(void *)0x0,d1,d2,(void *)(__this->time).kind);
        uStack_2c = SStack_48._ticks._4_4_;
        uStack_30 = (undefined4)SStack_48._ticks;
        dVar10 = (double)func_0x00946ae8(&uStack_30,0);
        pvVar2 = (void *)((ulonglong)dVar10 >> 0x20);
        if (15.0 <= dVar10) {
          RefreshRoomList(__this,false,method_02);
          pvVar2 = extraout_r1;
        }
        ShowPromotion(__this,pvVar2);
        return false;
      }
      __this_02 = __this->inputPassword;
      if (__this_02 == (PasswordUI *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UIControl::get_Visible((UIControl *)__this_02,(void *)0x0);
      if (bVar1) goto LAB_002b5fb0;
      pRVar8 = __this->roomSearch;
      if (pRVar8 == (RoomSearchUI *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UIControl::get_Visible((UIControl *)pRVar8,(void *)0x0);
      if (bVar1) goto LAB_002b5fb0;
      __this_03 = __this->navigationMenu;
      if (__this_03 == (NavigationMenuUI *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = NavigationMenuUI::IsWorkingIAP(__this_03,(void *)0x0);
      if (bVar1) goto LAB_002b5fb0;
      pUVar6 = __this->stateMgr;
      if (pUVar6 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = pUVar6->m_UIManager;
      if (pUVar7 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = UIManager::HandleInput(pUVar7,touch,(void *)0x0);
      puVar3 = (undefined *)(uint)bVar1;
    }
    uVar9 = uVar9 + 1;
  } while( true );
}
