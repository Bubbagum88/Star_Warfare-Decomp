// CoopBattleHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopBattleHUD__UpdateAimIcon (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x21d4c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateAimIcon(CoopBattleHUD *__this,void *method)

{
  char cVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  bool bVar2;
  undefined4 uVar3;
  undefined4 extraout_r0;
  float extraout_r0_00;
  UnityEngine_Camera *__this_02;
  UnityEngine_Camera *__this_03;
  CoopBattleHUD *__this_04;
  int iVar4;
  void *pvVar5;
  UnityEngine_Collider *__this_05;
  UnityEngine_GameObject *pUVar6;
  BattleHUD *__this_06;
  GameApp *pGVar7;
  GameMode *__this_07;
  GameWorld *__this_08;
  int iVar8;
  Player *pPVar9;
  UIControl *pUVar10;
  undefined *extraout_r1;
  undefined *puVar11;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *puVar12;
  UIImage *__this_09;
  float unaff_r8;
  UnityEngine_Transform *unaff_r10;
  UnityEngine_Vector3 UVar13;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined8 uVar19;
  undefined8 extraout_d1;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color UVar18;
  undefined1 extraout_var_02 [12];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 a;
  undefined4 uStackY_148;
  undefined4 *puStackY_144;
  float fStackY_140;
  UnityEngine_Transform *pUStackY_13c;
  undefined4 *puStackY_138;
  CoopBattleHUD *pCStackY_134;
  int iStackY_130;
  undefined4 uStackY_12c;
  undefined4 uStackY_128;
  UnityEngine_Transform *pUVar20;
  float fVar21;
  float fVar22;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar23;
  int *method_00;
  void *apvStack_100 [4];
  void *apvStack_f0 [3];
  UnityEngine_Transform *pUStack_e4;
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
  UnityEngine_Transform *pUStack_38;
  float fStack_34;
  float fStack_30;
  undefined8 uStack_2c;
  float fStack_24;
  
  puVar12 = (undefined4 *)0x141e730;
  if (cRam0141e730 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
    cRam0141e730 = '\x01';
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
  pUStack_38 = (UnityEngine_Transform *)UStack_70.m_Normal.x;
  BattleHUD::UpdateAimIcon((BattleHUD *)__this,&UStack_70);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar14._0_8_ = extraout_var._0_8_ << 0x20;
  auVar14._12_4_ = extraout_var._8_4_;
  auVar14._8_4_ = __this->mLastUpdateAimTime;
  uVar19 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar14._8_8_,2,0x20);
  if ((float)uVar19 <= 0.2) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mLastUpdateAimTime = extraout_r0_00;
  __this_02 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  __this_04 = __this;
  if (__this_02 != (UnityEngine_Camera *)0x0) {
    unaff_r10 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_02,(void *)0x0)
    ;
    __this_03 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_03 != (UnityEngine_Camera *)0x0) &&
       (__this_04 = (CoopBattleHUD *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_03,*(void **)PTR_DAT_0127ca88),
       __this_04 != (CoopBattleHUD *)0x0)) {
      unaff_r8 = 0.0;
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_78,__this_04);
      puVar12 = (undefined4 *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      auVar15._0_8_ =
           ThirdPersonStandardCameraScript::get_ReticlePosition
                     ((ThirdPersonStandardCameraScript *)auStack_80,__this_04);
      auVar15._8_8_ = extraout_d1;
      auVar16._4_12_ = auVar15._4_12_;
      auVar16._0_4_ = pvStack_7c;
      uVar19 = FixedToFP(CONCAT44(puVar12,puVar12),0,0,0,0x20);
      uStack_88 = 0;
      pvStack_8c = (void *)0x0;
      auVar17._0_8_ = FloatVectorSub(uVar19,auVar16._0_8_,2,0x20);
      auVar17._8_8_ = extraout_d1;
      uStack_84 = 0;
      UnityEngine.Vector3::_ctor
                (auVar17._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_8c);
      UnityEngine.Camera::ScreenToWorldPoint
                ((UnityEngine_Camera *)(auStack_a4 + 0xc),auVar17._0_12_,__this_02);
      if (unaff_r10 != (UnityEngine_Transform *)0x0) {
        UVar13 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,unaff_r10);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UVar13 = UnityEngine.Vector3::op_Subtraction(&uStack_b0,UVar13,b,(void *)0x0);
        fStack_24 = fStack_a8;
        uStack_2c._0_4_ = (float)uStack_b0;
        uStack_2c._4_4_ = uStack_b0._4_4_;
        UnityEngine.Vector3::get_normalized(UVar13,&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr)
        ;
        UVar13 = UnityEngine.Transform::get_position(&UStack_c8,unaff_r10);
        a.z = extraout_s3_00;
        a.x = UVar13.y;
        a.y = UVar13.z;
        UVar13 = UnityEngine.Vector3::op_Multiply(auStack_d4,UVar13.x,a,(void *)0x0);
        b_00.y = (float)extraout_s4_00;
        b_00.x = (float)a.z;
        b_00.z = extraout_s5_00;
        UVar18._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_e0,UVar13,b_00,(void *)0x0);
        __this_00.m_Direction.z = (float)uStack_b8;
        __this_00.m_Direction.y = (float)UStack_c8.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.y = (float)uStack_e0;
        __this_00.m_Origin.x = (float)&fStack_44;
        __this_00.m_Origin.z = (float)(undefined4)uStack_dc;
        __this_00.m_Direction.x = (float)uStack_dc._4_4_;
        UVar13.y = (float)b_00.y;
        UVar13.x = extraout_s3_01;
        UVar13.z = b_00.z;
        UVar18.a = extraout_s3_01;
        UnityEngine.Ray::_ctor(__this_00,UVar18._0_12_,UVar13,pvStack_b4);
        unaff_r8 = fStack_30;
        fVar21 = fStack_34;
        unaff_r10 = pUStack_38;
        iVar4 = *(int *)PTR_DAT_0127cc1c;
        ray.m_Origin.y = (float)pvStack_40;
        ray.m_Origin.x = fStack_44;
        ray.m_Origin.z = fStack_3c;
        method_00 = (int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          UVar18.r = (float)func_0x00e97f1c();
          UVar18.g = (float)extraout_var_00._0_4_;
          UVar18.b = (float)extraout_var_00._4_4_;
          UVar18.a = (float)extraout_var_00._8_4_;
          iVar4 = *method_00;
        }
        iVar4 = *(int *)(iVar4 + 0x50);
        puVar12 = *(undefined4 **)(iVar4 + 8);
        uVar23 = 0;
        uVar3 = 0x447a0000;
        hitInfo = &UStack_70;
        __this_04 = (CoopBattleHUD *)(*(uint *)(iVar4 + 0xc) & 0x1f);
        pvVar5 = (void *)(1 << (*(uint *)(iVar4 + 0x10) & 0x1f) | 1 << (*(uint *)(iVar4 + 4) & 0x1f)
                          | 1 << ((uint)puVar12 & 0x1f) | 1 << (int)__this_04);
        ray.m_Direction.y = fVar21;
        ray.m_Direction.x = (float)unaff_r10;
        ray.m_Direction.z = unaff_r8;
        pUVar20 = unaff_r10;
        fVar22 = unaff_r8;
        bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,UVar18.r,0x447a0000,pvVar5);
        if (bVar2) {
          __this_01.m_Normal.z = fVar21;
          __this_01.m_Normal.y = (float)pUVar20;
          __this_01.m_FaceID = (int)fVar22;
          __this_01.m_Distance = (float)hitInfo;
          __this_01.m_UV.x = (float)uVar3;
          __this_01.m_UV.y = (float)pvVar5;
          __this_01.m_Collider = (UnityEngine_Collider *)uVar23;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)&UStack_70;
          __this_01.m_Normal.x = (float)extraout_r3;
          __this_01.m_Point.z = (float)extraout_r2;
          __this_05 = UnityEngine.RaycastHit::get_collider(__this_01,method_00);
          if ((__this_05 != (UnityEngine_Collider *)0x0) &&
             (pUVar6 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)__this_05,(void *)0x0),
             pUVar6 != (UnityEngine_GameObject *)0x0)) {
            puVar12 = (undefined4 *)UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
            iVar4 = *method_00;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              UVar18.r = (float)func_0x00e97f1c();
              UVar18.g = (float)extraout_var_01._0_4_;
              UVar18.b = (float)extraout_var_01._4_4_;
              UVar18.a = (float)extraout_var_01._8_4_;
              iVar4 = *method_00;
            }
            __this_04 = (CoopBattleHUD *)__this->aimImg;
            if (puVar12 != *(undefined4 **)(*(int *)(iVar4 + 0x50) + 0xc)) goto LAB_002217fc;
            UVar18 = UnityEngine.Color::get_red(apvStack_f0,(void *)0x0);
            if (__this_04 != (CoopBattleHUD *)0x0) {
              UIImage::SetColor((UIImage *)__this_04,UVar18,apvStack_f0[0]);
              __this_09 = __this->aimOnFireImg;
              UVar18 = UnityEngine.Color::get_red(apvStack_100,(void *)0x0);
              puVar12 = (undefined4 *)0x0;
              unaff_r10 = pUStack_e4;
              if (__this_09 != (UIImage *)0x0) goto LAB_0022184c;
            }
          }
        }
        else {
          __this_04 = (CoopBattleHUD *)__this->aimImg;
LAB_002217fc:
          puVar12 = (undefined4 *)PTR_DAT_0127ccd8;
          iVar4 = *(int *)PTR_DAT_0127ccd8;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            UVar18.r = (float)func_0x00e97f1c();
            UVar18.g = (float)extraout_var_02._0_4_;
            UVar18.b = (float)extraout_var_02._4_4_;
            UVar18.a = (float)extraout_var_02._8_4_;
            iVar4 = *puVar12;
          }
          if (__this_04 != (CoopBattleHUD *)0x0) {
            unaff_r10 = *(UnityEngine_Transform **)(*(int *)(iVar4 + 0x50) + 0x1a0);
            UIImage::SetColor((UIImage *)__this_04,UVar18,*(void **)(*(int *)(iVar4 + 0x50) + 0x194)
                             );
            __this_09 = __this->aimOnFireImg;
            if (__this_09 != (UIImage *)0x0) {
              apvStack_100[0] = *(void **)(*(int *)(*puVar12 + 0x50) + 0x194);
LAB_0022184c:
              UIImage::SetColor(__this_09,UVar18,apvStack_100[0]);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  __this_06 = (BattleHUD *)*puVar12;
  uStackY_12c = puVar12[4];
  puStackY_138 = puVar12 + 5;
  iStackY_130 = puVar12[3] + -0x4c;
  uStackY_128 = 0x22185d;
  puVar11 = extraout_r1;
  fStackY_140 = unaff_r8;
  pUStackY_13c = unaff_r10;
  pCStackY_134 = __this_04;
  if (cRam0141e734 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd,extraout_r1,puVar12[1],puVar12[2]);
    puVar11 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e734 = '\x01';
  }
  BattleHUD::HideUI(__this_06,puVar11);
  puVar11 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (__this_07 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_07 == (GameMode *)0x0))
  goto LAB_00221b42;
  bVar2 = GameMode::IsCoopMode(__this_07,(void *)0x0);
  if (bVar2) {
    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar7 == (GameApp *)0x0) ||
        (__this_08 = GameApp::GetGameWorld(pGVar7,(void *)0x0), __this_08 == (GameWorld *)0x0)) ||
       (pvVar5 = GameWorld::GetRemotePlayers(__this_08,(void *)0x0), pvVar5 == (void *)0x0))
    goto LAB_00221b42;
    iVar4 = 0;
    while( true ) {
      func_0x00e97d5c(&uStackY_148,0x14,pvVar5);
      iVar8 = (*(code *)*puStackY_144)(uStackY_148);
      if (iVar8 <= iVar4) break;
      func_0x00e97d5c(&uStackY_148,0x1f,pvVar5);
      pPVar9 = (Player *)(*(code *)*puStackY_144)(uStackY_148,iVar4);
      if (pPVar9 == (Player *)0x0) goto LAB_00221b42;
      pUVar6 = Player::GetGameObject(pPVar9,(void *)0x0);
      bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar2) {
        if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_00221b42;
        bVar2 = UnityEngine.GameObject::get_active(pUVar6,(void *)0x0);
        if (bVar2) {
          if (__this_06[1].klass == (void *)0x0) goto LAB_00221b42;
          func_0x00e97d5c(&uStackY_148,0x1f);
          pUVar10 = (UIControl *)(*(code *)*puStackY_144)(uStackY_148,iVar4);
          if ((pUVar10 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar10,false,(void *)0x0), __this_06[1].monitor == (void *)0x0
             )) goto LAB_00221b42;
          func_0x00e97d5c(&uStackY_148,0x1f);
          pUVar10 = (UIControl *)(*(code *)*puStackY_144)(uStackY_148,iVar4);
          if ((pUVar10 == (UIControl *)0x0) ||
             (UIControl::set_Visible(pUVar10,false,(void *)0x0),
             __this_06[1].stateMgr == (UIStateManager *)0x0)) goto LAB_00221b42;
          func_0x00e97d5c(&uStackY_148,0x1f);
          pUVar10 = (UIControl *)(*(code *)*puStackY_144)(uStackY_148,iVar4);
          if (pUVar10 == (UIControl *)0x0) goto LAB_00221b42;
          UIControl::set_Visible(pUVar10,false,(void *)0x0);
        }
      }
      iVar4 = iVar4 + 1;
    }
  }
  if (__this_06[1].shootjoystickbgimg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this_06[1].shootjoystickbgimg,false,(void *)0x0);
  if (__this_06[1].userState == (UserState *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this_06[1].userState,false,(void *)0x0);
  if (__this_06[1].joystickbgimg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this_06[1].joystickbgimg,false,(void *)0x0);
  if (__this_06[1].battleImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this_06[1].battleImg,false,(void *)0x0);
  if (__this_06[1].joystickImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this_06[1].joystickImg,false,(void *)0x0);
  if (__this_06[1].shootjoystickInnerImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this_06[1].shootjoystickInnerImg,false,(void *)0x0);
  if (__this_06[1].shootjoystickOuterImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this_06[1].shootjoystickOuterImg,false,(void *)0x0);
  if (__this_06[1].shootjoystickImg == (UIImage *)0x0) goto LAB_00221b42;
  UIControl::set_Visible((UIControl *)__this_06[1].shootjoystickImg,false,(void *)0x0);
  if ((char)__this_06[1].joystick == '\0') {
LAB_00221abc:
    pUVar10 = (UIControl *)__this_06[1].guideClip.m_XMin;
    if (pUVar10 == (UIControl *)0x0) goto LAB_00221b42;
    UIControl::set_Visible(pUVar10,false,(void *)0x0);
    pUVar10 = (UIControl *)__this_06[1].vsFrameIdx;
    if (pUVar10 == (UIControl *)0x0) goto LAB_00221b42;
  }
  else {
    if (*(UIControl **)&__this_06[1].state == (UIControl *)0x0) goto LAB_00221b42;
    UIControl::set_Visible(*(UIControl **)&__this_06[1].state,false,(void *)0x0);
    if ((UIControl *)__this_06[1].timer == (UIControl *)0x0) goto LAB_00221b42;
    UIControl::set_Visible((UIControl *)__this_06[1].timer,false,(void *)0x0);
    pUVar10 = *(UIControl **)&__this_06[1].isIpad;
    if (pUVar10 == (UIControl *)0x0) {
      func_0x00e899f0();
      goto LAB_00221abc;
    }
  }
  UIControl::set_Visible(pUVar10,false,(void *)0x0);
  if (*(char *)&__this_06[1].guideClip.m_YMin == '\0') {
    return;
  }
  pUVar10 = (UIControl *)__this_06[1].guideClip.m_Width;
  if (pUVar10 != (UIControl *)0x0) {
    cVar1 = *(char *)&__this_06[2].joystickImg;
    UIControl::set_Visible(pUVar10,false,(void *)0x0);
    if (cVar1 == '\x01') {
      if ((UIControl *)__this_06[1].mLastUpdateAimTime == (UIControl *)0x0) goto LAB_00221b42;
      UIControl::set_Visible((UIControl *)__this_06[1].mLastUpdateAimTime,false,(void *)0x0);
      pUVar10 = (UIControl *)__this_06[1].guideClip.m_Height;
      if (pUVar10 != (UIControl *)0x0) goto LAB_00221b32;
      func_0x00e899f0();
    }
    if (__this_06[2].player != (Player *)0x0) {
      UIControl::set_Visible((UIControl *)__this_06[2].player,false,(void *)0x0);
      if ((UIControl *)__this_06[1].mLastUpdateAimTime != (UIControl *)0x0) {
        UIControl::set_Visible((UIControl *)__this_06[1].mLastUpdateAimTime,false,(void *)0x0);
        pUVar10 = (UIControl *)__this_06[1].guideClip.m_Height;
        if (pUVar10 != (UIControl *)0x0) {
LAB_00221b32:
          UIControl::set_Visible(pUVar10,false,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_00221b42:
  uVar19 = func_0x00e899f0();
  BattleHUD::HideUIWhenWaitingRebirth((BattleHUD *)uVar19,(void *)((ulonglong)uVar19 >> 0x20));
  pPVar9 = ((BattleHUD *)uVar19)[1].player;
  if (pPVar9 == (Player *)0x0) {
    pPVar9 = (Player *)func_0x00e899f0();
  }
  *(undefined1 *)&pPVar9->weaponList = 0;
  return;
}
