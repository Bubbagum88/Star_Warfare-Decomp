// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__SlowDownEffect (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11c73c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SlowDownEffect(Enemy *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  int iVar2;
  void *method_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar3;
  UnityEngine_Vector3 b;
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  
  if (__this->mSlowDownTimer != (Timer *)0x0) {
    Timer::Do(__this->mSlowDownTimer,(void *)0x0);
    if (__this->mIsSlowDown == false) {
      __this->mIsSlowDown = true;
      uVar3 = FloatVectorMult(CONCAT44(extraout_s3,__this->runSpeed),
                              CONCAT44(extraout_s1,0x3f333333),2,0x20);
      __this->runSpeed = (float)uVar3;
      return;
    }
    return;
  }
  iVar2 = func_0x00e899f0();
  if (*(Timer **)(iVar2 + 0x1c4) == (Timer *)0x0) {
    uVar3 = func_0x00e899f0();
    method_00 = *(void **)((int)((ulonglong)uVar3 >> 0x20) + 0xc);
    if (method_00 == (void *)0x0) {
      uVar3 = func_0x00e899f0();
      iVar2 = (int)uVar3;
      *(int *)(iVar2 + 0x1cc) = (int)((ulonglong)uVar3 >> 0x20);
      *(undefined4 *)(iVar2 + 0x1d0) = extraout_r2;
      *(undefined4 *)(iVar2 + 0x1d4) = extraout_r3;
      return;
    }
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_3c,method_00);
    UVar1 = UnityEngine.Vector3::get_up(auStack_48,(void *)0x0);
    UVar1 = UnityEngine.Vector3::op_Multiply(auStack_54,UVar1,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_01;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition((void *)uVar3,UVar1,b,(void *)0x0);
    return;
  }
  Timer::Do(*(Timer **)(iVar2 + 0x1c4),(void *)0x0);
  if (*(char *)(iVar2 + 0x1c0) == '\0') {
    *(undefined1 *)(iVar2 + 0x1c0) = 1;
    *(undefined1 *)(iVar2 + 0x1c8) = 1;
    uVar3 = FloatVectorMult(CONCAT44(extraout_s3_00,*(undefined4 *)(iVar2 + 0x74)),
                            CONCAT44(extraout_s1_00,0x3f333333),2,0x20);
    *(int *)(iVar2 + 0x74) = (int)uVar3;
    return;
  }
  return;
}
