// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionFirelineScript__ReflectionAttackEnemy (ReflectionFirelineScript_o* __this, Enemy_o* fromEnemy, const MethodInfo* method);
// RVA 0x38e598

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::ReflectionAttackEnemy
               (ReflectionFirelineScript *__this,Enemy *fromEnemy,void *method)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  Enemy *__this_00;
  UnityEngine_Object *pUVar4;
  UnityEngine_GameObject *pUVar5;
  WWWBehaviorScript *pWVar6;
  DamageProperty *__this_01;
  int iVar7;
  GameApp *pGVar8;
  GameMode *__this_02;
  ReflectionEnemyRequest *__this_03;
  NetworkManager *__this_04;
  void *method_00;
  void *method_01;
  UnityEngine_Vector3 UVar9;
  undefined4 extraout_s3;
  undefined1 auVar10 [16];
  undefined1 extraout_var [12];
  float d;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  UnityEngine_Quaternion UVar12;
  undefined1 extraout_var_01 [12];
  float d_00;
  undefined4 extraout_s3_01;
  float d_01;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_02 [12];
  undefined1 auVar13 [16];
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
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar14;
  undefined4 extraout_s6_01;
  float fVar15;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined4 uVar16;
  undefined4 uVar17;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  undefined1 auStack_168 [12];
  undefined1 auStack_15c [16];
  void *apvStack_14c [3];
  UnityEngine_Transform *pUStack_140;
  WWWManager *pWStack_13c;
  UnityEngine_Rigidbody *pUStack_138;
  undefined1 auStack_134 [12];
  undefined1 auStack_128 [12];
  undefined1 auStack_11c [12];
  WWWManager *pWStack_110;
  UnityEngine_Animation *pUStack_10c;
  UnityEngine_Rigidbody *pUStack_108;
  undefined1 auStack_104 [12];
  undefined1 auStack_f8 [12];
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [12];
  UnityEngine_Transform *apUStack_c4 [3];
  AStarPathFinding *pAStack_b8;
  Timer *pTStack_b4;
  Player *pPStack_b0;
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [12];
  UnityEngine_Transform *pUStack_94;
  UnityEngine_Animation *pUStack_90;
  UnityEngine_Rigidbody *pUStack_8c;
  AStarPathFinding *pAStack_88;
  Timer *pTStack_84;
  Player *pPStack_80;
  void *pvStack_78;
  GameWorld *pGStack_74;
  Player *pPStack_70;
  undefined1 auStack_6c [8];
  Player *pPStack_64;
  AStarPathFinding *pAStack_60;
  Timer *pTStack_5c;
  Player *pPStack_58;
  undefined1 auStack_50 [32];
  
  if (cRam00e72b9e == '\0') {
    func_0x00b9583c(0x2224);
    cRam00e72b9e = '\x01';
  }
  func_0x00112de0(auStack_50,0x18);
  pPStack_58 = (Player *)0x0;
  pTStack_5c = (Timer *)0x0;
  pAStack_60 = (AStarPathFinding *)0x0;
  if (((ReflectionFirelineScript *)(uint)__this->isLocal != (ReflectionFirelineScript *)0x0) &&
     (__this_00 = GetNearestAimEnemy((ReflectionFirelineScript *)(uint)__this->isLocal,fromEnemy,
                                     method_00), __this_00 != (Enemy *)0x0)) {
    func_0x00112de0(auStack_50,0x18);
    Enemy::GetPosition((Enemy *)auStack_6c,__this_00);
    if (fromEnemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    auVar10._0_12_ = Enemy::GetPosition((Enemy *)&pvStack_78,fromEnemy);
    auVar10._12_4_ = extraout_s3;
    uVar17 = extraout_s4;
    fVar15 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar10._0_4_ = func_0x00ba83b8();
      auVar10._4_12_ = extraout_var;
      uVar17 = extraout_s4_00;
      fVar15 = extraout_s5_00;
    }
    uVar16 = 0;
    UVar9.x = auVar10._12_4_;
    UVar9.y = (float)uVar17;
    UVar9.z = fVar15;
    UnityEngine.Vector3::op_Subtraction(&pAStack_88,auVar10._0_12_,UVar9,(void *)0x0);
    pAStack_60 = pAStack_88;
    pTStack_5c = pTStack_84;
    pPStack_58 = pPStack_80;
    func_0x00ae8d14(&pUStack_94,&pAStack_60,0,pTStack_84,pPStack_64,pvStack_78,pGStack_74,pPStack_70
                    ,uVar16);
    if (fromEnemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    UVar9 = Enemy::GetPosition((Enemy *)auStack_a0,fromEnemy);
    UVar9 = UnityEngine.Vector3::op_Multiply(auStack_ac,UVar9,d,(void *)0x0);
    uVar17 = 0;
    b.y = (float)extraout_s4_01;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5_01;
    UnityEngine.Vector3::op_Addition(&pAStack_b8,UVar9,b,(void *)0x0);
    func_0x00ae8cd0(auStack_50,pAStack_b8,pTStack_b4,pPStack_b0,pUStack_94,pUStack_90,pUStack_8c,0,
                    uVar17);
    pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e718dc,(void *)0x0);
    pUVar5 = (UnityEngine_GameObject *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != _DAT_00e64608) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      pUVar5 = (UnityEngine_GameObject *)pUVar4;
    }
    Enemy::GetPosition((Enemy *)apUStack_c4,__this_00);
    UVar9 = Enemy::GetPosition((Enemy *)auStack_d0,__this_00);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      auVar11._0_4_ = func_0x00ba83b8();
      auVar11._4_12_ = extraout_var_00;
      UVar9 = auVar11._0_12_;
    }
    UVar12 = UnityEngine.Quaternion::LookRotation(auStack_e0,UVar9,(void *)0x0);
    uVar17 = extraout_s4_02;
    uVar16 = extraout_s5_02;
    uVar14 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar12.x = (float)func_0x00ba83b8();
      UVar12.y = (float)extraout_var_01._0_4_;
      UVar12.z = (float)extraout_var_01._4_4_;
      UVar12.w = (float)extraout_var_01._8_4_;
      uVar17 = extraout_s4_03;
      uVar16 = extraout_s5_03;
      uVar14 = extraout_s6_00;
    }
    rotation.x = UVar12.w;
    rotation.y = (float)uVar17;
    rotation.w = (float)uVar14;
    rotation.z = (float)uVar16;
    pUVar5 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar5,UVar12._0_12_,rotation,apUStack_c4[0]);
    if (pUVar5 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e691e8);
    if (fromEnemy == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    Enemy::GetPosition((Enemy *)auStack_ec,fromEnemy);
    UVar9 = UnityEngine.Vector3::get_up(auStack_f8,(void *)0x0);
    UVar9 = UnityEngine.Vector3::op_Multiply(auStack_104,UVar9,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_04;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_04;
    UnityEngine.Vector3::op_Addition(&pWStack_110,UVar9,b_00,(void *)0x0);
    if (pWVar6 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar6->mWWWManager = pWStack_110;
    pWVar6[1].klass = pUStack_10c;
    pWVar6[1].monitor = pUStack_108;
    Enemy::GetPosition((Enemy *)auStack_11c,__this_00);
    UVar9 = UnityEngine.Vector3::get_up(auStack_128,(void *)0x0);
    UVar9 = UnityEngine.Vector3::op_Multiply(auStack_134,UVar9,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_02;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&pUStack_140,UVar9,b_01,(void *)0x0);
    pWVar6[1].m_CachedPtr = pUStack_140;
    pWVar6[1].mWWWManager = pWStack_13c;
    pWVar6[2].klass = pUStack_138;
    pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71550,(void *)0x0);
    pUVar5 = (UnityEngine_GameObject *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != _DAT_00e64608) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      pUVar5 = (UnityEngine_GameObject *)pUVar4;
    }
    Enemy::GetPosition((Enemy *)apvStack_14c,__this_00);
    UVar12 = UnityEngine.Quaternion::get_identity(auStack_15c,(void *)0x0);
    rotation_00.x = UVar12.w;
    rotation_00.y = (float)extraout_s4_06;
    rotation_00.w = (float)extraout_s6_01;
    rotation_00.z = (float)extraout_s5_06;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar5,UVar12._0_12_,rotation_00,apvStack_14c[0]);
    __this_01 = (DamageProperty *)func_0x00bcd2dc(_DAT_00e64ffc);
    DamageProperty::_ctor(__this_01,(void *)0x0);
    auVar13._0_4_ = func_0x00ae5b14(auStack_168,auStack_50,0);
    auVar13._4_12_ = extraout_var_02;
    UnityEngine.Vector3::op_Multiply(&fStack_174,auVar13._0_12_,extraout_var_02._8_4_,(void *)0x0);
    if (__this_01 == (DamageProperty *)0x0) {
      func_0x00bbf674();
    }
    (__this_01->hitForce).x = fStack_174;
    (__this_01->hitForce).y = fStack_170;
    (__this_01->hitForce).z = fStack_16c;
    fVar15 = __this->damage;
    if (__this_01 == (DamageProperty *)0x0) {
      func_0x00bbf674();
    }
    __this_01->damage = (int)fVar15 / 2;
    iVar7 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    if (__this_01 == (DamageProperty *)0x0) {
      func_0x00bbf674();
      uRam00000018 = 0x29;
      func_0x00bbf674();
      bVar1 = __this->isLocal;
      uRam00000028 = iVar7 < 0x28;
      func_0x00bbf674();
    }
    else {
      __this_01->wType = 0x29;
      __this_01->criticalAttack = iVar7 < 0x28;
      bVar1 = __this->isLocal;
    }
    __this_01->isLocal = bVar1;
    Enemy::HitEnemy(__this_00,__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_02 = GameApp::GetGameMode(pGVar8,(void *)0x0);
    if (__this_02 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
    if (bVar1) {
      if (fromEnemy == (Enemy *)0x0) {
        func_0x00bbf674();
      }
      sVar2 = Enemy::get_EnemyID(fromEnemy,(void *)0x0);
      sVar3 = Enemy::get_EnemyID(__this_00,(void *)0x0);
      __this_03 = (ReflectionEnemyRequest *)func_0x00bcd2dc(_DAT_00e65918);
      ReflectionEnemyRequest::_ctor(__this_03,(int)sVar2,(int)sVar3,method_01);
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_04 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
      if (__this_04 == (NetworkManager *)0x0) {
        func_0x00bbf674();
      }
      NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
    }
  }
  return;
}
