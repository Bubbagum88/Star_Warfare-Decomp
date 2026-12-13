// PlayerSpawnResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerSpawnResponse__ReadData (PlayerSpawnResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x317c04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSpawnResponse::ReadData(PlayerSpawnResponse *__this,void *data,void *method)

{
  byte bVar1;
  BytesBuffer *__this_00;
  int iVar2;
  undefined4 uVar3;
  PlayerInfo *pPVar4;
  void *pvVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if (cRam00e72a40 == '\0') {
    func_0x00b9583c(0x1f7d);
    cRam00e72a40 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    iVar2 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->channelID = iVar2;
    func_0x00bbf674();
  }
  else {
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->channelID = iVar2;
  }
  bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  __this->seatID = bVar1;
  uVar7 = func_0x00bcd2dc(_DAT_00e654c8);
  PlayerInfo::_ctor((PlayerInfo *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
  __this->playerInfo = (PlayerInfo *)uVar7;
  uVar6 = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 4) <= (int)uVar6) break;
    pPVar4 = __this->playerInfo;
    if (pPVar4 == (PlayerInfo *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = pPVar4->bags;
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(byte *)((int)pvVar5 + uVar6 + 0x10) = bVar1;
    uVar6 = uVar6 + 1;
  }
  uVar6 = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) <= (int)uVar6) break;
    pPVar4 = __this->playerInfo;
    if (pPVar4 == (PlayerInfo *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = pPVar4->armors;
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    *(byte *)((int)pvVar5 + uVar6 + 0x10) = bVar1;
    uVar6 = uVar6 + 1;
  }
  return;
}
