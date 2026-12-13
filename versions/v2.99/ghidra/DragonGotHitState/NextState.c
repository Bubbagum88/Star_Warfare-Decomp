// DragonGotHitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DragonGotHitState__NextState (DragonGotHitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x362068

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonGotHitState::NextState
               (DragonGotHitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  float extraout_r0;
  float extraout_r0_00;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  System_String *name;
  float percent;
  
  if (cRam00e72b36 == '\0') {
    deltaTime = (float)func_0x00b9583c(0xe35);
    cRam00e72b36 = '\x01';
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
    UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
    uVar7 = *(undefined4 *)((int)enemy->klass + 0x120);
    uVar6 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_003721f8:
                    /* WARNING: Could not recover jumptable at 0x00372200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(enemy,uVar6,uVar7);
    return;
  }
  if (enemy != (Enemy *)0x0) {
    pvVar3 = enemy->klass;
    if (((uint)*(byte *)(_DAT_00e65268 + 0xac) <= (uint)*(byte *)((int)pvVar3 + 0xac)) &&
       (*(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e65268 + 0xac) * 4 + -4) ==
        _DAT_00e65268)) {
      iVar2 = (**(code **)((int)pvVar3 + 0x21c))(enemy,*(undefined4 *)((int)pvVar3 + 0x220));
      if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar5 = *(int *)(_DAT_00e65040 + 0x50);
      if (iVar2 == 1) {
        if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
          func_0x00ba83b8();
          iVar5 = *(int *)(_DAT_00e65040 + 0x50);
        }
        puVar4 = (undefined4 *)(iVar5 + 0xb8);
      }
      else {
        puVar4 = (undefined4 *)(iVar5 + 0x6c);
      }
      name = (System_String *)*puVar4;
      percent = (float)(**(code **)((int)enemy->klass + 0xec))
                                 (enemy,name,8,0x3f800000,*(undefined4 *)((int)enemy->klass + 0xf0))
      ;
      bVar1 = Enemy::AnimationPlayed(enemy,name,percent,(void *)0x3f800000);
      if (bVar1) {
        bVar1 = EnemyBoss::NeedRage((EnemyBoss *)enemy,(void *)0x0);
        if (bVar1) {
          if (iVar2 == 1) {
            enemy[1].criticalAttacked = true;
            if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            (**(code **)((int)enemy->klass + 0x11c))
                      (enemy,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x20),
                       *(undefined4 *)((int)enemy->klass + 0x120));
            uVar6 = 1;
            UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x24c);
            uVar7 = *(undefined4 *)((int)enemy->klass + 0x250);
          }
          else {
            if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
            uVar7 = *(undefined4 *)((int)enemy->klass + 0x120);
            uVar6 = *(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 0x2c);
          }
          goto LAB_003721f8;
        }
        if (iVar2 == 1) {
          if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)enemy->klass + 0x11c))
                    (enemy,*(undefined4 *)(*(int *)(_DAT_00e65268 + 0x50) + 8),
                     *(undefined4 *)((int)enemy->klass + 0x120));
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          enemy[1].idleStartTime = extraout_r0;
        }
        else {
          if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)enemy->klass + 0x11c))
                    (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                     *(undefined4 *)((int)enemy->klass + 0x120));
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          enemy[1].lastAttackTime = extraout_r0_00;
        }
      }
    }
  }
  return;
}
