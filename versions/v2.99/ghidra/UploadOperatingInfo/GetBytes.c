// UploadOperatingInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* UploadOperatingInfo__GetBytes (UploadOperatingInfo_o* __this, const MethodInfo* method);
// RVA 0x2b66f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UploadOperatingInfo::GetBytes(UploadOperatingInfo *__this,void *method)

{
  byte b;
  uint uVar1;
  int iVar2;
  BytesBuffer *__this_00;
  System_String *pSVar3;
  
  uVar1 = (uint)bRam00e72867;
  if (uVar1 == 0) {
    func_0x00b9583c(0x2fc5);
    uVar1 = 0xbac137;
    method = (void *)0x1;
    bRam00e72867 = 1;
  }
  pSVar3 = __this->udid;
  if (pSVar3 == (System_String *)0x0) {
    func_0x00bbf674(uVar1,method);
  }
  iVar2 = System.String::get_Length(pSVar3,(void *)0x0);
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,(iVar2 + 9U & 0xff) + 2,(void *)0x0);
  b = (byte)(iVar2 + 9U);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,0x17,(void *)0x0);
    func_0x00bbf674();
    BytesBuffer::AddByte((BytesBuffer *)0x0,b,(void *)0x0);
    iVar2 = __this->mithrilRebirthTime;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar2,(void *)0x0);
    iVar2 = __this->expendDollar;
    func_0x00bbf674();
    BytesBuffer::AddInt((BytesBuffer *)0x0,iVar2,(void *)0x0);
    pSVar3 = __this->udid;
    func_0x00bbf674();
    BytesBuffer::AddString((BytesBuffer *)0x0,pSVar3,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    BytesBuffer::AddByte(__this_00,0x17,(void *)0x0);
    BytesBuffer::AddByte(__this_00,b,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->mithrilRebirthTime,(void *)0x0);
    BytesBuffer::AddInt(__this_00,__this->expendDollar,(void *)0x0);
    BytesBuffer::AddString(__this_00,__this->udid,(void *)0x0);
  }
  return __this_00->bytes;
}
