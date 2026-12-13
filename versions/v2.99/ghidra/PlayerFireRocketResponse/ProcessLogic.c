// PlayerFireRocketResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerFireRocketResponse__ProcessLogic (PlayerFireRocketResponse_o* __this, const MethodInfo* method);
// RVA 0x30e4d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerFireRocketResponse::ProcessLogic(PlayerFireRocketResponse *__this,void *method)

{
  byte bVar1;
  bool bVar2;
  GameApp *pGVar3;
  GameWorld *__this_00;
  uint uVar4;
  undefined4 *puVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_Transform *pUVar8;
  WWWBehaviorScript *pWVar9;
  UnityEngine_GameObject *pUVar10;
  WWWBehaviorScript *__this_01;
  GameMode *pGVar11;
  Player *pPVar12;
  System_String *pSVar13;
  Enemy *pEVar14;
  UILabel *pUVar15;
  CMIGift *pCVar16;
  int iVar17;
  UnityEngine_Material *pUVar18;
  Timer *pTVar19;
  float fVar20;
  void *pvVar21;
  float fVar22;
  void *pvVar23;
  WWWManager *pWVar24;
  float extraout_s0;
  UnityEngine_Vector3 UVar25;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar26 [16];
  UnityEngine_Quaternion UVar27;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar29 [16];
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  float d_01;
  undefined4 extraout_s3_01;
  undefined1 extraout_var_07 [12];
  undefined1 auVar30 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar31 [16];
  undefined1 extraout_var_08 [12];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_09 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 uVar32;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 uVar33;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar34;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 toDirection;
  UnityEngine_Quaternion rotation;
  void *pvStack_8c;
  WWWManager *pWStack_88;
  void *pvStack_84;
  undefined1 auStack_80 [12];
  undefined1 auStack_74 [12];
  UnityEngine_Transform UStack_68;
  WWWManager *pWStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  void *apvStack_3c [3];
  
  if (cRam00e72a0d == '\0') {
    in_q0._0_4_ = func_0x00b9583c(0x1f44);
    in_q0._4_12_ = extraout_var;
    cRam00e72a0d = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_12_ = extraout_var_00;
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar3 == (GameApp *)0x0) {
    in_q0._0_4_ = func_0x00bbf674();
    in_q0._4_12_ = extraout_var_01;
  }
  __this_00 = GameApp::GetGameWorld(pGVar3,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    return;
  }
  uVar4 = (uint)__this->type;
  if (uVar4 - 9 < 0x12) {
    switch(*(undefined4 *)(&UNK_00c3a330 + (uVar4 - 9) * 4)) {
    case 0:
    case 8:
      goto LAB_0031e600;
    default:
      goto LAB_0031f468;
    case 6:
      puVar5 = (undefined4 *)&DAT_00e715dc;
      break;
    case 7:
      puVar5 = (undefined4 *)&DAT_00e715e8;
      break;
    case 9:
      puVar5 = (undefined4 *)&DAT_00e70ce8;
      break;
    case 10:
      puVar5 = (undefined4 *)&DAT_00e70d04;
      break;
    case 0xb:
      puVar5 = (undefined4 *)&DAT_00e70a94;
      break;
    case 0xc:
      puVar5 = (undefined4 *)&DAT_00e718d8;
      break;
    case 0xd:
      puVar5 = (undefined4 *)&DAT_00e7182c;
      break;
    case 0xe:
      puVar5 = (undefined4 *)&DAT_00e70a68;
      break;
    case 0xf:
code_r0x0031e658:
      puVar5 = (undefined4 *)&DAT_00e70a2c;
      break;
    case 0x10:
      puVar5 = (undefined4 *)&DAT_00e70a30;
      break;
    case 0x11:
      puVar5 = (undefined4 *)&DAT_00e70a40;
    }
LAB_0031e6e4:
    pSVar13 = (System_String *)*puVar5;
  }
  else {
LAB_0031e600:
    iVar17 = 0;
    if (uVar4 - 0x28 < 3) {
      iVar17 = uVar4 - 0x15;
    }
    if (0x13 < iVar17) {
      if (iVar17 == 0x14) {
        puVar5 = (undefined4 *)&DAT_00e718dc;
      }
      else {
        if (iVar17 != 0x15) {
          return;
        }
        puVar5 = (undefined4 *)&DAT_00e718e0;
      }
      goto LAB_0031e6e4;
    }
    if (iVar17 != 0) {
      if (iVar17 != 0x13) {
        return;
      }
      puVar5 = (undefined4 *)&DAT_00e718d4;
      goto LAB_0031e6e4;
    }
    pSVar13 = _DAT_00e718d0;
    if (uVar4 == 4) goto code_r0x0031e658;
  }
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,pSVar13,(void *)0x0);
  pUVar7 = (UnityEngine_GameObject *)0x0;
  if (pUVar6 != (UnityEngine_Object *)0x0) {
    if (pUVar6->klass != _DAT_00e64608) {
      pUVar6 = (UnityEngine_Object *)0x0;
    }
    pUVar7 = (UnityEngine_GameObject *)pUVar6;
  }
  uVar32 = extraout_s4;
  fVar20 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    in_q0._0_4_ = func_0x00ba83b8();
    in_q0._4_12_ = extraout_var_02;
    uVar32 = extraout_s4_00;
    fVar20 = extraout_s5_00;
  }
  UVar25.x = in_q0._12_4_;
  UVar25.y = (float)uVar32;
  UVar25.z = fVar20;
  UVar25 = UnityEngine.Vector3::op_Addition(apvStack_3c,in_q0._0_12_,UVar25,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar26._0_4_ = func_0x00ba83b8();
    auVar26._4_12_ = extraout_var_03;
    UVar25 = auVar26._0_12_;
  }
  UVar27 = UnityEngine.Quaternion::LookRotation(&pvStack_50,UVar25,(void *)0x0);
  uVar32 = extraout_s4_01;
  uVar33 = extraout_s5_01;
  uVar34 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar27.x = (float)func_0x00ba83b8();
    UVar27.y = (float)extraout_var_04._0_4_;
    UVar27.z = (float)extraout_var_04._4_4_;
    UVar27.w = (float)extraout_var_04._8_4_;
    uVar32 = extraout_s4_02;
    uVar33 = extraout_s5_02;
    uVar34 = extraout_s6_00;
  }
  rotation.x = UVar27.w;
  rotation.y = (float)uVar32;
  rotation.w = (float)uVar34;
  rotation.z = (float)uVar33;
  pvVar21 = pvStack_50;
  pvVar23 = pvStack_4c;
  uVar32 = uStack_48;
  uVar33 = _DAT_00e68900;
  pUVar7 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar7,UVar27._0_12_,rotation,apvStack_3c[0]);
  bVar1 = __this->type;
  if (bVar1 == 0x10) {
    iVar17 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    puVar5 = (undefined4 *)&UNK_0031eb6c;
    if (0x31 < iVar17) {
      puVar5 = (undefined4 *)&UNK_0031eb70;
    }
    uVar34 = *puVar5;
    if (pUVar7 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    uStack_48 = 0;
    pvStack_4c = (void *)0x0;
    pvStack_50 = (void *)0x0;
    auVar28._0_4_ =
         func_0x00ae7d38(&pvStack_50,0,0,uVar34,0,pvVar21,pvVar23,uVar32,uStack_44,uVar33);
    auVar28._4_12_ = extraout_var_05;
    UVar25 = auVar28._0_12_;
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      auVar29._0_4_ = func_0x00bbf674();
      auVar29._4_12_ = extraout_var_06;
      UVar25 = auVar29._0_12_;
    }
    UnityEngine.Transform::Rotate(pUVar8,UVar25,(int)pvStack_50,pvStack_4c);
    bVar1 = __this->type;
  }
  if (bVar1 < 0x19) {
    if (bVar1 == 4 || bVar1 == 0x18) {
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
        pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                           ((UnityEngine_GameObject *)0x0,_DAT_00e68904);
        func_0x00bbf674();
      }
      else {
        pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68904);
      }
      pUVar15 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(pUVar7,_DAT_00e68908);
      pTVar19 = (Timer *)(__this->dir).x;
      pvVar21 = (void *)(__this->dir).y;
      pWVar24 = (WWWManager *)(__this->dir).z;
      if (pWVar9 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
        pTRam00000014 = pTVar19;
        pvRam00000018 = pvVar21;
        pWRam0000001c = pWVar24;
        func_0x00bbf674();
      }
      else {
        pWVar9[1].monitor = pTVar19;
        pWVar9[1].m_CachedPtr = pvVar21;
        pWVar9[1].mWWWManager = pWVar24;
      }
      pWVar9[1].klass = (void *)0x41000000;
      if (pUVar15 == (UILabel *)0x0) {
        func_0x00bbf674();
        uRam00000064 = 0x14;
        func_0x00bbf674();
        uRam00000068 = 0x40800000;
        func_0x00bbf674();
        uRam00000060._0_2_ = (ushort)(byte)uRam00000060;
        uRam00000060 = CONCAT12(uRam00000060._3_1_,(ushort)uRam00000060);
        fVar20 = (__this->dir).x;
        pUVar7 = (UnityEngine_GameObject *)(__this->dir).y;
        fVar22 = (__this->dir).z;
        func_0x00bbf674();
        fRam00000034 = fVar20;
        pURam00000038 = pUVar7;
        fRam0000003c = fVar22;
        func_0x00bbf674();
        pvRam00000048 = (void *)0x41800000;
        func_0x00bbf674();
        pvRam00000044 = (void *)0x40a00000;
        func_0x00bbf674();
        uRam00000058 = 0x41000000;
        func_0x00bbf674();
        uRam0000005c = 10;
        bVar1 = __this->type;
        func_0x00bbf674();
        AdvancedGrenadeShotScript::set_GunType
                  ((AdvancedGrenadeShotScript *)0x0,(uint)bVar1,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        pUVar15->mVisibleFlag = 0x14;
        pUVar15->mGeom = (UIGeometry *)0x40800000;
        *(undefined1 *)((int)&(pUVar15->mDiffScale).z + 2) = 0;
        pUVar7 = (UnityEngine_GameObject *)(__this->dir).y;
        fVar20 = (__this->dir).z;
        *(float *)&pUVar15->mChanged = (__this->dir).x;
        pUVar15->mGo = pUVar7;
        (pUVar15->mDiffPos).x = fVar20;
        (pUVar15->mDiffRot).x = 16.0;
        (pUVar15->mDiffPos).z = 5.0;
        (pUVar15->mDiffScale).x = 8.0;
        (pUVar15->mDiffScale).y = 1.4013e-44;
        AdvancedGrenadeShotScript::set_GunType
                  ((AdvancedGrenadeShotScript *)pUVar15,(uint)__this->type,(void *)0x0);
      }
      *(undefined1 *)&(pUVar15->mDiffScale).z = 0;
      return;
    }
  }
  else {
    if (bVar1 == 0x29) {
      pPVar12 = GameWorld::GetPlayerByUserID(__this_00,__this->trackingID,(void *)0x0);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e691e8);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar25 = UnityEngine.Vector3::get_up(&pvStack_50,(void *)0x0);
      UVar25 = UnityEngine.Vector3::op_Multiply(apvStack_3c,UVar25,d,(void *)0x0);
      b.y = (float)extraout_s4_03;
      b.x = (float)extraout_s3;
      b.z = extraout_s5_03;
      UnityEngine.Vector3::op_Addition(&pWStack_5c,UVar25,b,(void *)0x0);
      if (pWVar9 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar9->mWWWManager = pWStack_5c;
      pWVar9[1].klass = pvStack_58;
      pWVar9[1].monitor = pvStack_54;
      if (pPVar12 == (Player *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = Player::GetTransform(pPVar12,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_68,pUVar8);
      UVar25 = UnityEngine.Vector3::get_up(auStack_74,(void *)0x0);
      UVar25 = UnityEngine.Vector3::op_Multiply(auStack_80,UVar25,d_00,(void *)0x0);
      b_00.y = (float)extraout_s4_04;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_04;
      UnityEngine.Vector3::op_Addition(&pvStack_8c,UVar25,b_00,(void *)0x0);
      if (pWVar9 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      pWVar9[1].m_CachedPtr = pvStack_8c;
      pWVar9[1].mWWWManager = pWStack_88;
      pWVar9[2].klass = pvStack_84;
      return;
    }
    if (bVar1 == 0x1a) {
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar25 = UnityEngine.Vector3::get_up(apvStack_3c,(void *)0x0);
      UVar25 = UnityEngine.Vector3::op_Multiply(&pWStack_5c,UVar25,d_01,(void *)0x0);
      b_01.y = (float)extraout_s4_05;
      b_01.x = (float)extraout_s3_01;
      b_01.z = extraout_s5_05;
      UVar25 = UnityEngine.Vector3::op_Addition(&UStack_68,UVar25,b_01,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        auVar30._0_4_ = func_0x00bbf674();
        auVar30._4_12_ = extraout_var_07;
        UVar25 = auVar30._0_12_;
      }
      UnityEngine.Transform::set_position(pUVar8,UVar25,UStack_68.klass);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
      auVar31._0_12_ = UnityEngine.Vector3::get_up(auStack_74,(void *)0x0);
      auVar31._12_4_ = extraout_s3_02;
      uVar32 = extraout_s4_06;
      fVar20 = extraout_s5_06;
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar31._0_4_ = func_0x00ba83b8();
        auVar31._4_12_ = extraout_var_08;
        uVar32 = extraout_s4_07;
        fVar20 = extraout_s5_07;
      }
      toDirection.x = auVar31._12_4_;
      toDirection.y = (float)uVar32;
      toDirection.z = fVar20;
      value = UnityEngine.Quaternion::FromToRotation
                        (&pvStack_50,auVar31._0_12_,toDirection,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)extraout_var_09._0_4_;
        value.z = (float)extraout_var_09._4_4_;
        value.w = (float)extraout_var_09._8_4_;
      }
      UnityEngine.Transform::set_rotation(pUVar8,value,pvStack_50);
      pTVar19 = (Timer *)func_0x00bcd2dc(_DAT_00e65008);
      fVar20 = extraout_s0;
      Timer::_ctor(pTVar19,(void *)0x0);
      if (pTVar19 == (Timer *)0x0) {
        fVar20 = (float)func_0x00bbf674();
      }
      Timer::SetTimer(pTVar19,fVar20,true,(void *)0x0);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(pUVar7,_DAT_00e68930);
      pUVar18 = (UnityEngine_Material *)__this->damage;
      if (pUVar15 == (UILabel *)0x0) {
        func_0x00bbf674();
        pURam0000000c = pUVar18;
        func_0x00bbf674();
        uRam00000010 = 0x40800000;
        func_0x00bbf674();
        pTRam00000014 = pTVar19;
        func_0x00bbf674();
      }
      else {
        pUVar15->mMat = pUVar18;
        pUVar15->mTex = (UnityEngine_Texture *)0x40800000;
        (pUVar15->mColor).r = (float)pTVar19;
      }
      *(undefined1 *)&(pUVar15->mColor).g = 0;
      return;
    }
    if (bVar1 == 0x19) {
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
        pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>
                           ((UnityEngine_GameObject *)0x0,_DAT_00e68904);
        func_0x00bbf674();
      }
      else {
        pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68904);
      }
      pUVar15 = UnityEngine.GameObject::GetComponentInChildren<UILabel>(pUVar7,_DAT_00e6890c);
      pTVar19 = (Timer *)(__this->dir).x;
      pvVar21 = (void *)(__this->dir).y;
      pWVar24 = (WWWManager *)(__this->dir).z;
      if (pWVar9 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
        pTRam00000014 = pTVar19;
        pvRam00000018 = pvVar21;
        pWRam0000001c = pWVar24;
        func_0x00bbf674();
      }
      else {
        pWVar9[1].monitor = pTVar19;
        pWVar9[1].m_CachedPtr = pvVar21;
        pWVar9[1].mWWWManager = pWVar24;
      }
      pWVar9[1].klass = (void *)0x41000000;
      fVar22 = (__this->dir).x;
      pUVar7 = (UnityEngine_GameObject *)(__this->dir).y;
      fVar20 = (__this->dir).z;
      if (pUVar15 == (UILabel *)0x0) {
        func_0x00bbf674();
        fRam00000034 = fVar22;
        pURam00000038 = pUVar7;
        fRam0000003c = fVar20;
        func_0x00bbf674();
        pWRam0000004c = (WWWManager *)0x41800000;
        func_0x00bbf674();
        pvRam00000044 = (void *)0x40a00000;
        func_0x00bbf674();
        uRam00000060 = 0x41000000;
        func_0x00bbf674();
        uRam00000064 = 10;
        bVar1 = __this->type;
        func_0x00bbf674();
        TrackingGrenadeShotScript::set_GunType
                  ((TrackingGrenadeShotScript *)0x0,(uint)bVar1,(void *)0x0);
        func_0x00bbf674();
      }
      else {
        *(float *)&pUVar15->mChanged = fVar22;
        pUVar15->mGo = pUVar7;
        (pUVar15->mDiffPos).x = fVar20;
        (pUVar15->mDiffRot).y = 16.0;
        (pUVar15->mDiffPos).z = 5.0;
        (pUVar15->mDiffScale).z = 8.0;
        pUVar15->mVisibleFlag = 10;
        TrackingGrenadeShotScript::set_GunType
                  ((TrackingGrenadeShotScript *)pUVar15,(uint)__this->type,(void *)0x0);
      }
      *(undefined1 *)&pUVar15->mGeom = 0;
      return;
    }
  }
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar9 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68944);
  pvVar23 = (void *)(__this->dir).x;
  pvVar21 = (void *)(__this->dir).y;
  pWVar24 = (WWWManager *)(__this->dir).z;
  if (pWVar9 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
    pvRam00000044 = pvVar23;
    pvRam00000048 = pvVar21;
    pWRam0000004c = pWVar24;
    func_0x00bbf674();
    uRam00000058 = 0x41800000;
    func_0x00bbf674();
    uRam00000054 = 0x40a00000;
    func_0x00bbf674();
    uRam00000068 = 0x41000000;
    func_0x00bbf674();
    uRam0000006c = 10;
    bVar1 = __this->type;
    func_0x00bbf674();
    uRam00000040 = (uint)bVar1;
    func_0x00bbf674();
  }
  else {
    pWVar9[4].monitor = pvVar23;
    pWVar9[4].m_CachedPtr = pvVar21;
    pWVar9[4].mWWWManager = pWVar24;
    pWVar9[5].m_CachedPtr = (void *)0x41800000;
    pWVar9[5].monitor = (void *)0x40a00000;
    pWVar9[6].m_CachedPtr = (void *)0x41000000;
    pWVar9[6].mWWWManager = (WWWManager *)0xa;
    pWVar9[4].klass = (void *)(uint)__this->type;
  }
  *(undefined1 *)&pWVar9[7].klass = 0;
  bVar1 = __this->type;
  if (bVar1 == 0x10) {
    *(undefined1 *)((int)&pWVar9[7].klass + 2) = 1;
    bVar1 = __this->type;
  }
  if (bVar1 == 0x14) {
    *(undefined2 *)((int)&pWVar9[7].klass + 2) = 0x101;
    bVar1 = __this->type;
  }
  if (bVar1 == 0x28) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(int *)(*(int *)(_DAT_00e64fbc + 0x50) + 4) = *(int *)(*(int *)(_DAT_00e64fbc + 0x50) + 4) + 1;
    pWVar9[7].monitor = (void *)0x3;
    if (100 < *(int *)(*(int *)(_DAT_00e64fbc + 0x50) + 4)) {
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Transform::GetChild(pUVar8,0,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.Transform::GetChild(pUVar8,1,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar8,(void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.GameObject::SetActive(pUVar10,false,(void *)0x0);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68b94);
      if (__this_01 == (WWWBehaviorScript *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)__this_01,false,(void *)0x0);
    }
  }
  uVar4 = (uint)__this->type;
  if ((((__this->trackingID != -1) && (uVar4 == 0x13)) ||
      ((uVar4 < 0xe && ((1 << uVar4 & 0x2608U) != 0)))) || (uVar4 == 0x2a || uVar4 == 0x28)) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar3 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar11 = GameApp::GetGameMode(pGVar3,(void *)0x0);
    if (pGVar11 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = GameMode::IsVSMode(pGVar11,(void *)0x0);
    if (bVar2) {
      pPVar12 = GameWorld::GetPlayerByUserID(__this_00,__this->trackingID,(void *)0x0);
      if (pPVar12 == (Player *)0x0) {
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar3 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pGVar11 = GameApp::GetGameMode(pGVar3,(void *)0x0);
        if (pGVar11 == (GameMode *)0x0) {
          func_0x00bbf674();
        }
        iVar17 = GameMode::get_ModePlay(pGVar11,(void *)0x0);
        if ((iVar17 == 9) &&
           (pCVar16 = GameWorld::GetGiftWithId(__this_00,__this->trackingID,(void *)0x0),
           pCVar16 != (CMIGift *)0x0)) {
          if (pWVar9 == (WWWBehaviorScript *)0x0) {
            func_0x00bbf674();
          }
          pWVar9[3].mWWWManager = (WWWManager *)pCVar16;
        }
      }
      else {
        if (pWVar9 == (WWWBehaviorScript *)0x0) {
          func_0x00bbf674();
        }
        pWVar9[3].m_CachedPtr = pPVar12;
      }
    }
    else {
      pvStack_50 = (void *)__this->trackingID;
      pvVar21 = (void *)func_0x00bcd24c(_DAT_00e635dc,&pvStack_50);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pSVar13 = System.String::Concat((void *)0x0,_DAT_00e70a18,pvVar21,(void *)0x0);
      pEVar14 = GameWorld::GetEnemyByID(__this_00,pSVar13,(void *)0x0);
      if (pEVar14 != (Enemy *)0x0) {
        if (pWVar9 == (WWWBehaviorScript *)0x0) {
          func_0x00bbf674();
        }
        pWVar9[3].monitor = pEVar14;
      }
    }
  }
LAB_0031f468:
  return;
}
