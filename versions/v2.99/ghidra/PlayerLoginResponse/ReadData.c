// PlayerLoginResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerLoginResponse__ReadData (PlayerLoginResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x315728

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginResponse::ReadData(PlayerLoginResponse *__this,void *data,void *method)

{
  byte bVar1;
  short sVar2;
  BytesBuffer *__this_00;
  uint uVar3;
  System_String *pSVar4;
  void *pvVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (cRam00e72a2e == '\0') {
    func_0x00b9583c(0x1f68);
    cRam00e72a2e = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  uVar3 = (uint)bVar1;
  __this->result = uVar3;
  __this->loginSuccess = false;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8(_DAT_00e6359c);
    uVar3 = __this->result;
  }
  iVar7 = 0;
  if (uVar3 < 0xc) {
    iVar7 = uVar3 + 5;
  }
  if (iVar7 == 0x10) {
    __this->loginSuccess = true;
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    pSVar4 = BytesBuffer::ReadString(__this_00,(void *)0x0);
    uVar6 = _DAT_00e635cc;
    func_0x00b89484(_DAT_00e635cc);
    pvVar5 = (void *)func_0x00bd28a4(uVar6,1);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar5 + 0xc) == 0) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    *(undefined2 *)((int)pvVar5 + 0x10) = 0x3a;
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = System.String::Split(pSVar4,pvVar5,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar5 + 0xc) == 0) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    __this->ip = *(void **)((int)pvVar5 + 0x10);
    if (*(uint *)((int)pvVar5 + 0xc) < 2) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
  }
  else {
    if (iVar7 != 5) {
      return;
    }
    __this->loginSuccess = true;
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
      iVar7 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
      __this->userID = iVar7;
      func_0x00bbf674();
      pSVar4 = BytesBuffer::ReadString((BytesBuffer *)0x0,(void *)0x0);
      func_0x00bbf674();
      iVar7 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
      __this->mithril = iVar7;
      func_0x00bbf674();
    }
    else {
      iVar7 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
      __this->userID = iVar7;
      pSVar4 = BytesBuffer::ReadString(__this_00,(void *)0x0);
      iVar7 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
      __this->mithril = iVar7;
    }
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->timeSpan = sVar2;
    uVar6 = _DAT_00e635cc;
    func_0x00b89484(_DAT_00e635cc);
    pvVar5 = (void *)func_0x00bd28a4(uVar6,1);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar5 + 0xc) == 0) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    *(undefined2 *)((int)pvVar5 + 0x10) = 0x3a;
    if (pSVar4 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = System.String::Split(pSVar4,pvVar5,(void *)0x0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar5 + 0xc) == 0) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    __this->ip = *(void **)((int)pvVar5 + 0x10);
    if (*(uint *)((int)pvVar5 + 0xc) < 2) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
  }
  pSVar4 = *(System_String **)((int)pvVar5 + 0x14);
  if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar7 = System.Convert::ToInt32((void *)0x0,pSVar4,(void *)0x0);
  __this->port = iVar7;
  return;
}
