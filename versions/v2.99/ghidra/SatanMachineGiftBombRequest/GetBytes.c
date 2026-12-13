// SatanMachineGiftBombRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* SatanMachineGiftBombRequest__GetBytes (SatanMachineGiftBombRequest_o* __this, const MethodInfo* method);
// RVA 0x1c67d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SatanMachineGiftBombRequest::GetBytes(SatanMachineGiftBombRequest *__this,void *method)

{
  byte b;
  short sVar1;
  undefined *puVar2;
  int iVar3;
  BytesBuffer *__this_00;
  void *pvVar4;
  int index;
  
  puVar2 = (undefined *)(uint)bRam00e72433;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x23a2);
    puVar2 = &UNK_00c9bc1b;
    method = (void *)0x1;
    bRam00e72433 = 1;
  }
  pvVar4 = __this->forceXList;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  iVar3 = System.Collections.Generic.List<short>::get_Count(pvVar4,_DAT_00e692c4);
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,iVar3 * 8 + 0xd,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x93,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x93,(void *)0x0);
  }
  BytesBuffer::AddByte(__this_00,(char)iVar3 * '\b' + 0xb,(void *)0x0);
  sVar1 = __this->enemyID;
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    b = __this->enemyState;
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,b,(void *)0x0);
    sVar1 = __this->x;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    sVar1 = __this->y;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    sVar1 = __this->z;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddShort(__this_00,sVar1,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->enemyState,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
  }
  index = 0;
  BytesBuffer::AddShort(__this_00,(short)iVar3,(void *)0x0);
  while( true ) {
    pvVar4 = __this->forceXList;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = System.Collections.Generic.List<short>::get_Count(pvVar4,_DAT_00e692c4);
    if (iVar3 <= index) break;
    pvVar4 = __this->forceXList;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    sVar1 = System.Collections.Generic.List<short>::get_Item(pvVar4,index,_DAT_00e692c8);
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    BytesBuffer::AddShort(__this_00,sVar1,(void *)0x0);
    pvVar4 = __this->forceYList;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    sVar1 = System.Collections.Generic.List<short>::get_Item(pvVar4,index,_DAT_00e692c8);
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    BytesBuffer::AddShort(__this_00,sVar1,(void *)0x0);
    pvVar4 = __this->forceZList;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    sVar1 = System.Collections.Generic.List<short>::get_Item(pvVar4,index,_DAT_00e692c8);
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    BytesBuffer::AddShort(__this_00,sVar1,(void *)0x0);
    pvVar4 = __this->typeList;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    sVar1 = System.Collections.Generic.List<short>::get_Item(pvVar4,index,_DAT_00e692c8);
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    BytesBuffer::AddShort(__this_00,sVar1,(void *)0x0);
    index = index + 1;
  }
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
  }
  return __this_00->bytes;
}
