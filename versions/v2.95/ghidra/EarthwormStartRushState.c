// EarthwormStartRushState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EarthwormStartRushState___ctor (EarthwormStartRushState_o* __this, const MethodInfo* method);
// RVA 0x13d4c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormStartRushState::_ctor(EarthwormStartRushState *__this,void *method)

{
  return;
}



// void EarthwormStartRushState__NextState (EarthwormStartRushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13d4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormStartRushState::NextState
               (EarthwormStartRushState *__this,Enemy *enemy,float deltaTime,Player *player,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float extraout_s0;
  float percent;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d51c == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d51c = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  if (iVar5 < 1) {
    func_0x00e97d5c(&uStack_24,0x1f,enemy);
    (*(code *)*puStack_20)(uStack_24);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_24,0xd,enemy);
    (*(code *)*puStack_20)(uStack_24,uVar4);
  }
  else {
    Enemy::GetTransform(enemy,(void *)0x0);
    puVar2 = PTR_DAT_0127d734;
    puVar1 = PTR_DAT_0127c980;
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
    if ((uVar6 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d734))
    {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x128);
      func_0x00e97d5c(&uStack_24,6,enemy);
      (*(code *)*puStack_20)(uStack_24,uVar4,8);
      func_0x00e97d5c(&uStack_24,0x18,enemy);
      percent = (float)(*(code *)*puStack_20)(uStack_24);
      bVar3 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x128),percent,
                         (void *)0x3f800000);
      if (bVar3) {
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = **(undefined4 **)(*(int *)puVar2 + 0x50);
        func_0x00e97d5c(&uStack_24,0xd,enemy);
        (*(code *)*puStack_20)(uStack_24,uVar4);
        Earthworm::OnRush((Earthworm *)enemy,(void *)0x0);
      }
    }
  }
  return;
}



// void EarthwormStartRushState__OnHit (EarthwormStartRushState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13d67c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormStartRushState::OnHit(EarthwormStartRushState *__this,Enemy *enemy,void *method)

{
  return;
}



