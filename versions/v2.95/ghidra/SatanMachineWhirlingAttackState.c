// SatanMachineWhirlingAttackState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SatanMachineWhirlingAttackState___ctor (SatanMachineWhirlingAttackState_o* __this, const MethodInfo* method);
// RVA 0x1441d8

void SatanMachineWhirlingAttackState::_ctor(void)

{
  return;
}



// void SatanMachineWhirlingAttackState__NextState (SatanMachineWhirlingAttackState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x1441e0

int SatanMachineWhirlingAttackState::NextState(int param_1,int *param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int extraout_r2;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d5d4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x209);
    *(undefined4 *)PTR_DAT_0127dc60 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8f1d0(0x27b);
    *(undefined4 *)PTR_DAT_0127dfc4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x27c);
    *(undefined4 *)PTR_DAT_0127dfc8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x24f);
    *(undefined4 *)PTR_DAT_0127dd40 = uVar2;
    cRam0141d5d4 = '\x01';
  }
  if (param_2 == (int *)0x0) {
LAB_00148684:
    func_0x00e899f0();
  }
  else {
    iVar3 = Enemy::get_HP(param_2,0);
    if (iVar3 < 1) {
      func_0x00e97d5c(&uStack_28,0x1f,param_2);
      (*(code *)*puStack_24)(uStack_28);
      puVar1 = PTR_DAT_0127cac4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
      func_0x00e97d5c(&uStack_28,0xd,param_2);
      iVar3 = (*(code *)*puStack_24)(uStack_28,uVar2);
      return iVar3;
    }
    iVar3 = *(int *)PTR_DAT_0127dc60;
    if ((uint)*(byte *)(*param_2 + 0xa8) < (uint)*(byte *)(iVar3 + 0xa8)) {
      return iVar3;
    }
    if (*(int *)(*(int *)(*param_2 + 0x58) + (uint)*(byte *)(iVar3 + 0xa8) * 4 + -4) != iVar3) {
      return iVar3;
    }
    iVar3 = SatanMachine::get_IsDoWhirlingAttackBegin(param_2,0);
    puVar1 = PTR_DAT_0127c980;
    if (iVar3 != 0) {
      iVar3 = SatanMachine::get_IsDoWhirlingAttackProcess(param_2,0);
      puVar1 = PTR_DAT_0127c980;
      if (iVar3 != 0) {
        iVar3 = SatanMachine::get_IsDoWhirlingAttackEnd(param_2,0);
        puVar1 = PTR_DAT_0127c980;
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar3 = *(int *)PTR_DAT_0127c980;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x158);
        func_0x00e97d5c(&uStack_28,7,param_2);
        (*(code *)*puStack_24)(uStack_28,uVar2,8,0x3f800000,puStack_24);
        iVar3 = Enemy::AnimationPlayed(param_2,uVar2,0x3f800000,0);
        if (iVar3 != 1) {
          return iVar3;
        }
        SatanMachine::set_IsDoWhirlingAttackEnd(param_2,1,0);
        iVar3 = SatanMachine::IsRageEnd(param_2,0);
        if (iVar3 == 1) {
          iVar3 = SatanMachine::ReadyToEndRage(param_2,0);
          return iVar3;
        }
        iVar3 = SatanMachine::ReadyToThrowBall(param_2,0);
        return iVar3;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x154);
      func_0x00e97d5c(&uStack_28,7,param_2);
      (*(code *)*puStack_24)(uStack_28,uVar2,2,0x3f800000,puStack_24);
      uVar2 = UnityEngine.Time::get_time(0,0);
      uVar7 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                             CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 8)),2,0x20);
      if (10.0 < (float)uVar7) {
        SatanMachine::set_IsDoWhirlingAttackProcess(param_2,1,0);
        iVar3 = UnityEngine.Object::Destroy(0,*(undefined4 *)(param_1 + 0xc),0);
        *(undefined4 *)(param_1 + 0xc) = 0;
        return iVar3;
      }
      func_0x00e97d5c(&uStack_28,0x22,param_2);
      (*(code *)*puStack_24)(uStack_28,param_3);
      iVar3 = SatanMachine::CheckWhirlingAttackHit(param_2,0);
      if (iVar3 == 1) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = GameApp::GetInstance();
        if (iVar3 != 0) {
          iVar6 = *(int *)(iVar3 + 8);
          iVar3 = extraout_r2;
          if (iVar6 != 0) {
            iVar3 = *(int *)(iVar6 + 0xc);
          }
          if (iVar6 != 0 && iVar3 != 0) {
            func_0x00e97d5c(&uStack_28,0x14);
            iVar3 = (*(code *)*puStack_24)(uStack_28);
            if (iVar3 == 0) {
              SatanMachine::set_IsDoWhirlingAttackProcess(param_2,1,0);
              UnityEngine.Object::Destroy(0,*(undefined4 *)(param_1 + 0xc),0);
              *(undefined4 *)(param_1 + 0xc) = 0;
            }
            goto LAB_0014863e;
          }
        }
      }
      else {
LAB_0014863e:
        iVar3 = AudioManager::GetInstance(0,0);
        if (iVar3 != 0) {
          iVar3 = AudioManager::IsPlaying(iVar3,*(undefined4 *)PTR_DAT_0127dfc8,0);
          if (iVar3 == 0) {
            iVar3 = EnemyBoss::PlaySound(param_2,*(undefined4 *)PTR_DAT_0127dd40,0);
          }
          return iVar3;
        }
      }
      goto LAB_00148684;
    }
    iVar3 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x150);
    func_0x00e97d5c(&uStack_28,7,param_2);
    (*(code *)*puStack_24)(uStack_28,uVar2,8,0x3f800000,puStack_24);
    iVar3 = Enemy::AnimationPlayed(param_2,uVar2,0x3f800000,0);
    if (iVar3 != 1) {
      return iVar3;
    }
    SatanMachine::set_IsDoWhirlingAttackBegin(param_2,1,0);
    uVar2 = UnityEngine.Time::get_time(0,0);
    *(undefined4 *)(param_1 + 8) = uVar2;
    piVar4 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127dfc4,0);
    piVar5 = (int *)0x0;
    if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
      piVar5 = piVar4;
    }
    if (((param_2[0xc1] == 0) ||
        (iVar3 = UnityEngine.Component::get_gameObject(param_2[0xc1],0), iVar3 == 0)) ||
       (iVar3 = UnityEngine.GameObject::get_transform(iVar3,0), iVar3 == 0)) goto LAB_00148684;
    UnityEngine.Transform::get_position(&uStack_34,iVar3,0);
    UnityEngine.Quaternion::get_identity(&uStack_44,0,0);
    piVar5 = (int *)UnityEngine.Object::Instantiate
                              (0,piVar5,uStack_34,uStack_30,uStack_2c,uStack_44,uStack_40,uStack_3c,
                               uStack_38,0);
    if ((piVar5 != (int *)0x0) && (*piVar5 == *(int *)PTR_DAT_0127c750)) {
      *(int **)(param_1 + 0xc) = piVar5;
      if (piVar5 == (int *)0x0) goto LAB_0014868e;
      iVar3 = UnityEngine.GameObject::get_transform(piVar5,0);
      if (((param_2[0xc1] != 0) &&
          (iVar6 = UnityEngine.Component::get_gameObject(param_2[0xc1],0), iVar6 != 0)) &&
         (uVar2 = UnityEngine.GameObject::get_transform(iVar6,0), iVar3 != 0)) {
        iVar3 = UnityEngine.Transform::set_parent(iVar3,uVar2,0);
        return iVar3;
      }
      goto LAB_00148684;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
LAB_0014868e:
  iVar3 = func_0x00e899f0();
  return *(int *)(iVar3 + 8);
}



