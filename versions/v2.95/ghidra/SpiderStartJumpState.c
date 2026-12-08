// SpiderStartJumpState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpiderStartJumpState___ctor (SpiderStartJumpState_o* __this, const MethodInfo* method);
// RVA 0x145cac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderStartJumpState::_ctor(SpiderStartJumpState *__this,void *method)

{
  return;
}



// void SpiderStartJumpState__NextState (SpiderStartJumpState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x145cb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderStartJumpState::NextState
               (SpiderStartJumpState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float extraout_s0;
  float deltaTime_00;
  float extraout_s0_00;
  float fVar7;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d600 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8f1d0(0x27e);
    *(undefined4 *)PTR_DAT_0127dfd0 = uVar4;
    cRam0141d600 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  puVar2 = PTR_DAT_0127dc9c;
  if (iVar5 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,enemy);
    (*(code *)*puStack_1c)(uStack_20);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,enemy);
    (*(code *)*puStack_1c)(uStack_20,uVar4);
  }
  else {
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xa8);
    if ((uVar6 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127dc9c))
    {
      bVar3 = Spider::get_CanJump((Spider *)enemy,(void *)0x0);
      puVar1 = PTR_DAT_0127c980;
      if (bVar3) {
        bVar3 = Spider::Jump((Spider *)enemy,deltaTime_00,player);
        puVar1 = PTR_DAT_0127c980;
        if (bVar3) {
          iVar5 = *(int *)puVar2;
          if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
            if (*(int *)(iVar5 + 0x60) == 0) {
              func_0x00e97f1c();
            }
            iVar5 = *(int *)puVar2;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
          func_0x00e97d5c(&uStack_20,0xd,enemy);
          (*(code *)*puStack_1c)(uStack_20,uVar4);
          Spider::SetJumpIdleTimeNow((Spider *)enemy,(void *)0x0);
          Spider::set_CanJump((Spider *)enemy,false,(void *)0x0);
        }
        else {
          fVar7 = extraout_s0_00;
          if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
            fVar7 = (float)func_0x00e97f1c();
          }
          bVar3 = Enemy::AnimationPlayed
                            (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x78),fVar7
                             ,(void *)0x3f800000);
          iVar5 = *(int *)puVar1;
          if (bVar3) {
            if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x7c);
            func_0x00e97d5c(&uStack_20,6,enemy);
            (*(code *)*puStack_1c)(uStack_20,uVar4,2);
          }
          else {
            if ((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) {
              if (*(int *)(iVar5 + 0x60) == 0) {
                func_0x00e97f1c();
              }
              iVar5 = *(int *)puVar1;
            }
            uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x78);
            func_0x00e97d5c(&uStack_20,6,enemy);
            (*(code *)*puStack_1c)(uStack_20,uVar4,8);
          }
        }
      }
      else {
        if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x78);
        func_0x00e97d5c(&uStack_20,6,enemy);
        fVar7 = (float)(*(code *)*puStack_1c)(uStack_20,uVar4,8);
        bVar3 = Enemy::AnimationPlayed
                          (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x78),fVar7,
                           (void *)0x3f0a3d71);
        if (bVar3) {
          Spider::set_CanJump((Spider *)enemy,true,(void *)0x0);
          EnemyBoss::PlaySoundSingle
                    ((EnemyBoss *)enemy,*(System_String **)PTR_DAT_0127dfd0,(void *)0x0);
        }
      }
    }
  }
  return;
}



// void SpiderStartJumpState__OnHit (SpiderStartJumpState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x145f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderStartJumpState::OnHit(SpiderStartJumpState *__this,Enemy *enemy,void *method)

{
  return;
}



