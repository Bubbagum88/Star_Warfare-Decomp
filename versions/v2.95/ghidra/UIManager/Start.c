// UIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIManager__Start (UIManager_o* __this, const MethodInfo* method);
// RVA 0xfcfbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::Start(UIManager *__this,void *method)

{
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 v_00;
  UnityEngine_Vector3 v_01;
  UnityEngine_Vector3 v_02;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect range;
  float fVar1;
  float fVar2;
  float *pfVar3;
  bool bVar4;
  undefined4 uVar5;
  Sprite *pSVar6;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *value;
  System_Type *pSVar7;
  UnityEngine_Component *pUVar8;
  SpriteCamera *pSVar9;
  int iVar10;
  UIMesh *pUVar11;
  Sprite *__this_02;
  UnityEngine_MeshFilter *pUVar12;
  UnityEngine_Mesh *pUVar13;
  void *pvVar14;
  Res2DManager *pRVar15;
  undefined4 *puVar16;
  UnityEngine_Material **ppUVar17;
  int *value_00;
  Sprite *pSVar18;
  int iVar19;
  void *pvVar20;
  UnityEngine_Component *pUVar21;
  UnityEngine_Renderer *__this_03;
  void *method_00;
  undefined *puVar22;
  UnityEngine_Object *pUVar23;
  UnityEngine_Object *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *pvVar24;
  void *extraout_r1_03;
  void *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *method_01;
  void *method_02;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  Sprite *pSVar25;
  UnityEngine_Color *pUVar26;
  Sprite *__this_04;
  Sprite *unaff_r6;
  Sprite *pSVar27;
  Sprite *pSVar28;
  undefined *unaff_r10;
  Sprite *pSVar29;
  System_Collections_ArrayList *__this_05;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 uVar32;
  UnityEngine_Vector2 UVar30;
  undefined8 uVar31;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float fVar33;
  float extraout_s3;
  float extraout_s3_00;
  float left;
  float top;
  float width;
  float height;
  undefined8 unaff_d8;
  undefined8 uVar34;
  ulonglong uVar35;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined8 uStack_154;
  Sprite *pSStack_14c;
  Sprite *pSStack_148;
  undefined4 uStack_144;
  Sprite *pSStack_140;
  Sprite *pSStack_13c;
  UnityEngine_Material ****ppppUStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  Sprite *pSStack_128;
  UnityEngine_Material ***pppUStack_124;
  undefined4 uStack_120;
  float fStack_11c;
  undefined4 uStack_118;
  Sprite *pSStack_114;
  int *piStack_110;
  int *piStack_10c;
  int iStack_108;
  int iStack_104;
  UnityEngine_Vector2 *pUStack_100;
  Sprite *pSStack_fc;
  undefined4 *puStack_f8;
  Sprite *pSStack_f4;
  int *piStack_f0;
  Sprite *pSStack_ec;
  Sprite *pSStack_e8;
  Sprite *pSStack_e4;
  int iStack_e0;
  Sprite *pSStack_dc;
  void *pvStack_d8;
  Sprite *pSStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  Sprite *pSStack_c8;
  void *pvStack_c4;
  float *pfStack_c0;
  UnityEngine_Object *pUStack_bc;
  System_Collections_ArrayList *pSStack_b8;
  int *piStack_b4;
  int iStack_b0;
  void *pvStack_ac;
  int iStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  void *pvStack_90;
  undefined4 *puStack_8c;
  Sprite *pSStack_88;
  undefined *puStack_84;
  UnityEngine_Material **ppUStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 *puStack_64;
  UnityEngine_Material *pUStack_60;
  int iStack_5c;
  void *pvStack_58;
  undefined4 *puStack_54;
  UnityEngine_Material UStack_3c;
  void *pvStack_2c;
  UnityEngine_Material *pUStack_28;
  int iStack_24;
  float fStack_20;
  
  Initialize(__this,method);
  InitializeSpriteMesh(__this,method_00);
  if (cRam0141ce7c == '\0') {
    uVar5 = func_0x00e8e844(0x169);
    *(undefined4 *)PTR_DAT_0127d828 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x169);
    *(undefined4 *)PTR_DAT_0127d82c = uVar5;
    uVar5 = func_0x00e8f1d0(0x1d4);
    *(undefined4 *)PTR_DAT_0127d9ec = uVar5;
    cRam0141ce7c = '\x01';
  }
  pSVar6 = (Sprite *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
  UnityEngine.GameObject::_ctor
            ((UnityEngine_GameObject *)pSVar6,*(System_String **)PTR_DAT_0127d9ec,(void *)0x0);
  if (pSVar6 != (Sprite *)0x0) {
    unaff_r6 = (Sprite *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pSVar6,(void *)0x0);
    __this_01 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if ((__this_01 != (UnityEngine_GameObject *)0x0) &&
       (value = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0),
       unaff_r6 != (Sprite *)0x0)) {
      UnityEngine.Transform::set_parent((UnityEngine_Transform *)unaff_r6,value,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar7 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d828,
                          (void *)0x0);
      pUVar8 = UnityEngine.GameObject::AddComponent
                         ((UnityEngine_GameObject *)pSVar6,pSVar7,(void *)0x0);
      pSVar9 = (SpriteCamera *)func_0x000ee34c(pUVar8,*(undefined4 *)PTR_DAT_0127d82c);
      __this->m_SpriteCamera = pSVar9;
      if (pSVar9 != (SpriteCamera *)0x0) {
        SpriteCamera::Initialize(pSVar9,__this->LAYER,method_01);
        if (__this->m_SpriteCamera != (SpriteCamera *)0x0) {
          SpriteCamera::SetClear(__this->m_SpriteCamera,__this->CLEAR,method_02);
          if (__this->m_SpriteCamera != (SpriteCamera *)0x0) {
            uVar34 = FixedToFP(CONCAT44(extraout_s1,__this->DEPTH),0,0,0,0x20);
            SpriteCamera::SetDepth(__this->m_SpriteCamera,(float)uVar34,(void *)(float)uVar34);
            pSVar9 = __this->m_SpriteCamera;
            pSVar6 = (Sprite *)0x0;
            iVar10 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            unaff_d8 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar34 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            UStack_3c.m_UnityRuntimeReferenceData.instanceID = (int)uVar34;
            pUStack_28 = *(UnityEngine_Material **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            iStack_24 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fStack_20 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            UStack_3c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            pvStack_2c = (void *)0x0;
            __this_00.m_Width = (float)extraout_s2;
            __this_00.m_XMin = (float)(int)uVar34;
            __this_00.m_YMin = (float)(int)((ulonglong)uVar34 >> 0x20);
            __this_00.m_Height = extraout_s3;
            UnityEngine.Rect::_ctor(__this_00,left,top,width,height,&pvStack_2c);
            if (pSVar9 != (SpriteCamera *)0x0) {
              UStack_3c.m_UnityRuntimeReferenceData.instanceID = (int)fStack_20;
              range.m_YMin = (float)extraout_s1_00;
              range.m_XMin = (float)extraout_s0;
              range.m_Width = (float)extraout_s2_00;
              range.m_Height = extraout_s3_00;
              SpriteCamera::SetViewport(pSVar9,range,pvStack_2c);
              return;
            }
          }
        }
      }
    }
  }
  uVar34 = func_0x00e899f0();
  puVar22 = (undefined *)((ulonglong)uVar34 >> 0x20);
  pSVar27 = (Sprite *)uVar34;
  UStack_3c.monitor = (void *)0x101367;
  UStack_3c.klass = (void *)((int)register0x00000054 + -8);
  if (cRam0141ce70 == '\0') {
    uVar5 = func_0x00e8e7f8(0x173);
    puVar22 = PTR_DAT_0127d398;
    *(undefined4 *)PTR_DAT_0127d398 = uVar5;
    cRam0141ce70 = '\x01';
  }
  pUVar11 = (UIMesh *)(pSVar27->m_Position).x;
  if ((pUVar11 != (UIMesh *)0x0) &&
     (UIMesh::RemoveAll(pUVar11,puVar22), puVar22 = PTR_DAT_0127d398, pSVar27->m_Rotation != 0.0)) {
    pSVar6 = (Sprite *)0x0;
    do {
      func_0x00e97d5c(&pvStack_58,0x17);
      uVar34 = (*(code *)*puStack_54)(pvStack_58);
      unaff_r10 = puVar22;
      if ((int)uVar34 <= (int)pSVar6) {
        pUVar11 = (UIMesh *)(pSVar27->m_Position).x;
        unaff_r6 = (Sprite *)&pvStack_58;
        if (pUVar11 != (UIMesh *)0x0) {
          UIMesh::DoLateUpdate(pUVar11,(void *)((ulonglong)uVar34 >> 0x20));
          return;
        }
        break;
      }
      unaff_r6 = (Sprite *)&pvStack_58;
      if (pSVar27->m_Rotation == 0.0) break;
      func_0x00e97d5c(&pvStack_58,0x15);
      uVar5 = (*(code *)*puStack_54)(pvStack_58,pSVar6);
      iVar10 = func_0x000ee34c(uVar5,*(undefined4 *)puVar22);
      unaff_r6 = (Sprite *)&pvStack_58;
      if (iVar10 == 0) break;
      func_0x00e97d5c(&pvStack_58,6,iVar10);
      (*(code *)*puStack_54)(pvStack_58);
      if (*(char *)(iVar10 + 0x20) != '\0') {
        func_0x00e97d5c(&pvStack_58,5,iVar10);
        (*(code *)*puStack_54)(pvStack_58);
      }
      pSVar6 = (Sprite *)((int)&pSVar6->klass + 1);
      unaff_r6 = (Sprite *)&pvStack_58;
    } while (pSVar27->m_Rotation != 0.0);
  }
  iVar10 = func_0x00e899f0();
  iStack_5c = 0x101449;
  pUStack_60 = &UStack_3c;
  if (*(int *)(iVar10 + 0x1c) != 0) {
    func_0x00e97d5c(&fStack_68,0x1f);
    (*(code *)*puStack_64)(fStack_68);
    return;
  }
  __this_02 = (Sprite *)func_0x00e899f0();
  uStack_6c._0_1_ = true;
  uStack_6c._1_3_ = 0x1014;
  pSVar25 = (Sprite *)0x141ce84;
  pSStack_fc = __this_02;
  pSStack_88 = pSVar27;
  puStack_84 = unaff_r10;
  ppUStack_70 = &pUStack_60;
  if (cRam0141ce84 == '\0') {
    uVar5 = func_0x00e8e844(0x80);
    *(undefined4 *)PTR_DAT_0127d7fc = uVar5;
    uVar5 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uVar5 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar5;
    uVar5 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar5;
    uVar5 = func_0x00e8e7f8(0x60);
    *(undefined4 *)PTR_DAT_0127c644 = uVar5;
    uVar5 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar5;
    uVar5 = func_0x00e8e7f8(0x7e);
    *(undefined4 *)PTR_DAT_0127c7a4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x80);
    *(undefined4 *)PTR_DAT_0127d800 = uVar5;
    cRam0141ce84 = '\x01';
  }
  pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
  pSVar18 = pSVar25;
  if (((pUVar12 != (UnityEngine_MeshFilter *)0x0) &&
      (pUVar13 = UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0),
      pUVar13 != (UnityEngine_Mesh *)0x0)) &&
     (UnityEngine.Mesh::Clear(pUVar13,(void *)0x0), (__this_02->m_Position).x != 0.0)) {
    func_0x00e97d5c(&pvStack_90,0x17);
    iVar10 = (*(code *)*puStack_8c)(pvStack_90);
    if (iVar10 < 1) {
      return;
    }
    if ((__this_02->m_Position).y != 0.0) {
      func_0x00e97d5c(&pvStack_90,0x1f);
      (*(code *)*puStack_8c)(pvStack_90);
      if ((__this_02->m_Position).x != 0.0) {
        pSVar28 = (Sprite *)&pvStack_90;
        piStack_b4 = (int *)0x0;
        __this_05 = (System_Collections_ArrayList *)0x0;
        pSVar6 = (Sprite *)0x0;
        pSStack_d4 = (Sprite *)PTR_DAT_0127d838;
        puStack_f8 = (undefined4 *)PTR_DAT_0127c98c;
        pSVar27 = (Sprite *)PTR_DAT_0127d838;
        do {
          func_0x00e97d5c(pSVar28,0x17);
          iVar10 = (*(code *)*puStack_8c)(pvStack_90);
          unaff_r6 = pSVar28;
          pSVar18 = pSVar25;
          if (iVar10 <= (int)pSVar6) {
            if ((__this_02->m_Position).y != 0.0) {
              func_0x00e97d5c(&pvStack_90,0x17);
              unaff_r6 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90);
              uVar5 = *(undefined4 *)PTR_DAT_0127c898;
              pSStack_114 = unaff_r6;
              func_0x00e87108(uVar5);
              iVar10 = (int)piStack_b4 << 2;
              pSStack_ec = (Sprite *)func_0x00e860a0(uVar5,iVar10);
              uVar5 = *(undefined4 *)PTR_DAT_0127cd18;
              func_0x00e87108(uVar5);
              pvStack_c4 = (void *)func_0x00e860a0(uVar5,iVar10);
              uVar5 = *(undefined4 *)PTR_DAT_0127c644;
              func_0x00e87108(uVar5);
              pvStack_d8 = (void *)func_0x00e860a0(uVar5,iVar10);
              uVar5 = *(undefined4 *)PTR_DAT_0127d7c8;
              func_0x00e87108(uVar5);
              pSVar25 = (Sprite *)func_0x00e860a0(uVar5,unaff_r6);
              uVar5 = *(undefined4 *)PTR_DAT_0127c7a4;
              pSStack_e8 = pSVar25;
              func_0x00e87108(uVar5);
              value_00 = (int *)func_0x00e860a0(uVar5,unaff_r6);
              __this_04 = pSVar25;
              pSVar28 = pSVar27;
              pSVar29 = __this_02;
              piStack_10c = value_00;
              if ((__this_02->m_Position).y == 0.0) goto LAB_001021f6;
              __this_04 = (Sprite *)0x0;
              pUStack_100 = &pSStack_ec->m_Position;
              iStack_104 = (int)pvStack_c4 + 0x18;
              iStack_108 = (int)pvStack_d8 + 0x40;
              piStack_110 = value_00 + 4;
              piStack_b4 = &pSVar25->m_moduleIdx;
              piStack_f0 = (int *)PTR_DAT_0127c75c;
              pUStack_bc = (UnityEngine_Object *)0x0;
              pSVar6 = pSVar25;
              goto LAB_00101952;
            }
            break;
          }
          if ((__this_02->m_Position).x == 0.0) break;
          func_0x00e97d5c(pSVar28,0x15);
          uVar5 = (*(code *)*puStack_8c)(pvStack_90,pSVar6);
          pSVar25 = (Sprite *)func_0x000ee34c(uVar5,pSVar27->klass);
          pSVar18 = pSVar25;
          if (pSVar25 == (Sprite *)0x0) break;
          if (pSVar25->m_bLoadMateMode == false) {
            bVar4 = UnityEngine.Object::op_Equality
                              ((void *)0x0,(UnityEngine_Object *)pSVar25->m_Material,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (!bVar4) goto LAB_00101660;
          }
          else if (pSVar25->m_MaterialId != -1) {
LAB_00101660:
            piStack_b4 = (int *)((int)piStack_b4 + 1);
            if (__this_05 == (System_Collections_ArrayList *)0x0) {
              __this_05 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_f8);
              System.Collections.ArrayList::_ctor(__this_05,(void *)0x0);
              if ((__this_02->m_Position).y == 0.0) break;
              func_0x00e97d5c(pSVar28,0x1e);
              (*(code *)*puStack_8c)(pvStack_90,__this_05);
              if (__this_05 == (System_Collections_ArrayList *)0x0) break;
            }
            else {
              func_0x00e97d5c(pSVar28,0x15,__this_05);
              unaff_r6 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
              iVar10 = func_0x000ee34c(unaff_r6,pSVar27->klass);
              __this_02 = pSVar28;
              if (iVar10 == 0) break;
              uVar34 = func_0x000ee34c(unaff_r6,pSVar27->klass);
              pvVar14 = (void *)(uint)*(byte *)((int)uVar34 + 0x38);
              pSStack_b8 = __this_05;
              if (pvVar14 == (void *)0x0) {
                func_0x00e97d5c(pSVar28,0x15,__this_05);
                unaff_r6 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
                iVar10 = func_0x000ee34c(unaff_r6,pSVar27->klass);
                if (iVar10 == 0) break;
                iVar10 = func_0x000ee34c(unaff_r6,pSVar27->klass);
                puVar16 = (undefined4 *)(iVar10 + 0x30);
              }
              else {
                pRVar15 = Res2DManager::GetInstance(pvVar14,(void *)((ulonglong)uVar34 >> 0x20));
                if (pRVar15 == (Res2DManager *)0x0) break;
                __this_02 = pRVar15->vMaterial;
                func_0x00e97d5c(pSVar28,0x15,pSStack_b8);
                unaff_r6 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
                iVar10 = func_0x000ee34c(unaff_r6,pSVar27->klass);
                if ((iVar10 == 0) ||
                   (iVar10 = func_0x000ee34c(unaff_r6,pSVar27->klass), __this_02 == (Sprite *)0x0))
                break;
                unaff_r6 = *(Sprite **)(iVar10 + 0x34);
                if ((Sprite *)__this_02->m_frameIdx <= unaff_r6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((&__this_02->m_moduleIdx)[(int)unaff_r6] == 0) break;
                puVar16 = (undefined4 *)((&__this_02->m_moduleIdx)[(int)unaff_r6] + 0xc);
              }
              pUVar23 = (UnityEngine_Object *)*puVar16;
              if ((void *)(uint)pSVar25->m_bLoadMateMode == (void *)0x0) {
                ppUVar17 = &pSVar25->m_Material;
              }
              else {
                pUStack_bc = pUVar23;
                pRVar15 = Res2DManager::GetInstance((void *)(uint)pSVar25->m_bLoadMateMode,pUVar23);
                unaff_r6 = pSVar28;
                if (pRVar15 != (Res2DManager *)0x0) {
                  unaff_r6 = pRVar15->vMaterial;
                  __this_02 = pSVar27;
                }
                if (pRVar15 == (Res2DManager *)0x0 || unaff_r6 == (Sprite *)0x0) break;
                pSVar27 = (Sprite *)pSVar25->m_MaterialId;
                if ((Sprite *)unaff_r6->m_frameIdx <= pSVar27) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((&unaff_r6->m_moduleIdx)[(int)pSVar27] == 0) break;
                ppUVar17 = (UnityEngine_Material **)((&unaff_r6->m_moduleIdx)[(int)pSVar27] + 0xc);
                pUVar23 = pUStack_bc;
                pSVar27 = __this_02;
              }
              bVar4 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,pUVar23,(UnityEngine_Object *)*ppUVar17,(void *)0x0);
              __this_05 = pSStack_b8;
              if (!bVar4) {
                func_0x00e97d5c(pSVar28,0x1e,pSStack_b8);
                (*(code *)*puStack_8c)(pvStack_90,pSVar25);
                __this_02 = pSStack_fc;
                goto LAB_00101844;
              }
              __this_05 = (System_Collections_ArrayList *)func_0x00e919f4(*puStack_f8);
              System.Collections.ArrayList::_ctor(__this_05,(void *)0x0);
              __this_02 = pSStack_fc;
              unaff_r6 = pSVar28;
              if ((pSStack_fc->m_Position).y == 0.0) break;
              func_0x00e97d5c(pSVar28,0x1e);
              (*(code *)*puStack_8c)(pvStack_90,__this_05);
              if (__this_05 == (System_Collections_ArrayList *)0x0) goto LAB_00102206;
            }
            func_0x00e97d5c(pSVar28,0x1e,__this_05);
            (*(code *)*puStack_8c)(pvStack_90,pSVar25);
          }
LAB_00101844:
          pSVar6 = (Sprite *)((int)&pSVar6->klass + 1);
          unaff_r6 = pSVar28;
        } while ((__this_02->m_Position).x != 0.0);
      }
    }
  }
  goto LAB_001021fa;
LAB_00101952:
  func_0x00e97d5c((Sprite *)&pvStack_90,0x17);
  iVar10 = (*(code *)*puStack_8c)(pvStack_90);
  pSVar28 = pSStack_114;
  unaff_r6 = (Sprite *)&pvStack_90;
  pSVar25 = pSVar6;
  pSVar29 = __this_02;
  if (iVar10 <= (int)__this_04) {
    if (*(Sprite **)&__this_02->m_bScaleWithInt != pSStack_114) {
      *(Sprite **)&__this_02->m_bScaleWithInt = pSStack_114;
      UnityEngine.Object::DestroyImmediate
                ((void *)0x0,(UnityEngine_Object *)(__this_02->m_Size).y,(void *)0x0);
      __this_04 = (Sprite *)
                  UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)__this_02,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar7 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127d7fc,
                          (void *)0x0);
      unaff_r6 = pSVar6;
      if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
      pUVar21 = UnityEngine.GameObject::AddComponent
                          ((UnityEngine_GameObject *)__this_04,pSVar7,(void *)0x0);
      pUVar8 = (UnityEngine_Component *)0x0;
      if ((pUVar21 != (UnityEngine_Component *)0x0) &&
         (pUVar21->klass == *(void **)PTR_DAT_0127d800)) {
        pUVar8 = pUVar21;
      }
      (__this_02->m_Size).y = (float)pUVar8;
    }
    pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
    if ((pUVar12 != (UnityEngine_MeshFilter *)0x0) &&
       (pUVar13 = UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0),
       pUVar13 != (UnityEngine_Mesh *)0x0)) {
      UnityEngine.Mesh::set_subMeshCount(pUVar13,(int)pSVar28,(void *)0x0);
      pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
      if ((pUVar12 != (UnityEngine_MeshFilter *)0x0) &&
         (pUVar13 = UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0),
         pUVar13 != (UnityEngine_Mesh *)0x0)) {
        UnityEngine.Mesh::set_vertices(pUVar13,pSStack_ec,(void *)0x0);
        pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
        if ((pUVar12 != (UnityEngine_MeshFilter *)0x0) &&
           (pUVar13 = UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0),
           pUVar13 != (UnityEngine_Mesh *)0x0)) {
          UnityEngine.Mesh::set_uv(pUVar13,pvStack_c4,(void *)0x0);
          pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
          if ((pUVar12 != (UnityEngine_MeshFilter *)0x0) &&
             (pUVar13 = UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0), unaff_r6 = pSVar6,
             pUVar13 != (UnityEngine_Mesh *)0x0)) {
            UnityEngine.Mesh::set_colors(pUVar13,pvStack_d8,(void *)0x0);
            if ((int)pSVar28 < 1) goto LAB_001021e0;
            pSVar25 = (Sprite *)0x0;
            goto LAB_001021aa;
          }
        }
      }
    }
    goto LAB_001021f6;
  }
  pSVar28 = pSVar27;
  if ((__this_02->m_Position).y == 0.0) goto LAB_001021f6;
  func_0x00e97d5c((Sprite *)&pvStack_90,0x15);
  uVar5 = (*(code *)*puStack_8c)(pvStack_90,__this_04);
  iVar10 = func_0x000ee34c(uVar5,*puStack_f8);
  unaff_r6 = __this_04;
  if (iVar10 == 0) goto LAB_001021f6;
  iStack_e0 = iVar10;
  func_0x00e97d5c((Sprite *)&pvStack_90,0x15);
  pSVar25 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
  iVar10 = func_0x000ee34c(pSVar25,pSVar27->klass);
  if (iVar10 == 0) goto LAB_001021f6;
  uVar34 = func_0x000ee34c(pSVar25,pSVar27->klass);
  pvVar14 = (void *)(uint)*(byte *)((int)uVar34 + 0x38);
  pSVar6 = __this_04;
  if (pvVar14 == (void *)0x0) {
    func_0x00e97d5c((Sprite *)&pvStack_90,0x15,iStack_e0);
    pSVar18 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
    iVar10 = func_0x000ee34c(pSVar18,pSVar27->klass);
    __this_02 = __this_04;
    if (iVar10 == 0) goto LAB_001021fa;
    iVar10 = func_0x000ee34c(pSVar18,pSVar27->klass);
    puVar16 = (undefined4 *)(iVar10 + 0x30);
  }
  else {
    pRVar15 = Res2DManager::GetInstance(pvVar14,(void *)((ulonglong)uVar34 >> 0x20));
    pSVar18 = pSVar25;
    if (pRVar15 == (Res2DManager *)0x0) goto LAB_001021fa;
    pSVar6 = pRVar15->vMaterial;
    func_0x00e97d5c((Sprite *)&pvStack_90,0x15,iStack_e0);
    pSVar18 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90,0);
    iVar10 = func_0x000ee34c(pSVar18,pSVar27->klass);
    if ((iVar10 == 0) || (iVar10 = func_0x000ee34c(pSVar18,pSVar27->klass), pSVar6 == (Sprite *)0x0)
       ) goto LAB_001021fa;
    pSVar18 = *(Sprite **)(iVar10 + 0x34);
    if ((Sprite *)pSVar6->m_frameIdx <= pSVar18) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_02 = __this_04;
    if ((&pSVar6->m_moduleIdx)[(int)pSVar18] == 0) goto LAB_001021fa;
    puVar16 = (undefined4 *)((&pSVar6->m_moduleIdx)[(int)pSVar18] + 0xc);
  }
  pSVar25 = pSStack_e8;
  pSStack_f4 = (Sprite *)*puVar16;
  func_0x00e97d5c((Sprite *)&pvStack_90,0x17,iStack_e0);
  pSVar6 = (Sprite *)(*(code *)*puStack_8c)(pvStack_90);
  unaff_r6 = pSVar25;
  __this_02 = __this_04;
  if (pSVar25 == (Sprite *)0x0) goto LAB_001021fa;
  if ((Sprite *)pSVar25->m_frameIdx <= __this_04) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r6 = (Sprite *)*piStack_f0;
  func_0x00e87108(unaff_r6);
  pSVar6 = (Sprite *)((int)pSVar6 * 6);
  puVar16 = (undefined4 *)func_0x00e860a0(unaff_r6,pSVar6);
  if ((puVar16 != (undefined4 *)0x0) &&
     (iVar10 = func_0x00e87760(*(undefined4 *)((int)pSVar25->klass + 0x18),*puVar16), iVar10 == 0))
  goto LAB_001021fe;
  iVar10 = *piStack_f0;
  func_0x00e87108(iVar10);
  iVar10 = func_0x00e860a0(iVar10,pSVar6);
  pSVar29 = (Sprite *)0x0;
  pSVar28 = (Sprite *)0x0;
  piStack_b4[(int)__this_04] = iVar10;
  pSStack_b8 = (System_Collections_ArrayList *)(iStack_104 + (int)pUStack_bc * 8);
  pfStack_c0 = (float *)(iStack_108 + (int)pUStack_bc * 0x10);
  pSStack_c8 = (Sprite *)((int)pUStack_100 + (int)pUStack_bc * 0xc);
  pvVar14 = (void *)((int)&pUStack_bc->klass + 1);
  pSStack_e4 = __this_04;
  while( true ) {
    iVar10 = iStack_e0;
    unaff_r6 = (Sprite *)&pvStack_90;
    func_0x00e97d5c(unaff_r6,0x17,iStack_e0);
    iVar19 = (*(code *)*puStack_8c)(pvStack_90);
    pSVar27 = pSStack_d4;
    __this_02 = pSStack_fc;
    value_00 = piStack_10c;
    pUStack_bc = (UnityEngine_Object *)((int)pvVar14 + -1);
    if (iVar19 <= (int)pSVar28) break;
    pSStack_dc = pSVar28;
    func_0x00e97d5c(unaff_r6,0x15,iVar10);
    uVar5 = (*(code *)*puStack_8c)(pvStack_90,pSVar28);
    __this_04 = (Sprite *)func_0x000ee34c(uVar5,pSStack_d4->klass);
    unaff_r6 = pSStack_ec;
    pSVar25 = pSVar28;
    if (pSStack_ec == (Sprite *)0x0) goto LAB_001021f6;
    pUVar23 = pUStack_bc;
    if ((UnityEngine_Object *)pSStack_ec->m_frameIdx <= pUStack_bc) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar23 = extraout_r1;
    }
    pSVar28 = pSStack_c8;
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    pvVar20 = Sprite::get_Vertices(__this_04,pUVar23);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    pvVar24 = extraout_r1_00;
    if (*(int *)((int)pvVar20 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar24 = extraout_r1_01;
    }
    uVar34 = *(undefined8 *)((int)pvVar20 + 0x10);
    *(undefined4 *)((int)&pSVar28[-1].m_UV + 1) = *(undefined4 *)((int)pvVar20 + 0x18);
    *(undefined8 *)((int)&pSVar28[-1].m_Vertices + 1) = uVar34;
    if ((void *)unaff_r6->m_frameIdx <= pvVar14) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar24 = extraout_r1_02;
    }
    pvVar20 = Sprite::get_Vertices(__this_04,pvVar24);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar20 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar34 = *(undefined8 *)((int)pvVar20 + 0x1c);
    pvVar24 = (void *)((int)pvVar14 + 1);
    ((UnityEngine_ReferenceData *)&pSVar28->m_ui)->instanceID = *(int *)((int)pvVar20 + 0x24);
    pSVar28->klass = (void *)(int)uVar34;
    pSVar28->monitor = (void *)(int)((ulonglong)uVar34 >> 0x20);
    pvStack_cc = pvVar24;
    if ((void *)unaff_r6->m_frameIdx <= pvVar24) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar24 = extraout_r1_03;
    }
    pvVar20 = Sprite::get_Vertices(__this_04,pvVar24);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    if (*(uint *)((int)pvVar20 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar34 = *(undefined8 *)((int)pvVar20 + 0x28);
    pvVar24 = (void *)((int)pvVar14 + 2);
    (pSVar28->m_Size).x = *(float *)((int)pvVar20 + 0x30);
    *(undefined8 *)&pSVar28->m_frameIdx = uVar34;
    pvStack_d0 = pvVar24;
    if ((void *)unaff_r6->m_frameIdx <= pvVar24) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar24 = extraout_r1_04;
    }
    pSVar25 = Sprite::get_Vertices(__this_04,pvVar24);
    unaff_r6 = (Sprite *)0x0;
    if (pSVar25 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)pSVar25->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar34 = *(undefined8 *)&pSVar25->m_MaterialId;
    (pSVar28->m_Position).y = (pSVar25->m_TextureRect).m_XMin;
    *(undefined8 *)&(pSVar28->m_Size).y = uVar34;
    if (pvStack_c4 == (void *)0x0) goto LAB_001021f6;
    pUVar23 = pUStack_bc;
    if (*(UnityEngine_Object **)((int)pvStack_c4 + 0xc) <= pUStack_bc) {
      func_0x00e89b48();
      func_0x00e89944();
      pUVar23 = extraout_r1_05;
    }
    pvVar20 = Sprite::get_UV(__this_04,pUVar23);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    uVar5 = extraout_s0_00;
    uVar32 = extraout_s1_01;
    fVar33 = extraout_s2_01;
    if (*(int *)((int)pvVar20 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_01;
      uVar32 = extraout_s1_02;
      fVar33 = extraout_s2_02;
    }
    fStack_11c = *(float *)((int)pvVar20 + 0x18);
    uStack_118 = 0;
    v.y = (float)uVar32;
    v.x = (float)uVar5;
    v.z = fVar33;
    UVar30 = UnityEngine.Vector2::op_Implicit(&pvStack_98,v,(void *)0x0);
    pSStack_b8[-1]._items = pvStack_98;
    pSStack_b8[-1]._version = (int)pvStack_94;
    pvVar20 = pvStack_94;
    if (*(void **)((int)pvStack_c4 + 0xc) <= pvVar14) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      func_0x00e89944();
      pvVar20 = extraout_r1_06;
    }
    pvVar20 = Sprite::get_UV(__this_04,pvVar20);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    uVar5 = extraout_s0_02;
    uVar32 = extraout_s1_03;
    fVar33 = extraout_s2_03;
    if (*(uint *)((int)pvVar20 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_03;
      uVar32 = extraout_s1_04;
      fVar33 = extraout_s2_04;
    }
    fStack_11c = *(float *)((int)pvVar20 + 0x24);
    uStack_118 = 0;
    v_00.y = (float)uVar32;
    v_00.x = (float)uVar5;
    v_00.z = fVar33;
    UVar30 = UnityEngine.Vector2::op_Implicit(&pvStack_a0,v_00,(void *)0x0);
    pSStack_b8->klass = pvStack_a0;
    pSStack_b8->monitor = pvStack_9c;
    pvVar20 = pvStack_cc;
    if (*(void **)((int)pvStack_c4 + 0xc) <= pvStack_cc) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      func_0x00e89944();
      pvVar20 = extraout_r1_07;
    }
    pvVar20 = Sprite::get_UV(__this_04,pvVar20);
    pSVar25 = (Sprite *)0x0;
    if (pvVar20 == (void *)0x0) goto LAB_001021f6;
    uVar5 = extraout_s0_04;
    uVar32 = extraout_s1_05;
    fVar33 = extraout_s2_05;
    if (*(uint *)((int)pvVar20 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_05;
      uVar32 = extraout_s1_06;
      fVar33 = extraout_s2_06;
    }
    fStack_11c = *(float *)((int)pvVar20 + 0x30);
    uStack_118 = 0;
    v_01.y = (float)uVar32;
    v_01.x = (float)uVar5;
    v_01.z = fVar33;
    UVar30 = UnityEngine.Vector2::op_Implicit(&iStack_a8,v_01,(void *)0x0);
    pSStack_b8->_size = iStack_a8;
    pSStack_b8->_items = pvStack_a4;
    pvVar20 = pvStack_d0;
    if (*(void **)((int)pvStack_c4 + 0xc) <= pvStack_d0) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      func_0x00e89944();
      pvVar20 = extraout_r1_08;
    }
    pSVar25 = Sprite::get_UV(__this_04,pvVar20);
    if (pSVar25 == (Sprite *)0x0) goto LAB_001021f6;
    uVar5 = extraout_s0_06;
    uVar32 = extraout_s1_07;
    fVar33 = extraout_s2_07;
    if ((void *)pSVar25->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = extraout_s0_07;
      uVar32 = extraout_s1_08;
      fVar33 = extraout_s2_08;
    }
    fStack_11c = (pSVar25->m_TextureRect).m_XMin;
    uStack_118 = 0;
    v_02.y = (float)uVar32;
    v_02.x = (float)uVar5;
    v_02.z = fVar33;
    UVar30 = UnityEngine.Vector2::op_Implicit(&iStack_b0,v_02,(void *)0x0);
    pvVar20 = pvStack_d8;
    pSStack_b8->_version = iStack_b0;
    pSStack_b8[1].klass = pvStack_ac;
    if (pvStack_d8 == (void *)0x0) goto LAB_001021f6;
    if (*(UnityEngine_Object **)((int)pvStack_d8 + 0xc) <= pUStack_bc) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      UVar30 = (UnityEngine_Vector2)func_0x00e89944();
    }
    pfVar3 = pfStack_c0;
    unaff_r6 = pSStack_e4;
    pUVar26 = &__this_04->m_Color;
    fVar33 = (__this_04->m_Color).g;
    fVar1 = (__this_04->m_Color).b;
    fVar2 = (__this_04->m_Color).a;
    pfStack_c0[-0xc] = pUVar26->r;
    pfStack_c0[-0xb] = fVar33;
    pfStack_c0[-10] = fVar1;
    pfStack_c0[-9] = fVar2;
    if (*(void **)((int)pvVar20 + 0xc) <= pvVar14) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      UVar30 = (UnityEngine_Vector2)func_0x00e89944();
    }
    fVar33 = (__this_04->m_Color).g;
    fVar1 = (__this_04->m_Color).b;
    fVar2 = (__this_04->m_Color).a;
    pfVar3[-8] = pUVar26->r;
    pfVar3[-7] = fVar33;
    pfVar3[-6] = fVar1;
    pfVar3[-5] = fVar2;
    if (*(void **)((int)pvVar20 + 0xc) <= pvStack_cc) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      UVar30 = (UnityEngine_Vector2)func_0x00e89944();
    }
    fVar33 = (__this_04->m_Color).g;
    fVar1 = (__this_04->m_Color).b;
    fVar2 = (__this_04->m_Color).a;
    pfVar3[-4] = pUVar26->r;
    pfVar3[-3] = fVar33;
    pfVar3[-2] = fVar1;
    pfVar3[-1] = fVar2;
    pvStack_d8 = pvVar20;
    if (*(void **)((int)pvVar20 + 0xc) <= pvStack_d0) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      UVar30 = (UnityEngine_Vector2)func_0x00e89944();
    }
    pSVar28 = pSStack_d4;
    pSVar25 = pSStack_e8;
    fVar33 = (__this_04->m_Color).g;
    fVar1 = (__this_04->m_Color).b;
    fVar2 = (__this_04->m_Color).a;
    *pfVar3 = pUVar26->r;
    pfVar3[1] = fVar33;
    pfVar3[2] = fVar1;
    pfVar3[3] = fVar2;
    if ((Sprite *)pSStack_e8->m_frameIdx <= unaff_r6) {
      func_0x00e89b48(UVar30.x,UVar30.y);
      func_0x00e89944();
    }
    pvVar20 = pSVar28->klass;
    uVar35 = (ulonglong)CONCAT14(*(byte *)((int)pvVar20 + 0xad),pvVar20);
    pfStack_c0 = pfVar3;
    if (((*(byte *)((int)pvVar20 + 0xad) & 1) != 0) &&
       (uVar35 = CONCAT44(*(int *)((int)pvVar20 + 0x60),pvVar20), *(int *)((int)pvVar20 + 0x60) == 0
       )) {
      uVar35 = func_0x00e97f1c();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar35,(void *)(uVar35 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(Sprite **)(iVar10 + 0xc) <= pSVar29) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pvVar14 + __this_04->m_moduleIdx + -1;
    *(int *)(iVar10 + (int)pSVar29 * 4 + 0x10) = iVar19;
    uVar34 = CONCAT44(iVar19,(Sprite *)pSVar25->m_frameIdx);
    if ((Sprite *)pSVar25->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar34 = func_0x00e89944();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx < (void *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar10 + 0xc) <= (undefined *)((int)&pSVar29->klass + 1)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pvVar14 + (int)(__this_04->m_Size).x + -1;
    *(int *)(iVar10 + (int)pSVar29 * 4 + 0x14) = iVar19;
    uVar34 = CONCAT44(iVar19,(Sprite *)pSVar25->m_frameIdx);
    if ((Sprite *)pSVar25->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar34 = func_0x00e89944();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx < (void *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar10 + 0xc) <= (undefined *)((int)&pSVar29->klass + 2)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pvVar14 + (int)(__this_04->m_Size).y + -1;
    *(int *)(iVar10 + (int)pSVar29 * 4 + 0x18) = iVar19;
    uVar34 = CONCAT44(iVar19,(Sprite *)pSVar25->m_frameIdx);
    if ((Sprite *)pSVar25->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar34 = func_0x00e89944();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx < (void *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(undefined **)(iVar10 + 0xc) <= (undefined *)((int)&pSVar29->klass + 3)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pvVar14 + (int)(__this_04->m_Position).x + -1;
    *(int *)(iVar10 + (int)pSVar29 * 4 + 0x1c) = iVar19;
    uVar34 = CONCAT44(iVar19,(Sprite *)pSVar25->m_frameIdx);
    if ((Sprite *)pSVar25->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar34 = func_0x00e89944();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx < (void *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(undefined1 **)(iVar10 + 0xc) <= &pSVar29->monitor) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pvVar14 + (int)(__this_04->m_Position).y + -1;
    *(int *)(iVar10 + (int)pSVar29 * 4 + 0x20) = iVar19;
    uVar34 = CONCAT44(iVar19,(Sprite *)pSVar25->m_frameIdx);
    if ((Sprite *)pSVar25->m_frameIdx <= unaff_r6) {
      func_0x00e89b48();
      uVar34 = func_0x00e89944();
    }
    __this_04 = Sprite::get_Triangles((void *)uVar34,(void *)((ulonglong)uVar34 >> 0x20));
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    if ((void *)__this_04->m_frameIdx < (void *)0x6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar10 = piStack_b4[(int)unaff_r6];
    if (iVar10 == 0) goto LAB_001021f6;
    if (*(undefined1 **)(iVar10 + 0xc) <= (undefined1 *)((int)&pSVar29->monitor + 1)) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar10 = piStack_b4[(int)unaff_r6];
    }
    iVar19 = (int)pSVar29 * 4;
    pSVar29 = (Sprite *)((int)&pSVar29->monitor + 2);
    *(int *)(iVar10 + iVar19 + 0x24) = (int)pvVar14 + *(int *)&__this_04->m_bScaleWithInt + -1;
    pSVar28 = (Sprite *)((int)&pSStack_dc->klass + 1);
    pSStack_c8 = (Sprite *)&pSStack_c8->m_Material;
    pSStack_b8 = (System_Collections_ArrayList *)&pSStack_b8[1]._items;
    pfStack_c0 = pfStack_c0 + 0x10;
    pvVar14 = (void *)((int)pvVar14 + 4);
  }
  __this_04 = unaff_r6;
  if (piStack_10c == (int *)0x0) goto LAB_001021f6;
  if ((Sprite *)piStack_10c[3] <= pSStack_e4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pSVar6 = pSStack_f4;
  if ((pSStack_f4 != (Sprite *)0x0) &&
     (iVar10 = func_0x00e87760(*(undefined4 *)(*value_00 + 0x18),pSStack_f4->klass), iVar10 == 0))
  goto LAB_001021fe;
  piStack_110[(int)pSStack_e4] = (int)pSVar6;
  __this_04 = (Sprite *)((int)&pSStack_e4->klass + 1);
  pSVar6 = pSVar25;
  pSVar28 = pSVar27;
  pSVar29 = __this_02;
  if ((__this_02->m_Position).y == 0.0) goto LAB_001021f6;
  goto LAB_00101952;
  while( true ) {
    if ((Sprite *)pSVar6->m_frameIdx <= pSVar25) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this_04 == (Sprite *)0x0) goto LAB_001021f6;
    UnityEngine.Mesh::SetTriangles
              ((UnityEngine_Mesh *)__this_04,(void *)piStack_b4[(int)pSVar25],(int)pSVar25,
               (void *)0x0);
    pSVar25 = (Sprite *)((int)&pSVar25->klass + 1);
    if ((int)pSVar28 <= (int)pSVar25) break;
LAB_001021aa:
    pUVar12 = (UnityEngine_MeshFilter *)(__this_02->m_Size).x;
    if ((pUVar12 == (UnityEngine_MeshFilter *)0x0) ||
       (__this_04 = (Sprite *)UnityEngine.MeshFilter::get_mesh(pUVar12,(void *)0x0),
       pSVar6 == (Sprite *)0x0)) goto LAB_001021f6;
  }
LAB_001021e0:
  __this_03 = (UnityEngine_Renderer *)(__this_02->m_Size).y;
  if (__this_03 != (UnityEngine_Renderer *)0x0) {
    UnityEngine.Renderer::set_materials(__this_03,value_00,(void *)0x0);
    return;
  }
LAB_001021f6:
  func_0x00e899f0();
  pSVar18 = pSVar25;
  pSVar6 = __this_04;
  pSVar27 = pSVar28;
  __this_02 = pSVar29;
LAB_001021fa:
  pSVar25 = pSVar18;
  func_0x00e899f0();
LAB_001021fe:
  func_0x00e89c8c();
  func_0x000eea40();
  pSVar28 = unaff_r6;
LAB_00102206:
  uVar34 = func_0x00e899f0();
  uStack_120 = 0x10220b;
  iVar10 = *(int *)((int)uVar34 + 0x1c);
  uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),iVar10);
  pppUStack_124 = &ppUStack_70;
  if (iVar10 == 0) {
    uVar34 = func_0x00e899f0();
  }
  uVar5 = (undefined4)((ulonglong)uVar34 >> 0x20);
  pSStack_128 = pSVar25;
  if (*(int *)((int)uVar34 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_130,0x1e);
    (*(code *)*puStack_12c)(uStack_130,uVar5);
    return;
  }
  uVar34 = func_0x00e899f0();
  uStack_134 = 0x10224b;
  uStack_154 = unaff_d8;
  pSStack_14c = pSVar27;
  pSStack_148 = __this_02;
  uStack_144 = uVar5;
  pSStack_140 = pSVar6;
  pSStack_13c = pSVar28;
  ppppUStack_138 = &pppUStack_124;
  if (cRam0141ce74 == '\0') {
    uVar5 = func_0x00e8e7f8(0x174);
    *(undefined4 *)PTR_DAT_0127d39c = uVar5;
    cRam0141ce74 = '\x01';
  }
  if (*(int *)((int)uVar34 + 0x24) != 0) {
    uVar31 = func_0x00e97d9c(&uStack_15c,0,*(undefined4 *)PTR_DAT_0127d39c);
    (*(code *)*puStack_158)
              ((int)uVar31,(int)((ulonglong)uVar31 >> 0x20),uStack_15c,
               (int)((ulonglong)uVar34 >> 0x20),extraout_r2,extraout_r3,uStack_130,puStack_158);
  }
  return;
}
