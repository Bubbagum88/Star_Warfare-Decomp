// SatanMachineIdleA - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineIdleA__NextState (SatanMachineIdleA_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1c73cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineIdleA::NextState
               (SatanMachineIdleA *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  int extraout_r0;
  AudioManager *pAVar3;
  Enemy *pEVar4;
  System_String *pSVar5;
  UnityEngine_Transform *method_00;
  float percent;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var;
  UnityEngine_Transform UStack_24;
  undefined4 uStack_18;
  
  if (cRam00e72438 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x23a7);
    cRam00e72438 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
  }
  pEVar4 = (Enemy *)0x0;
  iVar2 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar2 < 1) {
    if (enemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
                    /* WARNING: Could not recover jumptable at 0x001d7630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)enemy->klass + 0x11c))
              (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
               *(undefined4 *)((int)enemy->klass + 0x120));
    return;
  }
  if (enemy != (Enemy *)0x0) {
    if (((uint)*(byte *)(_DAT_00e6537c + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e6537c + 0xac) * 4 + -4
                ) == _DAT_00e6537c)) {
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x168);
      uStack_18 = *(undefined4 *)((int)enemy->klass + 0xf0);
      percent = (float)(**(code **)((int)enemy->klass + 0xec))(enemy,pSVar5,8,0x3f800000);
      bVar1 = Enemy::AnimationPlayed(enemy,pSVar5,percent,(void *)0x3f800000);
      pEVar4 = enemy;
      if (bVar1) {
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        enemy[1].rushDamage = extraout_r0;
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)enemy->klass + 0x11c))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                   *(undefined4 *)((int)enemy->klass + 0x120));
      }
    }
  }
  pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar3 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = AudioManager::IsPlaying(pAVar3,_DAT_00e71ac0,(void *)0x0);
  if (bVar1) {
    return;
  }
  if (pEVar4 == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  pSVar5 = _DAT_00e71ac4;
  pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  method_00 = pEVar4->enemyTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(&UStack_24,method_00);
  if (pAVar3 == (AudioManager *)0x0) {
    pos.x = (float)func_0x00bbf674();
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  AudioManager::PlaySoundAt(pAVar3,pSVar5,pos,UStack_24.klass);
  return;
}
