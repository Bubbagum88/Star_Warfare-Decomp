// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Dragon__CloseToRushTarget (Dragon_o* __this, const MethodInfo* method);
// RVA 0x11035c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Dragon::CloseToRushTarget(Dragon *__this,void *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3 UVar2;
  undefined8 uVar3;
  float extraout_r0;
  int iVar4;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined4 uVar5;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  ulonglong uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_34 [12];
  undefined8 uStack_28;
  undefined4 uStack_20;
  
  uStack_28 = 0;
  uStack_20 = 0;
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) {
    iVar4 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar5 = *(undefined4 *)(iVar4 + 0x2ac);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar3 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar5),2,0x20);
    uVar1 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                           CONCAT44(extraout_s1_00,*(undefined4 *)(iVar4 + 0x2a0)),2,0x20);
    return (float)uVar1 < (float)uVar3;
  }
  UVar2 = UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)auStack_34,__this->enemyTransform);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar2 = UnityEngine.Vector3::op_Subtraction(&uStack_40,UVar2,b,(void *)0x0);
  uStack_20 = uStack_38;
  uStack_28 = uStack_40 & 0xffffffff;
  UnityEngine.Vector3::get_sqrMagnitude(UVar2,&uStack_28);
  uVar1 = FloatVectorMult(CONCAT44(extraout_s1,__this->stopRushDistance),
                          CONCAT44(extraout_s1,__this->stopRushDistance),2,0x20);
  return extraout_r0 < (float)uVar1;
}
