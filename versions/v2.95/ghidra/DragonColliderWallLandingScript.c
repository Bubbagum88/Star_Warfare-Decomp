// DragonColliderWallLandingScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void DragonColliderWallLandingScript___ctor (DragonColliderWallLandingScript_o* __this, const MethodInfo* method);
// RVA 0x110d3c

void DragonColliderWallLandingScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void DragonColliderWallLandingScript__Start (DragonColliderWallLandingScript_o* __this, const MethodInfo* method);
// RVA 0x110d44

void DragonColliderWallLandingScript::Start(void)

{
  return;
}



// void DragonColliderWallLandingScript__Update (DragonColliderWallLandingScript_o* __this, const MethodInfo* method);
// RVA 0x110d48

void DragonColliderWallLandingScript::Update(void)

{
  return;
}



// void DragonColliderWallLandingScript__OnTriggerEnter (DragonColliderWallLandingScript_o* __this, const MethodInfo* method);
// RVA 0x110d4c

void DragonColliderWallLandingScript::OnTriggerEnter(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d058 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar3;
    cRam0141d058 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = Lobby::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar4 = Lobby::get_IsMasterPlayer(iVar4,0);
    if (iVar4 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0)) goto LAB_00115050;
      iVar4 = GameMode::IsSingle(iVar4,0);
      if (iVar4 != 1) {
        return;
      }
    }
    iVar4 = UnityEngine.Component::get_transform(param_1,0);
    if ((iVar4 != 0) && (iVar4 = UnityEngine.Transform::get_parent(iVar4,0), iVar4 != 0)) {
      uVar3 = UnityEngine.Object::get_name(iVar4,0);
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = GameApp::GetGameWorld(iVar4,0), iVar4 != 0)) {
        piVar5 = (int *)GameWorld::GetEnemyByID(iVar4,uVar3,0);
        puVar2 = PTR_DAT_0127d6f4;
        if (piVar5 != (int *)0x0) {
          iVar4 = *(int *)PTR_DAT_0127d6f4;
          if (((uint)*(byte *)(iVar4 + 0xa8) <= (uint)*(byte *)(*piVar5 + 0xa8)) &&
             (*(int *)(*(int *)(*piVar5 + 0x58) + (uint)*(byte *)(iVar4 + 0xa8) * 4 + -4) == iVar4))
          {
            iVar7 = piVar5[0x25];
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar2;
            }
            iVar6 = *(int *)(iVar4 + 0x50);
            if (iVar7 != *(int *)(iVar6 + 0x10)) {
              iVar7 = piVar5[0x25];
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar4 = *(int *)puVar2;
                iVar6 = *(int *)(iVar4 + 0x50);
              }
              if (iVar7 != *(int *)(iVar6 + 0x14)) {
                iVar7 = piVar5[0x25];
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar6 = *(int *)(*(int *)puVar2 + 0x50);
                }
                if (iVar7 != *(int *)(iVar6 + 0x1c)) {
                  return;
                }
              }
            }
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = GameApp::GetInstance(0,0);
            if ((iVar4 == 0) || (iVar4 = GameApp::GetGameMode(iVar4,0), iVar4 == 0))
            goto LAB_00115050;
            iVar4 = GameMode::IsMultiPlayer(iVar4,0);
            if (iVar4 == 1) {
              if (piVar5[3] == 0) goto LAB_00115050;
              iVar4 = piVar5[0x7a];
              UnityEngine.Transform::get_position(&uStack_34,piVar5[3],0);
              UnityEngine.Vector3::get_zero(&uStack_40,0,0);
              uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
              EnemyStateRequest::_ctor
                        (uVar3,(int)(short)iVar4,0x34,uStack_34,uStack_30,uStack_2c,uStack_40,
                         uStack_3c,uStack_38,0);
              iVar4 = *(int *)puVar1;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = GameApp::GetInstance(0,0);
              if ((iVar4 == 0) || (iVar4 = GameApp::GetNetworkManager(iVar4,0), iVar4 == 0))
              goto LAB_00115050;
              NetworkManager::SendRequest(iVar4,uVar3,0);
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
            func_0x00e97d5c(&uStack_28,0xd,piVar5);
            (*(code *)*puStack_24)(uStack_28,uVar3);
            func_0x00e97d5c(&uStack_28,0x33,piVar5);
            (*(code *)*puStack_24)(uStack_28,1);
            iVar4 = UnityEngine.Time::get_time(0,0);
            piVar5[0xab] = iVar4;
          }
        }
        return;
      }
    }
  }
LAB_00115050:
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 0x10) = 10;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar4);
  return;
}



