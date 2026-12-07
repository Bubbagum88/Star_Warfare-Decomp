// SatanMachineMissileBState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SatanMachineMissileBState___ctor (SatanMachineMissileBState_o* __this, const MethodInfo* method);
// RVA 0x1437ec

void SatanMachineMissileBState::_ctor(void)

{
  return;
}



// void SatanMachineMissileBState__NextState (SatanMachineMissileBState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1437f4

void SatanMachineMissileBState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141d5c0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    cRam0141d5c0 = '\x01';
  }
  if (param_2 == (int *)0x0) {
LAB_00147b94:
    func_0x00e899f0();
    return;
  }
  iVar3 = Enemy::get_HP(param_2,0);
  puVar1 = PTR_DAT_0127c980;
  if (iVar3 < 1) {
    func_0x00e97d5c(&uStack_1c,0x1f,param_2);
    (*(code *)*puStack_18)(uStack_1c);
    puVar1 = PTR_DAT_0127cac4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
LAB_00147964:
    func_0x00e97d5c(&uStack_1c,0xd,param_2);
    (*(code *)*puStack_18)(uStack_1c,uVar2);
  }
  else {
    uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127dc60 + 0xa8);
    if (*(byte *)(*param_2 + 0xa8) < uVar4) {
      return;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + uVar4 * 4 + -4) != *(int *)PTR_DAT_0127dc60) {
      return;
    }
    iVar3 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x140);
    func_0x00e97d5c(&uStack_1c,7,param_2);
    (*(code *)*puStack_18)(uStack_1c,uVar2,8,0x3f800000,puStack_18);
    iVar3 = SatanMachine::get_IsDoLaunchMissile(param_2,0);
    if (iVar3 == 0) goto LAB_00147b94;
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((*(char *)(iVar3 + 0x10) == '\0') &&
       (iVar3 = Enemy::AnimationPlayed(param_2,uVar2,0x3e8ccccd,0), iVar3 == 1)) {
      iVar3 = SatanMachine::get_IsDoLaunchMissile(param_2,0);
      if (iVar3 == 0) goto LAB_00147b94;
      if (*(int *)(iVar3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar3 + 0x10) = 1;
    }
    else {
      iVar3 = SatanMachine::get_IsDoLaunchMissile(param_2,0);
      if (iVar3 == 0) goto LAB_00147b94;
      if (*(uint *)(iVar3 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((*(char *)(iVar3 + 0x11) == '\0') &&
         (iVar3 = Enemy::AnimationPlayed(param_2,uVar2,0x3ea66666,0), iVar3 == 1)) {
        iVar3 = SatanMachine::get_IsDoLaunchMissile(param_2,0);
        if (iVar3 == 0) goto LAB_00147b94;
        if (*(uint *)(iVar3 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar3 + 0x11) = 1;
      }
      else {
        iVar3 = SatanMachine::get_IsDoLaunchMissile(param_2,0);
        if (iVar3 == 0) goto LAB_00147b94;
        if (*(uint *)(iVar3 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((*(char *)(iVar3 + 0x12) == '\0') &&
           (iVar3 = Enemy::AnimationPlayed(param_2,uVar2,0x3ecccccd,0), iVar3 == 1)) {
          iVar3 = SatanMachine::get_IsDoLaunchMissile(param_2,0);
          if (iVar3 == 0) goto LAB_00147b94;
          if (*(uint *)(iVar3 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar3 + 0x12) = 1;
        }
        else {
          iVar3 = SatanMachine::get_IsDoLaunchMissile(param_2,0);
          if (iVar3 == 0) goto LAB_00147b94;
          if (*(uint *)(iVar3 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((*(char *)(iVar3 + 0x13) == '\0') &&
             (iVar3 = Enemy::AnimationPlayed(param_2,uVar2,0x3ef33333,0), iVar3 == 1)) {
            iVar3 = SatanMachine::get_IsDoLaunchMissile(param_2,0);
            if (iVar3 == 0) goto LAB_00147b94;
            if (*(uint *)(iVar3 + 0xc) < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined1 *)(iVar3 + 0x13) = 1;
          }
          else {
            iVar3 = SatanMachine::get_IsDoLaunchMissile(param_2,0);
            if (iVar3 == 0) goto LAB_00147b94;
            if (*(uint *)(iVar3 + 0xc) < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((*(char *)(iVar3 + 0x14) == '\0') &&
               (iVar3 = Enemy::AnimationPlayed(param_2,uVar2,0x3f0a3d71,0), iVar3 == 1)) {
              iVar3 = SatanMachine::get_IsDoLaunchMissile(param_2,0);
              if (iVar3 == 0) goto LAB_00147b94;
              if (*(uint *)(iVar3 + 0xc) < 5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar3 + 0x14) = 1;
            }
            else {
              iVar3 = SatanMachine::get_IsDoLaunchMissile(param_2,0);
              if (iVar3 == 0) goto LAB_00147b94;
              if (*(uint *)(iVar3 + 0xc) < 6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((*(char *)(iVar3 + 0x15) != '\0') ||
                 (iVar3 = Enemy::AnimationPlayed(param_2,uVar2,0x3f200000,0), iVar3 != 1)) {
                iVar3 = Enemy::AnimationPlayed(param_2,uVar2,0x3f800000,0);
                if (iVar3 != 1) {
                  return;
                }
                SatanMachine::ResetMissile(param_2,0);
                SatanMachine::SetIdleTimeNow(param_2,0);
                puVar1 = PTR_DAT_0127cac4;
                iVar3 = *(int *)PTR_DAT_0127cac4;
                if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
                  if (*(int *)(iVar3 + 0x60) == 0) {
                    func_0x00e97f1c();
                  }
                  iVar3 = *(int *)puVar1;
                }
                uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 4);
                goto LAB_00147964;
              }
              iVar3 = SatanMachine::get_IsDoLaunchMissile(param_2,0);
              if (iVar3 == 0) goto LAB_00147b94;
              if (*(uint *)(iVar3 + 0xc) < 6) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              *(undefined1 *)(iVar3 + 0x15) = 1;
            }
          }
        }
      }
    }
    SatanMachine::LaunchMissile(param_2,0);
  }
  return;
}



// void SatanMachineMissileBState__OnHit (SatanMachineMissileBState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x143b98

void SatanMachineMissileBState::OnHit(void)

{
  return;
}



