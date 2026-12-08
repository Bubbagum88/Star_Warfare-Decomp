// StartRushState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StartRushState___ctor (StartRushState_o* __this, const MethodInfo* method);
// RVA 0x1461c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartRushState::_ctor(StartRushState *__this,void *method)

{
  return;
}



// void StartRushState__NextState (StartRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1461c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartRushState::NextState
               (StartRushState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  void *method_00;
  uint uVar6;
  float extraout_s0;
  float extraout_s0_00;
  float percent;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d60c == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d60c = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar5 < 1) {
    func_0x00e97d5c(&uStack_1c,0x1f,enemy);
    (*(code *)*puStack_18)(uStack_1c);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_1c,0xd,enemy);
    (*(code *)*puStack_18)(uStack_1c,uVar4);
  }
  else {
    Enemy::GetTransform(enemy,(void *)0x0);
    puVar2 = PTR_DAT_0127df60;
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127df60 + 0xa8);
    if ((uVar6 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127df60))
    {
      percent = extraout_s0_00;
      if (*(char *)((int)&enemy[1].spawnCenter.y + 2) != '\0') {
        func_0x00e97d5c(&uStack_1c,0x17,enemy);
        percent = (float)(*(code *)*puStack_18)(uStack_1c);
      }
      puVar1 = PTR_DAT_0127c980;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        percent = (float)func_0x00e97f1c();
      }
      bVar3 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0xd8),percent,
                         (void *)0x3f800000);
      if (bVar3) {
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 4);
        func_0x00e97d5c(&uStack_1c,0xd,enemy);
        (*(code *)*puStack_18)(uStack_1c,uVar4);
        Tank::OnRush((Tank *)enemy,method_00);
      }
    }
  }
  return;
}



// void StartRushState__OnHit (StartRushState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1463d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartRushState::OnHit(StartRushState *__this,Enemy *enemy,void *method)

{
  return;
}



