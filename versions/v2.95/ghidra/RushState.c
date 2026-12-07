// RushState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RushState___ctor (RushState_o* __this, const MethodInfo* method);
// RVA 0x142590

void RushState::_ctor(void)

{
  return;
}



// void RushState__NextState (RushState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x142598

uint RushState::NextState(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  code *unaff_r6;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int *piStack_6c;
  uint uStack_68;
  code *pcStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  code *pcStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d5a0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar2;
    cRam0141d5a0 = '\x01';
  }
  uVar4 = 0x141d5a0;
  if (param_2 != (int *)0x0) {
    iVar3 = Enemy::get_HP(param_2,0);
    if (iVar3 < 1) {
      func_0x00e97d5c(&uStack_28,0x1f,param_2);
      (*(code *)*uStack_24)(uStack_28);
      puVar1 = PTR_DAT_0127cac4;
      if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x14);
      goto LAB_0014673a;
    }
    Enemy::GetTransform(param_2,0);
    puVar1 = PTR_DAT_0127c980;
    uVar4 = *(uint *)PTR_DAT_0127df60;
    if ((uint)*(byte *)(*param_2 + 0xa8) < (uint)*(byte *)(uVar4 + 0xa8)) {
      return uVar4;
    }
    if (*(uint *)(*(int *)(*param_2 + 0x58) + (uint)*(byte *)(uVar4 + 0xa8) * 4 + -4) != uVar4) {
      return uVar4;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0xdc);
    func_0x00e97d5c(&uStack_28,6,param_2);
    unaff_r6 = (code *)*uStack_24;
    (*unaff_r6)(uStack_28,uVar2,2);
    uVar4 = Tank::Rush(param_2);
    if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = Lobby::GetInstance(0,0);
    if (iVar3 != 0) {
      uVar5 = Lobby::get_IsMasterPlayer(iVar3,0);
      if (uVar5 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance();
        iVar3 = 0;
        if (iVar6 != 0) {
          iVar3 = *(int *)(iVar6 + 0x20);
        }
        if (iVar6 == 0 || iVar3 == 0) goto LAB_00146884;
        if (*(uint *)(iVar3 + 8) != 0) {
          return *(uint *)(iVar3 + 8);
        }
        if ((uVar4 ^ 1) != 0) {
          return uVar4 ^ 1;
        }
      }
      else if (uVar4 != 1) {
        return uVar5;
      }
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance();
      iVar3 = 0;
      if (iVar6 != 0) {
        iVar3 = *(int *)(iVar6 + 0x20);
      }
      if (iVar6 != 0 && iVar3 != 0) {
        if (*(int *)(iVar3 + 8) == 0) {
LAB_0014685a:
          puVar1 = PTR_DAT_0127cac4;
          if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar2 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 4);
LAB_0014673a:
          func_0x00e97d5c(&uStack_28,0xd,param_2);
          uVar4 = (*(code *)*uStack_24)(uStack_28,uVar2);
          return uVar4;
        }
        unaff_r8 = Enemy::get_EnemyID(param_2,0);
        iVar3 = Enemy::GetTransform(param_2,0);
        if (iVar3 != 0) {
          UnityEngine.Transform::get_position(&uStack_34,iVar3,0);
          UnityEngine.Vector3::get_zero(&uStack_40,0,0);
          uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
          uStack_58 = uStack_30;
          uStack_54 = uStack_2c;
          uStack_50 = uStack_40;
          pcStack_4c = pcStack_3c;
          uStack_48 = uStack_38;
          uStack_44 = 0;
          EnemyStateRequest::_ctor(uVar2,unaff_r8,0,uStack_34);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar6 = GameApp::GetInstance();
          iVar3 = 0;
          if (iVar6 != 0) {
            iVar3 = *(int *)(iVar6 + 0xc);
          }
          uVar4 = uStack_38;
          unaff_r6 = pcStack_3c;
          if (iVar6 != 0 && iVar3 != 0) {
            NetworkManager::SendRequest(iVar3,uVar2,0);
            goto LAB_0014685a;
          }
        }
      }
    }
  }
LAB_00146884:
  iVar3 = func_0x00e899f0();
  uStack_5c = 0x146889;
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_88 = 0;
  uStack_78 = 0;
  iVar6 = *(int *)(iVar3 + 0xc);
  uStack_70 = unaff_r8;
  piStack_6c = param_2;
  uStack_68 = uVar4;
  pcStack_64 = unaff_r6;
  iStack_60 = (int)register0x00000054 + -8;
  UnityEngine.Vector3::op_Multiply
            (*(undefined4 *)(iVar3 + 0x204),&uStack_94,0,*(undefined4 *)(iVar3 + 0x54),
             *(undefined4 *)(iVar3 + 0x58),*(undefined4 *)(iVar3 + 0x5c),
             *(undefined4 *)(iVar3 + 0x204),0);
  uVar2 = UnityEngine.Time::get_deltaTime(0,0);
  UnityEngine.Vector3::op_Multiply(&uStack_a0,0,uStack_94,uStack_90,uStack_8c,uVar2,0);
  if (iVar6 != 0) {
    UnityEngine.Transform::Translate(iVar6,uStack_a0,uStack_9c,uStack_98,0,0);
    if (*(char *)(iVar3 + 0x210) != '\0') goto LAB_00146980;
    if (*(int *)(iVar3 + 0x38) != 0) {
      UnityEngine.Collider::get_bounds(&uStack_b8,*(int *)(iVar3 + 0x38),0);
      uStack_88 = uStack_b8;
      uStack_84 = uStack_b4;
      uStack_80 = uStack_b0;
      uStack_7c = uStack_ac;
      uStack_78 = uStack_a8;
      if ((*(int *)(iVar3 + 0x50) != 0) &&
         (iVar6 = Player::GetCollider(*(int *)(iVar3 + 0x50),0), iVar6 != 0)) {
        UnityEngine.Collider::get_bounds(&uStack_d0,iVar6,0);
        iVar6 = UnityEngine.Bounds::Intersects
                          (&uStack_88,uStack_d0,uStack_cc,uStack_c8,uStack_c4,uStack_c0,uStack_bc,0)
        ;
        if (iVar6 == 1) {
          if (*(int *)(iVar3 + 0x50) == 0) goto LAB_001469d8;
          Player::OnHit(*(int *)(iVar3 + 0x50),*(undefined4 *)(iVar3 + 0xac),0);
          Enemy::CheckKnocked(iVar3,0x3da3d70a,0);
          *(undefined1 *)(iVar3 + 0x210) = 1;
        }
LAB_00146980:
        uVar2 = UnityEngine.Time::get_time(0,0);
        uVar8 = FloatVectorSub(CONCAT44(uVar2,uVar2),
                               CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 0x200)),2,0x20);
        if (((5.0 < (float)uVar8) ||
            (fVar7 = (float)Enemy::get_SqrDistanceFromPlayer(iVar3,0), fVar7 < 1.0)) ||
           (*(char *)(iVar3 + 0x208) != '\0')) {
          uVar4 = 1;
          *(undefined1 *)(iVar3 + 0x210) = 0;
        }
        else {
          uVar4 = 0;
        }
        return uVar4;
      }
    }
  }
LAB_001469d8:
  uVar4 = func_0x00e899f0();
  return uVar4;
}



// void RushState__OnHit (RushState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x1429dc

void RushState::OnHit(void)

{
  return;
}



