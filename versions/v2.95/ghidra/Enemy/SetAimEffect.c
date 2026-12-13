// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Enemy__SetAimEffect (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11c778

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Enemy::SetAimEffect(Enemy *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  int iVar2;
  void *method_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar3;
  UnityEngine_Vector3 b;
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [12];
  
  if (__this->mAimTimer == (Timer *)0x0) {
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
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_30,method_00);
    UVar1 = UnityEngine.Vector3::get_up(auStack_3c,(void *)0x0);
    UVar1 = UnityEngine.Vector3::op_Multiply(auStack_48,UVar1,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition((void *)uVar3,UVar1,b,(void *)0x0);
    return;
  }
  Timer::Do(__this->mAimTimer,(void *)0x0);
  if (__this->mAim == false) {
    __this->mAim = true;
    __this->isAiming = true;
    uVar3 = FloatVectorMult(CONCAT44(extraout_s3,__this->runSpeed),CONCAT44(extraout_s1,0x3f333333),
                            2,0x20);
    __this->runSpeed = (float)uVar3;
    return;
  }
  return;
}
