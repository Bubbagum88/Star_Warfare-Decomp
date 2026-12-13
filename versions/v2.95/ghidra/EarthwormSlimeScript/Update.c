// EarthwormSlimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
  undefined8 uVar19;
  UnityEngine_Vector3 b;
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
