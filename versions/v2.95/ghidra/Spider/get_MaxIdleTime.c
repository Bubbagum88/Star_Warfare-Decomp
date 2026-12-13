// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Spider__get_MaxIdleTime (Spider_o* __this, const MethodInfo* method);
// RVA 0x131d08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Spider::get_MaxIdleTime(Spider *__this,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float in_s0;
  float extraout_s0;
  float fVar3;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  
  if (__this->maxIdleTime != (void *)0x0) {
    if (*(uint *)((int)__this->maxIdleTime + 0xc) <= (uint)__this->mindState) {
      func_0x00e89b48();
      in_s0 = (float)func_0x00e89944();
    }
    return in_s0;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x340) != 0) {
    fVar3 = extraout_s0;
    if (*(uint *)(*(int *)(iVar1 + 0x340) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar3 = (float)func_0x00e89944();
    }
    return fVar3;
  }
  iVar1 = func_0x00e899f0();
  if (*(GameWorld **)(iVar1 + 0x4c) != (GameWorld *)0x0) {
    iVar2 = GameWorld::GetPlayingPlayerCount(*(GameWorld **)(iVar1 + 0x4c),(void *)0x0);
    if (iVar2 == 1) {
      iVar2 = *(int *)(iVar1 + 0x35c);
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x358);
    }
    if (iVar2 != 0) {
      fVar3 = extraout_s0_00;
      if (*(uint *)(iVar2 + 0xc) <= *(uint *)(iVar1 + 600)) {
        func_0x00e89b48();
        fVar3 = (float)func_0x00e89944();
      }
      return fVar3;
    }
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x360) != 0) {
    fVar3 = extraout_s0_01;
    if (*(uint *)(*(int *)(iVar1 + 0x360) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar3 = (float)func_0x00e89944();
    }
    return fVar3;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x364) != 0) {
    fVar3 = extraout_s0_02;
    if (*(uint *)(*(int *)(iVar1 + 0x364) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar3 = (float)func_0x00e89944();
    }
    return fVar3;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x368) != 0) {
    fVar3 = extraout_s0_03;
    if (*(uint *)(*(int *)(iVar1 + 0x368) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar3 = (float)func_0x00e89944();
    }
    return fVar3;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x36c) != 0) {
    fVar3 = extraout_s0_04;
    if (*(uint *)(*(int *)(iVar1 + 0x36c) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar3 = (float)func_0x00e89944();
    }
    return fVar3;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x370) == 0) {
    iVar1 = func_0x00e899f0();
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x260) = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2ac) = extraout_r0_00;
    fVar3 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar1 + 0x2b0) = extraout_r0_01;
    return fVar3;
  }
  fVar3 = extraout_s0_05;
  if (*(uint *)(*(int *)(iVar1 + 0x370) + 0xc) <= *(uint *)(iVar1 + 600)) {
    func_0x00e89b48();
    fVar3 = (float)func_0x00e89944();
  }
  return fVar3;
}
