// EarthwormShotState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EarthwormShotState___ctor (EarthwormShotState_o* __this, const MethodInfo* method);
// RVA 0x13d29c

void EarthwormShotState::_ctor(void)

{
  return;
}



// void EarthwormShotState__NextState (EarthwormShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x13d2a4

void EarthwormShotState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d518 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d518 = '\x01';
  }
  if (param_2 == (int *)0x0) {
    func_0x00e899f0();
    return;
  }
  iVar3 = Enemy::get_HP(param_2,0);
  puVar1 = PTR_DAT_0127c980;
  if (iVar3 < 1) {
    func_0x00e97d5c(&uStack_20,0x1f,param_2);
    (*(code *)*puStack_1c)(uStack_20);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
    func_0x00e97d5c(&uStack_20,0xd,param_2);
    (*(code *)*puStack_1c)(uStack_20,uVar2);
  }
  else {
    uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d734 + 0xa8);
    if ((uVar4 <= *(byte *)(*param_2 + 0xa8)) &&
       (*(int *)(*(int *)(*param_2 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d734)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x110);
      func_0x00e97d5c(&uStack_20,6,param_2);
      (*(code *)*puStack_1c)(uStack_20,uVar2,8);
      if ((char)param_2[0x8b] != '\0') {
        func_0x00e97d5c(&uStack_20,0x18,param_2);
        (*(code *)*puStack_1c)(uStack_20);
        if ((char)param_2[0x8b] != '\0') {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = Enemy::AnimationPlayed
                            (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x110),
                             0x3ef5c28f,0);
          if (iVar3 == 1) {
            Earthworm::Shot(param_2,0);
            *(undefined1 *)(param_2 + 0x8b) = 0;
          }
        }
      }
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = Enemy::AnimationPlayed
                        (param_2,*(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x110),0x3f800000
                         ,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar3 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
        func_0x00e97d5c(&uStack_20,0xd,param_2);
        (*(code *)*puStack_1c)(uStack_20,uVar2);
        Earthworm::SetIdleTimeNow(param_2,0);
        *(undefined1 *)(param_2 + 0x8b) = 1;
      }
    }
  }
  return;
}



// void EarthwormShotState__OnHit (EarthwormShotState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x13d4c4

void EarthwormShotState::OnHit(void)

{
  return;
}



