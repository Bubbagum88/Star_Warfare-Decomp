// ChrisTreeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ChrisTreeScript___ctor (ChrisTreeScript_o* __this, const MethodInfo* method);
// RVA 0x1884cc

void ChrisTreeScript::_ctor(int param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  UnityEngine.Vector3::_ctor(&uStack_18,0,0,0x42480000,0);
  *(undefined4 *)(param_1 + 0x20) = uStack_10;
  *(ulonglong *)(param_1 + 0x18) = CONCAT44(uStack_14,uStack_18);
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void ChrisTreeScript__Start (ChrisTreeScript_o* __this, const MethodInfo* method);
// RVA 0x188508

void ChrisTreeScript::Start(void)

{
  return;
}



// void ChrisTreeScript__Update (ChrisTreeScript_o* __this, const MethodInfo* method);
// RVA 0x18850c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ChrisTreeScript::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (cRam0141da8c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar2;
    cRam0141da8c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if (iVar3 != 0) {
    iVar3 = GameApp::GetGameWorld(iVar3,0);
    if (iVar3 == 0) {
      return;
    }
    iVar4 = GameWorld::get_BattleInfo(iVar3,0);
    if (iVar4 == 0) {
      return;
    }
    iVar4 = GameWorld::get_BattleInfo(iVar3,0);
    if (iVar4 != 0) {
      iVar4 = VSBattleInformation::get_TeamScores(iVar4,0);
      puVar1 = PTR_DAT_0127cbe4;
      if (iVar4 == 0) {
        return;
      }
      iVar4 = *(int *)(param_1 + 0x14);
      if (iVar4 != 0) {
        uVar2 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
        uVar12 = CONCAT44(uVar2,_UNK_0018c8a8);
        iVar11 = 4;
        uVar13 = uVar12;
        do {
          uVar5 = *(uint *)(iVar4 + 0xc);
          uVar7 = iVar11 - 4;
          if ((int)uVar5 <= (int)uVar7) {
            iVar4 = *(int *)(param_1 + 0x10);
            if (iVar4 != 0) {
              uVar12 = CONCAT44(uVar2,_UNK_0018c8a8);
              iVar11 = 4;
              uVar13 = uVar12;
              goto LAB_0018c750;
            }
            break;
          }
          if (uVar7 == uVar5 - 1) {
            if (uVar5 <= uVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)(iVar4 + iVar11 * 4);
            if (iVar4 == 0) break;
            iVar4 = UnityEngine.GameObject::get_transform(iVar4,0);
            uVar9 = *(undefined4 *)(param_1 + 0x18);
            uVar10 = *(undefined4 *)(param_1 + 0x1c);
            uVar8 = *(undefined4 *)(param_1 + 0x20);
            uVar6 = UnityEngine.Time::get_deltaTime(0,0);
            UnityEngine.Vector3::op_Multiply(&uStack_4c,0,uVar9,uVar10,uVar8,uVar6,0);
            if (iVar4 == 0) break;
            UnityEngine.Transform::Rotate(iVar4,uStack_4c,uStack_48,uStack_44,0);
          }
          else {
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar4 = Lobby::GetInstance();
            if (iVar4 == 0) break;
            uVar14 = FixedToFP(CONCAT44((int)*(short *)(iVar4 + 0x28),(int)*(short *)(iVar4 + 0x28))
                               ,0,0,0,0x20);
            uVar14 = FloatVectorMult(uVar13,uVar14,2,0x20);
            iVar4 = GameWorld::get_BattleInfo(iVar3,0);
            if ((iVar4 == 0) || (iVar4 = VSBattleInformation::get_TeamScores(iVar4,0), iVar4 == 0))
            break;
            uVar14 = FPToFixed(uVar14,0,0,3,0x20);
            if (*(int *)(iVar4 + 0xc) == 0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((int)uVar14 <= *(int *)(iVar4 + 0x10)) {
              iVar4 = *(int *)(param_1 + 0x14);
              if (iVar4 == 0) break;
              if (*(uint *)(iVar4 + 0xc) <= uVar7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar4 = *(int *)(iVar4 + iVar11 * 4);
              if (iVar4 == 0) break;
              iVar4 = UnityEngine.GameObject::get_transform(iVar4,0);
              uVar9 = *(undefined4 *)(param_1 + 0x18);
              uVar10 = *(undefined4 *)(param_1 + 0x1c);
              uVar8 = *(undefined4 *)(param_1 + 0x20);
              uVar6 = UnityEngine.Time::get_deltaTime(0,0);
              UnityEngine.Vector3::op_Multiply(&uStack_58,0,uVar9,uVar10,uVar8,uVar6,0);
              if (iVar4 == 0) break;
              UnityEngine.Transform::Rotate(iVar4,uStack_58,uStack_54,uStack_50,0);
            }
            uVar13 = FloatVectorAdd(uVar13,uVar12,2);
          }
          iVar4 = *(int *)(param_1 + 0x14);
          iVar11 = iVar11 + 1;
        } while (iVar4 != 0);
      }
    }
  }
  goto LAB_0018c88c;
LAB_0018c750:
  do {
    uVar5 = *(uint *)(iVar4 + 0xc);
    uVar7 = iVar11 - 4;
    if ((int)uVar5 <= (int)uVar7) {
      return;
    }
    if (uVar7 == uVar5 - 1) {
      if (uVar5 <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)(iVar4 + iVar11 * 4);
      if (iVar4 == 0) break;
      iVar4 = UnityEngine.GameObject::get_transform(iVar4,0);
      uVar6 = *(undefined4 *)(param_1 + 0x1c);
      uVar8 = *(undefined4 *)(param_1 + 0x18);
      uVar9 = *(undefined4 *)(param_1 + 0x20);
      uVar2 = UnityEngine.Time::get_deltaTime(0,0);
      UnityEngine.Vector3::op_Multiply(&uStack_64,0,uVar8,uVar6,uVar9,uVar2,0);
      if (iVar4 == 0) break;
      UnityEngine.Transform::Rotate(iVar4,uStack_64,uStack_60,uStack_5c,0);
    }
    else {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = Lobby::GetInstance();
      if (iVar4 == 0) break;
      uVar14 = FixedToFP(CONCAT44((int)*(short *)(iVar4 + 0x28),(int)*(short *)(iVar4 + 0x28)),0,0,0
                         ,0x20);
      uVar14 = FloatVectorMult(uVar13,uVar14,2,0x20);
      iVar4 = GameWorld::get_BattleInfo(iVar3,0);
      if ((iVar4 == 0) || (iVar4 = VSBattleInformation::get_TeamScores(iVar4,0), iVar4 == 0)) break;
      uVar14 = FPToFixed(uVar14,0,0,3,0x20);
      if (*(uint *)(iVar4 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((int)uVar14 <= *(int *)(iVar4 + 0x14)) {
        iVar4 = *(int *)(param_1 + 0x10);
        if (iVar4 == 0) break;
        if (*(uint *)(iVar4 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar4 + iVar11 * 4);
        if (iVar4 == 0) break;
        iVar4 = UnityEngine.GameObject::get_transform(iVar4,0);
        uVar9 = *(undefined4 *)(param_1 + 0x18);
        uVar8 = *(undefined4 *)(param_1 + 0x1c);
        uVar6 = *(undefined4 *)(param_1 + 0x20);
        uVar2 = UnityEngine.Time::get_deltaTime(0,0);
        UnityEngine.Vector3::op_Multiply(&uStack_70,0,uVar9,uVar8,uVar6,uVar2,0);
        if (iVar4 == 0) break;
        UnityEngine.Transform::Rotate(iVar4,uStack_70,uStack_6c,uStack_68,0);
      }
      uVar13 = FloatVectorAdd(uVar13,uVar12,2);
    }
    iVar4 = *(int *)(param_1 + 0x10);
    iVar11 = iVar11 + 1;
  } while (iVar4 != 0);
LAB_0018c88c:
  func_0x00e899f0();
  return;
}



