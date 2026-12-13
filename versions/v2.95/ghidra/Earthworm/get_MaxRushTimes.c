// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Earthworm__get_MaxRushTimes (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x111c14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Earthworm::get_MaxRushTimes(Earthworm *__this,void *method)

{
  int iVar1;
  EnemyBoss *__this_00;
  UnityEngine_GameObject *extraout_r0;
  UnityEngine_Transform *extraout_r0_00;
  UnityEngine_Animation *extraout_r0_01;
  UnityEngine_Rigidbody *extraout_r0_02;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  
  if (__this->gameWorld != (GameWorld *)0x0) {
    iVar1 = GameWorld::GetPlayingPlayerCount(__this->gameWorld,(void *)0x0);
    if (iVar1 == 1) {
      pvVar4 = __this->maxRushTimesOnePlayer;
    }
    else {
      pvVar4 = __this->maxRushTimes;
    }
    if (pvVar4 != (void *)0x0) {
      uVar2 = __this->mindState;
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return *(int *)((int)pvVar4 + uVar2 * 4 + 0x10);
    }
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x3ac);
  if (iVar3 != 0) {
    uVar2 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar2 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x3b0);
  if (iVar3 != 0) {
    uVar2 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar2 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x3b4);
  if (iVar3 != 0) {
    uVar2 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar2 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x3b8);
  if (iVar3 != 0) {
    uVar2 = *(uint *)(iVar1 + 600);
    if (*(uint *)(iVar3 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(int *)(iVar3 + uVar2 * 4 + 0x10);
  }
  iVar1 = func_0x00e899f0();
  iVar3 = *(int *)(iVar1 + 0x3bc);
  if (iVar3 == 0) {
    __this_00 = (EnemyBoss *)func_0x00e899f0();
    EnemyBoss::InitBossLevelTime(__this_00,(void *)0x0);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_00[1].enemyObject = extraout_r0;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_00[1].enemyTransform = extraout_r0_00;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_00[1].animation = extraout_r0_01;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_00[1].rigidbody = extraout_r0_02;
    return (int)extraout_r0_02;
  }
  uVar2 = *(uint *)(iVar1 + 600);
  if (*(uint *)(iVar3 + 0xc) <= uVar2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)(iVar3 + uVar2 * 4 + 0x10);
}
