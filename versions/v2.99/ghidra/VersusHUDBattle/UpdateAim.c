// VersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusHUDBattle__UpdateAim (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2c7af8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::UpdateAim(VersusHUDBattle *__this,void *method)

{
  uint uVar1;
  UnityEngine_Ray ray;
  byte bVar2;
  bool bVar3;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *method_00;
  UnityEngine_Camera *__this_01;
  UISprite *method_01;
  int iVar4;
  UnityEngine_Component *pUVar5;
  UnityEngine_GameObject *pUVar6;
  System_String *s;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  RemotePlayer *__this_02;
  void *pvVar9;
  void *__this_03;
  UserStateUI *pUVar10;
  LocalPlayer *__this_04;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_02;
  void *extraout_r1_03;
  int iVar11;
  uint in_fpscr;
  uint uVar12;
  float fVar13;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar14;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar15;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a_00;
  undefined4 uVar16;
  undefined4 uVar17;
  RemotePlayer *pRStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_f4 [12];
  UnityEngine_Transform UStack_e8;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  UnityEngine_Transform UStack_c0;
  UnityEngine_Camera UStack_b4;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_98 [4];
  void *pvStack_94;
  void *apvStack_90 [2];
  UnityEngine_RaycastHit UStack_88;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  
  if (cRam00e728d6 == '\0') {
    func_0x00b9583c(0x311d);
    cRam00e728d6 = '\x01';
  }
  fStack_38 = 0.0;
  fStack_3c = 0.0;
  fStack_40 = 0.0;
  func_0x00112de0(&fStack_58,0x18);
  func_0x00112de0(&UStack_88,0x2c);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar13 = extraout_r0 - __this->mLastUpdateAimTime;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar13 < 0.2) << 0x1f | (uint)(fVar13 == 0.2) << 0x1e;
  uVar12 = uVar1 | (uint)NAN(fVar13) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar12 >> 0x1c) & 1)) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->mLastUpdateAimTime = extraout_r0_00;
    __this_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    if (__this_00 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
    }
    method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0)
    ;
    __this_01 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    if (__this_01 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
    }
    method_01 = UnityEngine.Component::GetComponent<UISprite>
                          ((UnityEngine_Component *)__this_01,_DAT_00e688fc);
    if (method_01 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)apvStack_90,method_01);
    iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (method_01 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    ThirdPersonStandardCameraScript::get_ReticlePosition
              ((ThirdPersonStandardCameraScript *)auStack_98,method_01);
    fVar13 = (float)VectorSignedToFloat(iVar4,(byte)(uVar12 >> 0x16) & 3);
    uStack_a0 = 0;
    uStack_a4 = 0;
    uStack_a8 = 0;
    UVar14.x = (float)func_0x00ae7d38(&uStack_a8,apvStack_90[0],fVar13 - (float)pvStack_94,
                                      0x3dcccccd,0);
    UVar14.y = (float)(int)extraout_var;
    UVar14.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    if (__this_00 == (UnityEngine_Camera *)0x0) {
      UVar14.x = (float)func_0x00bbf674();
      UVar14.y = (float)(int)extraout_var_00;
      UVar14.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    }
    UnityEngine.Camera::ScreenToWorldPoint(&UStack_b4,UVar14,__this_00);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_position(&UStack_c0,method_00);
    uVar17 = extraout_s3;
    uVar15 = extraout_s4;
    fVar13 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_01;
      a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      uVar17 = extraout_s3_00;
      uVar15 = extraout_s4_00;
      fVar13 = extraout_s5_00;
    }
    uVar16 = 0;
    b.y = (float)uVar15;
    b.x = (float)uVar17;
    b.z = fVar13;
    UnityEngine.Vector3::op_Subtraction(&fStack_d0,a,b,(void *)0x0);
    fStack_40 = fStack_d0;
    fStack_3c = fStack_cc;
    fStack_38 = fStack_c8;
    func_0x00ae8d14(&uStack_dc,&fStack_40,0,fStack_cc,UStack_b4.m_CachedPtr,UStack_c0.klass,
                    UStack_c0.monitor,UStack_c0.m_CachedPtr,uVar16);
    if (method_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar14 = UnityEngine.Transform::get_position(&UStack_e8,method_00);
    a_00.z = extraout_s3_01;
    a_00.x = UVar14.y;
    a_00.y = UVar14.z;
    UVar14 = UnityEngine.Vector3::op_Multiply(auStack_f4,UVar14.x,a_00,(void *)0x0);
    uVar17 = 0;
    b_00.y = (float)extraout_s4_01;
    b_00.x = (float)a_00.z;
    b_00.z = extraout_s5_01;
    UnityEngine.Vector3::op_Addition(&uStack_100,UVar14,b_00,(void *)0x0);
    pRStack_104 = (RemotePlayer *)0x0;
    fVar13 = (float)func_0x00ae8cd0(&fStack_58,uStack_100,uStack_fc,uStack_f8,uStack_dc,uStack_d8,
                                    uStack_d4,0,uVar17);
    ray.m_Origin.y = fStack_54;
    ray.m_Origin.x = fStack_58;
    ray.m_Origin.z = fStack_50;
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      fVar13 = (float)func_0x00ba83b8();
    }
    iVar4 = *(int *)(_DAT_00e64ff4 + 0x50);
    ray.m_Direction.y = fStack_48;
    ray.m_Direction.x = fStack_4c;
    ray.m_Direction.z = fStack_44;
    bVar3 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray,&UStack_88,fVar13,0x447a0000,
                       (void *)(1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                                1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                                1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                                1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar4 + 0x40) & 0x1f)));
    __this_03 = (void *)(uint)bVar3;
    bVar3 = false;
    method_02 = extraout_r1;
    if (__this_03 == (void *)0x1) {
      pUVar5 = (UnityEngine_Component *)func_0x00b85d88(&UStack_88,0);
      if (pUVar5 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0);
      if (pUVar6 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar11 = *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24);
      pUVar5 = (UnityEngine_Component *)func_0x00b85d88(&UStack_88,0);
      if (pUVar5 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0);
      if (pUVar6 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      if (iVar4 == iVar11) {
        s = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
        iVar4 = System.Int32::Parse((void *)0x0,s,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar7 == (GameApp *)0x0) {
          func_0x00bbf674();
        }
        pRStack_104 = (RemotePlayer *)0x0;
        pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
        if (pGVar8 == (GameWorld *)0x0) {
          func_0x00bbf674();
        }
        __this_02 = GameWorld::GetRemotePlayerByUserID(pGVar8,iVar4,(void *)0x0);
        bVar3 = false;
        __this_03 = (void *)0x0;
        method_02 = extraout_r1_00;
        if (__this_02 != (RemotePlayer *)0x0) {
          pRStack_104 = (RemotePlayer *)0x0;
          bVar3 = Player::InPlayingState((Player *)__this_02,(void *)0x0);
          __this_03 = (void *)(uint)bVar3;
          bVar3 = false;
          method_02 = extraout_r1_01;
          if (__this_03 == (void *)0x1) {
            bVar3 = Player::IsSameTeam((Player *)__this_02,__this->mPlayer,(void *)0x0);
            __this_03 = (void *)(uint)bVar3;
            bVar3 = !bVar3;
            if (__this_03 != (void *)0x0) {
              __this_02 = (RemotePlayer *)0x0;
            }
            method_02 = extraout_r1_02;
            pRStack_104 = __this_02;
          }
        }
      }
      else {
        pRStack_104 = (RemotePlayer *)0x0;
        pvVar9 = (void *)UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
        method_02 = (void *)(uint)*(byte *)(_DAT_00e64ff4 + 0xb2);
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
           (method_02 = *(void **)(_DAT_00e64ff4 + 0x60), method_02 == (void *)0x0)) {
          func_0x00ba83b8();
          method_02 = extraout_r1_03;
        }
        bVar3 = false;
        __this_03 = *(void **)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x40);
        if (pvVar9 == __this_03) {
          bVar3 = true;
        }
      }
    }
    pUVar10 = UserStateUI::GetInstance(__this_03,method_02);
    if (pUVar10 == (UserStateUI *)0x0) {
      func_0x00bbf674();
    }
    pUVar10->mIsAim = bVar3;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
    if (pGVar8 == (GameWorld *)0x0) {
      func_0x00bbf674();
    }
    __this_04 = GameWorld::GetPlayer(pGVar8,(void *)0x0);
    if (__this_04 == (LocalPlayer *)0x0) {
      func_0x00bbf674();
    }
    LocalPlayer::SetAimPlayer(__this_04,pRStack_104,(void *)0x0);
  }
  return;
}
