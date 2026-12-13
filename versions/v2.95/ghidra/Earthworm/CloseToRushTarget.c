// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Earthworm__CloseToRushTarget (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x112f44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Earthworm::CloseToRushTarget(Earthworm *__this,void *method)

{
  undefined8 uVar1;
  UnityEngine_Vector3 a;
  float extraout_r0;
  int iVar2;
  undefined4 extraout_r0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  void *apvStack_1c [3];
  
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) {
    iVar2 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar1 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                           CONCAT44(extraout_s1,*(undefined4 *)(iVar2 + 0x2a0)),2,0x20);
    return *(float *)(iVar2 + 0x31c) < (float)uVar1;
  }
  a = UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)apvStack_1c,__this->enemyTransform);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::Distance((void *)0x0,a,b,apvStack_1c[0]);
  return extraout_r0 < __this->stopRushDistance;
}
