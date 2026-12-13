// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Enemy_o* GameWorld__CreateBossLevel (GameWorld_o* __this, int32_t eType, const MethodInfo* method);
// RVA 0x15ccd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::CreateBossLevel(GameWorld *__this,int eType,void *method)

{
  UnityEngine_Color endColor;
  byte bVar1;
  bool bVar2;
  short sVar3;
  void *pvVar4;
  undefined4 uVar5;
  AudioManager *pAVar6;
  int iVar7;
  UnityEngine_GameObject *pUVar8;
  UnityEngine_Transform *pUVar9;
  DeviceLogUI *pDVar10;
  int *piVar11;
  GameApp *pGVar12;
  void *pvVar13;
  UnityEngine_Transform *pUVar14;
  System_String *pSVar15;
  AssistMantis *__this_00;
  DeviceLogUI *pDVar16;
  MainMantis *pMVar17;
  FadeAnimationScript *__this_01;
  float extraout_r0;
  AssistMantis *pAVar18;
  code *pcVar19;
  UnityEngine_Object *pUVar20;
  LocalPlayer *pLVar21;
  GameMode *pGVar22;
  System_Collections_Hashtable *pSVar23;
  uint uVar24;
  MainMantis *__this_02;
  ThirdPersonStandardCameraScript *__this_03;
  float fVar25;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar26;
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  float d_01;
  undefined4 extraout_s3_01;
  undefined1 extraout_var [12];
  undefined1 auVar27 [16];
  float d_02;
  undefined4 extraout_s3_02;
  float d_03;
  undefined4 extraout_s3_03;
  float d_04;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_00 [12];
  undefined1 auVar28 [16];
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  undefined1 extraout_var_01 [12];
  undefined1 auVar29 [16];
  UnityEngine_Quaternion UVar30;
  float d_09;
  undefined4 extraout_s3_09;
  float d_10;
  undefined4 extraout_s3_10;
  float d_11;
  undefined4 extraout_s3_11;
  undefined1 extraout_var_02 [12];
  undefined1 auVar31 [16];
  float d_12;
  undefined4 extraout_s3_12;
  float d_13;
  undefined4 extraout_s3_13;
  float d_14;
  undefined4 extraout_s3_14;
  float d_15;
  undefined4 extraout_s3_15;
  undefined1 extraout_var_03 [12];
  undefined1 auVar32 [16];
  float d_16;
  undefined4 extraout_s3_16;
  float d_17;
  undefined4 extraout_s3_17;
  float d_18;
  undefined4 extraout_s3_18;
  undefined1 extraout_var_04 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Quaternion value;
  float extraout_s0_01;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  UnityEngine_Color startColor;
  undefined1 extraout_var_31 [12];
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
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  undefined4 extraout_s4_23;
  undefined4 extraout_s4_24;
  undefined4 extraout_s4_25;
  undefined4 extraout_s4_26;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  undefined4 extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  undefined4 extraout_s5_17;
  float extraout_s5_18;
  float extraout_s5_19;
  float extraout_s5_20;
  undefined4 extraout_s5_21;
  float extraout_s5_22;
  float extraout_s5_23;
  float extraout_s5_24;
  undefined4 extraout_s5_25;
  undefined4 extraout_s5_26;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 uVar35;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s8;
  float extraout_s8_00;
  float time;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 b_13;
  UnityEngine_Vector3 b_14;
  UnityEngine_Vector3 b_15;
  UnityEngine_Vector3 b_16;
  UnityEngine_Vector3 b_17;
  UnityEngine_Vector3 b_18;
  ulonglong uVar36;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  undefined4 uVar37;
  undefined4 uStack_134;
  DeviceLogUI *pDStack_128;
  void *pvStack_114;
  UnityEngine_Transform UStack_110;
  undefined4 uStack_104;
  void *apvStack_100 [3];
  undefined1 auStack_f4 [12];
  undefined1 auStack_e8 [12];
  UnityEngine_Transform UStack_dc;
  void *apvStack_d0 [3];
  undefined1 auStack_c4 [12];
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [12];
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [4];
  void *pvStack_6c;
  UnityEngine_Transform UStack_64;
  UnityEngine_Transform UStack_58;
  undefined4 uStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e6303a == '\0') {
    func_0x00b9583c(0x12ff);
    cRam00e6303a = '\x01';
  }
  uVar24 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar4 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x1c),
                      (void *)0x0);
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar24) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar24) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pUVar20 = *(UnityEngine_Object **)((int)pvVar4 + uVar24 * 4 + 0x10);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,pUVar20,(void *)0x0);
    uVar24 = uVar24 + 1;
  }
  __this-><InBossBattle>k__BackingField = true;
  __this-><State>k__BackingField = 0;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&UStack_110,(void *)0x0);
  pvVar4 = UStack_110.klass;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pDStack_128 = (DeviceLogUI *)0x0;
  UnityEngine.Quaternion::get_identity(&UStack_58,(void *)0x0);
  pvStack_114 = UStack_58.klass;
  uStack_134 = uStack_4c;
  pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar6 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  AudioManager::StopMusic(pAVar6,(void *)0x0);
  iVar7 = 0;
  if (eType - 8U < 7) {
    iVar7 = eType + 5;
  }
  __this_02 = (MainMantis *)0x0;
  switch(iVar7) {
  case 0:
  case 0x11:
    break;
  default:
    goto LAB_0016f83c;
  case 0xd:
    if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar8 = UnityEngine.GameObject::FindGameObjectWithTag
                       ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x10),
                        (void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
    pUVar20 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7143c,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)0x0;
    if (pUVar20 != (UnityEngine_Object *)0x0) {
      if (pUVar20->klass != _DAT_00e64608) {
        pUVar20 = (UnityEngine_Object *)0x0;
      }
      pUVar8 = (UnityEngine_GameObject *)pUVar20;
    }
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&UStack_110,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar30 = UnityEngine.Quaternion::get_identity(&UStack_58,(void *)0x0);
    rotation.x = UVar30.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar8,UVar30._0_12_,rotation,UStack_110.klass);
    pLVar21 = __this->player;
    if (pLVar21 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = Player::GetTransform((Player *)pLVar21,(void *)0x0);
    UnityEngine.Vector3::get_zero(&UStack_64,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_up(auStack_70,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_7c,UVar26,d,(void *)0x0);
    b.y = (float)extraout_s4_00;
    b.x = (float)extraout_s3;
    b.z = extraout_s5_00;
    UnityEngine.Vector3::op_Addition(auStack_88,UVar26,b,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_forward(auStack_94,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_a0,UVar26,d_00,(void *)0x0);
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_01;
    UnityEngine.Vector3::op_Addition(auStack_ac,UVar26,b_00,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_left(auStack_b8,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_c4,UVar26,d_01,(void *)0x0);
    b_01.y = (float)extraout_s4_02;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_02;
    UVar26 = UnityEngine.Vector3::op_Addition(apvStack_d0,UVar26,b_01,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      auVar27._0_4_ = func_0x00bbf674();
      auVar27._4_12_ = extraout_var;
      UVar26 = auVar27._0_12_;
    }
    pDStack_128 = (DeviceLogUI *)0x0;
    UnityEngine.Transform::set_position(pUVar9,UVar26,apvStack_d0[0]);
    __this_02 = (MainMantis *)func_0x00bcd2dc(_DAT_00e65378);
    Spider::_ctor((Spider *)__this_02,(void *)0x0);
    pDVar10 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71440,(void *)0x0);
    if (pDVar10 != (DeviceLogUI *)0x0) {
      if (pDVar10->klass != _DAT_00e64608) {
        pDVar10 = (DeviceLogUI *)0x0;
      }
      pDStack_128 = pDVar10;
    }
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (pAVar6 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlayMusic(pAVar6,_DAT_00e71438,(void *)0x0);
    goto code_r0x0016e098;
  case 0xe:
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e71444,(void *)0x0);
    if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar8 = UnityEngine.GameObject::FindGameObjectWithTag
                       ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x10),
                        (void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
    pUVar20 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71448,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)0x0;
    if (pUVar20 != (UnityEngine_Object *)0x0) {
      if (pUVar20->klass != _DAT_00e64608) {
        pUVar20 = (UnityEngine_Object *)0x0;
      }
      pUVar8 = (UnityEngine_GameObject *)pUVar20;
    }
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&UStack_110,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar30 = UnityEngine.Quaternion::get_identity(&UStack_58,(void *)0x0);
    rotation_03.x = UVar30.w;
    rotation_03.y = (float)extraout_s4_17;
    rotation_03.w = (float)extraout_s6_03;
    rotation_03.z = (float)extraout_s5_17;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar8,UVar30._0_12_,rotation_03,UStack_110.klass);
    pLVar21 = __this->player;
    if (pLVar21 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = Player::GetTransform((Player *)pLVar21,(void *)0x0);
    UnityEngine.Vector3::get_zero(&UStack_64,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_up(auStack_70,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_7c,UVar26,d_13,(void *)0x0);
    b_13.y = (float)extraout_s4_18;
    b_13.x = (float)extraout_s3_13;
    b_13.z = extraout_s5_18;
    UnityEngine.Vector3::op_Addition(auStack_88,UVar26,b_13,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_forward(auStack_94,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_a0,UVar26,d_14,(void *)0x0);
    b_14.y = (float)extraout_s4_19;
    b_14.x = (float)extraout_s3_14;
    b_14.z = extraout_s5_19;
    UnityEngine.Vector3::op_Addition(auStack_ac,UVar26,b_14,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_left(auStack_b8,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_c4,UVar26,d_15,(void *)0x0);
    b_15.y = (float)extraout_s4_20;
    b_15.x = (float)extraout_s3_15;
    b_15.z = extraout_s5_20;
    UVar26 = UnityEngine.Vector3::op_Addition(apvStack_d0,UVar26,b_15,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      auVar32._0_4_ = func_0x00bbf674();
      auVar32._4_12_ = extraout_var_03;
      UVar26 = auVar32._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar9,UVar26,apvStack_d0[0]);
    __this_02 = (MainMantis *)func_0x00bcd2dc(_DAT_00e65068);
    Mantis::_ctor((Mantis *)__this_02,(void *)0x0);
    pDVar10 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e7144c,(void *)0x0);
    pDStack_128 = (DeviceLogUI *)0x0;
    if (pDVar10 != (DeviceLogUI *)0x0) {
      if (pDVar10->klass != _DAT_00e64608) {
        pDVar10 = (DeviceLogUI *)0x0;
      }
      pDStack_128 = pDVar10;
    }
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (pAVar6 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlayMusic(pAVar6,_DAT_00e71438,(void *)0x0);
    uVar5 = _DAT_00e654ac;
    func_0x00b89484(_DAT_00e654ac);
    uVar37 = 1;
    goto code_r0x0016e984;
  case 0xf:
    if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar8 = UnityEngine.GameObject::FindGameObjectWithTag
                       ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x10),
                        (void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
    pUVar20 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71430,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)0x0;
    if (pUVar20 != (UnityEngine_Object *)0x0) {
      if (pUVar20->klass != _DAT_00e64608) {
        pUVar20 = (UnityEngine_Object *)0x0;
      }
      pUVar8 = (UnityEngine_GameObject *)pUVar20;
    }
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&UStack_110,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar30 = UnityEngine.Quaternion::get_identity(&UStack_58,(void *)0x0);
    rotation_00.x = UVar30.w;
    rotation_00.y = (float)extraout_s4_03;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_03;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar8,UVar30._0_12_,rotation_00,UStack_110.klass);
    pLVar21 = __this->player;
    if (pLVar21 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = Player::GetTransform((Player *)pLVar21,(void *)0x0);
    UnityEngine.Vector3::get_zero(&UStack_64,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_up(auStack_70,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_7c,UVar26,d_02,(void *)0x0);
    b_02.y = (float)extraout_s4_04;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_04;
    UnityEngine.Vector3::op_Addition(auStack_88,UVar26,b_02,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_forward(auStack_94,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_a0,UVar26,d_03,(void *)0x0);
    b_03.y = (float)extraout_s4_05;
    b_03.x = (float)extraout_s3_03;
    b_03.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(auStack_ac,UVar26,b_03,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_left(auStack_b8,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_c4,UVar26,d_04,(void *)0x0);
    b_04.y = (float)extraout_s4_06;
    b_04.x = (float)extraout_s3_04;
    b_04.z = extraout_s5_06;
    UVar26 = UnityEngine.Vector3::op_Addition(apvStack_d0,UVar26,b_04,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      auVar28._0_4_ = func_0x00bbf674();
      auVar28._4_12_ = extraout_var_00;
      UVar26 = auVar28._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar9,UVar26,apvStack_d0[0]);
    __this_02 = (MainMantis *)func_0x00bcd2dc(_DAT_00e65268);
    Dragon::_ctor((Dragon *)__this_02,(void *)0x0);
    pDVar10 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71434,(void *)0x0);
    pDStack_128 = (DeviceLogUI *)0x0;
    if (pDVar10 != (DeviceLogUI *)0x0) {
      if (pDVar10->klass != _DAT_00e64608) {
        pDVar10 = (DeviceLogUI *)0x0;
      }
      pDStack_128 = pDVar10;
    }
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (pAVar6 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlayMusic(pAVar6,_DAT_00e71438,(void *)0x0);
    uVar5 = _DAT_00e654ac;
    func_0x00b89484(_DAT_00e654ac);
    piVar11 = (int *)func_0x00bd28a4(uVar5,1);
    __this->bossArray = piVar11;
    if (piVar11 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((__this_02 != (MainMantis *)0x0) &&
       (iVar7 = func_0x00bcd4d4(__this_02,*(undefined4 *)(*piVar11 + 0x18)), iVar7 == 0)) {
      uVar5 = func_0x00bc061c();
      func_0x00bbf534(uVar5,0);
    }
    if (piVar11[3] == 0) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    piVar11[4] = (int)__this_02;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_dc,pUVar9);
    UVar26 = UnityEngine.Vector3::get_up(auStack_e8,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_f4,UVar26,d_05,(void *)0x0);
    b_05.y = (float)extraout_s4_07;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_07;
    UnityEngine.Vector3::op_Addition(apvStack_100,UVar26,b_05,(void *)0x0);
    pvVar4 = apvStack_100[0];
    break;
  case 0x10:
    if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Debug::Log((void *)0x0,_DAT_00e71450,(void *)0x0);
    if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar8 = UnityEngine.GameObject::FindGameObjectWithTag
                       ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x10),
                        (void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
    pUVar20 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71454,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)0x0;
    if (pUVar20 != (UnityEngine_Object *)0x0) {
      if (pUVar20->klass != _DAT_00e64608) {
        pUVar20 = (UnityEngine_Object *)0x0;
      }
      pUVar8 = (UnityEngine_GameObject *)pUVar20;
    }
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&UStack_110,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar30 = UnityEngine.Quaternion::get_identity(&UStack_58,(void *)0x0);
    rotation_04.x = UVar30.w;
    rotation_04.y = (float)extraout_s4_21;
    rotation_04.w = (float)extraout_s6_04;
    rotation_04.z = (float)extraout_s5_21;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar8,UVar30._0_12_,rotation_04,UStack_110.klass);
    pLVar21 = __this->player;
    if (pLVar21 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = Player::GetTransform((Player *)pLVar21,(void *)0x0);
    UnityEngine.Vector3::get_zero(&UStack_64,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_up(auStack_70,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_7c,UVar26,d_16,(void *)0x0);
    b_16.y = (float)extraout_s4_22;
    b_16.x = (float)extraout_s3_16;
    b_16.z = extraout_s5_22;
    UnityEngine.Vector3::op_Addition(auStack_88,UVar26,b_16,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_forward(auStack_94,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_a0,UVar26,d_17,(void *)0x0);
    b_17.y = (float)extraout_s4_23;
    b_17.x = (float)extraout_s3_17;
    b_17.z = extraout_s5_23;
    UnityEngine.Vector3::op_Addition(auStack_ac,UVar26,b_17,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_left(auStack_b8,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_c4,UVar26,d_18,(void *)0x0);
    b_18.y = (float)extraout_s4_24;
    b_18.x = (float)extraout_s3_18;
    b_18.z = extraout_s5_24;
    UVar26 = UnityEngine.Vector3::op_Addition(apvStack_d0,UVar26,b_18,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      auVar33._0_4_ = func_0x00bbf674();
      auVar33._4_12_ = extraout_var_04;
      UVar26 = auVar33._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar9,UVar26,apvStack_d0[0]);
    __this_02 = (MainMantis *)func_0x00bcd2dc(_DAT_00e6506c);
    MainMantis::_ctor(__this_02,(void *)0x0);
    pDVar10 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e7144c,(void *)0x0);
    pDStack_128 = (DeviceLogUI *)0x0;
    if (pDVar10 != (DeviceLogUI *)0x0) {
      if (pDVar10->klass != _DAT_00e64608) {
        pDVar10 = (DeviceLogUI *)0x0;
      }
      pDStack_128 = pDVar10;
    }
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (pAVar6 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlayMusic(pAVar6,_DAT_00e71438,(void *)0x0);
    uVar5 = _DAT_00e654ac;
    func_0x00b89484(_DAT_00e654ac);
    uVar37 = 2;
code_r0x0016e984:
    piVar11 = (int *)func_0x00bd28a4(uVar5,uVar37);
    __this->bossArray = piVar11;
    if (piVar11 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((__this_02 != (MainMantis *)0x0) &&
       (iVar7 = func_0x00bcd4d4(__this_02,*(undefined4 *)(*piVar11 + 0x18)), iVar7 == 0)) {
      uVar5 = func_0x00bc061c();
      func_0x00bbf534(uVar5,0);
    }
    if (piVar11[3] == 0) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    piVar11[4] = (int)__this_02;
    break;
  case 0x12:
    if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar8 = UnityEngine.GameObject::FindGameObjectWithTag
                       ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x10),
                        (void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
    pUVar20 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71458,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)0x0;
    if (pUVar20 != (UnityEngine_Object *)0x0) {
      if (pUVar20->klass != _DAT_00e64608) {
        pUVar20 = (UnityEngine_Object *)0x0;
      }
      pUVar8 = (UnityEngine_GameObject *)pUVar20;
    }
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&UStack_110,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar30 = UnityEngine.Quaternion::get_identity(&UStack_58,(void *)0x0);
    rotation_01.x = UVar30.w;
    rotation_01.y = (float)extraout_s4_08;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_08;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar8,UVar30._0_12_,rotation_01,UStack_110.klass);
    pLVar21 = __this->player;
    if (pLVar21 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = Player::GetTransform((Player *)pLVar21,(void *)0x0);
    UnityEngine.Vector3::get_zero(&UStack_64,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_up(auStack_70,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_7c,UVar26,d_06,(void *)0x0);
    b_06.y = (float)extraout_s4_09;
    b_06.x = (float)extraout_s3_06;
    b_06.z = extraout_s5_09;
    UnityEngine.Vector3::op_Addition(auStack_88,UVar26,b_06,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_forward(auStack_94,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_a0,UVar26,d_07,(void *)0x0);
    b_07.y = (float)extraout_s4_10;
    b_07.x = (float)extraout_s3_07;
    b_07.z = extraout_s5_10;
    UnityEngine.Vector3::op_Addition(auStack_ac,UVar26,b_07,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_left(auStack_b8,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_c4,UVar26,d_08,(void *)0x0);
    b_08.y = (float)extraout_s4_11;
    b_08.x = (float)extraout_s3_08;
    b_08.z = extraout_s5_11;
    UVar26 = UnityEngine.Vector3::op_Addition(apvStack_d0,UVar26,b_08,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      auVar29._0_4_ = func_0x00bbf674();
      auVar29._4_12_ = extraout_var_01;
      UVar26 = auVar29._0_12_;
    }
    pDStack_128 = (DeviceLogUI *)0x0;
    UnityEngine.Transform::set_position(pUVar9,UVar26,apvStack_d0[0]);
    __this_02 = (MainMantis *)func_0x00bcd2dc(_DAT_00e652b4);
    Earthworm::_ctor((Earthworm *)__this_02,(void *)0x0);
    pDVar10 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e7145c,(void *)0x0);
    if (pDVar10 != (DeviceLogUI *)0x0) {
      if (pDVar10->klass != _DAT_00e64608) {
        pDVar10 = (DeviceLogUI *)0x0;
      }
      pDStack_128 = pDVar10;
    }
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (pAVar6 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlayMusic(pAVar6,_DAT_00e71438,(void *)0x0);
    goto code_r0x0016e098;
  case 0x13:
    if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar8 = UnityEngine.GameObject::FindGameObjectWithTag
                       ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x10),
                        (void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
    pUVar20 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71460,(void *)0x0);
    pUVar8 = (UnityEngine_GameObject *)0x0;
    if (pUVar20 != (UnityEngine_Object *)0x0) {
      if (pUVar20->klass != _DAT_00e64608) {
        pUVar20 = (UnityEngine_Object *)0x0;
      }
      pUVar8 = (UnityEngine_GameObject *)pUVar20;
    }
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_zero(&UStack_110,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar30 = UnityEngine.Quaternion::get_identity(&UStack_58,(void *)0x0);
    rotation_02.x = UVar30.w;
    rotation_02.y = (float)extraout_s4_12;
    rotation_02.w = (float)extraout_s6_02;
    rotation_02.z = (float)extraout_s5_12;
    UnityEngine.Object::Instantiate<GameObject>
              ((void *)0x0,pUVar8,UVar30._0_12_,rotation_02,UStack_110.klass);
    pLVar21 = __this->player;
    if (pLVar21 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = Player::GetTransform((Player *)pLVar21,(void *)0x0);
    UnityEngine.Vector3::get_zero(&UStack_64,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_up(auStack_70,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_7c,UVar26,d_09,(void *)0x0);
    b_09.y = (float)extraout_s4_13;
    b_09.x = (float)extraout_s3_09;
    b_09.z = extraout_s5_13;
    UnityEngine.Vector3::op_Addition(auStack_88,UVar26,b_09,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_forward(auStack_94,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_a0,UVar26,d_10,(void *)0x0);
    b_10.y = (float)extraout_s4_14;
    b_10.x = (float)extraout_s3_10;
    b_10.z = extraout_s5_14;
    UnityEngine.Vector3::op_Addition(auStack_ac,UVar26,b_10,(void *)0x0);
    UVar26 = UnityEngine.Vector3::get_left(auStack_b8,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_c4,UVar26,d_11,(void *)0x0);
    b_11.y = (float)extraout_s4_15;
    b_11.x = (float)extraout_s3_11;
    b_11.z = extraout_s5_15;
    UVar26 = UnityEngine.Vector3::op_Addition(apvStack_d0,UVar26,b_11,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      auVar31._0_4_ = func_0x00bbf674();
      auVar31._4_12_ = extraout_var_02;
      UVar26 = auVar31._0_12_;
    }
    pDStack_128 = (DeviceLogUI *)0x0;
    UnityEngine.Transform::set_position(pUVar9,UVar26,apvStack_d0[0]);
    __this_02 = (MainMantis *)func_0x00bcd2dc(_DAT_00e6537c);
    SatanMachine::_ctor((SatanMachine *)__this_02,(void *)0x0);
    pDVar10 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71464,(void *)0x0);
    if (pDVar10 != (DeviceLogUI *)0x0) {
      if (pDVar10->klass != _DAT_00e64608) {
        pDVar10 = (DeviceLogUI *)0x0;
      }
      pDStack_128 = pDVar10;
    }
    pAVar6 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (pAVar6 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlayMusic(pAVar6,_DAT_00e71438,(void *)0x0);
code_r0x0016e098:
    uVar5 = _DAT_00e654ac;
    func_0x00b89484(_DAT_00e654ac);
    piVar11 = (int *)func_0x00bd28a4(uVar5,1);
    __this->bossArray = piVar11;
    if (piVar11 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((__this_02 != (MainMantis *)0x0) &&
       (iVar7 = func_0x00bcd4d4(__this_02,*(undefined4 *)(*piVar11 + 0x18)), iVar7 == 0)) {
      uVar5 = func_0x00bc061c();
      func_0x00bbf534(uVar5,0);
    }
    if (piVar11[3] == 0) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    piVar11[4] = (int)__this_02;
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.GameObject::get_transform(pUVar8,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_dc,pUVar9);
    UVar26 = UnityEngine.Vector3::get_up(auStack_e8,(void *)0x0);
    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_f4,UVar26,d_12,(void *)0x0);
    b_12.y = (float)extraout_s4_16;
    b_12.x = (float)extraout_s3_12;
    b_12.z = extraout_s5_16;
    UnityEngine.Vector3::op_Addition(apvStack_100,UVar26,b_12,(void *)0x0);
    pvVar4 = apvStack_100[0];
  }
  uVar36 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar36 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar36 = func_0x00ba83b8();
  }
  pGVar12 = GameApp::GetInstance((void *)uVar36,(void *)(uVar36 >> 0x20));
  if (pGVar12 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar22 = pGVar12->gameMode;
  if (pGVar22 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  uVar24 = 0;
  if (pGVar22-><TypeOfNetwork>k__BackingField != 0) {
    pLVar21 = __this->player;
    if (pLVar21 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = Player::GetSeatID((Player *)pLVar21,(void *)0x0);
    uVar24 = (uint)bVar1;
  }
  if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar13 = UnityEngine.GameObject::FindGameObjectsWithTag
                      ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x24),
                       (void *)0x0);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar13 + 0xc) <= uVar24) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar20 = *(UnityEngine_Object **)((int)pvVar13 + uVar24 * 4 + 0x10);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)0x0,pUVar20,(void *)0x0);
  if (bVar2) {
    pLVar21 = __this->player;
    if (pLVar21 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = Player::GetTransform((Player *)pLVar21,(void *)0x0);
    if (pUVar20 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar20,(void *)0x0);
    if (pUVar14 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar26 = UnityEngine.Transform::get_position(&UStack_64,pUVar14);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      auVar34._0_4_ = func_0x00bbf674();
      auVar34._4_12_ = extraout_var_05;
      UVar26 = auVar34._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar9,UVar26,UStack_64.klass);
    pLVar21 = __this->player;
    if (pLVar21 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = Player::GetTransform((Player *)pLVar21,(void *)0x0);
    if (pUVar20 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    pUVar14 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar20,(void *)0x0);
    if (pUVar14 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar30 = UnityEngine.Transform::get_rotation(&UStack_58,pUVar14);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      UVar30.x = (float)func_0x00bbf674();
      UVar30.y = (float)extraout_var_06._0_4_;
      UVar30.z = (float)extraout_var_06._4_4_;
      UVar30.w = (float)extraout_var_06._8_4_;
    }
    UnityEngine.Transform::set_rotation(pUVar9,UVar30,UStack_58.klass);
    __this_03 = __this->tpcs;
    if (pUVar20 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar20,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_rotation(&UStack_110,pUVar9);
    pvStack_48 = UStack_110.klass;
    pvStack_44 = UStack_110.monitor;
    pvStack_40 = UStack_110.m_CachedPtr;
    uStack_3c = uStack_104;
    fVar25 = (float)func_0x00ae7948(auStack_70,&pvStack_48,0);
    if (__this_03 == (ThirdPersonStandardCameraScript *)0x0) {
      fVar25 = (float)func_0x00bbf674();
    }
    ThirdPersonStandardCameraScript::set_AngelH(__this_03,fVar25,pvStack_6c);
  }
  if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar13 = UnityEngine.GameObject::FindGameObjectsWithTag
                      ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x20),
                       (void *)0x0);
  if (pvVar13 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar13 + 0xc) == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  pUVar20 = *(UnityEngine_Object **)((int)pvVar13 + 0x10);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)0x0,pUVar20,(void *)0x0);
  if (bVar2) {
    if (pUVar20 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar20,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_110,pUVar9);
    pvVar4 = UStack_110.klass;
    if (pUVar20 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar20,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_rotation(&UStack_58,pUVar9);
    pvStack_114 = UStack_58.klass;
    uStack_134 = uStack_4c;
  }
  if (__this_02 == (MainMantis *)0x0) {
    func_0x00bbf674();
  }
  Enemy::set_EnemyType((Enemy *)__this_02,eType,(void *)0x0);
  UStack_58.klass = (void *)__this->enemyID;
  pvVar13 = (void *)func_0x00bcd24c(_DAT_00e635dc,&UStack_58);
  value.y = (float)extraout_var_07._0_4_;
  value.z = (float)extraout_var_07._4_4_;
  value.w = (float)extraout_var_07._8_4_;
  value.x = extraout_s0;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    value.x = (float)func_0x00ba83b8();
    value.y = (float)extraout_var_08._0_4_;
    value.z = (float)extraout_var_08._4_4_;
    value.w = (float)extraout_var_08._8_4_;
  }
  pSVar15 = System.String::Concat((void *)0x0,_DAT_00e70a18,pvVar13,(void *)0x0);
  pUVar8 = UnityEngine.GameObject::Find((void *)0x0,pSVar15,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    value.x = (float)func_0x00ba83b8();
    value.y = (float)extraout_var_09._0_4_;
    value.z = (float)extraout_var_09._4_4_;
    value.w = (float)extraout_var_09._8_4_;
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar2) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      value.x = (float)func_0x00ba83b8();
      value.y = (float)extraout_var_10._0_4_;
      value.z = (float)extraout_var_10._4_4_;
      value.w = (float)extraout_var_10._8_4_;
    }
    pDVar10 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDStack_128,_DAT_00e683b0);
    if (pDVar10 == (DeviceLogUI *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_11._0_4_;
      value.z = (float)extraout_var_11._4_4_;
      value.w = (float)extraout_var_11._8_4_;
    }
    pUVar9 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar10,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_12._0_4_;
      value.z = (float)extraout_var_12._4_4_;
      value.w = (float)extraout_var_12._8_4_;
    }
    UnityEngine.Transform::set_position(pUVar9,value._0_12_,pvVar4);
    if (pDVar10 == (DeviceLogUI *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_13._0_4_;
      value.z = (float)extraout_var_13._4_4_;
      value.w = (float)extraout_var_13._8_4_;
    }
    pUVar9 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar10,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)extraout_var_14._0_4_;
      value.z = (float)extraout_var_14._4_4_;
      value.w = (float)extraout_var_14._8_4_;
    }
    uVar37 = 0;
    uVar5 = uStack_134;
    UnityEngine.Transform::set_rotation(pUVar9,value,pvStack_114);
    if (__this_02 == (MainMantis *)0x0) {
      func_0x00bbf674();
    }
    pcVar19 = *(code **)((int)__this_02->klass + 0x114);
    (*pcVar19)(__this_02,pDVar10,*(undefined4 *)((int)__this_02->klass + 0x118),pcVar19,uVar5,uVar37
              );
    sVar3 = __this->bossID;
    if (__this_02 == (MainMantis *)0x0) {
      func_0x00bbf674();
      Enemy::set_EnemyID((Enemy *)0x0,sVar3,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      Enemy::set_EnemyID((Enemy *)__this_02,sVar3,(void *)0x0);
    }
    sVar3 = Enemy::get_EnemyID((Enemy *)__this_02,(void *)0x0);
    UStack_58.klass = (void *)CONCAT22(UStack_58.klass._2_2_,sVar3);
    pvVar13 = (void *)func_0x00bcd24c(_DAT_00e6385c,&UStack_58);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar15 = System.String::Concat((void *)0x0,_DAT_00e70a18,pvVar13,(void *)0x0);
    if (pDVar10 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
      UnityEngine.Object::set_name((UnityEngine_Object *)0x0,pSVar15,(void *)0x0);
      pSVar23 = __this->enemyList;
      func_0x00bbf674();
      pDVar10 = (DeviceLogUI *)0x0;
    }
    else {
      UnityEngine.Object::set_name((UnityEngine_Object *)pDVar10,pSVar15,(void *)0x0);
      pSVar23 = __this->enemyList;
    }
    pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pDVar10,(void *)0x0);
    if (pSVar23 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar23->klass + 0x194))
              (pSVar23,pSVar15,__this_02,*(undefined4 *)((int)pSVar23->klass + 0x198));
  }
  if (eType == 0xb) {
    __this_00 = (AssistMantis *)func_0x00bcd2dc(_DAT_00e65060);
    value_00.y = (float)extraout_var_15._0_4_;
    value_00.z = (float)extraout_var_15._4_4_;
    value_00.w = (float)extraout_var_15._8_4_;
    value_00.x = extraout_s0_00;
    AssistMantis::_ctor(__this_00,(void *)0x0);
    piVar11 = __this->bossArray;
    if (piVar11 == (int *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)extraout_var_16._0_4_;
      value_00.z = (float)extraout_var_16._4_4_;
      value_00.w = (float)extraout_var_16._8_4_;
    }
    if (__this_00 != (AssistMantis *)0x0) {
      iVar7 = func_0x00bcd4d4(__this_00,*(undefined4 *)(*piVar11 + 0x18));
      value_00.y = (float)extraout_var_17._0_4_;
      value_00.z = (float)extraout_var_17._4_4_;
      value_00.w = (float)extraout_var_17._8_4_;
      value_00.x = extraout_s0_01;
      if (iVar7 == 0) {
        uVar5 = func_0x00bc061c();
        value_00.x = (float)func_0x00bbf534(uVar5,0);
        value_00.y = (float)extraout_var_18._0_4_;
        value_00.z = (float)extraout_var_18._4_4_;
        value_00.w = (float)extraout_var_18._8_4_;
      }
    }
    if ((uint)piVar11[3] < 2) {
      uVar5 = func_0x00bc04b4();
      value_00.x = (float)func_0x00bbf534(uVar5,0);
      value_00.y = (float)extraout_var_19._0_4_;
      value_00.z = (float)extraout_var_19._4_4_;
      value_00.w = (float)extraout_var_19._8_4_;
    }
    piVar11[5] = (int)__this_00;
    if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
      value_00.x = (float)func_0x00ba83b8();
      value_00.y = (float)extraout_var_20._0_4_;
      value_00.z = (float)extraout_var_20._4_4_;
      value_00.w = (float)extraout_var_20._8_4_;
    }
    pvVar13 = UnityEngine.GameObject::FindGameObjectsWithTag
                        ((void *)0x0,*(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x20),
                         (void *)0x0);
    if (pvVar13 == (void *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)extraout_var_21._0_4_;
      value_00.z = (float)extraout_var_21._4_4_;
      value_00.w = (float)extraout_var_21._8_4_;
    }
    if (*(uint *)((int)pvVar13 + 0xc) < 2) {
      uVar5 = func_0x00bc04b4();
      value_00.x = (float)func_0x00bbf534(uVar5,0);
      value_00.y = (float)extraout_var_22._0_4_;
      value_00.z = (float)extraout_var_22._4_4_;
      value_00.w = (float)extraout_var_22._8_4_;
    }
    pUVar20 = *(UnityEngine_Object **)((int)pvVar13 + 0x14);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      value_00.x = (float)func_0x00ba83b8();
      value_00.y = (float)extraout_var_23._0_4_;
      value_00.z = (float)extraout_var_23._4_4_;
      value_00.w = (float)extraout_var_23._8_4_;
    }
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)0x0,pUVar20,(void *)0x0);
    if (bVar2) {
      if (pUVar20 == (UnityEngine_Object *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar20,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_110,pUVar9);
      if (pUVar20 == (UnityEngine_Object *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar20,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      value_00 = UnityEngine.Transform::get_rotation(&UStack_58,pUVar9);
      pvStack_114 = UStack_58.klass;
      uStack_134 = uStack_4c;
      pvVar4 = UStack_110.klass;
    }
    pDVar16 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e71468,(void *)0x0);
    pDVar10 = (DeviceLogUI *)0x0;
    if (pDVar16 != (DeviceLogUI *)0x0) {
      if (pDVar16->klass != _DAT_00e64608) {
        pDVar16 = (DeviceLogUI *)0x0;
      }
      pDVar10 = pDVar16;
    }
    if (__this_00 == (AssistMantis *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)extraout_var_24._0_4_;
      value_00.z = (float)extraout_var_24._4_4_;
      value_00.w = (float)extraout_var_24._8_4_;
    }
    Enemy::set_EnemyType((Enemy *)__this_00,0xc,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      value_00.x = (float)func_0x00ba83b8();
      value_00.y = (float)extraout_var_25._0_4_;
      value_00.z = (float)extraout_var_25._4_4_;
      value_00.w = (float)extraout_var_25._8_4_;
    }
    pDVar10 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar10,_DAT_00e683b0);
    if (pDVar10 == (DeviceLogUI *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)extraout_var_26._0_4_;
      value_00.z = (float)extraout_var_26._4_4_;
      value_00.w = (float)extraout_var_26._8_4_;
    }
    pUVar9 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar10,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)extraout_var_27._0_4_;
      value_00.z = (float)extraout_var_27._4_4_;
      value_00.w = (float)extraout_var_27._8_4_;
    }
    UnityEngine.Transform::set_position(pUVar9,value_00._0_12_,pvVar4);
    if (pDVar10 == (DeviceLogUI *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)extraout_var_28._0_4_;
      value_00.z = (float)extraout_var_28._4_4_;
      value_00.w = (float)extraout_var_28._8_4_;
    }
    pUVar9 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar10,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)extraout_var_29._0_4_;
      value_00.z = (float)extraout_var_29._4_4_;
      value_00.w = (float)extraout_var_29._8_4_;
    }
    uVar5 = 0;
    UnityEngine.Transform::set_rotation(pUVar9,value_00,pvStack_114);
    if (__this_00 == (AssistMantis *)0x0) {
      func_0x00bbf674();
    }
    pcVar19 = *(code **)((int)__this_00->klass + 0x114);
    (*pcVar19)(__this_00,pDVar10,*(undefined4 *)((int)__this_00->klass + 0x118),pcVar19,uStack_134,
               uVar5);
    sVar3 = __this->bossID;
    if (__this_00 == (AssistMantis *)0x0) {
      func_0x00bbf674();
      Enemy::set_EnemyID((Enemy *)0x0,sVar3 + 1,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      Enemy::set_EnemyID((Enemy *)__this_00,sVar3 + 1,(void *)0x0);
    }
    sVar3 = Enemy::get_EnemyID((Enemy *)__this_00,(void *)0x0);
    UStack_58.klass = (void *)CONCAT22(UStack_58.klass._2_2_,sVar3);
    pvVar4 = (void *)func_0x00bcd24c(_DAT_00e6385c,&UStack_58);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar15 = System.String::Concat((void *)0x0,_DAT_00e70a18,pvVar4,(void *)0x0);
    if (pDVar10 == (DeviceLogUI *)0x0) {
      func_0x00bbf674();
      UnityEngine.Object::set_name((UnityEngine_Object *)0x0,pSVar15,(void *)0x0);
      pSVar23 = __this->enemyList;
      func_0x00bbf674();
      pDVar10 = (DeviceLogUI *)0x0;
    }
    else {
      UnityEngine.Object::set_name((UnityEngine_Object *)pDVar10,pSVar15,(void *)0x0);
      pSVar23 = __this->enemyList;
    }
    pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pDVar10,(void *)0x0);
    if (pSVar23 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pSVar23->klass + 0x194))
              (pSVar23,pSVar15,__this_00,*(undefined4 *)((int)pSVar23->klass + 0x198));
    if (__this_02 == (MainMantis *)0x0) {
      func_0x00bbf674();
      pMVar17 = (MainMantis *)0x0;
    }
    else {
      if (((uint)*(byte *)((int)__this_02->klass + 0xac) < (uint)*(byte *)(_DAT_00e65054 + 0xac)) ||
         (*(int *)(*(int *)((int)__this_02->klass + 0x58) +
                   (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 + -4) != _DAT_00e65054)) {
        func_0x00bbf674();
      }
      pMVar17 = (MainMantis *)0x0;
      if (((uint)*(byte *)(_DAT_00e65054 + 0xac) <= (uint)*(byte *)((int)__this_02->klass + 0xac))
         && (pMVar17 = __this_02,
            *(int *)(*(int *)((int)__this_02->klass + 0x58) +
                     (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 + -4) != _DAT_00e65054)) {
        pMVar17 = (MainMantis *)0x0;
      }
    }
    if (__this_00 == (AssistMantis *)0x0) {
      CoopMantis::SetCoopMantis((CoopMantis *)pMVar17,(CoopMantis *)0x0,(void *)0x0);
code_r0x0016f6e4:
      func_0x00bbf674();
    }
    else {
      pAVar18 = (AssistMantis *)0x0;
      if (((uint)*(byte *)(_DAT_00e65054 + 0xac) <= (uint)*(byte *)((int)__this_00->klass + 0xac))
         && (pAVar18 = __this_00,
            *(int *)(*(int *)((int)__this_00->klass + 0x58) +
                     (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 + -4) != _DAT_00e65054)) {
        pAVar18 = (AssistMantis *)0x0;
      }
      CoopMantis::SetCoopMantis((CoopMantis *)pMVar17,(CoopMantis *)pAVar18,(void *)0x0);
      if (((uint)*(byte *)((int)__this_00->klass + 0xac) < (uint)*(byte *)(_DAT_00e65054 + 0xac)) ||
         (*(int *)(*(int *)((int)__this_00->klass + 0x58) +
                   (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 + -4) != _DAT_00e65054))
      goto code_r0x0016f6e4;
    }
    pAVar18 = (AssistMantis *)0x0;
    if (__this_00 != (AssistMantis *)0x0) {
      pAVar18 = (AssistMantis *)0x0;
      if (((uint)*(byte *)(_DAT_00e65054 + 0xac) <= (uint)*(byte *)((int)__this_00->klass + 0xac))
         && (pAVar18 = __this_00,
            *(int *)(*(int *)((int)__this_00->klass + 0x58) +
                     (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 + -4) != _DAT_00e65054)) {
        pAVar18 = (AssistMantis *)0x0;
      }
    }
    pMVar17 = (MainMantis *)0x0;
    if (__this_02 != (MainMantis *)0x0) {
      if (((uint)*(byte *)(_DAT_00e65054 + 0xac) <= (uint)*(byte *)((int)__this_02->klass + 0xac))
         && (pMVar17 = __this_02,
            *(int *)(*(int *)((int)__this_02->klass + 0x58) +
                     (uint)*(byte *)(_DAT_00e65054 + 0xac) * 4 + -4) != _DAT_00e65054)) {
        pMVar17 = (MainMantis *)0x0;
      }
    }
    CoopMantis::SetCoopMantis((CoopMantis *)pAVar18,(CoopMantis *)pMVar17,(void *)0x0);
  }
  __this_01 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
  UnityEngine.Color::get_white(&UStack_58,(void *)0x0);
  uStack_104 = 0;
  UStack_110.m_CachedPtr = (void *)0x0;
  UStack_110.monitor = (void *)0x0;
  UStack_110.klass = (void *)0x0;
  startColor.r = (float)func_0x0091c4f0(&UStack_110,0x3f800000,0x3f800000,0x3f800000,0,0);
  startColor.g = (float)extraout_var_30._0_4_;
  startColor.b = (float)extraout_var_30._4_4_;
  startColor.a = (float)extraout_var_30._8_4_;
  uVar5 = extraout_s4_25;
  uVar37 = extraout_s5_25;
  uVar35 = extraout_s6_05;
  fVar25 = extraout_s7;
  time = extraout_s8;
  if (__this_01 == (FadeAnimationScript *)0x0) {
    startColor.r = (float)func_0x00bbf674();
    startColor.g = (float)extraout_var_31._0_4_;
    startColor.b = (float)extraout_var_31._4_4_;
    startColor.a = (float)extraout_var_31._8_4_;
    uVar5 = extraout_s4_26;
    uVar37 = extraout_s5_26;
    uVar35 = extraout_s6_06;
    fVar25 = extraout_s7_00;
    time = extraout_s8_00;
  }
  endColor.g = (float)uVar37;
  endColor.r = (float)uVar5;
  endColor.b = (float)uVar35;
  endColor.a = fVar25;
  FadeAnimationScript::StartFade(__this_01,startColor,endColor,time,UStack_58.klass);
  pLVar21 = __this->player;
  if (pLVar21 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  Player::PlayTeleportAnimation((Player *)pLVar21,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->bossLeveStartFadeTime = extraout_r0;
LAB_0016f83c:
  return (Enemy *)__this_02;
}
