// TankColliderWallRushStopScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TankColliderWallRushStopScript___ctor (TankColliderWallRushStopScript_o* __this, const MethodInfo* method);
// RVA 0x147554

void TankColliderWallRushStopScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void TankColliderWallRushStopScript__Start (TankColliderWallRushStopScript_o* __this, const MethodInfo* method);
// RVA 0x14755c

void TankColliderWallRushStopScript::Start(void)

{
  return;
}



// void TankColliderWallRushStopScript__Update (TankColliderWallRushStopScript_o* __this, const MethodInfo* method);
// RVA 0x147560

void TankColliderWallRushStopScript::Update(void)

{
  return;
}



// void TankColliderWallRushStopScript__OnTriggerEnter (TankColliderWallRushStopScript_o* __this, const MethodInfo* method);
// RVA 0x147564

void TankColliderWallRushStopScript::OnTriggerEnter(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141d640 == '\0') {
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar2;
    cRam0141d640 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = Lobby::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar3 = Lobby::get_IsMasterPlayer(iVar3,0);
    if (iVar3 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance();
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = *(int *)(iVar4 + 0x20);
      }
      if (iVar4 == 0 || iVar3 == 0) goto LAB_0014b6dc;
      if (*(int *)(iVar3 + 8) != 0) {
        return;
      }
    }
    iVar3 = UnityEngine.Component::get_transform(param_1,0);
    if ((iVar3 != 0) && (iVar3 = UnityEngine.Transform::get_parent(iVar3,0), iVar3 != 0)) {
      param_1 = UnityEngine.Object::get_name(iVar3,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance();
      iVar3 = 0;
      if (iVar4 != 0) {
        iVar3 = *(int *)(iVar4 + 8);
      }
      if (iVar4 != 0 && iVar3 != 0) {
        piVar5 = (int *)GameWorld::GetEnemyByID(iVar3,param_1);
        puVar1 = PTR_DAT_0127df60;
        if (piVar5 != (int *)0x0) {
          uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127df60 + 0xa8);
          if (uVar7 <= *(byte *)(*piVar5 + 0xa8)) {
            if (*(int *)(*(int *)(*piVar5 + 0x58) + uVar7 * 4 + -4) != *(int *)PTR_DAT_0127df60) {
              return;
            }
            iVar3 = Enemy::GetState(piVar5,0);
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            if (iVar3 == *(int *)(*(int *)(iVar4 + 0x50) + 4)) {
              *(undefined1 *)(piVar5 + 0x82) = 1;
            }
          }
        }
        return;
      }
    }
  }
LAB_0014b6dc:
  uVar8 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iStack_18 = 0x14b6e1;
  uStack_24 = 0x141d640;
  uStack_28 = param_1;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141d818 == '\0') {
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    cRam0141d818 = '\x01';
  }
  if (*(int *)((int)uVar8 + 0x10) == 0) {
    iVar3 = func_0x00e899f0();
    uStack_34 = 0x14b741;
    *(undefined4 *)(iVar3 + 0x10) = 5;
    *(undefined4 *)(iVar3 + 0x14) = 0x40a00000;
    *(undefined4 *)(iVar3 + 0x18) = 0x40a00000;
    *(undefined4 *)(iVar3 + 0x1c) = 0x3f800000;
    uStack_3c = uVar2;
    ppiStack_38 = &piStack_1c;
    UnityEngine.Vector3::get_zero(&uStack_48,0,0);
    *(undefined4 *)(iVar3 + 0x40) = uStack_40;
    *(undefined8 *)(iVar3 + 0x38) = uStack_48;
    *(undefined4 *)(iVar3 + 0x44) = 0x40e00000;
    UnityEngine.MonoBehaviour::_ctor(iVar3,0);
    return;
  }
  func_0x00e97d5c(&uStack_30,0x1e);
  uVar2 = (*(code *)*puStack_2c)(uStack_30,uVar2);
  func_0x00151728(uVar2,*(undefined4 *)PTR_DAT_0127cac4);
  return;
}



