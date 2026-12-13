// FlyGrenadeCreateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* FlyGrenadeCreateRequest__GetBytes (FlyGrenadeCreateRequest_o* __this, const MethodInfo* method);
// RVA 0x23af9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FlyGrenadeCreateRequest::GetBytes(FlyGrenadeCreateRequest *__this,void *method)

{
  byte b;
  short sVar1;
  BytesBuffer *__this_00;
  int i;
  
  if (cRam00e7264f == '\0') {
    func_0x00b9583c(0x1216);
    method = (void *)0x1;
    cRam00e7264f = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108,method);
  BytesBuffer::_ctor(__this_00,0x13,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x9d,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x11,(void *)0x0);
    i = __this->ownerId;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,i,(void *)0x0);
    b = __this->id;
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
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x9d,(void *)0x0);
    BytesBuffer::AddByte(__this_00,0x11,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->ownerId,(void *)0x0);
    BytesBuffer::AddByte(__this_00,__this->id,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->dx,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->dy,(void *)0x0);
    BytesBuffer::AddShort(__this_00,__this->dz,(void *)0x0);
  }
  return __this_00->bytes;
}
