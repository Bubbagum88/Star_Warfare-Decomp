// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeLauncher__Attack (AdvancedGrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3d478c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::Attack(AdvancedGrenadeLauncher *__this,float deltaTime,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  float extraout_r0;
  void *__this_00;
  AudioManager *__this_01;
  UnityEngine_Transform *pUVar2;
  GameApp *__this_02;
  UserState *__this_03;
  void *method_00;
  void *method_01;
  ThirdPersonStandardCameraScript *pTVar3;
  Timer *pTVar4;
  Player *__this_04;
  int iVar5;
  UnityEngine_Camera *method_02;
  uint in_fpscr;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 position;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined1 auVar8 [12];
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined1 auVar9 [12];
  UnityEngine_Vector3 dir;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 uVar10;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  void *pvVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [12];
  UnityEngine_Transform UStack_110;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  UnityEngine_Transform UStack_e8;
  UnityEngine_Camera UStack_dc;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  undefined1 auStack_c0 [4];
  void *pvStack_bc;
  void *apvStack_b8 [3];
  UnityEngine_Transform UStack_ac;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  UnityEngine_RaycastHit UStack_90;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  UnityEngine_Transform *pUStack_4c;
  void *pvStack_48;
  UnityEngine_Transform *pUStack_44;
  void *pvStack_40;
  float fStack_3c;
  
  if (cRam00e72c9b == '\0') {
    deltaTime = (float)func_0x00b9583c(0x65);
    cRam00e72c9b = '\x01';
  }
  func_0x00112de0(deltaTime,&fStack_50,0x18);
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  func_0x00112de0(&UStack_90,0x2c);
  fStack_98 = 0.0;
  fStack_9c = 0.0;
  fStack_a0 = 0.0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
  __this_01 = AudioManager::GetInstance(__this_00,method_00);
  __this_04 = __this->player;
  if (__this_04 == (Player *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = Player::GetTransform(__this_04,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar7 = UnityEngine.Transform::get_position(&UStack_ac,pUVar2);
  if (__this_01 == (AudioManager *)0x0) {
    UVar7.x = (float)func_0x00bbf674();
    UVar7.y = (float)(int)extraout_var;
    UVar7.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  }
  AudioManager::PlaySoundAt(__this_01,_DAT_00e70a24,UVar7,UStack_ac.klass);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = GameApp::GetUserState(__this_02,(void *)0x0);
  iVar5 = __this->enegyConsume;
  if (__this_03 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::UseEnegy(__this_03,iVar5,(void *)0x0);
  PlayGunAnimation(__this,_DAT_00e70a28,8,method_01);
  func_0x00112de0(&fStack_50,0x18);
  pTVar3 = __this->gameCamera;
  method_02 = __this->cameraComponent;
  if (pTVar3 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_b8,pTVar3);
  iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  pTVar3 = __this->gameCamera;
  if (pTVar3 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_c0,pTVar3);
  fVar6 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  fStack_c8 = 0.0;
  fStack_cc = 0.0;
  fStack_d0 = 0.0;
  position.x = (float)func_0x00ae7d38(&fStack_d0,apvStack_b8[0],fVar6 - (float)pvStack_bc,0x42480000
                                      ,0);
  position.y = (float)(int)extraout_var_00;
  position.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  if (method_02 == (UnityEngine_Camera *)0x0) {
    position.x = (float)func_0x00bbf674();
    position.y = (float)(int)extraout_var_01;
    position.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_dc,position,method_02);
  pUVar2 = __this->cameraTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_e8,pUVar2);
  uVar13 = extraout_s3;
  uVar10 = extraout_s4;
  fVar6 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_02;
    a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    uVar13 = extraout_s3_00;
    uVar10 = extraout_s4_00;
    fVar6 = extraout_s5_00;
  }
  uVar12 = 0;
  b.y = (float)uVar10;
  b.x = (float)uVar13;
  b.z = fVar6;
  UnityEngine.Vector3::op_Subtraction(&fStack_f8,a,b,(void *)0x0);
  fStack_60 = fStack_f8;
  fStack_5c = fStack_f4;
  fStack_58 = fStack_f0;
  func_0x00ae8d14(&uStack_104,&fStack_60,0,fStack_f4,UStack_dc.m_CachedPtr,UStack_e8.klass,
                  UStack_e8.monitor,UStack_e8.m_CachedPtr,uVar12);
  pUVar2 = __this->cameraTransform;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar7 = UnityEngine.Transform::get_position(&UStack_110,pUVar2);
  UVar7 = UnityEngine.Vector3::op_Multiply(auStack_11c,UVar7,d,(void *)0x0);
  uVar13 = 0;
  b_00.y = (float)extraout_s4_01;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_128,UVar7,b_00,(void *)0x0);
  auVar8._0_4_ = func_0x00ae8cd0(&fStack_50,uStack_128,uStack_124,uStack_120,uStack_104,uStack_100,
                                 uStack_fc,0,uVar13);
  auVar8._4_8_ = extraout_var_03;
  ray.m_Origin.y = (float)pUStack_4c;
  ray.m_Origin.x = fStack_50;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    auVar8._0_4_ = func_0x00ba83b8();
    auVar8._4_8_ = extraout_var_04;
  }
  iVar5 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = (float)pvStack_40;
  ray.m_Direction.x = (float)pUStack_44;
  ray.m_Direction.z = fStack_3c;
  ray.m_Origin.z = (float)pvStack_48;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_90,auVar8._0_4_,0x447a0000,
                     (void *)(1 << (*(uint *)(iVar5 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar5 + 0xc) & 0x1f) |
                              1 << (*(uint *)(iVar5 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar5 + 8) & 0x1f) |
                              1 << (*(uint *)(iVar5 + 0x24) & 0x1f) |
                             1 << (*(uint *)(iVar5 + 0x40) & 0x1f)));
  if (bVar1) {
    func_0x00b85d28(&UStack_ac,&UStack_90,0);
  }
  else {
    pUVar2 = __this->cameraTransform;
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      auVar8._0_4_ = func_0x00bbf674();
      auVar8._4_8_ = extraout_var_05;
    }
    UnityEngine.Transform::TransformPoint(&UStack_ac,auVar8._0_4_,auVar8._4_4_,auVar8._8_4_,pUVar2);
  }
  pvVar11 = UStack_ac.m_CachedPtr;
  (__this->aimTarget).x = (float)UStack_ac.klass;
  (__this->aimTarget).y = (float)UStack_ac.monitor;
  (__this->aimTarget).z = (float)UStack_ac.m_CachedPtr;
  pUVar2 = __this->gunfire;
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a_00 = UnityEngine.Transform::get_position(&UStack_ac,pUVar2);
  uVar13 = extraout_s3_02;
  uVar10 = extraout_s4_02;
  fVar6 = extraout_s5_02;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a_00.x = (float)func_0x00ba83b8();
    a_00.y = (float)(int)extraout_var_06;
    a_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    uVar13 = extraout_s3_03;
    uVar10 = extraout_s4_03;
    fVar6 = extraout_s5_03;
  }
  uVar12 = 0;
  b_01.y = (float)uVar10;
  b_01.x = (float)uVar13;
  b_01.z = fVar6;
  UnityEngine.Vector3::op_Subtraction(&fStack_d0,a_00,b_01,(void *)0x0);
  fStack_a0 = fStack_d0;
  fStack_9c = fStack_cc;
  fStack_98 = fStack_c8;
  func_0x00ae8d14(&UStack_dc,&fStack_a0,0,fStack_cc,pvVar11,UStack_ac.klass,UStack_ac.monitor,
                  UStack_ac.m_CachedPtr,uVar12);
  auVar9._4_8_ = extraout_var_07;
  auVar9._0_4_ = 0x3e4ccccd;
  dir._0_8_ = auVar9._0_8_;
  dir.z = (float)UStack_dc.monitor;
  pTVar4 = __this->poisonZoneTimer;
  if (pTVar4 == (Timer *)0x0) {
    dir.x = (float)func_0x00bbf674();
    dir.y = (float)(int)extraout_var_08;
    dir.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
  }
  bVar1 = Timer::Ready(pTVar4,(void *)0x0);
  if (bVar1) {
    pTVar4 = __this->poisonZoneTimer;
    if (pTVar4 == (Timer *)0x0) {
      dir.x = (float)func_0x00bbf674();
      dir.y = (float)(int)extraout_var_09;
      dir.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
    }
    Timer::Do(pTVar4,(void *)0x0);
    CreateTrackingPoisonGrenade(__this,dir,UStack_dc.klass);
  }
  else {
    iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    if (iVar5 < 0x1e) {
      CreateTrackingGrenade(__this,dir,UStack_dc.klass);
    }
    else {
      CreateNormalGrenade(__this,dir,UStack_dc.klass);
    }
  }
  return;
}
