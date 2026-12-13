// CreateGiftCMIResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CreateGiftCMIResponse__ReadData (CreateGiftCMIResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x269c78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateGiftCMIResponse::ReadData(CreateGiftCMIResponse *__this,void *data,void *method)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  BytesBuffer *__this_00;
  UnityEngine_Renderer *item;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  void *extraout_r1_02;
  void *method_01;
  void *method_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *pvVar4;
  uint uVar5;
  
  if (cRam00e7273b == '\0') {
    func_0x00b9583c(0xaa5);
    cRam00e7273b = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  System.Object::_ctor(__this_00,(void *)0x0);
  __this_00->bytes = data;
  pvVar4 = extraout_r1;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    pvVar4 = extraout_r1_00;
  }
  bVar1 = BytesBuffer::ReadByte(__this_00,pvVar4);
  pvVar4 = extraout_r1_01;
  for (uVar5 = (uint)bVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
      bVar1 = BytesBuffer::ReadByte((BytesBuffer *)0x0,method_01);
      func_0x00bbf674();
      sVar3 = BytesBuffer::ReadShort((BytesBuffer *)0x0,method_02);
      func_0x00bbf674();
      pvVar4 = extraout_r1_03;
    }
    else {
      bVar1 = BytesBuffer::ReadByte(__this_00,pvVar4);
      sVar3 = BytesBuffer::ReadShort(__this_00,method_00);
      pvVar4 = extraout_r1_02;
    }
    bVar2 = BytesBuffer::ReadByte(__this_00,pvVar4);
    item = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65170);
    System.Object::_ctor(item,(void *)0x0);
    item[1].monitor = (void *)(uint)bVar1;
    item[1].m_CachedPtr = (void *)(int)sVar3;
    if (item == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    *(byte *)((int)&item[2].klass + 1) = bVar2;
    pvVar4 = __this->m_gifts;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add(pvVar4,item,_DAT_00e68a74);
    pvVar4 = extraout_r1_04;
  }
  return;
}
