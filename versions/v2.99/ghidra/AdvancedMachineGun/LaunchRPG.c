// AdvancedMachineGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedMachineGun__LaunchRPG (AdvancedMachineGun_o* __this, const MethodInfo* method);
// RVA 0x3dd710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedMachineGun::LaunchRPG(AdvancedMachineGun *__this,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_GameObject *pUVar6;
  ProjectileScript *__this_00;
  GameApp *pGVar7;
  UserState *__this_01;
  GameMode *__this_02;
  PlayerFireRocketRequest *__this_03;
  NetworkManager *__this_04;
  UnityEngine_Camera *method_00;
  float fVar8;
  ThirdPersonStandardCameraScript *pTVar9;
  UnityEngine_Transform *pUVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar13;
  float extraout_s1;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar15 [16];
  undefined4 extraout_s3;
  undefined1 auVar16 [16];
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var_01 [12];
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar17 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar18 [16];
  UnityEngine_Quaternion UVar19;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar20 [16];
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
  undefined4 uVar21;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 dir;
  UnityEngine_Quaternion rotation;
  void *pvVar22;
  void *pvVar23;
  void *pvVar24;
  void *pvVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  UnityEngine_Transform UStack_118;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 auStack_fc [12];
  UnityEngine_Transform UStack_f0;
  UnityEngine_Transform UStack_e4;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  UnityEngine_Transform UStack_c8;
  UnityEngine_Camera UStack_bc;
  undefined1 auStack_b0 [4];
  void *pvStack_ac;
  void *apvStack_a8 [2];
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  UnityEngine_RaycastHit UStack_90;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  UnityEngine_Transform *pUStack_3c;
  
  if (cRam00e72cac == '\0') {
    func_0x00b9583c(0x78);
    cRam00e72cac = '\x01';
  }
  func_0x00112de0(&fStack_50,0x18);
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  fStack_60 = 0.0;
  func_0x00112de0(&UStack_90,0x2c);
  pvStack_98 = (void *)0x0;
  pvStack_9c = (void *)0x0;
  pvStack_a0 = (void *)0x0;
  fVar11 = __this->shotCount + 1.0;
  in_fpscr = in_fpscr & 0xfffffff;
  __this->shotCount = fVar11;
  if (5.0 <= fVar11) {
    __this->shotCount = 0.0;
    iVar2 = UnityEngine.Random::Range((void *)0x0,0,10,(void *)0x0);
    if (6 < iVar2) {
      func_0x00112de0(&fStack_50,0x18);
      pTVar9 = __this->gameCamera;
      method_00 = __this->cameraComponent;
      if (pTVar9 == (ThirdPersonStandardCameraScript *)0x0) {
        func_0x00bbf674();
      }
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)apvStack_a8,pTVar9);
      iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      pTVar9 = __this->gameCamera;
      if (pTVar9 == (ThirdPersonStandardCameraScript *)0x0) {
        func_0x00bbf674();
      }
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_b0,pTVar9);
      fVar11 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      UStack_118.m_CachedPtr = (void *)0x0;
      UStack_118.monitor = (void *)0x0;
      UStack_118.klass = (void *)0x0;
      auVar14._0_4_ =
           func_0x00ae7d38(&UStack_118,apvStack_a8[0],fVar11 - (float)pvStack_ac,0x42480000,0);
      auVar14._4_12_ = extraout_var;
      UVar13 = auVar14._0_12_;
      if (method_00 == (UnityEngine_Camera *)0x0) {
        auVar15._0_4_ = func_0x00bbf674();
        auVar15._4_12_ = extraout_var_00;
        UVar13 = auVar15._0_12_;
      }
      UnityEngine.Camera::ScreenToWorldPoint(&UStack_bc,UVar13,method_00);
      pvVar22 = UStack_bc.m_CachedPtr;
      pUVar10 = __this->cameraTransform;
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar16._0_12_ = UnityEngine.Transform::get_position(&UStack_c8,pUVar10);
      auVar16._12_4_ = extraout_s3;
      uVar27 = extraout_s4;
      fVar11 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar16._0_4_ = func_0x00ba83b8();
        auVar16._4_12_ = extraout_var_01;
        uVar27 = extraout_s4_00;
        fVar11 = extraout_s5_00;
      }
      uVar26 = 0;
      UVar13.x = auVar16._12_4_;
      UVar13.y = (float)uVar27;
      UVar13.z = fVar11;
      pvVar23 = UStack_c8.klass;
      pvVar24 = UStack_c8.monitor;
      pvVar25 = UStack_c8.m_CachedPtr;
      UnityEngine.Vector3::op_Subtraction(&fStack_d8,auVar16._0_12_,UVar13,(void *)0x0);
      fStack_60 = fStack_d8;
      fStack_5c = fStack_d4;
      fStack_58 = fStack_d0;
      func_0x00ae8d14(&UStack_e4,&fStack_60,0,fStack_d4,pvVar22,pvVar23,pvVar24,pvVar25,uVar26);
      pvVar22 = UStack_e4.klass;
      pUVar10 = __this->cameraTransform;
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar13 = UnityEngine.Transform::get_position(&UStack_f0,pUVar10);
      UVar13 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar13,d,(void *)0x0);
      uVar27 = 0;
      b.y = (float)extraout_s4_01;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_01;
      UnityEngine.Vector3::op_Addition(&uStack_108,UVar13,b,(void *)0x0);
      fVar12 = (float)func_0x00ae8cd0(&fStack_50,uStack_108,uStack_104,uStack_100,pvVar22,
                                      UStack_e4.monitor,UStack_e4.m_CachedPtr,0,uVar27);
      ray.m_Origin.y = fStack_4c;
      ray.m_Origin.x = fStack_50;
      ray.m_Origin.z = fStack_48;
      fVar11 = extraout_s1;
      fVar8 = extraout_s2;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        fVar12 = (float)func_0x00ba83b8();
        fVar11 = extraout_s1_00;
        fVar8 = extraout_s2_00;
      }
      iVar2 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = fStack_40;
      ray.m_Direction.x = fStack_44;
      ray.m_Direction.z = (float)pUStack_3c;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_90,fVar12,0x447a0000,
                         (void *)(1 << (*(uint *)(iVar2 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar2 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar2 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar2 + 8) & 0x1f) |
                                 1 << (*(uint *)(iVar2 + 0x24) & 0x1f)));
      if (bVar1) {
        func_0x00b85d28(&UStack_118,&UStack_90,0);
      }
      else {
        pUVar10 = __this->cameraTransform;
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          fVar12 = (float)func_0x00bbf674();
          fVar11 = extraout_s1_01;
          fVar8 = extraout_s2_01;
        }
        UnityEngine.Transform::TransformPoint(&UStack_118,fVar12,fVar11,fVar8,pUVar10);
      }
      pvVar22 = UStack_118.m_CachedPtr;
      (__this->aimTarget).x = (float)UStack_118.klass;
      pfVar3 = &(__this->aimTarget).y;
      *pfVar3 = (float)UStack_118.monitor;
      pfVar4 = &(__this->aimTarget).z;
      *pfVar4 = (float)UStack_118.m_CachedPtr;
      pUVar10 = __this->gunfire;
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar17._0_12_ =
           UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_bc,pUVar10);
      auVar17._12_4_ = extraout_s3_01;
      uVar27 = extraout_s4_02;
      fVar11 = extraout_s5_02;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar17._0_4_ = func_0x00ba83b8();
        auVar17._4_12_ = extraout_var_02;
        uVar27 = extraout_s4_03;
        fVar11 = extraout_s5_03;
      }
      uVar26 = 0;
      b_00.x = auVar17._12_4_;
      b_00.y = (float)uVar27;
      b_00.z = fVar11;
      UnityEngine.Vector3::op_Subtraction(&UStack_c8,auVar17._0_12_,b_00,(void *)0x0);
      pvStack_a0 = UStack_c8.klass;
      pvStack_9c = UStack_c8.monitor;
      pvStack_98 = UStack_c8.m_CachedPtr;
      func_0x00ae8d14(&fStack_d8,&pvStack_a0,0,UStack_c8.monitor,pvVar22,UStack_bc.klass,
                      UStack_bc.monitor,UStack_bc.m_CachedPtr,uVar26);
      pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70a68,(void *)0x0);
      pUVar6 = (UnityEngine_GameObject *)0x0;
      if (pUVar5 != (UnityEngine_Object *)0x0) {
        if (pUVar5->klass != _DAT_00e64608) {
          pUVar5 = (UnityEngine_Object *)0x0;
        }
        pUVar6 = (UnityEngine_GameObject *)pUVar5;
      }
      pUVar10 = __this->gunfire;
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar13 = UnityEngine.Transform::get_position(&UStack_e4,pUVar10);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar18._0_4_ = func_0x00ba83b8();
        auVar18._4_12_ = extraout_var_03;
        UVar13 = auVar18._0_12_;
      }
      UVar19 = UnityEngine.Quaternion::LookRotation(&UStack_118,UVar13,(void *)0x0);
      uVar27 = extraout_s4_04;
      uVar26 = extraout_s5_04;
      uVar21 = extraout_s6;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        UVar19.x = (float)func_0x00ba83b8();
        UVar19.y = (float)extraout_var_04._0_4_;
        UVar19.z = (float)extraout_var_04._4_4_;
        UVar19.w = (float)extraout_var_04._8_4_;
        uVar27 = extraout_s4_05;
        uVar26 = extraout_s5_05;
        uVar21 = extraout_s6_00;
      }
      rotation.x = UVar19.w;
      rotation.y = (float)uVar27;
      rotation.w = (float)uVar21;
      rotation.z = (float)uVar26;
      pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                         ((void *)0x0,pUVar6,UVar19._0_12_,rotation,UStack_e4.klass);
      if (pUVar6 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = (ProjectileScript *)
                  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68944);
      if (__this_00 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
        fRam00000044 = fStack_d8;
        fRam00000048 = fStack_d4;
        fRam0000004c = fStack_d0;
        func_0x00bbf674();
        uRam00000058 = 0x41800000;
        func_0x00bbf674();
        uRam00000054 = 0x40400000;
        fVar11 = __this->hitForce;
        func_0x00bbf674();
        fRam00000050 = fVar11;
        func_0x00bbf674();
        uRam00000068 = 0x41000000;
        fVar11 = __this->damage;
        func_0x00bbf674();
        iRam0000006c = (int)(fVar11 * 3.0);
        func_0x00bbf674();
      }
      else {
        (__this_00->dir).x = fStack_d8;
        (__this_00->dir).y = fStack_d4;
        (__this_00->dir).z = fStack_d0;
        __this_00->flySpeed = 16.0;
        __this_00->explodeRadius = 3.0;
        __this_00->hitForce = __this->hitForce;
        __this_00->life = 8.0;
        __this_00->damage = (int)(__this->damage * 3.0);
      }
      ProjectileScript::set_GunType(__this_00,0x15,(void *)0x0);
      fVar8 = *pfVar4;
      fVar12 = *pfVar3;
      fVar11 = (__this->aimTarget).x;
      if (__this_00 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
      }
      (__this_00->targetPos).x = fVar11;
      (__this_00->targetPos).y = fVar12;
      (__this_00->targetPos).z = fVar8;
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = GameApp::GetUserState(pGVar7,(void *)0x0);
      if (__this_01 == (UserState *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = UserState::GetWeaponBagIndex(__this_01,(Weapon *)__this,(void *)0x0);
      if (__this_00 == (ProjectileScript *)0x0) {
        func_0x00bbf674();
        bRam00000071 = (byte)iVar2;
        func_0x00bbf674();
      }
      else {
        __this_00->bagIndex = (byte)iVar2;
      }
      __this_00->weapon = (Weapon *)__this;
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = GameApp::GetGameMode(pGVar7,(void *)0x0);
      if (__this_02 == (GameMode *)0x0) {
        func_0x00bbf674();
      }
      bVar1 = GameMode::IsMultiPlayer(__this_02,(void *)0x0);
      if (bVar1) {
        pUVar10 = __this->gunfire;
        if (pUVar10 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_118,pUVar10);
        __this_03 = (PlayerFireRocketRequest *)func_0x00bcd2dc(_DAT_00e65010);
        auVar20._4_12_ = extraout_var_05;
        auVar20._0_4_ = extraout_s0;
        dir.x = extraout_var_05._8_4_;
        dir.y = (float)extraout_s4_06;
        dir.z = extraout_s5_06;
        PlayerFireRocketRequest::_ctor(__this_03,0x15,auVar20._0_12_,dir,UStack_118.klass);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        __this_04 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
        if (__this_04 == (NetworkManager *)0x0) {
          func_0x00bbf674();
        }
        NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
      }
    }
  }
  return;
}
