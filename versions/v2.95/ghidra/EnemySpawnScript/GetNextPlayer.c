// EnemySpawnScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
