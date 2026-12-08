// PlayerTrackingGrendeRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerTrackingGrendeRequest___ctor (PlayerTrackingGrendeRequest_o* __this, int32_t userID, uint8_t grenadeID, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x1ad9b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerTrackingGrendeRequest::_ctor
               (PlayerTrackingGrendeRequest *__this,int userID,byte grenadeID,
               UnityEngine_Vector3 pos,UnityEngine_Vector3 dir,void *method)

{
  undefined8 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  System.Object::_ctor(__this,(void *)0x0);
  uVar4 = FloatVectorMult(CONCAT44(method,method),0x4120000041200000,2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(extraout_s3,in_stack_00000008),0x4120000041200000,2,0x20);
  uVar3 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000000),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar4,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000004),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_s5,in_stack_0000000c),0x4120000041200000,2,0x20);
  uVar6 = FPToFixed(uVar6,0,0,3,0x20);
  uVar2 = FPToFixed(uVar5,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar1 >> 0x20),in_stack_00000010),
                          0x4120000041200000,2,0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  uVar5 = FPToFixed(uVar5,0,0,3,0x20);
  __this->x = (short)uVar1;
  __this->y = (short)uVar3;
  __this->z = (short)uVar2;
  __this->dx = (short)uVar6;
  __this->dy = (short)uVar4;
  __this->dz = (short)uVar5;
  __this->userID = userID;
  __this->grenadeID = grenadeID;
  return;
}



// System_Byte_array* PlayerTrackingGrendeRequest__GetBytes (PlayerTrackingGrendeRequest_o* __this, const MethodInfo* method);
// RVA 0x1ada44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerTrackingGrendeRequest::GetBytes(PlayerTrackingGrendeRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141e020 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141e020 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,0x13,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x92,(void *)0x0);
  BytesBuffer::AddByte(__this_00,0x11,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->dx,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->dy,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->dz,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->userID,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->grenadeID,(void *)0x0);
  return __this_00->bytes;
}



