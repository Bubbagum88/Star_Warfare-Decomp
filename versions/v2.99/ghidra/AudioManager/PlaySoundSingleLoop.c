// AudioManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AudioManager__PlaySoundSingleLoop (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x3dd31c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundSingleLoop(AudioManager *__this,System_String *name,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  int iVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_GameObject *pUVar4;
  ProjectileScript *__this_00;
  GameApp *pGVar5;
  UserState *__this_01;
  GameMode *__this_02;
  PlayerFireRocketRequest *__this_03;
  NetworkManager *__this_04;
  uint in_r3;
  void *unaff_r4;
  void *unaff_r5;
  float fVar6;
  UnityEngine_Transform *pUVar7;
  Weapon *unaff_r8;
  int unaff_r11;
  uint in_fpscr;
  undefined4 in_s0;
  float fVar8;
  float fVar9;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar10;
  float extraout_s1;
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar12 [16];
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_01 [12];
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar14 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar15 [16];
  UnityEngine_Quaternion UVar16;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar17 [16];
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
  undefined4 uVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  undefined4 uStack00000000;
  float *pfStack00000004;
  float *pfStack00000008;
  UnityEngine_Vector3 *pUStack0000000c;
  float fStack00000010;
  float fStack00000014;
  undefined4 uStack00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined1 uStack00000034;
  UnityEngine_Transform UStack00000040;
  UnityEngine_Transform UStack0000004c;
  undefined4 uStack00000058;
  float in_stack_0000005c;
  float in_stack_00000060;
  UnityEngine_Transform UStack00000068;
  UnityEngine_Transform UStack00000074;
  float in_stack_00000084;
  void *pvVar19;
  void *pvVar20;
  void *pvVar21;
  void *pvVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  
  fVar8 = (float)VectorSignedToFloat(in_s0,(byte)(in_fpscr >> 0x16) & 3);
  auVar11._0_4_ =
       func_0x00ae7d38((int)register0x00000054 + 0x18,name,fVar8 - in_stack_00000084,
                       in_r3 & 0xffff | 0x42480000);
  auVar11._4_12_ = extraout_var;
  UVar10 = auVar11._0_12_;
  if (unaff_r4 == (void *)0x0) {
    auVar12._0_4_ = func_0x00bbf674();
    auVar12._4_12_ = extraout_var_00;
    UVar10 = auVar12._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint((UnityEngine_Camera *)&UStack00000074,UVar10,unaff_r4);
  pvVar19 = UStack00000074.m_CachedPtr;
  pUVar7 = unaff_r8->cameraTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar13._0_12_ = UnityEngine.Transform::get_position(&UStack00000068,pUVar7);
  auVar13._12_4_ = extraout_s3;
  uVar24 = extraout_s4;
  fVar8 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar13._0_4_ = func_0x00ba83b8();
    auVar13._4_12_ = extraout_var_01;
    uVar24 = extraout_s4_00;
    fVar8 = extraout_s5_00;
  }
  uVar23 = 0;
  UVar10.x = auVar13._12_4_;
  UVar10.y = (float)uVar24;
  UVar10.z = fVar8;
  pvVar20 = UStack00000068.klass;
  pvVar21 = UStack00000068.monitor;
  pvVar22 = UStack00000068.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&uStack00000058,auVar13._0_12_,UVar10,(void *)0x0);
  *(float *)(unaff_r11 + -0x58) = uStack00000058;
  *(float *)(unaff_r11 + -0x54) = in_stack_0000005c;
  *(float *)(unaff_r11 + -0x50) = in_stack_00000060;
  func_0x00ae8d14(&UStack0000004c,(float *)(unaff_r11 + -0x58),0,in_stack_0000005c,pvVar19,pvVar20,
                  pvVar21,pvVar22,uVar23);
  pvVar19 = UStack0000004c.klass;
  pUVar7 = unaff_r8->cameraTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_position(&UStack00000040,pUVar7);
  UVar10 = UnityEngine.Vector3::op_Multiply(&uStack00000034,UVar10,d,(void *)0x0);
  uVar24 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)extraout_s3_00;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack00000028,UVar10,b,(void *)0x0);
  fVar9 = (float)func_0x00ae8cd0(unaff_r11 + -0x48,uStack00000028,in_stack_0000002c,
                                 in_stack_00000030,pvVar19,UStack0000004c.monitor,
                                 UStack0000004c.m_CachedPtr,0,uVar24);
  ray = *(UnityEngine_Ray *)(unaff_r11 + -0x48);
  fVar8 = extraout_s1;
  fVar6 = extraout_s2;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar9 = (float)func_0x00ba83b8();
    fVar8 = extraout_s1_00;
    fVar6 = extraout_s2_00;
  }
  iVar2 = *(int *)(_DAT_00e64ff4 + 0x50);
  uStack00000000 = 0;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,(UnityEngine_RaycastHit *)(unaff_r11 + -0x88),fVar9,0x447a0000,
                     (void *)(1 << (*(uint *)(iVar2 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 0xc) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 8) & 0x1f) |
                             1 << (*(uint *)(iVar2 + 0x24) & 0x1f)));
  if (bVar1) {
    func_0x00b85d28((int)register0x00000054 + 0x18,unaff_r11 + -0x88,0);
  }
  else {
    pUVar7 = unaff_r8->cameraTransform;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      fVar9 = (float)func_0x00bbf674();
      fVar8 = extraout_s1_01;
      fVar6 = extraout_s2_01;
    }
    UnityEngine.Transform::TransformPoint
              ((UnityEngine_Transform *)((int)register0x00000054 + 0x18),fVar9,fVar8,fVar6,pUVar7);
  }
  pUStack0000000c = &unaff_r8->aimTarget;
  pUStack0000000c->x = (float)unaff_r5;
  pfStack00000008 = &(unaff_r8->aimTarget).y;
  *pfStack00000008 = (float)unaff_r5;
  pfStack00000004 = &(unaff_r8->aimTarget).z;
  *pfStack00000004 = (float)unaff_r5;
  pUVar7 = unaff_r8->gunfire;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar14._0_12_ = UnityEngine.Transform::get_position(&UStack00000074,pUVar7);
  auVar14._12_4_ = extraout_s3_01;
  uVar24 = extraout_s4_02;
  fVar8 = extraout_s5_02;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar14._0_4_ = func_0x00ba83b8();
    auVar14._4_12_ = extraout_var_02;
    uVar24 = extraout_s4_03;
    fVar8 = extraout_s5_03;
  }
  uVar23 = 0;
  b_00.x = auVar14._12_4_;
  b_00.y = (float)uVar24;
  b_00.z = fVar8;
  pvVar19 = unaff_r5;
  UnityEngine.Vector3::op_Subtraction(&UStack00000068,auVar14._0_12_,b_00,(void *)0x0);
  *(undefined4 *)(unaff_r11 + -0x98) = UStack00000068.klass;
  *(void **)(unaff_r11 + -0x94) = UStack00000068.monitor;
  *(void **)(unaff_r11 + -0x90) = UStack00000068.m_CachedPtr;
  func_0x00ae8d14(&uStack00000058,(undefined4 *)(unaff_r11 + -0x98),0,UStack00000068.monitor,pvVar19
                  ,UStack00000074.klass,UStack00000074.monitor,UStack00000074.m_CachedPtr,uVar23);
  fStack00000014 = uStack00000058;
  fStack00000010 = in_stack_00000060;
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a68,(void *)0x0);
  pUVar4 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar4 = (UnityEngine_GameObject *)pUVar3;
  }
  pUVar7 = unaff_r8->gunfire;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_position(&UStack0000004c,pUVar7);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar15._0_4_ = func_0x00ba83b8();
    auVar15._4_12_ = extraout_var_03;
    UVar10 = auVar15._0_12_;
  }
  UVar16 = UnityEngine.Quaternion::LookRotation
                     ((void *)((int)register0x00000054 + 0x18),UVar10,(void *)0x0);
  uVar24 = extraout_s4_04;
  uVar23 = extraout_s5_04;
  uVar18 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar16.x = (float)func_0x00ba83b8();
    UVar16.y = (float)extraout_var_04._0_4_;
    UVar16.z = (float)extraout_var_04._4_4_;
    UVar16.w = (float)extraout_var_04._8_4_;
    uVar24 = extraout_s4_05;
    uVar23 = extraout_s5_05;
    uVar18 = extraout_s6_00;
  }
  rotation.x = UVar16.w;
  rotation.y = (float)uVar24;
  rotation.w = (float)uVar18;
  rotation.z = (float)uVar23;
  pUVar4 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar4,UVar16._0_12_,rotation,UStack0000004c.klass);
  if (pUVar4 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (ProjectileScript *)
              UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar4,_DAT_00e68944);
  if (__this_00 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    fRam00000044 = fStack00000014;
    fRam00000048 = in_stack_0000005c;
    fRam0000004c = fStack00000010;
    func_0x00bbf674();
    uRam00000058 = 0x41800000;
    func_0x00bbf674();
    uRam00000054 = 0x40400000;
    fVar8 = unaff_r8->hitForce;
    func_0x00bbf674();
    fRam00000050 = fVar8;
    func_0x00bbf674();
    uRam00000068 = 0x41000000;
    fVar8 = unaff_r8->damage;
    func_0x00bbf674();
    iRam0000006c = (int)(fVar8 * 3.0);
    func_0x00bbf674();
  }
  else {
    (__this_00->dir).x = fStack00000014;
    (__this_00->dir).y = in_stack_0000005c;
    (__this_00->dir).z = fStack00000010;
    __this_00->flySpeed = 16.0;
    __this_00->explodeRadius = 3.0;
    __this_00->hitForce = unaff_r8->hitForce;
    __this_00->life = 8.0;
    __this_00->damage = (int)(unaff_r8->damage * 3.0);
  }
  ProjectileScript::set_GunType(__this_00,0x15,(void *)0x0);
  fVar6 = *pfStack00000004;
  fVar9 = *pfStack00000008;
  fVar8 = pUStack0000000c->x;
  if (__this_00 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->targetPos).x = fVar8;
  (__this_00->targetPos).y = fVar9;
  (__this_00->targetPos).z = fVar6;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(pGVar5,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UserState::GetWeaponBagIndex(__this_01,unaff_r8,(void *)0x0);
  if (__this_00 == (ProjectileScript *)0x0) {
    func_0x00bbf674();
    bRam00000071 = (byte)iVar2;
    func_0x00bbf674();
  }
  else {
    __this_00->bagIndex = (byte)iVar2;
  }
  __this_00->weapon = unaff_r8;
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetGameMode(pGVar5,(void *)0x0);
  if (__this_02 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
  if (bVar1) {
    pUVar7 = unaff_r8->gunfire;
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)((int)register0x00000054 + 0x18),pUVar7);
    __this_03 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
    auVar17._4_12_ = extraout_var_05;
    auVar17._0_4_ = extraout_s0;
    dir.x = extraout_var_05._8_4_;
    dir.y = (float)extraout_s4_06;
    dir.z = extraout_s5_06;
    PlayerFireRocketRequest::_ctor(__this_03,0x15,auVar17._0_12_,dir,unaff_r5);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_04 = GameApp::GetNetworkManager(pGVar5,(void *)0x0);
    if (__this_04 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
  }
  return;
}
