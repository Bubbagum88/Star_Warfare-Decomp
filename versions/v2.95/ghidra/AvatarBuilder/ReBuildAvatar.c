// AvatarBuilder - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_GameObject_o* AvatarBuilder__ReBuildAvatar (AvatarBuilder_o* __this, UserState_o* userState, Player_o* p, const MethodInfo* method);
// RVA 0x5d770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
AvatarBuilder::ReBuildAvatar(AvatarBuilder *__this,UserState *userState,Player *p,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  System_Array *array;
  Player *pPVar6;
  void *pvVar7;
  System_String *pSVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_Object *pUVar11;
  UnityEngine_Object *pUVar12;
  Player *pPVar13;
  void *pvVar14;
  UnityEngine_Transform *pUVar15;
  Player *pPVar16;
  UnityEngine_GUILayer *pUVar17;
  Player *pPVar18;
  Player *smr;
  AvatarBuilder *__this_00;
  AvatarBuilder *__this_01;
  AvatarBuilder *__this_02;
  UnityEngine_Animation *__this_03;
  UnityEngine_Object *original;
  Player *pPVar19;
  UnityEngine_Transform *pUVar20;
  Player *pPVar21;
  AvatarBuilder *__this_04;
  AvatarBuilder *__this_05;
  AvatarBuilder *__this_06;
  UnityEngine_Transform *method_00;
  AvatarBuilder *__this_07;
  UnityEngine_GameObject *pUVar22;
  Prime31_ThreadingCallbackHelper *__this_08;
  UserState *userState_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  Player *p_00;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  undefined4 *puVar23;
  void *method_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  Player *pPVar24;
  UnityEngine_GameObject *__this_09;
  Player *pPVar25;
  Player *__this_10;
  Player *unaff_r6;
  Player *pPVar26;
  UnityEngine_GameObject *__this_11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar27;
  undefined1 extraout_var [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
  float d;
  undefined4 extraout_s3;
  undefined1 auVar30 [16];
  undefined1 extraout_var_01 [12];
  float d_00;
  undefined4 extraout_s3_00;
  float d_01;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Quaternion UVar31;
  undefined1 extraout_var_03 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar33 [16];
  float d_02;
  float d_03;
  undefined4 extraout_s3_03;
  float d_04;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_05 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_06 [12];
  float d_05;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y_00;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  float extraout_s5_01;
  float extraout_s5_02;
  float z_00;
  undefined8 uVar35;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *apvStackY_2f0 [3];
  undefined1 auStackY_2e4 [12];
  UnityEngine_Transform UStackY_2d8;
  undefined4 uStackY_2c8;
  undefined4 uStackY_2c4;
  Player *pPStackY_2c0;
  UnityEngine_Transform *pUStackY_2bc;
  Player *pPStackY_2b8;
  Player *pPStackY_2b4;
  undefined1 **ppuStackY_2b0;
  undefined4 uStackY_2ac;
  void *apvStack_26c [4];
  void *apvStack_25c [3];
  void *apvStack_250 [4];
  void *apvStack_240 [3];
  void *apvStack_234 [3];
  undefined1 auStack_228 [4];
  Player *pPStack_224;
  UnityEngine_Transform *pUStack_220;
  undefined1 auStack_21c [12];
  undefined1 auStack_210 [12];
  undefined1 auStack_204 [12];
  undefined1 auStack_1f8 [12];
  undefined1 auStack_1ec [24];
  undefined4 auStack_1d4 [3];
  undefined1 auStack_1c8 [12];
  undefined1 auStack_1bc [12];
  undefined4 auStack_1b0 [3];
  undefined1 auStack_1a4 [12];
  int iStack_198;
  undefined1 *puStack_194;
  int iStack_190;
  int iStack_18c;
  undefined1 *puStack_188;
  UnityEngine_Transform UStack_184;
  Player *pPStack_174;
  Player *pPStack_170;
  UserState *pUStack_16c;
  Player *pPStack_168;
  undefined1 *puStack_164;
  undefined4 uStack_160;
  void *apvStack_11c [4];
  void *apvStack_10c [3];
  void *apvStack_100 [4];
  void *apvStack_f0 [3];
  void *pvStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  void *apvStack_d8 [3];
  undefined1 auStack_cc [4];
  Player *pPStack_c8;
  Player *pPStack_c4;
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  undefined1 auStack_90 [24];
  undefined4 auStack_78 [3];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined4 auStack_54 [3];
  undefined1 auStack_48 [12];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c3d4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r6 = (Player *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e864(0x8000010a);
    *(undefined4 *)PTR_DAT_0127cb28 = uVar4;
    uVar4 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar4;
    uVar4 = func_0x00e8e864(0x8000010b);
    *(undefined4 *)PTR_DAT_0127ca84 = uVar4;
    iVar5 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ccc4 = *(int *)(iVar5 + 0x30) + 0x14;
    uVar4 = func_0x00e8f1d0(0x113);
    *(undefined4 *)PTR_DAT_0127cf0c = uVar4;
    uVar4 = func_0x00e8f1d0(0x114);
    *(undefined4 *)PTR_DAT_0127cf10 = uVar4;
    uVar4 = func_0x00e8f1d0(0x115);
    *(undefined4 *)PTR_DAT_0127cf14 = uVar4;
    uVar4 = func_0x00e8f1d0(0x116);
    *(undefined4 *)PTR_DAT_0127cf18 = uVar4;
    uVar4 = func_0x00e8f1d0(0x117);
    *(undefined4 *)PTR_DAT_0127cf1c = uVar4;
    uVar4 = func_0x00e8f1d0(0x118);
    *(undefined4 *)PTR_DAT_0127cf20 = uVar4;
    uVar4 = func_0x00e8f1d0(0x119);
    *(undefined4 *)PTR_DAT_0127cf24 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11a);
    *(undefined4 *)PTR_DAT_0127cf28 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11b);
    *(undefined4 *)PTR_DAT_0127cf2c = uVar4;
    uVar4 = func_0x00e8f1d0(0x11c);
    *(undefined4 *)PTR_DAT_0127cf30 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11d);
    *(undefined4 *)PTR_DAT_0127cf34 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11e);
    *(undefined4 *)PTR_DAT_0127cf38 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11f);
    *(undefined4 *)PTR_DAT_0127cf3c = uVar4;
    uVar4 = func_0x00e8f1d0(0xbe);
    cRam0141c3d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar4;
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar4);
  array = (System_Array *)func_0x00e860a0(uVar4,5);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ccc4,(void *)0x0);
  if (userState != (UserState *)0x0) {
    array = UserState::GetAvatar(userState,(void *)0x0);
  }
  __this->lastUserState = userState;
  pPVar6 = (Player *)
           UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127cf0c,(void *)0x0);
  pPVar18 = p;
  pPStack_174 = (Player *)__this;
  if (array != (System_Array *)0x0) {
    if (array[1].monitor == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127c318;
    iStack_2c = (int)array[2].klass + 1;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
    puVar2 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Format
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf10,pvVar7,(void *)0x0);
    pUVar9 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
    if (array[1].monitor < (void *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_30 = (int)array[2].monitor + 1;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_30);
    pSVar8 = System.String::Format
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf14,pvVar7,(void *)0x0);
    pUVar10 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
    if (array[1].monitor < (void *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_34 = (int)array[3].klass + 1;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_34);
    pSVar8 = System.String::Format
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf18,pvVar7,(void *)0x0);
    pUVar11 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
    if (array[1].monitor < (void *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_38 = (int)array[3].monitor + 1;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_38);
    pSVar8 = System.String::Format
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf1c,pvVar7,(void *)0x0);
    pUVar12 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
    if (array[1].monitor < (void *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_3c = (int)array[4].klass + 1;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_3c);
    pSVar8 = System.String::Format
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf20,pvVar7,(void *)0x0);
    pPVar13 = (Player *)UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
    pPVar6 = (Player *)
             UnityEngine.Object::Instantiate((void *)0x0,(UnityEngine_Object *)pPVar6,(void *)0x0);
    pPVar26 = (Player *)0x0;
    if ((pPVar6 != (Player *)0x0) && (pPVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pPVar26 = pPVar6;
    }
    pPVar6 = (Player *)UnityEngine.Object::Instantiate((void *)0x0,pUVar10,(void *)0x0);
    pPVar24 = (Player *)0x0;
    if ((pPVar6 != (Player *)0x0) && (pPVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pPVar24 = pPVar6;
    }
    pPVar6 = (Player *)UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
    pPVar25 = (Player *)0x0;
    if ((pPVar6 != (Player *)0x0) && (pPVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pPVar25 = pPVar6;
    }
    pPVar6 = (Player *)UnityEngine.Object::Instantiate((void *)0x0,pUVar11,(void *)0x0);
    pPVar19 = (Player *)0x0;
    if ((pPVar6 != (Player *)0x0) && (pPVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pPVar19 = pPVar6;
    }
    pPVar6 = (Player *)UnityEngine.Object::Instantiate((void *)0x0,pUVar12,(void *)0x0);
    pPVar21 = (Player *)0x0;
    if ((pPVar6 != (Player *)0x0) && (pPVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pPVar21 = pPVar6;
    }
    pPVar6 = (Player *)
             UnityEngine.Object::Instantiate((void *)0x0,(UnityEngine_Object *)pPVar13,(void *)0x0);
    __this_10 = (Player *)0x0;
    if ((pPVar6 != (Player *)0x0) && (pPVar6->klass == *(void **)PTR_DAT_0127c750)) {
      __this_10 = pPVar6;
    }
    if (array[1].monitor < (void *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    userState = (UserState *)0x0;
    pPVar6 = pPVar21;
    unaff_r6 = pPVar26;
    pPVar18 = (Player *)__this;
    pPStack_174 = pPVar13;
    if (__this_10 != (Player *)0x0) {
      pvVar7 = array[2].monitor;
      userState = (UserState *)
                  UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_10,(void *)0x0);
      pPStack_174 = __this_10;
      if (pvVar7 == (void *)0x5) {
        UnityEngine.Vector3::get_one(auStack_48,(void *)0x0);
        if (array[1].monitor < (void *)0x5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        auVar28._0_4_ =
             WeaponResourceConfig::GetBagSize((void *)0x0,(int)array[4].klass,(void *)0x0);
        auVar28._4_12_ = extraout_var;
        UVar27 = UnityEngine.Vector3::op_Multiply
                           (auStack_54,auVar28._0_12_,extraout_var._8_4_,(void *)0x0);
        pPVar6 = (Player *)0x0;
        pPVar18 = (Player *)__this;
        if (userState != (UserState *)0x0) {
          puVar23 = auStack_54;
LAB_00061d60:
          pvVar7 = (void *)0x0;
          UnityEngine.Transform::set_localScale
                    ((UnityEngine_Transform *)userState,UVar27,(void *)*puVar23);
          if (array[1].monitor < (void *)0x5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar14 = array[4].klass;
          if (pvVar14 == (void *)0xf) {
LAB_00061d9e:
            UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      ((UnityEngine_GameObject *)__this_10,*(void **)PTR_DAT_0127cb28);
          }
          else {
            if (array[1].monitor < (void *)0x5) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar14 = array[4].klass;
            }
            if (pvVar14 == (void *)0x17) goto LAB_00061d9e;
          }
          userState = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
          System.Collections.Generic.List<Cookie>::_ctor(userState,*(void **)PTR_DAT_0127c76c);
          pPVar6 = __this_10;
          pPVar18 = (Player *)__this;
          if (pPVar26 != (Player *)0x0) {
            pPVar13 = (Player *)
                      UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)pPVar26,(void *)0x0);
            pPVar18 = (Player *)__this;
            pPStack_174 = pPVar13;
            if (pPVar13 != (Player *)0x0) {
              pUVar15 = UnityEngine.Transform::GetChild
                                  ((UnityEngine_Transform *)pPVar13,0,(void *)0x0);
              TraverseBones(__this,pUVar15,userState,method_01);
              pPVar18 = (Player *)__this;
              if (userState != (UserState *)0x0) {
                pPVar6 = (Player *)0xffffffff;
                do {
                  func_0x00e97d5c((Player *)&pvStack_28,0x14,userState);
                  iVar5 = (*(code *)*uStack_24)(pvStack_28);
                  pPVar6 = (Player *)((int)&pPVar6->klass + 1);
                } while ((int)pPVar6 < iVar5);
                unaff_r6 = (Player *)&pvStack_28;
                pPVar18 = pPVar24;
                if ((pPVar24 != (Player *)0x0) &&
                   (pUVar15 = UnityEngine.GameObject::get_transform
                                        ((UnityEngine_GameObject *)pPVar24,(void *)0x0),
                   pUVar15 != (UnityEngine_Transform *)0x0)) {
                  pUVar15 = UnityEngine.Transform::FindChild
                                      (pUVar15,*(System_String **)PTR_DAT_0127cf24,(void *)0x0);
                  puVar1 = PTR_DAT_0127ca84;
                  pPVar6 = pPVar25;
                  unaff_r6 = pPVar19;
                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                    pPVar16 = (Player *)
                              UnityEngine.Component::GetComponent<GUILayer>
                                        ((UnityEngine_Component *)pUVar15,*(void **)PTR_DAT_0127ca84
                                        );
                    pPVar18 = pPVar16;
                    pPStack_174 = (Player *)puVar1;
                    if ((pPVar25 != (Player *)0x0) &&
                       (pUVar15 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)pPVar25,(void *)0x0),
                       pUVar15 != (UnityEngine_Transform *)0x0)) {
                      pUVar15 = UnityEngine.Transform::FindChild
                                          (pUVar15,*(System_String **)PTR_DAT_0127cf28,(void *)0x0);
                      pPVar6 = pPVar21;
                      if (pUVar15 != (UnityEngine_Transform *)0x0) {
                        pUVar17 = UnityEngine.Component::GetComponent<GUILayer>
                                            ((UnityEngine_Component *)pUVar15,*(void **)puVar1);
                        if (((((pPVar19 != (Player *)0x0) &&
                              (pUVar15 = UnityEngine.GameObject::get_transform
                                                   ((UnityEngine_GameObject *)pPVar19,(void *)0x0),
                              pUVar15 != (UnityEngine_Transform *)0x0)) &&
                             (pUVar15 = UnityEngine.Transform::FindChild
                                                  (pUVar15,*(System_String **)PTR_DAT_0127cf2c,
                                                   (void *)0x0), unaff_r6 = pPVar16,
                             pUVar15 != (UnityEngine_Transform *)0x0)) &&
                            ((pPVar18 = (Player *)
                                        UnityEngine.Component::GetComponent<GUILayer>
                                                  ((UnityEngine_Component *)pUVar15,*(void **)puVar1
                                                  ), pPVar21 != (Player *)0x0 &&
                             (pUVar15 = UnityEngine.GameObject::get_transform
                                                  ((UnityEngine_GameObject *)pPVar21,(void *)0x0),
                             pUVar15 != (UnityEngine_Transform *)0x0)))) &&
                           (pUVar15 = UnityEngine.Transform::FindChild
                                                (pUVar15,*(System_String **)PTR_DAT_0127cf30,
                                                 (void *)0x0),
                           pUVar15 != (UnityEngine_Transform *)0x0)) {
                          smr = (Player *)
                                UnityEngine.Component::GetComponent<GUILayer>
                                          ((UnityEngine_Component *)pUVar15,*(void **)puVar1);
                          BindBones((AvatarBuilder *)smr,(UnityEngine_SkinnedMeshRenderer *)pPVar16,
                                    userState,(UnityEngine_GameObject *)pPVar26,pvVar7);
                          BindBones(__this_00,(UnityEngine_SkinnedMeshRenderer *)pUVar17,userState,
                                    (UnityEngine_GameObject *)pPVar26,pvVar7);
                          BindBones(__this_01,(UnityEngine_SkinnedMeshRenderer *)pPVar18,userState,
                                    (UnityEngine_GameObject *)pPVar26,pvVar7);
                          BindBones(__this_02,(UnityEngine_SkinnedMeshRenderer *)smr,userState,
                                    (UnityEngine_GameObject *)pPVar26,pvVar7);
                          userState = (UserState *)
                                      UnityEngine.GameObject::get_transform
                                                ((UnityEngine_GameObject *)__this_10,(void *)0x0);
                          unaff_r6 = (Player *)
                                     UnityEngine.GameObject::get_transform
                                               ((UnityEngine_GameObject *)pPVar26,(void *)0x0);
                          puVar1 = PTR_DAT_0127ca34;
                          if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pPVar6 = pPVar26;
                          pPStack_174 = smr;
                          if ((unaff_r6 != (Player *)0x0) &&
                             (pUVar15 = UnityEngine.Transform::FindChild
                                                  ((UnityEngine_Transform *)unaff_r6,
                                                   *(System_String **)
                                                    (*(int *)(*(int *)puVar1 + 0x50) + 0x24),
                                                   (void *)0x0),
                             pUVar15 != (UnityEngine_Transform *)0x0)) {
                            auVar30._0_12_ =
                                 UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)(auStack_90 + 0xc),pUVar15);
                            auVar30._12_4_ = extraout_s3;
                            unaff_r6 = pPVar26;
                            pPStack_174 = (Player *)0x0;
                            if (userState != (UserState *)0x0) {
                              UnityEngine.Transform::set_position
                                        ((UnityEngine_Transform *)userState,auVar30._0_12_,
                                         (void *)auStack_90._12_4_);
                              if (array[1].monitor < (void *)0x2) {
                                func_0x00e89b48();
                                auVar30._0_4_ = func_0x00e89944();
                                auVar30._4_12_ = extraout_var_01;
                              }
                              pPVar18 = __this_10;
                              if (array[2].monitor == (void *)0x5) {
                                pPVar16 = (Player *)
                                          UnityEngine.GameObject::get_transform
                                                    ((UnityEngine_GameObject *)__this_10,(void *)0x0
                                                    );
                                unaff_r6 = (Player *)
                                           UnityEngine.GameObject::get_transform
                                                     ((UnityEngine_GameObject *)pPVar26,(void *)0x0)
                                ;
                                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pPVar6 = __this_10;
                                pPStack_174 = pPVar16;
                                if (unaff_r6 != (Player *)0x0) {
                                  userState = (UserState *)0x0;
                                  pUVar15 = UnityEngine.Transform::FindChild
                                                      ((UnityEngine_Transform *)unaff_r6,
                                                       *(System_String **)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 0x24),
                                                       (void *)0x0);
                                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                    UnityEngine.Transform::get_position
                                              ((UnityEngine_Transform *)auStack_90,pUVar15);
                                    UVar27 = UnityEngine.Vector3::get_forward
                                                       (auStack_9c,(void *)0x0);
                                    UVar27 = UnityEngine.Vector3::op_Multiply
                                                       (auStack_a8,UVar27,d_00,(void *)0x0);
                                    b.y = (float)extraout_s4;
                                    b.x = (float)extraout_s3_00;
                                    b.z = extraout_s5;
                                    UnityEngine.Vector3::op_Addition
                                              (auStack_b4,UVar27,b,(void *)0x0);
                                    UVar27 = UnityEngine.Vector3::get_up(auStack_c0,(void *)0x0);
                                    UVar27 = UnityEngine.Vector3::op_Multiply
                                                       (auStack_cc,UVar27,d_01,(void *)0x0);
                                    b_00.y = (float)extraout_s4_00;
                                    b_00.x = (float)extraout_s3_01;
                                    b_00.z = extraout_s5_00;
                                    auVar30._0_12_ =
                                         UnityEngine.Vector3::op_Addition
                                                   (apvStack_d8,UVar27,b_00,(void *)0x0);
                                    auVar30._12_4_ = extraout_s3_02;
                                    pPVar6 = pPStack_c4;
                                    unaff_r6 = pPStack_c8;
                                    if (pPVar16 != (Player *)0x0) {
                                      UnityEngine.Transform::set_position
                                                ((UnityEngine_Transform *)pPVar16,auVar30._0_12_,
                                                 apvStack_d8[0]);
                                      goto LAB_000620dc;
                                    }
                                  }
                                }
                              }
                              else {
LAB_000620dc:
                                userState = (UserState *)
                                            UnityEngine.GameObject::get_transform
                                                      ((UnityEngine_GameObject *)__this_10,
                                                       (void *)0x0);
                                unaff_r6 = (Player *)
                                           UnityEngine.GameObject::get_transform
                                                     ((UnityEngine_GameObject *)pPVar26,(void *)0x0)
                                ;
                                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                  auVar30._0_4_ = func_0x00e97f1c();
                                  auVar30._4_12_ = extraout_var_02;
                                }
                                pPVar6 = __this_10;
                                pPStack_174 = pPVar26;
                                if (unaff_r6 != (Player *)0x0) {
                                  pPVar6 = (Player *)0x0;
                                  pUVar15 = UnityEngine.Transform::FindChild
                                                      ((UnityEngine_Transform *)unaff_r6,
                                                       *(System_String **)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 0x24),
                                                       (void *)0x0);
                                  if (userState != (UserState *)0x0) {
                                    UnityEngine.Transform::set_parent
                                              ((UnityEngine_Transform *)userState,pUVar15,
                                               (void *)0x0);
                                    UnityEngine.Object::set_name
                                              ((UnityEngine_Object *)__this_10,
                                               *(System_String **)PTR_DAT_0127cf34,(void *)0x0);
                                    UnityEngine.Object::Destroy
                                              ((void *)0x0,(UnityEngine_Object *)pPVar24,(void *)0x0
                                              );
                                    UnityEngine.Object::Destroy
                                              ((void *)0x0,(UnityEngine_Object *)pPVar25,(void *)0x0
                                              );
                                    UnityEngine.Object::Destroy
                                              ((void *)0x0,(UnityEngine_Object *)pPVar19,(void *)0x0
                                              );
                                    UnityEngine.Object::Destroy
                                              ((void *)0x0,(UnityEngine_Object *)pPVar21,(void *)0x0
                                              );
                                    pUVar15 = UnityEngine.GameObject::get_transform
                                                        ((UnityEngine_GameObject *)pPVar26,
                                                         (void *)0x0);
                                    uStack_e0 = 0;
                                    pvStack_e4 = (void *)0x0;
                                    uStack_dc = 0;
                                    UnityEngine.Vector3::_ctor
                                              (auVar30._0_12_,auVar30._12_4_,y,z,&pvStack_e4);
                                    userState = (UserState *)0x0;
                                    unaff_r6 = pPVar26;
                                    if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                      UnityEngine.Transform::set_position
                                                (pUVar15,auVar30._0_12_,pvStack_e4);
                                      pvVar7 = extraout_r3;
                                      if (array[1].monitor < (void *)0x2) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        pvVar7 = extraout_r3_00;
                                      }
                                      if (array[2].monitor == (void *)0x14) {
                                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pPVar6 = (Player *)
                                                 UnityEngine.Transform::Find
                                                           ((UnityEngine_Transform *)pPVar13,
                                                            *(System_String **)
                                                             (*(int *)(*(int *)puVar1 + 0x50) + 0x14
                                                             ),(void *)0x0);
                                        bVar3 = UnityEngine.Object::op_Inequality
                                                          ((void *)0x0,(UnityEngine_Object *)pPVar6,
                                                           (UnityEngine_Object *)0x0,(void *)0x0);
                                        if (bVar3) {
                                          pUVar10 = UnityEngine.Resources::Load
                                                              ((void *)0x0,
                                                               *(System_String **)PTR_DAT_0127cf38,
                                                               (void *)0x0);
                                          pUVar9 = (UnityEngine_Object *)0x0;
                                          if ((pUVar10 != (UnityEngine_Object *)0x0) &&
                                             (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
                                            pUVar9 = pUVar10;
                                          }
                                          userState = (UserState *)
                                                      UnityEngine.Object::Instantiate
                                                                ((void *)0x0,pUVar9,(void *)0x0);
                                          pPStack_174 = pPVar13;
                                          if ((((userState != (UserState *)0x0) &&
                                               (userState->klass == *(void **)PTR_DAT_0127c750)) &&
                                              (userState != (UserState *)0x0)) &&
                                             (pUVar15 = UnityEngine.GameObject::get_transform
                                                                  ((UnityEngine_GameObject *)
                                                                   userState,(void *)0x0),
                                             pUVar15 != (UnityEngine_Transform *)0x0)) {
                                            array = (System_Array *)0x0;
                                            UnityEngine.Transform::set_parent
                                                      (pUVar15,(UnityEngine_Transform *)pPVar6,
                                                       (void *)0x0);
                                            pUVar15 = UnityEngine.GameObject::get_transform
                                                                ((UnityEngine_GameObject *)userState
                                                                 ,(void *)0x0);
                                            UVar27 = UnityEngine.Vector3::get_zero
                                                               (apvStack_f0,(void *)0x0);
                                            pPVar6 = (Player *)0x0;
                                            if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                              UnityEngine.Transform::set_localPosition
                                                        (pUVar15,UVar27,apvStack_f0[0]);
                                              pUVar15 = UnityEngine.GameObject::get_transform
                                                                  ((UnityEngine_GameObject *)
                                                                   userState,(void *)0x0);
                                              UVar31 = UnityEngine.Quaternion::get_identity
                                                                 (apvStack_100,(void *)0x0);
                                              pPVar6 = (Player *)0x0;
                                              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                                UnityEngine.Transform::set_localRotation
                                                          (pUVar15,UVar31,apvStack_100[0]);
                                                goto LAB_000622d2;
                                              }
                                            }
                                          }
                                        }
                                        else {
LAB_000622d2:
                                          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          pPVar6 = (Player *)
                                                   UnityEngine.Transform::Find
                                                             ((UnityEngine_Transform *)pPVar13,
                                                              *(System_String **)
                                                               (*(int *)(*(int *)puVar1 + 0x50) +
                                                               0x10),(void *)0x0);
                                          bVar3 = UnityEngine.Object::op_Inequality
                                                            ((void *)0x0,
                                                             (UnityEngine_Object *)pPVar6,
                                                             (UnityEngine_Object *)0x0,(void *)0x0);
                                          pvVar7 = extraout_r3_01;
                                          if (!bVar3) goto LAB_000623d2;
                                          pUVar10 = UnityEngine.Resources::Load
                                                              ((void *)0x0,
                                                               *(System_String **)PTR_DAT_0127cf3c,
                                                               (void *)0x0);
                                          pUVar9 = (UnityEngine_Object *)0x0;
                                          if ((pUVar10 != (UnityEngine_Object *)0x0) &&
                                             (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
                                            pUVar9 = pUVar10;
                                          }
                                          userState = (UserState *)
                                                      UnityEngine.Object::Instantiate
                                                                ((void *)0x0,pUVar9,(void *)0x0);
                                          pPStack_174 = pPVar13;
                                          if ((((userState != (UserState *)0x0) &&
                                               (userState->klass == *(void **)PTR_DAT_0127c750)) &&
                                              (userState != (UserState *)0x0)) &&
                                             (pUVar15 = UnityEngine.GameObject::get_transform
                                                                  ((UnityEngine_GameObject *)
                                                                   userState,(void *)0x0),
                                             pUVar15 != (UnityEngine_Transform *)0x0)) {
                                            pPVar18 = (Player *)0x0;
                                            UnityEngine.Transform::set_parent
                                                      (pUVar15,(UnityEngine_Transform *)pPVar6,
                                                       (void *)0x0);
                                            pUVar15 = UnityEngine.GameObject::get_transform
                                                                ((UnityEngine_GameObject *)userState
                                                                 ,(void *)0x0);
                                            UVar27 = UnityEngine.Vector3::get_zero
                                                               (apvStack_10c,(void *)0x0);
                                            pPVar6 = (Player *)0x0;
                                            if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                              UnityEngine.Transform::set_localPosition
                                                        (pUVar15,UVar27,apvStack_10c[0]);
                                              pUVar15 = UnityEngine.GameObject::get_transform
                                                                  ((UnityEngine_GameObject *)
                                                                   userState,(void *)0x0);
                                              UVar31 = UnityEngine.Quaternion::get_identity
                                                                 (apvStack_11c,(void *)0x0);
                                              pPVar6 = (Player *)0x0;
                                              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                                UnityEngine.Transform::set_localRotation
                                                          (pUVar15,UVar31,apvStack_11c[0]);
                                                pvVar7 = extraout_r3_02;
                                                goto LAB_000623d2;
                                              }
                                            }
                                          }
                                        }
                                      }
                                      else {
LAB_000623d2:
                                        AddAnimations(__this,(UnityEngine_GameObject *)pPVar26,p,
                                                      pvVar7);
                                        __this_03 = UnityEngine.GameObject::get_animation
                                                              ((UnityEngine_GameObject *)pPVar26,
                                                               (void *)0x0);
                                        puVar1 = PTR_DAT_0127c980;
                                        iVar5 = *(int *)PTR_DAT_0127c980;
                                        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar5 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          iVar5 = *(int *)puVar1;
                                        }
                                        userState = (UserState *)**(undefined4 **)(iVar5 + 0x50);
                                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pSVar8 = System.String::Concat
                                                           ((void *)0x0,(System_String *)userState,
                                                            *(System_String **)PTR_DAT_0127cdb8,
                                                            (void *)0x0);
                                        pPVar6 = (Player *)0x0;
                                        pPStack_174 = pPVar13;
                                        if (__this_03 != (UnityEngine_Animation *)0x0) {
                                          UnityEngine.Animation::Play(__this_03,pSVar8,(void *)0x0);
                                          return (UnityEngine_GameObject *)pPVar26;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        pPVar6 = (Player *)0x0;
        UnityEngine.Vector3::get_one(auStack_60,(void *)0x0);
        if (array[1].monitor < (void *)0x5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        auVar29._0_4_ =
             WeaponResourceConfig::GetBagSize((void *)0x0,(int)array[4].klass,(void *)0x0);
        auVar29._4_12_ = extraout_var_00;
        UVar27 = UnityEngine.Vector3::op_Multiply
                           (auStack_6c,auVar29._0_12_,extraout_var_00._8_4_,(void *)0x0);
        UVar27 = UnityEngine.Vector3::op_Multiply(auStack_78,UVar27,d,(void *)0x0);
        pPVar18 = (Player *)__this;
        if (userState != (UserState *)0x0) {
          puVar23 = auStack_78;
          goto LAB_00061d60;
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  pPVar26 = (Player *)((ulonglong)uVar35 >> 0x20);
  uStack_160 = 0x62457;
  UStack_184.m_UnityRuntimeReferenceData.instanceID = (int)pPVar18;
  UStack_184.m_UnityRuntimeReferenceData.cachedPtr = array;
  pPStack_170 = pPVar6;
  pUStack_16c = userState;
  pPStack_168 = unaff_r6;
  puStack_164 = auStack_48 + 0x40;
  if (cRam0141c3d8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r6 = (Player *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar4;
    uVar4 = func_0x00e8e864(0x8000010a);
    *(undefined4 *)PTR_DAT_0127cb28 = uVar4;
    uVar4 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar4;
    uVar4 = func_0x00e8e864(0x8000010b);
    *(undefined4 *)PTR_DAT_0127ca84 = uVar4;
    uVar4 = func_0x00e8f1d0(0x113);
    *(undefined4 *)PTR_DAT_0127cf0c = uVar4;
    uVar4 = func_0x00e8f1d0(0x120);
    *(undefined4 *)PTR_DAT_0127cf40 = uVar4;
    uVar4 = func_0x00e8f1d0(0x121);
    *(undefined4 *)PTR_DAT_0127cf44 = uVar4;
    uVar4 = func_0x00e8f1d0(0x122);
    *(undefined4 *)PTR_DAT_0127cf48 = uVar4;
    uVar4 = func_0x00e8f1d0(0x123);
    *(undefined4 *)PTR_DAT_0127cf4c = uVar4;
    uVar4 = func_0x00e8f1d0(0x124);
    *(undefined4 *)PTR_DAT_0127cf50 = uVar4;
    uVar4 = func_0x00e8f1d0(0x119);
    *(undefined4 *)PTR_DAT_0127cf24 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11a);
    *(undefined4 *)PTR_DAT_0127cf28 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11b);
    *(undefined4 *)PTR_DAT_0127cf2c = uVar4;
    uVar4 = func_0x00e8f1d0(0x11c);
    *(undefined4 *)PTR_DAT_0127cf30 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11d);
    *(undefined4 *)PTR_DAT_0127cf34 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11e);
    *(undefined4 *)PTR_DAT_0127cf38 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11f);
    cRam0141c3d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf3c = uVar4;
  }
  pPVar18 = (Player *)
            UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127cf0c,(void *)0x0)
  ;
  pUVar15 = (UnityEngine_Transform *)0x141c3d8;
  pPVar6 = pPVar26;
  if (pPVar26 == (Player *)0x0) goto LAB_00062fa4;
  if (pPVar26->playerTransform == (UnityEngine_Transform *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar1 = PTR_DAT_0127c318;
  puStack_188 = (undefined1 *)((int)&pPVar26->cc->klass + 1);
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&puStack_188);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar8 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf40,pvVar7,(void *)0x0)
  ;
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
  if (pPVar26->playerTransform < (UnityEngine_Transform *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_18c = pPVar26->userID + 1;
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_18c);
  pSVar8 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf44,pvVar7,(void *)0x0)
  ;
  pUVar10 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
  if (pPVar26->playerTransform < (UnityEngine_Transform *)0x3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_190 = *(int *)&pPVar26->seatID + 1;
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_190);
  pSVar8 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf48,pvVar7,(void *)0x0)
  ;
  pUVar11 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
  if (pPVar26->playerTransform < (UnityEngine_Transform *)0x4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puStack_194 = (undefined1 *)((int)&pPVar26->weapon->klass + 1);
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&puStack_194);
  pSVar8 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf4c,pvVar7,(void *)0x0)
  ;
  pUVar12 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
  if (pPVar26->playerTransform < (UnityEngine_Transform *)0x5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_198 = (int)pPVar26->weaponList + 1;
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_198);
  pSVar8 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf50,pvVar7,(void *)0x0)
  ;
  original = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
  pPVar18 = (Player *)
            UnityEngine.Object::Instantiate((void *)0x0,(UnityEngine_Object *)pPVar18,(void *)0x0);
  pPVar13 = (Player *)0x0;
  if ((pPVar18 != (Player *)0x0) && (pPVar18->klass == *(void **)PTR_DAT_0127c750)) {
    pPVar13 = pPVar18;
  }
  pPVar18 = (Player *)UnityEngine.Object::Instantiate((void *)0x0,pUVar10,(void *)0x0);
  pPVar24 = (Player *)0x0;
  if ((pPVar18 != (Player *)0x0) && (pPVar18->klass == *(void **)PTR_DAT_0127c750)) {
    pPVar24 = pPVar18;
  }
  pUVar9 = UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
  pUVar22 = (UnityEngine_GameObject *)0x0;
  if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar22 = (UnityEngine_GameObject *)pUVar9;
  }
  pUVar9 = UnityEngine.Object::Instantiate((void *)0x0,pUVar11,(void *)0x0);
  __this_11 = (UnityEngine_GameObject *)0x0;
  if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
    __this_11 = (UnityEngine_GameObject *)pUVar9;
  }
  pUVar9 = UnityEngine.Object::Instantiate((void *)0x0,pUVar12,(void *)0x0);
  __this_09 = (UnityEngine_GameObject *)0x0;
  if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
    __this_09 = (UnityEngine_GameObject *)pUVar9;
  }
  pPVar18 = (Player *)UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
  pPVar25 = (Player *)0x0;
  if ((pPVar18 != (Player *)0x0) && (pPVar18->klass == *(void **)PTR_DAT_0127c750)) {
    pPVar25 = pPVar18;
  }
  if (pPVar26->playerTransform < (UnityEngine_Transform *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pUVar15 = (UnityEngine_Transform *)__this_09;
  unaff_r6 = pPVar13;
  pPVar18 = pPVar13;
  if (pPVar25 == (Player *)0x0) goto LAB_00062fa4;
  iVar5 = pPVar26->userID;
  unaff_r6 = (Player *)
             UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pPVar25,(void *)0x0);
  if (iVar5 == 5) {
    UnityEngine.Vector3::get_one(auStack_1a4,(void *)0x0);
    if (pPVar26->playerTransform < (UnityEngine_Transform *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auVar32._0_4_ =
         WeaponResourceConfig::GetBagSize((void *)0x0,(int)pPVar26->weaponList,(void *)0x0);
    auVar32._4_12_ = extraout_var_03;
    UVar27 = UnityEngine.Vector3::op_Multiply
                       (auStack_1b0,auVar32._0_12_,extraout_var_03._8_4_,(void *)0x0);
    pUVar15 = (UnityEngine_Transform *)0x0;
    if (unaff_r6 == (Player *)0x0) goto LAB_00062fa4;
    puVar23 = auStack_1b0;
  }
  else {
    pUVar15 = (UnityEngine_Transform *)0x0;
    UnityEngine.Vector3::get_one(auStack_1bc,(void *)0x0);
    if (pPVar26->playerTransform < (UnityEngine_Transform *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auVar33._0_4_ =
         WeaponResourceConfig::GetBagSize((void *)0x0,(int)pPVar26->weaponList,(void *)0x0);
    auVar33._4_12_ = extraout_var_04;
    UVar27 = UnityEngine.Vector3::op_Multiply
                       (auStack_1c8,auVar33._0_12_,extraout_var_04._8_4_,(void *)0x0);
    UVar27 = UnityEngine.Vector3::op_Multiply(auStack_1d4,UVar27,d_02,(void *)0x0);
    if (unaff_r6 == (Player *)0x0) goto LAB_00062fa4;
    puVar23 = auStack_1d4;
  }
  pUVar15 = (UnityEngine_Transform *)0x0;
  pvVar7 = (void *)0x0;
  UnityEngine.Transform::set_localScale((UnityEngine_Transform *)unaff_r6,UVar27,(void *)*puVar23);
  if (pPVar26->playerTransform < (UnityEngine_Transform *)0x5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvVar14 = pPVar26->weaponList;
  if (pvVar14 == (void *)0xf) {
LAB_000629bc:
    UnityEngine.GameObject::GetComponent<SpriteRenderer>
              ((UnityEngine_GameObject *)pPVar25,*(void **)PTR_DAT_0127cb28);
  }
  else {
    if (pPVar26->playerTransform < (UnityEngine_Transform *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar14 = pPVar26->weaponList;
    }
    if (pvVar14 == (void *)0x17) goto LAB_000629bc;
  }
  pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar14,*(void **)PTR_DAT_0127c76c);
  if ((pPVar13 != (Player *)0x0) &&
     (pPVar19 = (Player *)
                UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pPVar13,(void *)0x0)
     , pPVar19 != (Player *)0x0)) {
    pUVar20 = UnityEngine.Transform::GetChild((UnityEngine_Transform *)pPVar19,0,(void *)0x0);
    TraverseBones((AvatarBuilder *)uVar35,pUVar20,pvVar14,method_02);
    if (pvVar14 != (void *)0x0) {
      pPVar6 = (Player *)0xffffffff;
      do {
        func_0x00e97d5c(&UStack_184,0x14,pvVar14);
        iVar5 = (**(code **)UStack_184.monitor)(UStack_184.klass);
        pPVar6 = (Player *)((int)&pPVar6->klass + 1);
      } while ((int)pPVar6 < iVar5);
      pUVar15 = &UStack_184;
      unaff_r6 = pPVar24;
      if ((pPVar24 != (Player *)0x0) &&
         (pUVar20 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pPVar24,(void *)0x0),
         pUVar20 != (UnityEngine_Transform *)0x0)) {
        pUVar20 = UnityEngine.Transform::FindChild
                            (pUVar20,*(System_String **)PTR_DAT_0127cf24,(void *)0x0);
        puVar1 = PTR_DAT_0127ca84;
        pUVar15 = (UnityEngine_Transform *)__this_11;
        if (pUVar20 != (UnityEngine_Transform *)0x0) {
          pPVar18 = (Player *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)pUVar20,*(void **)PTR_DAT_0127ca84);
          pPVar6 = (Player *)puVar1;
          if ((((pUVar22 != (UnityEngine_GameObject *)0x0) &&
               (pUVar20 = UnityEngine.GameObject::get_transform(pUVar22,(void *)0x0),
               pUVar20 != (UnityEngine_Transform *)0x0)) &&
              (pUVar20 = UnityEngine.Transform::FindChild
                                   (pUVar20,*(System_String **)PTR_DAT_0127cf28,(void *)0x0),
              pUVar20 != (UnityEngine_Transform *)0x0)) &&
             ((pPVar21 = (Player *)
                         UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar20,*(void **)puVar1),
              unaff_r6 = pPVar21, __this_11 != (UnityEngine_GameObject *)0x0 &&
              (pUVar20 = UnityEngine.GameObject::get_transform(__this_11,(void *)0x0),
              pUVar20 != (UnityEngine_Transform *)0x0)))) {
            pUVar20 = UnityEngine.Transform::FindChild
                                (pUVar20,*(System_String **)PTR_DAT_0127cf2c,(void *)0x0);
            if (pUVar20 != (UnityEngine_Transform *)0x0) {
              unaff_r6 = (Player *)
                         UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar20,*(void **)puVar1);
              if (((__this_09 != (UnityEngine_GameObject *)0x0) &&
                  (pUVar20 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0),
                  pUVar20 != (UnityEngine_Transform *)0x0)) &&
                 (pUVar20 = UnityEngine.Transform::FindChild
                                      (pUVar20,*(System_String **)PTR_DAT_0127cf30,(void *)0x0),
                 pUVar20 != (UnityEngine_Transform *)0x0)) {
                pUVar17 = UnityEngine.Component::GetComponent<GUILayer>
                                    ((UnityEngine_Component *)pUVar20,*(void **)puVar1);
                BindBones((AvatarBuilder *)pUVar17,(UnityEngine_SkinnedMeshRenderer *)pPVar18,
                          pvVar14,(UnityEngine_GameObject *)pPVar13,pvVar7);
                BindBones(__this_04,(UnityEngine_SkinnedMeshRenderer *)pPVar21,pvVar14,
                          (UnityEngine_GameObject *)pPVar13,pvVar7);
                BindBones(__this_05,(UnityEngine_SkinnedMeshRenderer *)unaff_r6,pvVar14,
                          (UnityEngine_GameObject *)pPVar13,pvVar7);
                BindBones(__this_06,(UnityEngine_SkinnedMeshRenderer *)pUVar17,pvVar14,
                          (UnityEngine_GameObject *)pPVar13,pvVar7);
                pUVar20 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)pPVar25,(void *)0x0);
                unaff_r6 = (Player *)
                           UnityEngine.GameObject::get_transform
                                     ((UnityEngine_GameObject *)pPVar13,(void *)0x0);
                puVar1 = PTR_DAT_0127ca34;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pUVar15 = (UnityEngine_Transform *)puVar1;
                pPVar6 = pPVar13;
                if ((unaff_r6 != (Player *)0x0) &&
                   (method_00 = UnityEngine.Transform::FindChild
                                          ((UnityEngine_Transform *)unaff_r6,
                                           *(System_String **)
                                            (*(int *)(*(int *)puVar1 + 0x50) + 0x24),(void *)0x0),
                   method_00 != (UnityEngine_Transform *)0x0)) {
                  UVar27 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)(auStack_1ec + 0xc),method_00);
                  pPVar6 = (Player *)0x0;
                  if (pUVar20 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::set_position(pUVar20,UVar27,(void *)auStack_1ec._12_4_);
                    if (pPVar26->playerTransform < (UnityEngine_Transform *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (pPVar26->userID == 5) {
                      pPVar18 = (Player *)
                                UnityEngine.GameObject::get_transform
                                          ((UnityEngine_GameObject *)pPVar25,(void *)0x0);
                      pUVar15 = UnityEngine.GameObject::get_transform
                                          ((UnityEngine_GameObject *)pPVar13,(void *)0x0);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
                      pUVar20 = UnityEngine.Transform::FindChild
                                          (pUVar15,*(System_String **)
                                                    (*(int *)(*(int *)puVar1 + 0x50) + 0x24),
                                           (void *)0x0);
                      pPVar6 = (Player *)0x0;
                      if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_1ec,pUVar20);
                      UVar27 = UnityEngine.Vector3::get_forward(auStack_1f8,(void *)0x0);
                      UVar27 = UnityEngine.Vector3::op_Multiply(auStack_204,UVar27,d_03,(void *)0x0)
                      ;
                      b_01.y = (float)extraout_s4_01;
                      b_01.x = (float)extraout_s3_03;
                      b_01.z = extraout_s5_01;
                      UnityEngine.Vector3::op_Addition(auStack_210,UVar27,b_01,(void *)0x0);
                      UVar27 = UnityEngine.Vector3::get_up(auStack_21c,(void *)0x0);
                      UVar27 = UnityEngine.Vector3::op_Multiply(auStack_228,UVar27,d_04,(void *)0x0)
                      ;
                      b_02.y = (float)extraout_s4_02;
                      b_02.x = (float)extraout_s3_04;
                      b_02.z = extraout_s5_02;
                      UVar27 = UnityEngine.Vector3::op_Addition
                                         (apvStack_234,UVar27,b_02,(void *)0x0);
                      pUVar15 = pUStack_220;
                      unaff_r6 = pPStack_224;
                      if (pPVar18 == (Player *)0x0) goto LAB_00062fa4;
                      UnityEngine.Transform::set_position
                                ((UnityEngine_Transform *)pPVar18,UVar27,apvStack_234[0]);
                    }
                    pUVar15 = UnityEngine.GameObject::get_transform
                                        ((UnityEngine_GameObject *)pPVar25,(void *)0x0);
                    unaff_r6 = (Player *)
                               UnityEngine.GameObject::get_transform
                                         ((UnityEngine_GameObject *)pPVar13,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pPVar6 = pPVar25;
                    if ((unaff_r6 != (Player *)0x0) &&
                       (pUVar20 = UnityEngine.Transform::FindChild
                                            ((UnityEngine_Transform *)unaff_r6,
                                             *(System_String **)
                                              (*(int *)(*(int *)puVar1 + 0x50) + 0x24),(void *)0x0),
                       pUVar15 != (UnityEngine_Transform *)0x0)) {
                      UnityEngine.Transform::set_parent(pUVar15,pUVar20,(void *)0x0);
                      UnityEngine.Object::set_name
                                ((UnityEngine_Object *)pPVar25,*(System_String **)PTR_DAT_0127cf34,
                                 (void *)0x0);
                      UnityEngine.Object::Destroy
                                ((void *)0x0,(UnityEngine_Object *)pPVar24,(void *)0x0);
                      UnityEngine.Object::Destroy
                                ((void *)0x0,(UnityEngine_Object *)pUVar22,(void *)0x0);
                      UnityEngine.Object::Destroy
                                ((void *)0x0,(UnityEngine_Object *)__this_11,(void *)0x0);
                      UnityEngine.Object::Destroy
                                ((void *)0x0,(UnityEngine_Object *)__this_09,(void *)0x0);
                      pvVar7 = extraout_r2;
                      if (pPVar26->playerTransform < (UnityEngine_Transform *)0x2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        pvVar7 = extraout_r2_00;
                      }
                      if (pPVar26->userID == 0x14) {
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pUVar15 = UnityEngine.Transform::Find
                                            ((UnityEngine_Transform *)pPVar19,
                                             *(System_String **)
                                              (*(int *)(*(int *)puVar1 + 0x50) + 0x14),(void *)0x0);
                        bVar3 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,(UnityEngine_Object *)pUVar15,
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        unaff_r6 = pPVar19;
                        if (bVar3) {
                          pUVar10 = UnityEngine.Resources::Load
                                              ((void *)0x0,*(System_String **)PTR_DAT_0127cf38,
                                               (void *)0x0);
                          pUVar9 = (UnityEngine_Object *)0x0;
                          if ((pUVar10 != (UnityEngine_Object *)0x0) &&
                             (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
                            pUVar9 = pUVar10;
                          }
                          pPVar6 = (Player *)
                                   UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
                          pPVar18 = pPVar13;
                          if ((((pPVar6 == (Player *)0x0) ||
                               (pPVar6->klass != *(void **)PTR_DAT_0127c750)) ||
                              (pPVar6 == (Player *)0x0)) ||
                             (pUVar20 = UnityEngine.GameObject::get_transform
                                                  ((UnityEngine_GameObject *)pPVar6,(void *)0x0),
                             pUVar20 == (UnityEngine_Transform *)0x0)) goto LAB_00062fa4;
                          UnityEngine.Transform::set_parent(pUVar20,pUVar15,(void *)0x0);
                          pUVar20 = UnityEngine.GameObject::get_transform
                                              ((UnityEngine_GameObject *)pPVar6,(void *)0x0);
                          UVar27 = UnityEngine.Vector3::get_zero(apvStack_240,(void *)0x0);
                          pUVar15 = (UnityEngine_Transform *)0x0;
                          if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
                          UnityEngine.Transform::set_localPosition(pUVar20,UVar27,apvStack_240[0]);
                          pUVar20 = UnityEngine.GameObject::get_transform
                                              ((UnityEngine_GameObject *)pPVar6,(void *)0x0);
                          UVar31 = UnityEngine.Quaternion::get_identity(apvStack_250,(void *)0x0);
                          pUVar15 = (UnityEngine_Transform *)0x0;
                          if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
                          UnityEngine.Transform::set_localRotation(pUVar20,UVar31,apvStack_250[0]);
                        }
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pUVar15 = UnityEngine.Transform::Find
                                            ((UnityEngine_Transform *)pPVar19,
                                             *(System_String **)
                                              (*(int *)(*(int *)puVar1 + 0x50) + 0x10),(void *)0x0);
                        bVar3 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,(UnityEngine_Object *)pUVar15,
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        pvVar7 = extraout_r2_01;
                        if (bVar3) {
                          pUVar10 = UnityEngine.Resources::Load
                                              ((void *)0x0,*(System_String **)PTR_DAT_0127cf3c,
                                               (void *)0x0);
                          pUVar9 = (UnityEngine_Object *)0x0;
                          if ((pUVar10 != (UnityEngine_Object *)0x0) &&
                             (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
                            pUVar9 = pUVar10;
                          }
                          pPVar6 = (Player *)
                                   UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
                          pPVar18 = pPVar13;
                          if ((((pPVar6 != (Player *)0x0) &&
                               (pPVar6->klass == *(void **)PTR_DAT_0127c750)) &&
                              (pPVar6 != (Player *)0x0)) &&
                             (pUVar20 = UnityEngine.GameObject::get_transform
                                                  ((UnityEngine_GameObject *)pPVar6,(void *)0x0),
                             pUVar20 != (UnityEngine_Transform *)0x0)) {
                            unaff_r6 = (Player *)0x0;
                            UnityEngine.Transform::set_parent(pUVar20,pUVar15,(void *)0x0);
                            pUVar20 = UnityEngine.GameObject::get_transform
                                                ((UnityEngine_GameObject *)pPVar6,(void *)0x0);
                            UVar27 = UnityEngine.Vector3::get_zero(apvStack_25c,(void *)0x0);
                            pUVar15 = (UnityEngine_Transform *)0x0;
                            if (pUVar20 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::set_localPosition
                                        (pUVar20,UVar27,apvStack_25c[0]);
                              pUVar20 = UnityEngine.GameObject::get_transform
                                                  ((UnityEngine_GameObject *)pPVar6,(void *)0x0);
                              UVar31 = UnityEngine.Quaternion::get_identity
                                                 (apvStack_26c,(void *)0x0);
                              pUVar15 = (UnityEngine_Transform *)0x0;
                              if (pUVar20 != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::set_localRotation
                                          (pUVar20,UVar31,apvStack_26c[0]);
                                pvVar7 = extraout_r2_02;
                                goto LAB_00062f92;
                              }
                            }
                          }
                          goto LAB_00062fa4;
                        }
                      }
LAB_00062f92:
                      AddAnimationsForUI((AvatarBuilder *)uVar35,(UnityEngine_GameObject *)pPVar13,
                                         pvVar7);
                      return (UnityEngine_GameObject *)pPVar13;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00062fa4:
  __this_07 = (AvatarBuilder *)func_0x00e899f0();
  auVar34._4_12_ = extraout_var_05;
  auVar34._0_4_ = extraout_s0;
  uStackY_2ac = 0x62fa9;
  pvVar7 = extraout_r3_03;
  pPStackY_2c0 = pPVar18;
  pUStackY_2bc = pUVar15;
  pPStackY_2b8 = pPVar6;
  pPStackY_2b4 = unaff_r6;
  ppuStackY_2b0 = &puStack_164;
  if (cRam0141c3dc == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e864(0x8000010c);
    *(undefined4 *)PTR_DAT_0127cb18 = uVar4;
    uVar4 = func_0x00e8f1d0(0x125);
    auVar34._4_12_ = extraout_var_06;
    auVar34._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cf54 = uVar4;
    cRam0141c3dc = '\x01';
    pvVar7 = extraout_r3_04;
  }
  pUVar22 = ReBuildAvatar(__this_07,userState_00,p_00,pvVar7);
  if (pUVar22 != (UnityEngine_GameObject *)0x0) {
    __this_08 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          (pUVar22,*(void **)PTR_DAT_0127cb18);
    uStackY_2c8 = 0;
    UStackY_2d8.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
    uStackY_2c4 = 0;
    UnityEngine.Vector3::_ctor
              (auVar34._0_12_,auVar34._12_4_,y_00,z_00,
               &UStackY_2d8.m_UnityRuntimeReferenceData.cachedPtr);
    if (__this_08 != (Prime31_ThreadingCallbackHelper *)0x0) {
      UnityEngine.CharacterController::set_center
                ((UnityEngine_CharacterController *)__this_08,auVar34._0_12_,
                 UStackY_2d8.m_UnityRuntimeReferenceData.cachedPtr);
      pUVar10 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf54,(void *)0x0);
      pUVar9 = (UnityEngine_Object *)0x0;
      if (pUVar10 != (UnityEngine_Object *)0x0) {
        if (pUVar10->klass != *(void **)PTR_DAT_0127c750) {
          pUVar10 = (UnityEngine_Object *)0x0;
        }
        pUVar9 = pUVar10;
      }
      pUVar9 = UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
      if (((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750))
         && (pUVar9 != (UnityEngine_Object *)0x0)) {
        pUVar15 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)pUVar9,(void *)0x0);
        pUVar20 = UnityEngine.GameObject::get_transform(pUVar22,(void *)0x0);
        if ((pUVar20 != (UnityEngine_Transform *)0x0) &&
           (UVar27 = UnityEngine.Transform::get_position(&UStackY_2d8,pUVar20),
           pUVar15 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_position(pUVar15,UVar27,UStackY_2d8.klass);
          pUVar15 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar9,(void *)0x0);
          UVar27 = UnityEngine.Vector3::get_one(auStackY_2e4,(void *)0x0);
          UVar27 = UnityEngine.Vector3::op_Multiply(apvStackY_2f0,UVar27,d_05,(void *)0x0);
          if (pUVar15 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localScale(pUVar15,UVar27,apvStackY_2f0[0]);
            pUVar15 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)pUVar9,(void *)0x0);
            pUVar20 = UnityEngine.GameObject::get_transform(pUVar22,(void *)0x0);
            if (pUVar15 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_parent(pUVar15,pUVar20,(void *)0x0);
              return pUVar22;
            }
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar22 = (UnityEngine_GameObject *)(*pcRam014249f4)(uVar4);
  return pUVar22;
}
