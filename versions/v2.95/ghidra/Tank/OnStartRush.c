// Tank - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Tank__OnStartRush (Tank_o* __this, const MethodInfo* method);
// RVA 0x146c04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnStartRush(Tank *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  float extraout_r0;
  int iVar6;
  UnityEngine_Transform *method_00;
  float extraout_r0_00;
  uint uVar7;
  void *pvVar8;
  UnityEngine_Collider *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Collider *pUVar11;
  void *method_01;
  Enemy *__this_06;
  float extraout_r0_01;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  uint uVar12;
  uint uVar13;
  code *pcVar14;
  uint uVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float fVar16;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  undefined4 extraout_s3;
  float x;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float x_00;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float x_01;
  undefined4 extraout_s3_05;
  float d_00;
  undefined4 extraout_s3_06;
  float x_02;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s4;
  float y;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float y_00;
  undefined4 extraout_s4_02;
  float y_01;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y_02;
  undefined4 extraout_s4_05;
  float extraout_s5;
  float z;
  float extraout_s5_00;
  float extraout_s5_01;
  float z_00;
  float extraout_s5_02;
  float z_01;
  float extraout_s5_03;
  float extraout_s5_04;
  float z_02;
  float extraout_s5_05;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 direction_00;
  undefined4 uStackY_210;
  undefined4 *puStackY_20c;
  uint uStackY_208;
  uint uStackY_204;
  uint uStackY_200;
  code *pcStackY_1fc;
  undefined1 **ppuStackY_1f8;
  undefined4 uStackY_1f4;
  float fVar17;
  UnityEngine_RaycastHit *pUVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  void *in_stack_fffffe2c;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  void *pvStack_1b8;
  undefined1 auStack_1b4 [12];
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  UnityEngine_Transform UStack_19c;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined1 auStack_184 [4];
  code *pcStack_180;
  uint uStack_17c;
  UnityEngine_Transform UStack_178;
  undefined4 uStack_160;
  code *pcStack_15c;
  uint uStack_158;
  UnityEngine_Transform UStack_154;
  undefined4 uStack_144;
  void *pvStack_140;
  undefined1 auStack_13c [12];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  UnityEngine_Transform UStack_124;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [4];
  code *pcStack_108;
  uint uStack_104;
  UnityEngine_Transform UStack_100;
  undefined4 uStack_e8;
  code *pcStack_e4;
  uint uStack_e0;
  UnityEngine_Transform UStack_dc;
  float fStack_cc;
  void *pvStack_c8;
  UnityEngine_Collider *pUStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  UnityEngine_RaycastHit UStack_b8;
  undefined4 uStack_8c;
  undefined4 *puStack_88;
  Tank *pTStack_84;
  undefined1 *puStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined1 auStack_44 [20];
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141d630 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d630 = '\x01';
  }
  uStack_2c = 0;
  uStack_24 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastRushingTime = extraout_r0;
  __this->rushed = false;
  puVar2 = PTR_DAT_0127c980;
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar2;
  }
  uVar13 = *(uint *)(*(int *)(iVar6 + 0x50) + 0xd8);
  func_0x00e97d5c(&uStack_20,7,__this);
  pcVar14 = (code *)*uStack_1c;
  puStack_64 = uStack_1c;
  (*pcVar14)(uStack_20,uVar13,2,0x3fcccccd);
  if ((__this->targetPlayer != (Player *)0x0) &&
     (method_00 = Player::GetTransform(__this->targetPlayer,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    uVar13 = 0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_44 + 0xc),method_00);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_44,__this->enemyTransform);
      puStack_64 = (undefined4 *)uStack_30;
      pvStack_60 = (void *)auStack_44._0_4_;
      pvStack_5c = (void *)auStack_44._4_4_;
      iStack_58 = auStack_44._8_4_;
      uStack_54 = 0;
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_50,UVar1,b,(void *)0x0);
      uStack_24 = uStack_48;
      uStack_2c = uStack_50;
      UnityEngine.Vector3::get_sqrMagnitude(UVar1,&uStack_2c);
      __this-><NeedLookAtTarget>k__BackingField = 64.0 < extraout_r0_00;
      func_0x00e97d5c(&uStack_20,0x17,__this);
      (*(code *)*uStack_1c)(uStack_20);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  uStack_68 = 0x14ad27;
  uVar12 = 0x141d634;
  pTStack_84 = __this;
  puStack_6c = auStack_44 + 0x3c;
  if (cRam0141d634 == '\0') {
    uVar5 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d634 = '\x01';
  }
  puVar2 = PTR_DAT_0127d378;
  fStack_cc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_c8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_c4 = *(UnityEngine_Collider **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_b8.m_Normal.y = 0.0;
  UStack_dc.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  fStack_bc = 0.0;
  UStack_b8.m_Point.x = 0.0;
  uStack_c0 = 0;
  if (*(char *)(uVar7 + 0x178) == '\0') {
    return;
  }
  UStack_b8.m_Point.y = fStack_cc;
  UStack_b8.m_Point.z = (float)pvStack_c8;
  UStack_b8.m_Normal.x = (float)pUStack_c4;
  UStack_b8.m_Normal.z = fStack_cc;
  UStack_b8.m_FaceID = (int)pvStack_c8;
  UStack_b8.m_Distance = (float)pUStack_c4;
  UStack_b8.m_UV.x = fStack_cc;
  UStack_b8.m_UV.y = (float)pvStack_c8;
  UStack_b8.m_Collider = pUStack_c4;
  if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
    UStack_b8.m_Point.x = 0.0;
  }
  else {
    _memset(&UStack_b8,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
  }
  uVar15 = uVar7;
  if (*(void **)(uVar7 + 0xc) == (void *)0x0) goto LAB_0014b314;
  uVar12 = 0;
  UVar1 = UnityEngine.Transform::get_position(&UStack_dc,*(void **)(uVar7 + 0xc));
  pcStack_e4 = (code *)0x0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  UnityEngine.Vector3::_ctor(UVar1,x,y,z,&uStack_e8);
  uVar13 = uStack_e0;
  pcVar14 = pcStack_e4;
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  UVar1.y = (float)extraout_s1;
  UVar1.x = (float)extraout_s0;
  UVar1.z = extraout_s2;
  UnityEngine.Vector3::op_Addition
            (&UStack_100.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_00,(void *)0x0);
  if (*(void **)(uVar7 + 0xc) == (void *)0x0) goto LAB_0014b314;
  UVar1 = UnityEngine.Transform::get_right(&UStack_100,*(void **)(uVar7 + 0xc));
  UVar1 = UnityEngine.Vector3::op_Multiply(auStack_10c,UVar1,d,(void *)0x0);
  b_01.y = (float)extraout_s4_01;
  b_01.x = (float)extraout_s3_01;
  b_01.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition
            (&UStack_124.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_01,(void *)0x0);
  uVar13 = uStack_104;
  pcVar14 = pcStack_108;
  if (*(void **)(uVar7 + 0x1c) == (void *)0x0) goto LAB_0014b314;
  __this_00.m_Direction.x = (float)uStack_110;
  __this_00.m_Origin.z = (float)uStack_114;
  UVar1 = UnityEngine.Transform::get_position(&UStack_124,*(void **)(uVar7 + 0x1c));
  uStack_12c = 0;
  uStack_130 = 0;
  uStack_128 = 0;
  UnityEngine.Vector3::_ctor(UVar1,x_00,y_00,z_00,&uStack_130);
  b_02.y = (float)extraout_s4_02;
  b_02.x = (float)extraout_s3_02;
  b_02.z = extraout_s5_02;
  a.y = (float)extraout_s1_00;
  a.x = (float)extraout_s0_00;
  a.z = extraout_s2_00;
  UVar1 = UnityEngine.Vector3::op_Addition(auStack_13c,a,b_02,(void *)0x0);
  b_03.y = (float)b_02.y;
  b_03.x = (float)extraout_s3_03;
  b_03.z = b_02.z;
  UVar1 = UnityEngine.Vector3::op_Subtraction
                    (&UStack_154.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_03,(void *)0x0);
  __this_00.m_Direction.z = (float)uStack_144;
  __this_00.m_Direction.y = (float)UStack_154.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.y = (float)UStack_124.m_UnityRuntimeReferenceData.cachedPtr;
  __this_00.m_Origin.x = (float)&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
  direction.y = (float)b_03.y;
  direction.x = (float)extraout_s3_04;
  direction.z = b_03.z;
  UnityEngine.Ray::_ctor(__this_00,UVar1,direction,pvStack_140);
  fVar17 = fStack_bc;
  uVar5 = uStack_c0;
  pUVar11 = pUStack_c4;
  puVar3 = PTR_DAT_0127cc1c;
  iVar6 = *(int *)PTR_DAT_0127cc1c;
  ray.m_Origin.y = fStack_cc;
  ray.m_Origin.x = (float)UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
  ray.m_Origin.z = (float)pvStack_c8;
  fVar16 = extraout_s0_01;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    fVar16 = (float)func_0x00e97f1c();
    iVar6 = *(int *)puVar3;
  }
  iVar6 = *(int *)(iVar6 + 0x50);
  uVar19 = 0x42c80000;
  pUVar18 = &UStack_b8;
  uVar13 = 1;
  uVar12 = 1 << (*(uint *)(iVar6 + 4) & 0x1f) | 1 << (*(uint *)(iVar6 + 8) & 0x1f);
  pcVar14 = (code *)(1 << (*(uint *)(iVar6 + 0x10) & 0x1f));
  uVar20 = 0;
  pvVar8 = (void *)(1 << (*(uint *)(iVar6 + 0x30) & 0x1f) | uVar12 | (uint)pcVar14 |
                    1 << (*(uint *)(iVar6 + 0x14) & 0x1f) | 1 << (*(uint *)(iVar6 + 0x24) & 0x1f));
  ray.m_Direction.y = (float)uVar5;
  ray.m_Direction.x = (float)pUVar11;
  ray.m_Direction.z = fVar17;
  bVar4 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar18,fVar16,0x42c80000,pvVar8);
  if (bVar4) {
    if (*(int *)(uVar7 + 0x68) == 0) goto LAB_0014b314;
    func_0x00e97d5c(&uStack_8c,4);
    iVar6 = (*(code *)*puStack_88)(uStack_8c);
    if (iVar6 == 1) {
      __this_01.m_Normal.z = (float)uVar5;
      __this_01.m_Normal.y = (float)pUVar11;
      __this_01.m_FaceID = (int)fVar17;
      __this_01.m_Distance = (float)pUVar18;
      __this_01.m_UV.x = (float)uVar19;
      __this_01.m_UV.y = (float)pvVar8;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar20;
      __this_01.m_Point.y = 0.0;
      __this_01.m_Point.x = (float)&UStack_b8;
      __this_01.m_Normal.x = (float)extraout_r3;
      __this_01.m_Point.z = (float)extraout_r2;
      pUVar9 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffe2c);
      if ((pUVar9 == (UnityEngine_Collider *)0x0) ||
         (pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar9,(void *)0x0),
         pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_0014b314;
      uVar12 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
      iVar6 = *(int *)puVar3;
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
      }
      if (uVar12 == *(uint *)(*(int *)(iVar6 + 0x50) + 0x14)) goto LAB_0014b06c;
    }
    if (*(int *)(uVar7 + 0x68) == 0) goto LAB_0014b314;
    func_0x00e97d5c(&uStack_8c,4);
    iVar6 = (*(code *)*puStack_88)(uStack_8c);
    if (iVar6 == 0) {
      __this_02.m_Normal.z = (float)uVar5;
      __this_02.m_Normal.y = (float)pUVar11;
      __this_02.m_FaceID = (int)fVar17;
      __this_02.m_Distance = (float)pUVar18;
      __this_02.m_UV.x = (float)uVar19;
      __this_02.m_UV.y = (float)pvVar8;
      __this_02.m_Collider = (UnityEngine_Collider *)uVar20;
      __this_02.m_Point.y = 0.0;
      __this_02.m_Point.x = (float)&UStack_b8;
      __this_02.m_Normal.x = (float)extraout_r3_00;
      __this_02.m_Point.z = (float)extraout_r2_00;
      pUVar11 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffe2c);
      if ((pUVar11 == (UnityEngine_Collider *)0x0) ||
         (pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar11,(void *)0x0),
         pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_0014b314;
      uVar12 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
    }
  }
LAB_0014b06c:
  if ((*(byte *)(*(int *)puVar2 + 0xac) & 1) == 0) {
    UStack_b8.m_Point.x = 0.0;
  }
  else {
    _memset(&UStack_b8,0,*(int *)(*(int *)puVar2 + 0x78) + -8);
  }
  if (*(void **)(uVar7 + 0xc) != (void *)0x0) {
    uVar12 = 0;
    UVar1 = UnityEngine.Transform::get_position(&UStack_154,*(void **)(uVar7 + 0xc));
    pcStack_15c = (code *)0x0;
    uStack_160 = 0;
    uStack_158 = 0;
    UnityEngine.Vector3::_ctor(UVar1,x_01,y_01,z_01,&uStack_160);
    uVar13 = uStack_158;
    pcVar14 = pcStack_15c;
    b_04.y = (float)extraout_s4_03;
    b_04.x = (float)extraout_s3_05;
    b_04.z = extraout_s5_03;
    a_00.y = (float)extraout_s1_01;
    a_00.x = (float)extraout_s0_02;
    a_00.z = extraout_s2_01;
    UnityEngine.Vector3::op_Addition
              (&UStack_178.m_UnityRuntimeReferenceData.cachedPtr,a_00,b_04,(void *)0x0);
    if (*(void **)(uVar7 + 0xc) != (void *)0x0) {
      UVar1 = UnityEngine.Transform::get_right(&UStack_178,*(void **)(uVar7 + 0xc));
      UVar1 = UnityEngine.Vector3::op_Multiply(auStack_184,UVar1,d_00,(void *)0x0);
      b_05.y = (float)extraout_s4_04;
      b_05.x = (float)extraout_s3_06;
      b_05.z = extraout_s5_04;
      UnityEngine.Vector3::op_Subtraction
                (&UStack_19c.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b_05,(void *)0x0);
      uVar13 = uStack_17c;
      pcVar14 = pcStack_180;
      if (*(void **)(uVar7 + 0x1c) != (void *)0x0) {
        __this_03.m_Direction.x = (float)uStack_188;
        __this_03.m_Origin.z = (float)uStack_18c;
        UVar1 = UnityEngine.Transform::get_position(&UStack_19c,*(void **)(uVar7 + 0x1c));
        uStack_1a4 = 0;
        uStack_1a8 = 0;
        uStack_1a0 = 0;
        UnityEngine.Vector3::_ctor(UVar1,x_02,y_02,z_02,&uStack_1a8);
        b_06.y = (float)extraout_s4_05;
        b_06.x = (float)extraout_s3_07;
        b_06.z = extraout_s5_05;
        a_01.y = (float)extraout_s1_02;
        a_01.x = (float)extraout_s0_03;
        a_01.z = extraout_s2_02;
        UVar1 = UnityEngine.Vector3::op_Addition(auStack_1b4,a_01,b_06,(void *)0x0);
        b_07.y = (float)b_06.y;
        b_07.x = (float)extraout_s3_08;
        b_07.z = b_06.z;
        UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_1c0,UVar1,b_07,(void *)0x0);
        __this_03.m_Direction.z = (float)uStack_1bc;
        __this_03.m_Direction.y = (float)uStack_1c0;
        __this_03.m_Origin.y = (float)UStack_19c.m_UnityRuntimeReferenceData.cachedPtr;
        __this_03.m_Origin.x = (float)&UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
        direction_00.y = (float)b_07.y;
        direction_00.x = (float)extraout_s3_09;
        direction_00.z = b_07.z;
        UnityEngine.Ray::_ctor(__this_03,UVar1,direction_00,pvStack_1b8);
        fVar17 = fStack_bc;
        uVar5 = uStack_c0;
        pUVar11 = pUStack_c4;
        ray_00.m_Origin.y = fStack_cc;
        ray_00.m_Origin.x = (float)UStack_dc.m_UnityRuntimeReferenceData.cachedPtr;
        iVar6 = *(int *)puVar3;
        pvVar8 = pvStack_c8;
        fVar16 = extraout_s0_04;
        if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
          in_stack_fffffe2c = pvStack_c8;
          if (*(int *)(iVar6 + 0x60) == 0) {
            fVar16 = (float)func_0x00e97f1c();
            iVar6 = *(int *)puVar3;
          }
          pvVar8 = in_stack_fffffe2c;
        }
        iVar6 = *(int *)(iVar6 + 0x50);
        pcVar14 = *(code **)(iVar6 + 8);
        uVar15 = *(uint *)(iVar6 + 0x10);
        uVar19 = 0x42c80000;
        pUVar18 = &UStack_b8;
        uVar20 = 0;
        uVar12 = 1 << (uVar15 & 0x1f);
        method_01 = (void *)(1 << (*(uint *)(iVar6 + 0x30) & 0x1f) |
                             1 << (*(uint *)(iVar6 + 4) & 0x1f) | 1 << ((uint)pcVar14 & 0x1f) |
                             uVar12 | 1 << (*(uint *)(iVar6 + 0x14) & 0x1f) |
                            1 << (*(uint *)(iVar6 + 0x24) & 0x1f));
        ray_00.m_Direction.y = (float)uVar5;
        ray_00.m_Direction.x = (float)pUVar11;
        ray_00.m_Direction.z = fVar17;
        ray_00.m_Origin.z = (float)pvVar8;
        bVar4 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar18,fVar16,0x42c80000,method_01)
        ;
        if (!bVar4) {
          return;
        }
        uVar13 = uVar7;
        if (*(int *)(uVar7 + 0x68) != 0) {
          func_0x00e97d5c(&uStack_8c,4);
          iVar6 = (*(code *)*puStack_88)(uStack_8c);
          if (iVar6 == 1) {
            __this_04.m_Normal.z = (float)uVar5;
            __this_04.m_Normal.y = (float)pUVar11;
            __this_04.m_FaceID = (int)fVar17;
            __this_04.m_Distance = (float)pUVar18;
            __this_04.m_UV.x = (float)uVar19;
            __this_04.m_UV.y = (float)method_01;
            __this_04.m_Collider = (UnityEngine_Collider *)uVar20;
            __this_04.m_Point.y = 0.0;
            __this_04.m_Point.x = (float)&UStack_b8;
            __this_04.m_Normal.x = (float)extraout_r3_01;
            __this_04.m_Point.z = (float)extraout_r2_01;
            pUVar9 = UnityEngine.RaycastHit::get_collider(__this_04,in_stack_fffffe2c);
            if ((pUVar9 == (UnityEngine_Collider *)0x0) ||
               (pUVar10 = UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar9,(void *)0x0),
               pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_0014b314;
            uVar12 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
            iVar6 = *(int *)puVar3;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar6 = *(int *)puVar3;
            }
            if (uVar12 == *(uint *)(*(int *)(iVar6 + 0x50) + 0x14)) {
              return;
            }
          }
          if (*(int *)(uVar7 + 0x68) != 0) {
            func_0x00e97d5c(&uStack_8c,4);
            iVar6 = (*(code *)*puStack_88)(uStack_8c);
            if (iVar6 == 0) {
              __this_05.m_Normal.z = (float)uVar5;
              __this_05.m_Normal.y = (float)pUVar11;
              __this_05.m_FaceID = (int)fVar17;
              __this_05.m_Distance = (float)pUVar18;
              __this_05.m_UV.x = (float)uVar19;
              __this_05.m_UV.y = (float)method_01;
              __this_05.m_Collider = (UnityEngine_Collider *)uVar20;
              __this_05.m_Point.y = 0.0;
              __this_05.m_Point.x = (float)&UStack_b8;
              __this_05.m_Normal.x = (float)extraout_r3_02;
              __this_05.m_Point.z = (float)extraout_r2_02;
              pUVar11 = UnityEngine.RaycastHit::get_collider(__this_05,in_stack_fffffe2c);
              if ((pUVar11 == (UnityEngine_Collider *)0x0) ||
                 (pUVar10 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar11,(void *)0x0),
                 pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_0014b314;
              UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_0014b314:
  __this_06 = (Enemy *)func_0x00e899f0();
  uStackY_1f4 = 0x14b319;
  uStackY_208 = uVar15;
  uStackY_204 = uVar12;
  uStackY_200 = uVar13;
  pcStackY_1fc = pcVar14;
  ppuStackY_1f8 = &puStack_6c;
  if (cRam0141d638 == '\0') {
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    cRam0141d638 = '\x01';
  }
  Enemy::OnAttack(__this_06,(void *)0x0);
  puVar2 = PTR_DAT_0127c980;
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar2;
  }
  uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x58);
  func_0x00e97d5c(&uStackY_210,6,__this_06);
  (*(code *)*puStackY_20c)(uStackY_210,uVar5,8);
  __this_06->attacked = false;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_06->lastAttackTime = extraout_r0_01;
  return;
}
