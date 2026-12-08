// AssistMantisWatchState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AssistMantisWatchState___ctor (AssistMantisWatchState_o* __this, const MethodInfo* method);
// RVA 0x138090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisWatchState::_ctor(AssistMantisWatchState *__this,void *method)

{
  return;
}



// void AssistMantisWatchState__NextState (AssistMantisWatchState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x138098

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisWatchState::NextState
               (AssistMantisWatchState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r0;
  uint uVar6;
  float extraout_s0;
  float percent;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d47c == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x18c);
    *(undefined4 *)PTR_DAT_0127d674 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d47c = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  puVar2 = PTR_DAT_0127d674;
  puVar1 = PTR_DAT_0127c980;
  if (iVar5 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,enemy);
    (*(code *)*puStack_1c)(uStack_20);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,enemy);
    (*(code *)*puStack_1c)(uStack_20,uVar4);
  }
  else {
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d674 + 0xa8);
    if ((uVar6 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d674))
    {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x100);
      func_0x00e97d5c(&uStack_20,6,enemy);
      percent = (float)(*(code *)*puStack_1c)(uStack_20,uVar4,8);
      bVar3 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x100),percent,
                         (void *)0x3f800000);
      if (bVar3) {
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
        func_0x00e97d5c(&uStack_20,0xd,enemy);
        (*(code *)*puStack_1c)(uStack_20,uVar4);
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        *(undefined4 *)((int)&enemy[1].bombRange + 1) = extraout_r0;
      }
    }
  }
  return;
}



// void AssistMantisWatchState__OnHit (AssistMantisWatchState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x138224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssistMantisWatchState::OnHit(AssistMantisWatchState *__this,Enemy *enemy,void *method)

{
  return;
}



