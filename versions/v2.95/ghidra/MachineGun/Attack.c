// MachineGun - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MachineGun__Attack (MachineGun_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xbe9c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MachineGun::Attack(MachineGun *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_Ray __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_RaycastHit __this_14;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  bool bVar7;
  byte bVar8;
  undefined4 uVar9;
  UnityEngine_Animation *pUVar10;
  UnityEngine_AnimationState *__this_15;
  undefined4 extraout_r0;
  AudioManager *pAVar11;
  System_String *pSVar12;
  int iVar13;
  GameApp *pGVar14;
  UserState *__this_16;
  UnityEngine_Renderer *__this_17;
  UnityEngine_Camera *__this_18;
  UnityEngine_Transform *pUVar15;
  UnityEngine_Camera *__this_19;
  UnityEngine_GUILayer *method_00;
  int iVar16;
  void *method_01;
  void *pvVar17;
  GameMode *pGVar18;
  UnityEngine_Collider *pUVar19;
  UnityEngine_GameObject *pUVar20;
  int iVar21;
  RemotePlayer *__this_20;
  UnityEngine_Transform *pUVar22;
  float extraout_r0_00;
  uint uVar23;
  UnityEngine_SpriteRenderer *__this_21;
  PlayerHitPlayerRequest *__this_22;
  GameWorld *__this_23;
  Enemy *__this_24;
  EnemyState *pEVar24;
  DamageProperty *__this_25;
  NetworkManager *__this_26;
  float extraout_r0_01;
  Timer *__this_27;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 uVar25;
  uint extraout_r3_05;
  uint extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  uint extraout_r3_09;
  uint extraout_r3_10;
  uint extraout_r3_11;
  uint extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  undefined4 extraout_r3_17;
  uint extraout_r3_18;
  undefined4 extraout_r3_19;
  uint extraout_r3_20;
  undefined4 extraout_r3_21;
  uint extraout_r3_22;
  uint extraout_r3_23;
  undefined1 (*pauVar26) [16];
  ObjectPool *pOVar27;
  uint uVar28;
  float distance;
  void *pvVar29;
  UnityEngine_Vector3 UVar30;
  undefined8 uVar44;
  undefined8 extraout_d1;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar34 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float d_01;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float d_02;
  float d_03;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float d_04;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined4 extraout_s3_09;
  UnityEngine_Quaternion UVar41;
  float extraout_s3_10;
  float d_05;
  undefined4 extraout_s3_11;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float y;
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
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  float fVar45;
  undefined8 unaff_d8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined4 uVar46;
  void *pvVar47;
  void *pvVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined4 in_stack_fffffc94;
  undefined4 uVar51;
  undefined4 in_stack_fffffc98;
  undefined4 uVar52;
  void *in_stack_fffffc9c;
  void *pvVar53;
  undefined8 uStack_338;
  float fStack_330;
  undefined8 uStack_32c;
  float fStack_324;
  undefined1 auStack_320 [8];
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  void *pvStack_2fc;
  void *apvStack_2f8 [3];
  undefined1 auStack_2ec [12];
  undefined8 uStack_2e0;
  void *pvStack_2d8;
  UnityEngine_Transform UStack_2d4;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  void *apvStack_2b8 [3];
  undefined1 auStack_2ac [12];
  undefined1 auStack_2a0 [4];
  undefined4 uStack_29c;
  undefined4 uStack_298;
  UnityEngine_ReferenceData UStack_294;
  float fStack_28c;
  undefined1 auStack_288 [24];
  undefined1 auStack_270 [12];
  undefined1 auStack_264 [12];
  undefined1 auStack_258 [12];
  UnityEngine_Transform UStack_24c;
  undefined1 auStack_234 [12];
  undefined1 auStack_228 [12];
  undefined1 auStack_21c [12];
  undefined1 auStack_210 [12];
  undefined8 uStack_204;
  float fStack_1fc;
  undefined1 auStack_1f8 [12];
  undefined8 uStack_1ec;
  float fStack_1e4;
  UnityEngine_Vector3 UStack_1e0;
  UnityEngine_Transform UStack_1d4;
  void *pvStack_1c0;
  UnityEngine_Transform UStack_1bc;
  void *pvStack_1a8;
  undefined1 auStack_1a4 [20];
  void *pvStack_190;
  undefined1 auStack_18c [12];
  undefined4 uStack_180;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [12];
  UnityEngine_Vector3 UStack_15c;
  undefined1 auStack_150 [24];
  void *pvStack_138;
  undefined8 uStack_134;
  undefined1 auStack_12c [12];
  UnityEngine_Transform UStack_120;
  undefined4 uStack_110;
  void *pvStack_10c;
  UnityEngine_Vector3 UStack_108;
  undefined1 auStack_fc [24];
  void *pvStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [4];
  void *pvStack_d4;
  undefined1 auStack_d0 [8];
  UnityEngine_ReferenceData UStack_c8;
  float fStack_c0;
  undefined8 uStack_bc;
  float fStack_b4;
  UnityEngine_Vector3 UStack_b0;
  UnityEngine_Vector3 UStack_a4;
  UnityEngine_Vector3 UStack_98;
  ulonglong auStack_8c [3];
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined8 uStack_68;
  ulonglong uStack_60;
  UnityEngine_Vector3 UStack_58;
  void *pvStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141ca7c == '\0') {
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar9;
    uVar9 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar9;
    uVar9 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar9;
    uVar9 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar9;
    uVar9 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar9;
    uVar9 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar9;
    uVar9 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar9;
    uVar9 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar9;
    uVar9 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar9;
    uVar9 = func_0x00e8f1d0(0x160);
    *(undefined4 *)PTR_DAT_0127d040 = uVar9;
    uVar9 = func_0x00e8f1d0(0x600);
    *(undefined4 *)PTR_DAT_0127d454 = uVar9;
    uVar9 = func_0x00e8f1d0(0x5fe);
    *(undefined4 *)PTR_DAT_0127d44c = uVar9;
    uVar9 = func_0x00e8f1d0(0x5ff);
    *(undefined4 *)PTR_DAT_0127d450 = uVar9;
    uVar9 = func_0x00e8f1d0(0x136);
    cRam0141ca7c = '\x01';
    *(undefined4 *)PTR_DAT_0127cf98 = uVar9;
  }
  fStack_6c = 0.0;
  uStack_68._0_4_ = 0.0;
  uStack_68._4_4_ = 0.0;
  uStack_60 = 0;
  UStack_58.x = 0.0;
  UStack_58.y = 0.0;
  pvStack_4c = (void *)0x0;
  auStack_8c[2]._0_4_ = 0.0;
  auStack_8c[2]._4_4_ = 0.0;
  fStack_74 = 0.0;
  fStack_70 = 0.0;
  UStack_98.x = 0.0;
  UStack_98.y = 0.0;
  UStack_a4.x = 0.0;
  UStack_a4.y = 0.0;
  UStack_b0.x = 0.0;
  UStack_b0.y = 0.0;
  uStack_bc._0_4_ = 0.0;
  uStack_bc._4_4_ = 0.0;
  UStack_c8.instanceID = 0;
  UStack_c8.cachedPtr = (void *)0x0;
  UStack_58.z = 0.0;
  auStack_8c[0] = 0;
  auStack_8c[1]._0_4_ = 0.0;
  auStack_8c[1]._4_4_ = 0.0;
  UStack_98.z = 0.0;
  UStack_a4.z = 0.0;
  UStack_b0.z = 0.0;
  fStack_b4 = 0.0;
  fStack_c0 = 0.0;
  if (__this->gun == (UnityEngine_GameObject *)0x0) goto LAB_000c3b22;
  pUVar10 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0);
  puVar3 = PTR_DAT_0127d040;
  if ((pUVar10 == (UnityEngine_Animation *)0x0) ||
     (__this_15 = UnityEngine.Animation::get_Item
                            (pUVar10,*(System_String **)PTR_DAT_0127d040,(void *)0x0),
     __this_15 == (UnityEngine_AnimationState *)0x0)) goto LAB_000c3b22;
  UnityEngine.AnimationState::set_wrapMode(__this_15,2,(void *)0x0);
  if ((__this->gun == (UnityEngine_GameObject *)0x0) ||
     (pUVar10 = UnityEngine.GameObject::get_animation(__this->gun,(void *)0x0),
     pUVar10 == (UnityEngine_Animation *)0x0)) goto LAB_000c3b22;
  UnityEngine.Animation::Play(pUVar10,*(System_String **)puVar3,(void *)0x0);
  __this->stopped = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar45 = __this->startFireTime;
  pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar12 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  uVar44 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar45),2,0x20);
  iVar13 = *(int *)PTR_DAT_0127c380;
  if ((float)uVar44 < 1.0) {
    if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar12,
                         *(System_String **)PTR_DAT_0127d44c,(void *)0x0);
    if (pAVar11 != (AudioManager *)0x0) {
      AudioManager::PlaySoundSingle(pAVar11,pSVar12,(void *)0x0);
      return;
    }
    goto LAB_000c3b22;
  }
  if (((*(ushort *)(iVar13 + 0xac) & 0x100) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar12 = System.String::Concat
                      ((void *)0x0,pSVar12,*(System_String **)PTR_DAT_0127d44c,(void *)0x0);
  if (pAVar11 == (AudioManager *)0x0) goto LAB_000c3b22;
  AudioManager::StopSound(pAVar11,pSVar12,(void *)0x0);
  pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pSVar12 = Weapon::get_Name((Weapon *)__this,(void *)0x0);
  pSVar12 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127d454,pSVar12,
                       *(System_String **)PTR_DAT_0127d450,(void *)0x0);
  if (pAVar11 == (AudioManager *)0x0) goto LAB_000c3b22;
  AudioManager::PlaySoundSingleLoop(pAVar11,pSVar12,(void *)0x0);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar14 == (GameApp *)0x0) ||
     (__this_16 = GameApp::GetUserState(pGVar14,(void *)0x0), __this_16 == (UserState *)0x0))
  goto LAB_000c3b22;
  UserState::UseEnegy(__this_16,__this->enegyConsume,(void *)0x0);
  bVar7 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gunfire,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar7) {
    if ((__this->gunfireObj == (UnityEngine_GameObject *)0x0) ||
       (__this_17 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
       __this_17 == (UnityEngine_Renderer *)0x0)) goto LAB_000c3b22;
    UnityEngine.Renderer::set_enabled(__this_17,true,(void *)0x0);
  }
  __this_18 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_18 == (UnityEngine_Camera *)0x0) goto LAB_000c3b22;
  pUVar15 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_18,(void *)0x0);
  __this_19 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_19 == (UnityEngine_Camera *)0x0) goto LAB_000c3b22;
  method_00 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_19,*(void **)PTR_DAT_0127ca88);
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    uStack_60 = uStack_60 & 0xffffffff00000000;
  }
  else {
    _memset(&uStack_60,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  if (method_00 == (UnityEngine_GUILayer *)0x0) goto LAB_000c3b22;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_d0,method_00);
  iVar13 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar31._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_d8,method_00);
  auVar31._8_8_ = extraout_d1;
  auVar32._4_12_ = auVar31._4_12_;
  auVar32._0_4_ = pvStack_d4;
  uVar44 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
  uStack_e0 = 0;
  pvStack_e4 = (void *)0x0;
  auVar33._0_8_ = FloatVectorSub(uVar44,auVar32._0_8_,2,0x20);
  auVar33._8_8_ = extraout_d1;
  uStack_dc = 0;
  UnityEngine.Vector3::_ctor(auVar33._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_e4)
  ;
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_fc + 0xc),auVar33._0_12_,__this_18);
  if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000c3b22;
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_fc,pUVar15);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&UStack_108,UVar30,b,(void *)0x0);
  UStack_98.z = UStack_108.z;
  UStack_98.x = UStack_108.x;
  UStack_98.y = UStack_108.y;
  UnityEngine.Vector3::get_normalized(UVar30,&UStack_120.m_UnityRuntimeReferenceData.cachedPtr);
  UVar30 = UnityEngine.Transform::get_position(&UStack_120,pUVar15);
  UVar30 = UnityEngine.Vector3::op_Multiply(auStack_12c,UVar30,d,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  UVar30 = UnityEngine.Vector3::op_Addition(&pvStack_138,UVar30,b_00,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_110;
  __this_00.m_Direction.y = (float)UStack_120.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)pvStack_138;
  __this_00.m_Origin.x = (float)&uStack_60;
  __this_00.m_Origin.z = (float)(undefined4)uStack_134;
  __this_00.m_Direction.x = (float)uStack_134._4_4_;
  direction.y = (float)b_00.y;
  direction.x = (float)extraout_s3_01;
  direction.z = b_00.z;
  UnityEngine.Ray::_ctor(__this_00,UVar30,direction,pvStack_10c);
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    auStack_8c[0] = auStack_8c[0] & 0xffffffff00000000;
  }
  else {
    _memset(auStack_8c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_150 + 0xc),pUVar15);
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_150,pUVar15);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_01;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&UStack_15c,UVar30,b_01,(void *)0x0);
  UStack_a4.z = UStack_15c.z;
  UStack_a4.x = UStack_15c.x;
  UStack_a4.y = UStack_15c.y;
  UVar30 = UnityEngine.Vector3::get_normalized(UVar30,auStack_168);
  UVar30 = UnityEngine.Vector3::op_Multiply(&uStack_174,UVar30,d_00,(void *)0x0);
  uVar9 = 0;
  b_02.y = (float)extraout_s4_02;
  b_02.x = (float)extraout_s3_03;
  b_02.z = extraout_s5_02;
  auVar34._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_180,UVar30,b_02,(void *)0x0);
  auVar34._12_4_ = extraout_s3_04;
  auVar1._4_4_ = uStack_170;
  auVar1._0_4_ = uStack_174;
  auVar1._8_4_ = uStack_16c;
  auVar1._12_4_ = uVar9;
  auVar1._16_4_ = in_stack_fffffc94;
  auVar1._20_4_ = in_stack_fffffc98;
  auVar1._24_4_ = 0;
  auVar1 = auVar1 << 0x20;
  __this_01.m_Point.y = (float)uStack_180;
  __this_01.m_Point.x = (float)auStack_8c;
  __this_01.m_Point.z = (float)(undefined4)uStack_17c;
  __this_01.m_Normal.x = (float)uStack_17c._4_4_;
  __this_01.m_Normal.y = (float)auVar1._0_4_;
  __this_01.m_Normal.z = (float)auVar1._4_4_;
  __this_01.m_FaceID = auVar1._8_4_;
  __this_01.m_Distance = (float)auVar1._12_4_;
  __this_01.m_UV.x = (float)auVar1._16_4_;
  __this_01.m_UV.y = (float)auVar1._20_4_;
  __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
  UnityEngine.RaycastHit::set_point(__this_01,auVar34._0_12_,in_stack_fffffc9c);
  pvVar48 = pvStack_4c;
  pvVar47 = (void *)UStack_58.z;
  uVar5 = uStack_60;
  puVar4 = PTR_DAT_0127cc1c;
  distance = auVar34._0_4_;
  iVar13 = *(int *)PTR_DAT_0127cc1c;
  fVar45 = UStack_58.x;
  pvVar53 = (void *)UStack_58.y;
  if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
    distance = (float)func_0x00e97f1c();
    iVar13 = *(int *)puVar4;
  }
  uVar6 = uStack_60;
  iVar16 = *(int *)(iVar13 + 0x50);
  iVar13 = 0x447a0000;
  uVar9 = 0;
  method_01 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                       1 << (*(uint *)(iVar16 + 8) & 0x1f) |
                       1 << (*(uint *)(iVar16 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar16 + 4) & 0x1f) |
                       1 << (*(uint *)(iVar16 + 0x10) & 0x1f) |
                      1 << (*(uint *)(iVar16 + 0x40) & 0x1f));
  ray.m_Direction.y = (float)pvVar47;
  ray.m_Direction.x = (float)pvVar53;
  ray.m_Direction.z = (float)pvVar48;
  ray.m_Origin.z = fVar45;
  uStack_60._0_4_ = (undefined4)uVar5;
  uStack_60._4_4_ = SUB84(uVar5,4);
  ray.m_Origin.x = (float)(undefined4)uStack_60;
  ray.m_Origin.y = (float)uStack_60._4_4_;
  uStack_60 = uVar6;
  pvVar17 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,distance,0x447a0000,method_01);
  if (pvVar17 == (void *)0x0) goto LAB_000c3b22;
  fVar45 = 1e+06;
  pauVar26 = (undefined1 (*) [16])((int)pvVar17 + 0x10);
  uVar44 = 0x4040000040400000;
  uVar23 = extraout_r3;
  for (uVar28 = 0; (int)uVar28 < *(int *)((int)pvVar17 + 0xc); uVar28 = uVar28 + 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pGVar18 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar18 == (GameMode *)0x0))
    goto LAB_000c3b22;
    bVar7 = GameMode::IsVSMode(pGVar18,(void *)0x0);
    if (bVar7) {
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar14 == (GameApp *)0x0) ||
         (pGVar18 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar18 == (GameMode *)0x0))
      goto LAB_000c3b22;
      bVar7 = GameMode::IsTeamMode(pGVar18,(void *)0x0);
      if (!bVar7) goto LAB_000c31e6;
      uVar49 = extraout_r2;
      uVar25 = extraout_r3_00;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar49 = extraout_r2_00;
        uVar25 = extraout_r3_01;
      }
      __this_09.m_Normal.z = (float)pvVar47;
      __this_09.m_Normal.y = (float)pvVar53;
      __this_09.m_FaceID = (int)pvVar48;
      __this_09.m_Distance = (float)iVar13;
      __this_09.m_UV.x = (float)method_01;
      __this_09.m_UV.y = (float)uVar9;
      __this_09.m_Collider = (UnityEngine_Collider *)in_stack_fffffc98;
      __this_09.m_Point.y = 0.0;
      __this_09.m_Point.x = (float)pauVar26;
      __this_09.m_Normal.x = (float)uVar25;
      __this_09.m_Point.z = (float)uVar49;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_09,in_stack_fffffc9c);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar20 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000c3b22;
      iVar16 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
      iVar21 = *(int *)puVar4;
      uVar49 = extraout_r2_01;
      uVar25 = extraout_r3_02;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)puVar4;
        uVar49 = extraout_r2_02;
        uVar25 = extraout_r3_03;
      }
      if (iVar16 != *(int *)(*(int *)(iVar21 + 0x50) + 0x24)) goto LAB_000c31e6;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar49 = extraout_r2_03;
        uVar25 = extraout_r3_04;
      }
      __this_10.m_Normal.z = (float)pvVar47;
      __this_10.m_Normal.y = (float)pvVar53;
      __this_10.m_FaceID = (int)pvVar48;
      __this_10.m_Distance = (float)iVar13;
      __this_10.m_UV.x = (float)method_01;
      __this_10.m_UV.y = (float)uVar9;
      __this_10.m_Collider = (UnityEngine_Collider *)in_stack_fffffc98;
      __this_10.m_Point.y = 0.0;
      __this_10.m_Point.x = (float)pauVar26;
      __this_10.m_Normal.x = (float)uVar25;
      __this_10.m_Point.z = (float)uVar49;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_10,in_stack_fffffc9c);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar20 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000c3b22;
      pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar20,(void *)0x0);
      iVar16 = System.Int32::Parse((void *)0x0,pSVar12,(void *)0x0);
      if (__this->gameWorld == (GameWorld *)0x0) goto LAB_000c3b22;
      __this_20 = GameWorld::GetRemotePlayerByUserID(__this->gameWorld,iVar16,(void *)0x0);
      uVar23 = extraout_r3_05;
      if (__this_20 != (RemotePlayer *)0x0) {
        bVar7 = Player::IsSameTeam((Player *)__this_20,__this->player,(void *)0x0);
        uVar23 = extraout_r3_06;
        if (!bVar7) goto LAB_000c31e6;
      }
    }
    else {
LAB_000c31e6:
      UnityEngine.Vector3::get_zero(auStack_18c,(void *)0x0);
      uVar49 = extraout_r2_04;
      uVar25 = extraout_r3_07;
      if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar49 = extraout_r2_05;
        uVar25 = extraout_r3_08;
      }
      __this_11.m_Normal.z = (float)pvVar47;
      __this_11.m_Normal.y = (float)pvVar53;
      __this_11.m_FaceID = (int)pvVar48;
      __this_11.m_Distance = (float)iVar13;
      __this_11.m_UV.x = (float)method_01;
      __this_11.m_UV.y = (float)uVar9;
      __this_11.m_Collider = (UnityEngine_Collider *)in_stack_fffffc98;
      __this_11.m_Point.y = 0.0;
      __this_11.m_Point.x = (float)pauVar26;
      __this_11.m_Normal.x = (float)uVar25;
      __this_11.m_Point.z = (float)uVar49;
      pUVar19 = UnityEngine.RaycastHit::get_collider(__this_11,in_stack_fffffc9c);
      if ((pUVar19 == (UnityEngine_Collider *)0x0) ||
         (pUVar20 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar19,(void *)0x0),
         pUVar20 == (UnityEngine_GameObject *)0x0)) goto LAB_000c3b22;
      iVar16 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
      iVar21 = *(int *)puVar4;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)puVar4;
      }
      if ((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0)
      goto LAB_000c3b22;
      iVar21 = *(int *)(*(int *)(iVar21 + 0x50) + 0xc);
      pUVar15 = UnityEngine.Component::get_transform
                          ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
      if (iVar16 == iVar21) {
        uVar49 = extraout_r2_06;
        uVar23 = extraout_r3_09;
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar49 = extraout_r2_07;
          uVar23 = extraout_r3_10;
        }
        __this_13.m_Normal.z = (float)pvVar47;
        __this_13.m_Normal.y = (float)pvVar53;
        __this_13.m_FaceID = (int)pvVar48;
        __this_13.m_Distance = (float)iVar13;
        __this_13.m_UV.x = (float)method_01;
        __this_13.m_UV.y = (float)uVar9;
        __this_13.m_Collider = (UnityEngine_Collider *)in_stack_fffffc98;
        __this_13.m_Point.y = 0.0;
        __this_13.m_Point.x = (float)pauVar26;
        __this_13.m_Normal.x = (float)uVar23;
        __this_13.m_Point.z = (float)uVar49;
        pUVar19 = UnityEngine.RaycastHit::get_collider(__this_13,in_stack_fffffc9c);
        if (((pUVar19 == (UnityEngine_Collider *)0x0) ||
            (pUVar22 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar19,(void *)0x0),
            pUVar22 == (UnityEngine_Transform *)0x0)) ||
           (UVar30 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_1a4 + 0xc),pUVar22),
           pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_000c3b22;
        pvVar47 = (void *)0x0;
        pvVar53 = pvStack_190;
        UnityEngine.Transform::InverseTransformPoint
                  ((UnityEngine_Transform *)auStack_1a4,UVar30,pUVar15);
        uVar23 = extraout_r3_11;
        pvVar29 = (void *)auStack_1a4._4_4_;
      }
      else {
        uVar23 = extraout_r3_09;
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar23 = extraout_r3_12;
        }
        __this_12.m_Normal.z = (float)pvVar47;
        __this_12.m_Normal.y = (float)pvVar53;
        __this_12.m_FaceID = (int)pvVar48;
        __this_12.m_Distance = (float)iVar13;
        __this_12.m_UV.x = (float)method_01;
        __this_12.m_UV.y = (float)uVar9;
        __this_12.m_Collider = (UnityEngine_Collider *)in_stack_fffffc98;
        __this_12.m_Point.y = (float)pauVar26;
        __this_12.m_Point.x = (float)&UStack_1bc.m_UnityRuntimeReferenceData.cachedPtr;
        __this_12.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
        __this_12.m_Normal.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
        UVar30 = UnityEngine.RaycastHit::get_point(__this_12,in_stack_fffffc9c);
        if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000c3b22;
        pvVar47 = (void *)0x0;
        pvVar53 = pvStack_1a8;
        UnityEngine.Transform::InverseTransformPoint(&UStack_1bc,UVar30,pUVar15);
        uVar23 = extraout_r3_13;
        pvVar29 = UStack_1bc.monitor;
      }
      if ((float)pvVar29 < 3.0) {
        if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar23 = extraout_r3_14;
        }
        __this_14.m_Normal.z = (float)pvVar47;
        __this_14.m_Normal.y = (float)pvVar53;
        __this_14.m_FaceID = (int)pvVar48;
        __this_14.m_Distance = (float)iVar13;
        __this_14.m_UV.x = (float)method_01;
        __this_14.m_UV.y = (float)uVar9;
        __this_14.m_Collider = (UnityEngine_Collider *)in_stack_fffffc98;
        __this_14.m_Point.y = (float)pauVar26;
        __this_14.m_Point.x = (float)&UStack_1d4.m_UnityRuntimeReferenceData.cachedPtr;
        __this_14.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
        __this_14.m_Normal.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
        UnityEngine.RaycastHit::get_point(__this_14,in_stack_fffffc9c);
        if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
           (pUVar15 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
           pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_000c3b22;
        UVar30 = UnityEngine.Transform::get_position(&UStack_1d4,pUVar15);
        method_01 = (void *)0x0;
        b_03.y = (float)extraout_s4_03;
        b_03.x = (float)extraout_s3_05;
        b_03.z = extraout_s5_03;
        pvVar53 = pvStack_1c0;
        pvVar47 = UStack_1d4.klass;
        pvVar48 = UStack_1d4.monitor;
        iVar13 = UStack_1d4.m_UnityRuntimeReferenceData.instanceID;
        UVar30 = UnityEngine.Vector3::op_Subtraction(&UStack_1e0,UVar30,b_03,(void *)0x0);
        UStack_b0.z = UStack_1e0.z;
        UStack_b0.x = UStack_1e0.x;
        UStack_b0.y = UStack_1e0.y;
        UnityEngine.Vector3::get_sqrMagnitude(UVar30,&UStack_b0);
        uVar23 = extraout_r3_15;
        if (extraout_r0_00 < fVar45) {
          if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar23 = extraout_r3_16;
          }
          auStack_8c[2]._0_4_ = *(float *)((int)(pauVar26 + 1) + 0);
          auStack_8c[2]._4_4_ = *(float *)((int)(pauVar26 + 1) + 4);
          uStack_68 = *(undefined8 *)(pauVar26[2] + 4);
          auStack_8c[0] = SUB168(*pauVar26,0);
          auStack_8c[1] = SUB168(*pauVar26,8);
          fStack_6c = (float)((ulonglong)*(undefined8 *)(pauVar26[1] + 0xc) >> 0x20);
          fStack_74 = (float)*(undefined8 *)(pauVar26[1] + 8);
          fStack_70 = (float)((ulonglong)*(undefined8 *)(pauVar26[1] + 8) >> 0x20);
          fVar45 = extraout_r0_00;
        }
      }
    }
    pauVar26 = (undefined1 (*) [16])(pauVar26[2] + 0xc);
  }
  __this_02.m_Normal.z = (float)pvVar47;
  __this_02.m_Normal.y = (float)pvVar53;
  __this_02.m_FaceID = (int)pvVar48;
  __this_02.m_Distance = (float)iVar13;
  __this_02.m_UV.x = (float)method_01;
  __this_02.m_UV.y = (float)uVar9;
  __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffc98;
  __this_02.m_Point.y = (float)auStack_8c;
  __this_02.m_Point.x = (float)&uStack_1ec;
  __this_02.m_Point.z = (float)(int)((ulonglong)uVar23 << 0x20);
  __this_02.m_Normal.x = (float)(int)(((ulonglong)uVar23 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffc9c);
  (__this->aimTarget).z = fStack_1e4;
  (__this->aimTarget).x = (float)(undefined4)uStack_1ec;
  (__this->aimTarget).y = (float)uStack_1ec._4_4_;
  if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c3b22;
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1f8,__this->gunfire)
  ;
  b_04.y = (float)extraout_s4_04;
  b_04.x = (float)extraout_s3_06;
  b_04.z = extraout_s5_04;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&uStack_204,UVar30,b_04,(void *)0x0);
  fStack_b4 = fStack_1fc;
  uStack_bc._0_4_ = (float)uStack_204;
  uStack_bc._4_4_ = uStack_204._4_4_;
  UnityEngine.Vector3::get_normalized(UVar30,auStack_210);
  uVar23 = UnityEngine.Random::Range((void *)0x0,-6,6,(void *)0x0);
  UnityEngine.Vector3::get_zero(auStack_21c,(void *)0x0);
  if ((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) goto LAB_000c3b22;
  pUVar15 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
  if ((uVar23 & 1) == 0) {
    auVar37._0_12_ = UnityEngine.Vector3::get_left(auStack_228,(void *)0x0);
    auVar37._12_4_ = d_03;
    auVar38._8_8_ = auVar37._8_8_;
    auVar38._0_8_ = FixedToFP(CONCAT44(uVar23,uVar23),0,0,0,0x20);
    UVar30 = UnityEngine.Vector3::op_Multiply(auStack_234,auVar38._0_12_,d_03,(void *)0x0);
    UVar30 = UnityEngine.Vector3::op_Multiply
                       (&UStack_24c.m_UnityRuntimeReferenceData.cachedPtr,UVar30,d_04,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000c3b22;
    pUVar22 = &UStack_24c;
  }
  else {
    auVar35._0_12_ = UnityEngine.Vector3::get_up(auStack_258,(void *)0x0);
    auVar35._12_4_ = d_01;
    auVar36._8_8_ = auVar35._8_8_;
    auVar36._0_8_ = FixedToFP(CONCAT44(uVar23,uVar23),0,0,0,0x20);
    UVar30 = UnityEngine.Vector3::op_Multiply(auStack_264,auVar36._0_12_,d_01,(void *)0x0);
    UVar30 = UnityEngine.Vector3::op_Multiply(auStack_270,UVar30,d_02,(void *)0x0);
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_000c3b22;
    pUVar22 = (UnityEngine_Transform *)(auStack_288 + 0xc);
  }
  UnityEngine.Transform::TransformPoint(pUVar22,UVar30,pUVar15);
  if (((UnityEngine_Component *)__this->gunfire == (UnityEngine_Component *)0x0) ||
     (pUVar15 = UnityEngine.Component::get_transform
                          ((UnityEngine_Component *)__this->gunfire,(void *)0x0),
     pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_000c3b22;
  UVar30 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_288,pUVar15);
  b_05.y = (float)extraout_s4_05;
  b_05.x = (float)extraout_s3_07;
  b_05.z = extraout_s5_05;
  UVar30 = UnityEngine.Vector3::op_Subtraction(&UStack_294,UVar30,b_05,(void *)0x0);
  fStack_c0 = fStack_28c;
  UStack_c8 = UStack_294;
  auVar39._0_12_ = UnityEngine.Vector3::get_normalized(UVar30,auStack_2a0);
  auVar39._12_4_ = extraout_s3_08;
  pOVar27 = __this->firelineObjectPool;
  iVar13 = UnityEngine.Mathf::Abs((void *)0x0,uVar23,(void *)0x0);
  auVar40._8_8_ = auVar39._8_8_;
  auVar40._0_8_ = FixedToFP(CONCAT44(iVar13 + 2,iVar13 + 2),0,0,0,0x20);
  UVar30 = UnityEngine.Vector3::op_Multiply(auStack_2ac,auVar40._0_12_,auVar39._12_4_,(void *)0x0);
  b_06.y = (float)extraout_s4_06;
  b_06.x = (float)extraout_s3_09;
  b_06.z = extraout_s5_06;
  UnityEngine.Vector3::op_Addition(apvStack_2b8,UVar30,b_06,(void *)0x0);
  UVar41 = UnityEngine.Quaternion::get_identity
                     (&UStack_2d4.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  if (pOVar27 == (ObjectPool *)0x0) goto LAB_000c3b22;
  pvVar53 = (void *)0x0;
  UVar30.x = UVar41.w;
  UVar30.y = (float)extraout_s4_07;
  UVar30.z = extraout_s5_07;
  rotation.y = (float)extraout_s7;
  rotation.x = (float)extraout_s6;
  rotation.w = (float)extraout_s9;
  rotation.z = (float)extraout_s8;
  pUVar20 = ObjectPool::CreateObject(pOVar27,UVar41._0_12_,UVar30,rotation,apvStack_2b8[0]);
  if ((pUVar20 == (UnityEngine_GameObject *)0x0) ||
     (pUVar15 = UnityEngine.GameObject::get_transform(pUVar20,(void *)0x0),
     pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_000c3b22;
  uVar46 = 0;
  UnityEngine.Transform::Rotate(pUVar15,UVar41.x,UVar41.y,UVar41.z,(void *)0x43340000);
  bVar7 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar20,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  uVar9 = extraout_r2_08;
  uVar49 = extraout_r3_17;
  uVar25 = uStack_298;
  pvVar47 = UStack_2d4.m_UnityRuntimeReferenceData.cachedPtr;
  uVar50 = uStack_2c4;
  uVar51 = uStack_2c0;
  uVar52 = uStack_2bc;
  if (!bVar7) {
    __this_21 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (pUVar20,*(void **)PTR_DAT_0127d24c);
    if ((__this_21 == (UnityEngine_SpriteRenderer *)0x0) ||
       (pUVar15 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)__this_21,(void *)0x0),
       pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_000c3b22;
    uVar46 = 0;
    UnityEngine.Transform::Rotate(pUVar15,UVar41.x,UVar41.y,UVar41.z,(void *)0x42b40000);
    if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c3b22;
    UnityEngine.Transform::get_position(&UStack_2d4,__this->gunfire);
    __this_21[1].m_UnityRuntimeReferenceData.instanceID =
         UStack_2d4.m_UnityRuntimeReferenceData.instanceID;
    __this_21[1].klass = UStack_2d4.klass;
    __this_21[1].monitor = UStack_2d4.monitor;
    __this_03.m_Normal.z = (float)uStack_29c;
    __this_03.m_Normal.y = (float)uVar46;
    __this_03.m_FaceID = uStack_298;
    __this_03.m_Distance = (float)UStack_2d4.m_UnityRuntimeReferenceData.cachedPtr;
    __this_03.m_UV.x = (float)uStack_2c4;
    __this_03.m_UV.y = (float)uStack_2c0;
    __this_03.m_Collider = (UnityEngine_Collider *)uStack_2bc;
    __this_03.m_Point.y = (float)auStack_8c;
    __this_03.m_Point.x = (float)&uStack_2e0;
    __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_18 << 0x20);
    __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_18 << 0x20) >> 0x20);
    UVar41._0_12_ = UnityEngine.RaycastHit::get_point(__this_03,pvVar53);
    UVar41.w = extraout_s3_10;
    __this_21[2].monitor = pvStack_2d8;
    *(undefined8 *)&__this_21[1].m_UnityRuntimeReferenceData.cachedPtr = uStack_2e0;
    __this_21[2].m_UnityRuntimeReferenceData.instanceID = 0x43160000;
    uVar9 = extraout_r2_09;
    uVar49 = extraout_r3_19;
    uVar25 = uStack_298;
    pvVar47 = UStack_2d4.m_UnityRuntimeReferenceData.cachedPtr;
    uVar50 = uStack_2c4;
    uVar51 = uStack_2c0;
    uVar52 = uStack_2bc;
  }
  __this_04.m_Normal.z = (float)uStack_29c;
  __this_04.m_Normal.y = (float)uVar46;
  __this_04.m_FaceID = uVar25;
  __this_04.m_Distance = (float)pvVar47;
  __this_04.m_UV.x = (float)uVar50;
  __this_04.m_UV.y = (float)uVar51;
  __this_04.m_Collider = (UnityEngine_Collider *)uVar52;
  __this_04.m_Point.y = 0.0;
  __this_04.m_Point.x = (float)auStack_8c;
  __this_04.m_Normal.x = (float)uVar49;
  __this_04.m_Point.z = (float)uVar9;
  pUVar19 = UnityEngine.RaycastHit::get_collider(__this_04,pvVar53);
  bVar7 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar7) goto LAB_000c3af6;
  if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000c3b22;
  fVar45 = (__this->aimTarget).z;
  uVar9 = 0;
  UnityEngine.Transform::InverseTransformPoint
            ((UnityEngine_Transform *)auStack_2ec,UVar41._0_12_,__this->gunfire);
  pOVar27 = __this->sparksObjectPool;
  __this_05.m_Normal.z = (float)uVar9;
  __this_05.m_Normal.y = fVar45;
  __this_05.m_FaceID = uVar25;
  __this_05.m_Distance = (float)pvVar47;
  __this_05.m_UV.x = (float)uVar50;
  __this_05.m_UV.y = (float)uVar51;
  __this_05.m_Collider = (UnityEngine_Collider *)uVar52;
  __this_05.m_Point.y = (float)auStack_8c;
  __this_05.m_Point.x = (float)apvStack_2f8;
  __this_05.m_Point.z = (float)(int)((ulonglong)extraout_r3_20 << 0x20);
  __this_05.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_20 << 0x20) >> 0x20);
  UnityEngine.RaycastHit::get_point(__this_05,pvVar53);
  UnityEngine.Vector3::get_one(&uStack_304,(void *)0x0);
  UVar41 = UnityEngine.Quaternion::get_identity(&uStack_314,(void *)0x0);
  if (pOVar27 == (ObjectPool *)0x0) goto LAB_000c3b22;
  pvVar47 = (void *)0x0;
  lookAtRotation.x = UVar41.w;
  lookAtRotation.y = (float)extraout_s4_08;
  lookAtRotation.z = extraout_s5_08;
  rotation_00.y = (float)extraout_s7_00;
  rotation_00.x = (float)extraout_s6_00;
  rotation_00.w = (float)extraout_s9_00;
  rotation_00.z = (float)extraout_s8_00;
  ObjectPool::CreateObject(pOVar27,UVar41._0_12_,lookAtRotation,rotation_00,apvStack_2f8[0]);
  __this_06.m_Normal.z = (float)uStack_300;
  __this_06.m_Normal.y = (float)uStack_304;
  __this_06.m_FaceID = (int)pvStack_2fc;
  __this_06.m_Distance = (float)uStack_314;
  __this_06.m_UV.x = (float)uStack_310;
  __this_06.m_UV.y = (float)uStack_30c;
  __this_06.m_Collider = (UnityEngine_Collider *)uStack_308;
  __this_06.m_Point.y = 0.0;
  __this_06.m_Point.x = (float)auStack_8c;
  __this_06.m_Normal.x = (float)extraout_r3_21;
  __this_06.m_Point.z = (float)extraout_r2_10;
  pUVar19 = UnityEngine.RaycastHit::get_collider(__this_06,pvVar47);
  puVar2 = PTR_DAT_0127cac4;
  uVar9 = uStack_304;
  uVar49 = uStack_300;
  pvVar53 = pvStack_2fc;
  uVar25 = uStack_314;
  uVar50 = uStack_310;
  uVar51 = uStack_30c;
  uVar52 = uStack_308;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
    uVar9 = uStack_304;
    uVar49 = uStack_300;
    pvVar53 = pvStack_2fc;
    uVar25 = uStack_314;
    uVar50 = uStack_310;
    uVar51 = uStack_30c;
    uVar52 = uStack_308;
  }
  __this_22 = (PlayerHitPlayerRequest *)Enemy::GetEnemyByCollider((void *)0x0,pUVar19,(void *)0x0);
  if ((__this_22 == (PlayerHitPlayerRequest *)0x0) ||
     (pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0),
     pSVar12 == (System_String *)0x0)) goto LAB_000c3b22;
  bVar7 = System.String::StartsWith(pSVar12,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
  if (bVar7) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 == (GameApp *)0x0) goto LAB_000c3b22;
    __this_23 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
    pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
    if ((__this_23 == (GameWorld *)0x0) ||
       (__this_24 = GameWorld::GetEnemyByID(__this_23,pSVar12,(void *)0x0),
       __this_24 == (Enemy *)0x0)) goto LAB_000c3b22;
    pEVar24 = Enemy::GetState(__this_24,(void *)0x0);
    iVar13 = *(int *)puVar2;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar2;
    }
    if (pEVar24 != *(EnemyState **)(*(int *)(iVar13 + 0x50) + 0x14)) {
      __this_25 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      DamageProperty::_ctor(__this_25,(void *)0x0);
      __this_07.m_Direction.z = (float)uVar49;
      __this_07.m_Direction.y = (float)uVar9;
      __this_07.m_Origin.y = (float)&uStack_60;
      __this_07.m_Origin.x = (float)auStack_320;
      __this_07.m_Origin.z = (float)(int)((ulonglong)extraout_r3_22 << 0x20);
      __this_07.m_Direction.x = (float)(int)(((ulonglong)extraout_r3_22 << 0x20) >> 0x20);
      UVar30 = UnityEngine.Ray::get_direction(__this_07,pvVar53);
      uVar9 = 0x40000000;
      uVar49 = 0;
      auVar42._0_12_ = UnityEngine.Vector3::op_Multiply(&uStack_32c,UVar30,d_05,(void *)0x0);
      auVar42._12_4_ = extraout_s3_11;
      if (__this_25 == (DamageProperty *)0x0) goto LAB_000c3b22;
      (__this_25->hitForce).z = fStack_324;
      (__this_25->hitForce).x = (float)(undefined4)uStack_32c;
      (__this_25->hitForce).y = (float)uStack_32c._4_4_;
      auVar43._4_12_ = auVar42._4_12_;
      auVar43._0_4_ = __this->damage;
      uVar44 = FPToFixed(auVar43._0_8_,0,0,3,0x20);
      __this_25->damage = (int)uVar44;
      iVar13 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
      __this_25->criticalAttack = iVar13 < 0x28;
      __this_08.m_Normal.z = (float)uVar9;
      __this_08.m_Normal.y = (float)uStack_318;
      __this_08.m_FaceID = uVar49;
      __this_08.m_Distance = (float)uVar25;
      __this_08.m_UV.x = (float)uVar50;
      __this_08.m_UV.y = (float)uVar51;
      __this_08.m_Collider = (UnityEngine_Collider *)uVar52;
      __this_08.m_Point.y = (float)auStack_8c;
      __this_08.m_Point.x = (float)&uStack_338;
      __this_08.m_Point.z = (float)(int)((ulonglong)extraout_r3_23 << 0x20);
      __this_08.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_23 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_08,pvVar47);
      (__this_25->hitpoint).z = fStack_330;
      (__this_25->hitpoint).x = (float)(undefined4)uStack_338;
      (__this_25->hitpoint).y = (float)uStack_338._4_4_;
      __this_25->isLocal = true;
      __this_25->wType = 0xb;
      Enemy::HitEnemy(__this_24,__this_25,(void *)0x0);
    }
    goto LAB_000c3af6;
  }
  iVar13 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_22,(void *)0x0);
  iVar16 = *(int *)puVar4;
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar16 = *(int *)puVar4;
  }
  if (iVar13 == *(int *)(*(int *)(iVar16 + 0x50) + 0x24)) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pGVar18 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar18 == (GameMode *)0x0))
    goto LAB_000c3b22;
    bVar7 = GameMode::IsVSMode(pGVar18,(void *)0x0);
    if (!bVar7) goto LAB_000c3af6;
    fVar45 = __this->damage;
    pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
    iVar13 = System.Int32::Parse((void *)0x0,pSVar12,(void *)0x0);
    func_0x00e97d5c(&fStack_48,6,__this);
    bVar8 = (*(code *)*puStack_44)(fStack_48);
    uVar44 = FPToFixed(CONCAT44(0x40400000,fVar45),0,0,3,0x20);
    __this_22 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
    PlayerHitPlayerRequest::_ctor(__this_22,(short)uVar44,iVar13,false,bVar8,(void *)0x0);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 == (GameApp *)0x0) goto LAB_000c3b22;
    __this_26 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
    if (__this_26 == (NetworkManager *)0x0) {
      func_0x00e899f0();
      goto LAB_000c39fc;
    }
  }
  else {
LAB_000c39fc:
    iVar13 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)__this_22,(void *)0x0);
    iVar16 = *(int *)puVar4;
    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar16 = *(int *)puVar4;
    }
    if (iVar13 != *(int *)(*(int *)(iVar16 + 0x50) + 0x40)) goto LAB_000c3af6;
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (pGVar18 = GameApp::GetGameMode(pGVar14,(void *)0x0), pGVar18 == (GameMode *)0x0)) {
LAB_000c3b22:
      iVar13 = func_0x00e899f0();
      *(undefined4 *)(iVar13 + 0x104) = 0x41400000;
      if (cRam0141cc3c == '\x01') {
        uVar9 = *(undefined4 *)PTR_DAT_0127ccb4;
      }
      else {
        uVar9 = func_0x00e8e7f8(0xda,0);
        *(undefined4 *)PTR_DAT_0127ccb4 = uVar9;
        cRam0141cc3c = '\x01';
      }
      *(undefined4 *)(iVar13 + 0x50) = 1;
      *(undefined4 *)(iVar13 + 0xa4) = 5;
      __this_27 = (Timer *)func_0x00e919f4(uVar9);
      Timer::_ctor(__this_27,(void *)0x0);
      *(Timer **)(iVar13 + 0xd0) = __this_27;
      *(undefined1 *)(iVar13 + 0xd4) = 1;
      return;
    }
    iVar13 = GameMode::get_ModePlay(pGVar18,(void *)0x0);
    if (iVar13 != 9) goto LAB_000c3af6;
    pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_22,(void *)0x0);
    iVar13 = CMIGift::GetIdByName((void *)0x0,pSVar12,(void *)0x0);
    fVar45 = __this->damage;
    func_0x00e97d5c(&fStack_48,6,__this);
    bVar8 = (*(code *)*puStack_44)(fStack_48);
    uVar44 = FPToFixed(CONCAT44((int)((ulonglong)uVar44 >> 0x20),fVar45),0,0,3,0x20);
    __this_22 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
    PlayerHitItemRequest::_ctor
              ((PlayerHitItemRequest *)__this_22,(short)uVar44,iVar13,false,bVar8,(void *)0x0);
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 == (GameApp *)0x0) ||
       (__this_26 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
       __this_26 == (NetworkManager *)0x0)) goto LAB_000c3b22;
  }
  NetworkManager::SendRequest(__this_26,__this_22,(void *)0x0);
LAB_000c3af6:
  __this->attacked = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0_01;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  return;
}
