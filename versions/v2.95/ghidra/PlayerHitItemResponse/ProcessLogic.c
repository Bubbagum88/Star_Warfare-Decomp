// PlayerHitItemResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerHitItemResponse__ProcessLogic (PlayerHitItemResponse_o* __this, const MethodInfo* method);
// RVA 0x1b6c28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHitItemResponse::ProcessLogic(PlayerHitItemResponse *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  Lobby *__this_03;
  int iVar4;
  CMIGift *__this_04;
  int iVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_SpriteRenderer *x;
  PlayerVSStatistics *pPVar9;
  NumberManager *__this_05;
  UnityEngine_GameObject *x_00;
  InGameUIScript *__this_06;
  Player *__this_07;
  undefined4 *puVar10;
  int iVar11;
  UnityEngine_Vector3 UVar12;
  undefined1 auStack_5c [16];
  void *pvStack_4c;
  undefined4 auStack_44 [3];
  void *apvStack_38 [3];
  undefined4 auStack_2c [3];
  
  if (cRam0141e124 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x276);
    *(undefined4 *)PTR_DAT_0127df2c = uVar3;
    uVar3 = func_0x00e8e864(0x800001d4);
    *(undefined4 *)PTR_DAT_0127eb34 = uVar3;
    uVar3 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar3;
    uVar3 = func_0x00e8f1d0(0x470);
    *(undefined4 *)PTR_DAT_0127ec88 = uVar3;
    uVar3 = func_0x00e8f1d0(0x471);
    *(undefined4 *)PTR_DAT_0127ec8c = uVar3;
    uVar3 = func_0x00e8f1d0(0x472);
    *(undefined4 *)PTR_DAT_0127ec90 = uVar3;
    uVar3 = func_0x00e8f1d0(0x144);
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x473);
    *(undefined4 *)PTR_DAT_0127ec94 = uVar3;
    cRam0141e124 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) goto LAB_001bb1ac;
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    return;
  }
  __this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0);
  if (__this_02 == (LocalPlayer *)0x0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_03 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (Lobby *)0x0) goto LAB_001bb1ac;
  iVar4 = Lobby::GetChannelID(__this_03,(void *)0x0);
  __this_04 = GameWorld::GetGiftWithId(__this_01,__this->itemID,(void *)0x0);
  if (__this_04 == (CMIGift *)0x0) {
    return;
  }
  iVar11 = __this->playerID;
  CMIGift::SetHp(__this_04,__this->m_hp,(void *)0x0);
  iVar5 = CMIGift::GetHp(__this_04,(void *)0x0);
  if (0 < iVar5) {
    if (iVar11 != iVar4) {
      return;
    }
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127ec94,(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar7 = pUVar6;
    }
    pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,(void *)0x0);
    if (((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar7 != (UnityEngine_Object *)0x0)) {
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar7,(void *)0x0);
      UVar12 = CMIGift::GetPositionEffect((CMIGift *)auStack_5c,__this_04);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_position(pUVar8,UVar12,(void *)auStack_5c._0_4_);
        return;
      }
    }
    goto LAB_001bb1ac;
  }
  bVar1 = CMIGift::IsSpecialGift(__this_04,(void *)0x0);
  if (bVar1) {
    iVar5 = CMIGift::GetType(__this_04,(void *)0x0);
    if (iVar5 == 3) {
      pUVar6 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127ec88,(void *)0x0);
      pUVar7 = (UnityEngine_Object *)0x0;
      if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
        pUVar7 = pUVar6;
      }
      pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,(void *)0x0);
      if (((pUVar7 == (UnityEngine_Object *)0x0) || (pUVar7->klass != *(void **)PTR_DAT_0127c750))
         || (pUVar7 == (UnityEngine_Object *)0x0)) goto LAB_001bb1ac;
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar7,(void *)0x0);
      UVar12 = CMIGift::GetPositionEffect((CMIGift *)auStack_2c,__this_04);
      if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_001bb1ac;
      puVar10 = auStack_2c;
      goto LAB_001baf94;
    }
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127ec8c,(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar7 = pUVar6;
    }
    pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,(void *)0x0);
    if (((pUVar7 == (UnityEngine_Object *)0x0) || (pUVar7->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar7 == (UnityEngine_Object *)0x0)) goto LAB_001bb1ac;
    pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar7,(void *)0x0);
    UVar12 = CMIGift::GetPosition((CMIGift *)apvStack_38,__this_04);
    if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_001bb1ac;
    UnityEngine.Transform::set_position(pUVar8,UVar12,apvStack_38[0]);
    x = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                  ((UnityEngine_GameObject *)pUVar7,*(void **)PTR_DAT_0127eb34);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_001baf9e;
    if (x == (UnityEngine_SpriteRenderer *)0x0) goto LAB_001bb1ac;
    x[1].monitor = (void *)0x41000000;
    x[1].m_UnityRuntimeReferenceData.instanceID = 500;
    if (iVar11 == iVar4) {
      *(undefined1 *)&x[1].m_UnityRuntimeReferenceData.cachedPtr = 1;
      goto LAB_001bb076;
    }
    *(undefined1 *)&x[1].m_UnityRuntimeReferenceData.cachedPtr = 0;
  }
  else {
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127ec90,(void *)0x0);
    pUVar7 = (UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar7 = pUVar6;
    }
    pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,(void *)0x0);
    if (((pUVar7 == (UnityEngine_Object *)0x0) || (pUVar7->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar7 == (UnityEngine_Object *)0x0)) goto LAB_001bb1ac;
    pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar7,(void *)0x0);
    UVar12 = CMIGift::GetPositionEffect((CMIGift *)auStack_44,__this_04);
    if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_001bb1ac;
    puVar10 = auStack_44;
LAB_001baf94:
    UnityEngine.Transform::set_position(pUVar8,UVar12,(void *)*puVar10);
LAB_001baf9e:
    if (iVar11 == iVar4) {
LAB_001bb076:
      pPVar9 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
      iVar4 = CMIGift::GetScore(__this_04,(void *)0x0);
      if (pPVar9 == (PlayerVSStatistics *)0x0) goto LAB_001bb1ac;
      PlayerVSStatistics::AddHitItemScore(pPVar9,iVar4,(void *)0x0);
      pPVar9 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
      if (pPVar9 == (PlayerVSStatistics *)0x0) goto LAB_001bb1ac;
      iVar4 = PlayerVSStatistics::get_CMIGiftHit(pPVar9,(void *)0x0);
      PlayerVSStatistics::set_CMIGiftHit(pPVar9,iVar4 + 1,(void *)0x0);
      pPVar9 = Player::get_VSStatistics((Player *)__this_02,(void *)0x0);
      if (pPVar9 == (PlayerVSStatistics *)0x0) goto LAB_001bb1ac;
      PlayerVSStatistics::UpdateCashReward(pPVar9,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127df2c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127df2c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_05 = NumberManager::GetInstance((void *)0x0,(void *)0x0);
      UVar12 = CMIGift::GetPositionEffect((CMIGift *)(auStack_5c + 0xc),__this_04);
      CMIGift::GetScore(__this_04,(void *)0x0);
      if (__this_05 == (NumberManager *)0x0) goto LAB_001bb1ac;
      NumberManager::ShowScore(__this_05,UVar12,auStack_5c._12_4_,pvStack_4c);
    }
  }
  GameWorld::DestroyGift(__this_01,__this_04,(void *)0x0);
  x_00 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x_00 == (UnityEngine_GameObject *)0x0) {
LAB_001bb1ac:
      func_0x00e899f0();
      return;
    }
    __this_06 = (InGameUIScript *)
                UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (x_00,*(void **)PTR_DAT_0127cb30);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_06,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((bVar1) &&
       (__this_07 = GameWorld::GetPlayerByUserID(__this_01,__this->playerID,(void *)0x0),
       __this_07 != (Player *)0x0)) {
      bVar2 = Player::GetSeatID(__this_07,(void *)0x0);
      if (__this_06 == (InGameUIScript *)0x0) goto LAB_001bb1ac;
      InGameUIScript::AddWhoKillsWho(__this_06,(uint)bVar2,8,10,(void *)0x0);
    }
  }
  return;
}
