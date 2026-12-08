// EnemySpawnScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// Player_o* EnemySpawnScript__GetNextPlayer (EnemySpawnScript_o* __this, const MethodInfo* method);
// RVA 0x121fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * EnemySpawnScript::GetNextPlayer(EnemySpawnScript *__this,void *method)

{
  int iVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  void *pvVar2;
  LocalPlayer *pLVar3;
  float extraout_r0;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Transform *method_00;
  Player *pPVar4;
  int iVar5;
  void *method_01;
  int extraout_r1;
  int iVar6;
  UnityEngine_GameObject *__this_03;
  UnityEngine_Vector3 UVar7;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float fVar8;
  UnityEngine_Vector3 b;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined1 auStack_6c [24];
  undefined8 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141d1c0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar1;
    cRam0141d1c0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 != (GameApp *)0x0) &&
      (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 != (GameWorld *)0x0)) &&
     (pvVar2 = GameWorld::GetRemotePlayers(__this_01,(void *)0x0), pvVar2 != (void *)0x0)) {
    func_0x00e97d5c(&uStack_20,0x14,pvVar2);
    iVar1 = (*(code *)*puStack_1c)(uStack_20);
    if (__this->gameWorld != (GameWorld *)0x0) {
      pLVar3 = GameWorld::GetPlayer(__this->gameWorld,(void *)0x0);
      iVar6 = __this->playerIndex;
      if (iVar6 < iVar1) {
        func_0x00e97d5c(&uStack_20,0x1f,pvVar2);
        pLVar3 = (LocalPlayer *)(*(code *)*puStack_1c)(uStack_20,iVar6);
        iVar6 = __this->playerIndex;
      }
      iVar5 = iVar6 + 1;
      if (iVar1 < iVar6) {
        iVar5 = 0;
      }
      __this->playerIndex = iVar5;
      return (Player *)pLVar3;
    }
  }
  func_0x00e899f0();
  if (cRam0141d1c8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccac;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xf8);
    *(int *)PTR_DAT_0127ccac = iVar1;
    cRam0141d1c8 = '\x01';
  }
  uStack_54 = 0;
  uStack_4c = 0;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccac;
  }
  pvVar2 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,*(System_String **)(*(int *)(iVar1 + 0x50) + 8),(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    fVar8 = 99999.0;
    __this = (EnemySpawnScript *)0x0;
    __this_02 = (UnityEngine_GameObject *)0x0;
    while ((int)__this < (int)*(EnemySpawnScript **)((int)pvVar2 + 0xc)) {
      if (*(EnemySpawnScript **)((int)pvVar2 + 0xc) <= __this) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (method_01 == (void *)0x0) goto LAB_001261ec;
      __this_03 = *(UnityEngine_GameObject **)((int)pvVar2 + (int)__this * 4 + 0x10);
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_6c + 0xc),method_01);
      if ((__this_03 == (UnityEngine_GameObject *)0x0) ||
         (method_00 = UnityEngine.GameObject::get_transform(__this_03,(void *)0x0),
         method_00 == (UnityEngine_Transform *)0x0)) goto LAB_001261ec;
      UVar7 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_6c,method_00);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar7 = UnityEngine.Vector3::op_Subtraction(&uStack_78,UVar7,b,(void *)0x0);
      uStack_4c = uStack_70;
      uStack_54 = uStack_78;
      UnityEngine.Vector3::get_sqrMagnitude(UVar7,&uStack_54);
      __this = (EnemySpawnScript *)((int)&__this->klass + 1);
      if (extraout_r0 < fVar8) {
        __this_02 = __this_03;
        fVar8 = extraout_r0;
      }
    }
    if (__this_02 != (UnityEngine_GameObject *)0x0) {
      pPVar4 = (Player *)UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
      return pPVar4;
    }
  }
LAB_001261ec:
  func_0x00e899f0();
  (*(code *)__this)();
  iVar1 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  return (Player *)(uint)(iVar1 < 5 && 1 < extraout_r1 - 3U);
}



// UnityEngine_Transform_o* EnemySpawnScript__CalculateGravePosition (EnemySpawnScript_o* __this, UnityEngine_Transform_o* playerTrans, const MethodInfo* method);
// RVA 0x1220ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform *
EnemySpawnScript::CalculateGravePosition
          (EnemySpawnScript *__this,UnityEngine_Transform *playerTrans,void *method)

{
  int iVar1;
  void *pvVar2;
  float extraout_r0;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar3;
  int extraout_r1;
  code *unaff_r8;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Vector3 UVar4;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float fVar5;
  UnityEngine_Vector3 b;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined1 auStack_4c [24];
  undefined8 uStack_34;
  undefined4 uStack_2c;
  
  if (cRam0141d1c8 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ccac;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xf8);
    *(int *)PTR_DAT_0127ccac = iVar1;
    cRam0141d1c8 = '\x01';
  }
  uStack_34 = 0;
  uStack_2c = 0;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ccac;
  }
  pvVar2 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,*(System_String **)(*(int *)(iVar1 + 0x50) + 8),(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    fVar5 = 99999.0;
    unaff_r8 = (code *)0x0;
    __this_00 = (UnityEngine_GameObject *)0x0;
    while ((int)unaff_r8 < (int)*(code **)((int)pvVar2 + 0xc)) {
      if (*(code **)((int)pvVar2 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (playerTrans == (UnityEngine_Transform *)0x0) goto LAB_001261ec;
      __this_01 = *(UnityEngine_GameObject **)((int)pvVar2 + (int)unaff_r8 * 4 + 0x10);
      UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_4c + 0xc),playerTrans);
      if ((__this_01 == (UnityEngine_GameObject *)0x0) ||
         (pUVar3 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0),
         pUVar3 == (UnityEngine_Transform *)0x0)) goto LAB_001261ec;
      UVar4 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_4c,pUVar3);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar4 = UnityEngine.Vector3::op_Subtraction(&uStack_58,UVar4,b,(void *)0x0);
      uStack_2c = uStack_50;
      uStack_34 = uStack_58;
      UnityEngine.Vector3::get_sqrMagnitude(UVar4,&uStack_34);
      unaff_r8 = unaff_r8 + 1;
      if (extraout_r0 < fVar5) {
        __this_00 = __this_01;
        fVar5 = extraout_r0;
      }
    }
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      pUVar3 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      return pUVar3;
    }
  }
LAB_001261ec:
  func_0x00e899f0();
  (*unaff_r8)();
  iVar1 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  return (UnityEngine_Transform *)(uint)(iVar1 < 5 && 1 < extraout_r1 - 3U);
}



// bool EnemySpawnScript__EliteSpawn (EnemySpawnScript_o* __this, int32_t eType, int32_t spawnNum, int32_t index, const MethodInfo* method);
// RVA 0x1221f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemySpawnScript::EliteSpawn
               (EnemySpawnScript *__this,int eType,int spawnNum,int index,void *method)

{
  int iVar1;
  
  iVar1 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  return iVar1 < 5 && 1 < eType - 3U;
}



// void EnemySpawnScript___ctor (EnemySpawnScript_o* __this, const MethodInfo* method);
// RVA 0x12227c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnScript::_ctor(EnemySpawnScript *__this,void *method)

{
  __this->lastUpdateTime = -1000.0;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// System_Collections_IEnumerator_o* EnemySpawnScript__Start (EnemySpawnScript_o* __this, const MethodInfo* method);
// RVA 0x12228c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemySpawnScript::Start(EnemySpawnScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141d1c4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127dca0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x1e7);
    *(undefined4 *)PTR_DAT_0127dca0 = uVar1;
    method = (void *)0x1;
    cRam0141d1c4 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
    return pvVar2;
  }
  *(EnemySpawnScript **)((int)pvVar2 + 0x118) = __this;
  return pvVar2;
}



// void EnemySpawnScript__SpawnEnemy (EnemySpawnScript_o* __this, EnemySpawnItem_o* esItem, const MethodInfo* method);
// RVA 0x1222e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnScript::SpawnEnemy(EnemySpawnScript *__this,EnemySpawnItem *esItem,void *method)

{
  return;
}



// int32_t EnemySpawnScript__get_WaveNum (EnemySpawnScript_o* __this, const MethodInfo* method);
// RVA 0x1222ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EnemySpawnScript::get_WaveNum(EnemySpawnScript *__this,void *method)

{
  return __this->waveNum;
}



// void EnemySpawnScript__Update (EnemySpawnScript_o* __this, const MethodInfo* method);
// RVA 0x1222f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnScript::Update(EnemySpawnScript *__this,void *method)

{
  undefined4 extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_s1;
  undefined8 uVar1;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar1 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                         CONCAT44(extraout_s1,__this->lastUpdateTime),2,0x20);
  if ((float)uVar1 < __this->spawnSpeed) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastUpdateTime = extraout_r0_00;
  return;
}



// void EnemySpawnScript__OnDrawGizmos (EnemySpawnScript_o* __this, const MethodInfo* method);
// RVA 0x122328

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnScript::OnDrawGizmos(EnemySpawnScript *__this,void *method)

{
  return;
}



