// ReflectionEnemyResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionEnemyResponse__ProcessLogic (ReflectionEnemyResponse_o* __this, const MethodInfo* method);
// RVA 0x38ceec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionEnemyResponse::ProcessLogic(ReflectionEnemyResponse *__this,void *method)

{
  GameApp *pGVar1;
  GameWorld *pGVar2;
  void *pvVar3;
  System_String *pSVar4;
  Enemy *method_00;
  Enemy *method_01;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  WWWBehaviorScript *pWVar7;
  UnityEngine_Vector3 UVar8;
  undefined4 extraout_s3;
  undefined1 auVar9 [16];
  undefined1 extraout_var [12];
  float d;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar10 [16];
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var_01 [12];
  float d_00;
  undefined4 extraout_s3_01;
  float d_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float fVar12;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar13;
  undefined4 extraout_s6_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined4 uVar14;
  undefined4 uVar15;
  int aiStack_14c [4];
  void *apvStack_13c [3];
  UnityEngine_Transform *pUStack_130;
  WWWManager *pWStack_12c;
  UnityEngine_Rigidbody *pUStack_128;
  undefined1 auStack_124 [12];
  undefined1 auStack_118 [12];
  undefined1 auStack_10c [12];
  WWWManager *pWStack_100;
  UnityEngine_Animation *pUStack_fc;
  UnityEngine_Rigidbody *pUStack_f8;
  undefined1 auStack_f4 [12];
  undefined1 auStack_e8 [12];
  undefined1 auStack_dc [12];
  Player *apPStack_d0 [4];
  undefined1 auStack_c0 [12];
  UnityEngine_Transform *apUStack_b4 [3];
  AStarPathFinding *pAStack_a8;
  Timer *pTStack_a4;
  Player *pPStack_a0;
  undefined1 auStack_9c [12];
  undefined1 auStack_90 [12];
  UnityEngine_Transform *pUStack_84;
  UnityEngine_Animation *pUStack_80;
  UnityEngine_Rigidbody *pUStack_7c;
  AStarPathFinding *pAStack_78;
  Timer *pTStack_74;
  Player *pPStack_70;
  void *pvStack_68;
  GameWorld *pGStack_64;
  Player *pPStack_60;
  undefined1 auStack_5c [8];
  Player *pPStack_54;
  AStarPathFinding *pAStack_50;
  Timer *pTStack_4c;
  Player *pPStack_48;
  undefined1 auStack_40 [28];
  
  if (cRam00e72b96 == '\0') {
    func_0x00b9583c(0x221d);
    cRam00e72b96 = '\x01';
  }
  func_0x00112de0(auStack_40,0x18);
  pPStack_48 = (Player *)0x0;
  pTStack_4c = (Timer *)0x0;
  pAStack_50 = (AStarPathFinding *)0x0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameWorld(pGVar1,(void *)0x0);
  apPStack_d0[0] = (Player *)__this->enemyID;
  pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635dc,apPStack_d0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.String::Concat((void *)0x0,_DAT_00e70a18,pvVar3,(void *)0x0);
  if (pGVar2 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  method_00 = GameWorld::GetEnemyByID(pGVar2,pSVar4,(void *)0x0);
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar2 = GameApp::GetGameWorld(pGVar1,(void *)0x0);
  aiStack_14c[0] = __this->reflectionID;
  pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635dc,aiStack_14c);
  pSVar4 = System.String::Concat((void *)0x0,_DAT_00e70a18,pvVar3,(void *)0x0);
  if (pGVar2 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  method_01 = GameWorld::GetEnemyByID(pGVar2,pSVar4,(void *)0x0);
  if (method_00 != (Enemy *)0x0 && method_01 != (Enemy *)0x0) {
    func_0x00112de0(auStack_40,0x18);
    Enemy::GetPosition((Enemy *)auStack_5c,method_01);
    auVar9._0_12_ = Enemy::GetPosition((Enemy *)&pvStack_68,method_00);
    auVar9._12_4_ = extraout_s3;
    uVar15 = extraout_s4;
    fVar12 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar9._0_4_ = func_0x00ba83b8();
      auVar9._4_12_ = extraout_var;
      uVar15 = extraout_s4_00;
      fVar12 = extraout_s5_00;
    }
    uVar14 = 0;
    UVar8.x = auVar9._12_4_;
    UVar8.y = (float)uVar15;
    UVar8.z = fVar12;
    UnityEngine.Vector3::op_Subtraction(&pAStack_78,auVar9._0_12_,UVar8,(void *)0x0);
    pAStack_50 = pAStack_78;
    pTStack_4c = pTStack_74;
    pPStack_48 = pPStack_70;
    func_0x00ae8d14(&pUStack_84,&pAStack_50,0,pTStack_74,pPStack_54,pvStack_68,pGStack_64,pPStack_60
                    ,uVar14);
    UVar8 = Enemy::GetPosition((Enemy *)auStack_90,method_00);
    UVar8 = UnityEngine.Vector3::op_Multiply(auStack_9c,UVar8,d,(void *)0x0);
    uVar15 = 0;
    b.y = (float)extraout_s4_01;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5_01;
    UnityEngine.Vector3::op_Addition(&pAStack_a8,UVar8,b,(void *)0x0);
    func_0x00ae8cd0(auStack_40,pAStack_a8,pTStack_a4,pPStack_a0,pUStack_84,pUStack_80,pUStack_7c,0,
                    uVar15);
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e718dc,(void *)0x0);
    pUVar6 = (UnityEngine_GameObject *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != _DAT_00e64608) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = (UnityEngine_GameObject *)pUVar5;
    }
    Enemy::GetPosition((Enemy *)apUStack_b4,method_01);
    UVar8 = Enemy::GetPosition((Enemy *)auStack_c0,method_01);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      auVar10._0_4_ = func_0x00ba83b8();
      auVar10._4_12_ = extraout_var_00;
      UVar8 = auVar10._0_12_;
    }
    UVar11 = UnityEngine.Quaternion::LookRotation(apPStack_d0,UVar8,(void *)0x0);
    uVar15 = extraout_s4_02;
    uVar14 = extraout_s5_02;
    uVar13 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar11.x = (float)func_0x00ba83b8();
      UVar11.y = (float)extraout_var_01._0_4_;
      UVar11.z = (float)extraout_var_01._4_4_;
      UVar11.w = (float)extraout_var_01._8_4_;
      uVar15 = extraout_s4_03;
      uVar14 = extraout_s5_03;
      uVar13 = extraout_s6_00;
    }
    rotation.x = UVar11.w;
    rotation.y = (float)uVar15;
    rotation.w = (float)uVar13;
    rotation.z = (float)uVar14;
    pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar6,UVar11._0_12_,rotation,apUStack_b4[0]);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e691e8);
    Enemy::GetPosition((Enemy *)auStack_dc,method_00);
    UVar8 = UnityEngine.Vector3::get_up(auStack_e8,(void *)0x0);
    UVar8 = UnityEngine.Vector3::op_Multiply(auStack_f4,UVar8,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_04;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_04;
    UnityEngine.Vector3::op_Addition(&pWStack_100,UVar8,b_00,(void *)0x0);
    if (pWVar7 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar7->mWWWManager = pWStack_100;
    pWVar7[1].klass = pUStack_fc;
    pWVar7[1].monitor = pUStack_f8;
    Enemy::GetPosition((Enemy *)auStack_10c,method_01);
    UVar8 = UnityEngine.Vector3::get_up(auStack_118,(void *)0x0);
    UVar8 = UnityEngine.Vector3::op_Multiply(auStack_124,UVar8,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_02;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&pUStack_130,UVar8,b_01,(void *)0x0);
    pWVar7[1].m_CachedPtr = pUStack_130;
    pWVar7[1].mWWWManager = pWStack_12c;
    pWVar7[2].klass = pUStack_128;
    pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71550,(void *)0x0);
    pUVar6 = (UnityEngine_GameObject *)0x0;
    if (pUVar5 != (UnityEngine_Object *)0x0) {
      if (pUVar5->klass != _DAT_00e64608) {
        pUVar5 = (UnityEngine_Object *)0x0;
      }
      pUVar6 = (UnityEngine_GameObject *)pUVar5;
    }
    Enemy::GetPosition((Enemy *)apvStack_13c,method_01);
    UVar11 = UnityEngine.Quaternion::get_identity(aiStack_14c,(void *)0x0);
    rotation_00.x = UVar11.w;
    rotation_00.y = (float)extraout_s4_06;
    rotation_00.w = (float)extraout_s6_01;
    rotation_00.z = (float)extraout_s5_06;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar6,UVar11._0_12_,rotation_00,apvStack_13c[0]);
  }
  return;
}
