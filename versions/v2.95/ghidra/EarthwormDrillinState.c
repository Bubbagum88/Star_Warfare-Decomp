// EarthwormDrillinState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EarthwormDrillinState___ctor (EarthwormDrillinState_o* __this, const MethodInfo* method);
// RVA 0x13c4d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormDrillinState::_ctor(EarthwormDrillinState *__this,void *method)

{
  return;
}



// void EarthwormDrillinState__NextState (EarthwormDrillinState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13c4dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormDrillinState::NextState
               (EarthwormDrillinState *__this,Enemy *enemy,float deltaTime,Player *player,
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
  
  if (cRam0141d4f8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d4f8 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  Enemy::GetTransform(enemy,(void *)0x0);
  puVar2 = PTR_DAT_0127d734;
  puVar1 = PTR_DAT_0127c980;
  uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
  if ((uVar6 <= *(byte *)((int)enemy->klass + 0xa8)) &&
     (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d734)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x130);
    func_0x00e97d5c(&uStack_24,7,enemy);
    (*(code *)*puStack_20)(uStack_24,uVar4,8,0x3f99999a,puStack_20);
    Earthworm::Drillin((Earthworm *)enemy,(void *)0x0);
    bVar3 = Enemy::AnimationPlayed
                      (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x130),percent,
                       (void *)0x3f800000);
    if (bVar3) {
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x28);
      func_0x00e97d5c(&uStack_24,0xd,enemy);
      (*(code *)*puStack_20)(uStack_24,uVar4);
      Earthworm::SetDrillIdleTimeNow((Earthworm *)enemy,(void *)0x0);
    }
  }
  return;
}



// void EarthwormDrillinState__OnHit (EarthwormDrillinState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13c610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormDrillinState::OnHit(EarthwormDrillinState *__this,Enemy *enemy,void *method)

{
  return;
}



