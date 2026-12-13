// GetSceneStateResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetSceneStateResponse__ReadData (GetSceneStateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1643f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetSceneStateResponse::ReadData(GetSceneStateResponse *__this,void *data,void *method)

{
  byte bVar1;
  short sVar2;
  BytesBuffer *__this_00;
  int *piVar3;
  PlayerInfo *__this_01;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint in_fpscr;
  float fVar11;
  longlong lVar12;
  
  if (cRam00e63059 == '\0') {
    func_0x00b9583c(0x1356);
    cRam00e63059 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  uVar9 = 0;
  bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  __this->playerLength = bVar1;
  uVar5 = _DAT_00e654c4;
  func_0x00b89484(_DAT_00e654c4);
  piVar3 = (int *)func_0x00bd28a4(uVar5,bVar1);
  __this->playerInfos = piVar3;
  if (__this->playerLength != 0) {
    while( true ) {
      __this_01 = (PlayerInfo *)func_0x00bcd2dc(_DAT_00e654c8);
      PlayerInfo::_ctor(__this_01,(void *)0x0);
      if (piVar3 == (int *)0x0) {
        func_0x00bbf674();
      }
      if ((__this_01 != (PlayerInfo *)0x0) &&
         (iVar4 = func_0x00bcd4d4(__this_01,*(undefined4 *)(*piVar3 + 0x18)), iVar4 == 0)) {
        uVar5 = func_0x00bc061c();
        func_0x00bbf534(uVar5,0);
      }
      if ((uint)piVar3[3] <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      piVar3[uVar9 + 4] = (int)__this_01;
      pvVar7 = __this->playerInfos;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      iVar4 = *(int *)((int)pvVar7 + uVar9 * 4 + 0x10);
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
      if (iVar4 == 0) {
        func_0x00bbf674();
      }
      *(int *)(iVar4 + 8) = iVar6;
      pvVar7 = __this->playerInfos;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      iVar4 = *(int *)((int)pvVar7 + uVar9 * 4 + 0x10);
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      if (iVar4 == 0) {
        func_0x00bbf674();
      }
      *(byte *)(iVar4 + 0xc) = bVar1;
      pvVar7 = __this->playerInfos;
      if (pvVar7 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      iVar4 = *(int *)((int)pvVar7 + uVar9 * 4 + 0x10);
      if (__this_00 == (BytesBuffer *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      if (iVar4 == 0) {
        func_0x00bbf674();
      }
      *(byte *)(iVar4 + 0xd) = bVar1;
      uVar10 = 0;
      while( true ) {
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        uVar8 = 0;
        if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 4) <= (int)uVar10) break;
        pvVar7 = __this->playerInfos;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        iVar4 = *(int *)((int)pvVar7 + uVar9 * 4 + 0x10);
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        iVar4 = *(int *)(iVar4 + 0x10);
        if (__this_00 == (BytesBuffer *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar4 + 0xc) <= uVar10) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        iVar4 = iVar4 + uVar10;
        uVar10 = uVar10 + 1;
        *(byte *)(iVar4 + 0x10) = bVar1;
      }
      while( true ) {
        if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 8) <= (int)uVar8) break;
        pvVar7 = __this->playerInfos;
        if (pvVar7 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        iVar4 = *(int *)((int)pvVar7 + uVar9 * 4 + 0x10);
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        iVar4 = *(int *)(iVar4 + 0x14);
        if (__this_00 == (BytesBuffer *)0x0) {
          func_0x00bbf674();
        }
        bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
        if (iVar4 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar4 + 0xc) <= uVar8) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        iVar4 = iVar4 + uVar8;
        uVar8 = uVar8 + 1;
        *(byte *)(iVar4 + 0x10) = bVar1;
      }
      uVar9 = uVar9 + 1;
      if ((int)(uint)__this->playerLength <= (int)uVar9) break;
      piVar3 = __this->playerInfos;
    }
  }
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->mithrilDropRate = bVar1;
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->minDrop = bVar1;
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->maxDrop = bVar1;
    func_0x00bbf674();
  }
  else {
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->mithrilDropRate = bVar1;
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->minDrop = bVar1;
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->maxDrop = bVar1;
  }
  bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  fVar11 = (float)VectorUnsignedToFloat((uint)bVar1,(byte)(in_fpscr >> 0x16) & 3);
  __this->mithrilDropRateAttenuation = fVar11 / 100.0;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    lVar12 = BytesBuffer::ReadLong((BytesBuffer *)0x0,(void *)0x0);
    __this->bossDate = lVar12;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->bossKillTime = sVar2;
    func_0x00bbf674();
  }
  else {
    lVar12 = BytesBuffer::ReadLong(__this_00,(void *)0x0);
    __this->bossDate = lVar12;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->bossKillTime = sVar2;
  }
  sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
  __this->bossDropMithrilTime = sVar2;
  uVar9 = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70) <= (int)uVar9) break;
    pvVar7 = __this->coopBossKilledTime;
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    *(byte *)((int)pvVar7 + uVar9 + 0x10) = bVar1;
    uVar9 = uVar9 + 1;
  }
  uVar9 = 0;
  while( true ) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70) <= (int)uVar9) break;
    pvVar7 = __this->coopBossDropMithrilTime;
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    *(byte *)((int)pvVar7 + uVar9 + 0x10) = bVar1;
    uVar9 = uVar9 + 1;
  }
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->pvpKillCash = sVar2;
    func_0x00bbf674();
  }
  else {
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->pvpKillCash = sVar2;
  }
  sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
  __this->pvpAssistCash = sVar2;
  return;
}
