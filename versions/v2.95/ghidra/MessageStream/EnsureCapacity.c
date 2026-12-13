// MessageStream - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MessageStream__EnsureCapacity (MessageStream_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1a0bf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageStream::EnsureCapacity(MessageStream *__this,int value,void *method)

{
  undefined4 uVar1;
  System_Array *dst;
  int iVar2;
  
  if (cRam0141dd68 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141dd68 = '\x01';
  }
  iVar2 = __this->_capacity;
  if (iVar2 < value) {
    uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar1);
    if (value < 0x100) {
      value = 0x100;
    }
    if (value < iVar2 * 2) {
      value = iVar2 << 1;
    }
    dst = (System_Array *)func_0x00e860a0(uVar1,value);
    if (0 < __this->_length) {
      System.Buffer::BlockCopy((void *)0x0,__this->_buffer,0,dst,0,__this->_length,(void *)0x0);
    }
    __this->_buffer = dst;
    __this->_capacity = value;
  }
  return;
}
