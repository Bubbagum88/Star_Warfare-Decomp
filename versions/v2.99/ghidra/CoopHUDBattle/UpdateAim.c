// CoopHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopHUDBattle__UpdateAim (CoopHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x261fd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopHUDBattle::UpdateAim(CoopHUDBattle *__this,void *method)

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
  GameApp *pGVar7;
  GameWorld *pGVar8;
  System_String *enemyID;
  EnemyState *pEVar9;
  UserStateUI *__this_02;
  LocalPlayer *__this_03;
  bool aim;
  Enemy *__this_04;
  uint in_fpscr;
  uint uVar10;
  float fVar11;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar12;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar13;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a_00;
  undefined4 uVar14;
  undefined4 uVar15;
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
  
  if (cRam00e72719 == '\0') {
    func_0x00b9583c(0xa81);
    cRam00e72719 = '\x01';
  }
  fStack_38 = 0.0;
  fStack_3c = 0.0;
  fStack_40 = 0.0;
  func_0x00112de0(&fStack_58,0x18);
  func_0x00112de0(&UStack_88,0x2c);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar11 = extraout_r0 - __this->mLastUpdateAimTime;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar11 < 0.2) << 0x1f | (uint)(fVar11 == 0.2) << 0x1e;
  uVar10 = uVar1 | (uint)NAN(fVar11) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastUpdateAimTime = extraout_r0_00;
  __this_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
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
  fVar11 = (float)VectorSignedToFloat(iVar4,(byte)(uVar10 >> 0x16) & 3);
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_a8 = 0;
  UVar12.x = (float)func_0x00ae7d38(&uStack_a8,apvStack_90[0],fVar11 - (float)pvStack_94,0x3dcccccd,
                                    0);
  UVar12.y = (float)(int)extraout_var;
  UVar12.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    UVar12.x = (float)func_0x00bbf674();
    UVar12.y = (float)(int)extraout_var_00;
    UVar12.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_b4,UVar12,__this_00);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  a = UnityEngine.Transform::get_position(&UStack_c0,method_00);
  uVar15 = extraout_s3;
  uVar13 = extraout_s4;
  fVar11 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var_01;
    a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    uVar15 = extraout_s3_00;
    uVar13 = extraout_s4_00;
    fVar11 = extraout_s5_00;
  }
  uVar14 = 0;
  b.y = (float)uVar13;
  b.x = (float)uVar15;
  b.z = fVar11;
  UnityEngine.Vector3::op_Subtraction(&fStack_d0,a,b,(void *)0x0);
  fStack_40 = fStack_d0;
  fStack_3c = fStack_cc;
  fStack_38 = fStack_c8;
  func_0x00ae8d14(&uStack_dc,&fStack_40,0,fStack_cc,UStack_b4.m_CachedPtr,UStack_c0.klass,
                  UStack_c0.monitor,UStack_c0.m_CachedPtr,uVar14);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar12 = UnityEngine.Transform::get_position(&UStack_e8,method_00);
  a_00.z = extraout_s3_01;
  a_00.x = UVar12.y;
  a_00.y = UVar12.z;
  UVar12 = UnityEngine.Vector3::op_Multiply(auStack_f4,UVar12.x,a_00,(void *)0x0);
  uVar15 = 0;
  b_00.y = (float)extraout_s4_01;
  b_00.x = (float)a_00.z;
  b_00.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_100,UVar12,b_00,(void *)0x0);
  fVar11 = (float)func_0x00ae8cd0(&fStack_58,uStack_100,uStack_fc,uStack_f8,uStack_dc,uStack_d8,
                                  uStack_d4,0,uVar15);
  ray.m_Origin.y = fStack_54;
  ray.m_Origin.x = fStack_58;
  ray.m_Origin.z = fStack_50;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar11 = (float)func_0x00ba83b8();
  }
  iVar4 = *(int *)(_DAT_00e64ff4 + 0x50);
  __this_04 = (Enemy *)0x0;
  ray.m_Direction.y = fStack_48;
  ray.m_Direction.x = fStack_4c;
  ray.m_Direction.z = fStack_44;
  bVar3 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_88,fVar11,0x447a0000,
                     (void *)(1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                             1 << (*(uint *)(iVar4 + 0xc) & 0x1f)));
  aim = false;
  if (bVar3) {
    pUVar5 = (UnityEngine_Component *)func_0x00b85d88(&UStack_88,0);
    if (pUVar5 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_04 = (Enemy *)0x0;
    iVar4 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    aim = false;
    if (iVar4 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc)) {
      if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) {
        func_0x00bbf674();
      }
      pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
      pUVar5 = (UnityEngine_Component *)func_0x00b85d88(&UStack_88,0);
      if (pUVar5 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0);
      if (pUVar6 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      enemyID = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (pGVar8 == (GameWorld *)0x0) {
        func_0x00bbf674();
      }
      __this_04 = GameWorld::GetEnemyByID(pGVar8,enemyID,(void *)0x0);
      aim = true;
      if (__this_04 != (Enemy *)0x0) {
        pEVar9 = Enemy::GetState(__this_04,(void *)0x0);
        if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        if (pEVar9 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
          bVar3 = Enemy::IsBoss(__this_04,(void *)0x0);
          if (bVar3) {
            __this_04 = (Enemy *)0x0;
          }
          goto LAB_00272558;
        }
      }
      __this_04 = (Enemy *)0x0;
    }
  }
LAB_00272558:
  __this_02 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  UserStateUI::SetAim(__this_02,aim,(void *)0x0);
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
  __this_03 = GameWorld::GetPlayer(pGVar8,(void *)0x0);
  if (__this_03 == (LocalPlayer *)0x0) {
    func_0x00bbf674();
  }
  LocalPlayer::SetAimEnemy(__this_03,__this_04,(void *)0x0);
  return;
}
