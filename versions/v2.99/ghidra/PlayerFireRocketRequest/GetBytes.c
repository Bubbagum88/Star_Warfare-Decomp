// PlayerFireRocketRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* PlayerFireRocketRequest__GetBytes (PlayerFireRocketRequest_o* __this, const MethodInfo* method);
// RVA 0x30dff8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerFireRocketRequest::GetBytes(PlayerFireRocketRequest *__this,void *method)

{
  byte b;
  short sVar1;
  BytesBuffer *__this_00;
  int iVar2;
  
  if (cRam00e72a0b == '\0') {
    func_0x00b9583c(0x1f43);
    method = (void *)0x1;
    cRam00e72a0b = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,0x17,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x72,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x15,(void *)0x0);
    b = __this->type;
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
    sVar1 = __this->dx;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    sVar1 = __this->dy;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    sVar1 = __this->dz;
    func_0x00bbf674();
    BytesBuffer::AddShort((BytesBuffer *)0x0,sVar1,(void *)0x0);
    iVar2 = __this->trackingID;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar2,(void *)0x0);
    iVar2 = __this->damage;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar2,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x72,(void *)0x0);
    BytesBuffer::AddByte(__this_00,0x15,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->type,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->dx,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->dy,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->dz,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->trackingID,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->damage,(void *)0x0);
  }
  return __this_00->bytes;
}
