// DropTheFlagRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void DropTheFlagRequest___ctor (DropTheFlagRequest_o* __this, int32_t playerID, UnityEngine_Vector3_o pos, bool bGetScore, const MethodInfo* method);
// RVA 0x1ab37c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DropTheFlagRequest::_ctor
               (DropTheFlagRequest *__this,int playerID,UnityEngine_Vector3 pos,bool bGetScore,
               void *method)

{
  undefined4 extraout_s1;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 in_stack_00000000;
  bool in_stack_00000004;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->playerID = playerID;
  uVar3 = FloatVectorMult((ulonglong)CONCAT14(bGetScore,(uint)bGetScore),0x4120000041200000,2,0x20);
  uVar2 = FloatVectorMult(CONCAT44(method,method),0x4120000041200000,2,0x20);
  uVar1 = FloatVectorMult(CONCAT44(extraout_s1,in_stack_00000000),0x4120000041200000,2,0x20);
  uVar3 = FPToFixed(uVar3,0,0,3,0x20);
  uVar2 = FPToFixed(uVar2,0,0,3,0x20);
  uVar1 = FPToFixed(uVar1,0,0,3,0x20);
  __this->x = (short)uVar3;
  __this->y = (short)uVar2;
  __this->z = (short)uVar1;
  __this->bInit = in_stack_00000004;
  return;
}
