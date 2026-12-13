// Tank - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Tank__CouldRush (Tank_o* __this, const MethodInfo* method);
// RVA 0x146d2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Tank::CouldRush(Tank *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  UnityEngine_Collider *pUVar7;
  UnityEngine_GameObject *pUVar8;
  UnityEngine_Collider *pUVar9;
  void *method_00;
  int iVar10;
  Enemy *__this_06;
  float extraout_r0;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  uint uVar11;
  Tank *unaff_r5;
  uint unaff_r6;
  Tank *pTVar12;
  byte bVar13;
  float fVar14;
  UnityEngine_Vector3 UVar15;
  float x;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  float x_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float x_01;
  undefined4 extraout_s3_04;
  float d_00;
  undefined4 extraout_s3_05;
  float x_02;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y_00;
  undefined4 extraout_s4_01;
  float y_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float y_02;
  undefined4 extraout_s4_04;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float z_00;
  float extraout_s5_01;
  float z_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float z_02;
  float extraout_s5_04;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 direction_00;
  undefined4 uStackY_1ac;
  undefined4 *puStackY_1a8;
  Tank *pTStackY_1a4;
  uint uStackY_1a0;
  Tank *pTStackY_19c;
  uint uStackY_198;
  int iStackY_194;
  undefined4 uStackY_190;
  float fVar16;
  UnityEngine_RaycastHit *pUVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  void *in_stack_fffffe90;
  byte bStack_168;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  void *pvStack_154;
  undefined1 auStack_150 [12];
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  UnityEngine_Transform UStack_138;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [4];
  uint uStack_11c;
  Tank *pTStack_118;
  UnityEngine_Transform UStack_114;
  undefined4 uStack_fc;
  uint uStack_f8;
  Tank *pTStack_f4;
  UnityEngine_Transform UStack_f0;
  undefined4 uStack_e0;
  void *pvStack_dc;
  undefined1 auStack_d8 [12];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  UnityEngine_Transform UStack_c0;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  uint uStack_a4;
  Tank *pTStack_a0;
  UnityEngine_Transform UStack_9c;
  undefined4 uStack_84;
  uint uStack_80;
  Tank *pTStack_7c;
  UnityEngine_Transform UStack_78;
  float fStack_68;
  void *pvStack_64;
  UnityEngine_Collider *pUStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  UnityEngine_RaycastHit UStack_54;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar11 = 0x141d634;
  if (cRam0141d634 == '\0') {
    uVar4 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    cRam0141d634 = '\x01';
  }
  puVar1 = PTR_DAT_0127d378;
  fStack_68 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_64 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_60 = *(UnityEngine_Collider **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_54.m_Normal.y = 0.0;
  UStack_78.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  fStack_58 = 0.0;
  UStack_54.m_Point.x = 0.0;
  uStack_5c = 0;
  if (__this->seePlayer == false) {
    return false;
  }
  UStack_54.m_Point.y = fStack_68;
  UStack_54.m_Point.z = (float)pvStack_64;
  UStack_54.m_Normal.x = (float)pUStack_60;
  UStack_54.m_Normal.z = fStack_68;
  UStack_54.m_FaceID = (int)pvStack_64;
  UStack_54.m_Distance = (float)pUStack_60;
  UStack_54.m_UV.x = fStack_68;
  UStack_54.m_UV.y = (float)pvStack_64;
  UStack_54.m_Collider = pUStack_60;
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    UStack_54.m_Point.x = 0.0;
  }
  else {
    _memset(&UStack_54,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  pTVar12 = __this;
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0014b314;
  uVar11 = 0;
  UVar15 = UnityEngine.Transform::get_position(&UStack_78,__this->enemyTransform);
  uStack_80 = 0;
  uStack_84 = 0;
  pTStack_7c = (Tank *)0x0;
  UnityEngine.Vector3::_ctor(UVar15,x,y,z,&uStack_84);
  unaff_r5 = pTStack_7c;
  unaff_r6 = uStack_80;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition
            (&UStack_9c.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b,(void *)0x0);
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0014b314;
  UVar15 = UnityEngine.Transform::get_right(&UStack_9c,__this->enemyTransform);
  UVar15 = UnityEngine.Vector3::op_Multiply(auStack_a8,UVar15,d,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition
            (&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b_00,(void *)0x0);
  unaff_r5 = pTStack_a0;
  unaff_r6 = uStack_a4;
  if (__this->target == (UnityEngine_Transform *)0x0) goto LAB_0014b314;
  __this_00.m_Direction.x = (float)uStack_ac;
  __this_00.m_Origin.z = (float)uStack_b0;
  UVar15 = UnityEngine.Transform::get_position(&UStack_c0,__this->target);
  uStack_c8 = 0;
  uStack_cc = 0;
  uStack_c4 = 0;
  UnityEngine.Vector3::_ctor(UVar15,x_00,y_00,z_00,&uStack_cc);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_01;
  b_01.z = extraout_s5_01;
  UVar15 = UnityEngine.Vector3::op_Addition(auStack_d8,UVar15,b_01,(void *)0x0);
  b_02.y = (float)b_01.y;
  b_02.x = (float)extraout_s3_02;
  b_02.z = b_01.z;
  UVar15 = UnityEngine.Vector3::op_Subtraction
                     (&UStack_f0.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b_02,(void *)0x0);
  bStack_168 = 0;
  __this_00.m_Direction.z = (float)uStack_e0;
  __this_00.m_Direction.y = (float)UStack_f0.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)UStack_c0.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.x = (float)&UStack_78.m_UnityRuntimeReferenceData.cachedPtr;
  direction.y = (float)b_02.y;
  direction.x = (float)extraout_s3_03;
  direction.z = b_02.z;
  UnityEngine.Ray::_ctor(__this_00,UVar15,direction,pvStack_dc);
  fVar16 = fStack_58;
  uVar4 = uStack_5c;
  pUVar9 = pUStack_60;
  puVar2 = PTR_DAT_0127cc1c;
  fVar14 = UVar15.x;
  iVar5 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_68;
  ray.m_Origin.x = (float)UStack_78.m_UnityRuntimeReferenceData.cachedPtr;
  ray.m_Origin.z = (float)pvStack_64;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    fVar14 = (float)func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  iVar5 = *(int *)(iVar5 + 0x50);
  uVar18 = 0x42c80000;
  pUVar17 = &UStack_54;
  unaff_r5 = (Tank *)0x1;
  uVar11 = 1 << (*(uint *)(iVar5 + 4) & 0x1f) | 1 << (*(uint *)(iVar5 + 8) & 0x1f);
  unaff_r6 = 1 << (*(uint *)(iVar5 + 0x10) & 0x1f);
  uVar19 = 0;
  pvVar6 = (void *)(1 << (*(uint *)(iVar5 + 0x30) & 0x1f) | uVar11 | unaff_r6 |
                    1 << (*(uint *)(iVar5 + 0x14) & 0x1f) | 1 << (*(uint *)(iVar5 + 0x24) & 0x1f));
  ray.m_Direction.y = (float)uVar4;
  ray.m_Direction.x = (float)pUVar9;
  ray.m_Direction.z = fVar16;
  bVar3 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar17,fVar14,0x42c80000,pvVar6);
  if (bVar3) {
    if (__this->targetPlayer == (Player *)0x0) goto LAB_0014b314;
    func_0x00e97d5c(&uStack_28,4);
    iVar5 = (*(code *)*uStack_24)(uStack_28);
    if (iVar5 == 1) {
      __this_01.m_Normal.z = (float)uVar4;
      __this_01.m_Normal.y = (float)pUVar9;
      __this_01.m_FaceID = (int)fVar16;
      __this_01.m_Distance = (float)pUVar17;
      __this_01.m_UV.x = (float)uVar18;
      __this_01.m_UV.y = (float)pvVar6;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar19;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)&UStack_54;
      __this_01.m_Normal.x = (float)extraout_r3;
      __this_01.m_Point.z = (float)extraout_r2;
      pUVar7 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffe90);
      if (pUVar7 == (UnityEngine_Collider *)0x0) goto LAB_0014b314;
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_0014b314;
      uVar11 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      if (uVar11 != *(uint *)(*(int *)(iVar5 + 0x50) + 0x14)) goto LAB_0014b002;
LAB_0014b064:
      bStack_168 = 1;
    }
    else {
LAB_0014b002:
      if (__this->targetPlayer == (Player *)0x0) goto LAB_0014b314;
      func_0x00e97d5c(&uStack_28,4);
      iVar5 = (*(code *)*uStack_24)(uStack_28);
      if (iVar5 == 0) {
        __this_02.m_Normal.z = (float)uVar4;
        __this_02.m_Normal.y = (float)pUVar9;
        __this_02.m_FaceID = (int)fVar16;
        __this_02.m_Distance = (float)pUVar17;
        __this_02.m_UV.x = (float)uVar18;
        __this_02.m_UV.y = (float)pvVar6;
        __this_02.m_Collider = (UnityEngine_Collider *)uVar19;
        __this_02.m_Point.y = 0.0;
        __this_02.m_Point.x = (float)&UStack_54;
        __this_02.m_Normal.x = (float)extraout_r3_00;
        __this_02.m_Point.z = (float)extraout_r2_00;
        pUVar9 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffe90);
        if (pUVar9 == (UnityEngine_Collider *)0x0) goto LAB_0014b314;
        pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar9,(void *)0x0);
        if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_0014b314;
        uVar11 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        if (uVar11 == *(uint *)(*(int *)(iVar5 + 0x50) + 0x24)) goto LAB_0014b064;
      }
      bStack_168 = 0;
    }
  }
  if ((*(byte *)(*(int *)puVar1 + 0xac) & 1) == 0) {
    UStack_54.m_Point.x = 0.0;
  }
  else {
    _memset(&UStack_54,0,*(int *)(*(int *)puVar1 + 0x78) + -8);
  }
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0014b314;
  uVar11 = 0;
  UVar15 = UnityEngine.Transform::get_position(&UStack_f0,__this->enemyTransform);
  uStack_f8 = 0;
  uStack_fc = 0;
  pTStack_f4 = (Tank *)0x0;
  UnityEngine.Vector3::_ctor(UVar15,x_01,y_01,z_01,&uStack_fc);
  unaff_r5 = pTStack_f4;
  unaff_r6 = uStack_f8;
  b_03.y = (float)extraout_s4_02;
  b_03.x = (float)extraout_s3_04;
  b_03.z = extraout_s5_02;
  UnityEngine.Vector3::op_Addition
            (&UStack_114.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b_03,(void *)0x0);
  if (__this->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0014b314;
  UVar15 = UnityEngine.Transform::get_right(&UStack_114,__this->enemyTransform);
  UVar15 = UnityEngine.Vector3::op_Multiply(auStack_120,UVar15,d_00,(void *)0x0);
  b_04.y = (float)extraout_s4_03;
  b_04.x = (float)extraout_s3_05;
  b_04.z = extraout_s5_03;
  UnityEngine.Vector3::op_Subtraction
            (&UStack_138.m_UnityRuntimeReferenceData.cachedPtr,UVar15,b_04,(void *)0x0);
  unaff_r5 = pTStack_118;
  unaff_r6 = uStack_11c;
  if (__this->target == (UnityEngine_Transform *)0x0) goto LAB_0014b314;
  bVar13 = 0;
  __this_03.m_Direction.x = (float)uStack_124;
  __this_03.m_Origin.z = (float)uStack_128;
  UVar15 = UnityEngine.Transform::get_position(&UStack_138,__this->target);
  uStack_140 = 0;
  uStack_144 = 0;
  uStack_13c = 0;
  UnityEngine.Vector3::_ctor(UVar15,x_02,y_02,z_02,&uStack_144);
  b_05.y = (float)extraout_s4_04;
  b_05.x = (float)extraout_s3_06;
  b_05.z = extraout_s5_04;
  UVar15 = UnityEngine.Vector3::op_Addition(auStack_150,UVar15,b_05,(void *)0x0);
  b_06.y = (float)b_05.y;
  b_06.x = (float)extraout_s3_07;
  b_06.z = b_05.z;
  UVar15 = UnityEngine.Vector3::op_Subtraction(&uStack_15c,UVar15,b_06,(void *)0x0);
  __this_03.m_Direction.z = (float)uStack_158;
  __this_03.m_Direction.y = (float)uStack_15c;
  __this_03.m_Origin.y = (float)UStack_138.m_UnityRuntimeReferenceData.cachedPtr;
  __this_03.m_Origin.x = (float)&UStack_78.m_UnityRuntimeReferenceData.cachedPtr;
  direction_00.y = (float)b_06.y;
  direction_00.x = (float)extraout_s3_08;
  direction_00.z = b_06.z;
  UnityEngine.Ray::_ctor(__this_03,UVar15,direction_00,pvStack_154);
  fVar16 = fStack_58;
  uVar4 = uStack_5c;
  pUVar9 = pUStack_60;
  fVar14 = UVar15.x;
  ray_00.m_Origin.y = fStack_68;
  ray_00.m_Origin.x = (float)UStack_78.m_UnityRuntimeReferenceData.cachedPtr;
  iVar5 = *(int *)puVar2;
  pvVar6 = pvStack_64;
  if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
    in_stack_fffffe90 = pvStack_64;
    if (*(int *)(iVar5 + 0x60) == 0) {
      fVar14 = (float)func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    pvVar6 = in_stack_fffffe90;
  }
  iVar5 = *(int *)(iVar5 + 0x50);
  unaff_r6 = *(uint *)(iVar5 + 8);
  pTVar12 = *(Tank **)(iVar5 + 0x10);
  uVar18 = 0x42c80000;
  pUVar17 = &UStack_54;
  uVar19 = 0;
  uVar11 = 1 << ((uint)pTVar12 & 0x1f);
  method_00 = (void *)(1 << (*(uint *)(iVar5 + 0x30) & 0x1f) |
                       1 << (*(uint *)(iVar5 + 4) & 0x1f) | 1 << (unaff_r6 & 0x1f) | uVar11 |
                       1 << (*(uint *)(iVar5 + 0x14) & 0x1f) | 1 << (*(uint *)(iVar5 + 0x24) & 0x1f)
                      );
  ray_00.m_Direction.y = (float)uVar4;
  ray_00.m_Direction.x = (float)pUVar9;
  ray_00.m_Direction.z = fVar16;
  ray_00.m_Origin.z = (float)pvVar6;
  bVar3 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar17,fVar14,0x42c80000,method_00);
  if (!bVar3) goto LAB_0014b306;
  unaff_r5 = __this;
  if (__this->targetPlayer == (Player *)0x0) goto LAB_0014b314;
  func_0x00e97d5c(&uStack_28,4);
  iVar5 = (*(code *)*uStack_24)(uStack_28);
  if (iVar5 == 1) {
    __this_04.m_Normal.z = (float)uVar4;
    __this_04.m_Normal.y = (float)pUVar9;
    __this_04.m_FaceID = (int)fVar16;
    __this_04.m_Distance = (float)pUVar17;
    __this_04.m_UV.x = (float)uVar18;
    __this_04.m_UV.y = (float)method_00;
    __this_04.m_Collider = (UnityEngine_Collider *)uVar19;
    __this_04.m_Point.y = 0.0;
    __this_04.m_Point.x = (float)&UStack_54;
    __this_04.m_Normal.x = (float)extraout_r3_01;
    __this_04.m_Point.z = (float)extraout_r2_01;
    pUVar7 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffffe90);
    if ((pUVar7 == (UnityEngine_Collider *)0x0) ||
       (pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar7,(void *)0x0),
       pUVar8 == (UnityEngine_GameObject *)0x0)) goto LAB_0014b314;
    uVar11 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    if (uVar11 != *(uint *)(*(int *)(iVar5 + 0x50) + 0x14)) goto LAB_0014b2a8;
LAB_0014b2fc:
    bVar13 = 1;
  }
  else {
LAB_0014b2a8:
    if (__this->targetPlayer == (Player *)0x0) {
LAB_0014b314:
      __this_06 = (Enemy *)func_0x00e899f0();
      uStackY_190 = 0x14b319;
      pTStackY_1a4 = pTVar12;
      uStackY_1a0 = uVar11;
      pTStackY_19c = unaff_r5;
      uStackY_198 = unaff_r6;
      iStackY_194 = (int)register0x00000054 + -8;
      if (cRam0141d638 == '\0') {
        uVar4 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar4;
        cRam0141d638 = '\x01';
      }
      Enemy::OnAttack(__this_06,(void *)0x0);
      puVar1 = PTR_DAT_0127c980;
      iVar5 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x58);
      func_0x00e97d5c(&uStackY_1ac,6,__this_06);
      (*(code *)*puStackY_1a8)(uStackY_1ac,uVar4,8);
      __this_06->attacked = false;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_06->lastAttackTime = extraout_r0;
      return SUB41(extraout_r0,0);
    }
    func_0x00e97d5c(&uStack_28,4);
    iVar5 = (*(code *)*uStack_24)(uStack_28);
    if (iVar5 == 0) {
      __this_05.m_Normal.z = (float)uVar4;
      __this_05.m_Normal.y = (float)pUVar9;
      __this_05.m_FaceID = (int)fVar16;
      __this_05.m_Distance = (float)pUVar17;
      __this_05.m_UV.x = (float)uVar18;
      __this_05.m_UV.y = (float)method_00;
      __this_05.m_Collider = (UnityEngine_Collider *)uVar19;
      __this_05.m_Point.y = 0.0;
      __this_05.m_Point.x = (float)&UStack_54;
      __this_05.m_Normal.x = (float)extraout_r3_02;
      __this_05.m_Point.z = (float)extraout_r2_02;
      pUVar9 = UnityEngine.RaycastHit::get_collider(__this_05,in_stack_fffffe90);
      if ((pUVar9 == (UnityEngine_Collider *)0x0) ||
         (pUVar8 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar9,(void *)0x0),
         pUVar8 == (UnityEngine_GameObject *)0x0)) goto LAB_0014b314;
      iVar5 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
      iVar10 = *(int *)puVar2;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar2;
      }
      if (iVar5 == *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) goto LAB_0014b2fc;
    }
    bVar13 = 0;
  }
LAB_0014b306:
  return (bool)(bStack_168 & bVar13);
}
