// EnemySpawnResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemySpawnResponse___ctor (EnemySpawnResponse_o* __this, const MethodInfo* method);
// RVA 0x1b0d14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnResponse::_ctor(EnemySpawnResponse *__this,void *method)

{
  return;
}



// void EnemySpawnResponse__ReadData (EnemySpawnResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b0d1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnResponse::ReadData(EnemySpawnResponse *__this,void *data,void *method)

{
  char cVar1;
  UnityEngine_Vector3 __this_00;
  UnityEngine_Vector3 spawnPosition;
  UnityEngine_Vector3 value;
  undefined *puVar2;
  void *pvVar3;
  byte bVar4;
  bool bVar5;
  short sVar6;
  undefined4 uVar7;
  BytesBuffer *__this_01;
  int iVar8;
  UnityEngine_GameObject *pUVar9;
  GameApp *pGVar10;
  GameWorld *pGVar11;
  Enemy *pEVar12;
  Lobby *pLVar13;
  int iVar14;
  RobotEnemy *__this_02;
  UnityEngine_Transform *__this_03;
  System_String *pSVar15;
  int iVar16;
  UnityEngine_Object *__this_04;
  void *pvVar17;
  undefined4 unaff_r10;
  void *pvVar18;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar19;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined2 auStack_88 [2];
  undefined2 auStack_84 [2];
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  int iStack_70;
  EnemySpawnResponse *pEStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  int **ppiStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_48;
  void *pvStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141e098 == '\x01') {
    uVar7 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar7 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar7;
    cRam0141e098 = '\x01';
  }
  __this_01 = (BytesBuffer *)func_0x00e919f4(uVar7);
  BytesBuffer::_ctor(__this_01,data,(void *)0x0);
  if (__this_01 != (BytesBuffer *)0x0) {
    bVar4 = BytesBuffer::ReadByte(__this_01,(void *)0x0);
    __this->m_enemyType = bVar4;
    sVar6 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    __this->m_enemyID = sVar6;
    sVar6 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    __this->m_x = sVar6;
    sVar6 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    __this->m_y = sVar6;
    sVar6 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    __this->m_z = sVar6;
    sVar6 = BytesBuffer::ReadShort(__this_01,(void *)0x0);
    __this->m_round = sVar6;
    bVar4 = BytesBuffer::ReadByte(__this_01,(void *)0x0);
    __this->m_index = bVar4;
    bVar5 = BytesBuffer::ReadBool(__this_01,(void *)0x0);
    __this->m_elite = bVar5;
    bVar5 = BytesBuffer::ReadBool(__this_01,(void *)0x0);
    __this->m_fromGrave = bVar5;
    return;
  }
  iVar8 = func_0x00e899f0();
  iStack_18 = 0x1b4dcf;
  piStack_1c = (int *)(auStack_84 + 0x3e);
  if (cRam0141e09c == '\x01') {
    pSVar15 = *(System_String **)PTR_DAT_0127cfe0;
  }
  else {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    pSVar15 = (System_String *)func_0x00e8f1d0(0x148);
    *(System_String **)PTR_DAT_0127cfe0 = pSVar15;
    cRam0141e09c = '\x01';
  }
  pvStack_44 = (void *)0x0;
  uStack_48 = 0;
  pvStack_40 = (void *)0x0;
  pUVar9 = UnityEngine.GameObject::Find((void *)0x0,pSVar15,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar5) {
    return;
  }
  uVar21 = FixedToFP(CONCAT44((int)*(short *)(iVar8 + 0xe),(int)*(short *)(iVar8 + 0xe)),0,0,0,0x20)
  ;
  uVar23 = FixedToFP(CONCAT44((int)*(short *)(iVar8 + 0xc),(int)*(short *)(iVar8 + 0xc)),0,0,0,0x20)
  ;
  uVar22 = FixedToFP(CONCAT44((int)*(short *)(iVar8 + 0x10),(int)*(short *)(iVar8 + 0x10)),0,0,0,
                     0x20);
  __this_00.y = 10.0;
  __this_00.x = (float)uVar22 / 10.0;
  __this_00.z = (float)uVar23;
  UnityEngine.Vector3::_ctor
            (__this_00,(float)((ulonglong)uVar23 >> 0x20),(float)uVar21 / 10.0,
             (float)((ulonglong)uVar21 >> 0x20),&uStack_48);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pvVar17 = (void *)0x0;
  if (pGVar10 != (GameApp *)0x0) {
    unaff_r10 = 0;
    pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    pvVar3 = pvStack_40;
    pvVar18 = pvStack_44;
    if (pGVar11 != (GameWorld *)0x0) {
      __this = (EnemySpawnResponse *)(uint)*(byte *)(iVar8 + 0x15);
      spawnPosition.y = (float)extraout_s1;
      spawnPosition.x = (float)extraout_s0;
      spawnPosition.z = extraout_s2;
      pEVar12 = GameWorld::SpawnEnemy
                          (pGVar11,(uint)*(byte *)(iVar8 + 9),*(short *)(iVar8 + 10),spawnPosition,
                           SUB41(uStack_48,0),pvStack_44);
      cVar1 = '\0';
      if (pEVar12 != (Enemy *)0x0) {
        cVar1 = *(char *)(iVar8 + 0x16);
      }
      if (pEVar12 != (Enemy *)0x0 && cVar1 != '\0') {
        func_0x00e97d5c(&uStack_3c,8);
        (*(code *)*puStack_38)(uStack_3c,1);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pLVar13 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      pvVar17 = pvVar18;
      data = pvVar3;
      if (pLVar13 != (Lobby *)0x0) {
        bVar5 = Lobby::get_IsMasterPlayer(pLVar13,(void *)0x0);
        if (bVar5) {
          return;
        }
        iVar14 = *(int *)puVar2;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pGVar11 = GameApp::GetGameWorld(pGVar10,(void *)0x0), pGVar11 != (GameWorld *)0x0)) {
          GameWorld::set_EnemyID(pGVar11,(int)*(short *)(iVar8 + 10),(void *)0x0);
          return;
        }
      }
    }
  }
  uVar23 = func_0x00e899f0();
  iVar16 = (int)((ulonglong)uVar23 >> 0x20);
  iVar14 = (int)uVar23;
  uStack_5c = 0x1b4f9d;
  puStack_78 = puVar2;
  pLVar13 = (Lobby *)(uint)bRam0141e0a0;
  uStack_74 = unaff_r10;
  iStack_70 = iVar8;
  pEStack_6c = __this;
  pvStack_68 = pvVar17;
  pvStack_64 = data;
  ppiStack_60 = &piStack_1c;
  if (pLVar13 == (Lobby *)0x0) {
    uVar7 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    pLVar13 = (Lobby *)func_0x00e8f1d0(0x457);
    bRam0141e0a0 = 1;
    *(Lobby **)PTR_DAT_0127ec64 = pLVar13;
  }
  if (iVar16 != 0) {
    pLVar13 = *(Lobby **)(iVar16 + 0x1c);
  }
  if (iVar16 != 0 && pLVar13 != (Lobby *)0x0) {
    bVar5 = Lobby::get_IsMasterPlayer(pLVar13,(void *)0x0);
    if (!bVar5) {
      return;
    }
    __this_02 = (RobotEnemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebe4);
    RobotEnemy::_ctor(__this_02,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar9,(void *)0x0);
    if (__this_02 != (RobotEnemy *)0x0) {
      __this_02->o = pUVar9;
    }
    if (__this_02 != (RobotEnemy *)0x0 && pUVar9 != (UnityEngine_GameObject *)0x0) {
      __this_03 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      pvVar17 = __this_02->targetPoses;
      if (pvVar17 != (void *)0x0) {
        uVar7 = extraout_s0_00;
        uVar19 = extraout_s1_00;
        fVar20 = extraout_s2_00;
        if (*(int *)((int)pvVar17 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar7 = extraout_s0_01;
          uVar19 = extraout_s1_01;
          fVar20 = extraout_s2_01;
        }
        if (__this_03 != (UnityEngine_Transform *)0x0) {
          value.y = (float)uVar19;
          value.x = (float)uVar7;
          value.z = fVar20;
          UnityEngine.Transform::set_position(__this_03,value,*(void **)((int)pvVar17 + 0x10));
          puVar2 = PTR_DAT_0127cb64;
          pvVar18 = *(void **)(iVar16 + 0xc);
          __this_04 = (UnityEngine_Object *)__this_02->o;
          auStack_84[0] = *(undefined2 *)(iVar14 + 10);
          pvVar17 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,auStack_84);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar15 = System.String::Concat
                              ((void *)0x0,pvVar18,*(void **)PTR_DAT_0127ec64,pvVar17,(void *)0x0);
          if (__this_04 != (UnityEngine_Object *)0x0) {
            UnityEngine.Object::set_name(__this_04,pSVar15,(void *)0x0);
            RobotEnemy::set_EnemyID(__this_02,*(short *)(iVar14 + 10),(void *)0x0);
            auStack_88[0] = *(undefined2 *)(iVar14 + 10);
            iVar8 = *(int *)(iVar16 + 0x2c);
            uVar7 = func_0x00e91990(*(undefined4 *)puVar2,auStack_88);
            if (iVar8 != 0) {
              func_0x00e97d5c(&uStack_80,0x21,iVar8);
              (*(code *)*puStack_7c)(uStack_80,uVar7,__this_02);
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



// void EnemySpawnResponse__ProcessRobotLogic (EnemySpawnResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x1b0f9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemySpawnResponse::ProcessRobotLogic(EnemySpawnResponse *__this,Robot *robot,void *method)

{
  undefined *puVar1;
  bool bVar2;
  Lobby *__this_00;
  undefined4 uVar3;
  RobotEnemy *__this_01;
  UnityEngine_GameObject *__this_02;
  UnityEngine_Transform *__this_03;
  System_String *value;
  UnityEngine_Object *__this_04;
  System_Collections_Hashtable *pSVar4;
  void *pvVar5;
  void *arg0;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  short asStack_30 [2];
  short asStack_2c [2];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  __this_00 = (Lobby *)(uint)bRam0141e0a0;
  if (__this_00 == (Lobby *)0x0) {
    uVar3 = func_0x00e8e7f8(0x31b);
    *(undefined4 *)PTR_DAT_0127ebe4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(300);
    *(undefined4 *)PTR_DAT_0127cb64 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    __this_00 = (Lobby *)func_0x00e8f1d0(0x457);
    bRam0141e0a0 = 1;
    *(Lobby **)PTR_DAT_0127ec64 = __this_00;
  }
  if (robot != (Robot *)0x0) {
    __this_00 = robot->lobby;
  }
  if (robot != (Robot *)0x0 && __this_00 != (Lobby *)0x0) {
    bVar2 = Lobby::get_IsMasterPlayer(__this_00,(void *)0x0);
    if (!bVar2) {
      return;
    }
    __this_01 = (RobotEnemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ebe4);
    RobotEnemy::_ctor(__this_01,(void *)0x0);
    __this_02 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_00.y = (float)(int)extraout_var;
    value_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    value_00.x = extraout_s0;
    UnityEngine.GameObject::_ctor(__this_02,(void *)0x0);
    if (__this_01 != (RobotEnemy *)0x0) {
      __this_01->o = __this_02;
    }
    if (__this_01 != (RobotEnemy *)0x0 && __this_02 != (UnityEngine_GameObject *)0x0) {
      __this_03 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
      pvVar5 = __this_01->targetPoses;
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
          func_0x00e89b48();
          value_00.x = (float)func_0x00e89944();
          value_00.y = (float)(int)extraout_var_00;
          value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        }
        if (__this_03 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(__this_03,value_00,*(void **)((int)pvVar5 + 0x10));
          puVar1 = PTR_DAT_0127cb64;
          arg0 = robot->userName;
          __this_04 = (UnityEngine_Object *)__this_01->o;
          asStack_2c[0] = __this->m_enemyID;
          pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127cb64,asStack_2c);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          value = System.String::Concat
                            ((void *)0x0,arg0,*(void **)PTR_DAT_0127ec64,pvVar5,(void *)0x0);
          if (__this_04 != (UnityEngine_Object *)0x0) {
            UnityEngine.Object::set_name(__this_04,value,(void *)0x0);
            RobotEnemy::set_EnemyID(__this_01,__this->m_enemyID,(void *)0x0);
            asStack_30[0] = __this->m_enemyID;
            pSVar4 = robot->enemyList;
            uVar3 = func_0x00e91990(*(undefined4 *)puVar1,asStack_30);
            if (pSVar4 != (System_Collections_Hashtable *)0x0) {
              func_0x00e97d5c(&uStack_28,0x21,pSVar4);
              (*(code *)*puStack_24)(uStack_28,uVar3,__this_01);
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



