// MessageStream - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MessageStream__Write (MessageStream_o* __this, System_Byte_array* buffer, int32_t offset, int32_t count, const MethodInfo* method);
// RVA 0x1a0c8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageStream::Write(MessageStream *__this,void *buffer,int offset,int count,void *method)

{
  undefined *puVar1;
  char cVar2;
  System_IO_BinaryReader *input;
  undefined4 uVar3;
  System_Net_Sockets_Socket *__this_00;
  System_IO_BinaryReader *__this_01;
  int iVar4;
  undefined1 auStackY_e0 [8];
  System_Net_Sockets_Socket *pSStackY_d8;
  System_IO_BinaryReader *pSStackY_d4;
  int iStackY_c8;
  undefined1 auStackY_c4 [4];
  undefined4 uStackY_c0;
  undefined *puStackY_ac;
  undefined *puStackY_a8;
  int **ppiStackY_a4;
  undefined *puStackY_a0;
  undefined1 *puStackY_9c;
  int *piStackY_30;
  int iStackY_2c;
  
  if (buffer != (void *)0x0) {
    iVar4 = *(int *)((int)buffer + 0xc) - offset;
    if (iVar4 < count) {
      count = iVar4;
    }
    EnsureCapacity(__this,count + *(int *)((int)buffer + 0xc),(void *)offset);
    System.Array::Clear((void *)0x0,__this->_buffer,__this->_length,
                        __this->_capacity - __this->_length,(void *)0x0);
    System.Buffer::BlockCopy
              ((void *)0x0,buffer,offset,__this->_buffer,__this->_length,count,(void *)0x0);
    __this->_length = __this->_length + count;
    return;
  }
  iStackY_c8 = func_0x00e899f0();
  cVar2 = cRam0141dd6c;
  iStackY_2c = 0x1a4cef;
  ppiStackY_a4 = &piStackY_30;
  puStackY_9c = auStackY_e0;
  puStackY_ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_a8 = &UNK_0125aba4;
  puStackY_a0 = &UNK_001a4ebf;
  piStackY_30 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStackY_c4);
  if (cVar2 == '\0') {
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e3);
    *(undefined4 *)PTR_DAT_0127e804 = uVar3;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar3;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar3;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    cRam0141dd6c = '\x01';
  }
  __this_00 = *(System_Net_Sockets_Socket **)(iStackY_c8 + 0x10);
  if (__this_00 == (System_Net_Sockets_Socket *)0x0) {
    uStackY_c0 = 1;
    __this_00 = (System_Net_Sockets_Socket *)func_0x00e899f0();
  }
  uStackY_c0 = 2;
  System.Net.Sockets.Socket::Connect
            (__this_00,*(System_Net_EndPoint **)(iStackY_c8 + 0x14),(void *)0x0);
  pSStackY_d8 = *(System_Net_Sockets_Socket **)(iStackY_c8 + 0x10);
  uStackY_c0 = 3;
  pSStackY_d4 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e804);
  uStackY_c0 = 4;
  System.Net.Sockets.NetworkStream::_ctor
            ((System_Net_Sockets_NetworkStream *)pSStackY_d4,pSStackY_d8,(void *)0x0);
  puVar1 = PTR_DAT_0127d680;
  *(System_IO_BinaryReader **)(iStackY_c8 + 0x1c) = pSStackY_d4;
  uStackY_c0 = 5;
  __this_01 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)puVar1);
  input = pSStackY_d4;
  uStackY_c0 = 6;
  pSStackY_d4 = __this_01;
  System.IO.BinaryReader::_ctor(__this_01,(System_IO_Stream *)input,(void *)0x0);
  *(System_IO_BinaryReader **)(iStackY_c8 + 0x28) = pSStackY_d4;
  pSStackY_d4 = *(System_IO_BinaryReader **)(iStackY_c8 + 0x1c);
  uStackY_c0 = 7;
  pSStackY_d8 = (System_Net_Sockets_Socket *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
  uStackY_c0 = 8;
  System.IO.BinaryWriter::_ctor
            ((System_IO_BinaryWriter *)pSStackY_d8,(System_IO_Stream *)pSStackY_d4,(void *)0x0);
  *(System_Net_Sockets_Socket **)(iStackY_c8 + 0x24) = pSStackY_d8;
  __Unwind_SjLj_Unregister(auStackY_c4);
  return;
}
