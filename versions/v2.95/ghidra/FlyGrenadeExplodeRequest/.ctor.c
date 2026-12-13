// FlyGrenadeExplodeRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlyGrenadeExplodeRequest___ctor (FlyGrenadeExplodeRequest_o* __this, int32_t ownerId, uint8_t id, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x1ac074

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeExplodeRequest::_ctor
               (FlyGrenadeExplodeRequest *__this,int ownerId,byte id,UnityEngine_Vector3 pos,
               void *method)

{
  undefined8 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->ownerId = ownerId;
  __this->id = id;
  uVar3 = FloatVectorMult(CONCAT44(method,method),0x4120000041200000,2,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000000),0x4120000041200000,2,0x20);
  uVar2 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000004),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar3,0,0,3,0x20);
  uVar3 = FPToFixed(uVar4,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  __this->x = (short)uVar1;
  __this->y = (short)uVar3;
  __this->z = (short)uVar2;
  return;
}
