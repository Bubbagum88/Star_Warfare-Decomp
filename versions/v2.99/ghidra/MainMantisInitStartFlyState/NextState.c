// MainMantisInitStartFlyState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MainMantisInitStartFlyState__NextState (MainMantisInitStartFlyState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x278a70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMantisInitStartFlyState::NextState
               (MainMantisInitStartFlyState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  UnityEngine_Transform *method_00;
  Enemy *pEVar4;
  void *pvVar5;
  uint uVar6;
  undefined8 extraout_var;
  undefined1 auVar7 [12];
  undefined4 uVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  UnityEngine_Transform UStack_34;
  
  if (cRam00e72762 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x19f2);
    cRam00e72762 = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00bbf674(deltaTime);
    pEVar4 = (Enemy *)0x0;
    iVar2 = Enemy::get_HP((Enemy *)0x0,(void *)0x0);
    func_0x00bbf674();
    if (iVar2 < 1) goto LAB_00288c68;
    Enemy::GetTransform((Enemy *)0x0,(void *)0x0);
  }
  else {
    iVar2 = Enemy::get_HP(enemy,(void *)0x0);
    if (iVar2 < 1) {
LAB_00288c68:
      (**(code **)((int)enemy->klass + 0x1ac))(enemy,*(undefined4 *)((int)enemy->klass + 0x1b0));
      if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
                    /* WARNING: Could not recover jumptable at 0x00288ccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)enemy->klass + 0x11c))
                (enemy,*(undefined4 *)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14),
                 *(undefined4 *)((int)enemy->klass + 0x120));
      return;
    }
    Enemy::GetTransform(enemy,(void *)0x0);
    pEVar4 = (Enemy *)0x0;
    if ((((uint)*(byte *)(_DAT_00e6506c + 0xac) <= (uint)*(byte *)((int)enemy->klass + 0xac)) &&
        (*(int *)(*(int *)((int)enemy->klass + 0x58) + (uint)*(byte *)(_DAT_00e6506c + 0xac) * 4 +
                 -4) == _DAT_00e6506c)) && (pEVar4 = enemy, enemy != (Enemy *)0x0)) {
      bVar1 = false;
      goto LAB_00288b5c;
    }
  }
  func_0x00bbf674();
  enemy = (Enemy *)0x0;
  bVar1 = true;
LAB_00288b5c:
  (**(code **)((int)((CoopMantis *)enemy)->klass + 0x24c))
            (pEVar4,0,*(undefined4 *)((int)((CoopMantis *)enemy)->klass + 0x250));
  if (!bVar1) {
    if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    auVar7._0_4_ = (**(code **)((int)((CoopMantis *)enemy)->klass + 0xe4))
                             (pEVar4,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x88),8,
                              *(undefined4 *)((int)((CoopMantis *)enemy)->klass + 0xe8));
    auVar7._4_8_ = extraout_var;
    CoopMantis::StartFlyHigh((CoopMantis *)enemy,(void *)0x0);
    bVar1 = Enemy::AnimationPlayed
                      (enemy,*(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x88),auVar7._0_4_
                       ,(void *)0x3f800000);
    if (bVar1) {
      if (((*(byte *)(_DAT_00e6506c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6506c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)((CoopMantis *)enemy)->klass + 0x11c))
                (pEVar4,*(undefined4 *)(*(int *)(_DAT_00e6506c + 0x50) + 8),
                 *(undefined4 *)((int)((CoopMantis *)enemy)->klass + 0x120));
    }
    uVar3 = 0;
    pvVar5 = ((CoopMantis *)enemy)->mTargetPoints;
    uVar6 = ((CoopMantis *)enemy)->mTargetPoint;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674(enemy,0);
      uVar3 = extraout_r1;
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      uVar3 = extraout_r1_00;
    }
    method_00 = ((CoopMantis *)enemy)->enemyTransform;
    pvVar5 = (void *)((int)pvVar5 + uVar6 * 0xc);
    uVar8 = *(undefined4 *)((int)pvVar5 + 0x10);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674(pvVar5,uVar3);
    }
    UnityEngine.Transform::get_position(&UStack_34,method_00);
    pvVar5 = ((CoopMantis *)enemy)->mTargetPoints;
    uVar6 = ((CoopMantis *)enemy)->mTargetPoint;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    uStack_38 = 0;
    uStack_3c = 0;
    uStack_40 = 0;
    func_0x00ae7d38(&uStack_40,uVar8,UStack_34.monitor,
                    *(undefined4 *)((int)pvVar5 + uVar6 * 0xc + 0x18),0);
    (**(code **)((int)((CoopMantis *)enemy)->klass + 0x164))
              (enemy,uStack_40,uStack_3c,uStack_38,
               *(undefined4 *)((int)((CoopMantis *)enemy)->klass + 0x168));
    return;
  }
  return;
}
