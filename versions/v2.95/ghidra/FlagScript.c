// FlagScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FlagScript___ctor (FlagScript_o* __this, const MethodInfo* method);
// RVA 0x18a988

void FlagScript::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141daf0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar2;
    cRam0141daf0 = '\x01';
  }
  uStack_18 = 0;
  uStack_1c = 0;
  uStack_14 = 0;
  UnityEngine.Vector3::_ctor(&uStack_1c,0,0x42340000,0,0);
  *(undefined4 *)(param_1 + 0x1c) = uStack_14;
  *(ulonglong *)(param_1 + 0x14) = CONCAT44(uStack_18,uStack_1c);
  *(undefined1 *)(param_1 + 0x20) = 1;
  puVar1 = PTR_DAT_0127ccb4;
  *(undefined4 *)(param_1 + 0x28) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f99999a;
  *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  Timer::_ctor(uVar2,0);
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void FlagScript__Start (FlagScript_o* __this, const MethodInfo* method);
// RVA 0x18aa24

/* WARNING: Removing unreachable block (ram,0x001993e2) */
/* WARNING: Removing unreachable block (ram,0x001993f2) */
/* WARNING: Removing unreachable block (ram,0x001993f6) */
/* WARNING: Removing unreachable block (ram,0x001993fa) */
/* WARNING: Removing unreachable block (ram,0x001993fc) */
/* WARNING: Removing unreachable block (ram,0x001993fe) */

float FlagScript::Start(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  iVar3 = *(int *)(param_1 + 0x38);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  iVar7 = *(int *)(iVar3 + 8);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = 0xc61c3c00;
    *(undefined4 *)(iVar7 + 0xc) = 0x40400000;
    *(undefined1 *)(iVar3 + 0xc) = 1;
    return 1.4013e-45;
  }
  iVar3 = func_0x00e899f0();
  iVar3 = *(int *)(iVar3 + 8);
  fVar4 = (float)UnityEngine.Time::get_time(0,0);
  if (iVar3 != 0) {
    *(float *)(iVar3 + 8) = fVar4;
    return fVar4;
  }
  iVar3 = func_0x00e899f0();
  if (*(char *)(iVar3 + 0xc) != '\0') {
    uVar5 = UnityEngine.Time::get_time(0,0);
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 == 0) {
      iVar3 = func_0x00e899f0();
      if (*(int *)(iVar3 + 8) != 0) {
        return *(float *)(*(int *)(iVar3 + 8) + 0xc);
      }
      iVar3 = func_0x00e899f0(0);
      if (*(char *)(iVar3 + 0xc) == '\0') {
        return 0.0;
      }
      uVar6 = UnityEngine.Time::get_time(0,0);
      iVar3 = *(int *)(iVar3 + 8);
      uVar5 = extraout_s0;
      if (iVar3 != 0) {
        in_d16 = CONCAT44(uVar6,uVar6);
        uVar5 = *(undefined4 *)(iVar3 + 8);
      }
      uVar8 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar5),2,0x20);
      if (iVar3 != 0) {
        fVar4 = *(float *)(iVar3 + 0xc);
        if ((float)uVar8 < *(float *)(iVar3 + 0xc)) {
          fVar4 = (float)uVar8;
        }
        return fVar4;
      }
      iVar3 = func_0x00e899f0(uVar6);
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      *(undefined1 *)(iVar3 + 0x11) = 1;
      *(undefined4 *)(iVar3 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(undefined1 *)(iVar3 + 0x19) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar4 = (float)(*pcRam014249f4)(iVar3);
      return fVar4;
    }
    uVar8 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(extraout_s1,*(undefined4 *)(iVar3 + 8)),2,
                           0x20);
    if (*(float *)(iVar3 + 0xc) < (float)uVar8) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



// void FlagScript__Update (FlagScript_o* __this, const MethodInfo* method);
// RVA 0x18aa44

void FlagScript::Update(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 *extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 unaff_d8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 *puStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  
  iVar2 = (int)register0x00000054 + -8;
  if (cRam0141daf4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2c6);
    *(undefined4 *)PTR_DAT_0127e1e0 = uVar4;
    cRam0141daf4 = '\x01';
  }
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3c = 0;
  uStack_2c = 0;
  uVar8 = *(undefined4 *)(param_1 + 0x24);
  uVar4 = UnityEngine.Time::get_deltaTime(0,0);
  uVar7 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar8),CONCAT44(uVar4,uVar4),2)
  ;
  bVar1 = fRam0018ecac <= (float)uVar7;
  *(float *)(param_1 + 0x24) = (float)uVar7;
  if (bVar1) {
    puVar5 = (undefined4 *)UnityEngine.Component::get_transform(param_1,0);
    uStack_84 = *(undefined4 *)(param_1 + 0x24);
    uStack_88 = *(undefined4 *)(param_1 + 0x1c);
    puStack_80 = (undefined4 *)0x0;
    UnityEngine.Vector3::op_Multiply
              (uStack_84,&uStack_48,0,*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18));
    if (puVar5 != (undefined4 *)0x0) {
      uStack_88 = 0;
      UnityEngine.Transform::Rotate(puVar5,uStack_48,uStack_44,uStack_40);
      *(undefined4 *)(param_1 + 0x24) = 0;
      puVar3 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar6 = GameApp::GetInstance(0,0);
      if ((iVar6 != 0) && (iVar6 = GameApp::GetGameMode(iVar6,0), iVar6 != 0)) {
        iVar6 = GameMode::IsCatchTheFlagMode(iVar6,0);
        if (iVar6 != 1) {
          return;
        }
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar6 = GameApp::GetInstance(0,0);
        if (((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) &&
           (iVar6 = GameWorld::GetPlayer(iVar6,0), iVar6 != 0)) {
          iVar6 = Player::InPlayingState(iVar6,0);
          if (iVar6 != 1) {
            return;
          }
          iVar6 = UnityEngine.Component::get_collider(param_1,0);
          if (iVar6 != 0) {
            UnityEngine.Collider::get_bounds(&uStack_60,iVar6,0);
            uStack_3c = uStack_60;
            uStack_38 = uStack_5c;
            uStack_34 = uStack_58;
            uStack_30 = uStack_54;
            uStack_2c = uStack_50;
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar6 = GameApp::GetInstance(0,0);
            puVar5 = &uStack_60;
            if (((iVar6 != 0) && (iVar6 = GameApp::GetGameWorld(iVar6,0), iVar6 != 0)) &&
               ((iVar6 = GameWorld::GetPlayer(iVar6,0), iVar6 != 0 &&
                (iVar6 = Player::GetCollider(iVar6,0), iVar6 != 0)))) {
              UnityEngine.Collider::get_bounds(&uStack_78,iVar6,0);
              uStack_88 = uStack_6c;
              uStack_84 = uStack_68;
              puStack_80 = puStack_64;
              uStack_7c = 0;
              iVar6 = UnityEngine.Bounds::Intersects(&uStack_3c,uStack_78,uStack_74,uStack_70);
              if (iVar6 != 1) {
                return;
              }
              puVar5 = puStack_64;
              if (*(int *)(param_1 + 0x38) != 0) {
                iVar6 = Timer::Ready(*(int *)(param_1 + 0x38),0);
                if (iVar6 != 1) {
                  return;
                }
                puVar5 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1e0);
                CatchTheFlagRequest::_ctor(puVar5,0);
                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar6 = GameApp::GetInstance(0,0);
                if ((iVar6 != 0) && (iVar6 = GameApp::GetNetworkManager(iVar6,0), iVar6 != 0)) {
                  NetworkManager::SendRequest(iVar6,puVar5,0);
                  if (*(int *)(param_1 + 0x38) != 0) {
                    Timer::Do(*(int *)(param_1 + 0x38),0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar7 = func_0x00e899f0();
    iVar6 = (int)uVar7;
    *extraout_r2 = uVar7;
    *(undefined8 **)(extraout_r2 + 1) = extraout_r2;
    *(undefined4 *)((int)extraout_r2 + 0xc) = extraout_r3;
    *(int *)(extraout_r2 + 2) = iVar2;
    iStack_98 = param_1 + -0xf5;
    uStack_8c = 0x18ecab;
    puStack_94 = puVar5;
    iStack_90 = iVar2;
    if (cRam0141daf8 == '\0') {
      uVar4 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar4;
      cRam0141daf8 = '\x01';
    }
    uStack_a0 = 0;
    uStack_a4 = 0;
    uStack_9c = 0;
    UnityEngine.Vector3::_ctor(&uStack_a4,0,0x42340000,0,0);
    *(undefined4 *)(iVar6 + 0x20) = uStack_9c;
    *(ulonglong *)(iVar6 + 0x18) = CONCAT44(uStack_a0,uStack_a4);
    *(undefined1 *)(iVar6 + 0x24) = 1;
    puVar3 = PTR_DAT_0127ccb4;
    *(undefined4 *)(iVar6 + 0x2c) = 0x3e4ccccd;
    *(undefined4 *)(iVar6 + 0x30) = 0x3f99999a;
    *(undefined4 *)(iVar6 + 0x34) = 0x3f800000;
    uVar4 = func_0x00e919f4(*(undefined4 *)puVar3);
    Timer::_ctor(uVar4,0);
    *(undefined4 *)(iVar6 + 0x40) = uVar4;
    UnityEngine.MonoBehaviour::_ctor(iVar6,0);
    return;
  }
  return;
}



