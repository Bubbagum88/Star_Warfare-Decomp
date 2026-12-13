// SendTransformStateRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SendTransformStateRequest___ctor (SendTransformStateRequest_o* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o elurAngles, int32_t time, const MethodInfo* method);
// RVA 0x1ae614

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendTransformStateRequest::_ctor
               (SendTransformStateRequest *__this,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 elurAngles,int time,void *method)

{
  undefined4 in_r3;
  undefined4 extraout_s3;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000004;
  int in_stack_0000000c;
  
  System.Object::_ctor(__this,(void *)0x0);
  uVar4 = FloatVectorMult(CONCAT44(time,time),0x4120000041200000,2,0x20);
  uVar3 = FloatVectorMult(CONCAT44(method,method),0x4120000041200000,2,0x20);
  uVar5 = FloatVectorMult(CONCAT44(in_r3,in_r3),0x4120000041200000,2,0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  uVar2 = FloatVectorMult(CONCAT44(extraout_s3,in_stack_00000004),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar3,0,0,3,0x20);
  uVar3 = FPToFixed(uVar5,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  __this->x = (short)uVar4;
  __this->y = (short)uVar1;
  __this->z = (short)uVar3;
  __this->angleY = (short)uVar2;
  __this->timeStamp = in_stack_0000000c;
  return;
}
