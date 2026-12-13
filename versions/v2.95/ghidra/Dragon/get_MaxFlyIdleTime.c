// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Dragon__get_MaxFlyIdleTime (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10c198

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Dragon::get_MaxFlyIdleTime(Dragon *__this,void *method)

{
  int iVar1;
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
  float extraout_s0_08;
  float extraout_s0_09;
  
  if (__this->maxFlyIdleTime != (void *)0x0) {
    if (*(uint *)((int)__this->maxFlyIdleTime + 0xc) <= (uint)__this->mindState) {
      func_0x00e89b48();
      in_s0 = (float)func_0x00e89944();
    }
    return in_s0;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x328) != 0) {
    fVar2 = extraout_s0;
    if (*(uint *)(*(int *)(iVar1 + 0x328) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x334) != 0) {
    fVar2 = extraout_s0_00;
    if (*(uint *)(*(int *)(iVar1 + 0x334) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x32c) != 0) {
    fVar2 = extraout_s0_01;
    if (*(uint *)(*(int *)(iVar1 + 0x32c) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x338) != 0) {
    fVar2 = extraout_s0_02;
    if (*(uint *)(*(int *)(iVar1 + 0x338) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x33c) != 0) {
    fVar2 = extraout_s0_03;
    if (*(uint *)(*(int *)(iVar1 + 0x33c) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x340) != 0) {
    fVar2 = extraout_s0_04;
    if (*(uint *)(*(int *)(iVar1 + 0x340) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x344) != 0) {
    fVar2 = extraout_s0_05;
    if (*(uint *)(*(int *)(iVar1 + 0x344) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x348) != 0) {
    fVar2 = extraout_s0_06;
    if (*(uint *)(*(int *)(iVar1 + 0x348) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x34c) != 0) {
    fVar2 = extraout_s0_07;
    if (*(uint *)(*(int *)(iVar1 + 0x34c) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x350) != 0) {
    fVar2 = extraout_s0_08;
    if (*(uint *)(*(int *)(iVar1 + 0x350) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar2 = (float)func_0x00e89944();
    }
    return fVar2;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x354) == 0) {
    fVar2 = (float)func_0x00e899f0();
    return fVar2;
  }
  fVar2 = extraout_s0_09;
  if (*(uint *)(*(int *)(iVar1 + 0x354) + 0xc) <= *(uint *)(iVar1 + 600)) {
    func_0x00e89b48();
    fVar2 = (float)func_0x00e89944();
  }
  return fVar2;
}
