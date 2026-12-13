// EnemySpawnResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
