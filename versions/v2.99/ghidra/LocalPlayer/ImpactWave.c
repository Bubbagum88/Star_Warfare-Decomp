// LocalPlayer - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LocalPlayer__ImpactWave (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x20c098

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::ImpactWave(LocalPlayer *__this,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  AudioManager *__this_00;
  UnityEngine_Transform *pUVar2;
  UnityEngine_Camera *__this_01;
  UISprite *__this_02;
  UISprite *__this_03;
  int iVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_GameObject *pUVar5;
  WWWBehaviorScript *pWVar6;
  GameApp *pGVar7;
  GameMode *pGVar8;
  float extraout_r0;
  PlayerImpactWaveRequest *__this_04;
  NetworkManager *__this_05;
  WWWManager *pWVar9;
  void *pvVar10;
  void *pvVar11;
  uint in_fpscr;
  float fVar12;
  float maxDistance;
  undefined4 extraout_s0;
  float extraout_s1;
  UnityEngine_Vector3 UVar13;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar16 [16];
  undefined4 extraout_s3;
  undefined1 auVar17 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  undefined1 extraout_var_02 [12];
  float extraout_s2;
  float extraout_s2_00;
  float z;
  float extraout_s2_01;
  float extraout_s2_02;
  float d;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_03 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar20 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar22 [16];
  UnityEngine_Quaternion UVar23;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar24 [16];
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
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar25;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  void *pvVar26;
  float fVar27;
  void *pvVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  UnityEngine_Transform UStack_128;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [12];
  UnityEngine_Transform UStack_100;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  UnityEngine_Transform UStack_d8;
  UnityEngine_Camera UStack_cc;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b0 [4];
  void *pvStack_ac;
  void *apvStack_a8 [2];
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  UnityEngine_RaycastHit UStack_90;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  UnityEngine_Transform *pUStack_3c;
  
  if (cRam00e725ac == '\0') {
    func_0x00b9583c(0x19b9);
    cRam00e725ac = '\x01';
  }
  func_0x00112de0(&fStack_50,0x18);
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  pvStack_60 = (void *)0x0;
  func_0x00112de0(&UStack_90,0x2c);
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar2 = Player::GetTransform((Player *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar13 = UnityEngine.Transform::get_position(&UStack_128,pUVar2);
  if (__this_00 == (AudioManager *)0x0) {
    auVar14._0_4_ = func_0x00bbf674();
    auVar14._4_12_ = extraout_var;
    UVar13 = auVar14._0_12_;
  }
  AudioManager::PlaySoundAt(__this_00,_DAT_00e70a90,UVar13,UStack_128.klass);
  __this_01 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_01 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this_01,_DAT_00e688fc);
  if (__this_02 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this_02,_DAT_00e681e8);
  func_0x00112de0(&fStack_50,0x18);
  if (__this_02 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_a8,__this_02);
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (__this_02 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_b0,__this_02);
  fVar12 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  uStack_b8 = 0;
  uStack_bc = 0;
  uStack_c0 = 0;
  auVar15._0_4_ = func_0x00ae7d38(&uStack_c0,apvStack_a8[0],fVar12 - (float)pvStack_ac,0x42480000,0)
  ;
  auVar15._4_12_ = extraout_var_00;
  UVar13 = auVar15._0_12_;
  if (__this_03 == (UISprite *)0x0) {
    auVar16._0_4_ = func_0x00bbf674();
    auVar16._4_12_ = extraout_var_01;
    UVar13 = auVar16._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_cc,UVar13,__this_03);
  pvVar10 = UStack_cc.m_CachedPtr;
  if (__this_03 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_03,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar17._0_12_ = UnityEngine.Transform::get_position(&UStack_d8,pUVar2);
  auVar17._12_4_ = extraout_s3;
  uVar30 = extraout_s4;
  fVar12 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar17._0_4_ = func_0x00ba83b8();
    auVar17._4_12_ = extraout_var_02;
    uVar30 = extraout_s4_00;
    fVar12 = extraout_s5_00;
  }
  uVar29 = 0;
  UVar13.x = auVar17._12_4_;
  UVar13.y = (float)uVar30;
  UVar13.z = fVar12;
  pvVar11 = UStack_d8.klass;
  pvVar26 = UStack_d8.monitor;
  pvVar28 = UStack_d8.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&pvStack_e8,auVar17._0_12_,UVar13,(void *)0x0);
  pvStack_60 = pvStack_e8;
  pvStack_5c = pvStack_e4;
  pvStack_58 = pvStack_e0;
  func_0x00ae8d14(&uStack_f4,&pvStack_60,0,pvStack_e4,pvVar10,pvVar11,pvVar26,pvVar28,uVar29);
  if (__this_03 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_03,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar13 = UnityEngine.Transform::get_position(&UStack_100,pUVar2);
  UVar13 = UnityEngine.Vector3::op_Multiply(auStack_10c,UVar13,d,(void *)0x0);
  uVar30 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_118,UVar13,b,(void *)0x0);
  maxDistance = (float)func_0x00ae8cd0(&fStack_50,uStack_118,uStack_114,uStack_110,uStack_f4,
                                       uStack_f0,uStack_ec,0,uVar30);
  ray.m_Origin.y = fStack_4c;
  ray.m_Origin.x = fStack_50;
  ray.m_Origin.z = fStack_48;
  fVar12 = extraout_s1;
  z = extraout_s2;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    maxDistance = (float)func_0x00ba83b8();
    fVar12 = extraout_s1_00;
    z = extraout_s2_00;
  }
  iVar3 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = fStack_40;
  ray.m_Direction.x = fStack_44;
  ray.m_Direction.z = (float)pUStack_3c;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_90,maxDistance,0x447a0000,
                     (void *)(1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 0xc) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 8) & 0x1f) |
                             1 << (*(uint *)(iVar3 + 0x24) & 0x1f)));
  if (bVar1) {
    func_0x00b85d28(&UStack_128,&UStack_90,0);
    pvVar10 = UStack_128.monitor;
    pvVar11 = UStack_128.klass;
    fVar27 = fStack_40;
  }
  else {
    if (__this_03 == (UISprite *)0x0) {
      maxDistance = (float)func_0x00bbf674();
      fVar12 = extraout_s1_01;
      z = extraout_s2_01;
    }
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_03,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      maxDistance = (float)func_0x00bbf674();
      fVar12 = extraout_s1_02;
      z = extraout_s2_02;
    }
    fVar27 = 0.0;
    UnityEngine.Transform::TransformPoint(&UStack_128,maxDistance,fVar12,z,pUVar2);
    pvVar10 = UStack_128.monitor;
    pvVar11 = UStack_128.klass;
  }
  pUVar2 = Player::GetTransform((Player *)__this,(void *)0x0);
  uStack_b8 = 0;
  uStack_bc = 0;
  uStack_c0 = 0;
  auVar18._0_4_ = func_0x00ae7d38(&uStack_c0,0,0x3f800000,0x3f000000,0,fVar27);
  auVar18._4_12_ = extraout_var_03;
  UVar13 = auVar18._0_12_;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    auVar19._0_4_ = func_0x00bbf674();
    auVar19._4_12_ = extraout_var_04;
    UVar13 = auVar19._0_12_;
  }
  auVar20._0_12_ =
       UnityEngine.Transform::TransformPoint((UnityEngine_Transform *)&UStack_cc,UVar13,pUVar2);
  auVar20._12_4_ = extraout_s3_01;
  uVar30 = extraout_s4_02;
  fVar12 = extraout_s5_02;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar20._0_4_ = func_0x00ba83b8();
    auVar20._4_12_ = extraout_var_05;
    uVar30 = extraout_s4_03;
    fVar12 = extraout_s5_03;
  }
  uVar29 = 0;
  b_00.x = auVar20._12_4_;
  b_00.y = (float)uVar30;
  b_00.z = fVar12;
  pvVar26 = UStack_128.m_CachedPtr;
  pvVar28 = UStack_cc.klass;
  UnityEngine.Vector3::op_Subtraction(&UStack_d8,auVar20._0_12_,b_00,(void *)0x0);
  pvStack_a0 = UStack_d8.klass;
  pvStack_9c = UStack_d8.monitor;
  pvStack_98 = UStack_d8.m_CachedPtr;
  auVar21._0_4_ =
       func_0x00ae8d14(&pvStack_e8,&pvStack_a0,0,UStack_d8.monitor,pvVar26,pvVar28,UStack_cc.monitor
                       ,UStack_cc.m_CachedPtr,uVar29);
  auVar21._4_12_ = extraout_var_06;
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7163c,(void *)0x0);
  UVar13 = auVar21._0_12_;
  pUVar5 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar5 = (UnityEngine_GameObject *)pUVar4;
  }
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar22._0_4_ = func_0x00ba83b8();
    auVar22._4_12_ = extraout_var_07;
    UVar13 = auVar22._0_12_;
  }
  UVar23 = UnityEngine.Quaternion::LookRotation(&UStack_128,UVar13,(void *)0x0);
  uVar30 = extraout_s4_04;
  uVar29 = extraout_s5_04;
  uVar25 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar23.x = (float)func_0x00ba83b8();
    UVar23.y = (float)extraout_var_08._0_4_;
    UVar23.z = (float)extraout_var_08._4_4_;
    UVar23.w = (float)extraout_var_08._8_4_;
    uVar30 = extraout_s4_05;
    uVar29 = extraout_s5_05;
    uVar25 = extraout_s6_00;
  }
  rotation.x = UVar23.w;
  rotation.y = (float)uVar30;
  rotation.w = (float)uVar25;
  rotation.z = (float)uVar29;
  pUVar5 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar5,UVar23._0_12_,rotation,UStack_cc.klass);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    UVar23.x = (float)func_0x00bbf674();
    UVar23.y = (float)extraout_var_09._0_4_;
    UVar23.z = (float)extraout_var_09._4_4_;
    UVar23.w = (float)extraout_var_09._8_4_;
  }
  pWVar6 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68fa4);
  if (pWVar6 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
    pvRam00000030 = pvStack_e8;
    pvRam00000034 = pvStack_e4;
    pvRam00000038 = pvStack_e0;
    func_0x00bbf674();
    uRam00000044 = 0x41200000;
    func_0x00bbf674();
    uRam00000040 = 0x40400000;
    UVar23.x = (float)func_0x00bbf674();
    UVar23.y = (float)extraout_var_10._0_4_;
    UVar23.z = (float)extraout_var_10._4_4_;
    UVar23.w = (float)extraout_var_10._8_4_;
  }
  else {
    pWVar6[3].klass = pvStack_e8;
    pWVar6[3].monitor = pvStack_e4;
    pWVar6[3].m_CachedPtr = pvStack_e0;
    pWVar6[4].klass = (void *)0x40400000;
    pWVar6[4].monitor = (void *)0x41200000;
  }
  pWVar6[5].m_CachedPtr = (void *)0x41000000;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    UVar23.x = (float)func_0x00ba83b8();
    UVar23.y = (float)extraout_var_11._0_4_;
    UVar23.z = (float)extraout_var_11._4_4_;
    UVar23.w = (float)extraout_var_11._8_4_;
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    UVar23.x = (float)func_0x00bbf674();
    UVar23.y = (float)extraout_var_12._0_4_;
    UVar23.z = (float)extraout_var_12._4_4_;
    UVar23.w = (float)extraout_var_12._8_4_;
  }
  pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0);
  if (pGVar8 == (GameMode *)0x0) {
    UVar23.x = (float)func_0x00bbf674();
    UVar23.y = (float)extraout_var_13._0_4_;
    UVar23.z = (float)extraout_var_13._4_4_;
    UVar23.w = (float)extraout_var_13._8_4_;
  }
  bVar1 = GameMode::IsVSMode(pGVar8,(void *)0x0);
  fVar12 = UVar23.x;
  pWVar9 = (WWWManager *)0x55f0;
  if (bVar1) {
    if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
      fVar12 = (float)func_0x00ba83b8();
    }
    VSMath::GetDamageInVS((void *)0x0,fVar12,(void *)0x46abe000);
    pWVar9 = (WWWManager *)(int)(extraout_r0 * *(float *)(*(int *)(_DAT_00e65020 + 0x50) + 0x4c));
  }
  if (pWVar6 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
    pWRam0000005c = pWVar9;
    func_0x00bbf674();
    uRam00000054 = 0x16;
    func_0x00bbf674();
    uRam00000061 = 1;
    func_0x00bbf674();
  }
  else {
    pWVar6[5].mWWWManager = pWVar9;
    pWVar6[5].monitor = (void *)0x16;
    *(undefined1 *)((int)&pWVar6[6].klass + 1) = 1;
  }
  pWVar6[2].klass = pvVar11;
  pWVar6[2].monitor = pvVar10;
  pWVar6[2].m_CachedPtr = UStack_128.m_CachedPtr;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0);
  if (pGVar8 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
  if (bVar1) {
    __this_04 = (PlayerImpactWaveRequest *)func_0x00bcd2dc(_DAT_00e65684);
    auVar24._4_12_ = extraout_var_14;
    auVar24._0_4_ = extraout_s0;
    dir.x = extraout_var_14._8_4_;
    dir.y = (float)extraout_s4_06;
    dir.z = extraout_s5_06;
    PlayerImpactWaveRequest::_ctor(__this_04,0x16,auVar24._0_12_,dir,UStack_cc.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_05 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
    if (__this_05 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
  }
  return;
}
