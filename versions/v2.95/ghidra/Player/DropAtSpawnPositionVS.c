// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__DropAtSpawnPositionVS (Player_o* __this, const MethodInfo* method);
// RVA 0x77c0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::DropAtSpawnPositionVS(Player *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  System_String *pSVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Camera *pUVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_Animation *__this_00;
  int iVar11;
  UnityEngine_Renderer *__this_01;
  GameApp *__this_02;
  GameWorld *__this_03;
  void *pvVar12;
  UnityEngine_GameObject *pUVar13;
  UnityEngine_Object *pUVar14;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  uint uVar15;
  undefined4 unaff_r4;
  UnityEngine_GUILayer *pUVar16;
  void **ppvVar17;
  UnityEngine_Object *unaff_r11;
  float fVar18;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Quaternion UVar20;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 extraout_var [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar22 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  UnityEngine_Transform UVar23;
  undefined8 uVar24;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined1 auStack_160 [16];
  void *apvStack_150 [3];
  undefined1 auStack_144 [12];
  UnityEngine_Transform UStack_138;
  void *pvStack_128;
  UnityEngine_Transform UStack_120;
  UnityEngine_Transform UStack_110;
  undefined1 auStack_100 [20];
  UnityEngine_ReferenceData UStack_ec;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  void **ppvStack_dc;
  Player *pPStack_d8;
  UnityEngine_Object *pUStack_d4;
  undefined4 uStack_d0;
  UnityEngine_GUILayer *pUStack_cc;
  UnityEngine_Transform *pUStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  void *pvStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  void *apvStack_94 [2];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  UnityEngine_Transform UStack_7c;
  void *pvStack_6c;
  UnityEngine_Transform UStack_64;
  UnityEngine_Transform UStack_54;
  UnityEngine_Transform UStack_44;
  void *pvStack_34;
  int iStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c56c == '\0') {
    uVar4 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar4;
    uVar4 = func_0x00e8f1d0(0x170);
    cRam0141c56c = '\x01';
    *(undefined4 *)PTR_DAT_0127d080 = uVar4;
  }
  puVar1 = PTR_DAT_0127cc0c;
  pvStack_34 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_30 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_2c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar17 = &UStack_44.m_UnityRuntimeReferenceData.cachedPtr;
  UStack_44.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  iVar5 = *(int *)PTR_DAT_0127cc0c;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  pUVar16 = (UnityEngine_GUILayer *)**(undefined4 **)(iVar5 + 0x50);
  pSVar6 = System.Byte::ToString((char)__this + 0x18,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = System.String::Concat((void *)0x0,(System_String *)pUVar16,pSVar6,(void *)0x0);
  pUVar7 = (UnityEngine_Transform *)UnityEngine.GameObject::Find((void *)0x0,pSVar6,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUVar16 = (UnityEngine_GUILayer *)__this->playerTransform;
    pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar7,(void *)0x0);
    if (pUVar8 != (UnityEngine_Transform *)0x0) {
      unaff_r4 = 0;
      UVar19 = UnityEngine.Transform::get_position(&UStack_44,pUVar8);
      if (pUVar16 != (UnityEngine_GUILayer *)0x0) {
        pvStack_bc = (void *)0x0;
        UnityEngine.Transform::set_position((UnityEngine_Transform *)pUVar16,UVar19,UStack_44.klass)
        ;
        pUVar16 = (UnityEngine_GUILayer *)__this->playerTransform;
        pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar7,(void *)0x0)
        ;
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          unaff_r11 = (UnityEngine_Object *)0x0;
          UVar20 = UnityEngine.Transform::get_rotation(&UStack_54,pUVar8);
          if (pUVar16 != (UnityEngine_GUILayer *)0x0) {
            pvStack_bc = UStack_54.m_UnityRuntimeReferenceData.cachedPtr;
            uStack_b8 = 0;
            UnityEngine.Transform::set_rotation
                      ((UnityEngine_Transform *)pUVar16,UVar20,UStack_54.klass);
            func_0x00e97d5c(&uStack_28,4,__this);
            iVar5 = (*(code *)*uStack_24)(uStack_28);
            if (iVar5 == 1) {
              pUVar9 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
              if (pUVar9 != (UnityEngine_Camera *)0x0) {
                pUVar16 = UnityEngine.Component::GetComponent<GUILayer>
                                    ((UnityEngine_Component *)pUVar9,*(void **)PTR_DAT_0127ca88);
                bVar3 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)0x0,
                                   (UnityEngine_Object *)pUVar16,(void *)0x0);
                if (!bVar3) goto LAB_0007bdf4;
                pUVar8 = UnityEngine.GameObject::get_transform
                                   ((UnityEngine_GameObject *)pUVar7,(void *)0x0);
                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                  pUVar7 = &UStack_64;
                  UVar20 = UnityEngine.Transform::get_rotation(pUVar7,pUVar8);
                  UStack_44.m_UnityRuntimeReferenceData.cachedPtr = UStack_64.klass;
                  pvStack_34 = UStack_64.monitor;
                  iStack_30 = UStack_64.m_UnityRuntimeReferenceData.instanceID;
                  pvStack_2c = UStack_64.m_UnityRuntimeReferenceData.cachedPtr;
                  UnityEngine.Quaternion::get_eulerAngles
                            (UVar20,&UStack_7c.m_UnityRuntimeReferenceData.cachedPtr);
                  if (pUVar16 != (UnityEngine_GUILayer *)0x0) {
                    pUVar16[1].klass = pvStack_6c;
                    goto LAB_0007bdf4;
                  }
                }
              }
            }
            else {
LAB_0007bdf4:
              pUVar10 = UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127d080,(void *)0x0);
              unaff_r11 = (UnityEngine_Object *)0x0;
              if ((pUVar10 != (UnityEngine_Object *)0x0) &&
                 (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r11 = pUVar10;
              }
              if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position(&UStack_7c,__this->playerTransform);
                UVar19 = UnityEngine.Vector3::get_up(&uStack_88,(void *)0x0);
                pvStack_bc = (void *)UStack_7c.m_UnityRuntimeReferenceData.instanceID;
                uStack_b8 = uStack_88;
                uStack_b4 = uStack_84;
                uStack_b0 = uStack_80;
                uStack_ac = 0;
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::op_Addition(apvStack_94,UVar19,b,(void *)0x0);
                UVar20 = UnityEngine.Quaternion::get_identity(&uStack_a4,(void *)0x0);
                pvStack_bc = (void *)uStack_8c;
                uStack_b8 = uStack_a4;
                uStack_b4 = uStack_a0;
                uStack_b0 = uStack_9c;
                uStack_ac = uStack_98;
                uStack_a8 = 0;
                rotation.x = UVar20.w;
                rotation.y = (float)extraout_s4_00;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_00;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,unaff_r11,UVar20._0_12_,rotation,apvStack_94[0]);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar24 = func_0x00e899f0();
  uVar15 = (uint)((ulonglong)uVar24 >> 0x20);
  iVar5 = (int)uVar24;
  uStack_c0 = 0x7be99;
  ppvStack_dc = ppvVar17;
  pPStack_d8 = __this;
  pUStack_d4 = unaff_r11;
  uStack_d0 = unaff_r4;
  pUStack_cc = pUVar16;
  pUStack_c8 = pUVar7;
  iStack_c4 = (int)register0x00000054 + -8;
  if (cRam0141c570 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar4;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar4;
    uVar4 = func_0x00e8f1d0(0x142);
    *(undefined4 *)PTR_DAT_0127cfc8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x170);
    *(undefined4 *)PTR_DAT_0127d080 = uVar4;
    cRam0141c570 = '\x01';
  }
  UVar23.klass = (void *)0x0;
  UVar23.monitor = (void *)0x0;
  UVar23.m_UnityRuntimeReferenceData.instanceID = 0;
  UVar23.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  auStack_100._12_8_ = 0;
  UStack_ec.instanceID = 0;
  UStack_ec.cachedPtr = (void *)0x0;
  if ((*(UnityEngine_GameObject **)(iVar5 + 8) == (UnityEngine_GameObject *)0x0) ||
     (__this_00 = UnityEngine.GameObject::get_animation
                            (*(UnityEngine_GameObject **)(iVar5 + 8),(void *)0x0),
     __this_00 == (UnityEngine_Animation *)0x0)) goto LAB_0007c262;
  UnityEngine.Animation::Stop(__this_00,(void *)0x0);
  func_0x00e97d5c(&uStack_e4,4,iVar5);
  iVar11 = (*(code *)*puStack_e0)(uStack_e4);
  if (iVar11 == 1) {
    pUVar9 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((((pUVar9 == (UnityEngine_Camera *)0x0) ||
         (pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar9,(void *)0x0)
         , pUVar7 == (UnityEngine_Transform *)0x0)) ||
        (pUVar7 = UnityEngine.Transform::Find
                            (pUVar7,*(System_String **)PTR_DAT_0127cfc8,(void *)0x0),
        pUVar7 == (UnityEngine_Transform *)0x0)) ||
       (__this_01 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar7,(void *)0x0)
       , __this_01 == (UnityEngine_Renderer *)0x0)) goto LAB_0007c262;
    UnityEngine.Renderer::set_enabled(__this_01,false,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_02 == (GameApp *)0x0) ||
       (__this_03 = GameApp::GetGameWorld(__this_02,(void *)0x0), __this_03 == (GameWorld *)0x0))
    goto LAB_0007c262;
    GameWorld::set_State(__this_03,0,(void *)0x0);
  }
  puVar1 = PTR_DAT_0127ccac;
  iVar11 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar1;
  }
  pvVar12 = UnityEngine.GameObject::FindGameObjectsWithTag
                      ((void *)0x0,*(System_String **)(*(int *)(iVar11 + 0x50) + 0x14),(void *)0x0);
  if (pvVar12 != (void *)0x0) {
    pUVar7 = *(UnityEngine_Transform **)(iVar5 + 0xc);
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar12 + uVar15 * 4 + 0x10);
    if (((pUVar13 != (UnityEngine_GameObject *)0x0) &&
        (pUVar8 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0),
        pUVar8 != (UnityEngine_Transform *)0x0)) &&
       (UVar19 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_100,pUVar8),
       pUVar7 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_position(pUVar7,UVar19,(void *)auStack_100._0_4_);
      pUVar7 = *(UnityEngine_Transform **)(iVar5 + 0xc);
      if (*(uint *)((int)pvVar12 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UnityEngine_GameObject **)((int)pvVar12 + uVar15 * 4 + 0x10);
      if (((pUVar13 != (UnityEngine_GameObject *)0x0) &&
          (pUVar8 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0),
          pUVar8 != (UnityEngine_Transform *)0x0)) &&
         (UVar20 = UnityEngine.Transform::get_rotation(&UStack_110,pUVar8),
         pUVar7 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_rotation(pUVar7,UVar20,UStack_110.klass);
        puVar1 = PTR_DAT_0127cc68;
        iVar11 = *(int *)PTR_DAT_0127cc68;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar1;
        }
        uVar4 = **(undefined4 **)(iVar11 + 0x50);
        func_0x00e97d5c(&uStack_e4,5,iVar5);
        (*(code *)*puStack_e0)(uStack_e4,uVar4);
        *(undefined4 *)(iVar5 + 0x124) = *(undefined4 *)(iVar5 + 0x128);
        *(undefined1 *)(iVar5 + 0x140) = 0;
        func_0x00e97d5c(&uStack_e4,4,iVar5);
        iVar11 = (*(code *)*puStack_e0)(uStack_e4);
        if (iVar11 == 1) {
          pUVar9 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
          if (pUVar9 == (UnityEngine_Camera *)0x0) goto LAB_0007c262;
          pUVar16 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)pUVar9,*(void **)PTR_DAT_0127ca88);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pUVar16,
                             (void *)0x0);
          if (bVar3) {
            if (*(uint *)((int)pvVar12 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar13 = *(UnityEngine_GameObject **)((int)pvVar12 + uVar15 * 4 + 0x10);
            if ((pUVar13 == (UnityEngine_GameObject *)0x0) ||
               (pUVar7 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0),
               pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_0007c262;
            UVar20 = UnityEngine.Transform::get_rotation(&UStack_120,pUVar7);
            auStack_100._12_8_ = UStack_120._0_8_;
            UStack_ec = UStack_120.m_UnityRuntimeReferenceData;
            UnityEngine.Quaternion::get_eulerAngles
                      (UVar20,&UStack_138.m_UnityRuntimeReferenceData.cachedPtr);
            UVar23 = UStack_120;
            if (pUVar16 == (UnityEngine_GUILayer *)0x0) goto LAB_0007c262;
            pUVar16[1].klass = pvStack_128;
          }
        }
        pUVar14 = UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d080,(void *)0x0);
        pUVar10 = (UnityEngine_Object *)0x0;
        if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)
           ) {
          pUVar10 = pUVar14;
        }
        if (*(void **)(iVar5 + 0xc) != (void *)0x0) {
          UnityEngine.Transform::get_position(&UStack_138,*(void **)(iVar5 + 0xc));
          UVar19 = UnityEngine.Vector3::get_up(auStack_144,(void *)0x0);
          b_00.y = (float)extraout_s4_01;
          b_00.x = (float)extraout_s3_00;
          b_00.z = extraout_s5_01;
          UnityEngine.Vector3::op_Addition(apvStack_150,UVar19,b_00,(void *)0x0);
          UVar20 = UnityEngine.Quaternion::get_identity(auStack_160,(void *)0x0);
          rotation_00.x = UVar20.w;
          rotation_00.y = (float)extraout_s4_02;
          rotation_00.w = (float)extraout_s6_00;
          rotation_00.z = (float)extraout_s5_02;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,pUVar10,UVar20._0_12_,rotation_00,apvStack_150[0]);
          return;
        }
      }
    }
  }
LAB_0007c262:
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 0xdc);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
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
      fVar18 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar24 = UVar23._0_8_;
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) {
        uVar24 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar18 = *(float *)(iVar5 + 8);
      }
      auVar22._4_12_ = extraout_var_00;
      auVar22._0_4_ = fVar18;
      FloatVectorSub(uVar24,auVar22._0_8_,2,0x20);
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
    auVar21._0_4_ = *(undefined4 *)(iVar5 + 8);
    auVar21._4_12_ = extraout_var;
    uVar24 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar21._0_8_,2,0x20);
    if (*(float *)(iVar5 + 0xc) < (float)uVar24) {
      return;
    }
  }
  return;
}
