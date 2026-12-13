// MantisGotHitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MantisGotHitState__NextState (MantisGotHitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x295748

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisGotHitState::NextState
               (MantisGotHitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int extraout_r0;
  int extraout_r0_00;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  System_String *name;
  float percent;
  
  if (cRam00e727bb == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1a4f);
    cRam00e727bb = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    iVar2 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (0 < iVar2) {
      return;
    }
  }
  else {
    iVar2 = Enemy::get_HP(enemy,(void *)0x0);
    if (0 < iVar2) {
      Enemy::GetTransform(enemy,(void *)0x0);
      pvVar3 = enemy->klass;
      if (((uint)*(byte *)((int)pvVar3 + 0xac) < (uint)*(byte *)(_DAT_00e65068 + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar3 + 0x58) + (uint)*(byte *)(_DAT_00e65068 + 0xac) * 4 + -4) !=
          _DAT_00e65068)) {
        return;
      }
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
      if (!bVar1) {
        return;
      }
      bVar1 = EnemyBoss::NeedRage((EnemyBoss *)enemy,(void *)0x0);
      if (!bVar1) {
        if (iVar2 == 1) {
          if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          (**(code **)((int)enemy->klass + 0x11c))
                    (enemy,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 4),
                     *(undefined4 *)((int)enemy->klass + 0x120));
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          enemy[1].score = extraout_r0;
          return;
        }
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)enemy->klass + 0x11c))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 4),
                   *(undefined4 *)((int)enemy->klass + 0x120));
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        enemy[1].lootCash = extraout_r0_00;
        return;
      }
      if (iVar2 == 1) {
        *(undefined1 *)&enemy[1].idleStartTime = 1;
        if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        (**(code **)((int)enemy->klass + 0x11c))
                  (enemy,*(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x28),
                   *(undefined4 *)((int)enemy->klass + 0x120));
        uVar6 = 1;
        UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x24c);
        uVar7 = *(undefined4 *)((int)enemy->klass + 0x250);
      }
      else {
        if (((*(byte *)(_DAT_00e65068 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65068 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
        uVar7 = *(undefined4 *)((int)enemy->klass + 0x120);
        uVar6 = *(undefined4 *)(*(int *)(_DAT_00e65068 + 0x50) + 0x38);
      }
      goto LAB_002a5900;
    }
  }
  (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UNRECOVERED_JUMPTABLE = *(code **)((int)enemy->klass + 0x11c);
  uVar7 = *(undefined4 *)((int)enemy->klass + 0x120);
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14);
LAB_002a5900:
                    /* WARNING: Could not recover jumptable at 0x002a5908. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(enemy,uVar6,uVar7);
  return;
}
