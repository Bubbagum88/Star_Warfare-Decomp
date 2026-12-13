// EnemySpawnResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EnemySpawnResponse__ProcessLogic (EnemySpawnResponse_o* __this, const MethodInfo* method);
// RVA 0x1b0dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnResponse::ProcessLogic(EnemySpawnResponse *__this,void *method)

{
  char cVar1;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 spawnPosition;
  UnityEngine_Vector3 value;
  undefined *puVar2;
  bool bVar3;
  UnityEngine_GameObject *pUVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  Enemy *pEVar7;
  Lobby *pLVar8;
  int iVar9;
  undefined4 uVar10;
  RobotEnemy *__this_01;
  UnityEngine_Transform *__this_02;
  System_String *pSVar11;
  int iVar12;
  uint unaff_r4;
  UnityEngine_Object *__this_03;
  void *pvVar13;
  undefined4 unaff_r6;
  undefined4 unaff_r10;
  void *pvVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar15;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined2 auStack_74 [2];
  undefined2 auStack_70 [2];
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined *puStack_64;
  undefined4 uStack_60;
  EnemySpawnResponse *pEStack_5c;
  uint uStack_58;
  void *pvStack_54;
  undefined4 uStack_50;
  undefined2 *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e09c == '\x01') {
    pSVar11 = *(System_String **)PTR_DAT_0127cfe0;
  }
  else {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar10;
    pSVar11 = (System_String *)func_0x00e8f1d0(0x148);
    *(System_String **)PTR_DAT_0127cfe0 = pSVar11;
    cRam0141e09c = '\x01';
  }
  pvStack_30 = (void *)0x0;
  uStack_34 = 0;
  uStack_2c = 0;
  pUVar4 = UnityEngine.GameObject::Find((void *)0x0,pSVar11,(void *)0x0);
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    return;
  }
  uVar17 = FixedToFP(CONCAT44((int)__this->m_y,(int)__this->m_y),0,0,0,0x20);
  uVar19 = FixedToFP(CONCAT44((int)__this->m_x,(int)__this->m_x),0,0,0,0x20);
  uVar18 = FixedToFP(CONCAT44((int)__this->m_z,(int)__this->m_z),0,0,0,0x20);
  __this_00.y = 10.0;
  __this_00.x = (float)uVar18 / 10.0;
  __this_00.z = (float)uVar19;
  UnityEngine.Vector3::_ctor
            (__this_00,(float)((ulonglong)uVar19 >> 0x20),(float)uVar17 / 10.0,
             (float)((ulonglong)uVar17 >> 0x20),&uStack_34);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pvVar13 = (void *)0x0;
  if (pGVar5 != (GameApp *)0x0) {
    unaff_r10 = 0;
    pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    uVar10 = uStack_2c;
    pvVar14 = pvStack_30;
    if (pGVar6 != (GameWorld *)0x0) {
      unaff_r4 = (uint)__this->m_elite;
      spawnPosition.y = (float)extraout_s1;
      spawnPosition.x = (float)extraout_s0;
      spawnPosition.z = extraout_s2;
      pEVar7 = GameWorld::SpawnEnemy
                         (pGVar6,(uint)__this->m_enemyType,__this->m_enemyID,spawnPosition,
                          SUB41(uStack_34,0),pvStack_30);
      cVar1 = '\0';
      if (pEVar7 != (Enemy *)0x0) {
        cVar1 = __this->m_fromGrave;
      }
      if (pEVar7 != (Enemy *)0x0 && cVar1 != '\0') {
        func_0x00e97d5c(&uStack_28,8);
        (*(code *)*uStack_24)(uStack_28,1);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      pvVar13 = pvVar14;
      unaff_r6 = uVar10;
      if (pLVar8 != (Lobby *)0x0) {
        bVar3 = Lobby::get_IsMasterPlayer(pLVar8,(void *)0x0);
        if (bVar3) {
          return;
        }
        iVar9 = *(int *)puVar2;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
          GameWorld::set_EnemyID(pGVar6,(int)__this->m_enemyID,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar19 >> 0x20);
  iVar9 = (int)uVar19;
  uStack_48 = 0x1b4f9d;
  puStack_64 = puVar2;
  pLVar8 = (Lobby *)(uint)bRam0141e0a0;
  uStack_60 = unaff_r10;
  pEStack_5c = __this;
  uStack_58 = unaff_r4;
  pvStack_54 = pvVar13;
  uStack_50 = unaff_r6;
  puStack_4c = auStack_70 + 0x34;
  if (pLVar8 == (Lobby *)0x0) {
    uVar10 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    pLVar8 = (Lobby *)func_0x00e8f1d0(0x457);
    bRam0141e0a0 = 1;
    *(Lobby **)PTR_DAT_0127ec64 = pLVar8;
  }
  if (iVar12 != 0) {
    pLVar8 = *(Lobby **)(iVar12 + 0x1c);
  }
  if (iVar12 != 0 && pLVar8 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(pLVar8,(void *)0x0);
    if (!bVar3) {
      return;
    }
    __this_01 = (RobotEnemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebe4);
    RobotEnemy::_ctor(__this_01,(void *)0x0);
    pUVar4 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar4,(void *)0x0);
    if (__this_01 != (RobotEnemy *)0x0) {
      __this_01->o = pUVar4;
    }
    if (__this_01 != (RobotEnemy *)0x0 && pUVar4 != (UnityEngine_GameObject *)0x0) {
      __this_02 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
      pvVar13 = __this_01->targetPoses;
      if (pvVar13 != (void *)0x0) {
        uVar10 = extraout_s0_00;
        uVar15 = extraout_s1_00;
        fVar16 = extraout_s2_00;
        if (*(int *)((int)pvVar13 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = extraout_s0_01;
          uVar15 = extraout_s1_01;
          fVar16 = extraout_s2_01;
        }
        if (__this_02 != (UnityEngine_Transform *)0x0) {
          value.y = (float)uVar15;
          value.x = (float)uVar10;
          value.z = fVar16;
          UnityEngine.Transform::set_position(__this_02,value,*(void **)((int)pvVar13 + 0x10));
          puVar2 = PTR_DAT_0127cb64;
          pvVar14 = *(void **)(iVar12 + 0xc);
          __this_03 = (UnityEngine_Object *)__this_01->o;
          auStack_70[0] = *(undefined2 *)(iVar9 + 10);
          pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_70);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar11 = System.String::Concat
                              ((void *)0x0,pvVar14,*(void **)PTR_DAT_0127ec64,pvVar13,(void *)0x0);
          if (__this_03 != (UnityEngine_Object *)0x0) {
            UnityEngine.Object::set_name(__this_03,pSVar11,(void *)0x0);
            RobotEnemy::set_EnemyID(__this_01,*(short *)(iVar9 + 10),(void *)0x0);
            auStack_74[0] = *(undefined2 *)(iVar9 + 10);
            iVar9 = *(int *)(iVar12 + 0x2c);
            uVar10 = func_0x00e91990(*(undefined4 *)puVar2,auStack_74);
            if (iVar9 != 0) {
              func_0x00e97d5c(&uStack_6c,0x21,iVar9);
              (*(code *)*puStack_68)(uStack_6c,uVar10,__this_01);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
