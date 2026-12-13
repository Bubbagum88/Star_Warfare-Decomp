// TimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeScript__Update (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18ac88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::Update(TimeScript *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  GameApp *pGVar3;
  Rank *pRVar4;
  int iVar5;
  void *__this_00;
  void *__this_01;
  Weapon *pWVar6;
  UnityEngine_Renderer *item;
  System_String *time;
  void *method_00;
  void *method_01;
  UserState *pUVar7;
  int iVar8;
  float time_00;
  float repeatRate;
  System_DateTime SStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e722fe == '\0') {
    func_0x00b9583c(0x299d);
    cRam00e722fe = '\x01';
  }
  uStack_2c = 0;
  iStack_30 = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameApp::isGameStart(pGVar3,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (__this->isFirstLaunch != false) {
    pUVar7 = __this->userState;
    if (pUVar7 == (UserState *)0x0) {
      func_0x00bbf674();
    }
    pRVar4 = UserState::GetRank(pUVar7,(void *)0x0);
    if (pRVar4 == (Rank *)0x0) {
      func_0x00bbf674();
    }
    __this->rank_id = (uint)pRVar4->rankID;
    __this->isFirstLaunch = false;
  }
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UserState::GetDiscountStatus(pUVar7,(void *)0x0);
  __this->status = iVar5;
  if ((iVar5 == 0) && (__this->repeat != false)) {
    UnityEngine.MonoBehaviour::InvokeRepeating
              ((UnityEngine_MonoBehaviour *)__this,_DAT_00e719cc,time_00,repeatRate,(void *)0x0);
    __this->repeat = false;
  }
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UserState::GetGameTime(pUVar7,(void *)0x0);
  __this->gametime = iVar5;
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UserState::GetDiscountStatus(pUVar7,(void *)0x0);
  __this->status = iVar5;
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = UserState::GetUseMithril(pUVar7,(void *)0x0);
  __this->usemithrils = iVar5;
  if (__this->status != 0) {
    return;
  }
  iVar8 = __this->gametime;
  iVar5 = __this->rank_id;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar5 = UIConstant::GetRankNeedTime((void *)0x0,iVar5,(void *)0x0);
  if (iVar5 < iVar8) {
    iVar8 = __this->usemithrils;
    iVar5 = __this->rank_id;
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar5 = UIConstant::GetRankNeedMithril((void *)0x0,iVar5,(void *)0x0);
    if (iVar8 < iVar5) {
      pUVar7 = __this->userState;
      if (pUVar7 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = UserState::GetDiscountWeapon(pUVar7,(void *)0x0);
      if (iVar5 == -1) {
        pUVar7 = __this->userState;
        if (pUVar7 == (UserState *)0x0) {
          func_0x00bbf674();
        }
        pRVar4 = UserState::GetRank(pUVar7,(void *)0x0);
        if (pRVar4 == (Rank *)0x0) {
          func_0x00bbf674();
        }
        bVar2 = pRVar4->rankID;
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar5 = 0;
        __this_00 = UIConstant::GetRankWeapon((void *)0x0,(uint)bVar2,(void *)0x0);
        __this_01 = (void *)func_0x00bcd2dc(_DAT_00e65204);
        System.Collections.Generic.List<Renderer>::_ctor(__this_01,_DAT_00e68ab0);
        while( true ) {
          if (__this_00 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (__this_00,_DAT_00e689e8);
          if (iVar8 <= iVar5) break;
          if (__this_00 == (void *)0x0) {
            func_0x00bbf674();
          }
          pWVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (__this_00,iVar5,_DAT_00e689ec);
          if (pWVar6 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          bVar2 = Weapon::get_Level(pWVar6,(void *)0x0);
          if (bVar2 == 0) {
LAB_0019b070:
            if (__this_00 == (void *)0x0) {
              func_0x00bbf674();
            }
            item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (__this_00,iVar5,_DAT_00e689ec);
            if (__this_01 == (void *)0x0) {
              func_0x00bbf674();
            }
            System.Collections.Generic.List<Renderer>::Add(__this_01,item,_DAT_00e68ab4);
          }
          else {
            if (__this_00 == (void *)0x0) {
              func_0x00bbf674();
            }
            pWVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                               (__this_00,iVar5,_DAT_00e689ec);
            if (pWVar6 == (Weapon *)0x0) {
              func_0x00bbf674();
            }
            bVar2 = Weapon::get_Level(pWVar6,(void *)0x0);
            if (bVar2 == 0xf) goto LAB_0019b070;
          }
          iVar5 = iVar5 + 1;
        }
        if (__this_01 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (__this_01,_DAT_00e689e8);
        if (iVar5 == 0) {
          ClearDisCount(__this,method_01);
        }
        else {
          UnityEngine.MonoBehaviour::CancelInvoke((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
          pUVar7 = __this->userState;
          if (pUVar7 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          UserState::SetDiscountStatus(pUVar7,1,(void *)0x0);
          pUVar7 = __this->userState;
          if (pUVar7 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          UserState::SetShowNotify(pUVar7,1,(void *)0x0);
          pUVar7 = __this->userState;
          if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          System.DateTime::get_Now(&SStack_48,(void *)0x0,(void *)0x0);
          uStack_38 = (undefined4)SStack_48.ticks._ticks;
          uStack_34 = SStack_48.ticks._ticks._4_4_;
          iStack_30 = SStack_48.kind;
          uStack_2c = uStack_3c;
          time = (System_String *)func_0x008cd868(&uStack_38,_DAT_00e716b4,0);
          if (pUVar7 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          UserState::SetDiscountTime(pUVar7,time,(void *)0x0);
          if (__this_01 == (void *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (__this_01,_DAT_00e689e8);
          iVar5 = UnityEngine.Random::Range((void *)0x0,0,iVar5 + -1,(void *)0x0);
          if (__this_01 == (void *)0x0) {
            func_0x00bbf674();
          }
          pWVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (__this_01,iVar5,_DAT_00e689ec);
          if (pWVar6 == (Weapon *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = Weapon::get_GunID(pWVar6,(void *)0x0);
          pUVar7 = __this->userState;
          if (pUVar7 == (UserState *)0x0) {
            func_0x00bbf674();
          }
          UserState::SetDiscountWeapon(pUVar7,iVar5,(void *)0x0);
        }
      }
      goto LAB_0019b2bc;
    }
  }
  iVar8 = __this->gametime;
  iVar5 = __this->rank_id;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar5 = UIConstant::GetRankNeedTime((void *)0x0,iVar5,(void *)0x0);
  if (iVar8 <= iVar5) {
    return;
  }
  ClearDisCount(__this,method_00);
LAB_0019b2bc:
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  GameApp::Save(pGVar3,(void *)0x0);
  return;
}
