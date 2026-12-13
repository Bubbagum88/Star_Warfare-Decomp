// PlayerKillPlayerResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerKillPlayerResponse__ReadData (PlayerKillPlayerResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x312b74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerKillPlayerResponse::ReadData(PlayerKillPlayerResponse *__this,void *data,void *method)

{
  int iVar1;
  byte bVar2;
  BytesBuffer *__this_00;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (cRam00e72a23 == '\0') {
    func_0x00b9583c(0x1f5c);
    cRam00e72a23 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    iVar3 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->killerID = iVar3;
    func_0x00bbf674();
    iVar3 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->assistID = iVar3;
    func_0x00bbf674();
    iVar3 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->killedID = iVar3;
    func_0x00bbf674();
  }
  else {
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->killerID = iVar3;
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->assistID = iVar3;
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->killedID = iVar3;
  }
  bVar2 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  __this->assisterCount = bVar2;
  uVar5 = _DAT_00e635fc;
  if (bVar2 != 0) {
    func_0x00b89484(_DAT_00e635fc);
    pvVar4 = (void *)func_0x00bd28a4(uVar5,bVar2);
    __this->assisterList = pvVar4;
    if (__this->assisterCount != 0) {
      uVar6 = 0;
      while( true ) {
        if (__this_00 == (BytesBuffer *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
        if (pvVar4 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar4 + 0xc) <= uVar6) {
          uVar5 = func_0x00bc04b4();
          func_0x00bbf534(uVar5,0);
        }
        iVar1 = uVar6 * 4;
        uVar6 = uVar6 + 1;
        *(int *)((int)pvVar4 + iVar1 + 0x10) = iVar3;
        if ((int)(uint)__this->assisterCount <= (int)uVar6) break;
        pvVar4 = __this->assisterList;
      }
    }
  }
  return;
}
