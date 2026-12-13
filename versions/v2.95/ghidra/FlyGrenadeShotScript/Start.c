// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlyGrenadeShotScript__Start (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb103c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::Start(FlyGrenadeShotScript *__this,void *method)

{
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 __this_01;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  float fVar1;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float fVar2;
  float extraout_s2;
  float x;
  float y;
  float z;
  undefined4 extraout_s7;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uStack_28;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_1c = 0;
  uStack_14 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  fVar1 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mUpdateSearchTime = extraout_r0_00;
  UnityEngine.Mathf::Sign((void *)0x0,fVar1,(void *)(__this->dir).y);
  fVar2 = (__this->dir).z;
  y = (__this->dir).x;
  uVar3 = FloatVectorMult(CONCAT44(x,fVar2),CONCAT44(x,fVar2),2,0x20);
  fVar1 = (__this->dir).y;
  uVar5 = FloatVectorMult(CONCAT44(z,y),CONCAT44(z,y),2,0x20);
  uVar4 = FloatVectorMult(CONCAT44(extraout_s1,fVar1),CONCAT44(extraout_s1,fVar1),2,0x20);
  uVar3 = FloatVectorAdd(uVar5,uVar3,2);
  uVar4 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),
                          CONCAT44((int)((ulonglong)uVar4 >> 0x20),SQRT((float)uVar4 / (float)uVar3)
                                  ),2,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_s7,__this->flySpeed),2,0x20);
  __this->verticalSpeed = (float)uVar4;
  __this_00.z = fVar2;
  __this_00.x = (float)(int)uVar4;
  __this_00.y = (float)(int)((ulonglong)uVar4 >> 0x20);
  UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_1c);
  __this_01.y = (float)extraout_s1_00;
  __this_01.x = (float)extraout_s0;
  __this_01.z = extraout_s2;
  UnityEngine.Vector3::get_normalized(__this_01,&uStack_28);
  (__this->horizontalDir).z = fStack_20;
  (__this->horizontalDir).x = (float)(undefined4)uStack_28;
  (__this->horizontalDir).y = (float)uStack_28._4_4_;
  return;
}
