// SatanMachineIdleB - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineIdleB__NextState (SatanMachineIdleB_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1c7664

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineIdleB::NextState
               (SatanMachineIdleB *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  UnityEngine_Animation *extraout_r0;
  AudioManager *pAVar3;
  EnemyBoss *__this_00;
  UnityEngine_Transform *method_00;
  System_String *pSVar4;
  undefined8 extraout_var;
  undefined1 auVar5 [12];
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_00;
  UnityEngine_Transform UStack_24;
  
  if (cRam00e72439 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x23a8);
    cRam00e72439 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  iVar2 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar2 < 1) {
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x001d7830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (enemy == (Enemy *)0x0) {
    return;
  }
  if ((uint)*(byte *)((int)enemy->klass + 0xac) < (uint)*(byte *)(_DAT_00e6537c + 0xac)) {
    return;
  }
  __this_00 = (EnemyBoss *)enemy;
  if (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e6537c + 0xac) * 4 + -4)
      != _DAT_00e6537c) {
    __this_00 = (EnemyBoss *)0x0;
  }
  if (__this_00 == (EnemyBoss *)0x0) {
    return;
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x16c);
  UStack_24.monitor = *(void **)((int)__this_00->klass + 0xf0);
  auVar5._0_4_ = (float)(**(code **)((int)__this_00->klass + 0xec))(__this_00,pSVar4,8,0x3f800000);
  auVar5._4_8_ = extraout_var;
  if (*(char *)((int)&__this_00[1].enemyTransform + 1) == '\0') {
    bVar1 = Enemy::AnimationPlayed((Enemy *)__this_00,pSVar4,auVar5._0_4_,(void *)0x3ee147ae);
    if (bVar1) {
      *(undefined1 *)((int)&__this_00[1].enemyTransform + 1) = 1;
      EnemyBoss::PlaySound(__this_00,_DAT_00e71ac8,(void *)0x0);
      goto LAB_001d78b0;
    }
  }
  bVar1 = Enemy::AnimationPlayed(enemy,pSVar4,auVar5._0_4_,(void *)0x3f800000);
  if (bVar1) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this_00[1].animation = extraout_r0;
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    (**(code **)((int)__this_00->klass + 0x11c))
              (__this_00,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
               *(undefined4 *)((int)__this_00->klass + 0x120));
  }
LAB_001d78b0:
  pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar3 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = AudioManager::IsPlaying(pAVar3,_DAT_00e71ac0,(void *)0x0);
  pSVar4 = _DAT_00e71ac4;
  if (bVar1) {
    return;
  }
  pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  method_00 = enemy->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(&UStack_24,method_00);
  if (pAVar3 == (AudioManager *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var_00;
    pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  AudioManager::PlaySoundAt(pAVar3,pSVar4,pos,UStack_24.klass);
  return;
}
