// VersusBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VersusBattleHUD__UpdateAimIcon (VersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x222848

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusBattleHUD::UpdateAimIcon(VersusBattleHUD *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 extraout_r0;
  float extraout_r0_00;
  UnityEngine_Camera *__this_03;
  UnityEngine_Transform *method_00;
  UnityEngine_Camera *__this_04;
  UnityEngine_GUILayer *method_01;
  int iVar4;
  void *method_02;
  UnityEngine_Collider *__this_05;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  UnityEngine_Collider *pUVar7;
  System_String *s;
  GameApp *__this_06;
  GameWorld *__this_07;
  RemotePlayer *__this_08;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar8;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar9;
  UIImage *pUVar10;
  UnityEngine_Vector3 UVar11;
  undefined1 extraout_var [12];
  undefined1 auVar12 [16];
  undefined8 uVar17;
  undefined8 extraout_d1;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color UVar16;
  undefined1 extraout_var_03 [12];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a;
  float fVar18;
  float fVar19;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar20;
  UnityEngine_Collider *in_stack_fffffef4;
  void *apvStack_100 [4];
  void *apvStack_f0 [4];
  undefined4 uStack_e0;
  undefined8 uStack_dc;
  undefined1 auStack_d4 [12];
  UnityEngine_Transform UStack_c8;
  undefined4 uStack_b8;
  void *pvStack_b4;
  undefined8 uStack_b0;
  float fStack_a8;
  undefined1 auStack_a4 [24];
  void *pvStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  void *pvStack_7c;
  undefined1 auStack_78 [8];
  UnityEngine_RaycastHit UStack_70;
  float fStack_44;
  void *pvStack_40;
  float fStack_3c;
  UnityEngine_Collider *pUStack_38;
  float fStack_34;
  float fStack_30;
  undefined8 uStack_2c;
  float fStack_24;
  
  if (cRam0141e7b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
    cRam0141e7b0 = '\x01';
  }
  UStack_70.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_70.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_70.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_44 = 0.0;
  uStack_2c._0_4_ = 0.0;
  uStack_2c._4_4_ = 0.0;
  fStack_30 = 0.0;
  fStack_24 = 0.0;
  fStack_34 = 0.0;
  UStack_70.m_Normal.y = 0.0;
  UStack_70.m_Point.x = 0.0;
  UStack_70.m_Normal.z = UStack_70.m_Point.y;
  UStack_70.m_FaceID = (int)UStack_70.m_Point.z;
  UStack_70.m_Distance = UStack_70.m_Normal.x;
  UStack_70.m_UV.x = UStack_70.m_Point.y;
  UStack_70.m_UV.y = UStack_70.m_Point.z;
  UStack_70.m_Collider = (UnityEngine_Collider *)UStack_70.m_Normal.x;
  pvStack_40 = (void *)UStack_70.m_Point.y;
  fStack_3c = UStack_70.m_Point.z;
  pUStack_38 = (UnityEngine_Collider *)UStack_70.m_Normal.x;
  BattleHUD::UpdateAimIcon((BattleHUD *)__this,&UStack_70);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar12._0_8_ = extraout_var._0_8_ << 0x20;
  auVar12._12_4_ = extraout_var._8_4_;
  auVar12._8_4_ = __this->mLastUpdateAimTime;
  uVar17 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar12._8_8_,2,0x20);
  if ((float)uVar17 <= 0.2) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastUpdateAimTime = extraout_r0_00;
  __this_03 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (__this_03 == (UnityEngine_Camera *)0x0) goto LAB_00226c86;
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_03,(void *)0x0);
  __this_04 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if ((__this_04 == (UnityEngine_Camera *)0x0) ||
     (method_01 = UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)__this_04,*(void **)PTR_DAT_0127ca88),
     method_01 == (UnityEngine_GUILayer *)0x0)) goto LAB_00226c86;
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_78,method_01);
  iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  auVar13._0_8_ =
       ThirdPersonStandardCameraScript::get_ReticlePosition
                 ((ThirdPersonStandardCameraScript *)auStack_80,method_01);
  auVar13._8_8_ = extraout_d1;
  auVar14._4_12_ = auVar13._4_12_;
  auVar14._0_4_ = pvStack_7c;
  uVar17 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
  uStack_88 = 0;
  pvStack_8c = (void *)0x0;
  auVar15._0_8_ = FloatVectorSub(uVar17,auVar14._0_8_,2,0x20);
  auVar15._8_8_ = extraout_d1;
  uStack_84 = 0;
  UnityEngine.Vector3::_ctor(auVar15._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_8c)
  ;
  UnityEngine.Camera::ScreenToWorldPoint
            ((UnityEngine_Camera *)(auStack_a4 + 0xc),auVar15._0_12_,__this_03);
  if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_00226c86;
  UVar11 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,method_00);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UVar11 = UnityEngine.Vector3::op_Subtraction(&uStack_b0,UVar11,b,(void *)0x0);
  fStack_24 = fStack_a8;
  uStack_2c._0_4_ = (float)uStack_b0;
  uStack_2c._4_4_ = uStack_b0._4_4_;
  UnityEngine.Vector3::get_normalized(UVar11,&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr);
  UVar11 = UnityEngine.Transform::get_position(&UStack_c8,method_00);
  a.z = extraout_s3_00;
  a.x = UVar11.y;
  a.y = UVar11.z;
  UVar11 = UnityEngine.Vector3::op_Multiply(auStack_d4,UVar11.x,a,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)a.z;
  b_00.z = extraout_s5_00;
  UVar16._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_e0,UVar11,b_00,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_b8;
  __this_00.m_Direction.y = (float)UStack_c8.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)uStack_e0;
  __this_00.m_Origin.x = (float)&fStack_44;
  __this_00.m_Origin.z = (float)(undefined4)uStack_dc;
  __this_00.m_Direction.x = (float)uStack_dc._4_4_;
  UVar11.y = (float)b_00.y;
  UVar11.x = extraout_s3_01;
  UVar11.z = b_00.z;
  UVar16.a = extraout_s3_01;
  UnityEngine.Ray::_ctor(__this_00,UVar16._0_12_,UVar11,pvStack_b4);
  fVar19 = fStack_30;
  fVar18 = fStack_34;
  puVar1 = PTR_DAT_0127cc1c;
  iVar4 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = (float)pvStack_40;
  ray.m_Origin.x = fStack_44;
  ray.m_Origin.z = fStack_3c;
  pUVar7 = pUStack_38;
  if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
    in_stack_fffffef4 = pUStack_38;
    if (*(int *)(iVar4 + 0x60) == 0) {
      UVar16.r = (float)func_0x00e97f1c();
      UVar16.g = (float)extraout_var_00._0_4_;
      UVar16.b = (float)extraout_var_00._4_4_;
      UVar16.a = (float)extraout_var_00._8_4_;
      iVar4 = *(int *)puVar1;
    }
    pUVar7 = in_stack_fffffef4;
  }
  iVar4 = *(int *)(iVar4 + 0x50);
  uVar20 = 0;
  uVar3 = 0x447a0000;
  hitInfo = &UStack_70;
  method_02 = (void *)(1 << (*(uint *)(iVar4 + 0x24) & 0x1f) |
                      1 << (*(uint *)(iVar4 + 8) & 0x1f) |
                      1 << (*(uint *)(iVar4 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar4 + 4) & 0x1f));
  ray.m_Direction.y = fVar18;
  ray.m_Direction.x = (float)pUVar7;
  ray.m_Direction.z = fVar19;
  bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,UVar16.r,0x447a0000,method_02);
  if (bVar2) {
    __this_01.m_Normal.z = fVar18;
    __this_01.m_Normal.y = (float)pUVar7;
    __this_01.m_FaceID = (int)fVar19;
    __this_01.m_Distance = (float)hitInfo;
    __this_01.m_UV.x = (float)uVar3;
    __this_01.m_UV.y = (float)method_02;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar20;
    __this_01.m_Point.y = 0.0;
    __this_01.m_Point.x = (float)&UStack_70;
    __this_01.m_Normal.x = (float)extraout_r3;
    __this_01.m_Point.z = (float)extraout_r2;
    __this_05 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffef4);
    if ((__this_05 == (UnityEngine_Collider *)0x0) ||
       (pUVar5 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_05,(void *)0x0),
       pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_00226c86;
    iVar4 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
    iVar6 = *(int *)puVar1;
    uVar8 = extraout_r2_00;
    uVar9 = extraout_r3_00;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      UVar16.r = (float)func_0x00e97f1c();
      UVar16.g = (float)extraout_var_01._0_4_;
      UVar16.b = (float)extraout_var_01._4_4_;
      UVar16.a = (float)extraout_var_01._8_4_;
      iVar6 = *(int *)puVar1;
      uVar8 = extraout_r2_01;
      uVar9 = extraout_r3_01;
    }
    if (iVar4 != *(int *)(*(int *)(iVar6 + 0x50) + 0x24)) goto LAB_00226c26;
    __this_02.m_Normal.z = fVar18;
    __this_02.m_Normal.y = (float)pUVar7;
    __this_02.m_FaceID = (int)fVar19;
    __this_02.m_Distance = (float)hitInfo;
    __this_02.m_UV.x = (float)uVar3;
    __this_02.m_UV.y = (float)method_02;
    __this_02.m_Collider = (UnityEngine_Collider *)uVar20;
    __this_02.m_Point.y = 0.0;
    __this_02.m_Point.x = (float)&UStack_70;
    __this_02.m_Normal.x = (float)uVar9;
    __this_02.m_Point.z = (float)uVar8;
    pUVar7 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffef4);
    if ((pUVar7 == (UnityEngine_Collider *)0x0) ||
       (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0),
       pUVar5 == (UnityEngine_GameObject *)0x0)) goto LAB_00226c86;
    s = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar5,(void *)0x0);
    iVar4 = System.Int32::Parse((void *)0x0,s,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      UVar16.r = (float)func_0x00e97f1c();
      UVar16.g = (float)extraout_var_02._0_4_;
      UVar16.b = (float)extraout_var_02._4_4_;
      UVar16.a = (float)extraout_var_02._8_4_;
    }
    __this_06 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_06 == (GameApp *)0x0) ||
       (__this_07 = GameApp::GetGameWorld(__this_06,(void *)0x0), __this_07 == (GameWorld *)0x0))
    goto LAB_00226c86;
    __this_08 = GameWorld::GetRemotePlayerByUserID(__this_07,iVar4,(void *)0x0);
    if ((__this_08 == (RemotePlayer *)0x0) ||
       (bVar2 = Player::InPlayingState((Player *)__this_08,(void *)0x0), !bVar2)) goto LAB_00226c26;
    bVar2 = Player::IsSameTeam((Player *)__this_08,__this->player,(void *)0x0);
    pUVar10 = __this->aimImg;
    if (!bVar2) {
      UVar16 = UnityEngine.Color::get_red(apvStack_f0,(void *)0x0);
      if (pUVar10 == (UIImage *)0x0) goto LAB_00226c86;
      UIImage::SetColor(pUVar10,UVar16,apvStack_f0[0]);
      pUVar10 = __this->aimOnFireImg;
      UVar16 = UnityEngine.Color::get_red(apvStack_100,(void *)0x0);
      if (pUVar10 == (UIImage *)0x0) goto LAB_00226c86;
      goto LAB_00226c7a;
    }
  }
  else {
LAB_00226c26:
    pUVar10 = __this->aimImg;
  }
  puVar1 = PTR_DAT_0127ccd8;
  iVar4 = *(int *)PTR_DAT_0127ccd8;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    UVar16.r = (float)func_0x00e97f1c();
    UVar16.g = (float)extraout_var_03._0_4_;
    UVar16.b = (float)extraout_var_03._4_4_;
    UVar16.a = (float)extraout_var_03._8_4_;
    iVar4 = *(int *)puVar1;
  }
  if (pUVar10 != (UIImage *)0x0) {
    UIImage::SetColor(pUVar10,UVar16,*(void **)(*(int *)(iVar4 + 0x50) + 0x194));
    pUVar10 = __this->aimOnFireImg;
    if (pUVar10 != (UIImage *)0x0) {
      apvStack_100[0] = *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0x194);
LAB_00226c7a:
      UIImage::SetColor(pUVar10,UVar16,apvStack_100[0]);
      return;
    }
  }
LAB_00226c86:
  func_0x00e899f0();
  return;
}
