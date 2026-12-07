// EarthwormGotHitState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EarthwormGotHitState___ctor (EarthwormGotHitState_o* __this, const MethodInfo* method);
// RVA 0x13c770

void EarthwormGotHitState::_ctor(void)

{
  return;
}



// void EarthwormGotHitState__NextState (EarthwormGotHitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13c778

void EarthwormGotHitState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s3;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d500 == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d500 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(param_2,0);
  puVar2 = PTR_DAT_0127d734;
  puVar1 = PTR_DAT_0127c980;
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,param_2);
    (*(code *)*puStack_1c)(uStack_20);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,param_2);
    (*(code *)*puStack_1c)(uStack_20,uVar3);
  }
  else {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
    if ((uVar5 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127d734)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c);
      func_0x00e97d5c(&uStack_20,7,param_2);
      (*(code *)*puStack_1c)(uStack_20,uVar3,8,0x3f800000,puStack_1c);
      iVar4 = Enemy::AnimationPlayed
                        (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x6c),0x3f800000,
                         0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar4 == 1) {
        if (param_2[0x96] != 1) {
          iVar4 = param_2[0x1c];
          uVar6 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
          uVar8 = FixedToFP(CONCAT44(extraout_s3,param_2[0x9a]),0,0,0,0x20);
          uVar7 = FloatVectorMult(uVar6,CONCAT44(extraout_s1,param_2[0x99]),2,0x20);
          uVar6 = FixedToFP(CONCAT44(iVar4 - param_2[0x1b],iVar4 - param_2[0x1b]),0,0,0,0x20);
          uVar7 = FloatVectorMult(uVar7,uVar8,2,0x20);
          if ((float)uVar7 < (float)uVar6) {
            param_2[0x96] = 1;
            iVar4 = *(int *)puVar2;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x10);
            func_0x00e97d5c(&uStack_20,0xd,param_2);
            (*(code *)*puStack_1c)(uStack_20,uVar3);
            Earthworm::StartRage(param_2,0);
            return;
          }
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
        func_0x00e97d5c(&uStack_20,0xd,param_2);
        (*(code *)*puStack_1c)(uStack_20,uVar3);
        Earthworm::SetIdleTimeNow(param_2,0);
      }
    }
  }
  return;
}



// void EarthwormGotHitState__OnHit (EarthwormGotHitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13c990

void EarthwormGotHitState::OnHit(void)

{
  return;
}



