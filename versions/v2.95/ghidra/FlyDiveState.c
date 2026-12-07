// FlyDiveState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FlyDiveState___ctor (FlyDiveState_o* __this, const MethodInfo* method);
// RVA 0x13a020

void FlyDiveState::_ctor(void)

{
  return;
}



// void FlyDiveState__NextState (FlyDiveState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13a028

void FlyDiveState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iStack_60;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141d4bc == '\0') {
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    cRam0141d4bc = '\x01';
  }
  uStack_30 = 0;
  uStack_28 = 0;
  if (param_2 == (int *)0x0) {
LAB_0013e224:
    func_0x00e899f0();
    return;
  }
  iVar4 = Enemy::get_HP(param_2,0);
  if (iVar4 < 1) {
    func_0x00e97d5c(&uStack_24,0x1f,param_2);
    (*(code *)*puStack_20)(uStack_24);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_24,0xd,param_2);
    (*(code *)*puStack_20)(uStack_24,uVar3);
  }
  else {
    iVar4 = Enemy::GetTransform(param_2,0);
    puVar2 = PTR_DAT_0127d6f4;
    puVar1 = PTR_DAT_0127c980;
    uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d6f4 + 0xa8);
    if ((uVar6 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d6f4)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x94);
      func_0x00e97d5c(&uStack_24,6,param_2);
      (*(code *)*puStack_20)(uStack_24,uVar3,2);
      Dragon::Dive(param_2,0);
      Dragon::CheckRushHit(param_2,0);
      func_0x00e97d5c(&uStack_24,0x2c,param_2);
      iVar5 = (*(code *)*puStack_20)(uStack_24);
      if (iVar5 == 1) {
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_24,0xd,param_2);
        (*(code *)*puStack_20)(uStack_24,uVar3);
        Dragon::get_RushTargetPos(&uStack_3c,param_2,0);
        if (iVar4 == 0) goto LAB_0013e224;
        UnityEngine.Transform::get_position(&uStack_48,iVar4,0);
        UnityEngine.Vector3::op_Subtraction
                  (&uStack_54,0,uStack_3c,uStack_38,uStack_34,uStack_48,uStack_44,uStack_40,0);
        uStack_28 = uStack_4c;
        uStack_30 = uStack_54;
        UnityEngine.Vector3::get_normalized(&iStack_60,&uStack_30,0);
        param_2[0x15] = iStack_60;
        *(undefined8 *)(param_2 + 0x16) = uStack_5c;
      }
    }
  }
  return;
}



// void FlyDiveState__OnHit (FlyDiveState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13a228

void FlyDiveState::OnHit(void)

{
  return;
}



