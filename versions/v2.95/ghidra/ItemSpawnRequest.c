// ItemSpawnRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ItemSpawnRequest___ctor (ItemSpawnRequest_o* __this, uint8_t itemID, UnityEngine_Vector3_o pos, int32_t amount, const MethodInfo* method);
// RVA 0x1ac42c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemSpawnRequest::_ctor
               (ItemSpawnRequest *__this,byte itemID,UnityEngine_Vector3 pos,int amount,void *method
               )

{
  undefined4 extraout_s1;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 in_stack_00000000;
  int in_stack_00000004;
  
  System.Object::_ctor(__this,(void *)0x0);
  __this->itemID = itemID;
  uVar3 = FloatVectorMult(CONCAT44(amount,amount),0x4120000041200000,2,0x20);
  uVar2 = FloatVectorMult(CONCAT44(method,method),0x4120000041200000,2,0x20);
  uVar1 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000000),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  uVar1 = FPToFixed(uVar1,0,0,3,0x20);
  __this->x = (short)uVar3;
  __this->y = (short)uVar2;
  __this->z = (short)uVar1;
  __this->amount = in_stack_00000004;
  return;
}



// System_Byte_array* ItemSpawnRequest__GetBytes (ItemSpawnRequest_o* __this, const MethodInfo* method);
// RVA 0x1ac48c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ItemSpawnRequest::GetBytes(ItemSpawnRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141dfdc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141dfdc = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,0xd,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x77,(void *)0x0);
  BytesBuffer::AddByte(__this_00,0xb,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->itemID,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->x,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->y,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->z,(void *)0x0);
  BytesBuffer::AddInt(__this_00,__this->amount,(void *)0x0);
  return __this_00->bytes;
}



