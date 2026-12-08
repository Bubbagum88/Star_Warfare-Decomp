// EarthwormSlimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EarthwormSlimeScript___ctor (EarthwormSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x117f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSlimeScript::_ctor(EarthwormSlimeScript *__this,void *method)

{
  __this->maxScale = 1.0;
  __this->disappearTime = 5.0;
  __this->diffuseSpeed = 5.0;
  __this->slowEffect = 1.0;
  __this->isScaling = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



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



// void EarthwormSlimeScript__Update (EarthwormSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x117f5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSlimeScript::Update(EarthwormSlimeScript *__this,void *method)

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
  int iVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  LocalPlayer *pLVar9;
  PlayerSkill *pPVar10;
  float extraout_r0;
  UnityEngine_Collider *pUVar11;
  UnityEngine_Transform *pUVar12;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_GameObject *pUVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  UnityEngine_Component *__this_02;
  float value_00;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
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
  float fVar17;
  undefined8 unaff_d8;
  undefined1 auVar18 [16];
  UnityEngine_Vector3 b;
  undefined8 uVar19;
  undefined4 in_stack_ffffff48;
  undefined4 in_stack_ffffff4c;
  void *method_00;
  undefined4 in_stack_ffffff50;
  float in_stack_ffffff54;
  void *in_stack_ffffff58;
  undefined1 auStack_a2 [6];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [24];
  UnityEngine_Bounds UStack_78;
  UnityEngine_Bounds UStack_60;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (cRam0141d0f8 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar6;
    cRam0141d0f8 = '\x01';
  }
  auVar18 = (undefined1  [16])0x0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38._0_4_ = 0.0;
  uStack_38._4_4_ = 0.0;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar7 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 == (GameWorld *)0x0)) ||
      (pLVar9 = GameWorld::GetPlayer(pGVar8,(void *)0x0), pLVar9 == (LocalPlayer *)0x0)) ||
     (pPVar10 = Player::GetSkills((Player *)pLVar9,(void *)0x0), pPVar10 == (PlayerSkill *)0x0))
  goto LAB_0011c204;
  PlayerSkill::GetSkill(pPVar10,0x1b,(void *)0x0);
  if ((extraout_r0 <= 0.0) && (bVar5 = Player::InPlayingState((Player *)pLVar9,(void *)0x0), bVar5))
  {
    Player::GetCollider((Player *)pLVar9,(void *)0x0);
    pUVar11 = UnityEngine.Component::get_collider((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar11 == (UnityEngine_Collider *)0x0) goto LAB_0011c204;
    UnityEngine.Collider::get_bounds(&UStack_60,pUVar11,(void *)0x0);
    uStack_48 = UStack_60.m_Center._0_8_;
    uStack_40 = UStack_60._8_8_;
    uStack_38._0_4_ = UStack_60.m_Extents.y;
    uStack_38._4_4_ = UStack_60.m_Extents.z;
    pUVar11 = Player::GetCollider((Player *)pLVar9,(void *)0x0);
    auVar18 = (undefined1  [16])UStack_60._0_16_;
    if (pUVar11 == (UnityEngine_Collider *)0x0) goto LAB_0011c204;
    UnityEngine.Collider::get_bounds(&UStack_78,pUVar11,(void *)0x0);
    __this_00.m_Extents.z = UStack_78.m_Extents.y;
    __this_00.m_Extents.y = UStack_78.m_Extents.x;
    __this_00.m_Center.y = UStack_78.m_Center.x;
    __this_00.m_Center.x = (float)&uStack_48;
    __this_00.m_Center.z = UStack_78.m_Center.y;
    __this_00.m_Extents.x = UStack_78.m_Center.z;
    bounds.m_Center.y = 0.0;
    bounds.m_Center.x = UStack_78.m_Extents.z;
    bounds.m_Center.z = (float)in_stack_ffffff48;
    bounds.m_Extents.x = (float)in_stack_ffffff4c;
    bounds.m_Extents.y = (float)in_stack_ffffff50;
    bounds.m_Extents.z = in_stack_ffffff54;
    bVar5 = UnityEngine.Bounds::Intersects(__this_00,bounds,in_stack_ffffff58);
    if (bVar5) {
      Player::set_SlowEffect((Player *)pLVar9,value_00,(void *)__this->slowEffect);
      __this->playerIsInLastFrame = true;
      auVar18 = (undefined1  [16])UStack_60._0_16_;
    }
    else {
      auVar18 = (undefined1  [16])UStack_60._0_16_;
      if (__this->playerIsInLastFrame != false) {
        Player::set_SlowEffect((Player *)pLVar9,value_00,(void *)0x3f800000);
        __this->playerIsInLastFrame = false;
        auVar18 = (undefined1  [16])UStack_60._0_16_;
      }
    }
  }
  if (__this->isScaling == false) goto LAB_0011c1ae;
  pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar12 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_90 + 0xc),pUVar12);
    fVar17 = __this->maxScale;
    pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (fVar17 <= (float)auStack_90._12_4_) {
      method_00 = (void *)0x0;
      UVar1.y = (float)extraout_s1;
      UVar1.x = (float)extraout_s0;
      UVar1.z = extraout_s2;
      UnityEngine.Vector3::_ctor(UVar1,x,y,z,auStack_a2 + -0x12);
      if (pUVar12 != (UnityEngine_Transform *)0x0) {
        value.y = (float)extraout_s1_02;
        value.x = (float)extraout_s0_01;
        value.z = extraout_s2_01;
        UnityEngine.Transform::set_localScale(pUVar12,value,method_00);
        __this->isScaling = false;
        goto LAB_0011c1ae;
      }
    }
    else if (pUVar12 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_90,pUVar12);
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      fVar17 = __this->diffuseSpeed;
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      uVar2 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                              CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar17),2,0x20);
      uVar19 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),
                               CONCAT44(extraout_s1_00,__this->diffuseSpeed),2,0x20);
      uStack_98 = 0;
      uStack_9c = 0;
      uStack_94 = 0;
      __this_01.z = (float)uVar2;
      __this_01.x = (float)(int)uVar19;
      __this_01.y = (float)(int)((ulonglong)uVar19 >> 0x20);
      UnityEngine.Vector3::_ctor(__this_01,(float)((ulonglong)uVar2 >> 0x20),y_00,z_00,&uStack_9c);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      a.y = (float)extraout_s1_01;
      a.x = (float)extraout_s0_00;
      a.z = extraout_s2_00;
      UVar1 = UnityEngine.Vector3::op_Addition(auStack_a2 + -6,a,b,(void *)0x0);
      UnityEngine.Transform::set_localScale(pUVar12,UVar1,in_stack_ffffff58);
LAB_0011c1ae:
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar19 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                              CONCAT44(extraout_s3_00,__this->startTime),2,0x20);
      if (__this->disappearTime < (float)uVar19) {
        if (__this->playerIsInLastFrame != false) {
          Player::set_SlowEffect((Player *)pLVar9,__this->disappearTime,(void *)0x3f800000);
        }
        pUVar13 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0)
        ;
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar13,(void *)0x0);
      }
      return;
    }
  }
LAB_0011c204:
  uVar19 = func_0x00e899f0();
  __this_02 = (UnityEngine_Component *)((ulonglong)uVar19 >> 0x20);
  iVar6 = (int)uVar19;
  if (cRam0141d0fc == '\0') {
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    cRam0141d0fc = '\x01';
  }
  if (*(Timer **)(iVar6 + 0x1c) != (Timer *)0x0) {
    bVar5 = Timer::Ready(*(Timer **)(iVar6 + 0x1c),(void *)0x0);
    if (!bVar5) {
      return;
    }
    if ((__this_02 != (UnityEngine_Component *)0x0) &&
       (pUVar13 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0),
       pUVar13 != (UnityEngine_GameObject *)0x0)) {
      iVar15 = UnityEngine.GameObject::get_layer(pUVar13,(void *)0x0);
      puVar3 = PTR_DAT_0127cc1c;
      iVar16 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)puVar3;
      }
      if (iVar15 != *(int *)(*(int *)(iVar16 + 0x50) + 0x14)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar7 != (GameApp *)0x0) &&
           (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 != (GameWorld *)0x0)) &&
          (pLVar9 = GameWorld::GetPlayer(pGVar8,(void *)0x0), pLVar9 != (LocalPlayer *)0x0)) &&
         (pPVar10 = Player::GetSkills((Player *)pLVar9,(void *)0x0), pPVar10 != (PlayerSkill *)0x0))
      {
        PlayerSkill::GetSkill(pPVar10,0x1b,(void *)0x0);
        if (extraout_r0_03 <= 0.0) {
          Player::OnHit((Player *)pLVar9,*(int *)(iVar6 + 0x10),(void *)0x0);
        }
        if (*(int *)(iVar6 + 0x1c) != 0) {
          iVar6 = *(int *)(*(int *)(iVar6 + 0x1c) + 8);
          fVar17 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (iVar6 != 0) {
            *(undefined4 *)(iVar6 + 8) = extraout_r0_04;
            return;
          }
          iVar6 = func_0x00e899f0(fVar17,extraout_s1_03);
          if (*(char *)(iVar6 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar6 = *(int *)(iVar6 + 8);
            if (iVar6 == 0) {
              iVar6 = func_0x00e899f0();
              if (*(int *)(iVar6 + 8) != 0) {
                return;
              }
              iVar6 = func_0x00e899f0(0);
              if (*(char *)(iVar6 + 0xc) == '\0') {
                return;
              }
              fVar17 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              uVar19 = auVar18._0_8_;
              iVar6 = *(int *)(iVar6 + 8);
              if (iVar6 != 0) {
                uVar19 = CONCAT44(extraout_r0_06,extraout_r0_06);
                fVar17 = *(float *)(iVar6 + 8);
              }
              uVar19 = FloatVectorSub(uVar19,CONCAT44(extraout_s1_05,fVar17),2,0x20);
              if (iVar6 != 0) {
                return;
              }
              iVar6 = func_0x00e899f0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
              if (cRam0141dc80 == '\0') {
                uVar14 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar14;
                uVar14 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar14;
                cRam0141dc80 = '\x01';
              }
              puVar4 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar6 + 0x10) = 1;
              *(undefined1 *)(iVar6 + 0x11) = 1;
              *(undefined4 *)(iVar6 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar6 + 0x18) = 1;
              *(undefined1 *)(iVar6 + 0x19) = 1;
              *(undefined4 *)(iVar6 + 0x1c) = 0x3f800000;
              puVar3 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)puVar4;
              *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)puVar3;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar6);
              return;
            }
            uVar19 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),
                                    CONCAT44(extraout_s1_04,*(undefined4 *)(iVar6 + 8)),2,0x20);
            if (*(float *)(iVar6 + 0xc) < (float)uVar19) {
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



// void EarthwormSlimeScript__OnTriggerStay (EarthwormSlimeScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x118208

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSlimeScript::OnTriggerStay
               (EarthwormSlimeScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *__this_00;
  int iVar5;
  int iVar6;
  GameApp *__this_01;
  GameWorld *__this_02;
  LocalPlayer *__this_03;
  PlayerSkill *__this_04;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (cRam0141d0fc == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141d0fc = '\x01';
  }
  if (__this->slimeTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->slimeTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if ((other != (UnityEngine_Collider *)0x0) &&
       (__this_00 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)other,(void *)0x0),
       __this_00 != (UnityEngine_GameObject *)0x0)) {
      iVar5 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
      puVar1 = PTR_DAT_0127cc1c;
      iVar6 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar1;
      }
      if (iVar5 != *(int *)(*(int *)(iVar6 + 0x50) + 0x14)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((__this_01 != (GameApp *)0x0) &&
           (__this_02 = GameApp::GetGameWorld(__this_01,(void *)0x0), __this_02 != (GameWorld *)0x0)
           ) && (__this_03 = GameWorld::GetPlayer(__this_02,(void *)0x0),
                __this_03 != (LocalPlayer *)0x0)) &&
         (__this_04 = Player::GetSkills((Player *)__this_03,(void *)0x0),
         __this_04 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(__this_04,0x1b,(void *)0x0);
        if (extraout_r0 <= 0.0) {
          Player::OnHit((Player *)__this_03,__this->slimeDamage,(void *)0x0);
        }
        if (__this->slimeTimer != (Timer *)0x0) {
          pTVar7 = __this->slimeTimer->info;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (pTVar7 != (TimerInfo *)0x0) {
            pTVar7->lastDoTime = extraout_r0_00;
            return;
          }
          iVar5 = func_0x00e899f0();
          if (*(char *)(iVar5 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar5 = *(int *)(iVar5 + 8);
            if (iVar5 == 0) {
              iVar5 = func_0x00e899f0();
              if (*(int *)(iVar5 + 8) != 0) {
                return;
              }
              iVar5 = func_0x00e899f0(0);
              if (*(char *)(iVar5 + 0xc) == '\0') {
                return;
              }
              fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar5 = *(int *)(iVar5 + 8);
              if (iVar5 != 0) {
                in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
                fVar8 = *(float *)(iVar5 + 8);
              }
              FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
              if (iVar5 != 0) {
                return;
              }
              iVar5 = func_0x00e899f0();
              if (cRam0141dc80 == '\0') {
                uVar4 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                uVar4 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar5 + 0x10) = 1;
              *(undefined1 *)(iVar5 + 0x11) = 1;
              *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar5 + 0x18) = 1;
              *(undefined1 *)(iVar5 + 0x19) = 1;
              *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar5);
              return;
            }
            uVar9 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                   CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 8)),2,0x20);
            if (*(float *)(iVar5 + 0xc) < (float)uVar9) {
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



