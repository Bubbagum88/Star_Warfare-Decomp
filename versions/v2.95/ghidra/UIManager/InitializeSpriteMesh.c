// UIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIManager__InitializeSpriteMesh (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfd064

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::InitializeSpriteMesh(UIManager *__this,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  bool bVar5;
  undefined4 uVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar8;
  System_Type *pSVar9;
  UnityEngine_Component *pUVar10;
  UIMesh *pUVar11;
  Sprite *pSVar12;
  UnityEngine_Component *pUVar13;
  SpriteCamera *pSVar14;
  Sprite *__this_01;
  UnityEngine_Mesh *pUVar15;
  void *pvVar16;
  Res2DManager *pRVar17;
  undefined4 *puVar18;
  UnityEngine_Material **ppUVar19;
  int *value;
  Sprite *pSVar20;
  int iVar21;
  void *pvVar22;
  UnityEngine_MeshFilter *pUVar23;
  UnityEngine_Renderer *pUVar24;
  System_Collections_ArrayList *pSVar25;
  int iVar26;
  undefined *puVar27;
  UnityEngine_Object *pUVar28;
  UnityEngine_Object *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *pvVar29;
  void *extraout_r1_03;
  void *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *method_00;
  void *method_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  Sprite *pSVar30;
  UnityEngine_Color *pUVar31;
  Sprite *__this_02;
  Sprite *unaff_r6;
  Sprite *pSVar32;
  Sprite *pSVar33;
  undefined *unaff_r10;
  Sprite *pSVar34;
  undefined4 extraout_s0;
  undefined8 uVar35;
  UnityEngine_Vector3 UVar36;
  undefined1 extraout_var [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined8 uVar47;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_00 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 auVar40 [16];
  undefined8 extraout_d1;
  undefined1 auVar41 [16];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 auVar42 [16];
  undefined8 extraout_d1_00;
  undefined1 auVar43 [16];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 auVar44 [16];
  undefined8 extraout_d1_01;
  undefined1 auVar45 [16];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 auVar46 [16];
  UnityEngine_Quaternion value_00;
  float left;
  float top;
  float width;
  float height;
  undefined8 unaff_d8;
  ulonglong uVar48;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined8 uStack_168;
  Sprite *pSStack_160;
  Sprite *pSStack_15c;
  undefined4 uStack_158;
  Sprite *pSStack_154;
  Sprite *pSStack_150;
  UnityEngine_Material ****ppppUStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  Sprite *pSStack_13c;
  UnityEngine_Material ***pppUStack_138;
  undefined4 uStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  Sprite *pSStack_128;
  int *piStack_124;
  int *piStack_120;
  int iStack_11c;
  int iStack_118;
  UnityEngine_Vector2 *pUStack_114;
  Sprite *pSStack_110;
  undefined4 *puStack_10c;
  Sprite *pSStack_108;
  int *piStack_104;
  Sprite *pSStack_100;
  Sprite *pSStack_fc;
  Sprite *pSStack_f8;
  int iStack_f4;
  Sprite *pSStack_f0;
  void *pvStack_ec;
  Sprite *pSStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  Sprite *pSStack_dc;
  void *pvStack_d8;
  float *pfStack_d4;
  UnityEngine_Object *pUStack_d0;
  System_Collections_ArrayList *pSStack_cc;
  int *piStack_c8;
  int iStack_c4;
  void *pvStack_c0;
  int iStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  undefined4 *puStack_a0;
  Sprite *pSStack_9c;
  undefined *puStack_98;
  UnityEngine_Material **ppUStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  undefined4 *puStack_78;
  UnityEngine_Material *pUStack_74;
  int iStack_70;
  void *pvStack_6c;
  undefined4 *puStack_68;
  UnityEngine_Material UStack_50;
  void *pvStack_40;
  UnityEngine_Material *pUStack_3c;
  int iStack_38;
  float fStack_34;
  undefined8 in_stack_ffffffd0;
  undefined1 auStack_26 [6];
  
  if (cRam0141ce78 == '\0') {
    uVar6 = func_0x00e8e844(0x175);
    *(undefined4 *)PTR_DAT_0127d89c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x175);
    *(undefined4 *)PTR_DAT_0127d8a0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x1d7);
    method = PTR_DAT_0127d9f8;
    *(undefined4 *)PTR_DAT_0127d9f8 = uVar6;
    cRam0141ce78 = '\x01';
  }
  pUVar7 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750,method);
  UnityEngine.GameObject::_ctor(pUVar7,*(System_String **)PTR_DAT_0127d9f8,(void *)0x0);
  if (pUVar7 != (UnityEngine_GameObject *)0x0) {
    unaff_r6 = (Sprite *)UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0);
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if ((__this_00 != (UnityEngine_GameObject *)0x0) &&
       (pUVar8 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0),
       unaff_r6 != (Sprite *)0x0)) {
      UnityEngine.Transform::set_parent((UnityEngine_Transform *)unaff_r6,pUVar8,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar9 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d89c,
                          (void *)0x0);
      pUVar10 = UnityEngine.GameObject::AddComponent(pUVar7,pSVar9,(void *)0x0);
      pUVar11 = (UIMesh *)func_0x000ee34c(pUVar10,*(undefined4 *)PTR_DAT_0127d8a0);
      __this->m_UIMesh = pUVar11;
      if (pUVar11 != (UIMesh *)0x0) {
        iVar26 = __this->LAYER;
        if (cRam0141ce80 == '\0') {
          uVar6 = func_0x00e8e844(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f4 = uVar6;
          uVar6 = func_0x00e8e844(0x80);
          *(undefined4 *)PTR_DAT_0127d7fc = uVar6;
          uVar6 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar6;
          uVar6 = func_0x00e8e7f8(0x7f);
          *(undefined4 *)PTR_DAT_0127d7f8 = uVar6;
          uVar6 = func_0x00e8e7f8(0x80);
          *(undefined4 *)PTR_DAT_0127d800 = uVar6;
          uVar6 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar6;
          cRam0141ce80 = '\x01';
        }
        pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar11,(void *)0x0);
        UVar36 = UnityEngine.Vector3::get_zero(auStack_26 + -6,(void *)0x0);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          UStack_50.klass = (void *)0x0;
          UnityEngine.Transform::set_position(pUVar8,UVar36,SUB84(in_stack_ffffffd0,4));
          pUVar8 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)pUVar11,(void *)0x0);
          value_00 = UnityEngine.Quaternion::get_identity(&pUStack_3c,(void *)0x0);
          if (pUVar8 != (UnityEngine_Transform *)0x0) {
            UStack_50.klass = (void *)in_stack_ffffffd0;
            UStack_50.monitor = (void *)0x0;
            UnityEngine.Transform::set_rotation(pUVar8,value_00,pUStack_3c);
            pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pUVar11,(void *)0x0);
            UVar36 = UnityEngine.Vector3::get_one
                               (&UStack_50.m_UnityRuntimeReferenceData,(void *)0x0);
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              UStack_50.klass = (void *)0x0;
              UnityEngine.Transform::set_localScale
                        (pUVar8,UVar36,(void *)UStack_50.m_UnityRuntimeReferenceData.instanceID);
              pUVar11->m_Layer = iVar26;
              pUVar7 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUVar11,(void *)0x0);
              if (pUVar7 != (UnityEngine_GameObject *)0x0) {
                UnityEngine.GameObject::set_layer(pUVar7,pUVar11->m_Layer,(void *)0x0);
                pUVar7 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pUVar11,(void *)0x0);
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pSVar9 = System.Type::GetTypeFromHandle
                                   ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7f4
                                    ,(void *)0x0);
                if (pUVar7 != (UnityEngine_GameObject *)0x0) {
                  pUVar10 = UnityEngine.GameObject::AddComponent(pUVar7,pSVar9,(void *)0x0);
                  pUVar23 = (UnityEngine_MeshFilter *)
                            func_0x000e9ad4(pUVar10,*(undefined4 *)PTR_DAT_0127d7f8);
                  pUVar11->m_MeshFilter = pUVar23;
                  pUVar7 = UnityEngine.Component::get_gameObject
                                     ((UnityEngine_Component *)pUVar11,(void *)0x0);
                  pSVar9 = System.Type::GetTypeFromHandle
                                     ((void *)0x0,
                                      (System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,
                                      (void *)0x0);
                  if (pUVar7 != (UnityEngine_GameObject *)0x0) {
                    pUVar10 = UnityEngine.GameObject::AddComponent(pUVar7,pSVar9,(void *)0x0);
                    pUVar24 = (UnityEngine_Renderer *)
                              func_0x000e9ad4(pUVar10,*(undefined4 *)PTR_DAT_0127d800);
                    pUVar11->m_MeshRenderer = (UnityEngine_MeshRenderer *)pUVar24;
                    if (pUVar24 != (UnityEngine_Renderer *)0x0) {
                      UnityEngine.Renderer::set_castShadows(pUVar24,false,(void *)0x0);
                      if ((UnityEngine_Renderer *)pUVar11->m_MeshRenderer !=
                          (UnityEngine_Renderer *)0x0) {
                        UnityEngine.Renderer::set_receiveShadows
                                  ((UnityEngine_Renderer *)pUVar11->m_MeshRenderer,false,(void *)0x0
                                  );
                        puVar27 = PTR_DAT_0127c98c;
                        pSVar25 = (System_Collections_ArrayList *)
                                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
                        System.Collections.ArrayList::_ctor(pSVar25,(void *)0x0);
                        pUVar11->m_Sprites = pSVar25;
                        pSVar25 = (System_Collections_ArrayList *)
                                  func_0x00e919f4(*(undefined4 *)puVar27);
                        System.Collections.ArrayList::_ctor(pSVar25,(void *)0x0);
                        pUVar11->m_DrawGroups = pSVar25;
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar26 = func_0x00e899f0();
        *(undefined4 *)(iVar26 + 0x24) = 0xffffffff;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar26);
        return;
      }
    }
  }
  pUVar10 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141ce7c == '\0') {
    uVar6 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar6;
    uVar6 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar6;
    cRam0141ce7c = '\x01';
  }
  pSVar12 = (Sprite *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor
            ((UnityEngine_GameObject *)pSVar12,*(System_String **)PTR_DAT_0127d9ec,(void *)0x0);
  if (pSVar12 != (Sprite *)0x0) {
    unaff_r6 = (Sprite *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pSVar12,(void *)0x0);
    pUVar7 = UnityEngine.Component::get_gameObject(pUVar10,(void *)0x0);
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (pUVar8 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
       unaff_r6 != (Sprite *)0x0)) {
      UnityEngine.Transform::set_parent((UnityEngine_Transform *)unaff_r6,pUVar8,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar9 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d828,
                          (void *)0x0);
      pUVar13 = UnityEngine.GameObject::AddComponent
                          ((UnityEngine_GameObject *)pSVar12,pSVar9,(void *)0x0);
      pSVar14 = (SpriteCamera *)func_0x000ee34c(pUVar13,*(undefined4 *)PTR_DAT_0127d82c);
      auVar37._12_4_ = 0;
      auVar37._0_12_ = extraout_var;
      auVar37 = auVar37 << 0x20;
      pUVar10[2].klass = pSVar14;
      if (pSVar14 != (SpriteCamera *)0x0) {
        SpriteCamera::Initialize(pSVar14,(int)pUVar10[1].klass,method_00);
        if (pUVar10[2].klass != (SpriteCamera *)0x0) {
          SpriteCamera::SetClear
                    (pUVar10[2].klass,SUB41(pUVar10[1].m_UnityRuntimeReferenceData.instanceID,0),
                     method_01);
          if (pUVar10[2].klass != (SpriteCamera *)0x0) {
            auVar38._4_12_ = auVar37._4_12_;
            auVar38._0_4_ = pUVar10[1].monitor;
            uVar47 = auVar37._8_8_;
            uVar35 = FixedToFP(auVar38._0_8_,0,0,0,0x20);
            SpriteCamera::SetDepth(pUVar10[2].klass,(float)uVar35,(void *)(float)uVar35);
            pSVar14 = pUVar10[2].klass;
            pSVar12 = (Sprite *)0x0;
            iVar26 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            unaff_d8 = FixedToFP(CONCAT44(iVar26,iVar26),0,0,0,0x20);
            iVar26 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            __this_03._0_8_ = FixedToFP(CONCAT44(iVar26,iVar26),0,0,0,0x20);
            pUStack_3c = *(UnityEngine_Material **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            UStack_50.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            pvStack_40 = (void *)0x0;
            UStack_50.m_UnityRuntimeReferenceData.instanceID = (int)__this_03._0_8_;
            __this_03.m_Width = (float)(int)uVar47;
            __this_03.m_Height = (float)(int)((ulonglong)uVar47 >> 0x20);
            UnityEngine.Rect::_ctor(__this_03,left,top,width,height,&pvStack_40);
            if (pSVar14 != (SpriteCamera *)0x0) {
              UStack_50.m_UnityRuntimeReferenceData.instanceID = (int)fStack_34;
              SpriteCamera::SetViewport(pSVar14,__this_03,pvStack_40);
              return;
            }
          }
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  puVar27 = (undefined *)((ulonglong)uVar35 >> 0x20);
  pSVar32 = (Sprite *)uVar35;
  UStack_50.monitor = (void *)0x101367;
  UStack_50.klass = auStack_26 + 10;
  if (cRam0141ce70 == '\0') {
    uVar6 = func_0x00e8e7f8(0x173);
    puVar27 = PTR_DAT_0127d398;
    *(undefined4 *)PTR_DAT_0127d398 = uVar6;
    cRam0141ce70 = '\x01';
  }
  pUVar11 = (UIMesh *)(pSVar32->m_Position).x;
  if ((pUVar11 != (UIMesh *)0x0) &&
     (UIMesh::RemoveAll(pUVar11,puVar27), puVar27 = PTR_DAT_0127d398, pSVar32->m_Rotation != 0.0)) {
    pSVar12 = (Sprite *)0x0;
    do {
      func_0x00e97d5c(&pvStack_6c,0x17);
      uVar35 = (*(code *)*puStack_68)(pvStack_6c);
      unaff_r10 = puVar27;
      if ((int)uVar35 <= (int)pSVar12) {
        pUVar11 = (UIMesh *)(pSVar32->m_Position).x;
        unaff_r6 = (Sprite *)&pvStack_6c;
        if (pUVar11 != (UIMesh *)0x0) {
          UIMesh::DoLateUpdate(pUVar11,(void *)((ulonglong)uVar35 >> 0x20));
          return;
        }
        break;
      }
      unaff_r6 = (Sprite *)&pvStack_6c;
      if (pSVar32->m_Rotation == 0.0) break;
      func_0x00e97d5c(&pvStack_6c,0x15);
      uVar6 = (*(code *)*puStack_68)(pvStack_6c,pSVar12);
      iVar26 = func_0x000ee34c(uVar6,*(undefined4 *)puVar27);
      unaff_r6 = (Sprite *)&pvStack_6c;
      if (iVar26 == 0) break;
      func_0x00e97d5c(&pvStack_6c,6,iVar26);
      (*(code *)*puStack_68)(pvStack_6c);
      if (*(char *)(iVar26 + 0x20) != '\0') {
        func_0x00e97d5c(&pvStack_6c,5,iVar26);
        (*(code *)*puStack_68)(pvStack_6c);
      }
      pSVar12 = (Sprite *)((int)&pSVar12->klass + 1);
      unaff_r6 = (Sprite *)&pvStack_6c;
    } while (pSVar32->m_Rotation != 0.0);
  }
  iVar26 = func_0x00e899f0();
  iStack_70 = 0x101449;
  pUStack_74 = &UStack_50;
  if (*(int *)(iVar26 + 0x1c) != 0) {
    func_0x00e97d5c(&fStack_7c,0x1f);
    (*(code *)*puStack_78)(fStack_7c);
    return;
  }
  __this_01 = (Sprite *)func_0x00e899f0();
  uStack_80._0_1_ = true;
  uStack_80._1_3_ = 0x1014;
  pSVar30 = (Sprite *)0x141ce84;
  pSStack_110 = __this_01;
  pSStack_9c = pSVar32;
  puStack_98 = unaff_r10;
  ppUStack_84 = &pUStack_74;
  if (cRam0141ce84 == '\0') {
    uVar6 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar6;
    uVar6 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uVar6 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar6;
    uVar6 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar6;
    uVar6 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar6;
    uVar6 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar6;
    cRam0141ce84 = '\x01';
  }
  pUVar23 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
  pSVar20 = pSVar30;
  if (((pUVar23 != (UnityEngine_MeshFilter *)0x0) &&
      (pUVar15 = UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0),
      pUVar15 != (UnityEngine_Mesh *)0x0)) &&
     (UnityEngine.Mesh::Clear(pUVar15,(void *)0x0), (__this_01->m_Position).x != 0.0)) {
    func_0x00e97d5c(&pvStack_a4,0x17);
    iVar26 = (*(code *)*puStack_a0)(pvStack_a4);
    if (iVar26 < 1) {
      return;
    }
    if ((__this_01->m_Position).y != 0.0) {
      func_0x00e97d5c(&pvStack_a4,0x1f);
      (*(code *)*puStack_a0)(pvStack_a4);
      if ((__this_01->m_Position).x != 0.0) {
        pSVar33 = (Sprite *)&pvStack_a4;
        piStack_c8 = (int *)0x0;
        pSVar25 = (System_Collections_ArrayList *)0x0;
        pSVar12 = (Sprite *)0x0;
        pSStack_e8 = (Sprite *)PTR_DAT_0127d838;
        puStack_10c = (undefined4 *)PTR_DAT_0127c98c;
        pSVar32 = (Sprite *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(pSVar33,0x17);
          iVar26 = (*(code *)*puStack_a0)(pvStack_a4);
          unaff_r6 = pSVar33;
          pSVar20 = pSVar30;
          if (iVar26 <= (int)pSVar12) {
            if ((__this_01->m_Position).y != 0.0) {
              func_0x00e97d5c(&pvStack_a4,0x17);
              unaff_r6 = (Sprite *)(*(code *)*puStack_a0)(pvStack_a4);
              uVar6 = *(undefined4 *)PTR_DAT_0127c898;
              pSStack_128 = unaff_r6;
              func_0x00e87108(uVar6);
              iVar26 = (int)piStack_c8 << 2;
              pSStack_100 = (Sprite *)func_0x00e860a0(uVar6,iVar26);
              uVar6 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar6);
              pvStack_d8 = (void *)func_0x00e860a0(uVar6,iVar26);
              uVar6 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar6);
              pvStack_ec = (void *)func_0x00e860a0(uVar6,iVar26);
              uVar6 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar6);
              pSVar30 = (Sprite *)func_0x00e860a0(uVar6,unaff_r6);
              uVar6 = *(undefined4 *)PTR_DAT_0127c7a4;
              pSStack_fc = pSVar30;
              func_0x00e87108(uVar6);
              value = (int *)func_0x00e860a0(uVar6,unaff_r6);
              __this_02 = pSVar30;
              pSVar33 = pSVar32;
              pSVar34 = __this_01;
              piStack_120 = value;
              if ((__this_01->m_Position).y == 0.0) goto LAB_001021f6;
              __this_02 = (Sprite *)0x0;
              pUStack_114 = &pSStack_100->m_Position;
              iStack_118 = (int)pvStack_d8 + 0x18;
              iStack_11c = (int)pvStack_ec + 0x40;
              piStack_124 = value + 4;
              piStack_c8 = &pSVar30->m_moduleIdx;
              piStack_104 = (int *)PTR_DAT_0127c75c;
              pUStack_d0 = (UnityEngine_Object *)0x0;
              pSVar12 = pSVar30;
              goto LAB_00101952;
            }
            break;
          }
          if ((__this_01->m_Position).x == 0.0) break;
          func_0x00e97d5c(pSVar33,0x15);
          uVar6 = (*(code *)*puStack_a0)(pvStack_a4,pSVar12);
          pSVar30 = (Sprite *)func_0x000ee34c(uVar6,pSVar32->klass);
          pSVar20 = pSVar30;
          if (pSVar30 == (Sprite *)0x0) break;
          if (pSVar30->m_bLoadMateMode == false) {
            bVar5 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)pSVar30->m_Material,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar5) goto LAB_00101660;
          }
          else if (pSVar30->m_MaterialId != -1) {
LAB_00101660:
            piStack_c8 = (int *)((int)piStack_c8 + 1);
            if (pSVar25 == (System_Collections_ArrayList *)0x0) {
              pSVar25 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_10c);
              System.Collections.ArrayList::_ctor(pSVar25,(void *)0x0);
              if ((__this_01->m_Position).y == 0.0) break;
              func_0x00e97d5c(pSVar33,0x1e);
              (*(code *)*puStack_a0)(pvStack_a4,pSVar25);
              if (pSVar25 == (System_Collections_ArrayList *)0x0) break;
            }
            else {
              func_0x00e97d5c(pSVar33,0x15,pSVar25);
              unaff_r6 = (Sprite *)(*(code *)*puStack_a0)(pvStack_a4,0);
              iVar26 = func_0x000ee34c(unaff_r6,pSVar32->klass);
              __this_01 = pSVar33;
              if (iVar26 == 0) break;
              uVar35 = func_0x000ee34c(unaff_r6,pSVar32->klass);
              pvVar16 = (void *)(uint)*(byte *)((int)uVar35 + 0x38);
              pSStack_cc = pSVar25;
              if (pvVar16 == (void *)0x0) {
                func_0x00e97d5c(pSVar33,0x15,pSVar25);
                unaff_r6 = (Sprite *)(*(code *)*puStack_a0)(pvStack_a4,0);
                iVar26 = func_0x000ee34c(unaff_r6,pSVar32->klass);
                if (iVar26 == 0) break;
                iVar26 = func_0x000ee34c(unaff_r6,pSVar32->klass);
                puVar18 = (undefined4 *)(iVar26 + 0x30);
              }
              else {
                pRVar17 = Res2DManager::GetInstance(pvVar16,(void *)((ulonglong)uVar35 >> 0x20));
                if (pRVar17 == (Res2DManager *)0x0) break;
                __this_01 = pRVar17->vMaterial;
                func_0x00e97d5c(pSVar33,0x15,pSStack_cc);
                unaff_r6 = (Sprite *)(*(code *)*puStack_a0)(pvStack_a4,0);
                iVar26 = func_0x000ee34c(unaff_r6,pSVar32->klass);
                if ((iVar26 == 0) ||
                   (iVar26 = func_0x000ee34c(unaff_r6,pSVar32->klass), __this_01 == (Sprite *)0x0))
                break;
                unaff_r6 = *(Sprite **)(iVar26 + 0x34);
                if ((Sprite *)__this_01->m_frameIdx <= unaff_r6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((&__this_01->m_moduleIdx)[(int)unaff_r6] == 0) break;
                puVar18 = (undefined4 *)((&__this_01->m_moduleIdx)[(int)unaff_r6] + 0xc);
              }
              pUVar28 = (UnityEngine_Object *)*puVar18;
              if ((void *)(uint)pSVar30->m_bLoadMateMode == (void *)0x0) {
                ppUVar19 = &pSVar30->m_Material;
              }
              else {
                pUStack_d0 = pUVar28;
                pRVar17 = Res2DManager::GetInstance((void *)(uint)pSVar30->m_bLoadMateMode,pUVar28);
                unaff_r6 = pSVar33;
                if (pRVar17 != (Res2DManager *)0x0) {
                  unaff_r6 = pRVar17->vMaterial;
                  __this_01 = pSVar32;
                }
                if (pRVar17 == (Res2DManager *)0x0 || unaff_r6 == (Sprite *)0x0) break;
                pSVar32 = (Sprite *)pSVar30->m_MaterialId;
                if ((Sprite *)unaff_r6->m_frameIdx <= pSVar32) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((&unaff_r6->m_moduleIdx)[(int)pSVar32] == 0) break;
                ppUVar19 = (UnityEngine_Material **)((&unaff_r6->m_moduleIdx)[(int)pSVar32] + 0xc);
                pUVar28 = pUStack_d0;
                pSVar32 = __this_01;
              }
              bVar5 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar28,(UnityEngine_Object *)*ppUVar19,(void *)0x0);
              pSVar25 = pSStack_cc;
              if (!bVar5) {
                func_0x00e97d5c(pSVar33,0x1e,pSStack_cc);
                (*(code *)*puStack_a0)(pvStack_a4,pSVar30);
                __this_01 = pSStack_110;
                goto LAB_00101844;
              }
              pSVar25 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_10c);
              System.Collections.ArrayList::_ctor(pSVar25,(void *)0x0);
              __this_01 = pSStack_110;
              unaff_r6 = pSVar33;
              if ((pSStack_110->m_Position).y == 0.0) break;
              func_0x00e97d5c(pSVar33,0x1e);
              (*(code *)*puStack_a0)(pvStack_a4,pSVar25);
              if (pSVar25 == (System_Collections_ArrayList *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(pSVar33,0x1e,pSVar25);
            (*(code *)*puStack_a0)(pvStack_a4,pSVar30);
          }
LAB_00101844:
          pSVar12 = (Sprite *)((int)&pSVar12->klass + 1);
          unaff_r6 = pSVar33;
        } while ((__this_01->m_Position).x != 0.0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c((Sprite *)&pvStack_a4,0x17);
  iVar26 = (*(code *)*puStack_a0)(pvStack_a4);
  pSVar33 = pSStack_128;
  unaff_r6 = (Sprite *)&pvStack_a4;
  pSVar30 = pSVar12;
  pSVar34 = __this_01;
  if (iVar26 <= (int)__this_02) {
    if (*(Sprite **)&__this_01->m_bScaleWithInt != pSStack_128) {
      *(Sprite **)&__this_01->m_bScaleWithInt = pSStack_128;
      UnityEngine.Object::DestroyImmediate
                ((void *)0x0,(UnityEngine_Object *)(__this_01->m_Size).y,(void *)0x0);
      __this_02 = (Sprite *)
                  UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_01,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar9 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,
                          (void *)0x0);
      unaff_r6 = pSVar12;
      if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
      pUVar13 = UnityEngine.GameObject::AddComponent
                          ((UnityEngine_GameObject *)__this_02,pSVar9,(void *)0x0);
      pUVar10 = (UnityEngine_Component *)0x0;
      if ((pUVar13 != (UnityEngine_Component *)0x0) &&
         (pUVar13->klass == *(void **)PTR_DAT_0127d800)) {
        pUVar10 = pUVar13;
      }
      (__this_01->m_Size).y = (float)pUVar10;
    }
    pUVar23 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
    if ((pUVar23 != (UnityEngine_MeshFilter *)0x0) &&
       (pUVar15 = UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0),
       pUVar15 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::set_subMeshCount(pUVar15,(int)pSVar33,(void *)0x0);
      pUVar23 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
      if ((pUVar23 != (UnityEngine_MeshFilter *)0x0) &&
         (pUVar15 = UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0),
         pUVar15 != (UnityEngine_Mesh *)0x0)) {
        UnityEngine.Mesh::set_vertices(pUVar15,pSStack_100,(void *)0x0);
        pUVar23 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
        if ((pUVar23 != (UnityEngine_MeshFilter *)0x0) &&
           (pUVar15 = UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0),
           pUVar15 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::set_uv(pUVar15,pvStack_d8,(void *)0x0);
          pUVar23 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
          if ((pUVar23 != (UnityEngine_MeshFilter *)0x0) &&
             (pUVar15 = UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0), unaff_r6 = pSVar12,
             pUVar15 != (UnityEngine_Mesh *)0x0)) {
            UnityEngine.Mesh::set_colors(pUVar15,pvStack_ec,(void *)0x0);
            if ((int)pSVar33 < 1) goto LAB_001021e0;
            pSVar30 = (Sprite *)0x0;
            goto LAB_001021aa;
          }
        }
      }
    }
    goto LAB_001021f6;
  }
  pSVar33 = pSVar32;
  if ((__this_01->m_Position).y == 0.0) goto LAB_001021f6;
  func_0x00e97d5c((Sprite *)&pvStack_a4,0x15);
  uVar6 = (*(code *)*puStack_a0)(pvStack_a4,__this_02);
  iVar26 = func_0x000ee34c(uVar6,*puStack_10c);
  unaff_r6 = __this_02;
  if (iVar26 == 0) goto LAB_001021f6;
  iStack_f4 = iVar26;
  func_0x00e97d5c((Sprite *)&pvStack_a4,0x15);
  pSVar30 = (Sprite *)(*(code *)*puStack_a0)(pvStack_a4,0);
  iVar26 = func_0x000ee34c(pSVar30,pSVar32->klass);
  if (iVar26 == 0) goto LAB_001021f6;
  uVar35 = func_0x000ee34c(pSVar30,pSVar32->klass);
  pvVar16 = (void *)(uint)*(byte *)((int)uVar35 + 0x38);
  pSVar12 = __this_02;
  if (pvVar16 == (void *)0x0) {
    func_0x00e97d5c((Sprite *)&pvStack_a4,0x15,iStack_f4);
    pSVar20 = (Sprite *)(*(code *)*puStack_a0)(pvStack_a4,0);
    iVar26 = func_0x000ee34c(pSVar20,pSVar32->klass);
    __this_01 = __this_02;
    if (iVar26 == 0) goto LAB_001021fa;
    iVar26 = func_0x000ee34c(pSVar20,pSVar32->klass);
    puVar18 = (undefined4 *)(iVar26 + 0x30);
  }
  else {
    pRVar17 = Res2DManager::GetInstance(pvVar16,(void *)((ulonglong)uVar35 >> 0x20));
    pSVar20 = pSVar30;
    if (pRVar17 == (Res2DManager *)0x0) goto LAB_001021fa;
    pSVar12 = pRVar17->vMaterial;
    func_0x00e97d5c((Sprite *)&pvStack_a4,0x15,iStack_f4);
    pSVar20 = (Sprite *)(*(code *)*puStack_a0)(pvStack_a4,0);
    iVar26 = func_0x000ee34c(pSVar20,pSVar32->klass);
    if ((iVar26 == 0) ||
       (iVar26 = func_0x000ee34c(pSVar20,pSVar32->klass), pSVar12 == (Sprite *)0x0))
    goto LAB_001021fa;
    pSVar20 = *(Sprite **)(iVar26 + 0x34);
    if ((Sprite *)pSVar12->m_frameIdx <= pSVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_01 = __this_02;
    if ((&pSVar12->m_moduleIdx)[(int)pSVar20] == 0) goto LAB_001021fa;
    puVar18 = (undefined4 *)((&pSVar12->m_moduleIdx)[(int)pSVar20] + 0xc);
  }
  pSVar30 = pSStack_fc;
  pSStack_108 = (Sprite *)*puVar18;
  func_0x00e97d5c((Sprite *)&pvStack_a4,0x17,iStack_f4);
  pSVar12 = (Sprite *)(*(code *)*puStack_a0)(pvStack_a4);
  unaff_r6 = pSVar30;
  __this_01 = __this_02;
  if (pSVar30 == (Sprite *)0x0) goto LAB_001021fa;
  if ((Sprite *)pSVar30->m_frameIdx <= __this_02) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r6 = (Sprite *)*piStack_104;
  func_0x00e87108(unaff_r6);
  pSVar12 = (Sprite *)((int)pSVar12 * 6);
  puVar18 = (undefined4 *)func_0x00e860a0(unaff_r6,pSVar12);
  if ((puVar18 != (undefined4 *)0x0) &&
     (iVar26 = func_0x00e87760(*(undefined4 *)((int)pSVar30->klass + 0x18),*puVar18), iVar26 == 0))
  goto LAB_001021fe;
  iVar26 = *piStack_104;
  func_0x00e87108(iVar26);
  iVar26 = func_0x00e860a0(iVar26,pSVar12);
  pSVar34 = (Sprite *)0x0;
  pSVar33 = (Sprite *)0x0;
  piStack_c8[(int)__this_02] = iVar26;
  pSStack_cc = (System_Collections_ArrayList *)(iStack_118 + (int)pUStack_d0 * 8);
  pfStack_d4 = (float *)(iStack_11c + (int)pUStack_d0 * 0x10);
  pSStack_dc = (Sprite *)((int)pUStack_114 + (int)pUStack_d0 * 0xc);
  pvVar16 = (void *)((int)&pUStack_d0->klass + 1);
  pSStack_f8 = __this_02;
  while( true ) {
    iVar26 = iStack_f4;
    unaff_r6 = (Sprite *)&pvStack_a4;
    func_0x00e97d5c(unaff_r6,0x17,iStack_f4);
    iVar21 = (*(code *)*puStack_a0)(pvStack_a4);
    pSVar32 = pSStack_e8;
    __this_01 = pSStack_110;
    value = piStack_120;
    pUStack_d0 = (UnityEngine_Object *)((int)pvVar16 + -1);
    if (iVar21 <= (int)pSVar33) break;
    pSStack_f0 = pSVar33;
    func_0x00e97d5c(unaff_r6,0x15,iVar26);
    uVar6 = (*(code *)*puStack_a0)(pvStack_a4,pSVar33);
    __this_02 = (Sprite *)func_0x000ee34c(uVar6,pSStack_e8->klass);
    unaff_r6 = pSStack_100;
    auVar39._4_12_ = extraout_var_00;
    auVar39._0_4_ = extraout_s0;
    pSVar30 = pSVar33;
    if (pSStack_100 == (Sprite *)0x0) goto LAB_001021f6;
    pUVar28 = pUStack_d0;
    if ((UnityEngine_Object *)pSStack_100->m_frameIdx <= pUStack_d0) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_01;
      pUVar28 = extraout_r1;
    }
    pSVar33 = pSStack_dc;
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    pvVar22 = Sprite::get_Vertices(__this_02,pUVar28);
    pSVar30 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    pvVar29 = extraout_r1_00;
    if (*(int *)((int)pvVar22 + 0xc) == 0) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_02;
      pvVar29 = extraout_r1_01;
    }
    uVar35 = *(undefined8 *)((int)pvVar22 + 0x10);
    *(undefined4 *)((int)&pSVar33[-1].m_UV + 1) = *(undefined4 *)((int)pvVar22 + 0x18);
    *(undefined8 *)((int)&pSVar33[-1].m_Vertices + 1) = uVar35;
    if ((void *)unaff_r6->m_frameIdx <= pvVar16) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_03;
      pvVar29 = extraout_r1_02;
    }
    pvVar22 = Sprite::get_Vertices(__this_02,pvVar29);
    pSVar30 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar22 + 0xc) < 2) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_04;
    }
    uVar35 = *(undefined8 *)((int)pvVar22 + 0x1c);
    pvVar29 = (void *)((int)pvVar16 + 1);
    ((UnityEngine_ReferenceData *)&pSVar33->m_ui)->instanceID = *(int *)((int)pvVar22 + 0x24);
    pSVar33->klass = (void *)(int)uVar35;
    pSVar33->monitor = (void *)(int)((ulonglong)uVar35 >> 0x20);
    pvStack_e0 = pvVar29;
    if ((void *)unaff_r6->m_frameIdx <= pvVar29) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_05;
      pvVar29 = extraout_r1_03;
    }
    pvVar22 = Sprite::get_Vertices(__this_02,pvVar29);
    pSVar30 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar22 + 0xc) < 3) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_06;
    }
    uVar35 = *(undefined8 *)((int)pvVar22 + 0x28);
    pvVar29 = (void *)((int)pvVar16 + 2);
    (pSVar33->m_Size).x = *(float *)((int)pvVar22 + 0x30);
    *(undefined8 *)&pSVar33->m_frameIdx = uVar35;
    pvStack_e4 = pvVar29;
    if ((void *)unaff_r6->m_frameIdx <= pvVar29) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_07;
      pvVar29 = extraout_r1_04;
    }
    pSVar30 = Sprite::get_Vertices(__this_02,pvVar29);
    unaff_r6 = (Sprite *)0x0;
    if (pSVar30 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)pSVar30->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_08;
    }
    uVar35 = *(undefined8 *)&pSVar30->m_MaterialId;
    (pSVar33->m_Position).y = (pSVar30->m_TextureRect).m_XMin;
    *(undefined8 *)&(pSVar33->m_Size).y = uVar35;
    if (pvStack_d8 == (void *)0x0) goto LAB_001021f6;
    pUVar28 = pUStack_d0;
    if (*(UnityEngine_Object **)((int)pvStack_d8 + 0xc) <= pUStack_d0) {
      func_0x00e89b48();
      auVar39._0_4_ = func_0x00e89944();
      auVar39._4_12_ = extraout_var_09;
      pUVar28 = extraout_r1_05;
    }
    pvVar22 = Sprite::get_UV(__this_02,pUVar28);
    UVar36 = auVar39._0_12_;
    pSVar30 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    if (*(int *)((int)pvVar22 + 0xc) == 0) {
      func_0x00e89b48();
      auVar40._0_4_ = func_0x00e89944();
      auVar40._4_12_ = extraout_var_10;
      UVar36 = auVar40._0_12_;
    }
    fStack_130 = *(float *)((int)pvVar22 + 0x18);
    uStack_12c = 0;
    auVar41._0_8_ = UnityEngine.Vector2::op_Implicit(&pvStack_ac,UVar36,(void *)0x0);
    auVar41._8_8_ = extraout_d1;
    pSStack_cc[-1]._items = pvStack_ac;
    pSStack_cc[-1]._version = (int)pvStack_a8;
    pvVar22 = pvStack_a8;
    if (*(void **)((int)pvStack_d8 + 0xc) <= pvVar16) {
      func_0x00e89b48();
      auVar41._0_4_ = func_0x00e89944();
      auVar41._4_12_ = extraout_var_11;
      pvVar22 = extraout_r1_06;
    }
    pvVar22 = Sprite::get_UV(__this_02,pvVar22);
    UVar36 = auVar41._0_12_;
    pSVar30 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar22 + 0xc) < 2) {
      func_0x00e89b48();
      auVar42._0_4_ = func_0x00e89944();
      auVar42._4_12_ = extraout_var_12;
      UVar36 = auVar42._0_12_;
    }
    fStack_130 = *(float *)((int)pvVar22 + 0x24);
    uStack_12c = 0;
    auVar43._0_8_ = UnityEngine.Vector2::op_Implicit(&pvStack_b4,UVar36,(void *)0x0);
    auVar43._8_8_ = extraout_d1_00;
    pSStack_cc->klass = pvStack_b4;
    pSStack_cc->monitor = pvStack_b0;
    pvVar22 = pvStack_e0;
    if (*(void **)((int)pvStack_d8 + 0xc) <= pvStack_e0) {
      func_0x00e89b48();
      auVar43._0_4_ = func_0x00e89944();
      auVar43._4_12_ = extraout_var_13;
      pvVar22 = extraout_r1_07;
    }
    pvVar22 = Sprite::get_UV(__this_02,pvVar22);
    UVar36 = auVar43._0_12_;
    pSVar30 = (Sprite *)0x0;
    if (pvVar22 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar22 + 0xc) < 3) {
      func_0x00e89b48();
      auVar44._0_4_ = func_0x00e89944();
      auVar44._4_12_ = extraout_var_14;
      UVar36 = auVar44._0_12_;
    }
    fStack_130 = *(float *)((int)pvVar22 + 0x30);
    uStack_12c = 0;
    auVar45._0_8_ = UnityEngine.Vector2::op_Implicit(&iStack_bc,UVar36,(void *)0x0);
    auVar45._8_8_ = extraout_d1_01;
    pSStack_cc->_size = iStack_bc;
    pSStack_cc->_items = pvStack_b8;
    pvVar22 = pvStack_e4;
    if (*(void **)((int)pvStack_d8 + 0xc) <= pvStack_e4) {
      func_0x00e89b48();
      auVar45._0_4_ = func_0x00e89944();
      auVar45._4_12_ = extraout_var_15;
      pvVar22 = extraout_r1_08;
    }
    pSVar30 = Sprite::get_UV(__this_02,pvVar22);
    UVar36 = auVar45._0_12_;
    if (pSVar30 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)pSVar30->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      auVar46._0_4_ = func_0x00e89944();
      auVar46._4_12_ = extraout_var_16;
      UVar36 = auVar46._0_12_;
    }
    fStack_130 = (pSVar30->m_TextureRect).m_XMin;
    uStack_12c = 0;
    UnityEngine.Vector2::op_Implicit(&iStack_c4,UVar36,(void *)0x0);
    pvVar22 = pvStack_ec;
    pSStack_cc->_version = iStack_c4;
    pSStack_cc[1].klass = pvStack_c0;
    if (pvStack_ec == (void *)0x0) goto LAB_001021f6;
    if (*(UnityEngine_Object **)((int)pvStack_ec + 0xc) <= pUStack_d0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pfVar4 = pfStack_d4;
    unaff_r6 = pSStack_f8;
    pUVar31 = &__this_02->m_Color;
    fVar1 = (__this_02->m_Color).g;
    fVar2 = (__this_02->m_Color).b;
    fVar3 = (__this_02->m_Color).a;
    pfStack_d4[-0xc] = pUVar31->r;
    pfStack_d4[-0xb] = fVar1;
    pfStack_d4[-10] = fVar2;
    pfStack_d4[-9] = fVar3;
    if (*(void **)((int)pvVar22 + 0xc) <= pvVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar1 = (__this_02->m_Color).g;
    fVar2 = (__this_02->m_Color).b;
    fVar3 = (__this_02->m_Color).a;
    pfVar4[-8] = pUVar31->r;
    pfVar4[-7] = fVar1;
    pfVar4[-6] = fVar2;
    pfVar4[-5] = fVar3;
    if (*(void **)((int)pvVar22 + 0xc) <= pvStack_e0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar1 = (__this_02->m_Color).g;
    fVar2 = (__this_02->m_Color).b;
    fVar3 = (__this_02->m_Color).a;
    pfVar4[-4] = pUVar31->r;
    pfVar4[-3] = fVar1;
    pfVar4[-2] = fVar2;
    pfVar4[-1] = fVar3;
    pvStack_ec = pvVar22;
    if (*(void **)((int)pvVar22 + 0xc) <= pvStack_e4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pSVar33 = pSStack_e8;
    pSVar30 = pSStack_fc;
    fVar1 = (__this_02->m_Color).g;
    fVar2 = (__this_02->m_Color).b;
    fVar3 = (__this_02->m_Color).a;
    *pfVar4 = pUVar31->r;
    pfVar4[1] = fVar1;
    pfVar4[2] = fVar2;
    pfVar4[3] = fVar3;
    if ((Sprite *)pSStack_fc->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar22 = pSVar33->klass;
    uVar48 = (ulonglong)CONCAT14(*(byte *)((int)pvVar22 + 0xad),pvVar22);
    pfStack_d4 = pfVar4;
    if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) &&
       (uVar48 = CONCAT44(*(int *)((int)pvVar22 + 0x60),pvVar22), *(int *)((int)pvVar22 + 0x60) == 0
       )) {
      uVar48 = func_0x00e97f1c();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar48,(void *)(uVar48 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar26 = piStack_c8[(int)unaff_r6];
    if (iVar26 == 0) goto LAB_001021f6;
    if (*(Sprite **)(iVar26 + 0xc) <= pSVar34) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar26 = piStack_c8[(int)unaff_r6];
    }
    iVar21 = (int)pvVar16 + __this_02->m_moduleIdx + -1;
    *(int *)(iVar26 + (int)pSVar34 * 4 + 0x10) = iVar21;
    uVar35 = CONCAT44(iVar21,(Sprite *)pSVar30->m_frameIdx);
    if ((Sprite *)pSVar30->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar35 = func_0x00e89944();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx < (void *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar26 = piStack_c8[(int)unaff_r6];
    if (iVar26 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar26 + 0xc) <= (undefined *)((int)&pSVar34->klass + 1)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar26 = piStack_c8[(int)unaff_r6];
    }
    iVar21 = (int)pvVar16 + (int)(__this_02->m_Size).x + -1;
    *(int *)(iVar26 + (int)pSVar34 * 4 + 0x14) = iVar21;
    uVar35 = CONCAT44(iVar21,(Sprite *)pSVar30->m_frameIdx);
    if ((Sprite *)pSVar30->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar35 = func_0x00e89944();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx < (void *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar26 = piStack_c8[(int)unaff_r6];
    if (iVar26 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar26 + 0xc) <= (undefined *)((int)&pSVar34->klass + 2)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar26 = piStack_c8[(int)unaff_r6];
    }
    iVar21 = (int)pvVar16 + (int)(__this_02->m_Size).y + -1;
    *(int *)(iVar26 + (int)pSVar34 * 4 + 0x18) = iVar21;
    uVar35 = CONCAT44(iVar21,(Sprite *)pSVar30->m_frameIdx);
    if ((Sprite *)pSVar30->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar35 = func_0x00e89944();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar26 = piStack_c8[(int)unaff_r6];
    if (iVar26 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar26 + 0xc) <= (undefined *)((int)&pSVar34->klass + 3)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar26 = piStack_c8[(int)unaff_r6];
    }
    iVar21 = (int)pvVar16 + (int)(__this_02->m_Position).x + -1;
    *(int *)(iVar26 + (int)pSVar34 * 4 + 0x1c) = iVar21;
    uVar35 = CONCAT44(iVar21,(Sprite *)pSVar30->m_frameIdx);
    if ((Sprite *)pSVar30->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar35 = func_0x00e89944();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx < (void *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar26 = piStack_c8[(int)unaff_r6];
    if (iVar26 == 0) goto LAB_001021f6;
    if (*(undefined1 **)(iVar26 + 0xc) <= &pSVar34->monitor) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar26 = piStack_c8[(int)unaff_r6];
    }
    iVar21 = (int)pvVar16 + (int)(__this_02->m_Position).y + -1;
    *(int *)(iVar26 + (int)pSVar34 * 4 + 0x20) = iVar21;
    uVar35 = CONCAT44(iVar21,(Sprite *)pSVar30->m_frameIdx);
    if ((Sprite *)pSVar30->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar35 = func_0x00e89944();
    }
    __this_02 = Sprite::get_Triangles((void *)uVar35,(void *)((ulonglong)uVar35 >> 0x20));
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_02->m_frameIdx < (void *)0x6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar26 = piStack_c8[(int)unaff_r6];
    if (iVar26 == 0) goto LAB_001021f6;
    if (*(undefined1 **)(iVar26 + 0xc) <= (undefined1 *)((int)&pSVar34->monitor + 1)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar26 = piStack_c8[(int)unaff_r6];
    }
    iVar21 = (int)pSVar34 * 4;
    pSVar34 = (Sprite *)((int)&pSVar34->monitor + 2);
    *(int *)(iVar26 + iVar21 + 0x24) = (int)pvVar16 + *(int *)&__this_02->m_bScaleWithInt + -1;
    pSVar33 = (Sprite *)((int)&pSStack_f0->klass + 1);
    pSStack_dc = (Sprite *)&pSStack_dc->m_Material;
    pSStack_cc = (System_Collections_ArrayList *)&pSStack_cc[1]._items;
    pfStack_d4 = pfStack_d4 + 0x10;
    pvVar16 = (void *)((int)pvVar16 + 4);
  }
  __this_02 = unaff_r6;
  if (piStack_120 == (int *)0x0) goto LAB_001021f6;
  if ((Sprite *)piStack_120[3] <= pSStack_f8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar12 = pSStack_108;
  if ((pSStack_108 != (Sprite *)0x0) &&
     (iVar26 = func_0x00e87760(*(undefined4 *)(*value + 0x18),pSStack_108->klass), iVar26 == 0))
  goto LAB_001021fe;
  piStack_124[(int)pSStack_f8] = (int)pSVar12;
  __this_02 = (Sprite *)((int)&pSStack_f8->klass + 1);
  pSVar12 = pSVar30;
  pSVar33 = pSVar32;
  pSVar34 = __this_01;
  if ((__this_01->m_Position).y == 0.0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((Sprite *)pSVar12->m_frameIdx <= pSVar30) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this_02 == (Sprite *)0x0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles
              ((UnityEngine_Mesh *)__this_02,(void *)piStack_c8[(int)pSVar30],(int)pSVar30,
               (void *)0x0);
    pSVar30 = (Sprite *)((int)&pSVar30->klass + 1);
    if ((int)pSVar33 <= (int)pSVar30) break;
LAB_001021aa:
    pUVar23 = (UnityEngine_MeshFilter *)(__this_01->m_Size).x;
    if ((pUVar23 == (UnityEngine_MeshFilter *)0x0) ||
       (__this_02 = (Sprite *)UnityEngine.MeshFilter::get_mesh(pUVar23,(void *)0x0),
       pSVar12 == (Sprite *)0x0)) goto LAB_001021f6;
  }
LAB_001021e0:
  pUVar24 = (UnityEngine_Renderer *)(__this_01->m_Size).y;
  if (pUVar24 != (UnityEngine_Renderer *)0x0) {
    UnityEngine.Renderer::set_materials(pUVar24,value,(void *)0x0);
    return;
  }
LAB_001021f6:
  func_0x00e899f0();
  pSVar20 = pSVar30;
  pSVar12 = __this_02;
  pSVar32 = pSVar33;
  __this_01 = pSVar34;
LAB_001021fa:
  pSVar30 = pSVar20;
  func_0x00e899f0();
LAB_001021fe:
  func_0x00e89c8c();
  func_0x000eea40();
  pSVar33 = unaff_r6;
LAB_00102206:
  uVar35 = func_0x00e899f0();
  uStack_134 = 0x10220b;
  iVar26 = *(int *)((int)uVar35 + 0x1c);
  uVar35 = CONCAT44((int)((ulonglong)uVar35 >> 0x20),iVar26);
  pppUStack_138 = &ppUStack_84;
  if (iVar26 == 0) {
    uVar35 = func_0x00e899f0();
  }
  uVar6 = (undefined4)((ulonglong)uVar35 >> 0x20);
  pSStack_13c = pSVar30;
  if (*(int *)((int)uVar35 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_144,0x1e);
    (*(code *)*puStack_140)(uStack_144,uVar6);
    return;
  }
  uVar35 = func_0x00e899f0();
  uStack_148 = 0x10224b;
  uStack_168 = unaff_d8;
  pSStack_160 = pSVar32;
  pSStack_15c = __this_01;
  uStack_158 = uVar6;
  pSStack_154 = pSVar12;
  pSStack_150 = pSVar33;
  ppppUStack_14c = &pppUStack_138;
  if (cRam0141ce74 == '\0') {
    uVar6 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar6;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar35 + 0x24) != 0) {
    func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_16c)(uStack_170,(int)((ulonglong)uVar35 >> 0x20),extraout_r2,extraout_r3);
  }
  return;
}
