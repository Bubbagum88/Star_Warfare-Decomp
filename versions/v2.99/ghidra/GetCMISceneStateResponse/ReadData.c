// GetCMISceneStateResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GetCMISceneStateResponse__ReadData (GetCMISceneStateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x16214c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetCMISceneStateResponse::ReadData(GetCMISceneStateResponse *__this,void *data,void *method)

{
  byte bVar1;
  byte pointId;
  short sVar2;
  BytesBuffer *__this_00;
  int iVar3;
  CMIGift *__this_01;
  void *__this_02;
  uint uVar4;
  
  if (cRam00e63048 == '\0') {
    func_0x00b9583c(0x1342);
    cRam00e63048 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    iVar3 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_blueScore = iVar3;
    func_0x00bbf674();
    iVar3 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_redScore = iVar3;
    func_0x00bbf674();
    iVar3 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_hpSmall = iVar3;
    func_0x00bbf674();
    iVar3 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_hpMiddle = iVar3;
    func_0x00bbf674();
    iVar3 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_hpLarge = iVar3;
    func_0x00bbf674();
    iVar3 = BytesBuffer::ReadInt((BytesBuffer *)0x0,(void *)0x0);
    __this->m_hpRandom = iVar3;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_scoreSmall = sVar2;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_scoreMiddle = sVar2;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_scoreLarge = sVar2;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_scoreRandomPositive = sVar2;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_scoreRandomNegative = sVar2;
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->m_specialGiftType = bVar1;
    func_0x00bbf674();
    sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
    __this->m_specialGiftId = sVar2;
    func_0x00bbf674();
    bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
    __this->m_specialGiftPointId = bVar1;
    func_0x00bbf674();
  }
  else {
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_blueScore = iVar3;
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_redScore = iVar3;
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_hpSmall = iVar3;
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_hpMiddle = iVar3;
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_hpLarge = iVar3;
    iVar3 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_hpRandom = iVar3;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_scoreSmall = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_scoreMiddle = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_scoreLarge = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_scoreRandomPositive = sVar2;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_scoreRandomNegative = sVar2;
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->m_specialGiftType = bVar1;
    sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_specialGiftId = sVar2;
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->m_specialGiftPointId = bVar1;
  }
  bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  __this->m_specialGiftActive = (ushort)bVar1;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
  for (uVar4 = (uint)bVar1; uVar4 != 0; uVar4 = uVar4 - 1) {
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
      bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,(void *)0x0);
      func_0x00bbf674();
      sVar2 = BytesBuffer::ReadShort((BytesBuffer *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
      sVar2 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    }
    pointId = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this_01 = (CMIGift *)func_0x00bcd2dc(_DAT_00e65170);
    CMIGift::_ctor(__this_01,(int)sVar2,(uint)bVar1,(void *)0x0);
    if (__this_01 == (CMIGift *)0x0) {
      func_0x00bbf674();
    }
    CMIGift::SetPointId(__this_01,pointId,(void *)0x0);
    __this_02 = __this->m_gifts;
    if (__this_02 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (__this_02,(UnityEngine_Renderer *)__this_01,_DAT_00e68a74);
  }
  return;
}
