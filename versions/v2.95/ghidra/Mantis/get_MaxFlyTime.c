// Mantis - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Mantis__get_MaxFlyTime (Mantis_o* __this, const MethodInfo* method);
// RVA 0x124c84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Mantis::get_MaxFlyTime(Mantis *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  float in_s0;
  float extraout_s0;
  float fVar2;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  
  if (__this->maxFlyTime != (void *)0x0) {
    if (*(uint *)((int)__this->maxFlyTime + 0xc) <= (uint)__this->mindState) {
      func_0x00e89b48();
      in_s0 = (float)func_0x00e89944();
    }
    return in_s0;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x2c4) != 0) {
    fVar2 = extraout_s0;
    if (*(uint *)(*(int *)(iVar1 + 0x2c4) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x2c8) != 0) {
    fVar2 = extraout_s0_00;
    if (*(uint *)(*(int *)(iVar1 + 0x2c8) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x2cc) != 0) {
    fVar2 = extraout_s0_01;
    if (*(uint *)(*(int *)(iVar1 + 0x2cc) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x334) != 0) {
    fVar2 = extraout_s0_02;
    if (*(uint *)(*(int *)(iVar1 + 0x334) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x338) != 0) {
    fVar2 = extraout_s0_03;
    if (*(uint *)(*(int *)(iVar1 + 0x338) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x33c) != 0) {
    fVar2 = extraout_s0_04;
    if (*(uint *)(*(int *)(iVar1 + 0x33c) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x340) != 0) {
    fVar2 = extraout_s0_05;
    if (*(uint *)(*(int *)(iVar1 + 0x340) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x344) != 0) {
    fVar2 = extraout_s0_06;
    if (*(uint *)(*(int *)(iVar1 + 0x344) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x348) == 0) {
    iVar1 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x260) = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x29c) = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a0) = extraout_r0_01;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a4) = extraout_r0_02;
    fVar2 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2a8) = extraout_r0_03;
    return fVar2;
  }
  fVar2 = extraout_s0_07;
  if (*(uint *)(*(int *)(iVar1 + 0x348) + 0xc) <= *(uint *)(iVar1 + 600)) {
    func_0x00e89b48();
    fVar2 = (float)func_0x00e89944();
  }
  return fVar2;
}
