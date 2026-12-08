// TankColliderWallRushStopScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TankColliderWallRushStopScript___ctor (TankColliderWallRushStopScript_o* __this, const MethodInfo* method);
// RVA 0x147554

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TankColliderWallRushStopScript::_ctor(TankColliderWallRushStopScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void TankColliderWallRushStopScript__Start (TankColliderWallRushStopScript_o* __this, const MethodInfo* method);
// RVA 0x14755c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TankColliderWallRushStopScript::Start(TankColliderWallRushStopScript *__this,void *method)

{
  return;
}



// void TankColliderWallRushStopScript__Update (TankColliderWallRushStopScript_o* __this, const MethodInfo* method);
// RVA 0x147560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TankColliderWallRushStopScript::Update(TankColliderWallRushStopScript *__this,void *method)

{
  return;
}



// void TankColliderWallRushStopScript__OnTriggerEnter (TankColliderWallRushStopScript_o* __this, const MethodInfo* method);
// RVA 0x147564

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TankColliderWallRushStopScript::OnTriggerEnter
               (TankColliderWallRushStopScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Lobby *__this_00;
  int iVar4;
  GameApp *pGVar5;
  GameMode *pGVar6;
  UnityEngine_Transform *pUVar7;
  GameWorld *__this_01;
  Enemy *__this_02;
  EnemyState *pEVar8;
  undefined4 uVar9;
  UnityEngine_MonoBehaviour *__this_03;
  void *method_00;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  UnityEngine_ReferenceData UStack_48;
  void *pvStack_40;
  undefined4 uStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  TankColliderWallRushStopScript *pTStack_28;
  undefined4 uStack_24;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141d640 == '\0') {
    uVar3 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x230);
    *(undefined4 *)PTR_DAT_0127df60 = uVar3;
    cRam0141d640 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar2) {
      iVar4 = *(int *)PTR_DAT_0127cb14;
      uVar11 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
         (uVar11 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
        uVar11 = func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
      pGVar6 = (GameMode *)0x0;
      if (pGVar5 != (GameApp *)0x0) {
        pGVar6 = pGVar5->gameMode;
      }
      if (pGVar5 == (GameApp *)0x0 || pGVar6 == (GameMode *)0x0) goto LAB_0014b6dc;
      if (pGVar6-><TypeOfNetwork>k__BackingField != 0) {
        return;
      }
    }
    pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if ((pUVar7 != (UnityEngine_Transform *)0x0) &&
       (pUVar7 = UnityEngine.Transform::get_parent(pUVar7,(void *)0x0),
       pUVar7 != (UnityEngine_Transform *)0x0)) {
      __this = (TankColliderWallRushStopScript *)
               UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      iVar4 = *(int *)PTR_DAT_0127cb14;
      uVar11 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
         (uVar11 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
        uVar11 = func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
      __this_01 = (GameWorld *)0x0;
      if (pGVar5 != (GameApp *)0x0) {
        __this_01 = pGVar5->gameWorld;
      }
      if (pGVar5 != (GameApp *)0x0 && __this_01 != (GameWorld *)0x0) {
        __this_02 = GameWorld::GetEnemyByID(__this_01,(System_String *)__this,method_00);
        puVar1 = PTR_DAT_0127df60;
        if (__this_02 != (Enemy *)0x0) {
          uVar10 = (uint)*(byte *)(*(int *)PTR_DAT_0127df60 + 0xa8);
          if (uVar10 <= *(byte *)((int)__this_02->klass + 0xa8)) {
            if (*(int *)(*(int *)((int)__this_02->klass + 0x58) + uVar10 * 4 + -4) !=
                *(int *)PTR_DAT_0127df60) {
              return;
            }
            pEVar8 = Enemy::GetState(__this_02,(void *)0x0);
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            if (pEVar8 == *(EnemyState **)(*(int *)(iVar4 + 0x50) + 4)) {
              *(undefined1 *)((int)&__this_02[1].target + 1) = 1;
            }
          }
        }
        return;
      }
    }
  }
LAB_0014b6dc:
  uVar12 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
  iStack_18 = 0x14b6e1;
  uStack_24 = 0x141d640;
  pTStack_28 = __this;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141d818 == '\0') {
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    cRam0141d818 = '\x01';
  }
  if (*(int *)((int)uVar12 + 0x10) == 0) {
    __this_03 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
    uStack_34 = 0x14b741;
    __this_03[1].klass = (void *)0x5;
    __this_03[1].monitor = (void *)0x40a00000;
    __this_03[1].m_UnityRuntimeReferenceData.instanceID = 0x40a00000;
    __this_03[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3f800000;
    uStack_3c = uVar3;
    ppiStack_38 = &piStack_1c;
    UnityEngine.Vector3::get_zero(&UStack_48,(void *)0x0);
    __this_03[4].klass = pvStack_40;
    __this_03[3].m_UnityRuntimeReferenceData = UStack_48;
    __this_03[4].monitor = (void *)0x40e00000;
    UnityEngine.MonoBehaviour::_ctor(__this_03,(void *)0x0);
    return;
  }
  func_0x00e97d5c(&uStack_30,0x1e);
  uVar3 = (*(code *)*puStack_2c)(uStack_30,uVar3);
  func_0x00151728(uVar3,*(undefined4 *)PTR_DAT_0127cac4);
  return;
}



