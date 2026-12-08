// DragonGotHitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DragonGotHitState___ctor (DragonGotHitState_o* __this, const MethodInfo* method);
// RVA 0x139638

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonGotHitState::_ctor(DragonGotHitState *__this,void *method)

{
  return;
}



// void DragonGotHitState__NextState (DragonGotHitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x139640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonGotHitState::NextState
               (DragonGotHitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  System_String *name;
  float extraout_s0;
  float percent;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d4a8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    cRam0141d4a8 = '\x01';
    deltaTime = extraout_s0;
  }
  if (enemy == (Enemy *)0x0) {
    func_0x00e899f0(deltaTime);
    return;
  }
  iVar5 = Enemy::get_HP(enemy,(void *)0x0);
  puVar2 = PTR_DAT_0127d6f4;
  if (iVar5 < 1) {
    func_0x00e97d5c(&uStack_24,0x1f,enemy);
    (*(code *)*puStack_20)(uStack_24);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
LAB_0013d770:
    func_0x00e97d5c(&uStack_24,0xd,enemy);
    (*(code *)*puStack_20)(uStack_24,uVar4);
  }
  else {
    uVar9 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if (*(byte *)((int)enemy->klass + 0xa8) < uVar9) {
      return;
    }
    if (*(int *)(*(int *)((int)enemy->klass + 0x58) + uVar9 * 4 + -4) != *(int *)PTR_DAT_0127d6f4) {
      return;
    }
    func_0x00e97d5c(&uStack_24,0x2d,enemy);
    iVar5 = (*(code *)*puStack_20)(uStack_24);
    puVar1 = PTR_DAT_0127c980;
    iVar6 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    iVar8 = *(int *)(iVar6 + 0x50);
    if (iVar5 == 1) {
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)(*(int *)puVar1 + 0x50);
      }
      puVar7 = (undefined4 *)(iVar8 + 0xb8);
    }
    else {
      puVar7 = (undefined4 *)(iVar8 + 0x6c);
    }
    name = (System_String *)*puVar7;
    func_0x00e97d5c(&uStack_24,7,enemy);
    percent = (float)(*(code *)*puStack_20)(uStack_24,name,8,0x3f800000,puStack_20);
    bVar3 = Enemy::AnimationPlayed(enemy,name,percent,(void *)0x3f800000);
    puVar1 = PTR_DAT_0127cac4;
    if (!bVar3) {
      return;
    }
    if (*(int *)((int)&enemy[1].hp + 1) != 1) {
      iVar6 = enemy->maxHp;
      uVar10 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar12 = FixedToFP(CONCAT44(extraout_s3,*(undefined4 *)((int)&enemy[1].deadTime + 1)),0,0,0,
                         0x20);
      iVar6 = iVar6 - enemy->hp;
      uVar11 = FloatVectorMult(uVar10,CONCAT44(extraout_s1,*(undefined4 *)&enemy[1].field_0x79),2,
                               0x20);
      uVar10 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar11 = FloatVectorMult(uVar11,uVar12,2,0x20);
      if ((float)uVar11 < (float)uVar10) {
        *(undefined4 *)((int)&enemy[1].hp + 1) = 1;
        if (iVar5 == 1) {
          Dragon::set_NeedLandToRage((Dragon *)enemy,true,(void *)0x0);
          iVar5 = *(int *)puVar2;
          if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
            if (*(int *)(iVar5 + 0x60) == 0) {
              func_0x00e97f1c();
            }
            iVar5 = *(int *)puVar2;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x20);
          func_0x00e97d5c(&uStack_24,0xd,enemy);
          (*(code *)*puStack_20)(uStack_24,uVar4);
          func_0x00e97d5c(&uStack_24,0x33,enemy);
          (*(code *)*puStack_20)(uStack_24,1);
          return;
        }
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x2c);
        goto LAB_0013d770;
      }
    }
    if (iVar5 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
      func_0x00e97d5c(&uStack_24,0xd,enemy);
      (*(code *)*puStack_20)(uStack_24,uVar4);
      Dragon::SetFlyIdleTimeNow((Dragon *)enemy,(void *)0x0);
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
      func_0x00e97d5c(&uStack_24,0xd,enemy);
      (*(code *)*puStack_20)(uStack_24,uVar4);
      Dragon::SetGroundIdleTimeNow((Dragon *)enemy,(void *)0x0);
    }
  }
  return;
}



// void DragonGotHitState__OnHit (DragonGotHitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13990c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonGotHitState::OnHit(DragonGotHitState *__this,Enemy *enemy,void *method)

{
  return;
}



