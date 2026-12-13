// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__DropAtSpawnPosition (Player_o* __this, const MethodInfo* method);
// RVA 0x77980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::DropAtSpawnPosition(Player *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Camera *pUVar7;
  UnityEngine_Object *pUVar8;
  int iVar9;
  System_String *pSVar10;
  Player *pPVar11;
  UnityEngine_Animation *__this_00;
  UnityEngine_Renderer *__this_01;
  GameApp *__this_02;
  GameWorld *__this_03;
  void *pvVar12;
  UnityEngine_GameObject *pUVar13;
  UnityEngine_Object *pUVar14;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  uint uVar15;
  undefined *puVar16;
  UnityEngine_GUILayer *pUVar17;
  void **ppvVar18;
  UnityEngine_Object *unaff_r10;
  float fVar19;
  UnityEngine_Vector3 UVar20;
  UnityEngine_Quaternion UVar21;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 extraout_var [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar23 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  UnityEngine_Transform UVar24;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  undefined8 uVar25;
  undefined1 auStack_21c [16];
  void *apvStack_20c [3];
  undefined1 auStack_200 [12];
  UnityEngine_Transform UStack_1f4;
  void *pvStack_1e4;
  UnityEngine_Transform UStack_1dc;
  UnityEngine_Transform UStack_1cc;
  undefined1 auStack_1bc [20];
  UnityEngine_ReferenceData UStack_1a8;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  void **ppvStack_198;
  int iStack_194;
  Player *pPStack_190;
  undefined *puStack_18c;
  UnityEngine_GUILayer *pUStack_188;
  UnityEngine_Transform *pUStack_184;
  int *piStack_180;
  undefined4 uStack_17c;
  void *pvStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  void *apvStack_150 [2];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  UnityEngine_Transform UStack_138;
  void *pvStack_128;
  UnityEngine_Transform UStack_120;
  UnityEngine_Transform UStack_110;
  UnityEngine_Transform UStack_100;
  void *pvStack_f0;
  int iStack_ec;
  void *pvStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  void **ppvStack_dc;
  UnityEngine_Transform *pUStack_d8;
  Player *pPStack_d4;
  undefined *puStack_d0;
  UnityEngine_GUILayer *pUStack_cc;
  UnityEngine_Transform *pUStack_c8;
  int aiStack_c4 [2];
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
  
  pUVar17 = (UnityEngine_GUILayer *)0x141c568;
  if (cRam0141c568 == '\0') {
    uVar3 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
    uVar3 = func_0x00e8f1d0(0x170);
    *(undefined4 *)PTR_DAT_0127d080 = uVar3;
    cRam0141c568 = '\x01';
  }
  puVar16 = PTR_DAT_0127ccac;
  pvStack_34 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_30 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_2c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar18 = &UStack_44.m_UnityRuntimeReferenceData.cachedPtr;
  UStack_44.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  iVar4 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar16;
  }
  pUVar5 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,*(System_String **)(*(int *)(iVar4 + 0x50) + 0x14),(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    pUVar17 = (UnityEngine_GUILayer *)__this->playerTransform;
    puVar16 = (undefined *)(uint)__this->seatID;
    if ((pUVar5->m_UnityRuntimeReferenceData).cachedPtr <= puVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r10 = (UnityEngine_Object *)(pUVar5 + 1);
    if (((&((UnityEngine_Transform *)unaff_r10)->klass)[(int)puVar16] !=
         (UnityEngine_GameObject *)0x0) &&
       (pUVar6 = UnityEngine.GameObject::get_transform
                           ((&((UnityEngine_Transform *)unaff_r10)->klass)[(int)puVar16],(void *)0x0
                           ), pUVar6 != (UnityEngine_Transform *)0x0)) {
      puVar16 = (undefined *)0x0;
      UVar20 = UnityEngine.Transform::get_position(&UStack_44,pUVar6);
      if (pUVar17 != (UnityEngine_GUILayer *)0x0) {
        pvStack_bc = (void *)0x0;
        UnityEngine.Transform::set_position((UnityEngine_Transform *)pUVar17,UVar20,UStack_44.klass)
        ;
        puVar16 = (undefined *)(uint)__this->seatID;
        pUVar17 = (UnityEngine_GUILayer *)__this->playerTransform;
        if ((pUVar5->m_UnityRuntimeReferenceData).cachedPtr <= puVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((&((UnityEngine_Transform *)unaff_r10)->klass)[(int)puVar16] !=
             (UnityEngine_GameObject *)0x0) &&
           (pUVar6 = UnityEngine.GameObject::get_transform
                               ((&((UnityEngine_Transform *)unaff_r10)->klass)[(int)puVar16],
                                (void *)0x0), pUVar6 != (UnityEngine_Transform *)0x0)) {
          puVar16 = (undefined *)0x0;
          UVar21 = UnityEngine.Transform::get_rotation(&UStack_54,pUVar6);
          if (pUVar17 != (UnityEngine_GUILayer *)0x0) {
            pvStack_bc = UStack_54.m_UnityRuntimeReferenceData.cachedPtr;
            uStack_b8 = 0;
            UnityEngine.Transform::set_rotation
                      ((UnityEngine_Transform *)pUVar17,UVar21,UStack_54.klass);
            func_0x00e97d5c(&uStack_28,4,__this);
            iVar4 = (*(code *)*uStack_24)(uStack_28);
            if (iVar4 == 1) {
              pUVar7 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
              if (pUVar7 != (UnityEngine_Camera *)0x0) {
                pUVar17 = UnityEngine.Component::GetComponent<GUILayer>
                                    ((UnityEngine_Component *)pUVar7,*(void **)PTR_DAT_0127ca88);
                bVar2 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)0x0,
                                   (UnityEngine_Object *)pUVar17,(void *)0x0);
                if (!bVar2) goto LAB_0007bb66;
                puVar16 = (undefined *)(uint)__this->seatID;
                if ((pUVar5->m_UnityRuntimeReferenceData).cachedPtr <= puVar16) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (((&((UnityEngine_Transform *)unaff_r10)->klass)[(int)puVar16] !=
                     (UnityEngine_GameObject *)0x0) &&
                   (pUVar6 = UnityEngine.GameObject::get_transform
                                       ((&((UnityEngine_Transform *)unaff_r10)->klass)[(int)puVar16]
                                        ,(void *)0x0), pUVar6 != (UnityEngine_Transform *)0x0)) {
                  pUVar5 = &UStack_64;
                  UVar21 = UnityEngine.Transform::get_rotation(pUVar5,pUVar6);
                  UStack_44.m_UnityRuntimeReferenceData.cachedPtr = UStack_64.klass;
                  pvStack_34 = UStack_64.monitor;
                  iStack_30 = UStack_64.m_UnityRuntimeReferenceData.instanceID;
                  pvStack_2c = UStack_64.m_UnityRuntimeReferenceData.cachedPtr;
                  UnityEngine.Quaternion::get_eulerAngles
                            (UVar21,&UStack_7c.m_UnityRuntimeReferenceData.cachedPtr);
                  if (pUVar17 != (UnityEngine_GUILayer *)0x0) {
                    pUVar17[1].klass = pvStack_6c;
                    goto LAB_0007bb66;
                  }
                }
              }
            }
            else {
LAB_0007bb66:
              pUVar8 = UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127d080,(void *)0x0);
              unaff_r10 = (UnityEngine_Object *)0x0;
              if ((pUVar8 != (UnityEngine_Object *)0x0) &&
                 (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r10 = pUVar8;
              }
              if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position(&UStack_7c,__this->playerTransform);
                UVar20 = UnityEngine.Vector3::get_up(&uStack_88,(void *)0x0);
                pvStack_bc = (void *)UStack_7c.m_UnityRuntimeReferenceData.instanceID;
                uStack_b8 = uStack_88;
                uStack_b4 = uStack_84;
                uStack_b0 = uStack_80;
                uStack_ac = 0;
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::op_Addition(apvStack_94,UVar20,b,(void *)0x0);
                UVar21 = UnityEngine.Quaternion::get_identity(&uStack_a4,(void *)0x0);
                pvStack_bc = (void *)uStack_8c;
                uStack_b8 = uStack_a4;
                uStack_b4 = uStack_a0;
                uStack_b0 = uStack_9c;
                uStack_ac = uStack_98;
                uStack_a8 = 0;
                rotation.x = UVar21.w;
                rotation.y = (float)extraout_s4_00;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_00;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,unaff_r10,UVar21._0_12_,rotation,apvStack_94[0]);
                return;
              }
            }
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  aiStack_c4[1] = 0x7bc0b;
  ppvStack_dc = ppvVar18;
  pUStack_d8 = (UnityEngine_Transform *)unaff_r10;
  pPStack_d4 = __this;
  puStack_d0 = puVar16;
  pUStack_cc = pUVar17;
  pUStack_c8 = pUVar5;
  aiStack_c4[0] = (int)register0x00000054 + -8;
  if (cRam0141c56c == '\0') {
    uVar3 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
    uVar3 = func_0x00e8f1d0(0x170);
    cRam0141c56c = '\x01';
    *(undefined4 *)PTR_DAT_0127d080 = uVar3;
  }
  puVar1 = PTR_DAT_0127cc0c;
  pvStack_f0 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_ec = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_e8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar18 = &UStack_100.m_UnityRuntimeReferenceData.cachedPtr;
  UStack_100.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  iVar9 = *(int *)PTR_DAT_0127cc0c;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar1;
  }
  pUVar17 = (UnityEngine_GUILayer *)**(undefined4 **)(iVar9 + 0x50);
  pSVar10 = System.Byte::ToString((char)iVar4 + 0x18,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar10 = System.String::Concat((void *)0x0,(System_String *)pUVar17,pSVar10,(void *)0x0);
  pUVar5 = (UnityEngine_Transform *)UnityEngine.GameObject::Find((void *)0x0,pSVar10,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    pUVar17 = *(UnityEngine_GUILayer **)(iVar4 + 0xc);
    pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar5,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      puVar16 = (undefined *)0x0;
      UVar20 = UnityEngine.Transform::get_position(&UStack_100,pUVar6);
      if (pUVar17 != (UnityEngine_GUILayer *)0x0) {
        pvStack_178 = (void *)0x0;
        UnityEngine.Transform::set_position
                  ((UnityEngine_Transform *)pUVar17,UVar20,UStack_100.klass);
        pUVar17 = *(UnityEngine_GUILayer **)(iVar4 + 0xc);
        pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar5,(void *)0x0)
        ;
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          __this = (Player *)0x0;
          UVar21 = UnityEngine.Transform::get_rotation(&UStack_110,pUVar6);
          if (pUVar17 != (UnityEngine_GUILayer *)0x0) {
            pvStack_178 = UStack_110.m_UnityRuntimeReferenceData.cachedPtr;
            uStack_174 = 0;
            UnityEngine.Transform::set_rotation
                      ((UnityEngine_Transform *)pUVar17,UVar21,UStack_110.klass);
            func_0x00e97d5c(&uStack_e4,4,iVar4);
            iVar9 = (*(code *)*puStack_e0)(uStack_e4);
            if (iVar9 == 1) {
              pUVar7 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
              if (pUVar7 != (UnityEngine_Camera *)0x0) {
                pUVar17 = UnityEngine.Component::GetComponent<GUILayer>
                                    ((UnityEngine_Component *)pUVar7,*(void **)PTR_DAT_0127ca88);
                bVar2 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)0x0,
                                   (UnityEngine_Object *)pUVar17,(void *)0x0);
                if (!bVar2) goto LAB_0007bdf4;
                pUVar6 = UnityEngine.GameObject::get_transform
                                   ((UnityEngine_GameObject *)pUVar5,(void *)0x0);
                if (pUVar6 != (UnityEngine_Transform *)0x0) {
                  pUVar5 = &UStack_120;
                  UVar21 = UnityEngine.Transform::get_rotation(pUVar5,pUVar6);
                  UStack_100.m_UnityRuntimeReferenceData.cachedPtr = UStack_120.klass;
                  pvStack_f0 = UStack_120.monitor;
                  iStack_ec = UStack_120.m_UnityRuntimeReferenceData.instanceID;
                  pvStack_e8 = UStack_120.m_UnityRuntimeReferenceData.cachedPtr;
                  UnityEngine.Quaternion::get_eulerAngles
                            (UVar21,&UStack_138.m_UnityRuntimeReferenceData.cachedPtr);
                  if (pUVar17 != (UnityEngine_GUILayer *)0x0) {
                    pUVar17[1].klass = pvStack_128;
                    goto LAB_0007bdf4;
                  }
                }
              }
            }
            else {
LAB_0007bdf4:
              pPVar11 = (Player *)
                        UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127d080,(void *)0x0);
              __this = (Player *)0x0;
              if ((pPVar11 != (Player *)0x0) && (pPVar11->klass == *(void **)PTR_DAT_0127c750)) {
                __this = pPVar11;
              }
              if (*(void **)(iVar4 + 0xc) != (void *)0x0) {
                UnityEngine.Transform::get_position(&UStack_138,*(void **)(iVar4 + 0xc));
                UVar20 = UnityEngine.Vector3::get_up(&uStack_144,(void *)0x0);
                pvStack_178 = (void *)UStack_138.m_UnityRuntimeReferenceData.instanceID;
                uStack_174 = uStack_144;
                uStack_170 = uStack_140;
                uStack_16c = uStack_13c;
                uStack_168 = 0;
                b_00.y = (float)extraout_s4_01;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_01;
                UnityEngine.Vector3::op_Addition(apvStack_150,UVar20,b_00,(void *)0x0);
                UVar21 = UnityEngine.Quaternion::get_identity(&uStack_160,(void *)0x0);
                pvStack_178 = (void *)uStack_148;
                uStack_174 = uStack_160;
                uStack_170 = uStack_15c;
                uStack_16c = uStack_158;
                uStack_168 = uStack_154;
                uStack_164 = 0;
                rotation_00.x = UVar21.w;
                rotation_00.y = (float)extraout_s4_02;
                rotation_00.w = (float)extraout_s6_00;
                rotation_00.z = (float)extraout_s5_02;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)__this,UVar21._0_12_,rotation_00,
                           apvStack_150[0]);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar25 = func_0x00e899f0();
  uVar15 = (uint)((ulonglong)uVar25 >> 0x20);
  iVar9 = (int)uVar25;
  uStack_17c = 0x7be99;
  ppvStack_198 = ppvVar18;
  iStack_194 = iVar4;
  pPStack_190 = __this;
  puStack_18c = puVar16;
  pUStack_188 = pUVar17;
  pUStack_184 = pUVar5;
  piStack_180 = aiStack_c4;
  if (cRam0141c570 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar3;
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
    uVar3 = func_0x00e8f1d0(0x142);
    *(undefined4 *)PTR_DAT_0127cfc8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x170);
    *(undefined4 *)PTR_DAT_0127d080 = uVar3;
    cRam0141c570 = '\x01';
  }
  UVar24.klass = (void *)0x0;
  UVar24.monitor = (void *)0x0;
  UVar24.m_UnityRuntimeReferenceData.instanceID = 0;
  UVar24.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  auStack_1bc._12_8_ = 0;
  UStack_1a8.instanceID = 0;
  UStack_1a8.cachedPtr = (void *)0x0;
  if ((*(UnityEngine_GameObject **)(iVar9 + 8) == (UnityEngine_GameObject *)0x0) ||
     (__this_00 = UnityEngine.GameObject::get_animation
                            (*(UnityEngine_GameObject **)(iVar9 + 8),(void *)0x0),
     __this_00 == (UnityEngine_Animation *)0x0)) goto LAB_0007c262;
  UnityEngine.Animation::Stop(__this_00,(void *)0x0);
  func_0x00e97d5c(&uStack_1a0,4,iVar9);
  iVar4 = (*(code *)*puStack_19c)(uStack_1a0);
  if (iVar4 == 1) {
    pUVar7 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((((pUVar7 == (UnityEngine_Camera *)0x0) ||
         (pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar7,(void *)0x0)
         , pUVar5 == (UnityEngine_Transform *)0x0)) ||
        (pUVar5 = UnityEngine.Transform::Find
                            (pUVar5,*(System_String **)PTR_DAT_0127cfc8,(void *)0x0),
        pUVar5 == (UnityEngine_Transform *)0x0)) ||
       (__this_01 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar5,(void *)0x0)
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
  puVar16 = PTR_DAT_0127ccac;
  iVar4 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar16;
  }
  pvVar12 = UnityEngine.GameObject::FindGameObjectsWithTag
                      ((void *)0x0,*(System_String **)(*(int *)(iVar4 + 0x50) + 0x14),(void *)0x0);
  if (pvVar12 != (void *)0x0) {
    pUVar5 = *(UnityEngine_Transform **)(iVar9 + 0xc);
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar13 = *(UnityEngine_GameObject **)((int)pvVar12 + uVar15 * 4 + 0x10);
    if (((pUVar13 != (UnityEngine_GameObject *)0x0) &&
        (pUVar6 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0),
        pUVar6 != (UnityEngine_Transform *)0x0)) &&
       (UVar20 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1bc,pUVar6),
       pUVar5 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_position(pUVar5,UVar20,(void *)auStack_1bc._0_4_);
      pUVar5 = *(UnityEngine_Transform **)(iVar9 + 0xc);
      if (*(uint *)((int)pvVar12 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UnityEngine_GameObject **)((int)pvVar12 + uVar15 * 4 + 0x10);
      if (((pUVar13 != (UnityEngine_GameObject *)0x0) &&
          (pUVar6 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0),
          pUVar6 != (UnityEngine_Transform *)0x0)) &&
         (UVar21 = UnityEngine.Transform::get_rotation(&UStack_1cc,pUVar6),
         pUVar5 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_rotation(pUVar5,UVar21,UStack_1cc.klass);
        puVar16 = PTR_DAT_0127cc68;
        iVar4 = *(int *)PTR_DAT_0127cc68;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar16;
        }
        uVar3 = **(undefined4 **)(iVar4 + 0x50);
        func_0x00e97d5c(&uStack_1a0,5,iVar9);
        (*(code *)*puStack_19c)(uStack_1a0,uVar3);
        *(undefined4 *)(iVar9 + 0x124) = *(undefined4 *)(iVar9 + 0x128);
        *(undefined1 *)(iVar9 + 0x140) = 0;
        func_0x00e97d5c(&uStack_1a0,4,iVar9);
        iVar4 = (*(code *)*puStack_19c)(uStack_1a0);
        if (iVar4 == 1) {
          pUVar7 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
          if (pUVar7 == (UnityEngine_Camera *)0x0) goto LAB_0007c262;
          pUVar17 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)pUVar7,*(void **)PTR_DAT_0127ca88);
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pUVar17,
                             (void *)0x0);
          if (bVar2) {
            if (*(uint *)((int)pvVar12 + 0xc) <= uVar15) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar13 = *(UnityEngine_GameObject **)((int)pvVar12 + uVar15 * 4 + 0x10);
            if ((pUVar13 == (UnityEngine_GameObject *)0x0) ||
               (pUVar5 = UnityEngine.GameObject::get_transform(pUVar13,(void *)0x0),
               pUVar5 == (UnityEngine_Transform *)0x0)) goto LAB_0007c262;
            UVar21 = UnityEngine.Transform::get_rotation(&UStack_1dc,pUVar5);
            auStack_1bc._12_8_ = UStack_1dc._0_8_;
            UStack_1a8 = UStack_1dc.m_UnityRuntimeReferenceData;
            UnityEngine.Quaternion::get_eulerAngles
                      (UVar21,&UStack_1f4.m_UnityRuntimeReferenceData.cachedPtr);
            UVar24 = UStack_1dc;
            if (pUVar17 == (UnityEngine_GUILayer *)0x0) goto LAB_0007c262;
            pUVar17[1].klass = pvStack_1e4;
          }
        }
        pUVar14 = UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d080,(void *)0x0);
        pUVar8 = (UnityEngine_Object *)0x0;
        if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)
           ) {
          pUVar8 = pUVar14;
        }
        if (*(void **)(iVar9 + 0xc) != (void *)0x0) {
          UnityEngine.Transform::get_position(&UStack_1f4,*(void **)(iVar9 + 0xc));
          UVar20 = UnityEngine.Vector3::get_up(auStack_200,(void *)0x0);
          b_01.y = (float)extraout_s4_03;
          b_01.x = (float)extraout_s3_01;
          b_01.z = extraout_s5_03;
          UnityEngine.Vector3::op_Addition(apvStack_20c,UVar20,b_01,(void *)0x0);
          UVar21 = UnityEngine.Quaternion::get_identity(auStack_21c,(void *)0x0);
          rotation_01.x = UVar21.w;
          rotation_01.y = (float)extraout_s4_04;
          rotation_01.w = (float)extraout_s6_01;
          rotation_01.z = (float)extraout_s5_04;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,pUVar8,UVar21._0_12_,rotation_01,apvStack_20c[0]);
          return;
        }
      }
    }
  }
LAB_0007c262:
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 0xdc);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
  }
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
      fVar19 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar25 = UVar24._0_8_;
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        uVar25 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar19 = *(float *)(iVar4 + 8);
      }
      auVar23._4_12_ = extraout_var_00;
      auVar23._0_4_ = fVar19;
      FloatVectorSub(uVar25,auVar23._0_8_,2,0x20);
      if (iVar4 != 0) {
        return;
      }
      iVar4 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar3 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar3;
        uVar3 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
        cRam0141dc80 = '\x01';
      }
      puVar1 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar4 + 0x10) = 1;
      *(undefined1 *)(iVar4 + 0x11) = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined1 *)(iVar4 + 0x19) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      puVar16 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar1;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar16;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar4);
      return;
    }
    auVar22._0_4_ = *(undefined4 *)(iVar4 + 8);
    auVar22._4_12_ = extraout_var;
    uVar25 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar22._0_8_,2,0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar25) {
      return;
    }
  }
  return;
}
