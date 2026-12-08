// EarthwormGotHitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EarthwormGotHitState___ctor (EarthwormGotHitState_o* __this, const MethodInfo* method);
// RVA 0x13c770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormGotHitState::_ctor(EarthwormGotHitState *__this,void *method)

{
  return;
}



// void EarthwormGotHitState__NextState (EarthwormGotHitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13c778

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormGotHitState::NextState
               (EarthwormGotHitState *__this,Enemy *enemy,float deltaTime,Player *player,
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
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d500 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d500 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  puVar2 = PTR_DAT_0127d734;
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
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
    if ((uVar6 <= *(byte *)((int)enemy->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d734))
    {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c);
      func_0x00e97d5c(&uStack_20,7,enemy);
      percent = (float)(*(code *)*puStack_1c)(uStack_20,uVar4,8,0x3f800000,puStack_1c);
      bVar3 = Enemy::AnimationPlayed
                        (enemy,*(System_String **)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c),percent,
                         (void *)0x3f800000);
      puVar1 = PTR_DAT_0127cac4;
      if (bVar3) {
        if (*(int *)((int)&enemy[1].hp + 1) != 1) {
          iVar5 = enemy->maxHp;
          uVar7 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
          uVar9 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)((int)&enemy[1].deadTime + 1)),0,0,0
                            ,0x20);
          iVar5 = iVar5 - enemy->hp;
          uVar8 = FloatVectorMult(uVar7,CONCAT44(extraout_s1,*(undefined4 *)&enemy[1].field_0x79),2,
                                  0x20);
          uVar7 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
          uVar8 = FloatVectorMult(uVar8,uVar9,2,0x20);
          if ((float)uVar8 < (float)uVar7) {
            *(undefined4 *)((int)&enemy[1].hp + 1) = 1;
            iVar5 = *(int *)puVar2;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x10);
            func_0x00e97d5c(&uStack_20,0xd,enemy);
            (*(code *)*puStack_1c)(uStack_20,uVar4);
            Earthworm::StartRage((Earthworm *)enemy,(void *)0x0);
            return;
          }
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
        func_0x00e97d5c(&uStack_20,0xd,enemy);
        (*(code *)*puStack_1c)(uStack_20,uVar4);
        Earthworm::SetIdleTimeNow((Earthworm *)enemy,(void *)0x0);
      }
    }
  }
  return;
}



// void EarthwormGotHitState__OnHit (EarthwormGotHitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13c990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormGotHitState::OnHit(EarthwormGotHitState *__this,Enemy *enemy,void *method)

{
  return;
}



