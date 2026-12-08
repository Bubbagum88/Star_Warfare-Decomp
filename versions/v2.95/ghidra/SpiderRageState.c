// SpiderRageState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpiderRageState___ctor (SpiderRageState_o* __this, const MethodInfo* method);
// RVA 0x145488

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderRageState::_ctor(SpiderRageState *__this,void *method)

{
  return;
}



// void SpiderRageState__NextState (SpiderRageState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x145490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderRageState::NextState
               (SpiderRageState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  float extraout_s0;
  float fVar6;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d5f4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x220);
    *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8f1d0(0x27d);
    *(undefined4 *)PTR_DAT_0127dfcc = uVar3;
    cRam0141d5f4 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,enemy);
    (*(code *)*puStack_1c)(uStack_20);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,enemy);
    (*(code *)*puStack_1c)(uStack_20,uVar3);
  }
  else {
    Enemy::GetTransform(enemy,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc9c + 0xa8);
    if ((uVar5 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127dc9c))
    {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4);
      func_0x00e97d5c(&uStack_20,6,enemy);
      fVar6 = (float)(*(code *)*puStack_1c)(uStack_20,uVar3,8);
      bVar2 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4),fVar6,
                         (void *)0x3e4ccccd);
      fVar6 = extraout_s0_00;
      if (bVar2) {
        EnemyBoss::PlaySoundSingle
                  ((EnemyBoss *)enemy,*(System_String **)PTR_DAT_0127dfcc,(void *)0x0);
        fVar6 = extraout_s0_01;
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        fVar6 = (float)func_0x00e97f1c();
      }
      bVar2 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc4),fVar6,
                         (void *)0x3f800000);
      puVar1 = PTR_DAT_0127cac4;
      if (bVar2) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
        func_0x00e97d5c(&uStack_20,0xd,enemy);
        (*(code *)*puStack_1c)(uStack_20,uVar3);
        Spider::SetIdleTimeNow((Spider *)enemy,(void *)0x0);
      }
    }
  }
  return;
}



// void SpiderRageState__OnHit (SpiderRageState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x14568c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderRageState::OnHit(SpiderRageState *__this,Enemy *enemy,void *method)

{
  return;
}



