// ItemSpawnRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
