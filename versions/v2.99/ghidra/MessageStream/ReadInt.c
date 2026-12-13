// MessageStream - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t MessageStream__ReadInt (MessageStream_o* __this, const MethodInfo* method);
// RVA 0x29c63c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MessageStream::ReadInt(MessageStream *__this,void *method)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  void *pvVar7;
  void *pvVar8;
  
  uVar6 = __this->_position;
  __this->_position = uVar6 + 4;
  if (__this->_length < (int)(uVar6 + 4)) {
    __this->_position = __this->_length;
    iVar4 = -1;
  }
  else {
    pvVar7 = __this->_buffer;
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pvVar8 = __this->_buffer;
    uVar1 = *(undefined1 *)((int)pvVar7 + uVar6 + 0x10);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar6 + 1) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pvVar7 = __this->_buffer;
    uVar2 = *(undefined1 *)((int)pvVar8 + uVar6 + 0x11);
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar6 + 2) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pvVar8 = __this->_buffer;
    uVar3 = *(undefined1 *)((int)pvVar7 + uVar6 + 0x12);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar6 + 3) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    iVar4 = CONCAT13(*(undefined1 *)((int)pvVar8 + uVar6 + 0x13),
                     CONCAT12(uVar3,CONCAT11(uVar2,uVar1)));
  }
  return iVar4;
}
