// PlayerHitItemResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerHitItemResponse__ReadData (PlayerHitItemResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b6b9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHitItemResponse::ReadData(PlayerHitItemResponse *__this,void *data,void *method)

{
  bool bVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  BytesBuffer *__this_00;
  int iVar5;
  GameApp *__this_01;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  Lobby *__this_04;
  int iVar6;
  CMIGift *__this_05;
  int iVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_SpriteRenderer *x;
  PlayerVSStatistics *pPVar11;
  NumberManager *__this_06;
  UnityEngine_GameObject *x_00;
  InGameUIScript *__this_07;
  Player *__this_08;
  undefined4 *puVar12;
  int iVar13;
  UnityEngine_Vector3 UVar14;
  undefined1 auStack_70 [16];
  void *pvStack_60;
  undefined4 auStack_58 [3];
  void *apvStack_4c [3];
  undefined4 auStack_40 [3];
  
  if (cRam0141e120 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar4;
    cRam0141e120 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar4);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar5 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->playerID = iVar5;
    sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->itemID = (int)sVar3;
    iVar5 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_hp = iVar5;
    bVar1 = BytesBuffer::ReadBool(__this_00,(void *)0x0);
    __this->criticalDamage = bVar1;
    bVar2 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->weaponType = bVar2;
    return;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141e124 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x276);
    *(undefined4 *)PTR_DAT_0127df2c = uVar4;
    uVar4 = func_0x00e8e864(0x800001d4);
    *(undefined4 *)PTR_DAT_0127eb34 = uVar4;
    uVar4 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar4;
    uVar4 = func_0x00e8f1d0(0x470);
    *(undefined4 *)PTR_DAT_0127ec88 = uVar4;
    uVar4 = func_0x00e8f1d0(0x471);
    *(undefined4 *)PTR_DAT_0127ec8c = uVar4;
    uVar4 = func_0x00e8f1d0(0x472);
    *(undefined4 *)PTR_DAT_0127ec90 = uVar4;
    uVar4 = func_0x00e8f1d0(0x144);
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x473);
    *(undefined4 *)PTR_DAT_0127ec94 = uVar4;
    cRam0141e124 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) goto LAB_001bb1ac;
  __this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0);
  if (__this_02 == (GameWorld *)0x0) {
    return;
  }
  __this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0);
  if (__this_03 == (LocalPlayer *)0x0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_04 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_04 == (Lobby *)0x0) goto LAB_001bb1ac;
  iVar6 = Lobby::GetChannelID(__this_04,(void *)0x0);
  __this_05 = GameWorld::GetGiftWithId(__this_02,*(int *)(iVar5 + 0x10),(void *)0x0);
  if (__this_05 == (CMIGift *)0x0) {
    return;
  }
  iVar13 = *(int *)(iVar5 + 0xc);
  CMIGift::SetHp(__this_05,*(int *)(iVar5 + 0x14),(void *)0x0);
  iVar7 = CMIGift::GetHp(__this_05,(void *)0x0);
  if (0 < iVar7) {
    if (iVar13 != iVar6) {
      return;
    }
    pUVar8 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127ec94,(void *)0x0);
    pUVar9 = (UnityEngine_Object *)0x0;
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar9 = pUVar8;
    }
    pUVar9 = UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
    if (((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar9 != (UnityEngine_Object *)0x0)) {
      pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar9,(void *)0x0);
      UVar14 = CMIGift::GetPositionEffect((CMIGift *)auStack_70,__this_05);
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_position(pUVar10,UVar14,(void *)auStack_70._0_4_);
        return;
      }
    }
    goto LAB_001bb1ac;
  }
  bVar1 = CMIGift::IsSpecialGift(__this_05,(void *)0x0);
  if (bVar1) {
    iVar7 = CMIGift::GetType(__this_05,(void *)0x0);
    if (iVar7 == 3) {
      pUVar8 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127ec88,(void *)0x0);
      pUVar9 = (UnityEngine_Object *)0x0;
      if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
        pUVar9 = pUVar8;
      }
      pUVar9 = UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
      if (((pUVar9 == (UnityEngine_Object *)0x0) || (pUVar9->klass != *(void **)PTR_DAT_0127c750))
         || (pUVar9 == (UnityEngine_Object *)0x0)) goto LAB_001bb1ac;
      pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar9,(void *)0x0);
      UVar14 = CMIGift::GetPositionEffect((CMIGift *)auStack_40,__this_05);
      if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_001bb1ac;
      puVar12 = auStack_40;
      goto LAB_001baf94;
    }
    pUVar8 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127ec8c,(void *)0x0);
    pUVar9 = (UnityEngine_Object *)0x0;
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar9 = pUVar8;
    }
    pUVar9 = UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
    if (((pUVar9 == (UnityEngine_Object *)0x0) || (pUVar9->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar9 == (UnityEngine_Object *)0x0)) goto LAB_001bb1ac;
    pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar9,(void *)0x0);
    UVar14 = CMIGift::GetPosition((CMIGift *)apvStack_4c,__this_05);
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_001bb1ac;
    UnityEngine.Transform::set_position(pUVar10,UVar14,apvStack_4c[0]);
    x = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                  ((UnityEngine_GameObject *)pUVar9,*(void **)PTR_DAT_0127eb34);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) goto LAB_001baf9e;
    if (x == (UnityEngine_SpriteRenderer *)0x0) goto LAB_001bb1ac;
    x[1].monitor = (void *)0x41000000;
    x[1].m_UnityRuntimeReferenceData.instanceID = 500;
    if (iVar13 == iVar6) {
      *(undefined1 *)&x[1].m_UnityRuntimeReferenceData.cachedPtr = 1;
      goto LAB_001bb076;
    }
    *(undefined1 *)&x[1].m_UnityRuntimeReferenceData.cachedPtr = 0;
  }
  else {
    pUVar8 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127ec90,(void *)0x0);
    pUVar9 = (UnityEngine_Object *)0x0;
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar9 = pUVar8;
    }
    pUVar9 = UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
    if (((pUVar9 == (UnityEngine_Object *)0x0) || (pUVar9->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar9 == (UnityEngine_Object *)0x0)) goto LAB_001bb1ac;
    pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar9,(void *)0x0);
    UVar14 = CMIGift::GetPositionEffect((CMIGift *)auStack_58,__this_05);
    if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_001bb1ac;
    puVar12 = auStack_58;
LAB_001baf94:
    UnityEngine.Transform::set_position(pUVar10,UVar14,(void *)*puVar12);
LAB_001baf9e:
    if (iVar13 == iVar6) {
LAB_001bb076:
      pPVar11 = Player::get_VSStatistics((Player *)__this_03,(void *)0x0);
      iVar6 = CMIGift::GetScore(__this_05,(void *)0x0);
      if (pPVar11 == (PlayerVSStatistics *)0x0) goto LAB_001bb1ac;
      PlayerVSStatistics::AddHitItemScore(pPVar11,iVar6,(void *)0x0);
      pPVar11 = Player::get_VSStatistics((Player *)__this_03,(void *)0x0);
      if (pPVar11 == (PlayerVSStatistics *)0x0) goto LAB_001bb1ac;
      iVar6 = PlayerVSStatistics::get_CMIGiftHit(pPVar11,(void *)0x0);
      PlayerVSStatistics::set_CMIGiftHit(pPVar11,iVar6 + 1,(void *)0x0);
      pPVar11 = Player::get_VSStatistics((Player *)__this_03,(void *)0x0);
      if (pPVar11 == (PlayerVSStatistics *)0x0) goto LAB_001bb1ac;
      PlayerVSStatistics::UpdateCashReward(pPVar11,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127df2c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127df2c + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_06 = NumberManager::GetInstance((void *)0x0,(void *)0x0);
      UVar14 = CMIGift::GetPositionEffect((CMIGift *)(auStack_70 + 0xc),__this_05);
      CMIGift::GetScore(__this_05,(void *)0x0);
      if (__this_06 == (NumberManager *)0x0) goto LAB_001bb1ac;
      NumberManager::ShowScore(__this_06,UVar14,auStack_70._12_4_,pvStack_60);
    }
  }
  GameWorld::DestroyGift(__this_02,__this_05,(void *)0x0);
  x_00 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (x_00 == (UnityEngine_GameObject *)0x0) {
LAB_001bb1ac:
      func_0x00e899f0();
      return;
    }
    __this_07 = (InGameUIScript *)
                UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (x_00,*(void **)PTR_DAT_0127cb30);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this_07,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if ((bVar1) &&
       (__this_08 = GameWorld::GetPlayerByUserID(__this_02,*(int *)(iVar5 + 0xc),(void *)0x0),
       __this_08 != (Player *)0x0)) {
      bVar2 = Player::GetSeatID(__this_08,(void *)0x0);
      if (__this_07 == (InGameUIScript *)0x0) goto LAB_001bb1ac;
      InGameUIScript::AddWhoKillsWho(__this_07,(uint)bVar2,8,10,(void *)0x0);
    }
  }
  return;
}
