// PlayerGravityForceRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerGravityForceRequest___ctor (PlayerGravityForceRequest_o* __this, int32_t targetId, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x1ac9a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerGravityForceRequest::_ctor
               (PlayerGravityForceRequest *__this,int targetId,UnityEngine_Vector3 pos,void *method)

{
  undefined4 in_r3;
  undefined4 extraout_s1;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 in_stack_00000000;
  
  System.Object::_ctor(__this,(void *)0x0);
  __this->targetId = targetId;
  uVar3 = FloatVectorMult(CONCAT44(method,method),0x4120000041200000,2,0x20);
  uVar2 = FloatVectorMult(CONCAT44(in_r3,in_r3),0x4120000041200000,2,0x20);
  uVar1 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000000),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  uVar1 = FPToFixed(uVar1,0,0,3,0x20);
  __this->x = (short)uVar3;
  __this->y = (short)uVar2;
  __this->z = (short)uVar1;
  return;
}
