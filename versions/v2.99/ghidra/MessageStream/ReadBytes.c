// MessageStream - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* MessageStream__ReadBytes (MessageStream_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x29c750

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * MessageStream::ReadBytes(MessageStream *__this,int count,void *method)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  System_Array *dst;
  int count_00;
  
  if (cRam00e727d8 == '\0') {
    func_0x00b9583c(0x1afc);
    cRam00e727d8 = '\x01';
  }
  uVar3 = _DAT_00e635d8;
  iVar6 = __this->_position;
  dst = (System_Array *)0x0;
  iVar5 = __this->_length;
  count_00 = iVar5 - iVar6;
  if (count < count_00) {
    count_00 = count;
  }
  if (0 < count_00) {
    func_0x00b89484(_DAT_00e635d8);
    dst = (System_Array *)func_0x00bd28a4(uVar3,count_00);
    if (count_00 < 9) {
      if (-1 < count_00 + -1) {
        uVar2 = (iVar6 + -1) - iVar5;
        uVar4 = ~count;
        if (~count < (int)uVar2) {
          uVar4 = uVar2;
        }
        iVar5 = 0xe - uVar4;
        do {
          pvVar7 = __this->_buffer;
          iVar6 = __this->_position;
          if (pvVar7 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar7 + 0xc) <= (iVar5 + iVar6) - 0x10U) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          uVar1 = *(undefined1 *)((int)pvVar7 + iVar5 + iVar6);
          if (dst == (System_Array *)0x0) {
            func_0x00bbf674();
          }
          if (dst[1].monitor <= (void *)(iVar5 + -0x10)) {
            uVar3 = func_0x00bc04b4();
            func_0x00bbf534(uVar3,0);
          }
          iVar6 = iVar5 + -0x11;
          *(undefined1 *)((int)&dst->klass + iVar5) = uVar1;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar6);
      }
    }
    else {
      System.Buffer::BlockCopy
                ((void *)0x0,__this->_buffer,__this->_position,dst,0,count_00,(void *)0x0);
    }
    __this->_position = __this->_position + count_00;
  }
  return dst;
}
