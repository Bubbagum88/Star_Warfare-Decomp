// DragonGotHitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void DragonGotHitState___ctor (DragonGotHitState_o* __this, const MethodInfo* method);
// RVA 0x139638

void DragonGotHitState::_ctor(void)

{
  return;
}



// void DragonGotHitState__NextState (DragonGotHitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x139640

void DragonGotHitState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d4a8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d4a8 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(param_2,0);
  puVar2 = PTR_DAT_0127d6f4;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_24,0x1f,param_2);
    (*(code *)*puStack_20)(uStack_24);
    puVar2 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
LAB_0013d770:
    func_0x00e97d5c(&uStack_24,0xd,param_2);
    (*(code *)*puStack_20)(uStack_24,uVar3);
  }
  else {
    uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar8) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar8 * 4 + -4) != *(int *)PTR_DAT_0127d6f4) {
      return;
    }
    func_0x00e97d5c(&uStack_24,0x2d,param_2);
    iVar4 = (*(code *)*puStack_20)(uStack_24);
    puVar1 = PTR_DAT_0127c980;
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar1;
    }
    iVar7 = *(int *)(iVar5 + 0x50);
    if (iVar4 == 1) {
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)(*(int *)puVar1 + 0x50);
      }
      puVar6 = (undefined4 *)(iVar7 + 0xb8);
    }
    else {
      puVar6 = (undefined4 *)(iVar7 + 0x6c);
    }
    uVar3 = *puVar6;
    func_0x00e97d5c(&uStack_24,7,param_2);
    (*(code *)*puStack_20)(uStack_24,uVar3,8,0x3f800000,puStack_20);
    iVar5 = Enemy::AnimationPlayed(param_2,uVar3,0x3f800000,0);
    puVar1 = PTR_DAT_0127cac4;
    if (iVar5 != 1) {
      return;
    }
    if (param_2[0x96] != 1) {
      iVar5 = param_2[0x1c];
      uVar9 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      uVar11 = FixedToFP(CONCAT44(extraout_s3,param_2[0x9a]),0,0,0,0x20);
      uVar10 = FloatVectorMult(uVar9,CONCAT44(extraout_s1,param_2[0x99]),2,0x20);
      uVar9 = FixedToFP(CONCAT44(iVar5 - param_2[0x1b],iVar5 - param_2[0x1b]),0,0,0,0x20);
      uVar10 = FloatVectorMult(uVar10,uVar11,2,0x20);
      if ((float)uVar10 < (float)uVar9) {
        param_2[0x96] = 1;
        if (iVar4 == 1) {
          Dragon::set_NeedLandToRage(param_2,1,0);
          iVar4 = *(int *)puVar2;
          if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
            if (*(int *)(iVar4 + 0x60) == 0) {
              func_0x00e97f1c();
            }
            iVar4 = *(int *)puVar2;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x20);
          func_0x00e97d5c(&uStack_24,0xd,param_2);
          (*(code *)*puStack_20)(uStack_24,uVar3);
          func_0x00e97d5c(&uStack_24,0x33,param_2);
          (*(code *)*puStack_20)(uStack_24,1);
          return;
        }
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x2c);
        goto LAB_0013d770;
      }
    }
    if (iVar4 == 1) {
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 8);
      func_0x00e97d5c(&uStack_24,0xd,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar3);
      Dragon::SetFlyIdleTimeNow(param_2,0);
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
      func_0x00e97d5c(&uStack_24,0xd,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar3);
      Dragon::SetGroundIdleTimeNow(param_2,0);
    }
  }
  return;
}



// void DragonGotHitState__OnHit (DragonGotHitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13990c

void DragonGotHitState::OnHit(void)

{
  return;
}



