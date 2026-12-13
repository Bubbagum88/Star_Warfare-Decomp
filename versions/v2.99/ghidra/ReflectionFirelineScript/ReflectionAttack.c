// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionFirelineScript__ReflectionAttack (ReflectionFirelineScript_o* __this, Player_o* fromPlayer, const MethodInfo* method);
// RVA 0x38ed08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::ReflectionAttack
               (ReflectionFirelineScript *__this,Player *fromPlayer,void *method)

{
  Player *__this_00;
  UnityEngine_Transform *pUVar1;
  UnityEngine_Object *pUVar2;
  UnityEngine_GameObject *pUVar3;
  WWWBehaviorScript *pWVar4;
  int playerID;
  PlayerHitPlayerRequest *__this_01;
  GameApp *pGVar5;
  NetworkManager *pNVar6;
  PlayerFireRocketRequest *__this_02;
  void *method_00;
  UnityEngine_Vector3 UVar7;
  undefined4 extraout_s3;
  undefined1 auVar8 [16];
  undefined1 extraout_var [12];
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 extraout_var_00 [12];
  undefined1 auVar9 [16];
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var_01 [12];
  float d_00;
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_02 [12];
  undefined1 auVar11 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar12;
  undefined4 extraout_s6_01;
  float fVar13;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined4 uVar14;
  undefined4 uVar15;
  UnityEngine_Transform UStack_1b8;
  undefined1 auStack_1ac [12];
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  UnityEngine_Transform UStack_190;
  UnityEngine_Transform UStack_184;
  undefined1 auStack_178 [16];
  UnityEngine_Transform UStack_168;
  void *pvStack_15c;
  WWWManager *pWStack_158;
  void *pvStack_154;
  undefined1 auStack_150 [12];
  undefined1 auStack_144 [12];
  UnityEngine_Transform UStack_138;
  WWWManager *pWStack_12c;
  void *pvStack_128;
  void *pvStack_124;
  undefined1 auStack_120 [12];
  undefined1 auStack_114 [12];
  UnityEngine_Transform UStack_108;
  undefined1 auStack_fc [16];
  undefined1 auStack_ec [12];
  UnityEngine_Transform UStack_e0;
  UnityEngine_Transform UStack_d4;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [12];
  UnityEngine_Transform UStack_b0;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  UnityEngine_Transform UStack_88;
  UnityEngine_Transform UStack_7c;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_50 [32];
  
  if (cRam00e72b9d == '\0') {
    func_0x00b9583c(0x2223);
    cRam00e72b9d = '\x01';
  }
  func_0x00112de0(auStack_50,0x18);
  uStack_58 = 0;
  uStack_5c = 0;
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_60 = 0;
  uStack_70 = 0;
  __this_00 = GetNearestAimPlayer(__this,fromPlayer,method_00);
  if (__this_00 != (Player *)0x0) {
    func_0x00112de0(auStack_50,0x18);
    pUVar1 = Player::GetTransform(__this_00,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_7c,pUVar1);
    if (fromPlayer == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = Player::GetTransform(fromPlayer,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    auVar8._0_12_ = UnityEngine.Transform::get_position(&UStack_88,pUVar1);
    auVar8._12_4_ = extraout_s3;
    uVar15 = extraout_s4;
    fVar13 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar8._0_4_ = func_0x00ba83b8();
      auVar8._4_12_ = extraout_var;
      uVar15 = extraout_s4_00;
      fVar13 = extraout_s5_00;
    }
    uVar14 = 0;
    UVar7.x = auVar8._12_4_;
    UVar7.y = (float)uVar15;
    UVar7.z = fVar13;
    UnityEngine.Vector3::op_Subtraction(&uStack_98,auVar8._0_12_,UVar7,(void *)0x0);
    uStack_60 = uStack_98;
    uStack_5c = uStack_94;
    uStack_58 = uStack_90;
    func_0x00ae8d14(&uStack_a4,&uStack_60,0,uStack_94,UStack_7c.m_CachedPtr,UStack_88.klass,
                    UStack_88.monitor,UStack_88.m_CachedPtr,uVar14);
    if (fromPlayer == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = Player::GetTransform(fromPlayer,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar7 = UnityEngine.Transform::get_position(&UStack_b0,pUVar1);
    UVar7 = UnityEngine.Vector3::op_Multiply(auStack_bc,UVar7,d,(void *)0x0);
    uVar15 = 0;
    b.y = (float)extraout_s4_01;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5_01;
    UnityEngine.Vector3::op_Addition(&uStack_c8,UVar7,b,(void *)0x0);
    func_0x00ae8cd0(auStack_50,uStack_c8,uStack_c4,uStack_c0,uStack_a4,uStack_a0,uStack_9c,0,uVar15)
    ;
    pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e718dc,(void *)0x0);
    pUVar3 = (UnityEngine_GameObject *)0x0;
    if (pUVar2 != (UnityEngine_Object *)0x0) {
      if (pUVar2->klass != _DAT_00e64608) {
        pUVar2 = (UnityEngine_Object *)0x0;
      }
      pUVar3 = (UnityEngine_GameObject *)pUVar2;
    }
    pUVar1 = Player::GetTransform(__this_00,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d4,pUVar1);
    pUVar1 = Player::GetTransform(__this_00,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar7 = UnityEngine.Transform::get_position(&UStack_e0,pUVar1);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_02;
    UVar7 = UnityEngine.Vector3::op_Subtraction(auStack_ec,UVar7,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      auVar9._0_4_ = func_0x00ba83b8();
      auVar9._4_12_ = extraout_var_00;
      UVar7 = auVar9._0_12_;
    }
    UVar10 = UnityEngine.Quaternion::LookRotation(auStack_fc,UVar7,(void *)0x0);
    uVar15 = extraout_s4_03;
    uVar14 = extraout_s5_03;
    uVar12 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar10.x = (float)func_0x00ba83b8();
      UVar10.y = (float)extraout_var_01._0_4_;
      UVar10.z = (float)extraout_var_01._4_4_;
      UVar10.w = (float)extraout_var_01._8_4_;
      uVar15 = extraout_s4_04;
      uVar14 = extraout_s5_04;
      uVar12 = extraout_s6_00;
    }
    rotation.x = UVar10.w;
    rotation.y = (float)uVar15;
    rotation.w = (float)uVar12;
    rotation.z = (float)uVar14;
    pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar3,UVar10._0_12_,rotation,UStack_d4.klass);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar4 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar3,_DAT_00e691e8);
    if (fromPlayer == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = Player::GetTransform(fromPlayer,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_108,pUVar1);
    UVar7 = UnityEngine.Vector3::get_up(auStack_114,(void *)0x0);
    UVar7 = UnityEngine.Vector3::op_Multiply(auStack_120,UVar7,d_00,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_02;
    b_01.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(&pWStack_12c,UVar7,b_01,(void *)0x0);
    if (pWVar4 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar4->mWWWManager = pWStack_12c;
    pWVar4[1].klass = pvStack_128;
    pWVar4[1].monitor = pvStack_124;
    pUVar1 = Player::GetTransform(__this_00,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_138,pUVar1);
    UVar7 = UnityEngine.Vector3::get_up(auStack_144,(void *)0x0);
    UVar7 = UnityEngine.Vector3::op_Multiply(auStack_150,UVar7,d_01,(void *)0x0);
    b_02.y = (float)extraout_s4_06;
    b_02.x = (float)extraout_s3_03;
    b_02.z = extraout_s5_06;
    UnityEngine.Vector3::op_Addition(&pvStack_15c,UVar7,b_02,(void *)0x0);
    pWVar4[1].m_CachedPtr = pvStack_15c;
    pWVar4[1].mWWWManager = pWStack_158;
    pWVar4[2].klass = pvStack_154;
    pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71550,(void *)0x0);
    pUVar3 = (UnityEngine_GameObject *)0x0;
    if (pUVar2 != (UnityEngine_Object *)0x0) {
      if (pUVar2->klass != _DAT_00e64608) {
        pUVar2 = (UnityEngine_Object *)0x0;
      }
      pUVar3 = (UnityEngine_GameObject *)pUVar2;
    }
    pUVar1 = Player::GetTransform(__this_00,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_168,pUVar1);
    UVar10 = UnityEngine.Quaternion::get_identity(auStack_178,(void *)0x0);
    rotation_00.x = UVar10.w;
    rotation_00.y = (float)extraout_s4_07;
    rotation_00.w = (float)extraout_s6_01;
    rotation_00.z = (float)extraout_s5_07;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar3,UVar10._0_12_,rotation_00,UStack_168.klass);
    pUVar1 = Player::GetTransform(__this_00,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_184,pUVar1);
    if (fromPlayer == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = Player::GetTransform(fromPlayer,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar7 = UnityEngine.Transform::get_position(&UStack_190,pUVar1);
    uVar15 = 0;
    b_03.y = (float)extraout_s4_08;
    b_03.x = (float)extraout_s3_04;
    b_03.z = extraout_s5_08;
    UnityEngine.Vector3::op_Subtraction(&uStack_1a0,UVar7,b_03,(void *)0x0);
    uStack_70 = uStack_1a0;
    uStack_6c = uStack_19c;
    uStack_68 = uStack_198;
    func_0x00ae8d14(auStack_1ac,&uStack_70,0,uStack_19c,UStack_184.m_CachedPtr,UStack_190.klass,
                    UStack_190.monitor,UStack_190.m_CachedPtr,uVar15);
    fVar13 = __this->damage;
    playerID = Player::GetUserID(__this_00,(void *)0x0);
    __this_01 = (PlayerHitPlayerRequest *)func_0x00bcd2dc(_DAT_00e65000);
    PlayerHitPlayerRequest::_ctor(__this_01,(short)(int)(fVar13 * 0.5),playerID,0x11,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar6 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
    if (pNVar6 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar6,__this_01,(void *)0x0);
    if (fromPlayer == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = Player::GetTransform(fromPlayer,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_1b8,pUVar1);
    fVar13 = __this->damage;
    Player::GetUserID(__this_00,(void *)0x0);
    __this_02 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    auVar11._0_4_ = (int)fVar13;
    auVar11._4_12_ = extraout_var_02;
    dir.x = extraout_var_02._8_4_;
    dir.y = (float)extraout_s4_09;
    dir.z = extraout_s5_09;
    PlayerFireRocketRequest::_ctor
              (__this_02,0x29,auVar11._0_12_,dir,(int)UStack_1b8.klass,(int)UStack_1b8.monitor,
               UStack_1b8.m_CachedPtr);
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pNVar6 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
    if (pNVar6 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(pNVar6,__this_02,(void *)0x0);
  }
  return;
}
