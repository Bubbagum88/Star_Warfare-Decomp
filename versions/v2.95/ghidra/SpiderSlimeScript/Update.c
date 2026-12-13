// SpiderSlimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpiderSlimeScript__Update (SpiderSlimeScript_o* __this, const MethodInfo* method);
// RVA 0x136004

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderSlimeScript::Update(SpiderSlimeScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  UnityEngine_Transform *pUVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_Renderer *pUVar8;
  UnityEngine_Material *pUVar9;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  UnityEngine_Component *pUVar10;
  UnityEngine_Object *pUVar11;
  UnityEngine_Object *pUVar12;
  UnityEngine_SpriteRenderer *y;
  undefined4 uVar13;
  UnityEngine_GameObject *pUVar14;
  int iVar15;
  int iVar16;
  LocalPlayer *__this_00;
  PlayerSkill *__this_01;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  void *method_00;
  System_String *path;
  undefined4 unaff_r10;
  UnityEngine_Vector3 UVar17;
  float extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_01 [12];
  UnityEngine_Color color;
  UnityEngine_Quaternion UVar21;
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar23 [16];
  float y_00;
  float y_01;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  float z_00;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  float fVar24;
  float fVar25;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 uVar26;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_c8 [16];
  UnityEngine_Transform UStack_b8;
  undefined4 uStack_a8;
  UnityEngine_Material UStack_78;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  void *apvStack_5c [3];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_44;
  
  if (cRam0141d444 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141d444 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar5 != (GameApp *)0x0) &&
     (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) {
    GameWorld::GetPlayer(pGVar6,(void *)0x0);
    uVar13 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (__this->isScaling == false) {
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      auVar20._0_8_ = extraout_var_00._0_8_ << 0x20;
      auVar20._12_4_ = extraout_var_00._8_4_;
      auVar20._8_4_ = __this->startTime;
      in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
      uVar26 = FloatVectorSub(in_d16,auVar20._8_8_,2,0x20);
      if ((float)uVar26 <= __this->disappearTime) {
        return;
      }
      pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
      if ((pUVar8 != (UnityEngine_Renderer *)0x0) &&
         (pUVar9 = UnityEngine.Renderer::get_material(pUVar8,(void *)0x0),
         pUVar9 != (UnityEngine_Material *)0x0)) {
        UnityEngine.Material::GetColor(&UStack_78,(System_String *)pUVar9,__this->colorPropertyName)
        ;
        color.r = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
        color.g = (float)extraout_var_01._0_4_;
        color.b = (float)extraout_var_01._4_4_;
        color.a = (float)extraout_var_01._8_4_;
        in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
        uVar26 = FloatVectorSub(CONCAT44(uVar13,UStack_78.m_UnityRuntimeReferenceData.cachedPtr),
                                in_d16,2,0x20);
        if ((float)uVar26 <= 0.0) {
          pUVar14 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this,(void *)0x0);
          UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar14,(void *)0x0);
          return;
        }
        pUVar8 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
        if (pUVar8 != (UnityEngine_Renderer *)0x0) {
          unaff_r10 = 0;
          pUVar9 = UnityEngine.Renderer::get_material(pUVar8,(void *)0x0);
          if (pUVar9 != (UnityEngine_Material *)0x0) {
            UnityEngine.Material::SetColor(pUVar9,__this->colorPropertyName,color,UStack_78.klass);
            return;
          }
        }
      }
    }
    else {
      pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UVar17 = UnityEngine.Transform::get_localScale
                           ((UnityEngine_Transform *)
                            &UStack_44.m_UnityRuntimeReferenceData.cachedPtr,pUVar7);
        fVar24 = __this->maxScale;
        fVar25 = extraout_s3;
        pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if (fVar24 <= (float)UStack_44.m_UnityRuntimeReferenceData.cachedPtr) {
          uStack_64 = 0;
          pvStack_68 = (void *)0x0;
          uStack_60 = 0;
          UnityEngine.Vector3::_ctor(UVar17,fVar25,y_00,z,&pvStack_68);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localScale(pUVar7,UVar17,pvStack_68);
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            __this->startTime = extraout_r0_03;
            PlayBubbleEffect(__this,method_00);
            __this->isScaling = false;
            return;
          }
        }
        else if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_localScale(&UStack_44,pUVar7);
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          fVar25 = __this->diffuseSpeed;
          UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
          auVar18._0_4_ = __this->diffuseSpeed;
          auVar18._4_12_ = extraout_var;
          auVar19._8_8_ =
               FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),CONCAT44(uVar13,fVar25),2,0x20);
          auVar19._0_8_ =
               FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),auVar18._0_8_,2,0x20);
          uStack_4c = 0;
          uStack_50 = 0;
          uStack_48 = 0;
          UnityEngine.Vector3::_ctor
                    (auVar19._0_12_,(float)((ulonglong)auVar19._8_8_ >> 0x20),y_01,z_00,&uStack_50);
          UVar17.x = auVar19._12_4_;
          UVar17.y = (float)extraout_s4;
          UVar17.z = extraout_s5;
          UVar17 = UnityEngine.Vector3::op_Addition(apvStack_5c,auVar19._0_12_,UVar17,(void *)0x0);
          UnityEngine.Transform::set_localScale(pUVar7,UVar17,apvStack_5c[0]);
          return;
        }
      }
    }
  }
  pUVar10 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_a8 = unaff_r10;
  if (cRam0141d450 == '\x01') {
    path = *(System_String **)PTR_DAT_0127ddd0;
  }
  else {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e864(0x80000151);
    *(undefined4 *)PTR_DAT_0127db68 = uVar13;
    path = (System_String *)func_0x00e8f1d0(0x273);
    *(System_String **)PTR_DAT_0127ddd0 = path;
    cRam0141d450 = '\x01';
  }
  pUVar11 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  pUVar12 = (UnityEngine_Object *)0x0;
  if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar12 = pUVar11;
  }
  pUVar7 = UnityEngine.Component::get_transform(pUVar10,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position(&UStack_b8,pUVar7);
    UVar21 = UnityEngine.Quaternion::get_identity(auStack_c8,(void *)0x0);
    rotation.x = UVar21.w;
    rotation.y = (float)extraout_s4_00;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_00;
    pUVar12 = UnityEngine.Object::Instantiate
                        ((void *)0x0,pUVar12,UVar21._0_12_,rotation,UStack_b8.klass);
    if (((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750))
       && (pUVar12 != (UnityEngine_Object *)0x0)) {
      y = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    ((UnityEngine_GameObject *)pUVar12,*(void **)PTR_DAT_0127db68);
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)y,(void *)0x0);
      if (!bVar3) {
        return;
      }
      if (y != (UnityEngine_SpriteRenderer *)0x0) {
        y[1].klass = (void *)pUVar10[1].m_UnityRuntimeReferenceData.instanceID;
        return;
      }
    }
  }
  uVar26 = func_0x00e899f0();
  pUVar10 = (UnityEngine_Component *)((ulonglong)uVar26 >> 0x20);
  iVar4 = (int)uVar26;
  if (cRam0141d448 == '\0') {
    uVar13 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    cRam0141d448 = '\x01';
  }
  if (*(Timer **)(iVar4 + 0x20) != (Timer *)0x0) {
    bVar3 = Timer::Ready(*(Timer **)(iVar4 + 0x20),(void *)0x0);
    if (!bVar3) {
      return;
    }
    if ((pUVar10 != (UnityEngine_Component *)0x0) &&
       (pUVar14 = UnityEngine.Component::get_gameObject(pUVar10,(void *)0x0),
       pUVar14 != (UnityEngine_GameObject *)0x0)) {
      iVar15 = UnityEngine.GameObject::get_layer(pUVar14,(void *)0x0);
      puVar1 = PTR_DAT_0127cc1c;
      iVar16 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)puVar1;
      }
      if (iVar15 != *(int *)(*(int *)(iVar16 + 0x50) + 0x14)) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar5 != (GameApp *)0x0) &&
           (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 != (GameWorld *)0x0)) &&
          (__this_00 = GameWorld::GetPlayer(pGVar6,(void *)0x0), __this_00 != (LocalPlayer *)0x0))
         && (__this_01 = Player::GetSkills((Player *)__this_00,(void *)0x0),
            __this_01 != (PlayerSkill *)0x0)) {
        PlayerSkill::GetSkill(__this_01,0x1b,(void *)0x0);
        if (extraout_r0_04 <= 0.0) {
          Player::OnHit((Player *)__this_00,*(int *)(iVar4 + 0x10),(void *)0x0);
        }
        if (*(int *)(iVar4 + 0x20) != 0) {
          iVar4 = *(int *)(*(int *)(iVar4 + 0x20) + 8);
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 8) = extraout_r0_05;
            return;
          }
          iVar4 = func_0x00e899f0();
          if (*(char *)(iVar4 + 0xc) != '\0') {
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar4 = *(int *)(iVar4 + 8);
            if (iVar4 == 0) {
              iVar4 = func_0x00e899f0();
              if (*(int *)(iVar4 + 8) != 0) {
                return;
              }
              iVar4 = func_0x00e899f0(0);
              if (*(char *)(iVar4 + 0xc) == '\0') {
                return;
              }
              fVar25 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar4 = *(int *)(iVar4 + 8);
              if (iVar4 != 0) {
                in_d16 = CONCAT44(extraout_r0_07,extraout_r0_07);
                fVar25 = *(float *)(iVar4 + 8);
              }
              auVar23._4_12_ = extraout_var_03;
              auVar23._0_4_ = fVar25;
              FloatVectorSub(in_d16,auVar23._0_8_,2,0x20);
              if (iVar4 != 0) {
                return;
              }
              iVar4 = func_0x00e899f0();
              if (cRam0141dc80 == '\0') {
                uVar13 = func_0x00e8f1d0(0x3d9);
                *(undefined4 *)PTR_DAT_0127e770 = uVar13;
                uVar13 = func_0x00e8f1d0(0x130);
                *(undefined4 *)PTR_DAT_0127cf80 = uVar13;
                cRam0141dc80 = '\x01';
              }
              puVar2 = PTR_DAT_0127e770;
              *(undefined1 *)(iVar4 + 0x10) = 1;
              *(undefined1 *)(iVar4 + 0x11) = 1;
              *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
              *(undefined1 *)(iVar4 + 0x18) = 1;
              *(undefined1 *)(iVar4 + 0x19) = 1;
              *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
              puVar1 = PTR_DAT_0127cf80;
              *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
              *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
              if (pcRam014249f4 == (code *)0x0) {
                pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
              }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam014249f4)(iVar4);
              return;
            }
            auVar22._0_4_ = *(undefined4 *)(iVar4 + 8);
            auVar22._4_12_ = extraout_var_02;
            uVar26 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),auVar22._0_8_,2,0x20);
            if (*(float *)(iVar4 + 0xc) < (float)uVar26) {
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
