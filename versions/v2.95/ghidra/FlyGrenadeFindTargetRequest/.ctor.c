// FlyGrenadeFindTargetRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlyGrenadeFindTargetRequest___ctor (FlyGrenadeFindTargetRequest_o* __this, int32_t ownerId, uint8_t id, int32_t targetId, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x1ac180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeFindTargetRequest::_ctor
               (FlyGrenadeFindTargetRequest *__this,int ownerId,byte id,int targetId,
               UnityEngine_Vector3 pos,void *method)

{
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->ownerId = ownerId;
  uVar3 = FloatVectorMult(CONCAT44(extraout_s3,method),0x4120000041200000,2,0x20);
  __this->id = id;
  uVar2 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000004),0x4120000041200000,2,0x20);
  __this->targetId = targetId;
  uVar1 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000008),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  uVar1 = FPToFixed(uVar1,0,0,3,0x20);
  __this->x = (short)uVar3;
  __this->y = (short)uVar2;
  __this->z = (short)uVar1;
  return;
}
