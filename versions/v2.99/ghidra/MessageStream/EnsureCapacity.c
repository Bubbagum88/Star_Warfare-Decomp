// MessageStream - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MessageStream__EnsureCapacity (MessageStream_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x29cae4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageStream::EnsureCapacity(MessageStream *__this,int value,void *method)

{
  undefined4 uVar1;
  System_Array *dst;
  int iVar2;
  
  if (cRam00e727da == '\0') {
    func_0x00b9583c(0x1afa);
    cRam00e727da = '\x01';
  }
  uVar1 = _DAT_00e635d8;
  iVar2 = __this->_capacity;
  if (iVar2 < value) {
    func_0x00b89484(_DAT_00e635d8);
    if (value < 0x100) {
      value = 0x100;
    }
    if (value < iVar2 * 2) {
      value = iVar2 << 1;
    }
    dst = (System_Array *)func_0x00bd28a4(uVar1,value);
    if (0 < __this->_length) {
      System.Buffer::BlockCopy((void *)0x0,__this->_buffer,0,dst,0,__this->_length,(void *)0x0);
    }
    __this->_buffer = dst;
    __this->_capacity = value;
  }
  return;
}
