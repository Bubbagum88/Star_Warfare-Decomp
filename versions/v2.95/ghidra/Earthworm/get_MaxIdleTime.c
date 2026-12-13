// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Earthworm__get_MaxIdleTime (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x111b9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Earthworm::get_MaxIdleTime(Earthworm *__this,void *method)

{
  int iVar1;
  int iVar2;
  EnemyBoss *__this_00;
  UnityEngine_GameObject *extraout_r0;
  UnityEngine_Transform *extraout_r0_00;
  UnityEngine_Animation *extraout_r0_01;
  UnityEngine_Rigidbody *extraout_r0_02;
  float in_s0;
  float extraout_s0;
  float fVar3;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  
  if (__this->maxIdleTime != (void *)0x0) {
    if (*(uint *)((int)__this->maxIdleTime + 0xc) <= (uint)__this->mindState) {
      func_0x00e89b48();
      in_s0 = (float)func_0x00e89944();
    }
    return in_s0;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x38c) != 0) {
    fVar3 = extraout_s0;
    if (*(uint *)(*(int *)(iVar1 + 0x38c) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar3 = (float)func_0x00e89944();
    }
    return fVar3;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x324) != 0) {
    fVar3 = extraout_s0_00;
    if (*(uint *)(*(int *)(iVar1 + 0x324) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar3 = (float)func_0x00e89944();
    }
    return fVar3;
  }
  iVar1 = func_0x00e899f0();
  if (*(GameWorld **)(iVar1 + 0x4c) != (GameWorld *)0x0) {
    iVar2 = GameWorld::GetPlayingPlayerCount(*(GameWorld **)(iVar1 + 0x4c),(void *)0x0);
    if (iVar2 == 1) {
      iVar2 = *(int *)(iVar1 + 0x3a8);
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x3a4);
    }
    if (iVar2 != 0) {
      fVar3 = extraout_s0_01;
      if (*(uint *)(iVar2 + 0xc) <= *(uint *)(iVar1 + 600)) {
        func_0x00e89b48();
        fVar3 = (float)func_0x00e89944();
      }
      return fVar3;
    }
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x3ac) != 0) {
    fVar3 = extraout_s0_02;
    if (*(uint *)(*(int *)(iVar1 + 0x3ac) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar3 = (float)func_0x00e89944();
    }
    return fVar3;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x3b0) != 0) {
    fVar3 = extraout_s0_03;
    if (*(uint *)(*(int *)(iVar1 + 0x3b0) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar3 = (float)func_0x00e89944();
    }
    return fVar3;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x3b4) != 0) {
    fVar3 = extraout_s0_04;
    if (*(uint *)(*(int *)(iVar1 + 0x3b4) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar3 = (float)func_0x00e89944();
    }
    return fVar3;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x3b8) != 0) {
    fVar3 = extraout_s0_05;
    if (*(uint *)(*(int *)(iVar1 + 0x3b8) + 0xc) <= *(uint *)(iVar1 + 600)) {
      func_0x00e89b48();
      fVar3 = (float)func_0x00e89944();
    }
    return fVar3;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x3bc) == 0) {
    __this_00 = (EnemyBoss *)func_0x00e899f0();
    EnemyBoss::InitBossLevelTime(__this_00,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_00[1].enemyObject = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_00[1].enemyTransform = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_00[1].animation = extraout_r0_01;
    fVar3 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_00[1].rigidbody = extraout_r0_02;
    return fVar3;
  }
  fVar3 = extraout_s0_06;
  if (*(uint *)(*(int *)(iVar1 + 0x3bc) + 0xc) <= *(uint *)(iVar1 + 600)) {
    func_0x00e89b48();
    fVar3 = (float)func_0x00e89944();
  }
  return fVar3;
}
