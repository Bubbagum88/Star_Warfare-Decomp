// PlayerLoginRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerLoginRequest___ctor (PlayerLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a67b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerLoginRequest::_ctor(PlayerLoginRequest *__this,void *method)

{
  return;
}



// System_Byte_array* PlayerLoginRequest__GetBytes (PlayerLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a67bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerLoginRequest::GetBytes(PlayerLoginRequest *__this,void *method)

{
  undefined *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined4 uVar8;
  BytesBuffer *__this_00;
  
  if (cRam0141de80 == '\0') {
    uVar8 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar8;
    cRam0141de80 = '\x01';
  }
  bVar2 = BytesBuffer::GetStringByteLength((void *)0x0,__this->userName,(void *)0x0);
  bVar3 = BytesBuffer::GetStringByteLength((void *)0x0,__this->passWord,(void *)0x0);
  puVar1 = PTR_DAT_0127e77c;
  bVar4 = BytesBuffer::GetStringByteLength((void *)0x0,__this->version,(void *)0x0);
  bVar5 = BytesBuffer::GetStringByteLength((void *)0x0,__this->udid,(void *)0x0);
  bVar6 = BytesBuffer::GetIntByteLength((void *)0x0,__this->mithril,(void *)0x0);
  bVar7 = BytesBuffer::GetStringByteLength((void *)0x0,__this->platform,(void *)0x0);
  bVar7 = bVar2 + bVar3 + bVar4 + bVar5 + bVar6 + bVar7;
  __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)puVar1);
  BytesBuffer::_ctor(__this_00,bVar7 + 2,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,1,(void *)0x0);
  BytesBuffer::AddByte(__this_00,bVar7,(void *)0x0);
  BytesBuffer::AddString(__this_00,__this->userName,(void *)0x0);
  BytesBuffer::AddString(__this_00,__this->passWord,(void *)0x0);
  BytesBuffer::AddString(__this_00,__this->version,(void *)0x0);
  BytesBuffer::AddString(__this_00,__this->udid,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->mithril,(void *)0x0);
  BytesBuffer::AddString(__this_00,__this->platform,(void *)0x0);
  return __this_00->bytes;
}



