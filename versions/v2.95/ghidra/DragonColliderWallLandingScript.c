// DragonColliderWallLandingScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DragonColliderWallLandingScript___ctor (DragonColliderWallLandingScript_o* __this, const MethodInfo* method);
// RVA 0x110d3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonColliderWallLandingScript::_ctor(DragonColliderWallLandingScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void DragonColliderWallLandingScript__Start (DragonColliderWallLandingScript_o* __this, const MethodInfo* method);
// RVA 0x110d44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonColliderWallLandingScript::Start(DragonColliderWallLandingScript *__this,void *method)

{
  return;
}



// void DragonColliderWallLandingScript__Update (DragonColliderWallLandingScript_o* __this, const MethodInfo* method);
// RVA 0x110d48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonColliderWallLandingScript::Update(DragonColliderWallLandingScript *__this,void *method)

{
  return;
}



// void DragonColliderWallLandingScript__OnTriggerEnter (DragonColliderWallLandingScript_o* __this, const MethodInfo* method);
// RVA 0x110d4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonColliderWallLandingScript::OnTriggerEnter
               (DragonColliderWallLandingScript *__this,void *method)

{
  short enemyID;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  Lobby *__this_00;
  GameApp *pGVar5;
  GameMode *pGVar6;
  UnityEngine_Transform *pUVar7;
  System_String *enemyID_00;
  GameWorld *__this_01;
  Enemy *pEVar8;
  int iVar9;
  EnemyStateRequest *__this_02;
  NetworkManager *__this_03;
  undefined4 extraout_r0;
  int iVar10;
  EnemyState *pEVar11;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 speed;
  undefined1 auStack_40 [12];
  UnityEngine_Transform UStack_34;
  undefined4 *puStack_24;
  
  if (cRam0141d058 == '\0') {
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1a8);
    *(undefined4 *)PTR_DAT_0127d6f4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar4;
    cRam0141d058 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
      goto LAB_00115050;
      bVar3 = GameMode::IsSingle(pGVar6,(void *)0x0);
      if (!bVar3) {
        return;
      }
    }
    pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if ((pUVar7 != (UnityEngine_Transform *)0x0) &&
       (pUVar7 = UnityEngine.Transform::get_parent(pUVar7,(void *)0x0),
       pUVar7 != (UnityEngine_Transform *)0x0)) {
      enemyID_00 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      puVar1 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (__this_01 = GameApp::GetGameWorld(pGVar5,(void *)0x0), __this_01 != (GameWorld *)0x0)) {
        pEVar8 = GameWorld::GetEnemyByID(__this_01,enemyID_00,(void *)0x0);
        puVar2 = PTR_DAT_0127d6f4;
        if (pEVar8 != (Enemy *)0x0) {
          iVar9 = *(int *)PTR_DAT_0127d6f4;
          if (((uint)*(byte *)(iVar9 + 0xa8) <= (uint)*(byte *)((int)pEVar8->klass + 0xa8)) &&
             (*(int *)(*(int *)((int)pEVar8->klass + 0x58) + (uint)*(byte *)(iVar9 + 0xa8) * 4 + -4)
              == iVar9)) {
            pEVar11 = pEVar8->state;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar2;
            }
            iVar10 = *(int *)(iVar9 + 0x50);
            if (pEVar11 != *(EnemyState **)(iVar10 + 0x10)) {
              pEVar11 = pEVar8->state;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar9 = *(int *)puVar2;
                iVar10 = *(int *)(iVar9 + 0x50);
              }
              if (pEVar11 != *(EnemyState **)(iVar10 + 0x14)) {
                pEVar11 = pEVar8->state;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar10 = *(int *)(*(int *)puVar2 + 0x50);
                }
                if (pEVar11 != *(EnemyState **)(iVar10 + 0x1c)) {
                  return;
                }
              }
            }
            iVar9 = *(int *)puVar1;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar5 == (GameApp *)0x0) ||
               (pGVar6 = GameApp::GetGameMode(pGVar5,(void *)0x0), pGVar6 == (GameMode *)0x0))
            goto LAB_00115050;
            bVar3 = GameMode::IsMultiPlayer(pGVar6,(void *)0x0);
            if (bVar3) {
              if (pEVar8->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00115050;
              enemyID = pEVar8-><EnemyID>k__BackingField;
              UnityEngine.Transform::get_position(&UStack_34,pEVar8->enemyTransform);
              UnityEngine.Vector3::get_zero(auStack_40,(void *)0x0);
              __this_02 = (EnemyStateRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
              pos.y = (float)(int)extraout_var;
              pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
              pos.x = extraout_s0;
              speed.y = (float)extraout_s4;
              speed.x = (float)extraout_s3;
              speed.z = extraout_s5;
              EnemyStateRequest::_ctor(__this_02,enemyID,0x34,pos,speed,UStack_34.klass);
              iVar9 = *(int *)puVar1;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar5 == (GameApp *)0x0) ||
                 (__this_03 = GameApp::GetNetworkManager(pGVar5,(void *)0x0),
                 __this_03 == (NetworkManager *)0x0)) goto LAB_00115050;
              NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
            }
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar4 = *(undefined4 *)(*(int *)(*(int *)puVar2 + 0x50) + 0x20);
            func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,pEVar8);
            (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,uVar4);
            func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0x33,pEVar8);
            (*(code *)*puStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,1);
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            *(undefined4 *)((int)&pEVar8[1].lootCash + 1) = extraout_r0;
          }
        }
        return;
      }
    }
  }
LAB_00115050:
  iVar9 = func_0x00e899f0();
  *(undefined4 *)(iVar9 + 0x10) = 10;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar9);
  return;
}



