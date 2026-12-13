// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t Earthworm__get_Probability5 (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x111cf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Earthworm::get_Probability5(Earthworm *__this,void *method)

{
  EnemyBoss *__this_00;
  UnityEngine_GameObject *extraout_r0;
  UnityEngine_Transform *extraout_r0_00;
  UnityEngine_Animation *extraout_r0_01;
  UnityEngine_Rigidbody *extraout_r0_02;
  void *pvVar1;
  uint uVar2;
  
  pvVar1 = __this->probability5;
  if (pvVar1 == (void *)0x0) {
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
  uVar2 = __this->mindState;
  if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  return *(int *)((int)pvVar1 + uVar2 * 4 + 0x10);
}
