// PlayerOnHitRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerOnHitRequest___ctor (PlayerOnHitRequest_o* __this, int16_t damage, bool hasPlayerID, int32_t playerID, const MethodInfo* method);
// RVA 0x1ad5a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerOnHitRequest::_ctor
               (PlayerOnHitRequest *__this,short damage,bool hasPlayerID,int playerID,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->damage = damage;
  __this->hasPlayerID = hasPlayerID;
  __this->playerID = playerID;
  return;
}



// System_Byte_array* PlayerOnHitRequest__GetBytes (PlayerOnHitRequest_o* __this, const MethodInfo* method);
// RVA 0x1ad5c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerOnHitRequest::GetBytes(PlayerOnHitRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  int iVar2;
  undefined4 extraout_s1;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (cRam0141e010 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141e010 = '\x01';
  }
  iVar2 = 7;
  if (__this->hasPlayerID == false) {
    iVar2 = 3;
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(__this_00,iVar2 + 2,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    uVar4 = func_0x00e899f0();
    uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
    System.Object::_ctor((void *)uVar4,(void *)0x0);
    uVar3 = FloatVectorMult(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,0x42c80000),2,0x20);
    uVar3 = FPToFixed(uVar3,0,0,3,0x20);
    *(short *)((int)(void *)uVar4 + 8) = (short)uVar3;
    return (void *)uVar3;
  }
  BytesBuffer::AddByte(__this_00,0x6e,(void *)0x0);
  BytesBuffer::AddByte(__this_00,(byte)iVar2,(void *)0x0);
  BytesBuffer::AddBool(__this_00,__this->hasPlayerID,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->damage,(void *)0x0);
  if (__this->hasPlayerID != false) {
    BytesBuffer::AddInt(__this_00,__this->playerID,(void *)0x0);
  }
  return __this_00->bytes;
}



