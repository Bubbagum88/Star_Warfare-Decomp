// ReflectionEnemyResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ReflectionEnemyResponse___ctor (ReflectionEnemyResponse_o* __this, const MethodInfo* method);
// RVA 0x1ba32c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionEnemyResponse::_ctor(ReflectionEnemyResponse *__this,void *method)

{
  return;
}



// void ReflectionEnemyResponse__ReadData (ReflectionEnemyResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1ba334

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionEnemyResponse::ReadData(ReflectionEnemyResponse *__this,void *data,void *method)

{
  UnityEngine_Ray __this_00;
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  BytesBuffer *__this_01;
  int iVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  void *pvVar7;
  System_String *pSVar8;
  Enemy *method_00;
  Enemy *method_01;
  UnityEngine_Object *pUVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  UnityEngine_Vector3 UVar12;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar13;
  float d_00;
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStack_158 [16];
  void *apvStack_148 [3];
  undefined8 uStack_13c;
  UnityEngine_Rigidbody *pUStack_134;
  undefined1 auStack_130 [12];
  undefined1 auStack_124 [12];
  undefined1 auStack_118 [12];
  undefined8 uStack_10c;
  UnityEngine_Rigidbody *pUStack_104;
  undefined1 auStack_100 [12];
  undefined1 auStack_f4 [12];
  undefined1 auStack_e8 [12];
  undefined1 auStack_dc [16];
  undefined1 auStack_cc [12];
  UnityEngine_Transform *apUStack_c0 [3];
  Timer *apTStack_b4 [3];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  UnityEngine_Transform *pUStack_90;
  UnityEngine_Animation *pUStack_8c;
  AStarPathFinding *pAStack_88;
  UnityEngine_Vector3 UStack_84;
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  AStarPathFinding *pAStack_60;
  Timer *pTStack_5c;
  UnityEngine_Vector3 UStack_58;
  Player *pPStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  Timer *pTStack_40;
  AStarPathFinding *pAStack_3c;
  Timer *pTStack_38;
  
  if (cRam0141e194 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar3;
    cRam0141e194 = '\x01';
  }
  __this_01 = (BytesBuffer *)func_0x00e919f4(uVar3);
  BytesBuffer::_ctor(__this_01,data,(void *)0x0);
  if (__this_01 != (BytesBuffer *)0x0) {
    iVar4 = BytesBuffer::ReadInt(__this_01,(void *)0x0);
    __this->reflectionID = iVar4;
    iVar4 = BytesBuffer::ReadInt(__this_01,(void *)0x0);
    __this->enemyID = iVar4;
    return;
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141e198 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar3;
    uVar3 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar3;
    uVar3 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar3;
    uVar3 = func_0x00e8f1d0(0x245);
    cRam0141e198 = '\x01';
    *(undefined4 *)PTR_DAT_0127d530 = uVar3;
  }
  pvStack_48 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_44 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pTStack_40 = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pPStack_4c = (Player *)0x0;
  pTStack_38 = (Timer *)0x0;
  UStack_58.x = 0.0;
  UStack_58.y = 0.0;
  pAStack_3c = (AStarPathFinding *)0x0;
  UStack_58.z = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 != (GameApp *)0x0) {
    pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
    puVar1 = PTR_DAT_0127c318;
    pTStack_5c = *(Timer **)(iVar4 + 0x10);
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pTStack_5c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar2 = PTR_DAT_0127cf98;
    pSVar8 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar7,(void *)0x0);
    if (pGVar6 != (GameWorld *)0x0) {
      method_00 = GameWorld::GetEnemyByID(pGVar6,pSVar8,(void *)0x0);
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar5 != (GameApp *)0x0) {
        pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0);
        pAStack_60 = *(AStarPathFinding **)(iVar4 + 0xc);
        pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&pAStack_60);
        pSVar8 = System.String::Concat((void *)0x0,*(void **)puVar2,pvVar7,(void *)0x0);
        if (pGVar6 != (GameWorld *)0x0) {
          method_01 = GameWorld::GetEnemyByID(pGVar6,pSVar8,(void *)0x0);
          if (method_01 == (Enemy *)0x0 || method_00 == (Enemy *)0x0) {
            return;
          }
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            pPStack_4c = (Player *)0x0;
          }
          else {
            _memset(&pPStack_4c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          Enemy::GetPosition((Enemy *)auStack_6c,method_01);
          UVar12 = Enemy::GetPosition((Enemy *)auStack_78,method_00);
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar12 = UnityEngine.Vector3::op_Subtraction(&UStack_84,UVar12,b,(void *)0x0);
          UStack_58.z = UStack_84.z;
          UStack_58.x = UStack_84.x;
          UStack_58.y = UStack_84.y;
          UnityEngine.Vector3::get_normalized(UVar12,&pUStack_90);
          UVar12 = Enemy::GetPosition((Enemy *)auStack_9c,method_00);
          UVar12 = UnityEngine.Vector3::op_Multiply(auStack_a8,UVar12,d,(void *)0x0);
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_00;
          b_00.z = extraout_s5_00;
          UVar12 = UnityEngine.Vector3::op_Addition(apTStack_b4,UVar12,b_00,(void *)0x0);
          __this_00.m_Direction.z = (float)pUStack_8c;
          __this_00.m_Direction.y = (float)pUStack_90;
          __this_00.m_Origin.y = (float)apTStack_b4[0];
          __this_00.m_Origin.x = (float)&pPStack_4c;
          __this_00.m_Origin.z = (float)apTStack_b4[1];
          __this_00.m_Direction.x = (float)apTStack_b4[2];
          direction.y = (float)b_00.y;
          direction.x = (float)extraout_s3_01;
          direction.z = b_00.z;
          UnityEngine.Ray::_ctor(__this_00,UVar12,direction,pAStack_88);
          pUVar9 = UnityEngine.Resources::Load
                             ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
          pUVar10 = (UnityEngine_Object *)0x0;
          if (pUVar9 != (UnityEngine_Object *)0x0) {
            if (pUVar9->klass != *(void **)PTR_DAT_0127c750) {
              pUVar9 = (UnityEngine_Object *)0x0;
            }
            pUVar10 = pUVar9;
          }
          Enemy::GetPosition((Enemy *)apUStack_c0,method_01);
          UVar12 = Enemy::GetPosition((Enemy *)auStack_cc,method_01);
          UVar13 = UnityEngine.Quaternion::LookRotation(auStack_dc,UVar12,(void *)0x0);
          rotation.x = UVar13.w;
          rotation.y = (float)extraout_s4_01;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5_01;
          pUVar10 = UnityEngine.Object::Instantiate
                              ((void *)0x0,pUVar10,UVar13._0_12_,rotation,apUStack_c0[0]);
          puVar1 = PTR_DAT_0127c750;
          if (((pUVar10 != (UnityEngine_Object *)0x0) &&
              (pUVar10->klass == *(void **)PTR_DAT_0127c750)) &&
             (pUVar10 != (UnityEngine_Object *)0x0)) {
            pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                ((UnityEngine_GameObject *)pUVar10,*(void **)PTR_DAT_0127d260);
            Enemy::GetPosition((Enemy *)auStack_e8,method_00);
            UVar12 = UnityEngine.Vector3::get_up(auStack_f4,(void *)0x0);
            UVar12 = UnityEngine.Vector3::op_Multiply(auStack_100,UVar12,d_00,(void *)0x0);
            b_01.y = (float)extraout_s4_02;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_02;
            UnityEngine.Vector3::op_Addition(&uStack_10c,UVar12,b_01,(void *)0x0);
            if (pUVar11 != (UnityEngine_SpriteRenderer *)0x0) {
              pUVar11[1].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_104;
              pUVar11[1].klass = (UnityEngine_Transform *)uStack_10c;
              pUVar11[1].monitor = uStack_10c._4_4_;
              Enemy::GetPosition((Enemy *)auStack_118,method_01);
              UVar12 = UnityEngine.Vector3::get_up(auStack_124,(void *)0x0);
              UVar12 = UnityEngine.Vector3::op_Multiply(auStack_130,UVar12,d_01,(void *)0x0);
              b_02.y = (float)extraout_s4_03;
              b_02.x = (float)extraout_s3_03;
              b_02.z = extraout_s5_03;
              UnityEngine.Vector3::op_Addition(&uStack_13c,UVar12,b_02,(void *)0x0);
              pUVar11[2].monitor = pUStack_134;
              puVar2 = PTR_DAT_0127d530;
              *(undefined8 *)&pUVar11[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_13c;
              pUVar9 = UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)puVar2,(void *)0x0);
              pUVar10 = (UnityEngine_Object *)0x0;
              if (pUVar9 != (UnityEngine_Object *)0x0) {
                if (pUVar9->klass != *(void **)puVar1) {
                  pUVar9 = (UnityEngine_Object *)0x0;
                }
                pUVar10 = pUVar9;
              }
              Enemy::GetPosition((Enemy *)apvStack_148,method_01);
              UVar13 = UnityEngine.Quaternion::get_identity(auStack_158,(void *)0x0);
              rotation_00.x = UVar13.w;
              rotation_00.y = (float)extraout_s4_04;
              rotation_00.w = (float)extraout_s6_00;
              rotation_00.z = (float)extraout_s5_04;
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar10,UVar13._0_12_,rotation_00,apvStack_148[0]);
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



// void ReflectionEnemyResponse__ProcessLogic (ReflectionEnemyResponse_o* __this, const MethodInfo* method);
// RVA 0x1ba3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionEnemyResponse::ProcessLogic(ReflectionEnemyResponse *__this,void *method)

{
  UnityEngine_Ray __this_00;
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  void *pvVar6;
  System_String *pSVar7;
  Enemy *method_00;
  Enemy *method_01;
  UnityEngine_Object *pUVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_SpriteRenderer *pUVar10;
  UnityEngine_Vector3 UVar11;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar12;
  float d_00;
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStack_144 [16];
  void *apvStack_134 [3];
  undefined8 uStack_128;
  UnityEngine_Rigidbody *pUStack_120;
  undefined1 auStack_11c [12];
  undefined1 auStack_110 [12];
  undefined1 auStack_104 [12];
  undefined8 uStack_f8;
  UnityEngine_Rigidbody *pUStack_f0;
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [12];
  undefined1 auStack_d4 [12];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [12];
  UnityEngine_Transform *apUStack_ac [3];
  Timer *apTStack_a0 [3];
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [12];
  UnityEngine_Transform *pUStack_7c;
  UnityEngine_Animation *pUStack_78;
  AStarPathFinding *pAStack_74;
  UnityEngine_Vector3 UStack_70;
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  AStarPathFinding *pAStack_4c;
  Timer *pTStack_48;
  UnityEngine_Vector3 UStack_44;
  Player *pPStack_38;
  void *pvStack_34;
  void *pvStack_30;
  Timer *pTStack_2c;
  AStarPathFinding *pAStack_28;
  Timer *pTStack_24;
  
  if (cRam0141e198 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar3;
    uVar3 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar3;
    uVar3 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar3;
    uVar3 = func_0x00e8f1d0(0x245);
    cRam0141e198 = '\x01';
    *(undefined4 *)PTR_DAT_0127d530 = uVar3;
  }
  pvStack_34 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_30 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pTStack_2c = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pPStack_38 = (Player *)0x0;
  pTStack_24 = (Timer *)0x0;
  UStack_44.x = 0.0;
  UStack_44.y = 0.0;
  pAStack_28 = (AStarPathFinding *)0x0;
  UStack_44.z = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 != (GameApp *)0x0) {
    pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
    puVar1 = PTR_DAT_0127c318;
    pTStack_48 = (Timer *)__this->enemyID;
    pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pTStack_48);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar2 = PTR_DAT_0127cf98;
    pSVar7 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cf98,pvVar6,(void *)0x0);
    if (pGVar5 != (GameWorld *)0x0) {
      method_00 = GameWorld::GetEnemyByID(pGVar5,pSVar7,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 != (GameApp *)0x0) {
        pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0);
        pAStack_4c = (AStarPathFinding *)__this->reflectionID;
        pvVar6 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&pAStack_4c);
        pSVar7 = System.String::Concat((void *)0x0,*(void **)puVar2,pvVar6,(void *)0x0);
        if (pGVar5 != (GameWorld *)0x0) {
          method_01 = GameWorld::GetEnemyByID(pGVar5,pSVar7,(void *)0x0);
          if (method_01 == (Enemy *)0x0 || method_00 == (Enemy *)0x0) {
            return;
          }
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            pPStack_38 = (Player *)0x0;
          }
          else {
            _memset(&pPStack_38,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          Enemy::GetPosition((Enemy *)auStack_58,method_01);
          UVar11 = Enemy::GetPosition((Enemy *)auStack_64,method_00);
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UVar11 = UnityEngine.Vector3::op_Subtraction(&UStack_70,UVar11,b,(void *)0x0);
          UStack_44.z = UStack_70.z;
          UStack_44.x = UStack_70.x;
          UStack_44.y = UStack_70.y;
          UnityEngine.Vector3::get_normalized(UVar11,&pUStack_7c);
          UVar11 = Enemy::GetPosition((Enemy *)auStack_88,method_00);
          UVar11 = UnityEngine.Vector3::op_Multiply(auStack_94,UVar11,d,(void *)0x0);
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_00;
          b_00.z = extraout_s5_00;
          UVar11 = UnityEngine.Vector3::op_Addition(apTStack_a0,UVar11,b_00,(void *)0x0);
          __this_00.m_Direction.z = (float)pUStack_78;
          __this_00.m_Direction.y = (float)pUStack_7c;
          __this_00.m_Origin.y = (float)apTStack_a0[0];
          __this_00.m_Origin.x = (float)&pPStack_38;
          __this_00.m_Origin.z = (float)apTStack_a0[1];
          __this_00.m_Direction.x = (float)apTStack_a0[2];
          direction.y = (float)b_00.y;
          direction.x = (float)extraout_s3_01;
          direction.z = b_00.z;
          UnityEngine.Ray::_ctor(__this_00,UVar11,direction,pAStack_74);
          pUVar8 = UnityEngine.Resources::Load
                             ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
          pUVar9 = (UnityEngine_Object *)0x0;
          if (pUVar8 != (UnityEngine_Object *)0x0) {
            if (pUVar8->klass != *(void **)PTR_DAT_0127c750) {
              pUVar8 = (UnityEngine_Object *)0x0;
            }
            pUVar9 = pUVar8;
          }
          Enemy::GetPosition((Enemy *)apUStack_ac,method_01);
          UVar11 = Enemy::GetPosition((Enemy *)auStack_b8,method_01);
          UVar12 = UnityEngine.Quaternion::LookRotation(auStack_c8,UVar11,(void *)0x0);
          rotation.x = UVar12.w;
          rotation.y = (float)extraout_s4_01;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5_01;
          pUVar9 = UnityEngine.Object::Instantiate
                             ((void *)0x0,pUVar9,UVar12._0_12_,rotation,apUStack_ac[0]);
          puVar1 = PTR_DAT_0127c750;
          if (((pUVar9 != (UnityEngine_Object *)0x0) &&
              (pUVar9->klass == *(void **)PTR_DAT_0127c750)) &&
             (pUVar9 != (UnityEngine_Object *)0x0)) {
            pUVar10 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                ((UnityEngine_GameObject *)pUVar9,*(void **)PTR_DAT_0127d260);
            Enemy::GetPosition((Enemy *)auStack_d4,method_00);
            UVar11 = UnityEngine.Vector3::get_up(auStack_e0,(void *)0x0);
            UVar11 = UnityEngine.Vector3::op_Multiply(auStack_ec,UVar11,d_00,(void *)0x0);
            b_01.y = (float)extraout_s4_02;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_02;
            UnityEngine.Vector3::op_Addition(&uStack_f8,UVar11,b_01,(void *)0x0);
            if (pUVar10 != (UnityEngine_SpriteRenderer *)0x0) {
              pUVar10[1].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_f0;
              pUVar10[1].klass = (UnityEngine_Transform *)uStack_f8;
              pUVar10[1].monitor = uStack_f8._4_4_;
              Enemy::GetPosition((Enemy *)auStack_104,method_01);
              UVar11 = UnityEngine.Vector3::get_up(auStack_110,(void *)0x0);
              UVar11 = UnityEngine.Vector3::op_Multiply(auStack_11c,UVar11,d_01,(void *)0x0);
              b_02.y = (float)extraout_s4_03;
              b_02.x = (float)extraout_s3_03;
              b_02.z = extraout_s5_03;
              UnityEngine.Vector3::op_Addition(&uStack_128,UVar11,b_02,(void *)0x0);
              pUVar10[2].monitor = pUStack_120;
              puVar2 = PTR_DAT_0127d530;
              *(undefined8 *)&pUVar10[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_128;
              pUVar8 = UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)puVar2,(void *)0x0);
              pUVar9 = (UnityEngine_Object *)0x0;
              if (pUVar8 != (UnityEngine_Object *)0x0) {
                if (pUVar8->klass != *(void **)puVar1) {
                  pUVar8 = (UnityEngine_Object *)0x0;
                }
                pUVar9 = pUVar8;
              }
              Enemy::GetPosition((Enemy *)apvStack_134,method_01);
              UVar12 = UnityEngine.Quaternion::get_identity(auStack_144,(void *)0x0);
              rotation_00.x = UVar12.w;
              rotation_00.y = (float)extraout_s4_04;
              rotation_00.w = (float)extraout_s6_00;
              rotation_00.z = (float)extraout_s5_04;
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar9,UVar12._0_12_,rotation_00,apvStack_134[0]);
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



