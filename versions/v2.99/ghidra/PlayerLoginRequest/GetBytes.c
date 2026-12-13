// PlayerLoginRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* PlayerLoginRequest__GetBytes (PlayerLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x3154dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerLoginRequest::GetBytes(PlayerLoginRequest *__this,void *method)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  BytesBuffer *__this_00;
  System_String *pSVar7;
  int i;
  
  if (cRam00e72a2d == '\0') {
    func_0x00b9583c(0x1f65);
    cRam00e72a2d = '\x01';
  }
  bVar1 = BytesBuffer::GetStringByteLength((void *)0x0,__this->userName,(void *)0x0);
  bVar2 = BytesBuffer::GetStringByteLength((void *)0x0,__this->passWord,(void *)0x0);
  bVar3 = BytesBuffer::GetStringByteLength((void *)0x0,__this->version,(void *)0x0);
  bVar4 = BytesBuffer::GetStringByteLength((void *)0x0,__this->udid,(void *)0x0);
  bVar5 = BytesBuffer::GetIntByteLength((void *)0x0,__this->mithril,(void *)0x0);
  bVar6 = BytesBuffer::GetStringByteLength((void *)0x0,__this->platform,(void *)0x0);
  bVar6 = bVar2 + bVar1 + bVar3 + bVar4 + bVar5 + bVar6;
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,bVar6 + 2,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,1,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,bVar6,(void *)0x0);
    pSVar7 = __this->userName;
    func_0x00bbf674();
    BytesBuffer::AddString((BytesBuffer *)0x0,pSVar7,(void *)0x0);
    pSVar7 = __this->passWord;
    func_0x00bbf674();
    BytesBuffer::AddString((BytesBuffer *)0x0,pSVar7,(void *)0x0);
    pSVar7 = __this->version;
    func_0x00bbf674();
    BytesBuffer::AddString((BytesBuffer *)0x0,pSVar7,(void *)0x0);
    pSVar7 = __this->udid;
    func_0x00bbf674();
    BytesBuffer::AddString((BytesBuffer *)0x0,pSVar7,(void *)0x0);
    i = __this->mithril;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,i,(void *)0x0);
    pSVar7 = __this->platform;
    func_0x00bbf674();
    BytesBuffer::AddString((BytesBuffer *)0x0,pSVar7,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,1,(void *)0x0);
    BytesBuffer::AddByte(__this_00,bVar6,(void *)0x0);
    BytesBuffer::AddString(__this_00,__this->userName,(void *)0x0);
    BytesBuffer::AddString(__this_00,__this->passWord,(void *)0x0);
    BytesBuffer::AddString(__this_00,__this->version,(void *)0x0);
    BytesBuffer::AddString(__this_00,__this->udid,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->mithril,(void *)0x0);
    BytesBuffer::AddString(__this_00,__this->platform,(void *)0x0);
  }
  return __this_00->bytes;
}
