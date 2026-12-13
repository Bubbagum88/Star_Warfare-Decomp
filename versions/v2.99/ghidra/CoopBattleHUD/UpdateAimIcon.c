// CoopBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopBattleHUD__UpdateAimIcon (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25f754

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateAimIcon(CoopBattleHUD *__this,void *method)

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
  UnityEngine_Component *__this_02;
  UnityEngine_GameObject *__this_03;
  void *method_02;
  void *method_03;
  UIImage *pUVar5;
  uint in_fpscr;
  uint uVar6;
  float fVar7;
  UnityEngine_Vector3 UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar10 [16];
  undefined4 extraout_s3;
  undefined1 auVar11 [16];
  float extraout_s0;
  undefined1 extraout_var_01 [12];
  float extraout_s3_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_08 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 a;
  undefined4 uVar12;
  undefined4 uVar13;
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
  
  if (cRam00e72711 == '\0') {
    func_0x00b9583c(0xa7b);
    cRam00e72711 = '\x01';
  }
  fStack_38 = 0.0;
  fStack_3c = 0.0;
  fStack_40 = 0.0;
  func_0x00112de0(&fStack_58,0x18);
  func_0x00112de0(&UStack_88,0x2c);
  BattleHUD::UpdateAimIcon((BattleHUD *)__this,method_02);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  fVar7 = extraout_r0 - __this->mLastUpdateAimTime;
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar7 < 0.2) << 0x1f | (uint)(fVar7 == 0.2) << 0x1e;
  uVar6 = uVar1 | (uint)NAN(fVar7) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar6 >> 0x1c) & 1)) {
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
  fVar7 = (float)VectorSignedToFloat(iVar4,(byte)(uVar6 >> 0x16) & 3);
  uStack_e8 = 0;
  uStack_ec = 0;
  pvStack_f0 = (void *)0x0;
  auVar9._0_4_ = func_0x00ae7d38(&pvStack_f0,apvStack_90[0],fVar7 - (float)pvStack_94,0x3dcccccd,0);
  auVar9._4_12_ = extraout_var;
  UVar8 = auVar9._0_12_;
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    auVar10._0_4_ = func_0x00bbf674();
    auVar10._4_12_ = extraout_var_00;
    UVar8 = auVar10._0_12_;
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_100,UVar8,__this_00);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar11._0_12_ = UnityEngine.Transform::get_position(&UStack_a4,method_00);
  auVar11._12_4_ = extraout_s3;
  uVar13 = extraout_s4;
  fVar7 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar11._0_4_ = func_0x00ba83b8();
    auVar11._4_12_ = extraout_var_01;
    uVar13 = extraout_s4_00;
    fVar7 = extraout_s5_00;
  }
  uVar12 = 0;
  UVar8.x = auVar11._12_4_;
  UVar8.y = (float)uVar13;
  UVar8.z = fVar7;
  UnityEngine.Vector3::op_Subtraction(&fStack_b0,auVar11._0_12_,UVar8,(void *)0x0);
  fStack_40 = fStack_b0;
  fStack_3c = fStack_ac;
  fStack_38 = fStack_a8;
  func_0x00ae8d14(&uStack_bc,&fStack_40,0,fStack_ac,UStack_100.m_CachedPtr,UStack_a4.klass,
                  UStack_a4.monitor,UStack_a4.m_CachedPtr,uVar12);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack_c8,method_00);
  a.z = extraout_s3_00;
  a.x = UVar8.y;
  a.y = UVar8.z;
  UVar8 = UnityEngine.Vector3::op_Multiply(auStack_d4,UVar8.x,a,(void *)0x0);
  uVar13 = 0;
  b.y = (float)extraout_s4_01;
  b.x = (float)a.z;
  b.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&uStack_e0,UVar8,b,(void *)0x0);
  color_00.r = (float)func_0x00ae8cd0(&fStack_58,uStack_e0,uStack_dc,uStack_d8,uStack_bc,uStack_b8,
                                      uStack_b4,0,uVar13);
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
                             1 << (*(uint *)(iVar4 + 0xc) & 0x1f)));
  if (bVar3) {
    __this_02 = (UnityEngine_Component *)func_0x00b85d88(&UStack_88,0);
    color_00.g = (float)extraout_var_04._0_4_;
    color_00.b = (float)extraout_var_04._4_4_;
    color_00.a = (float)extraout_var_04._8_4_;
    color_00.r = extraout_s0;
    if (__this_02 == (UnityEngine_Component *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_05._0_4_;
      color_00.b = (float)extraout_var_05._4_4_;
      color_00.a = (float)extraout_var_05._8_4_;
    }
    __this_03 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
    if (__this_03 == (UnityEngine_GameObject *)0x0) {
      color_00.r = (float)func_0x00bbf674();
      color_00.g = (float)extraout_var_06._0_4_;
      color_00.b = (float)extraout_var_06._4_4_;
      color_00.a = (float)extraout_var_06._8_4_;
    }
    iVar4 = UnityEngine.GameObject::get_layer(__this_03,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      color_00.r = (float)func_0x00ba83b8();
      color_00.g = (float)extraout_var_07._0_4_;
      color_00.b = (float)extraout_var_07._4_4_;
      color_00.a = (float)extraout_var_07._8_4_;
    }
    pUVar5 = __this->aimImg;
    if (iVar4 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc)) {
      color = UnityEngine.Color::get_red(&pvStack_f0,(void *)0x0);
      if (pUVar5 == (UIImage *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var_08._0_4_;
        color.b = (float)extraout_var_08._4_4_;
        color.a = (float)extraout_var_08._8_4_;
      }
      UIImage::SetColor(pUVar5,color,pvStack_f0);
      pUVar5 = __this->aimOnFireImg;
      color_00 = UnityEngine.Color::get_red(&UStack_100,(void *)0x0);
      if (pUVar5 == (UIImage *)0x0) {
        color_00.r = (float)func_0x00bbf674();
        color_00.g = (float)extraout_var_09._0_4_;
        color_00.b = (float)extraout_var_09._4_4_;
        color_00.a = (float)extraout_var_09._8_4_;
      }
      goto LAB_0026fccc;
    }
  }
  else {
    pUVar5 = __this->aimImg;
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    color_00.r = (float)func_0x00ba83b8();
    color_00.g = (float)extraout_var_10._0_4_;
    color_00.b = (float)extraout_var_10._4_4_;
    color_00.a = (float)extraout_var_10._8_4_;
  }
  method_03 = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x194);
  if (pUVar5 == (UIImage *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_11._0_4_;
    color_00.b = (float)extraout_var_11._4_4_;
    color_00.a = (float)extraout_var_11._8_4_;
  }
  UIImage::SetColor(pUVar5,color_00,method_03);
  pUVar5 = __this->aimOnFireImg;
  UStack_100.klass = *(void **)(*(int *)(_DAT_00e64fdc + 0x50) + 0x194);
  if (pUVar5 == (UIImage *)0x0) {
    color_00.r = (float)func_0x00bbf674();
    color_00.g = (float)extraout_var_12._0_4_;
    color_00.b = (float)extraout_var_12._4_4_;
    color_00.a = (float)extraout_var_12._8_4_;
  }
LAB_0026fccc:
  UIImage::SetColor(pUVar5,color_00,UStack_100.klass);
  return;
}
