// PlayerHitItemResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerHitItemResponse__ProcessLogic (PlayerHitItemResponse_o* __this, const MethodInfo* method);
// RVA 0x3100ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHitItemResponse::ProcessLogic(PlayerHitItemResponse *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  Lobby *__this_03;
  int iVar3;
  CMIGift *__this_04;
  int iVar4;
  DeviceLogUI *pDVar5;
  DeviceLogUI *pDVar6;
  UnityEngine_Transform *pUVar7;
  WWWBehaviorScript *x;
  PlayerVSStatistics *pPVar8;
  NumberManager *__this_05;
  UnityEngine_GameObject *x_00;
  InGameUIScript *__this_06;
  Player *__this_07;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  int iVar9;
  int *piVar10;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_03;
  void *pvStack_30;
  void *pvStack_2c;
  
  if (cRam00e72a15 == '\0') {
    func_0x00b9583c(0x1f4c);
    cRam00e72a15 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    return;
  }
  __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  if (__this_02 == (LocalPlayer *)0x0) {
    return;
  }
  if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (Lobby *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = Lobby::GetChannelID(__this_03,(void *)0x0);
  __this_04 = GameWorld::GetGiftWithId(__this_01,__this->itemID,(void *)0x0);
  if (__this_04 == (CMIGift *)0x0) {
    return;
  }
  iVar9 = __this->playerID;
  CMIGift::SetHp(__this_04,__this->m_hp,(void *)0x0);
  iVar4 = CMIGift::GetHp(__this_04,(void *)0x0);
  if (0 < iVar4) {
    if (iVar9 != iVar3) {
      return;
    }
    pDVar5 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e718f0,(void *)0x0);
    pDVar6 = (DeviceLogUI *)0x0;
    if (pDVar5 != (DeviceLogUI *)0x0) {
      if (pDVar5->klass != _DAT_00e64608) {
        pDVar5 = (DeviceLogUI *)0x0;
      }
      pDVar6 = pDVar5;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pDVar6 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar6,_DAT_00e683b0);
    if (pDVar6 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar6,(void *)0x0);
    value = CMIGift::GetPositionEffect((CMIGift *)&pvStack_30,__this_04);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var;
      value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    UnityEngine.Transform::set_position(pUVar7,value,pvStack_30);
    return;
  }
  bVar1 = CMIGift::IsSpecialGift(__this_04,(void *)0x0);
  if (bVar1) {
    iVar4 = CMIGift::GetType(__this_04,(void *)0x0);
    if (iVar4 == 3) {
      pDVar5 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e718e4,(void *)0x0);
      pDVar6 = (DeviceLogUI *)0x0;
      if (pDVar5 != (DeviceLogUI *)0x0) {
        if (pDVar5->klass != _DAT_00e64608) {
          pDVar5 = (DeviceLogUI *)0x0;
        }
        pDVar6 = pDVar5;
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pDVar6 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar6,_DAT_00e683b0);
      if (pDVar6 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar6,(void *)0x0);
      value_00 = CMIGift::GetPositionEffect((CMIGift *)&pvStack_30,__this_04);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)(int)extraout_var_00;
        value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      }
      goto LAB_003204b0;
    }
    pDVar5 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e718e8,(void *)0x0);
    pDVar6 = (DeviceLogUI *)0x0;
    if (pDVar5 != (DeviceLogUI *)0x0) {
      if (pDVar5->klass != _DAT_00e64608) {
        pDVar5 = (DeviceLogUI *)0x0;
      }
      pDVar6 = pDVar5;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pDVar6 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar6,_DAT_00e683b0);
    if (pDVar6 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar6,(void *)0x0);
    value_01 = CMIGift::GetPosition((CMIGift *)&pvStack_30,__this_04);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      value_01.x = (float)func_0x00bbf674();
      value_01.y = (float)(int)extraout_var_02;
      value_01.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    }
    UnityEngine.Transform::set_position(pUVar7,value_01,pvStack_30);
    if (pDVar6 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    x = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                  ((UnityEngine_GameObject *)pDVar6,_DAT_00e691ec);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_003204b8;
    if (x == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
      uRam00000014 = 500;
      func_0x00bbf674();
      uRam00000010 = 0x41000000;
      func_0x00bbf674();
    }
    else {
      x[1].klass = (void *)0x41000000;
      x[1].monitor = (void *)0x1f4;
    }
    if (iVar9 != iVar3) {
      *(undefined1 *)&x[1].m_CachedPtr = 0;
      goto LAB_0032073c;
    }
    *(undefined1 *)&x[1].m_CachedPtr = 1;
  }
  else {
    pDVar5 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e718ec,(void *)0x0);
    pDVar6 = (DeviceLogUI *)0x0;
    if (pDVar5 != (DeviceLogUI *)0x0) {
      if (pDVar5->klass != _DAT_00e64608) {
        pDVar5 = (DeviceLogUI *)0x0;
      }
      pDVar6 = pDVar5;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pDVar6 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar6,_DAT_00e683b0);
    if (pDVar6 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar6,(void *)0x0);
    value_00 = CMIGift::GetPositionEffect((CMIGift *)&pvStack_30,__this_04);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)(int)extraout_var_01;
      value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
LAB_003204b0:
    UnityEngine.Transform::set_position(pUVar7,value_00,pvStack_30);
LAB_003204b8:
    if (iVar9 != iVar3) goto LAB_0032073c;
  }
  pPVar8 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
  iVar3 = CMIGift::GetScore(__this_04,(void *)0x0);
  if (pPVar8 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
  }
  pPVar8-><Score>k__BackingField = pPVar8-><Score>k__BackingField + iVar3;
  pPVar8 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
  if (pPVar8 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
    iVar3 = iRam00000038;
    piVar10 = (int *)0x38;
    func_0x00bbf674();
  }
  else {
    piVar10 = &pPVar8-><CMIGiftHit>k__BackingField;
    iVar3 = *piVar10;
  }
  *piVar10 = iVar3 + 1;
  pPVar8 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
  method_00 = extraout_r1;
  if (pPVar8 == (PlayerVSStatistics *)0x0) {
    func_0x00bbf674();
    method_00 = extraout_r1_00;
  }
  PlayerVSStatistics::UpdateCashReward(pPVar8,method_00);
  if (((*(byte *)(_DAT_00e6548c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6548c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_05 = NumberManager::GetInstance((void *)0x0,(void *)0x0);
  pos = CMIGift::GetPositionEffect((CMIGift *)&pvStack_30,__this_04);
  CMIGift::GetScore(__this_04,(void *)0x0);
  if (__this_05 == (NumberManager *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var_03;
    pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  }
  NumberManager::ShowScore(__this_05,pos,(int)pvStack_30,pvStack_2c);
LAB_0032073c:
  GameWorld::DestroyGift(__this_01,__this_04,(void *)0x0);
  x_00 = UnityEngine.GameObject::Find((void *)0x0,_DAT_00e70f44,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_06 = (InGameUIScript *)
                UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(x_00,_DAT_00e68a2c);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_06,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((bVar1) &&
       (__this_07 = GameWorld::GetPlayerByUserID(__this_01,__this->playerID,(void *)0x0),
       __this_07 != (Player *)0x0)) {
      bVar2 = Player::GetSeatID(__this_07,(void *)0x0);
      if (__this_06 == (InGameUIScript *)0x0) {
        func_0x00bbf674();
      }
      InGameUIScript::AddWhoKillsWho(__this_06,(uint)bVar2,8,10,(void *)0x0);
    }
  }
  return;
}
