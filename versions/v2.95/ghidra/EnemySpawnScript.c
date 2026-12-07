// EnemySpawnScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// Player_o* EnemySpawnScript__GetNextPlayer (EnemySpawnScript_o* __this, const MethodInfo* method);
// RVA 0x121fe0

uint EnemySpawnScript::GetNextPlayer(code *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r1_00;
  int iVar7;
  float fVar8;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d1c0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141d1c0 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (((iVar2 != 0) && (iVar2 = GameApp::GetGameWorld(iVar2,0), iVar2 != 0)) &&
     (iVar2 = GameWorld::GetRemotePlayers(iVar2,0), iVar2 != 0)) {
    func_0x00e97d5c(&uStack_20,0x14,iVar2);
    iVar3 = (*(code *)*puStack_1c)(uStack_20);
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar4 = GameWorld::GetPlayer(*(int *)(param_1 + 0x18),0);
      iVar7 = *(int *)(param_1 + 0x4c);
      if (iVar7 < iVar3) {
        func_0x00e97d5c(&uStack_20,0x1f,iVar2);
        uVar4 = (*(code *)*puStack_1c)(uStack_20,iVar7);
        iVar7 = *(int *)(param_1 + 0x4c);
      }
      iVar2 = iVar7 + 1;
      if (iVar3 < iVar7) {
        iVar2 = 0;
      }
      *(int *)(param_1 + 0x4c) = iVar2;
      return uVar4;
    }
  }
  func_0x00e899f0();
  if (cRam0141d1c8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccac;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xf8);
    *(int *)PTR_DAT_0127ccac = iVar2;
    cRam0141d1c8 = '\x01';
  }
  uStack_54 = 0;
  uStack_4c = 0;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccac;
  }
  iVar2 = UnityEngine.GameObject::FindGameObjectsWithTag
                    (0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 8),0);
  if (iVar2 != 0) {
    param_1 = (code *)0x0;
    iVar3 = 0;
    fVar8 = fRam001261f0;
    while ((int)param_1 < (int)*(code **)(iVar2 + 0xc)) {
      if (*(code **)(iVar2 + 0xc) <= param_1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (extraout_r1 == 0) goto LAB_001261ec;
      iVar7 = *(int *)(iVar2 + 0x10 + (int)param_1 * 4);
      UnityEngine.Transform::get_position(&uStack_60,extraout_r1,0);
      if ((iVar7 == 0) || (iVar6 = UnityEngine.GameObject::get_transform(iVar7,0), iVar6 == 0))
      goto LAB_001261ec;
      UnityEngine.Transform::get_position(&uStack_6c,iVar6,0);
      UnityEngine.Vector3::op_Subtraction
                (&uStack_78,0,uStack_60,uStack_5c,uStack_58,uStack_6c,uStack_68,uStack_64,0);
      uStack_4c = uStack_70;
      uStack_54 = uStack_78;
      fVar5 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_54,0);
      param_1 = param_1 + 1;
      if (fVar5 < fVar8) {
        iVar3 = iVar7;
        fVar8 = fVar5;
      }
    }
    if (iVar3 != 0) {
      uVar4 = UnityEngine.GameObject::get_transform(iVar3,0);
      return uVar4;
    }
  }
LAB_001261ec:
  func_0x00e899f0();
  uVar1 = uRam001263f4;
  (*param_1)();
  iVar2 = UnityEngine.Random::Range(0,0,100,0,iVar2,extraout_r1,uVar1,0x1261f5);
  return (uint)(iVar2 < 5 && 1 < extraout_r1_00 - 3U);
}



// UnityEngine_Transform_o* EnemySpawnScript__CalculateGravePosition (EnemySpawnScript_o* __this, UnityEngine_Transform_o* playerTrans, const MethodInfo* method);
// RVA 0x1220ac

uint EnemySpawnScript::CalculateGravePosition(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int extraout_r1;
  code *unaff_r8;
  int iVar7;
  float fVar8;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  
  if (cRam0141d1c8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127ccac;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xf8);
    *(int *)PTR_DAT_0127ccac = iVar2;
    cRam0141d1c8 = '\x01';
  }
  uStack_34 = 0;
  uStack_2c = 0;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127ccac;
  }
  iVar2 = UnityEngine.GameObject::FindGameObjectsWithTag
                    (0,*(undefined4 *)(*(int *)(iVar2 + 0x50) + 8),0);
  if (iVar2 != 0) {
    unaff_r8 = (code *)0x0;
    iVar4 = 0;
    fVar8 = fRam001261f0;
    while ((int)unaff_r8 < (int)*(code **)(iVar2 + 0xc)) {
      if (*(code **)(iVar2 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (param_2 == 0) goto LAB_001261ec;
      iVar7 = *(int *)(iVar2 + 0x10 + (int)unaff_r8 * 4);
      UnityEngine.Transform::get_position(&uStack_40,param_2,0);
      if ((iVar7 == 0) || (iVar5 = UnityEngine.GameObject::get_transform(iVar7,0), iVar5 == 0))
      goto LAB_001261ec;
      UnityEngine.Transform::get_position(&uStack_4c,iVar5,0);
      UnityEngine.Vector3::op_Subtraction
                (&uStack_58,0,uStack_40,uStack_3c,uStack_38,uStack_4c,uStack_48,uStack_44,0);
      uStack_2c = uStack_50;
      uStack_34 = uStack_58;
      fVar3 = (float)UnityEngine.Vector3::get_sqrMagnitude(&uStack_34,0);
      unaff_r8 = unaff_r8 + 1;
      if (fVar3 < fVar8) {
        iVar4 = iVar7;
        fVar8 = fVar3;
      }
    }
    if (iVar4 != 0) {
      uVar6 = UnityEngine.GameObject::get_transform(iVar4,0);
      return uVar6;
    }
  }
LAB_001261ec:
  func_0x00e899f0();
  uVar1 = uRam001263f4;
  (*unaff_r8)();
  iVar2 = UnityEngine.Random::Range(0,0,100,0,iVar2,param_2,uVar1,0x1261f5);
  return (uint)(iVar2 < 5 && 1 < extraout_r1 - 3U);
}



// bool EnemySpawnScript__EliteSpawn (EnemySpawnScript_o* __this, int32_t eType, int32_t spawnNum, int32_t index, const MethodInfo* method);
// RVA 0x1221f4

bool EnemySpawnScript::EliteSpawn(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = UnityEngine.Random::Range(0,0,100,0);
  return iVar1 < 5 && 1 < param_2 - 3U;
}



// void EnemySpawnScript___ctor (EnemySpawnScript_o* __this, const MethodInfo* method);
// RVA 0x12227c

void EnemySpawnScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0xc47a0000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// System_Collections_IEnumerator_o* EnemySpawnScript__Start (EnemySpawnScript_o* __this, const MethodInfo* method);
// RVA 0x12228c

void EnemySpawnScript::Start(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141d1c4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127dca0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x1e7);
    *(undefined4 *)PTR_DAT_0127dca0 = uVar1;
    cRam0141d1c4 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = System.Object::_ctor(iVar2,0);
  if (iVar2 == 0) {
    func_0x00e899f0(uVar1);
    return;
  }
  *(undefined4 *)(iVar2 + 0x118) = param_1;
  return;
}



// void EnemySpawnScript__SpawnEnemy (EnemySpawnScript_o* __this, EnemySpawnItem_o* esItem, const MethodInfo* method);
// RVA 0x1222e8

void EnemySpawnScript::SpawnEnemy(void)

{
  return;
}



// int32_t EnemySpawnScript__get_WaveNum (EnemySpawnScript_o* __this, const MethodInfo* method);
// RVA 0x1222ec

undefined4 EnemySpawnScript::get_WaveNum(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void EnemySpawnScript__Update (EnemySpawnScript_o* __this, const MethodInfo* method);
// RVA 0x1222f0

void EnemySpawnScript::Update(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  
  uVar1 = UnityEngine.Time::get_time(0,0);
  uVar2 = FloatVectorSub(CONCAT44(uVar1,uVar1),CONCAT44(extraout_s1,*(undefined4 *)(param_1 + 0x20))
                         ,2,0x20);
  if ((float)uVar2 < *(float *)(param_1 + 0x28)) {
    return;
  }
  uVar1 = UnityEngine.Time::get_time(0,0);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return;
}



// void EnemySpawnScript__OnDrawGizmos (EnemySpawnScript_o* __this, const MethodInfo* method);
// RVA 0x122328

void EnemySpawnScript::OnDrawGizmos(void)

{
  return;
}



