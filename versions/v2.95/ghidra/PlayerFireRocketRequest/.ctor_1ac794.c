// PlayerFireRocketRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerFireRocketRequest___ctor (PlayerFireRocketRequest_o* __this, uint8_t type, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o dir, int32_t damage, int32_t trackingID, const MethodInfo* method);
// RVA 0x1ac794

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerFireRocketRequest::_ctor
               (PlayerFireRocketRequest *__this,byte type,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 dir,int damage,int trackingID,void *method)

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
  undefined8 uVar7;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  
  System.Object::_ctor(__this,(void *)0x0);
  uVar3 = FloatVectorMult(CONCAT44(damage,damage),0x4120000041200000,2,0x20);
  uVar7 = FloatVectorMult(CONCAT44(extraout_s3,in_stack_00000004),0x4120000041200000,2,0x20);
  __this->type = type;
  uVar5 = FloatVectorMult(CONCAT44(trackingID,trackingID),0x4120000041200000,2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(extraout_s1,method),0x4120000041200000,2,0x20);
  uVar1 = FPToFixed(uVar3,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_s5,in_stack_00000008),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar5,0,0,3,0x20);
  uVar2 = FPToFixed(uVar6,0,0,3,0x20);
  uVar6 = FPToFixed(uVar7,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar1 >> 0x20),in_stack_0000000c),
                          0x4120000041200000,2,0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  uVar5 = FPToFixed(uVar5,0,0,3,0x20);
  __this->x = (short)uVar1;
  __this->y = (short)uVar3;
  __this->z = (short)uVar2;
  __this->dx = (short)uVar6;
  __this->dy = (short)uVar4;
  __this->dz = (short)uVar5;
  __this->trackingID = in_stack_00000014;
  __this->damage = in_stack_00000010;
  return;
}
