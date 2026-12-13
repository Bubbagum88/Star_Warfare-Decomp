// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool AdvancedShotGun__IsTypeOfLoopShootingWeapon (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0x3de3b8

/* WARNING: Instruction at (ram,0x003edc90) overlaps instruction at (ram,0x003edc8e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AdvancedShotGun::IsTypeOfLoopShootingWeapon(AdvancedShotGun *__this,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  undefined1 extraout_r0;
  undefined1 uVar2;
  int iVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_GameObject *pUVar5;
  ProjectileScript *__this_00;
  GameApp *pGVar6;
  UserState *__this_01;
  GameMode *__this_02;
  PlayerFireRocketRequest *__this_03;
  NetworkManager *__this_04;
  int in_r2;
  UnityEngine_Camera *method_00;
  float fVar7;
  ThirdPersonStandardCameraScript *pTVar8;
  UnityEngine_Transform *pUVar9;
  Weapon *unaff_r8;
  int unaff_r11;
  int unaff_lr;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar12;
  float extraout_s1;
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s3;
  undefined1 auVar15 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_01 [12];
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar16 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar17 [16];
  UnityEngine_Quaternion UVar18;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar19 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 uVar20;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 uVar21;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar22;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStack00000018;
  float *pfStack0000001c;
  float *pfStack00000020;
  UnityEngine_Vector3 *pUStack00000024;
  float fStack00000028;
  float fStack0000002c;
  UnityEngine_Transform UStack00000030;
  undefined4 uStack00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined1 uStack0000004c;
  UnityEngine_Transform UStack00000058;
  UnityEngine_Transform UStack00000064;
  undefined4 uStack00000070;
  float in_stack_00000074;
  float in_stack_00000078;
  UnityEngine_Transform UStack00000080;
  UnityEngine_Transform UStack0000008c;
  ThirdPersonStandardCameraScript TStack00000098;
  
  func_0x00112de0(in_r2 >> 1,unaff_lr + (int)unaff_r8 * 8,in_r2,unaff_lr + (in_r2 >> 1) * 4);
  pTVar8 = unaff_r8->gameCamera;
  method_00 = unaff_r8->cameraComponent;
  if (pTVar8 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)((int)register0x00000054 + 0xa0),pTVar8);
  iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  pTVar8 = unaff_r8->gameCamera;
  if (pTVar8 == (ThirdPersonStandardCameraScript *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition(&TStack00000098,pTVar8);
  fVar10 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  UStack00000030.m_CachedPtr = (void *)0x0;
  UStack00000030.monitor = (void *)0x0;
  UStack00000030.klass = (void *)0x0;
  auVar13._0_4_ =
       func_0x00ae7d38(&UStack00000030,TStack00000098.m_CachedPtr,
                       fVar10 - (float)TStack00000098.monitor,0x42480000);
  auVar13._4_12_ = extraout_var;
  UVar12 = auVar13._0_12_;
  if (method_00 == (UnityEngine_Camera *)0x0) {
    auVar14._0_4_ = func_0x00bbf674();
    auVar14._4_12_ = extraout_var_00;
    UVar12 = auVar14._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint((UnityEngine_Camera *)&UStack0000008c,UVar12,method_00);
  pUVar9 = unaff_r8->cameraTransform;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar15._0_12_ = UnityEngine.Transform::get_position(&UStack00000080,pUVar9);
  auVar15._12_4_ = extraout_s3;
  uVar20 = extraout_s4;
  fVar10 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar15._0_4_ = func_0x00ba83b8();
    auVar15._4_12_ = extraout_var_01;
    uVar20 = extraout_s4_00;
    fVar10 = extraout_s5_00;
  }
  UVar12.x = auVar15._12_4_;
  UVar12.y = (float)uVar20;
  UVar12.z = fVar10;
  UnityEngine.Vector3::op_Subtraction(&uStack00000070,auVar15._0_12_,UVar12,(void *)0x0);
  *(float *)(unaff_r11 + -0x58) = uStack00000070;
  *(float *)(unaff_r11 + -0x54) = in_stack_00000074;
  *(float *)(unaff_r11 + -0x50) = in_stack_00000078;
  func_0x00ae8d14(&UStack00000064,(float *)(unaff_r11 + -0x58),0);
  pUVar9 = unaff_r8->cameraTransform;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar12 = UnityEngine.Transform::get_position(&UStack00000058,pUVar9);
  UVar12 = UnityEngine.Vector3::op_Multiply(&uStack0000004c,UVar12,d,(void *)0x0);
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack00000040,UVar12,b,(void *)0x0);
  fVar11 = (float)func_0x00ae8cd0(unaff_r11 + -0x48,uStack00000040,in_stack_00000044,
                                  in_stack_00000048);
  ray = *(UnityEngine_Ray *)(unaff_r11 + -0x48);
  fVar10 = extraout_s1;
  fVar7 = extraout_s2;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar11 = (float)func_0x00ba83b8();
    fVar10 = extraout_s1_00;
    fVar7 = extraout_s2_00;
  }
  iVar3 = *(int *)(_DAT_00e64ff4 + 0x50);
  uStack00000018 = 0;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,(UnityEngine_RaycastHit *)(unaff_r11 + -0x88),fVar11,0x447a0000
                     ,(void *)(1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                               1 << (*(uint *)(iVar3 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                               1 << (*(uint *)(iVar3 + 8) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 0x24) & 0x1f)));
  if (bVar1) {
    func_0x00b85d28(&UStack00000030,unaff_r11 + -0x88,0);
  }
  else {
    pUVar9 = unaff_r8->cameraTransform;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      fVar11 = (float)func_0x00bbf674();
      fVar10 = extraout_s1_01;
      fVar7 = extraout_s2_01;
    }
    UnityEngine.Transform::TransformPoint(&UStack00000030,fVar11,fVar10,fVar7,pUVar9);
  }
  pUStack00000024 = &unaff_r8->aimTarget;
  pUStack00000024->x = (float)UStack00000030.klass;
  pfStack00000020 = &(unaff_r8->aimTarget).y;
  *pfStack00000020 = (float)UStack00000030.monitor;
  pfStack0000001c = &(unaff_r8->aimTarget).z;
  *pfStack0000001c = (float)UStack00000030.m_CachedPtr;
  pUVar9 = unaff_r8->gunfire;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar16._0_12_ = UnityEngine.Transform::get_position(&UStack0000008c,pUVar9);
  auVar16._12_4_ = extraout_s3_01;
  uVar20 = extraout_s4_02;
  fVar10 = extraout_s5_02;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar16._0_4_ = func_0x00ba83b8();
    auVar16._4_12_ = extraout_var_02;
    uVar20 = extraout_s4_03;
    fVar10 = extraout_s5_03;
  }
  b_00.x = auVar16._12_4_;
  b_00.y = (float)uVar20;
  b_00.z = fVar10;
  UnityEngine.Vector3::op_Subtraction(&UStack00000080,auVar16._0_12_,b_00,(void *)0x0);
  *(undefined4 *)(unaff_r11 + -0x98) = UStack00000080.klass;
  *(void **)(unaff_r11 + -0x94) = UStack00000080.monitor;
  *(void **)(unaff_r11 + -0x90) = UStack00000080.m_CachedPtr;
  func_0x00ae8d14(&uStack00000070,(undefined4 *)(unaff_r11 + -0x98),0);
  fStack0000002c = uStack00000070;
  fStack00000028 = in_stack_00000078;
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a68,(void *)0x0);
  pUVar5 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar5 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar9 = unaff_r8->gunfire;
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar12 = UnityEngine.Transform::get_position(&UStack00000064,pUVar9);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar17._0_4_ = func_0x00ba83b8();
    auVar17._4_12_ = extraout_var_03;
    UVar12 = auVar17._0_12_;
  }
  UVar18 = UnityEngine.Quaternion::LookRotation(&UStack00000030,UVar12,(void *)0x0);
  uVar20 = extraout_s4_04;
  uVar21 = extraout_s5_04;
  uVar22 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar18.x = (float)func_0x00ba83b8();
    UVar18.y = (float)extraout_var_04._0_4_;
    UVar18.z = (float)extraout_var_04._4_4_;
    UVar18.w = (float)extraout_var_04._8_4_;
    uVar20 = extraout_s4_05;
    uVar21 = extraout_s5_05;
    uVar22 = extraout_s6_00;
  }
  rotation.x = UVar18.w;
  rotation.y = (float)uVar20;
  rotation.w = (float)uVar22;
  rotation.z = (float)uVar21;
  pUVar5 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar5,UVar18._0_12_,rotation,UStack00000064.klass);
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (ProjectileScript *)
              UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68944);
  if (__this_00 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    fRam00000044 = fStack0000002c;
    fRam00000048 = in_stack_00000074;
    fRam0000004c = fStack00000028;
    func_0x00bbf674();
    uRam00000058 = 0x41800000;
    func_0x00bbf674();
    uRam00000054 = 0x40400000;
    fVar10 = unaff_r8->hitForce;
    func_0x00bbf674();
    fRam00000050 = fVar10;
    func_0x00bbf674();
    uRam00000068 = 0x41000000;
    fVar10 = unaff_r8->damage;
    func_0x00bbf674();
    iRam0000006c = (int)(fVar10 * 3.0);
    func_0x00bbf674();
  }
  else {
    (__this_00->dir).x = fStack0000002c;
    (__this_00->dir).y = in_stack_00000074;
    (__this_00->dir).z = fStack00000028;
    __this_00->flySpeed = 16.0;
    __this_00->explodeRadius = 3.0;
    __this_00->hitForce = unaff_r8->hitForce;
    __this_00->life = 8.0;
    __this_00->damage = (int)(unaff_r8->damage * 3.0);
  }
  ProjectileScript::set_GunType(__this_00,0x15,(void *)0x0);
  fVar7 = *pfStack0000001c;
  fVar11 = *pfStack00000020;
  fVar10 = pUStack00000024->x;
  if (__this_00 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->targetPos).x = fVar10;
  (__this_00->targetPos).y = fVar11;
  (__this_00->targetPos).z = fVar7;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(pGVar6,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = UserState::GetWeaponBagIndex(__this_01,unaff_r8,(void *)0x0);
  if (__this_00 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    bRam00000071 = (byte)iVar3;
    func_0x00bbf674();
  }
  else {
    __this_00->bagIndex = (byte)iVar3;
  }
  __this_00->weapon = unaff_r8;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetGameMode(pGVar6,(void *)0x0);
  if (__this_02 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
  uVar2 = 0;
  if (bVar1) {
    pUVar9 = unaff_r8->gunfire;
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000030,pUVar9);
    __this_03 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    auVar19._4_12_ = extraout_var_05;
    auVar19._0_4_ = extraout_s0;
    dir.x = extraout_var_05._8_4_;
    dir.y = (float)extraout_s4_06;
    dir.z = extraout_s5_06;
    PlayerFireRocketRequest::_ctor(__this_03,0x15,auVar19._0_12_,dir,UStack00000030.klass);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_04 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (__this_04 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
    uVar2 = extraout_r0;
  }
  return (bool)uVar2;
}
