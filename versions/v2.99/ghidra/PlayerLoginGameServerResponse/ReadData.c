// PlayerLoginGameServerResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerLoginGameServerResponse__ReadData (PlayerLoginGameServerResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x314010

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginGameServerResponse::ReadData
               (PlayerLoginGameServerResponse *__this,void *data,void *method)

{
  byte bVar1;
  bool bVar2;
  short sVar3;
  BytesBuffer *__this_00;
  int iVar4;
  undefined4 uVar5;
  System_String *pSVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  
  if (cRam00e72a29 == '\0') {
    func_0x00b9583c(0x1f63);
    cRam00e72a29 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->loginSuccess = bVar1 == 1;
    func_0x00bbf674();
  }
  else {
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->loginSuccess = bVar1 == 1;
  }
  iVar4 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
  __this->channelID = iVar4;
  if (__this->loginSuccess != false) {
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
      iVar4 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
      __this->cash = iVar4;
      func_0x00bbf674();
      bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
      __this->bagNum = bVar1;
      func_0x00bbf674();
      iVar4 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
      __this->enegy = iVar4;
      func_0x00bbf674();
      iVar4 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
      __this->exp = iVar4;
      func_0x00bbf674();
      iVar4 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
      __this->saveNum = iVar4;
      func_0x00bbf674();
      sVar3 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
      __this->levelId = sVar3;
      func_0x00bbf674();
      lVar10 = BytesBuffer::ReadLong((BytesBuffer *)0x0,(void *)0x0);
      __this->bossDate = lVar10;
      func_0x00bbf674();
      sVar3 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
      __this->bossKillTime = sVar3;
      func_0x00bbf674();
      sVar3 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
      __this->bossDropMithrilTime = sVar3;
      func_0x00bbf674();
    }
    else {
      iVar4 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
      __this->cash = iVar4;
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      __this->bagNum = bVar1;
      iVar4 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
      __this->enegy = iVar4;
      iVar4 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
      __this->exp = iVar4;
      iVar4 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
      __this->saveNum = iVar4;
      sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
      __this->levelId = sVar3;
      lVar10 = BytesBuffer::ReadLong(__this_00,(void *)0x0);
      __this->bossDate = lVar10;
      sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
      __this->bossKillTime = sVar3;
      sVar3 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
      __this->bossDropMithrilTime = sVar3;
    }
    bVar2 = BytesBuffer::ReadBool(__this_00,(void *)0x0);
    __this->bTwitter = bVar2;
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
      bVar2 = BytesBuffer::ReadBool((BytesBuffer *)0x0,(void *)0x0);
      __this->bFacebook = bVar2;
      func_0x00bbf674();
    }
    else {
      bVar2 = BytesBuffer::ReadBool(__this_00,(void *)0x0);
      __this->bFacebook = bVar2;
    }
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->showRewardRunningStatus = bVar1;
    uVar8 = 0;
    while( true ) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 4) <= (int)uVar8) break;
      pvVar7 = __this->weaponIDs;
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(byte *)((int)pvVar7 + uVar8 + 0x10) = bVar1;
      uVar8 = uVar8 + 1;
    }
    uVar8 = 0;
    while( true ) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) <= (int)uVar8) break;
      pvVar7 = __this->armorIDs;
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(byte *)((int)pvVar7 + uVar8 + 0x10) = bVar1;
      uVar8 = uVar8 + 1;
    }
    uVar8 = 0;
    do {
      pvVar7 = __this->ownedWeapons;
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      uVar9 = uVar8 + 1;
      *(byte *)((int)pvVar7 + uVar8 + 0x10) = bVar1;
      uVar8 = uVar9;
    } while (uVar9 != 0x2f);
    uVar8 = 0;
    while( true ) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x34) <= (int)uVar8) break;
      pvVar7 = __this->ownedArmorsHeads;
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(byte *)((int)pvVar7 + uVar8 + 0x10) = bVar1;
      uVar8 = uVar8 + 1;
    }
    uVar8 = 0;
    while( true ) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x38) <= (int)uVar8) break;
      pvVar7 = __this->ownedArmorsBodies;
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(byte *)((int)pvVar7 + uVar8 + 0x10) = bVar1;
      uVar8 = uVar8 + 1;
    }
    uVar8 = 0;
    while( true ) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x3c) <= (int)uVar8) break;
      pvVar7 = __this->ownedArmorsArms;
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(byte *)((int)pvVar7 + uVar8 + 0x10) = bVar1;
      uVar8 = uVar8 + 1;
    }
    uVar8 = 0;
    while( true ) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x40) <= (int)uVar8) break;
      pvVar7 = __this->ownedArmorsFeet;
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(byte *)((int)pvVar7 + uVar8 + 0x10) = bVar1;
      uVar8 = uVar8 + 1;
    }
    uVar8 = 0;
    while( true ) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x44) <= (int)uVar8) break;
      pvVar7 = __this->ownedArmorsBags;
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(byte *)((int)pvVar7 + uVar8 + 0x10) = bVar1;
      uVar8 = uVar8 + 1;
    }
    uVar8 = 0;
    while( true ) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0xc) <= (int)uVar8) break;
      pvVar7 = __this->ownedProps;
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(byte *)((int)pvVar7 + uVar8 + 0x10) = bVar1;
      uVar8 = uVar8 + 1;
    }
    uVar8 = 0;
    while( true ) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x6c) <= (int)uVar8) break;
      pvVar7 = __this->soloBossKilledTime;
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(byte *)((int)pvVar7 + uVar8 + 0x10) = bVar1;
      uVar8 = uVar8 + 1;
    }
    uVar8 = 0;
    while( true ) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70) <= (int)uVar8) break;
      pvVar7 = __this->coopBossKilledTime;
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(byte *)((int)pvVar7 + uVar8 + 0x10) = bVar1;
      uVar8 = uVar8 + 1;
    }
    uVar8 = 0;
    while( true ) {
      if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70) <= (int)uVar8) break;
      pvVar7 = __this->coopBossDropMithrilTime;
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      *(byte *)((int)pvVar7 + uVar8 + 0x10) = bVar1;
      uVar8 = uVar8 + 1;
    }
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    pSVar6 = BytesBuffer::ReadString(__this_00,(void *)0x0);
    __this->soloBossDate = pSVar6;
  }
  return;
}
