// EarthwormSlimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void EarthwormSlimeScript__Start (EarthwormSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x117f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSlimeScript::Start(EarthwormSlimeScript *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  UnityEngine_Bounds bounds;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  UnityEngine_Transform *pUVar6;
  float extraout_r0;
  UnityEngine_Component *pUVar7;
  int iVar8;
  GameApp *pGVar9;
  GameWorld *pGVar10;
  LocalPlayer *pLVar11;
  PlayerSkill *pPVar12;
  float extraout_r0_00;
  UnityEngine_Collider *pUVar13;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UnityEngine_GameObject *pUVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float value_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar18;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float y;
  float y_00;
  undefined4 extraout_s4;
  float z;
  float z_00;
  float extraout_s5;
  void *pvVar19;
  undefined8 unaff_d8;
  undefined1 auVar20 [16];
  undefined8 uVar21;
  UnityEngine_Vector3 b;
  undefined4 in_stack_ffffff24;
  undefined4 in_stack_ffffff28;
  undefined4 in_stack_ffffff2c;
  float in_stack_ffffff30;
  void *in_stack_ffffff34;
  undefined1 auStack_c6 [6];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [24];
  UnityEngine_Bounds UStack_9c;
  UnityEngine_Bounds UStack_84;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  void *apvStack_20 [3];
  
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UVar1 = UnityEngine.Vector3::get_zero(apvStack_20,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::set_localScale(pUVar6,UVar1,apvStack_20[0]);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->startTime = extraout_r0;
    return;
  }
  pUVar7 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141d0f8 == '\x01') {
    iVar8 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar8 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar8;
    cRam0141d0f8 = '\x01';
  }
  auVar20 = (undefined1  [16])0x0;
  uStack_6c = 0;
  uStack_64 = 0;
  uStack_5c._0_4_ = 0.0;
  uStack_5c._4_4_ = 0.0;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar9 == (GameApp *)0x0) ||
       (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 == (GameWorld *)0x0)) ||
      (pLVar11 = GameWorld::GetPlayer(pGVar10,(void *)0x0), pLVar11 == (LocalPlayer *)0x0)) ||
     (pPVar12 = Player::GetSkills((Player *)pLVar11,(void *)0x0), pPVar12 == (PlayerSkill *)0x0))
  goto LAB_0011c204;
  PlayerSkill::GetSkill(pPVar12,0x1b,(void *)0x0);
  if ((extraout_r0_00 <= 0.0) &&
     (bVar5 = Player::InPlayingState((Player *)pLVar11,(void *)0x0), bVar5)) {
    Player::GetCollider((Player *)pLVar11,(void *)0x0);
    pUVar13 = UnityEngine.Component::get_collider(pUVar7,(void *)0x0);
    if (pUVar13 == (UnityEngine_Collider *)0x0) goto LAB_0011c204;
    UnityEngine.Collider::get_bounds(&UStack_84,pUVar13,(void *)0x0);
    uStack_6c = UStack_84.m_Center._0_8_;
    uStack_64 = UStack_84._8_8_;
    uStack_5c._0_4_ = UStack_84.m_Extents.y;
    uStack_5c._4_4_ = UStack_84.m_Extents.z;
    pUVar13 = Player::GetCollider((Player *)pLVar11,(void *)0x0);
    auVar20 = (undefined1  [16])UStack_84._0_16_;
    if (pUVar13 == (UnityEngine_Collider *)0x0) goto LAB_0011c204;
    UnityEngine.Collider::get_bounds(&UStack_9c,pUVar13,(void *)0x0);
    __this_00.m_Extents.z = UStack_9c.m_Extents.y;
    __this_00.m_Extents.y = UStack_9c.m_Extents.x;
    __this_00.m_Center.y = UStack_9c.m_Center.x;
    __this_00.m_Center.x = (float)&uStack_6c;
    __this_00.m_Center.z = UStack_9c.m_Center.y;
    __this_00.m_Extents.x = UStack_9c.m_Center.z;
    bounds.m_Center.y = 0.0;
    bounds.m_Center.x = UStack_9c.m_Extents.z;
    bounds.m_Center.z = (float)in_stack_ffffff24;
    bounds.m_Extents.x = (float)in_stack_ffffff28;
    bounds.m_Extents.y = (float)in_stack_ffffff2c;
    bounds.m_Extents.z = in_stack_ffffff30;
    bVar5 = UnityEngine.Bounds::Intersects(__this_00,bounds,in_stack_ffffff34);
    if (bVar5) {
      Player::set_SlowEffect((Player *)pLVar11,value_00,pUVar7[2].monitor);
      *(undefined1 *)((int)&pUVar7[2].m_UnityRuntimeReferenceData.cachedPtr + 1) = 1;
      auVar20 = (undefined1  [16])UStack_84._0_16_;
    }
    else {
      auVar20 = (undefined1  [16])UStack_84._0_16_;
      if (*(char *)((int)&pUVar7[2].m_UnityRuntimeReferenceData.cachedPtr + 1) != '\0') {
        Player::set_SlowEffect((Player *)pLVar11,value_00,(void *)0x3f800000);
        *(undefined1 *)((int)&pUVar7[2].m_UnityRuntimeReferenceData.cachedPtr + 1) = 0;
        auVar20 = (undefined1  [16])UStack_84._0_16_;
      }
    }
  }
  if (*(char *)&pUVar7[2].m_UnityRuntimeReferenceData.cachedPtr == '\0') goto LAB_0011c1ae;
  pUVar6 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_b4 + 0xc),pUVar6);
    pvVar19 = pUVar7[1].monitor;
    pUVar6 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
    if ((float)pvVar19 <= (float)auStack_b4._12_4_) {
      pvVar19 = (void *)0x0;
      UVar1.y = (float)extraout_s1;
      UVar1.x = (float)extraout_s0;
      UVar1.z = extraout_s2;
      UnityEngine.Vector3::_ctor(UVar1,x,y,z,auStack_c6 + -0x12);
      if (pUVar6 != (UnityEngine_Transform *)0x0) {
        value.y = (float)extraout_s1_02;
        value.x = (float)extraout_s0_01;
        value.z = extraout_s2_01;
        UnityEngine.Transform::set_localScale(pUVar6,value,pvVar19);
        *(undefined1 *)&pUVar7[2].m_UnityRuntimeReferenceData.cachedPtr = 0;
        goto LAB_0011c1ae;
      }
    }
    else if (pUVar6 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_b4,pUVar6);
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      pvVar19 = pUVar7[2].klass;
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      uVar2 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),
                              CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar19),2,0x20);
      uVar21 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                               CONCAT44(extraout_s1_00,pUVar7[2].klass),2,0x20);
      uStack_bc = 0;
      uStack_c0 = 0;
      uStack_b8 = 0;
      __this_01.z = (float)uVar2;
      __this_01.x = (float)(int)uVar21;
      __this_01.y = (float)(int)((ulonglong)uVar21 >> 0x20);
      UnityEngine.Vector3::_ctor(__this_01,(float)((ulonglong)uVar2 >> 0x20),y_00,z_00,&uStack_c0);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      a.y = (float)extraout_s1_01;
      a.x = (float)extraout_s0_00;
      a.z = extraout_s2_00;
      UVar1 = UnityEngine.Vector3::op_Addition(auStack_c6 + -6,a,b,(void *)0x0);
      UnityEngine.Transform::set_localScale(pUVar6,UVar1,in_stack_ffffff34);
LAB_0011c1ae:
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      fVar18 = (float)pUVar7[1].m_UnityRuntimeReferenceData.instanceID;
      uVar21 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),
                              CONCAT44(extraout_s3_00,
                                       pUVar7[2].m_UnityRuntimeReferenceData.instanceID),2,0x20);
      if (fVar18 < (float)uVar21) {
        if (*(char *)((int)&pUVar7[2].m_UnityRuntimeReferenceData.cachedPtr + 1) != '\0') {
          Player::set_SlowEffect((Player *)pLVar11,fVar18,(void *)0x3f800000);
        }
        pUVar14 = UnityEngine.Component::get_gameObject(pUVar7,(void *)0x0);
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar14,(void *)0x0);
      }
      return;
    }
  }
LAB_0011c204:
  uVar21 = func_0x00e899f0();
  pUVar7 = (UnityEngine_Component *)((ulonglong)uVar21 >> 0x20);
  iVar8 = (int)uVar21;
  if (cRam0141d0fc == '\0') {
    uVar15 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    cRam0141d0fc = '\x01';
  }
  if (*(Timer **)(iVar8 + 0x1c) != (Timer *)0x0) {
    bVar5 = Timer::Ready(*(Timer **)(iVar8 + 0x1c),(void *)0x0);
    if (!bVar5) {
      return;
    }
    if ((pUVar7 != (UnityEngine_Component *)0x0) &&
       (pUVar14 = UnityEngine.Component::get_gameObject(pUVar7,(void *)0x0),
       pUVar14 != (UnityEngine_GameObject *)0x0)) {
      iVar16 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
      puVar3 = PTR_DAT_0127cc1c;
      iVar17 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar3;
      }
      if (iVar16 != *(int *)(*(int *)(iVar17 + 0x50) + 0x14)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar9 != (GameApp *)0x0) &&
           (pGVar10 = GameApp::GetGameWorld(pGVar9,(void *)0x0), pGVar10 != (GameWorld *)0x0)) &&
          (pLVar11 = GameWorld::GetPlayer(pGVar10,(void *)0x0), pLVar11 != (LocalPlayer *)0x0)) &&
         (pPVar12 = Player::GetSkills((Player *)pLVar11,(void *)0x0), pPVar12 != (PlayerSkill *)0x0)
         ) {
        PlayerSkill::GetSkill(pPVar12,0x1b,(void *)0x0);
        if (extraout_r0_04 <= 0.0) {
          Player::OnHit((Player *)pLVar11,*(int *)(iVar8 + 0x10),(void *)0x0);
        }
        if (*(int *)(iVar8 + 0x1c) != 0) {
          iVar8 = *(int *)(*(int *)(iVar8 + 0x1c) + 8);
          fVar18 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 + 8) = extraout_r0_05;
            return;
          }
          iVar8 = func_0x00e899f0(fVar18,extraout_s1_03);
          if (*(char *)(iVar8 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar8 = *(int *)(iVar8 + 8);
            if (iVar8 == 0) {
              iVar8 = func_0x00e899f0();
              if (*(int *)(iVar8 + 8) != 0) {
                return;
              }
              iVar8 = func_0x00e899f0(0);
              if (*(char *)(iVar8 + 0xc) == '\0') {
                return;
              }
              fVar18 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              uVar21 = auVar20._0_8_;
              iVar8 = *(int *)(iVar8 + 8);
              if (iVar8 != 0) {
                uVar21 = CONCAT44(extraout_r0_07,extraout_r0_07);
                fVar18 = *(float *)(iVar8 + 8);
              }
              uVar21 = FloatVectorSub(uVar21,CONCAT44(extraout_s1_05,fVar18),2,0x20);
              if (iVar8 != 0) {
                return;
              }
              iVar8 = func_0x00e899f0((int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
              if (cRam0141dc80 == '\0') {
                uVar15 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar15;
                uVar15 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar15;
                cRam0141dc80 = '\x01';
              }
              puVar4 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar8 + 0x10) = 1;
              *(undefined1 *)(iVar8 + 0x11) = 1;
              *(undefined4 *)(iVar8 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar8 + 0x18) = 1;
              *(undefined1 *)(iVar8 + 0x19) = 1;
              *(undefined4 *)(iVar8 + 0x1c) = 0x3f800000;
              puVar3 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)puVar4;
              *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)puVar3;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar8);
              return;
            }
            uVar21 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),
                                    CONCAT44(extraout_s1_04,*(undefined4 *)(iVar8 + 8)),2,0x20);
            if (*(float *)(iVar8 + 0xc) < (float)uVar21) {
              return;
            }
          }
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
