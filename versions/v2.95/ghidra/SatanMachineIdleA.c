// SatanMachineIdleA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SatanMachineIdleA___ctor (SatanMachineIdleA_o* __this, const MethodInfo* method);
// RVA 0x142c94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineIdleA::_ctor(SatanMachineIdleA *__this,void *method)

{
  return;
}



// void SatanMachineIdleA__NextState (SatanMachineIdleA_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x142c9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineIdleA::NextState
               (SatanMachineIdleA *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  AudioManager *__this_00;
  uint uVar5;
  System_String *name;
  float percent;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141d5ac == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8f1d0(0x278);
    *(undefined4 *)PTR_DAT_0127dfb8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x279);
    *(undefined4 *)PTR_DAT_0127dfbc = uVar3;
    cRam0141d5ac = '\x01';
  }
  if (enemy == (Enemy *)0x0) {
EnemyState__ctor:
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(enemy,(void *)0x0);
  puVar1 = PTR_DAT_0127c980;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_18,0x1f,enemy);
    (*(code *)*puStack_14)(uStack_18);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_18,0xd,enemy);
    (*(code *)*puStack_14)(uStack_18,uVar3);
  }
  else {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if ((*(byte *)((int)enemy->klass + 0xa8) < uVar5) ||
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar5 * 4 + -4) != *(int *)PTR_DAT_0127dc60))
    {
      enemy = (Enemy *)0x0;
    }
    else {
      iVar4 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      name = *(System_String **)(*(int *)(iVar4 + 0x50) + 0x168);
      func_0x00e97d5c(&uStack_18,7,enemy);
      percent = (float)(*(code *)*puStack_14)(uStack_18,name,8,0x3f800000,puStack_14);
      bVar2 = Enemy::AnimationPlayed(enemy,name,percent,(void *)0x3f800000);
      if (bVar2) {
        SatanMachine::SetIdleTimeNow((SatanMachine *)enemy,(void *)0x0);
        puVar1 = PTR_DAT_0127cac4;
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
        func_0x00e97d5c(&uStack_18,0xd,enemy);
        (*(code *)*puStack_14)(uStack_18,uVar3);
      }
    }
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (AudioManager *)0x0) goto EnemyState__ctor;
    bVar2 = AudioManager::IsPlaying(__this_00,*(System_String **)PTR_DAT_0127dfb8,(void *)0x0);
    if (!bVar2) {
      if ((EnemyBoss *)enemy == (EnemyBoss *)0x0) goto EnemyState__ctor;
      EnemyBoss::PlaySound((EnemyBoss *)enemy,*(System_String **)PTR_DAT_0127dfbc,(void *)0x0);
    }
  }
  return;
}



