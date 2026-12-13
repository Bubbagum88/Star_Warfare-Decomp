// AvatarBuilder - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_GameObject_o* AvatarBuilder__CreateUIAvatar (AvatarBuilder_o* __this, System_Int32_array* avatar, const MethodInfo* method);
// RVA 0x5e458

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
AvatarBuilder::CreateUIAvatar(AvatarBuilder *__this,void *avatar,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Object *pUVar4;
  void *pvVar5;
  System_String *pSVar6;
  UnityEngine_Object *original;
  UnityEngine_Object *original_00;
  UnityEngine_Object *original_01;
  UnityEngine_Object *original_02;
  UnityEngine_Object *original_03;
  void *__this_00;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_GUILayer *smr;
  UnityEngine_GUILayer *smr_00;
  AvatarBuilder *__this_01;
  AvatarBuilder *__this_02;
  AvatarBuilder *__this_03;
  UnityEngine_Transform *method_00;
  UnityEngine_Transform *pUVar9;
  AvatarBuilder *__this_04;
  UnityEngine_GameObject *pUVar10;
  Prime31_ThreadingCallbackHelper *__this_05;
  UserState *userState;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  Player *p;
  undefined4 *puVar11;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  UnityEngine_GameObject *__this_06;
  UnityEngine_GameObject *__this_07;
  int iVar12;
  UnityEngine_Object *pUVar13;
  UnityEngine_Transform *unaff_r6;
  UnityEngine_GameObject *__this_08;
  UnityEngine_GameObject *__this_09;
  UnityEngine_GameObject *__this_10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar14;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar16 [16];
  float d;
  float d_00;
  undefined4 extraout_s3;
  float d_01;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar17;
  undefined1 extraout_var_01 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_02 [12];
  float d_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *apvStackY_194 [3];
  undefined1 auStackY_188 [12];
  UnityEngine_Transform UStackY_17c;
  undefined4 uStackY_16c;
  undefined4 uStackY_168;
  UnityEngine_Object *pUStackY_164;
  UnityEngine_Transform *pUStackY_160;
  UnityEngine_Object *pUStackY_15c;
  UnityEngine_Transform *pUStackY_158;
  undefined1 *puStackY_154;
  undefined4 uStackY_150;
  void *apvStack_110 [4];
  void *apvStack_100 [3];
  void *apvStack_f4 [4];
  void *apvStack_e4 [3];
  void *apvStack_d8 [3];
  undefined1 auStack_cc [4];
  UnityEngine_Transform *pUStack_c8;
  UnityEngine_Transform *pUStack_c4;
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
  
  if (cRam0141c3d8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd);
    unaff_r6 = (UnityEngine_Transform *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e864(0x8000010a);
    *(undefined4 *)PTR_DAT_0127cb28 = uVar3;
    uVar3 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar3;
    uVar3 = func_0x00e8e864(0x8000010b);
    *(undefined4 *)PTR_DAT_0127ca84 = uVar3;
    uVar3 = func_0x00e8f1d0(0x113);
    *(undefined4 *)PTR_DAT_0127cf0c = uVar3;
    uVar3 = func_0x00e8f1d0(0x120);
    *(undefined4 *)PTR_DAT_0127cf40 = uVar3;
    uVar3 = func_0x00e8f1d0(0x121);
    *(undefined4 *)PTR_DAT_0127cf44 = uVar3;
    uVar3 = func_0x00e8f1d0(0x122);
    *(undefined4 *)PTR_DAT_0127cf48 = uVar3;
    uVar3 = func_0x00e8f1d0(0x123);
    *(undefined4 *)PTR_DAT_0127cf4c = uVar3;
    uVar3 = func_0x00e8f1d0(0x124);
    *(undefined4 *)PTR_DAT_0127cf50 = uVar3;
    uVar3 = func_0x00e8f1d0(0x119);
    *(undefined4 *)PTR_DAT_0127cf24 = uVar3;
    uVar3 = func_0x00e8f1d0(0x11a);
    *(undefined4 *)PTR_DAT_0127cf28 = uVar3;
    uVar3 = func_0x00e8f1d0(0x11b);
    *(undefined4 *)PTR_DAT_0127cf2c = uVar3;
    uVar3 = func_0x00e8f1d0(0x11c);
    *(undefined4 *)PTR_DAT_0127cf30 = uVar3;
    uVar3 = func_0x00e8f1d0(0x11d);
    *(undefined4 *)PTR_DAT_0127cf34 = uVar3;
    uVar3 = func_0x00e8f1d0(0x11e);
    *(undefined4 *)PTR_DAT_0127cf38 = uVar3;
    uVar3 = func_0x00e8f1d0(0x11f);
    cRam0141c3d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf3c = uVar3;
  }
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127cf0c,(void *)0x0);
  pUVar9 = (UnityEngine_Transform *)0x141c3d8;
  pUVar13 = avatar;
  if (avatar == (void *)0x0) goto LAB_00062fa4;
  if (*(int *)((int)avatar + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar1 = PTR_DAT_0127c318;
  iStack_2c = *(int *)((int)avatar + 0x10) + 1;
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf40,pvVar5,(void *)0x0)
  ;
  original = UnityEngine.Resources::Load((void *)0x0,pSVar6,(void *)0x0);
  if (*(uint *)((int)avatar + 0xc) < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_30 = *(int *)((int)avatar + 0x14) + 1;
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_30);
  pSVar6 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf44,pvVar5,(void *)0x0)
  ;
  original_00 = UnityEngine.Resources::Load((void *)0x0,pSVar6,(void *)0x0);
  if (*(uint *)((int)avatar + 0xc) < 3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_34 = *(int *)((int)avatar + 0x18) + 1;
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_34);
  pSVar6 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf48,pvVar5,(void *)0x0)
  ;
  original_01 = UnityEngine.Resources::Load((void *)0x0,pSVar6,(void *)0x0);
  if (*(uint *)((int)avatar + 0xc) < 4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_38 = *(int *)((int)avatar + 0x1c) + 1;
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_38);
  pSVar6 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf4c,pvVar5,(void *)0x0)
  ;
  original_02 = UnityEngine.Resources::Load((void *)0x0,pSVar6,(void *)0x0);
  if (*(uint *)((int)avatar + 0xc) < 5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_3c = *(int *)((int)avatar + 0x20) + 1;
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_3c);
  pSVar6 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf50,pvVar5,(void *)0x0)
  ;
  original_03 = UnityEngine.Resources::Load((void *)0x0,pSVar6,(void *)0x0);
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,pUVar4,(void *)0x0);
  pUVar10 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar10 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,original_00,(void *)0x0);
  __this_06 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    __this_06 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
  __this_09 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    __this_09 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,original_01,(void *)0x0);
  __this_08 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    __this_08 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,original_02,(void *)0x0);
  __this_07 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    __this_07 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,original_03,(void *)0x0);
  __this_10 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    __this_10 = (UnityEngine_GameObject *)pUVar4;
  }
  if (*(uint *)((int)avatar + 0xc) < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pUVar9 = (UnityEngine_Transform *)__this_07;
  unaff_r6 = (UnityEngine_Transform *)pUVar10;
  pUVar4 = (UnityEngine_Object *)pUVar10;
  if (__this_10 == (UnityEngine_GameObject *)0x0) goto LAB_00062fa4;
  iVar12 = *(int *)((int)avatar + 0x14);
  unaff_r6 = UnityEngine.GameObject::get_transform(__this_10,(void *)0x0);
  if (iVar12 == 5) {
    UnityEngine.Vector3::get_one(auStack_48,(void *)0x0);
    if (*(uint *)((int)avatar + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auVar15._0_4_ =
         WeaponResourceConfig::GetBagSize((void *)0x0,*(int *)((int)avatar + 0x20),(void *)0x0);
    auVar15._4_12_ = extraout_var;
    UVar14 = UnityEngine.Vector3::op_Multiply
                       (auStack_54,auVar15._0_12_,extraout_var._8_4_,(void *)0x0);
    pUVar9 = (UnityEngine_Transform *)0x0;
    if (unaff_r6 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
    puVar11 = auStack_54;
  }
  else {
    pUVar9 = (UnityEngine_Transform *)0x0;
    UnityEngine.Vector3::get_one(auStack_60,(void *)0x0);
    if (*(uint *)((int)avatar + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auVar16._0_4_ =
         WeaponResourceConfig::GetBagSize((void *)0x0,*(int *)((int)avatar + 0x20),(void *)0x0);
    auVar16._4_12_ = extraout_var_00;
    UVar14 = UnityEngine.Vector3::op_Multiply
                       (auStack_6c,auVar16._0_12_,extraout_var_00._8_4_,(void *)0x0);
    UVar14 = UnityEngine.Vector3::op_Multiply(auStack_78,UVar14,d,(void *)0x0);
    if (unaff_r6 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
    puVar11 = auStack_78;
  }
  pUVar9 = (UnityEngine_Transform *)0x0;
  pvVar5 = (void *)0x0;
  UnityEngine.Transform::set_localScale(unaff_r6,UVar14,(void *)*puVar11);
  if (*(uint *)((int)avatar + 0xc) < 5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar12 = *(int *)((int)avatar + 0x20);
  if (iVar12 == 0xf) {
LAB_000629bc:
    UnityEngine.GameObject::GetComponent<SpriteRenderer>(__this_10,*(void **)PTR_DAT_0127cb28);
  }
  else {
    if (*(uint *)((int)avatar + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar12 = *(int *)((int)avatar + 0x20);
    }
    if (iVar12 == 0x17) goto LAB_000629bc;
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127c76c);
  if ((pUVar10 != (UnityEngine_GameObject *)0x0) &&
     (pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
     pUVar7 != (UnityEngine_Transform *)0x0)) {
    pUVar8 = UnityEngine.Transform::GetChild(pUVar7,0,(void *)0x0);
    TraverseBones(__this,pUVar8,__this_00,method_01);
    if (__this_00 != (void *)0x0) {
      pUVar13 = (UnityEngine_Object *)0xffffffff;
      do {
        func_0x00e97d5c((UnityEngine_Transform *)&pvStack_28,0x14,__this_00);
        iVar12 = (*(code *)*uStack_24)(pvStack_28);
        pUVar13 = (UnityEngine_Object *)((int)&pUVar13->klass + 1);
      } while ((int)pUVar13 < iVar12);
      pUVar9 = (UnityEngine_Transform *)&pvStack_28;
      unaff_r6 = (UnityEngine_Transform *)__this_06;
      if ((__this_06 != (UnityEngine_GameObject *)0x0) &&
         (pUVar8 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0),
         pUVar8 != (UnityEngine_Transform *)0x0)) {
        pUVar8 = UnityEngine.Transform::FindChild
                           (pUVar8,*(System_String **)PTR_DAT_0127cf24,(void *)0x0);
        puVar1 = PTR_DAT_0127ca84;
        pUVar9 = (UnityEngine_Transform *)__this_08;
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          pUVar4 = (UnityEngine_Object *)
                   UnityEngine.Component::GetComponent<GUILayer>
                             ((UnityEngine_Component *)pUVar8,*(void **)PTR_DAT_0127ca84);
          pUVar13 = (UnityEngine_Object *)puVar1;
          if ((((__this_09 != (UnityEngine_GameObject *)0x0) &&
               (pUVar8 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0),
               pUVar8 != (UnityEngine_Transform *)0x0)) &&
              (pUVar8 = UnityEngine.Transform::FindChild
                                  (pUVar8,*(System_String **)PTR_DAT_0127cf28,(void *)0x0),
              pUVar8 != (UnityEngine_Transform *)0x0)) &&
             ((smr = UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar8,*(void **)puVar1),
              unaff_r6 = (UnityEngine_Transform *)smr, __this_08 != (UnityEngine_GameObject *)0x0 &&
              (pUVar8 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
              pUVar8 != (UnityEngine_Transform *)0x0)))) {
            pUVar8 = UnityEngine.Transform::FindChild
                               (pUVar8,*(System_String **)PTR_DAT_0127cf2c,(void *)0x0);
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              unaff_r6 = (UnityEngine_Transform *)
                         UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar8,*(void **)puVar1);
              if (((__this_07 != (UnityEngine_GameObject *)0x0) &&
                  (pUVar8 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0),
                  pUVar8 != (UnityEngine_Transform *)0x0)) &&
                 (pUVar8 = UnityEngine.Transform::FindChild
                                     (pUVar8,*(System_String **)PTR_DAT_0127cf30,(void *)0x0),
                 pUVar8 != (UnityEngine_Transform *)0x0)) {
                smr_00 = UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar8,*(void **)puVar1);
                BindBones((AvatarBuilder *)smr_00,(UnityEngine_SkinnedMeshRenderer *)pUVar4,
                          __this_00,pUVar10,pvVar5);
                BindBones(__this_01,(UnityEngine_SkinnedMeshRenderer *)smr,__this_00,pUVar10,pvVar5)
                ;
                BindBones(__this_02,(UnityEngine_SkinnedMeshRenderer *)unaff_r6,__this_00,pUVar10,
                          pvVar5);
                BindBones(__this_03,(UnityEngine_SkinnedMeshRenderer *)smr_00,__this_00,pUVar10,
                          pvVar5);
                pUVar8 = UnityEngine.GameObject::get_transform(__this_10,(void *)0x0);
                unaff_r6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
                puVar1 = PTR_DAT_0127ca34;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pUVar9 = (UnityEngine_Transform *)puVar1;
                pUVar13 = (UnityEngine_Object *)pUVar10;
                if ((unaff_r6 != (UnityEngine_Transform *)0x0) &&
                   (method_00 = UnityEngine.Transform::FindChild
                                          (unaff_r6,*(System_String **)
                                                     (*(int *)(*(int *)puVar1 + 0x50) + 0x24),
                                           (void *)0x0), method_00 != (UnityEngine_Transform *)0x0))
                {
                  UVar14 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)(auStack_90 + 0xc),method_00);
                  pUVar13 = (UnityEngine_Object *)0x0;
                  if (pUVar8 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::set_position(pUVar8,UVar14,(void *)auStack_90._12_4_);
                    if (*(uint *)((int)avatar + 0xc) < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (*(int *)((int)avatar + 0x14) == 5) {
                      pUVar4 = (UnityEngine_Object *)
                               UnityEngine.GameObject::get_transform(__this_10,(void *)0x0);
                      pUVar9 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
                      pUVar8 = UnityEngine.Transform::FindChild
                                         (pUVar9,*(System_String **)
                                                  (*(int *)(*(int *)puVar1 + 0x50) + 0x24),
                                          (void *)0x0);
                      pUVar13 = (UnityEngine_Object *)0x0;
                      if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_90,pUVar8);
                      UVar14 = UnityEngine.Vector3::get_forward(auStack_9c,(void *)0x0);
                      UVar14 = UnityEngine.Vector3::op_Multiply(auStack_a8,UVar14,d_00,(void *)0x0);
                      b.y = (float)extraout_s4;
                      b.x = (float)extraout_s3;
                      b.z = extraout_s5;
                      UnityEngine.Vector3::op_Addition(auStack_b4,UVar14,b,(void *)0x0);
                      UVar14 = UnityEngine.Vector3::get_up(auStack_c0,(void *)0x0);
                      UVar14 = UnityEngine.Vector3::op_Multiply(auStack_cc,UVar14,d_01,(void *)0x0);
                      b_00.y = (float)extraout_s4_00;
                      b_00.x = (float)extraout_s3_00;
                      b_00.z = extraout_s5_00;
                      UVar14 = UnityEngine.Vector3::op_Addition(apvStack_d8,UVar14,b_00,(void *)0x0)
                      ;
                      pUVar9 = pUStack_c4;
                      unaff_r6 = pUStack_c8;
                      if (pUVar4 == (UnityEngine_Object *)0x0) goto LAB_00062fa4;
                      UnityEngine.Transform::set_position
                                ((UnityEngine_Transform *)pUVar4,UVar14,apvStack_d8[0]);
                    }
                    pUVar9 = UnityEngine.GameObject::get_transform(__this_10,(void *)0x0);
                    unaff_r6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pUVar13 = (UnityEngine_Object *)__this_10;
                    if ((unaff_r6 != (UnityEngine_Transform *)0x0) &&
                       (pUVar8 = UnityEngine.Transform::FindChild
                                           (unaff_r6,*(System_String **)
                                                      (*(int *)(*(int *)puVar1 + 0x50) + 0x24),
                                            (void *)0x0), pUVar9 != (UnityEngine_Transform *)0x0)) {
                      UnityEngine.Transform::set_parent(pUVar9,pUVar8,(void *)0x0);
                      UnityEngine.Object::set_name
                                ((UnityEngine_Object *)__this_10,*(System_String **)PTR_DAT_0127cf34
                                 ,(void *)0x0);
                      UnityEngine.Object::Destroy
                                ((void *)0x0,(UnityEngine_Object *)__this_06,(void *)0x0);
                      UnityEngine.Object::Destroy
                                ((void *)0x0,(UnityEngine_Object *)__this_09,(void *)0x0);
                      UnityEngine.Object::Destroy
                                ((void *)0x0,(UnityEngine_Object *)__this_08,(void *)0x0);
                      UnityEngine.Object::Destroy
                                ((void *)0x0,(UnityEngine_Object *)__this_07,(void *)0x0);
                      pvVar5 = extraout_r2;
                      if (*(uint *)((int)avatar + 0xc) < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        pvVar5 = extraout_r2_00;
                      }
                      if (*(int *)((int)avatar + 0x14) == 0x14) {
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pUVar9 = UnityEngine.Transform::Find
                                           (pUVar7,*(System_String **)
                                                    (*(int *)(*(int *)puVar1 + 0x50) + 0x14),
                                            (void *)0x0);
                        bVar2 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,(UnityEngine_Object *)pUVar9,
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        unaff_r6 = pUVar7;
                        if (bVar2) {
                          pUVar4 = UnityEngine.Resources::Load
                                             ((void *)0x0,*(System_String **)PTR_DAT_0127cf38,
                                              (void *)0x0);
                          pUVar13 = (UnityEngine_Object *)0x0;
                          if ((pUVar4 != (UnityEngine_Object *)0x0) &&
                             (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
                            pUVar13 = pUVar4;
                          }
                          pUVar13 = UnityEngine.Object::Instantiate((void *)0x0,pUVar13,(void *)0x0)
                          ;
                          pUVar4 = (UnityEngine_Object *)pUVar10;
                          if ((((pUVar13 == (UnityEngine_Object *)0x0) ||
                               (pUVar13->klass != *(void **)PTR_DAT_0127c750)) ||
                              (pUVar13 == (UnityEngine_Object *)0x0)) ||
                             (pUVar8 = UnityEngine.GameObject::get_transform
                                                 ((UnityEngine_GameObject *)pUVar13,(void *)0x0),
                             pUVar8 == (UnityEngine_Transform *)0x0)) goto LAB_00062fa4;
                          UnityEngine.Transform::set_parent(pUVar8,pUVar9,(void *)0x0);
                          pUVar8 = UnityEngine.GameObject::get_transform
                                             ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
                          UVar14 = UnityEngine.Vector3::get_zero(apvStack_e4,(void *)0x0);
                          pUVar9 = (UnityEngine_Transform *)0x0;
                          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
                          UnityEngine.Transform::set_localPosition(pUVar8,UVar14,apvStack_e4[0]);
                          pUVar8 = UnityEngine.GameObject::get_transform
                                             ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
                          UVar17 = UnityEngine.Quaternion::get_identity(apvStack_f4,(void *)0x0);
                          pUVar9 = (UnityEngine_Transform *)0x0;
                          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
                          UnityEngine.Transform::set_localRotation(pUVar8,UVar17,apvStack_f4[0]);
                        }
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pUVar9 = UnityEngine.Transform::Find
                                           (pUVar7,*(System_String **)
                                                    (*(int *)(*(int *)puVar1 + 0x50) + 0x10),
                                            (void *)0x0);
                        bVar2 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,(UnityEngine_Object *)pUVar9,
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        pvVar5 = extraout_r2_01;
                        if (bVar2) {
                          pUVar4 = UnityEngine.Resources::Load
                                             ((void *)0x0,*(System_String **)PTR_DAT_0127cf3c,
                                              (void *)0x0);
                          pUVar13 = (UnityEngine_Object *)0x0;
                          if ((pUVar4 != (UnityEngine_Object *)0x0) &&
                             (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
                            pUVar13 = pUVar4;
                          }
                          pUVar13 = UnityEngine.Object::Instantiate((void *)0x0,pUVar13,(void *)0x0)
                          ;
                          pUVar4 = (UnityEngine_Object *)pUVar10;
                          if ((((pUVar13 != (UnityEngine_Object *)0x0) &&
                               (pUVar13->klass == *(void **)PTR_DAT_0127c750)) &&
                              (pUVar13 != (UnityEngine_Object *)0x0)) &&
                             (pUVar7 = UnityEngine.GameObject::get_transform
                                                 ((UnityEngine_GameObject *)pUVar13,(void *)0x0),
                             pUVar7 != (UnityEngine_Transform *)0x0)) {
                            unaff_r6 = (UnityEngine_Transform *)0x0;
                            UnityEngine.Transform::set_parent(pUVar7,pUVar9,(void *)0x0);
                            pUVar7 = UnityEngine.GameObject::get_transform
                                               ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
                            UVar14 = UnityEngine.Vector3::get_zero(apvStack_100,(void *)0x0);
                            pUVar9 = (UnityEngine_Transform *)0x0;
                            if (pUVar7 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::set_localPosition
                                        (pUVar7,UVar14,apvStack_100[0]);
                              pUVar7 = UnityEngine.GameObject::get_transform
                                                 ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
                              UVar17 = UnityEngine.Quaternion::get_identity
                                                 (apvStack_110,(void *)0x0);
                              pUVar9 = (UnityEngine_Transform *)0x0;
                              if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::set_localRotation
                                          (pUVar7,UVar17,apvStack_110[0]);
                                pvVar5 = extraout_r2_02;
                                goto LAB_00062f92;
                              }
                            }
                          }
                          goto LAB_00062fa4;
                        }
                      }
LAB_00062f92:
                      AddAnimationsForUI(__this,pUVar10,pvVar5);
                      return pUVar10;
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
  __this_04 = (AvatarBuilder *)func_0x00e899f0();
  auVar18._4_12_ = extraout_var_01;
  auVar18._0_4_ = extraout_s0;
  uStackY_150 = 0x62fa9;
  pvVar5 = extraout_r3;
  pUStackY_164 = pUVar4;
  pUStackY_160 = pUVar9;
  pUStackY_15c = pUVar13;
  pUStackY_158 = unaff_r6;
  puStackY_154 = auStack_48 + 0x40;
  if (cRam0141c3dc == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x8000010c);
    *(undefined4 *)PTR_DAT_0127cb18 = uVar3;
    uVar3 = func_0x00e8f1d0(0x125);
    auVar18._4_12_ = extraout_var_02;
    auVar18._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cf54 = uVar3;
    cRam0141c3dc = '\x01';
    pvVar5 = extraout_r3_00;
  }
  pUVar10 = ReBuildAvatar(__this_04,userState,p,pvVar5);
  if (pUVar10 != (UnityEngine_GameObject *)0x0) {
    __this_05 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          (pUVar10,*(void **)PTR_DAT_0127cb18);
    uStackY_16c = 0;
    UStackY_17c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
    uStackY_168 = 0;
    UnityEngine.Vector3::_ctor
              (auVar18._0_12_,auVar18._12_4_,y,z,&UStackY_17c.m_UnityRuntimeReferenceData.cachedPtr)
    ;
    if (__this_05 != (Prime31_ThreadingCallbackHelper *)0x0) {
      UnityEngine.CharacterController::set_center
                ((UnityEngine_CharacterController *)__this_05,auVar18._0_12_,
                 UStackY_17c.m_UnityRuntimeReferenceData.cachedPtr);
      pUVar4 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127cf54,(void *)0x0);
      pUVar13 = (UnityEngine_Object *)0x0;
      if (pUVar4 != (UnityEngine_Object *)0x0) {
        if (pUVar4->klass != *(void **)PTR_DAT_0127c750) {
          pUVar4 = (UnityEngine_Object *)0x0;
        }
        pUVar13 = pUVar4;
      }
      pUVar13 = UnityEngine.Object::Instantiate((void *)0x0,pUVar13,(void *)0x0);
      if (((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750))
         && (pUVar13 != (UnityEngine_Object *)0x0)) {
        pUVar9 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if ((pUVar7 != (UnityEngine_Transform *)0x0) &&
           (UVar14 = UnityEngine.Transform::get_position(&UStackY_17c,pUVar7),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_position(pUVar9,UVar14,UStackY_17c.klass);
          pUVar9 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
          UVar14 = UnityEngine.Vector3::get_one(auStackY_188,(void *)0x0);
          UVar14 = UnityEngine.Vector3::op_Multiply(apvStackY_194,UVar14,d_02,(void *)0x0);
          if (pUVar9 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localScale(pUVar9,UVar14,apvStackY_194[0]);
            pUVar9 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
            pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
            if (pUVar9 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_parent(pUVar9,pUVar7,(void *)0x0);
              return pUVar10;
            }
          }
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar10 = (UnityEngine_GameObject *)(*pcRam014249f4)(uVar3);
  return pUVar10;
}
