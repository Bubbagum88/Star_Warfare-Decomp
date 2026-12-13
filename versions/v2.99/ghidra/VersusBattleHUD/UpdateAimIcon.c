// VersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusBattleHUD__UpdateAimIcon (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2c548c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdateAimIcon(VersusBattleHUD *__this,void *method)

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
  GameApp *__this_02;
  GameWorld *__this_03;
  RemotePlayer *__this_04;
  void *method_02;
  UIImage *pUVar7;
  uint in_fpscr;
  uint uVar8;
  float fVar9;
  UnityEngine_Vector3 UVar10;
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar12 [16];
  undefined4 extraout_s3;
  undefined1 auVar13 [16];
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var_01 [12];
  float extraout_s3_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_14 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 a;
  undefined4 uVar14;
  undefined4 uVar15;
  UnityEngine_Camera UStack_100;
  void *pvStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [12];
  UnityEngine_Transform UStack_c8;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  UnityEngine_Transform UStack_a4;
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
  
  if (cRam00e728d2 == '\0') {
    func_0x00b9583c(0x311a);
    cRam00e728d2 = '\x01';
  }
  fStack_38 = 0.0;
  fStack_3c = 0.0;
  fStack_40 = 0.0;
  func_0x00112de0(&fStack_58,0x18);
  func_0x00112de0(&UStack_88,0x2c);
  BattleHUD::UpdateAimIcon((BattleHUD *)__this,(void *)0x0);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar9 = extraout_r0 - __this->mLastUpdateAimTime;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar9 < 0.2) << 0x1f | (uint)(fVar9 == 0.2) << 0x1e;
  uVar8 = uVar1 | (uint)NAN(fVar9) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) {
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
  fVar9 = (float)VectorSignedToFloat(iVar4,(byte)(uVar8 >> 0x16) & 3);
  uStack_e8 = 0;
  uStack_ec = 0;
  pvStack_f0 = (void *)0x0;
  auVar11._0_4_ = func_0x00ae7d38(&pvStack_f0,apvStack_90[0],fVar9 - (float)pvStack_94,0x3dcccccd,0)
  ;
  auVar11._4_12_ = extraout_var;
  UVar10 = auVar11._0_12_;
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    auVar12._0_4_ = func_0x00bbf674();
    auVar12._4_12_ = extraout_var_00;
    UVar10 = auVar12._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_100,UVar10,__this_00);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar13._0_12_ = UnityEngine.Transform::get_position(&UStack_a4,method_00);
  auVar13._12_4_ = extraout_s3;
  uVar15 = extraout_s4;
  fVar9 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar13._0_4_ = func_0x00ba83b8();
    auVar13._4_12_ = extraout_var_01;
    uVar15 = extraout_s4_00;
    fVar9 = extraout_s5_00;
  }
  uVar14 = 0;
  UVar10.x = auVar13._12_4_;
  UVar10.y = (float)uVar15;
  UVar10.z = fVar9;
  UnityEngine.Vector3::op_Subtraction(&fStack_b0,auVar13._0_12_,UVar10,(void *)0x0);
  fStack_40 = fStack_b0;
  fStack_3c = fStack_ac;
  fStack_38 = fStack_a8;
  func_0x00ae8d14(&uStack_bc,&fStack_40,0,fStack_ac,UStack_100.m_CachedPtr,UStack_a4.klass,
                  UStack_a4.monitor,UStack_a4.m_CachedPtr,uVar14);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_position(&UStack_c8,method_00);
  a.z = extraout_s3_00;
  a.x = UVar10.y;
  a.y = UVar10.z;
  UVar10 = UnityEngine.Vector3::op_Multiply(auStack_d4,UVar10.x,a,(void *)0x0);
  uVar15 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)a.z;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_e0,UVar10,b,(void *)0x0);
  color_00.r = (float)func_0x00ae8cd0(&fStack_58,uStack_e0,uStack_dc,uStack_d8,uStack_bc,uStack_b8,
                                      uStack_b4,0,uVar15);
  color_00.g = (float)extraout_var_02._0_4_;
  color_00.b = (float)extraout_var_02._4_4_;
  color_00.a = (float)extraout_var_02._8_4_;
  ray.m_Origin.y = fStack_54;
  ray.m_Origin.x = fStack_58;
  ray.m_Origin.z = fStack_50;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    color_00.r = (float)func_0x00ba83b8();
    color_00.g = (float)extraout_var_03._0_4_;
    color_00.b = (float)extraout_var_03._4_4_;
    color_00.a = (float)extraout_var_03._8_4_;
  }
  iVar4 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = fStack_48;
  ray.m_Direction.x = fStack_4c;
  ray.m_Direction.z = fStack_44;
  bVar3 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_88,color_00.r,0x447a0000,
                     (void *)(1 << (*(uint *)(iVar4 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar4 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                             1 << (*(uint *)(iVar4 + 0x24) & 0x1f)));
  if (bVar3) {
    pUVar5 = (UnityEngine_Component *)func_0x00b85d88(&UStack_88,0);
    color_00.g = (float)extraout_var_04._0_4_;
    color_00.b = (float)extraout_var_04._4_4_;
    color_00.a = (float)extraout_var_04._8_4_;
    color_00.r = extraout_s0;
    if (pUVar5 == (UnityEngine_Component *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_05._0_4_;
      color_00.b = (float)extraout_var_05._4_4_;
      color_00.a = (float)extraout_var_05._8_4_;
    }
    pUVar6 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_06._0_4_;
      color_00.b = (float)extraout_var_06._4_4_;
      color_00.a = (float)extraout_var_06._8_4_;
    }
    iVar4 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      color_00.r = (float)func_0x00ba83b8();
      color_00.g = (float)extraout_var_07._0_4_;
      color_00.b = (float)extraout_var_07._4_4_;
      color_00.a = (float)extraout_var_07._8_4_;
    }
    if (iVar4 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) goto LAB_002d5a54;
    pUVar5 = (UnityEngine_Component *)func_0x00b85d88(&UStack_88,0);
    color_00.g = (float)extraout_var_08._0_4_;
    color_00.b = (float)extraout_var_08._4_4_;
    color_00.a = (float)extraout_var_08._8_4_;
    color_00.r = extraout_s0_00;
    if (pUVar5 == (UnityEngine_Component *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_09._0_4_;
      color_00.b = (float)extraout_var_09._4_4_;
      color_00.a = (float)extraout_var_09._8_4_;
    }
    pUVar6 = UnityEngine.Component::get_gameObject(pUVar5,(void *)0x0);
    if (pUVar6 == (UnityEngine_GameObject *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_10._0_4_;
      color_00.b = (float)extraout_var_10._4_4_;
      color_00.a = (float)extraout_var_10._8_4_;
    }
    s = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    iVar4 = System.Int32::Parse((void *)0x0,s,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      color_00.r = (float)func_0x00ba83b8();
      color_00.g = (float)extraout_var_11._0_4_;
      color_00.b = (float)extraout_var_11._4_4_;
      color_00.a = (float)extraout_var_11._8_4_;
    }
    __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (__this_02 == (GameApp *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_12._0_4_;
      color_00.b = (float)extraout_var_12._4_4_;
      color_00.a = (float)extraout_var_12._8_4_;
    }
    __this_03 = GameApp::GetGameWorld(__this_02,(void *)0x0);
    if (__this_03 == (GameWorld *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_13._0_4_;
      color_00.b = (float)extraout_var_13._4_4_;
      color_00.a = (float)extraout_var_13._8_4_;
    }
    __this_04 = GameWorld::GetRemotePlayerByUserID(__this_03,iVar4,(void *)0x0);
    if ((__this_04 == (RemotePlayer *)0x0) ||
       (bVar3 = Player::InPlayingState((Player *)__this_04,(void *)0x0), !bVar3)) goto LAB_002d5a54;
    bVar3 = Player::IsSameTeam((Player *)__this_04,__this->player,(void *)0x0);
    pUVar7 = __this->aimImg;
    if (!bVar3) {
      color = UnityEngine.Color::get_red(&pvStack_f0,(void *)0x0);
      if (pUVar7 == (UIImage *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_14._0_4_;
        color.b = (float)extraout_var_14._4_4_;
        color.a = (float)extraout_var_14._8_4_;
      }
      UIImage::SetColor(pUVar7,color,pvStack_f0);
      pUVar7 = __this->aimOnFireImg;
      color_00 = UnityEngine.Color::get_red(&UStack_100,(void *)0x0);
      if (pUVar7 == (UIImage *)0x0) {
        color_00.r = (float)func_0x00bbf674();
        color_00.g = (float)extraout_var_15._0_4_;
        color_00.b = (float)extraout_var_15._4_4_;
        color_00.a = (float)extraout_var_15._8_4_;
      }
      goto LAB_002d5b10;
    }
  }
  else {
LAB_002d5a54:
    pUVar7 = __this->aimImg;
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    color_00.r = (float)func_0x00ba83b8();
    color_00.g = (float)extraout_var_16._0_4_;
    color_00.b = (float)extraout_var_16._4_4_;
    color_00.a = (float)extraout_var_16._8_4_;
  }
  method_02 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x194);
  if (pUVar7 == (UIImage *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_17._0_4_;
    color_00.b = (float)extraout_var_17._4_4_;
    color_00.a = (float)extraout_var_17._8_4_;
  }
  UIImage::SetColor(pUVar7,color_00,method_02);
  pUVar7 = __this->aimOnFireImg;
  UStack_100.klass = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x194);
  if (pUVar7 == (UIImage *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_18._0_4_;
    color_00.b = (float)extraout_var_18._4_4_;
    color_00.a = (float)extraout_var_18._8_4_;
  }
LAB_002d5b10:
  UIImage::SetColor(pUVar7,color_00,UStack_100.klass);
  return;
}
