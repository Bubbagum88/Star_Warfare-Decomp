// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__Shot (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10e54c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00112140) */
/* WARNING: Removing unreachable block (ram,0x0011214e) */
/* WARNING: Removing unreachable block (ram,0x00112156) */
/* WARNING: Removing unreachable block (ram,0x00112160) */
/* WARNING: Removing unreachable block (ram,0x00112168) */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::Shot(Dragon *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *pSVar4;
  int iVar5;
  UnityEngine_Component *pUVar6;
  System_Type *pSVar7;
  UnityEngine_GameObject *pUVar8;
  UnityEngine_GUILayer *pUVar9;
  EnemyBoss *pEVar10;
  UnityEngine_Object *pUVar11;
  undefined4 uVar12;
  UnityEngine_Object *pUVar13;
  UnityEngine_Transform *pUVar14;
  EnemyBoss *__this_00;
  int iVar15;
  UnityEngine_AnimationState *pUVar16;
  UnityEngine_Animation *extraout_r0;
  UnityEngine_AnimationClip *pUVar17;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  Dragon *__this_01;
  float extraout_r0_03;
  float extraout_r0_04;
  AudioManager *__this_02;
  AudioManager *__this_03;
  undefined1 extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  System_String *extraout_r1_01;
  undefined *extraout_r1_02;
  UnityEngine_Object *extraout_r1_03;
  System_String *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  System_RuntimeTypeHandle SVar18;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  int extraout_r1_08;
  System_String *pSVar19;
  UnityEngine_Object *extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 uVar20;
  void *pvVar21;
  undefined4 *puVar22;
  void *method_00;
  System_String *pSVar23;
  undefined4 extraout_r1_11;
  code *pcVar24;
  System_String *extraout_r2;
  undefined *extraout_r2_00;
  System_String *extraout_r2_01;
  uint extraout_r2_02;
  undefined4 uVar25;
  undefined4 extraout_r2_03;
  void *method_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 uVar26;
  UnityEngine_Component *pUVar27;
  UnityEngine_Animation *unaff_r4;
  undefined8 *puVar28;
  UnityEngine_Transform *pUVar29;
  undefined *unaff_r5;
  undefined4 uVar30;
  UnityEngine_Animation *pUVar31;
  uint uVar32;
  UnityEngine_GameObject *pUVar33;
  undefined *unaff_r6;
  UnityEngine_SpriteRenderer *pUVar34;
  int iVar35;
  void *pvVar36;
  int unaff_r7;
  EnemyBoss *unaff_r8;
  undefined *puVar37;
  UnityEngine_Object *unaff_r10;
  undefined *puVar38;
  EnemyBoss *unaff_r11;
  int iVar39;
  int unaff_lr;
  int *piVar40;
  undefined8 uVar41;
  UnityEngine_Vector3 UVar42;
  UnityEngine_Vector3 UVar43;
  undefined1 extraout_var [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float d;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  UnityEngine_Quaternion UVar50;
  float extraout_s3;
  UnityEngine_Quaternion UVar51;
  float d_00;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float z;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  float extraout_s7;
  float fVar55;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar56;
  undefined8 uVar57;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  
  uVar56 = CONCAT44(method,__this);
code_r0x0011254c:
  pEVar10 = (EnemyBoss *)uVar56;
  *(int *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(UnityEngine_Animation **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(EnemyBoss **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(EnemyBoss **)((int)register0x00000054 + -0x20) = unaff_r8;
  puVar28 = (undefined8 *)((uint)((int)register0x00000054 + -0x30) & 0xfffffff0);
  *puVar28 = unaff_d8;
  puVar28[1] = unaff_d9;
  uVar30 = 0x141d008;
  if (cRam0141d008 == '\0') {
    uVar12 = func_0x00e8e7f8(0x5a,(int)((ulonglong)uVar56 >> 0x20));
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar12;
    uVar12 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar12;
    uVar12 = func_0x00e8f1d0(0x1f2);
    *(undefined4 *)PTR_DAT_0127da64 = uVar12;
    uVar12 = func_0x00e8f1d0(499);
    *(undefined4 *)PTR_DAT_0127da68 = uVar12;
    uVar12 = func_0x00e8f1d0(0x1f5);
    *(undefined4 *)PTR_DAT_0127da70 = uVar12;
    cRam0141d008 = '\x01';
  }
  pUVar13 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da64,(void *)0x0)
  ;
  unaff_r10 = (UnityEngine_Object *)0x0;
  if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
    unaff_r10 = pUVar13;
  }
  *(UnityEngine_Object **)((int)puVar28 - 0x8c) = unaff_r10;
  pUVar34 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127ca34;
  pUVar29 = pEVar10->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = unaff_r11;
  if ((pUVar29 != (UnityEngine_Transform *)0x0) &&
     (pUVar14 = UnityEngine.Transform::FindChild
                          (pUVar29,*(System_String **)(*(int *)(*(int *)pUVar34 + 0x50) + 0x28),
                           (void *)0x0), pUVar14 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar28 - 0xc),pUVar14);
    pUVar29 = (UnityEngine_Transform *)0x0;
    *(undefined4 *)(puVar28 + -0xf) = *(undefined4 *)((int)puVar28 - 0xc);
    *(undefined4 *)((int)puVar28 - 0x7c) = *(undefined4 *)(puVar28 + -1);
    *(undefined4 *)(puVar28 + -0x10) = *(undefined4 *)((int)puVar28 - 4);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc1b40000);
    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x42340000);
    *(undefined **)((int)puVar28 - 0x84) = PTR_DAT_0127c750;
    *(undefined **)(puVar28 + -0x11) = PTR_DAT_0127d790;
    *(undefined **)(puVar28 + -0x12) = PTR_DAT_0127da68;
    while( true ) {
      uVar30 = 0;
      UVar50 = UnityEngine.Quaternion::get_identity((void *)((int)puVar28 - 0x1c),(void *)0x0);
      uVar12 = *(undefined4 *)((int)puVar28 - 0x1c);
      uVar20 = *(undefined4 *)(puVar28 + -3);
      uVar25 = *(undefined4 *)((int)puVar28 - 0x14);
      uVar26 = *(undefined4 *)(puVar28 + -2);
      pUVar34 = *(UnityEngine_SpriteRenderer **)(puVar28 + -0x10);
      *(UnityEngine_SpriteRenderer **)(puVar28 + -0x16) = pUVar34;
      *(undefined4 *)((int)puVar28 - 0xac) = uVar12;
      *(undefined4 *)(puVar28 + -0x15) = uVar20;
      *(undefined4 *)((int)puVar28 - 0xa4) = uVar25;
      *(undefined4 *)(puVar28 + -0x14) = uVar26;
      *(undefined4 *)((int)puVar28 - 0x9c) = 0;
      UVar51.x = UVar50.w;
      UVar51.y = (float)extraout_s4_02;
      UVar51.w = (float)extraout_s6_00;
      UVar51.z = (float)extraout_s5_02;
      __this_00 = (EnemyBoss *)
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,unaff_r10,UVar50._0_12_,UVar51,*(void **)(puVar28 + -0xf));
      if (((__this_00 == (EnemyBoss *)0x0) ||
          (__this_00->klass != (void *)**(undefined4 **)((int)puVar28 - 0x84))) ||
         (__this_00 == (EnemyBoss *)0x0)) break;
      unaff_r10 = (UnityEngine_Object *)
                  UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_00,(void *)0x0);
      if (pEVar10->enemyTransform == (UnityEngine_Transform *)0x0) break;
      UVar42 = UnityEngine.Transform::get_up
                         ((UnityEngine_Transform *)(puVar28 + -5),pEVar10->enemyTransform);
      uVar12 = *(undefined4 *)((int)puVar28 - 0x24);
      uVar56 = FixedToFP(CONCAT44(pUVar29,pUVar29),0,0,0,0x20);
      *(UnityEngine_Transform **)((int)puVar28 - 0x74) = pUVar29;
      *(undefined4 *)(puVar28 + -0x16) = uVar12;
      *(undefined4 *)((int)puVar28 - 0xac) = *(undefined4 *)(puVar28 + -4);
      *(undefined4 *)(puVar28 + -0x15) = 0;
      uVar56 = FloatVectorMult(uVar56,unaff_d8,2,0x20);
      uVar41 = FloatVectorAdd(uVar56,unaff_d9,2);
      UVar43.z = extraout_s3;
      UVar43.x = (float)SUB84(uVar41,4);
      UVar43.y = UVar42.z;
      UnityEngine.Quaternion::AngleAxis(puVar28 + -7,(float)uVar41,UVar43,(void *)0x0);
      if (pEVar10->enemyTransform == (UnityEngine_Transform *)0x0) break;
      UVar51 = UnityEngine.Transform::get_rotation
                         ((UnityEngine_Transform *)(puVar28 + -9),pEVar10->enemyTransform);
      uVar12 = *(undefined4 *)((int)puVar28 - 0x2c);
      pUVar34 = *(UnityEngine_SpriteRenderer **)(puVar28 + -9);
      uVar30 = *(undefined4 *)((int)puVar28 - 0x44);
      uVar20 = *(undefined4 *)(puVar28 + -8);
      uVar25 = *(undefined4 *)((int)puVar28 - 0x3c);
      *(undefined4 *)(puVar28 + -0x16) = *(undefined4 *)(puVar28 + -6);
      *(undefined4 *)((int)puVar28 - 0xac) = uVar12;
      *(UnityEngine_SpriteRenderer **)(puVar28 + -0x15) = pUVar34;
      *(undefined4 *)((int)puVar28 - 0xa4) = uVar30;
      *(undefined4 *)(puVar28 + -0x14) = uVar20;
      pUVar29 = (UnityEngine_Transform *)0x0;
      *(undefined4 *)((int)puVar28 - 0x9c) = uVar25;
      *(undefined4 *)(puVar28 + -0x13) = 0;
      UVar50.y = (float)extraout_s5_03;
      UVar50.x = (float)extraout_s4_03;
      UVar50.z = (float)extraout_s6_01;
      UVar50.w = extraout_s7;
      UVar50 = UnityEngine.Quaternion::op_Multiply(puVar28 + -0xb,UVar51,UVar50,(void *)0x0);
      if (unaff_r10 == (UnityEngine_Object *)0x0) break;
      pvVar21 = *(void **)(puVar28 + -0xb);
      *(undefined4 *)(puVar28 + -0x16) = *(undefined4 *)((int)puVar28 - 0x4c);
      *(undefined4 *)((int)puVar28 - 0xac) = 0;
      UnityEngine.Transform::set_rotation((UnityEngine_Transform *)unaff_r10,UVar50,pvVar21);
      pUVar34 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)__this_00,
                           (void *)**(undefined4 **)(puVar28 + -0x11));
      pUVar14 = UnityEngine.GameObject::get_transform
                          ((UnityEngine_GameObject *)__this_00,(void *)0x0);
      if (pUVar14 == (UnityEngine_Transform *)0x0) break;
      auVar52._0_12_ =
           UnityEngine.Transform::get_forward((UnityEngine_Transform *)((int)puVar28 - 100),pUVar14)
      ;
      auVar52._12_4_ = d_00;
      auVar53._4_12_ = auVar52._4_12_;
      auVar53._0_4_ = pEVar10[1].aStarPathFinding;
      uVar30 = *(undefined4 *)((int)puVar28 - 0x5c);
      *(undefined4 *)(puVar28 + -0x15) = 0;
      *(AStarPathFinding **)((int)puVar28 - 0xac) = auVar53._0_4_;
      *(undefined4 *)(puVar28 + -0x16) = uVar30;
      auVar54._0_8_ = auVar53._0_8_;
      auVar54._8_8_ = auVar52._8_8_;
      UnityEngine.Vector3::op_Multiply(puVar28 + -0xe,auVar54._0_12_,d_00,(void *)0x0);
      unaff_r10 = *(UnityEngine_Object **)((int)puVar28 - 0x8c);
      uVar30 = 0;
      pUVar29 = *(UnityEngine_Transform **)((int)puVar28 - 0x74);
      if (pUVar34 == (UnityEngine_SpriteRenderer *)0x0) break;
      uVar56 = puVar28[-0xe];
      pUVar29 = (UnityEngine_Transform *)((int)&pUVar29->klass + 1);
      pUVar34[1].m_UnityRuntimeReferenceData.instanceID = *(int *)(puVar28 + -0xd);
      pUVar34[1].klass = (void *)(int)uVar56;
      pUVar34[1].monitor = (void *)(int)((ulonglong)uVar56 >> 0x20);
      pUVar34[2].klass = (void *)pEVar10->shotDamage;
      pUVar34[2].monitor = (void *)pEVar10[1].runSpeed;
      pUVar34[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
      pUVar34[2].m_UnityRuntimeReferenceData.instanceID = 0;
      pUVar34[3].klass = (void *)pEVar10->enemyType;
      pUVar34[3].monitor = (void *)**(undefined4 **)(puVar28 + -0x12);
      pUVar34[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)pEVar10[1].enemyType;
      if (4 < (int)pUVar29) {
        EnemyBoss::PlaySoundSingle(pEVar10,*(System_String **)PTR_DAT_0127da70,(void *)0x0);
        return;
      }
    }
  }
  uVar56 = func_0x00e899f0();
  puVar22 = (undefined4 *)((ulonglong)uVar56 >> 0x20);
  unaff_r8 = (EnemyBoss *)uVar56;
  *puVar22 = extraout_r2_03;
  puVar22[1] = pUVar29;
  puVar22[2] = uVar30;
  puVar22[3] = (int *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)puVar28 - 0xb4) = 0x11284b;
  *(int **)(puVar28 + -0x17) = (int *)((int)register0x00000054 + -8);
  *(UnityEngine_SpriteRenderer **)((int)puVar28 - 0xbc) = pUVar34;
  *(undefined4 *)(puVar28 + -0x18) = uVar30;
  *(UnityEngine_Transform **)((int)puVar28 - 0xc4) = pUVar29;
  *(EnemyBoss **)(puVar28 + -0x19) = pEVar10;
  puVar28[-0x1c] = unaff_d8;
  puVar28[-0x1b] = unaff_d9;
  puVar28[-0x1a] = unaff_d10;
  uVar30 = 0x141d00c;
  if (cRam0141d00c == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xc2,puVar22 + 4);
    *(int *)PTR_DAT_0127c980 = iVar15;
    cRam0141d00c = '\x01';
  }
  pUVar31 = unaff_r8->animation;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puVar38 = PTR_DAT_0127c980;
  if ((pUVar31 != (UnityEngine_Animation *)0x0) &&
     (pUVar16 = UnityEngine.Animation::get_Item
                          (pUVar31,*(System_String **)
                                    (*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xb4),(void *)0x0),
     pUVar34 = (UnityEngine_SpriteRenderer *)puVar38, pUVar16 != (UnityEngine_AnimationState *)0x0))
  {
    UnityEngine.AnimationState::get_time(pUVar16,(void *)0x0);
    pUVar31 = extraout_r0;
    if ((unaff_r8->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar16 = UnityEngine.Animation::get_Item
                             (unaff_r8->animation,
                              *(System_String **)(*(int *)(*(int *)puVar38 + 0x50) + 0xb4),
                              (void *)0x0), pUVar16 != (UnityEngine_AnimationState *)0x0 &&
        (pUVar17 = UnityEngine.AnimationState::get_clip(pUVar16,(void *)0x0),
        pUVar17 != (UnityEngine_AnimationClip *)0x0)))) {
      pUVar31 = (UnityEngine_Animation *)0x0;
      UnityEngine.AnimationClip::get_length(pUVar17,(void *)0x0);
      fVar55 = (float)extraout_r0 / extraout_r0_00;
      unaff_d8 = CONCAT44(extraout_r0,fVar55);
      EnemyBoss::GetPlayerHorizontalAngle(unaff_r8,(void *)0x0);
      unaff_d9 = CONCAT44(extraout_r0_01,extraout_r0_01);
      Enemy::GetHorizontalSqrDistanceFromPlayer((Enemy *)unaff_r8,method_00);
      unaff_d10 = CONCAT44(extraout_r0_02,extraout_r0_02);
      pUVar34 = (UnityEngine_SpriteRenderer *)0x10;
      while( true ) {
        pvVar21 = unaff_r8[1].klass;
        uVar30 = 0;
        if (pvVar21 == (void *)0x0) break;
        if (*(UnityEngine_Animation **)((int)pvVar21 + 0xc) <= pUVar31) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(float *)((int)&pUVar34->klass + (int)pvVar21) < fVar55) {
          pvVar21 = unaff_r8[1].klass;
          uVar30 = 0;
          if (pvVar21 == (void *)0x0) break;
          if (*(UnityEngine_Animation **)((int)pvVar21 + 0xc) <= pUVar31) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (fVar55 < *(float *)((int)&pUVar34->monitor + (int)pvVar21)) {
            pvVar21 = unaff_r8[1].klass;
            uVar30 = 0;
            if (pvVar21 == (void *)0x0) break;
            if (*(UnityEngine_Animation **)((int)pvVar21 + 0xc) <= pUVar31) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(float *)((int)&(pUVar34->m_UnityRuntimeReferenceData).instanceID + (int)pvVar21) <
                extraout_r0_01) {
              pvVar21 = unaff_r8[1].klass;
              uVar30 = 0;
              if (pvVar21 == (void *)0x0) break;
              if (*(UnityEngine_Animation **)((int)pvVar21 + 0xc) <= pUVar31) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (extraout_r0_01 <
                  *(float *)((int)pvVar21 + (int)&(pUVar34->m_UnityRuntimeReferenceData).cachedPtr))
              {
                pvVar21 = unaff_r8[1].klass;
                uVar30 = 0;
                if (pvVar21 == (void *)0x0) break;
                if (*(UnityEngine_Animation **)((int)pvVar21 + 0xc) <= pUVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (extraout_r0_02 < *(float *)((int)&pUVar34[1].klass + (int)pvVar21)) {
                  return;
                }
              }
            }
          }
        }
        pUVar31 = (UnityEngine_Animation *)((int)&pUVar31->klass + 1);
        pUVar34 = (UnityEngine_SpriteRenderer *)&pUVar34[1].monitor;
        if (4 < (int)pUVar31) {
          return;
        }
      }
    }
  }
  iVar15 = func_0x00e899f0();
  *(undefined4 *)((int)puVar28 - 0xe4) = 0x112a29;
  *(undefined8 **)(puVar28 + -0x1d) = puVar28 + -0x17;
  *(UnityEngine_SpriteRenderer **)((int)puVar28 - 0xec) = pUVar34;
  *(UnityEngine_Animation **)(puVar28 + -0x1e) = pUVar31;
  *(undefined4 *)((int)puVar28 - 0xf4) = uVar30;
  *(undefined4 *)((int)puVar28 - 0xfc) = 0;
  *(undefined4 *)(puVar28 + -0x20) = 0;
  *(undefined4 *)(puVar28 + -0x1f) = 0;
  if ((*(Player **)(iVar15 + 0x50) != (Player *)0x0) &&
     (pUVar29 = Player::GetTransform(*(Player **)(iVar15 + 0x50),(void *)0x0),
     pUVar29 != (UnityEngine_Transform *)0x0)) {
    pUVar34 = (UnityEngine_SpriteRenderer *)0x0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar28 - 0x10c),pUVar29);
    if (*(void **)(iVar15 + 0xc) != (void *)0x0) {
      UVar43 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(puVar28 + -0x23),*(void **)(iVar15 + 0xc));
      uVar30 = *(undefined4 *)((int)puVar28 - 0x114);
      uVar12 = *(undefined4 *)(puVar28 + -0x22);
      *(undefined4 *)(puVar28 + -0x27) = *(undefined4 *)((int)puVar28 - 0x104);
      *(undefined4 *)((int)puVar28 - 0x134) = *(undefined4 *)(puVar28 + -0x23);
      *(undefined4 *)(puVar28 + -0x26) = uVar30;
      *(undefined4 *)((int)puVar28 - 300) = uVar12;
      *(undefined4 *)(puVar28 + -0x25) = 0;
      b_00.y = (float)extraout_s4_04;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_04;
      UVar43 = UnityEngine.Vector3::op_Subtraction
                         ((void *)((int)puVar28 - 0x124),UVar43,b_00,(void *)0x0);
      *(undefined4 *)(puVar28 + -0x1f) = *(undefined4 *)((int)puVar28 - 0x11c);
      puVar28[-0x20] = *(undefined8 *)((int)puVar28 - 0x124);
      *(undefined4 *)((int)puVar28 - 0xfc) = 0;
      UnityEngine.Vector3::get_sqrMagnitude(UVar43,puVar28 + -0x20);
      return;
    }
  }
  __this_01 = (Dragon *)func_0x00e899f0();
  *(undefined4 *)((int)puVar28 - 0x13c) = 0x112a91;
  *(undefined8 **)(puVar28 + -0x28) = puVar28 + -0x1d;
  *(UnityEngine_SpriteRenderer **)((int)puVar28 - 0x144) = pUVar34;
  *(UnityEngine_Animation **)(puVar28 + -0x29) = pUVar31;
  piVar40 = (int *)((int)puVar28 - 0x14c);
  *piVar40 = iVar15;
  *(undefined8 *)((int)puVar28 - 0x154) = unaff_d8;
  if (cRam0141d010 == '\0') {
    uVar30 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar30;
    uVar30 = func_0x00e8f1d0(0x1f6);
    *(undefined4 *)PTR_DAT_0127da74 = uVar30;
    cRam0141d010 = '\x01';
  }
  puVar38 = PTR_DAT_0127c980;
  pUVar31 = __this_01->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar31 == (UnityEngine_Animation *)0x0) ||
     (pUVar16 = UnityEngine.Animation::get_Item
                          (pUVar31,*(System_String **)(*(int *)(*(int *)puVar38 + 0x50) + 0xbc),
                           (void *)0x0), pUVar16 == (UnityEngine_AnimationState *)0x0)) {
LAB_00112ba0:
    func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  UnityEngine.AnimationState::get_time(pUVar16,(void *)0x0);
  if ((__this_01->animation == (UnityEngine_Animation *)0x0) ||
     ((pUVar16 = UnityEngine.Animation::get_Item
                           (__this_01->animation,
                            *(System_String **)(*(int *)(*(int *)puVar38 + 0x50) + 0xbc),(void *)0x0
                           ), pUVar16 == (UnityEngine_AnimationState *)0x0 ||
      (pUVar17 = UnityEngine.AnimationState::get_clip(pUVar16,(void *)0x0),
      pUVar17 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_00112ba0;
  UnityEngine.AnimationClip::get_length(pUVar17,(void *)0x0);
  if ((extraout_r0_03 / extraout_r0_04 <= 0.24) || (0.74 <= extraout_r0_03 / extraout_r0_04)) {
    unaff_d8 = *(undefined8 *)((int)puVar28 - 0x154);
    iVar15 = *piVar40;
    uVar30 = *(undefined4 *)(puVar28 + -0x29);
    uVar12 = *(undefined4 *)((int)puVar28 - 0x144);
    uVar20 = *(undefined4 *)(puVar28 + -0x28);
    *(undefined4 *)((int)puVar28 - 0x13c) = *(undefined4 *)((int)puVar28 - 0x13c);
    *(undefined4 *)(puVar28 + -0x28) = uVar20;
    *(undefined4 *)((int)puVar28 - 0x144) = uVar12;
    *(undefined4 *)(puVar28 + -0x29) = uVar30;
    *piVar40 = iVar15;
    unaff_r6 = (undefined *)0x141cff8;
    if (cRam0141cff8 == '\0') {
      uVar30 = func_0x00e8e864(0x8000013a);
      *(undefined4 *)PTR_DAT_0127d698 = uVar30;
      cRam0141cff8 = '\x01';
    }
    if ((((__this_01->mouthFire != (UnityEngine_GameObject *)0x0) &&
         (pUVar29 = UnityEngine.GameObject::get_transform(__this_01->mouthFire,(void *)0x0),
         pUVar29 != (UnityEngine_Transform *)0x0)) &&
        (pUVar29 = UnityEngine.Transform::GetChild(pUVar29,0,(void *)0x0),
        puVar38 = PTR_DAT_0127d698, pUVar29 != (UnityEngine_Transform *)0x0)) &&
       (pUVar9 = UnityEngine.Component::GetComponent<GUILayer>
                           ((UnityEngine_Component *)pUVar29,*(void **)PTR_DAT_0127d698),
       unaff_r6 = puVar38, pUVar9 != (UnityEngine_GUILayer *)0x0)) {
      UnityEngine.ParticleEmitter::set_emit((UnityEngine_ParticleEmitter *)pUVar9,false,(void *)0x0)
      ;
      if (((__this_01->mouthFire != (UnityEngine_GameObject *)0x0) &&
          (pUVar29 = UnityEngine.GameObject::get_transform(__this_01->mouthFire,(void *)0x0),
          pUVar29 != (UnityEngine_Transform *)0x0)) &&
         ((pUVar29 = UnityEngine.Transform::GetChild(pUVar29,1,(void *)0x0),
          pUVar29 != (UnityEngine_Transform *)0x0 &&
          (pUVar9 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)pUVar29,*(void **)puVar38),
          pUVar9 != (UnityEngine_GUILayer *)0x0)))) {
        iVar15 = *piVar40;
        uVar30 = *(undefined4 *)(puVar28 + -0x29);
        uVar12 = *(undefined4 *)((int)puVar28 - 0x144);
        uVar20 = *(undefined4 *)(puVar28 + -0x28);
        *(undefined4 *)((int)puVar28 - 0x13c) = *(undefined4 *)((int)puVar28 - 0x13c);
        *(undefined4 *)(puVar28 + -0x28) = uVar20;
        *(undefined4 *)((int)puVar28 - 0x144) = uVar12;
        *(undefined4 *)(puVar28 + -0x29) = uVar30;
        *piVar40 = iVar15;
        if (pcRam0142438c == (code *)0x0) {
          pcRam0142438c =
               (code *)func_0x00e8c184("UnityEngine.ParticleEmitter::set_emit(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f780c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0142438c)(pUVar9,0);
        return;
      }
    }
    pEVar10 = (EnemyBoss *)func_0x00e899f0();
    *(undefined4 *)(puVar28 + -0x2a) = 0x1121a5;
    *(undefined8 **)((int)puVar28 - 0x154) = puVar28 + -0x28;
    *(int *)(puVar28 + -0x2b) = 0;
    *(int *)((int)puVar28 - 0x15cU) = (int)__this_01;
    if (cRam0141cffc == '\0') {
      uVar30 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar30;
      cRam0141cffc = '\x01';
    }
    EnemyBoss::set_CanShot(pEVar10,true,(void *)0x0);
    puVar38 = PTR_DAT_0127c980;
    pUVar31 = pEVar10->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar31 != (UnityEngine_Animation *)0x0) &&
       (pUVar16 = UnityEngine.Animation::get_Item
                            (pUVar31,*(System_String **)(*(int *)(*(int *)puVar38 + 0x50) + 0xac),
                             (void *)0x0), pUVar16 != (UnityEngine_AnimationState *)0x0)) {
      iVar15 = *(int *)((int)puVar28 - 0x15cU);
      iVar5 = *(int *)(puVar28 + -0x2b);
      iVar35 = *(int *)((int)puVar28 - 0x154);
      iVar39 = *(int *)(puVar28 + -0x2a);
      goto UnityEngine_AnimationState_set_time;
    }
    unaff_r11 = (EnemyBoss *)func_0x00e899f0();
    *(undefined4 *)(puVar28 + -0x2c) = 0x112225;
    *(uint *)((int)puVar28 - 0x164) = (int)puVar28 - 0x154;
    *(undefined **)(puVar28 + -0x2d) = unaff_r6;
    *(undefined **)((int)puVar28 - 0x16c) = puVar38;
    *(UnityEngine_Animation **)(puVar28 + -0x2e) = pUVar31;
    *(EnemyBoss **)((int)puVar28 - 0x174) = __this_00;
    *(UnityEngine_Object **)(puVar28 + -0x2f) = unaff_r10;
    *(EnemyBoss **)((int)puVar28 - 0x17c) = unaff_r8;
    *(undefined8 *)((int)puVar28 - 0x184) = unaff_d8;
    if (cRam0141d000 == '\0') {
      uVar30 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar30;
      uVar30 = func_0x00e8e7f8(0xcb);
      *(undefined4 *)PTR_DAT_0127ca34 = uVar30;
      uVar30 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar30;
      uVar30 = func_0x00e8e864(0x8000013b);
      *(undefined4 *)PTR_DAT_0127d790 = uVar30;
      uVar30 = func_0x00e8f1d0(0x1f2);
      *(undefined4 *)PTR_DAT_0127da64 = uVar30;
      uVar30 = func_0x00e8f1d0(499);
      *(undefined4 *)PTR_DAT_0127da68 = uVar30;
      uVar30 = func_0x00e8f1d0(500);
      *(undefined4 *)PTR_DAT_0127da6c = uVar30;
      cRam0141d000 = '\x01';
    }
    *(undefined4 *)((int)puVar28 - 0x18c) = 0;
    *(undefined4 *)(puVar28 + -0x32) = 0;
    puVar38 = PTR_DAT_0127da64;
    *(undefined4 *)(puVar28 + -0x33) = 0;
    *(undefined4 *)((int)puVar28 - 0x19c) = 0;
    pSVar23 = *(System_String **)puVar38;
    *(undefined4 *)(puVar28 + -0x31) = 0;
    *(undefined4 *)((int)puVar28 - 0x194) = 0;
    pUVar11 = UnityEngine.Resources::Load((void *)0x0,pSVar23,(void *)0x0);
    pUVar33 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
    pUVar13 = (UnityEngine_Object *)0x0;
    if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar13 = pUVar11;
    }
    pUVar29 = unaff_r11->enemyTransform;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar29 != (UnityEngine_Transform *)0x0) {
      iVar15 = *(int *)pUVar33;
      pUVar33 = (UnityEngine_GameObject *)0x0;
      pUVar14 = UnityEngine.Transform::FindChild
                          (pUVar29,*(System_String **)(*(int *)(iVar15 + 0x50) + 0x28),(void *)0x0);
      if (pUVar14 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(puVar28 + -0x35),pUVar14);
        unaff_r8 = *(EnemyBoss **)(puVar28 + -0x35);
        unaff_r10 = *(UnityEngine_Object **)((int)puVar28 - 0x1a4);
        pUVar29 = *(UnityEngine_Transform **)(puVar28 + -0x34);
        UVar50 = UnityEngine.Quaternion::get_identity(puVar28 + -0x37,(void *)0x0);
        uVar30 = *(undefined4 *)(puVar28 + -0x37);
        uVar12 = *(undefined4 *)((int)puVar28 - 0x1b4);
        uVar20 = *(undefined4 *)(puVar28 + -0x36);
        uVar25 = *(undefined4 *)((int)puVar28 - 0x1ac);
        *(UnityEngine_Transform **)((int)puVar28 - 500) = pUVar29;
        *(undefined4 *)(puVar28 + -0x3e) = uVar30;
        *(undefined4 *)((int)puVar28 - 0x1ec) = uVar12;
        *(undefined4 *)(puVar28 + -0x3d) = uVar20;
        *(undefined4 *)((int)puVar28 - 0x1e4) = uVar25;
        *(undefined4 *)(puVar28 + -0x3c) = 0;
        rotation.x = UVar50.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar13 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar13,UVar50._0_12_,rotation,unaff_r8);
        puVar38 = PTR_DAT_0127cb44;
        pUVar8 = pUVar33;
        if (pUVar13 != (UnityEngine_Object *)0x0) {
          if (pUVar13->klass != *(void **)PTR_DAT_0127c750) {
            pUVar13 = (UnityEngine_Object *)0x0;
          }
          pUVar8 = (UnityEngine_GameObject *)pUVar13;
        }
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(unaff_r11->targetToLookAt).x);
        iVar15 = *(int *)PTR_DAT_0127cb44;
        fVar55 = rotation.y;
        z = rotation.z;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var;
          UVar50 = (UnityEngine_Quaternion)(auVar1 << 0x20);
          iVar15 = *(int *)puVar38;
          fVar55 = extraout_s4_00;
          z = extraout_s5_00;
        }
        auVar44._12_4_ = UVar50.w;
        auVar44._0_8_ = UVar50._0_8_;
        auVar44._8_4_ = 0x3dcccccd;
        auVar45._4_12_ = auVar44._4_12_;
        auVar45._0_4_ = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x4c);
        *(undefined4 *)((int)puVar28 - 500) = 0;
        uVar56 = FixedToFP(auVar45._0_8_,0,0,0,0x20);
        auVar46._8_8_ = auVar44._8_8_;
        auVar46._0_8_ = FloatVectorAdd(uVar56,auVar46._8_8_,2);
        UnityEngine.Vector3::_ctor(auVar46._0_12_,auVar44._12_4_,fVar55,z,puVar28 + -0x32);
        pUVar33 = (UnityEngine_GameObject *)0x0;
        if (pUVar8 != (UnityEngine_GameObject *)0x0) {
          pUVar34 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar8,*(void **)PTR_DAT_0127d790);
          *(undefined4 *)((int)puVar28 - 500) = *(undefined4 *)(puVar28 + -0x31);
          *(EnemyBoss **)(puVar28 + -0x3e) = unaff_r8;
          *(UnityEngine_Object **)((int)puVar28 - 0x1ec) = unaff_r10;
          *(UnityEngine_Transform **)(puVar28 + -0x3d) = pUVar29;
          *(undefined4 *)((int)puVar28 - 0x1e4) = 0;
          b.x = auVar46._12_4_;
          b.y = (float)extraout_s4_01;
          b.z = extraout_s5_01;
          UVar43 = UnityEngine.Vector3::op_Subtraction
                             ((void *)((int)puVar28 - 0x1c4),auVar46._0_12_,b,(void *)0x0);
          *(undefined4 *)((int)puVar28 - 0x194) = *(undefined4 *)((int)puVar28 - 0x1bc);
          *(undefined8 *)((int)puVar28 - 0x19c) = *(undefined8 *)((int)puVar28 - 0x1c4);
          auVar47._0_12_ = UnityEngine.Vector3::get_normalized(UVar43,puVar28 + -0x3a);
          auVar47._12_4_ = d;
          auVar48._4_12_ = auVar47._4_12_;
          auVar48._0_4_ = unaff_r11[1].deadRemoveBodyTimer;
          uVar30 = *(undefined4 *)(puVar28 + -0x39);
          *(undefined4 *)((int)puVar28 - 0x1ec) = 0;
          *(Timer **)(puVar28 + -0x3e) = auVar48._0_4_;
          *(undefined4 *)((int)puVar28 - 500) = uVar30;
          auVar49._0_8_ = auVar48._0_8_;
          auVar49._8_8_ = auVar47._8_8_;
          UnityEngine.Vector3::op_Multiply
                    ((void *)((int)puVar28 - 0x1dc),auVar49._0_12_,d,(void *)0x0);
          pUVar33 = (UnityEngine_GameObject *)0x0;
          if (pUVar34 != (UnityEngine_SpriteRenderer *)0x0) {
            uVar56 = *(undefined8 *)((int)puVar28 - 0x1dc);
            pUVar34[1].m_UnityRuntimeReferenceData.instanceID = *(int *)((int)puVar28 - 0x1d4);
            pUVar34[1].klass = (void *)(int)uVar56;
            pUVar34[1].monitor = (void *)(int)((ulonglong)uVar56 >> 0x20);
            pUVar34[2].klass = (void *)unaff_r11[1].maxHp;
            pUVar34[2].monitor = *(void **)&unaff_r11[1].beWokeUp;
            pUVar34[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
            pUVar34[2].m_UnityRuntimeReferenceData.instanceID = 0;
            puVar38 = PTR_DAT_0127da68;
            pUVar34[3].klass = (void *)unaff_r11->enemyType;
            pUVar34[3].monitor = *(void **)puVar38;
            puVar38 = PTR_DAT_0127da6c;
            pUVar34[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)unaff_r11[1].lastTarget.x;
            EnemyBoss::PlaySoundSingle(unaff_r11,*(System_String **)puVar38,(void *)0x0);
            return;
          }
        }
      }
    }
    func_0x00e899f0();
    pEVar10 = pUVar29->klass;
    pvVar21 = pUVar29->monitor;
    iVar15 = (pUVar29->m_UnityRuntimeReferenceData).instanceID;
    unaff_r6 = (pUVar29->m_UnityRuntimeReferenceData).cachedPtr;
    pvVar36 = pUVar29[1].klass;
    *(undefined4 *)(puVar28 + -0x3f) = 0x1124c7;
    *(void **)((int)puVar28 - 0x1fc) = pvVar36;
    *(void ***)(puVar28 + -0x40) = &pUVar33[-0xd].monitor;
    register0x00000054 = (BADSPACEBASE *)((int)puVar28 - 0x204);
    *(void ***)register0x00000054 = &pUVar29[1].monitor;
    unaff_r7 = (int)puVar28 - 0x1fc;
    if (cRam0141d004 == '\0') {
      uVar30 = func_0x00e8e7f8(0xc2,extraout_r1_10,pvVar21,iVar15);
      *(undefined4 *)PTR_DAT_0127c980 = uVar30;
      cRam0141d004 = '\x01';
    }
    EnemyBoss::set_CanShot(pEVar10,true,(void *)0x0);
    unaff_r5 = PTR_DAT_0127c980;
    unaff_r4 = pEVar10->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((unaff_r4 != (UnityEngine_Animation *)0x0) &&
       (pUVar16 = UnityEngine.Animation::get_Item
                            (unaff_r4,*(System_String **)(*(int *)(*(int *)unaff_r5 + 0x50) + 0x58),
                             (void *)0x0), pUVar16 != (UnityEngine_AnimationState *)0x0)) {
      iVar15 = *(int *)register0x00000054;
      iVar5 = *(int *)(puVar28 + -0x40);
      iVar35 = *(int *)((int)puVar28 - 0x1fc);
      iVar39 = *(int *)(puVar28 + -0x3f);
      piVar40 = (int *)((int)puVar28 - 500);
UnityEngine_AnimationState_set_time:
      piVar40[-1] = iVar39;
      piVar40[-2] = iVar35;
      piVar40[-3] = (int)unaff_r6;
      piVar40[-4] = iVar5;
      piVar40[-5] = iVar15;
      if (pcRam01423e20 == (code *)0x0) {
        pcRam01423e20 =
             (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
      }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423e20)(pUVar16,0);
      return;
    }
    unaff_lr = 0x11254b;
    uVar56 = func_0x00e899f0();
    goto code_r0x0011254c;
  }
  EnableMouthFire(__this_01,true,method_01);
  pSVar23 = *(System_String **)PTR_DAT_0127da74;
  uVar56 = *(undefined8 *)((int)puVar28 - 0x154);
  iVar15 = *piVar40;
  uVar30 = *(undefined4 *)(puVar28 + -0x29);
  uVar12 = *(undefined4 *)((int)puVar28 - 0x144);
  uVar20 = *(undefined4 *)(puVar28 + -0x28);
  *(undefined4 *)((int)puVar28 - 0x13c) = *(undefined4 *)((int)puVar28 - 0x13c);
  *(undefined4 *)(puVar28 + -0x28) = uVar20;
  *(undefined4 *)((int)puVar28 - 0x144) = uVar12;
  *(undefined4 *)(puVar28 + -0x29) = uVar30;
  *(int *)((int)puVar28 - 0x14c) = iVar15;
  *(EnemyBoss **)(puVar28 + -0x2a) = __this_00;
  *(UnityEngine_Object **)((int)puVar28 - 0x154) = unaff_r10;
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
    __this_00 = (EnemyBoss *)0x0;
    UVar43 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(puVar28 + -0x2c),__this_01->enemyTransform);
    if (__this_02 != (AudioManager *)0x0) {
      pvVar21 = *(void **)(puVar28 + -0x2c);
      *(undefined4 *)(puVar28 + -0x2d) = *(undefined4 *)(puVar28 + -0x2b);
      *(undefined4 *)((int)puVar28 - 0x164) = 0;
      AudioManager::PlaySoundSingleAt(__this_02,pSVar23,UVar43,pvVar21);
      return;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)puVar28 - 0x16c) = 0x1227a3;
  piVar40 = (int *)(puVar28 + -0x2e);
  *piVar40 = (int)(puVar28 + -0x28);
  *(undefined4 *)((int)puVar28 - 0x174U) = pSVar23;
  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (AudioManager *)0x0) {
    __this_03 = (AudioManager *)func_0x00e899f0();
  }
  uVar30 = *(undefined4 *)((int)puVar28 - 0x174U);
  iVar15 = *piVar40;
  *(undefined4 *)((int)puVar28 - 0x16c) = *(undefined4 *)((int)puVar28 - 0x16c);
  *piVar40 = iVar15;
  *(Dragon **)((int)puVar28 - 0x174) = __this_01;
  *(AudioManager **)(puVar28 + -0x2f) = __this_02;
  *(undefined4 *)((int)puVar28 - 0x17c) = uVar30;
  *(EnemyBoss **)(puVar28 + -0x30) = __this_00;
  *(UnityEngine_Object **)((int)puVar28 - 0x184) = unaff_r10;
  *(EnemyBoss **)(puVar28 + -0x31) = unaff_r8;
  puVar28[-0x3a] = uVar56;
  puVar28[-0x39] = unaff_d9;
  puVar28[-0x38] = unaff_d10;
  puVar28[-0x37] = unaff_d11;
  puVar28[-0x36] = unaff_d12;
  puVar28[-0x35] = unaff_d13;
  puVar28[-0x34] = unaff_d14;
  puVar28[-0x33] = unaff_d15;
  uVar32 = (uint)bRam0141c43c;
  *(undefined **)((int)puVar28 - 0x1ec) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar28 + -0x3d) = &UNK_01257d10;
  *(int **)((int)puVar28 - 0x1e4) = piVar40;
  *(undefined8 **)((int)puVar28 - 0x1dc) = puVar28 + -0x4a;
  *(undefined **)(puVar28 + -0x3c) = &UNK_00066661;
  func_0x00e0bfbc((int)puVar28 - 0x204,&UNK_00066661,0);
  if (uVar32 == 0) {
    uVar32 = 0xffffffff;
    *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar30;
    *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar30;
    *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar30;
    *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar30;
    *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar30;
    *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar30;
    *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
    uVar30 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar30;
  }
  uVar30 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
  uVar30 = func_0x00e919f4(uVar30);
  *(undefined4 *)((int)puVar28 - 0x20c) = uVar30;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar28 - 0x20c);
  *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
  pUVar29 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_03,(void *)0x0);
  if (pUVar29 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
    func_0x00e899f0();
    iVar15 = -1;
    *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
    func_0x00e97d5c((int)puVar28 - 0x214,4);
    uVar30 = *(undefined4 *)((int)puVar28 - 0x214);
    pcVar24 = (code *)**(undefined4 **)(puVar28 + -0x42);
    *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
    uVar30 = (*pcVar24)(uVar30);
    *(undefined4 *)(puVar28 + -0x41) = uVar30;
    if (*(int *)(puVar28 + -0x41) == 0) {
      *(undefined4 *)(puVar28 + -0x40) = 0x11;
      uVar57 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)(puVar28 + -0x48) = extraout_r1_11;
      uVar32 = 0x12;
      uVar57 = CONCAT44(PTR_DAT_0127c754,(int)puVar28 - 0x21c);
      *(undefined **)(puVar28 + -0x46) = PTR_DAT_0127c754;
      *(undefined **)(puVar28 + -0x47) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar28 - 0x234) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar28 - 0x23c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar30 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(uint *)(puVar28 + -0x40) = uVar32;
      func_0x00e97d9c((int)uVar57,1,uVar30,*(undefined4 *)(puVar28 + -0x41));
      uVar30 = *(undefined4 *)((int)puVar28 - 0x21c);
      pcVar24 = (code *)**(undefined4 **)(puVar28 + -0x43);
      *(undefined4 *)(puVar28 + -0x40) = 0x13;
      iVar15 = (*pcVar24)(uVar30);
      __this_03 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uVar30 = **(undefined4 **)(puVar28 + -0x46);
      *(undefined4 *)(puVar28 + -0x40) = 1;
      func_0x00e97d9c((int)puVar28 - 0x22c,0,uVar30,*(undefined4 *)(puVar28 + -0x41));
      uVar30 = *(undefined4 *)((int)puVar28 - 0x22c);
      pcVar24 = (code *)**(undefined4 **)(puVar28 + -0x45);
      *(undefined4 *)(puVar28 + -0x40) = 2;
      uVar30 = (*pcVar24)(uVar30);
      uVar12 = **(undefined4 **)(puVar28 + -0x47);
      *(undefined4 *)(puVar28 + -0x40) = 3;
      pUVar13 = (UnityEngine_Object *)func_0x00055ca4(uVar30,uVar12);
      if (pUVar13 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar28 + -0x40) = 4;
        func_0x00e899f0();
        pUVar13 = extraout_r1_00;
      }
      *(undefined4 *)(puVar28 + -0x40) = 5;
      *(UnityEngine_Object **)((int)puVar28 - 0x244) = pUVar13;
      pSVar23 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)(puVar28 + -0x40) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar19 = (System_String *)**(undefined4 **)((int)puVar28 - 0x234);
      *(undefined4 *)(puVar28 + -0x40) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar19,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)(puVar28 + -0x46),(int)puVar28 - 0x21c);
      uVar32 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar28 + -0x40) = 8;
        pSVar23 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)puVar28 - 0x244),(void *)0x0);
        *(System_String **)(puVar28 + -0x49) = pSVar23;
        if (((*(byte *)(**(int **)((int)puVar28 - 0x23c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar28 - 0x23c) + 0x60) == 0)) {
          *(undefined4 *)(puVar28 + -0x40) = 9;
          func_0x00e97f1c();
        }
        pSVar23 = (System_String *)**(undefined4 **)((int)puVar28 - 0x234);
        *(undefined4 *)(puVar28 + -0x40) = 10;
        pSVar23 = System.String::Concat
                            ((void *)0x0,pSVar23,*(System_String **)(puVar28 + -0x48),(void *)0x0);
        pSVar19 = *(System_String **)(puVar28 + -0x49);
        if (pSVar19 == (System_String *)0x0) {
          *(undefined4 *)(puVar28 + -0x40) = 0xb;
          func_0x00e899f0();
          pSVar23 = extraout_r1_01;
          pSVar19 = extraout_r2;
        }
        *(undefined4 *)(puVar28 + -0x40) = 0xc;
        bVar3 = System.String::Equals(pSVar19,pSVar23,(void *)0x0);
        uVar57 = CONCAT44(*(undefined4 *)(puVar28 + -0x46),(int)puVar28 - 0x21c);
        uVar32 = 0x12;
        if (bVar3) {
          *(undefined4 *)(puVar28 + -0x40) = 0xd;
          pUVar33 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)((int)puVar28 - 0x244),(void *)0x0);
          *(UnityEngine_GameObject **)((int)puVar28 - 0x244) = pUVar33;
          if (*(int *)((int)puVar28 - 0x20c) == 0) {
            *(undefined4 *)(puVar28 + -0x40) = 0xe;
            func_0x00e899f0();
          }
          uVar30 = *(undefined4 *)((int)puVar28 - 0x20c);
          *(undefined4 *)(puVar28 + -0x40) = 0xf;
          func_0x00e97d5c((int)puVar28 - 0x224,0x1e,uVar30);
          uVar12 = *(undefined4 *)((int)puVar28 - 0x244);
          uVar30 = *(undefined4 *)((int)puVar28 - 0x224);
          pcVar24 = (code *)**(undefined4 **)(puVar28 + -0x44);
          *(undefined4 *)(puVar28 + -0x40) = 0x10;
          (*pcVar24)(uVar30,uVar12);
          uVar32 = 0x12;
          uVar57 = CONCAT44(*(undefined4 *)(puVar28 + -0x46),(int)puVar28 - 0x21c);
        }
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar15 = 0x85;
    uVar30 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar28 + -0x41),uVar30);
    if (iVar5 != 0) {
      uVar30 = __this_03->klass;
      *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
      func_0x00e97d9c((int)puVar28 - 0x214,0,uVar30);
      uVar30 = *(undefined4 *)((int)puVar28 - 0x214);
      pcVar24 = (code *)**(undefined4 **)(puVar28 + -0x42);
      *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
      (*pcVar24)(uVar30);
    }
    if (*(int *)((int)puVar28 - 0x20c) != 0) {
      uVar30 = *(undefined4 *)((int)puVar28 - 0x20c);
      *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
      func_0x00e97d5c((int)puVar28 - 0x214,0x17,uVar30);
      uVar30 = *(undefined4 *)((int)puVar28 - 0x214);
      pcVar24 = (code *)**(undefined4 **)(puVar28 + -0x42);
      *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
      iVar15 = (*pcVar24)(uVar30);
      puVar38 = PTR_DAT_0127c750;
      if (0 < iVar15) {
        iVar5 = 0;
        do {
          uVar30 = *(undefined4 *)((int)puVar28 - 0x20c);
          *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
          func_0x00e97d5c((int)puVar28 - 0x214,0x15,uVar30);
          uVar30 = *(undefined4 *)((int)puVar28 - 0x214);
          pcVar24 = (code *)**(undefined4 **)(puVar28 + -0x42);
          *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
          uVar30 = (*pcVar24)(uVar30,iVar5);
          uVar12 = *(undefined4 *)puVar38;
          *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
          pUVar13 = (UnityEngine_Object *)func_0x00065ed8(uVar30,uVar12);
          *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar13,(void *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar15);
      }
      func_0x00e0bfa4((int)puVar28 - 0x204);
      return;
    }
  }
  *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0x40) = 0xffffffff;
  func_0x00e0bfa0();
  pUVar6 = (UnityEngine_Component *)(extraout_r2_00 + iVar15);
  *(undefined4 *)((int)puVar28 - 0x254) = 0x66795;
  *(int *)(puVar28 + -0x4b) = extraout_r3 << 4;
  *(int *)((int)puVar28 - 0x25c) = (int)pUVar6 * 0x400;
  *(int *)(puVar28 + -0x4c) = iVar15;
  *(AudioManager **)((int)puVar28 - 0x264) = __this_03;
  *(EnemyBoss **)(puVar28 + -0x4d) = __this_00;
  *(undefined4 *)((int)puVar28 - 0x26c) = extraout_r1_11;
  *(EnemyBoss **)(puVar28 + -0x4e) = unaff_r8;
  puVar28[-0x56] = uVar56;
  puVar28[-0x55] = unaff_d9;
  puVar28[-0x54] = unaff_d10;
  puVar28[-0x53] = unaff_d11;
  puVar28[-0x52] = unaff_d12;
  puVar28[-0x51] = unaff_d13;
  puVar28[-0x50] = unaff_d14;
  puVar28[-0x4f] = unaff_d15;
  uVar32 = (uint)bRam0141c440;
  *(undefined **)((int)puVar28 - 0x2cc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar28 + -0x59) = &UNK_01257d44;
  *(undefined8 **)((int)puVar28 - 0x2c4) = puVar28 + -0x4b;
  *(undefined8 **)((int)puVar28 - 700) = puVar28 + -0x66;
  *(undefined **)(puVar28 + -0x58) = &UNK_00066a83;
  func_0x00e0bfbc((int)puVar28 - 0x2e4);
  if (uVar32 == 0) {
    uVar32 = 0xffffffff;
    *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar30;
    *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar30;
    *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar30;
    *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar30;
    *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar30;
    *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar30;
    *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
    uVar30 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar30;
  }
  uVar30 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
  uVar30 = func_0x00e919f4(uVar30);
  *(undefined4 *)((int)puVar28 - 0x2ec) = uVar30;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar28 - 0x2ec);
  *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
  pUVar29 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar29 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
    func_0x00e899f0();
    uVar30 = 0xffffffff;
    *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
    func_0x00e97d5c((int)puVar28 - 0x2f4,4);
    uVar30 = *(undefined4 *)((int)puVar28 - 0x2f4);
    pcVar24 = (code *)**(undefined4 **)(puVar28 + -0x5e);
    *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
    uVar30 = (*pcVar24)(uVar30);
    *(undefined4 *)(puVar28 + -0x5d) = uVar30;
    if (*(int *)(puVar28 + -0x5d) == 0) {
      *(undefined4 *)(puVar28 + -0x5c) = 0x11;
      uVar57 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)puVar28 - 0x324) = extraout_r1_02;
      uVar32 = 0x12;
      *(undefined **)(puVar28 + -100) = extraout_r2_00;
      uVar57 = CONCAT44(PTR_DAT_0127c754,(int)puVar28 - 0x2fc);
      *(undefined **)(puVar28 + -0x62) = PTR_DAT_0127c754;
      *(undefined **)(puVar28 + -99) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar28 - 0x314) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar28 - 0x31c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar30 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(uint *)(puVar28 + -0x5c) = uVar32;
      func_0x00e97d9c((int)uVar57,1,uVar30,*(undefined4 *)(puVar28 + -0x5d));
      uVar30 = *(undefined4 *)((int)puVar28 - 0x2fc);
      pcVar24 = (code *)**(undefined4 **)(puVar28 + -0x5f);
      *(undefined4 *)(puVar28 + -0x5c) = 0x13;
      iVar15 = (*pcVar24)(uVar30);
      pUVar6 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uVar30 = **(undefined4 **)(puVar28 + -0x62);
      *(undefined4 *)(puVar28 + -0x5c) = 1;
      func_0x00e97d9c((int)puVar28 - 0x30c,0,uVar30,*(undefined4 *)(puVar28 + -0x5d));
      uVar30 = *(undefined4 *)((int)puVar28 - 0x30c);
      pcVar24 = (code *)**(undefined4 **)(puVar28 + -0x61);
      *(undefined4 *)(puVar28 + -0x5c) = 2;
      uVar30 = (*pcVar24)(uVar30);
      uVar12 = **(undefined4 **)(puVar28 + -99);
      *(undefined4 *)(puVar28 + -0x5c) = 3;
      pUVar13 = (UnityEngine_Object *)func_0x00055ca4(uVar30,uVar12);
      if (pUVar13 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar28 + -0x5c) = 4;
        func_0x00e899f0();
        pUVar13 = extraout_r1_03;
      }
      *(undefined4 *)(puVar28 + -0x5c) = 5;
      *(UnityEngine_Object **)(puVar28 + -0x65) = pUVar13;
      pSVar23 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)(puVar28 + -0x5c) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar19 = (System_String *)**(undefined4 **)((int)puVar28 - 0x314);
      *(undefined4 *)(puVar28 + -0x5c) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar19,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)(puVar28 + -0x62),(int)puVar28 - 0x2fc);
      uVar32 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar28 + -0x5c) = 8;
        pSVar23 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)(puVar28 + -0x65),(void *)0x0);
        *(System_String **)((int)puVar28 - 0x32c) = pSVar23;
        if (((*(byte *)(**(int **)((int)puVar28 - 0x31c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar28 - 0x31c) + 0x60) == 0)) {
          *(undefined4 *)(puVar28 + -0x5c) = 9;
          func_0x00e97f1c();
        }
        pSVar23 = (System_String *)**(undefined4 **)((int)puVar28 - 0x314);
        *(undefined4 *)(puVar28 + -0x5c) = 10;
        pSVar19 = *(System_String **)((int)puVar28 - 0x324);
        *(undefined4 *)(puVar28 + -0x66) = 0;
        pSVar23 = System.String::Concat
                            ((void *)0x0,pSVar23,pSVar19,*(System_String **)(puVar28 + -100),
                             *(void **)(puVar28 + -0x66));
        pSVar19 = *(System_String **)((int)puVar28 - 0x32c);
        if (pSVar19 == (System_String *)0x0) {
          *(undefined4 *)(puVar28 + -0x5c) = 0xb;
          func_0x00e899f0();
          pSVar23 = extraout_r1_04;
          pSVar19 = extraout_r2_01;
        }
        *(undefined4 *)(puVar28 + -0x5c) = 0xc;
        bVar3 = System.String::Equals(pSVar19,pSVar23,(void *)0x0);
        uVar57 = CONCAT44(*(undefined4 *)(puVar28 + -0x62),(int)puVar28 - 0x2fc);
        uVar32 = 0x12;
        if (bVar3) {
          *(undefined4 *)(puVar28 + -0x5c) = 0xd;
          pUVar33 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar28 + -0x65),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar28 + -0x65) = pUVar33;
          if (*(int *)((int)puVar28 - 0x2ec) == 0) {
            *(undefined4 *)(puVar28 + -0x5c) = 0xe;
            func_0x00e899f0();
          }
          uVar30 = *(undefined4 *)((int)puVar28 - 0x2ec);
          *(undefined4 *)(puVar28 + -0x5c) = 0xf;
          func_0x00e97d5c((int)puVar28 - 0x304,0x1e,uVar30);
          uVar30 = *(undefined4 *)((int)puVar28 - 0x304);
          pcVar24 = (code *)**(undefined4 **)(puVar28 + -0x60);
          *(undefined4 *)(puVar28 + -0x5c) = 0x10;
          (*pcVar24)(uVar30,*(undefined4 *)(puVar28 + -0x65));
          uVar32 = 0x12;
          uVar57 = CONCAT44(*(undefined4 *)(puVar28 + -0x62),(int)puVar28 - 0x2fc);
        }
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    uVar30 = 0x86;
    uVar12 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
    iVar15 = func_0x00e91ac4(*(undefined4 *)(puVar28 + -0x5d),uVar12);
    if (iVar15 != 0) {
      uVar12 = pUVar6->klass;
      *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
      func_0x00e97d9c((int)puVar28 - 0x2f4,0,uVar12);
      uVar12 = *(undefined4 *)((int)puVar28 - 0x2f4);
      pcVar24 = (code *)**(undefined4 **)(puVar28 + -0x5e);
      *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
      (*pcVar24)(uVar12);
    }
    if (*(int *)((int)puVar28 - 0x2ec) != 0) {
      uVar30 = *(undefined4 *)((int)puVar28 - 0x2ec);
      *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
      func_0x00e97d5c((int)puVar28 - 0x2f4,0x17,uVar30);
      uVar30 = *(undefined4 *)((int)puVar28 - 0x2f4);
      pcVar24 = (code *)**(undefined4 **)(puVar28 + -0x5e);
      *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
      iVar15 = (*pcVar24)(uVar30);
      puVar38 = PTR_DAT_0127c750;
      if (0 < iVar15) {
        iVar5 = 0;
        do {
          uVar30 = *(undefined4 *)((int)puVar28 - 0x2ec);
          *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
          func_0x00e97d5c((int)puVar28 - 0x2f4,0x15,uVar30);
          uVar30 = *(undefined4 *)((int)puVar28 - 0x2f4);
          pcVar24 = (code *)**(undefined4 **)(puVar28 + -0x5e);
          *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
          uVar30 = (*pcVar24)(uVar30,iVar5);
          uVar12 = *(undefined4 *)puVar38;
          *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
          pUVar13 = (UnityEngine_Object *)func_0x00065ed8(uVar30,uVar12);
          *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar13,(void *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar15);
      }
      func_0x00e0bfa4((int)puVar28 - 0x2e4);
      return;
    }
  }
  *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0x5c) = 0xffffffff;
  uVar57 = func_0x00e0bfa0();
  pUVar27 = (UnityEngine_Component *)uVar57;
  *(undefined4 *)((int)puVar28 - 0x334) = 0x66bb7;
  *(int *)(puVar28 + -0x67) = extraout_r3_00 << 4;
  *(int *)((int)puVar28 - 0x33c) = (int)((ulonglong)uVar57 >> 0x20) << 10;
  *(undefined4 *)(puVar28 + -0x68) = uVar30;
  *(UnityEngine_Component **)((int)puVar28 - 0x344) = pUVar6;
  *(undefined **)(puVar28 + -0x69) = extraout_r1_02;
  *(undefined **)((int)puVar28 - 0x34c) = extraout_r2_00;
  *(EnemyBoss **)(puVar28 + -0x6a) = unaff_r8;
  puVar28[-0x72] = uVar56;
  puVar28[-0x71] = unaff_d9;
  puVar28[-0x70] = unaff_d10;
  puVar28[-0x6f] = unaff_d11;
  puVar28[-0x6e] = unaff_d12;
  puVar28[-0x6d] = unaff_d13;
  puVar28[-0x6c] = unaff_d14;
  puVar28[-0x6b] = unaff_d15;
  *(char *)(puVar28 + -0x7a) = (char)((ulonglong)uVar57 >> 0x20);
  pUVar33 = (UnityEngine_GameObject *)(uint)bRam0141c444;
  *(undefined **)((int)puVar28 - 0x3ac) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar28 + -0x75) = &UNK_01257d78;
  *(undefined8 **)((int)puVar28 - 0x3a4) = puVar28 + -0x67;
  *(undefined8 **)((int)puVar28 - 0x39c) = puVar28 + -0x80;
  *(undefined **)(puVar28 + -0x74) = &UNK_00066e55;
  func_0x00e0bfbc((int)puVar28 - 0x3c4);
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
    uVar30 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar30;
    *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar30;
    *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar30;
    *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar30;
    *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar30;
    *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar30;
    *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar30;
    *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar30;
    *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
    uVar30 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar30;
    bRam0141c444 = 1;
  }
  iVar15 = -1;
  *(undefined1 *)&pUVar27[1].klass = *(undefined1 *)(puVar28 + -0x7a);
  uVar30 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
  uVar30 = func_0x00e919f4(uVar30);
  *(undefined4 *)((int)puVar28 - 0x3cc) = uVar30;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar28 - 0x3cc);
  *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
  pUVar29 = UnityEngine.Component::get_transform(pUVar27,(void *)0x0);
  puVar37 = extraout_r2_00;
  puVar38 = extraout_r1_02;
  if (pUVar29 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
    func_0x00e97d5c(puVar28 + -0x7b,4);
    pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x3d4);
    *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
    uVar30 = (*pcVar24)(*(undefined4 *)(puVar28 + -0x7b));
    *(undefined4 *)(puVar28 + -0x79) = uVar30;
    if (*(int *)(puVar28 + -0x79) == 0) {
      *(undefined4 *)(puVar28 + -0x78) = 0xc;
      uVar57 = func_0x00e899f0();
    }
    else {
      pUVar33 = (UnityEngine_GameObject *)0xd;
      uVar57 = CONCAT44(PTR_DAT_0127c754,puVar28 + -0x7c);
      *(undefined **)((int)puVar28 - 0x3f4) = PTR_DAT_0127c754;
      *(undefined **)(puVar28 + -0x7f) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar28 - 0x3fc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar30 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(UnityEngine_GameObject **)(puVar28 + -0x78) = pUVar33;
      func_0x00e97d9c((int)uVar57,1,uVar30,*(undefined4 *)(puVar28 + -0x79));
      pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x3dc);
      *(undefined4 *)(puVar28 + -0x78) = 0xe;
      iVar15 = (*pcVar24)(*(undefined4 *)(puVar28 + -0x7c));
      pUVar27 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uVar30 = **(undefined4 **)((int)puVar28 - 0x3f4);
      *(undefined4 *)(puVar28 + -0x78) = 1;
      func_0x00e97d9c(puVar28 + -0x7e,0,uVar30,*(undefined4 *)(puVar28 + -0x79));
      pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x3ec);
      *(undefined4 *)(puVar28 + -0x78) = 2;
      uVar30 = (*pcVar24)(*(undefined4 *)(puVar28 + -0x7e));
      uVar12 = **(undefined4 **)(puVar28 + -0x7f);
      *(undefined4 *)(puVar28 + -0x78) = 3;
      pUVar13 = (UnityEngine_Object *)func_0x00055ca4(uVar30,uVar12);
      if (pUVar13 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar28 + -0x78) = 4;
        func_0x00e899f0();
        pUVar13 = extraout_r1_05;
      }
      *(undefined4 *)(puVar28 + -0x78) = 5;
      *(UnityEngine_Object **)(puVar28 + -0x80) = pUVar13;
      pSVar23 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)(puVar28 + -0x78) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar19 = (System_String *)**(undefined4 **)((int)puVar28 - 0x3fc);
      *(undefined4 *)(puVar28 + -0x78) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar19,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)((int)puVar28 - 0x3f4),puVar28 + -0x7c);
      pUVar33 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar28 + -0x78) = 8;
        pUVar33 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar28 + -0x80),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar28 + -0x80) = pUVar33;
        if (*(int *)((int)puVar28 - 0x3cc) == 0) {
          *(undefined4 *)(puVar28 + -0x78) = 9;
          func_0x00e899f0();
        }
        uVar30 = *(undefined4 *)((int)puVar28 - 0x3cc);
        *(undefined4 *)(puVar28 + -0x78) = 10;
        func_0x00e97d5c(puVar28 + -0x7d,0x1e,uVar30);
        pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x3e4);
        *(undefined4 *)(puVar28 + -0x78) = 0xb;
        (*pcVar24)(*(undefined4 *)(puVar28 + -0x7d),*(undefined4 *)(puVar28 + -0x80));
        pUVar33 = (UnityEngine_GameObject *)0xd;
        uVar57 = CONCAT44(*(undefined4 *)((int)puVar28 - 0x3f4),puVar28 + -0x7c);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar15 = 0x71;
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    uVar30 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar28 + -0x79),uVar30);
    if (iVar5 != 0) {
      uVar30 = pUVar27->klass;
      *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
      func_0x00e97d9c(puVar28 + -0x7b,0,uVar30);
      pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x3d4);
      *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
      (*pcVar24)(*(undefined4 *)(puVar28 + -0x7b));
    }
    if (*(int *)((int)puVar28 - 0x3cc) != 0) {
      uVar30 = *(undefined4 *)((int)puVar28 - 0x3cc);
      pUVar27 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
      func_0x00e97d5c(puVar28 + -0x7b,0x17,uVar30);
      pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x3d4);
      *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
      iVar15 = (*pcVar24)(*(undefined4 *)(puVar28 + -0x7b));
      *(int *)((int)puVar28 - 0x3f4) = iVar15;
      if (iVar15 < 1) {
LAB_00066faa:
        func_0x00e0bfa4((int)puVar28 - 0x3c4);
        return;
      }
      iVar15 = 0;
      *(undefined **)(puVar28 + -0x7f) = PTR_DAT_0127c750;
      puVar37 = PTR_DAT_0127c9a8;
      puVar38 = PTR_DAT_0127c9a4;
      unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
      while( true ) {
        uVar30 = *(undefined4 *)((int)puVar28 - 0x3cc);
        *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
        func_0x00e97d5c(puVar28 + -0x7b,0x15,uVar30);
        pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x3d4);
        *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
        uVar30 = (*pcVar24)(*(undefined4 *)(puVar28 + -0x7b),iVar15);
        uVar12 = **(undefined4 **)(puVar28 + -0x7f);
        *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
        pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar30,uVar12);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar18.value = *(void **)puVar38;
        *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
        pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar18,(void *)0x0);
        if (pUVar33 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
        pUVar6 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar7,(void *)0x0);
        if (((pUVar6 == (UnityEngine_Component *)0x0) || (pUVar6->klass != *(void **)puVar37)) ||
           (pUVar6 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar6,*(bool *)(puVar28 + -0x7a),(void *)0x0);
        iVar15 = iVar15 + 1;
        if (*(int *)((int)puVar28 - 0x3f4) <= iVar15) goto LAB_00066faa;
      }
    }
    *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar28 + -0x78) = iVar15;
  func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar28 + -0x78) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar28 - 0x404) = 0x66ff5;
  *(int *)(puVar28 + -0x81) = extraout_r3_01 << 4;
  *(UnityEngine_GameObject **)((int)puVar28 - 0x40c) = pUVar33;
  *(int *)(puVar28 + -0x82) = iVar15;
  *(UnityEngine_Component **)((int)puVar28 - 0x414) = pUVar27;
  *(undefined **)(puVar28 + -0x83) = puVar38;
  *(undefined **)((int)puVar28 - 0x41c) = puVar37;
  *(EnemyBoss **)(puVar28 + -0x84) = unaff_r8;
  puVar28[-0x8c] = uVar56;
  puVar28[-0x8b] = unaff_d9;
  puVar28[-0x8a] = unaff_d10;
  puVar28[-0x89] = unaff_d11;
  puVar28[-0x88] = unaff_d12;
  puVar28[-0x87] = unaff_d13;
  puVar28[-0x86] = unaff_d14;
  puVar28[-0x85] = unaff_d15;
  *(undefined1 *)(puVar28 + -0x94) = extraout_r1;
  pUVar33 = (UnityEngine_GameObject *)(uint)bRam0141c448;
  *(undefined **)((int)puVar28 - 0x47c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar28 + -0x8f) = &UNK_01257da0;
  *(undefined8 **)((int)puVar28 - 0x474) = puVar28 + -0x81;
  *(undefined8 **)((int)puVar28 - 0x46c) = puVar28 + -0x9a;
  *(undefined **)(puVar28 + -0x8e) = &UNK_000672a9;
  func_0x00e0bfbc((int)puVar28 - 0x494);
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
    uVar30 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar30;
    *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar30;
    *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar30;
    *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar30;
    *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar30;
    *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar30;
    *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar30;
    *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar30;
    *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
    uVar30 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar30;
    *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
    uVar30 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar30;
    bRam0141c448 = 1;
  }
  iVar5 = -1;
  *(undefined1 *)((int)&((UnityEngine_Component *)(iVar15 >> 5))[1].klass + 1) =
       *(undefined1 *)(puVar28 + -0x94);
  uVar30 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
  uVar30 = func_0x00e919f4(uVar30);
  *(undefined4 *)((int)puVar28 - 0x49c) = uVar30;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar28 - 0x49c);
  *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
  pUVar29 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar15 >> 5),(void *)0x0)
  ;
  if (pUVar29 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
    func_0x00e97d5c(puVar28 + -0x95,4);
    pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x4a4);
    *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
    uVar30 = (*pcVar24)(*(undefined4 *)(puVar28 + -0x95));
    *(undefined4 *)(puVar28 + -0x93) = uVar30;
    if (*(int *)(puVar28 + -0x93) == 0) {
      *(undefined4 *)(puVar28 + -0x92) = 0xc;
      uVar57 = func_0x00e899f0();
    }
    else {
      pUVar33 = (UnityEngine_GameObject *)0xd;
      uVar57 = CONCAT44(PTR_DAT_0127c754,puVar28 + -0x96);
      *(undefined **)((int)puVar28 - 0x4c4) = PTR_DAT_0127c754;
      *(undefined **)(puVar28 + -0x99) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar28 - 0x4cc) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar30 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(UnityEngine_GameObject **)(puVar28 + -0x92) = pUVar33;
      func_0x00e97d9c((int)uVar57,1,uVar30,*(undefined4 *)(puVar28 + -0x93));
      pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x4ac);
      *(undefined4 *)(puVar28 + -0x92) = 0xe;
      iVar15 = (*pcVar24)(*(undefined4 *)(puVar28 + -0x96));
      puVar2 = PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uVar30 = **(undefined4 **)((int)puVar28 - 0x4c4);
      *(undefined4 *)(puVar28 + -0x92) = 1;
      func_0x00e97d9c(puVar28 + -0x98,0,uVar30,*(undefined4 *)(puVar28 + -0x93));
      pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x4bc);
      *(undefined4 *)(puVar28 + -0x92) = 2;
      uVar30 = (*pcVar24)(*(undefined4 *)(puVar28 + -0x98));
      uVar12 = **(undefined4 **)(puVar28 + -0x99);
      *(undefined4 *)(puVar28 + -0x92) = 3;
      pUVar13 = (UnityEngine_Object *)func_0x00055ca4(uVar30,uVar12);
      if (pUVar13 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar28 + -0x92) = 4;
        func_0x00e899f0();
        pUVar13 = extraout_r1_06;
      }
      *(undefined4 *)(puVar28 + -0x92) = 5;
      *(UnityEngine_Object **)(puVar28 + -0x9a) = pUVar13;
      pSVar23 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)(puVar28 + -0x92) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar19 = (System_String *)**(undefined4 **)((int)puVar28 - 0x4cc);
      *(undefined4 *)(puVar28 + -0x92) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar19,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)((int)puVar28 - 0x4c4),puVar28 + -0x96);
      pUVar33 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar28 + -0x92) = 8;
        pUVar33 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar28 + -0x9a),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar28 + -0x9a) = pUVar33;
        if (*(int *)((int)puVar28 - 0x49c) == 0) {
          *(undefined4 *)(puVar28 + -0x92) = 9;
          func_0x00e899f0();
        }
        uVar30 = *(undefined4 *)((int)puVar28 - 0x49c);
        *(undefined4 *)(puVar28 + -0x92) = 10;
        func_0x00e97d5c(puVar28 + -0x97,0x1e,uVar30);
        pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x4b4);
        *(undefined4 *)(puVar28 + -0x92) = 0xb;
        (*pcVar24)(*(undefined4 *)(puVar28 + -0x97),*(undefined4 *)(puVar28 + -0x9a));
        pUVar33 = (UnityEngine_GameObject *)0xd;
        uVar57 = CONCAT44(*(undefined4 *)((int)puVar28 - 0x4c4),puVar28 + -0x96);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    uVar30 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
    iVar15 = func_0x00e91ac4(*(undefined4 *)(puVar28 + -0x93),uVar30);
    if (iVar15 != 0) {
      uVar30 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
      func_0x00e97d9c(puVar28 + -0x95,0,uVar30);
      pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x4a4);
      *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
      (*pcVar24)(*(undefined4 *)(puVar28 + -0x95));
    }
    pSVar23 = *(System_String **)PTR_DAT_0127cf60;
    *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::Find((void *)0x0,pSVar23,(void *)0x0);
    *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar5 = -1;
      SVar18.value = *(void **)PTR_DAT_0127c9a4;
      *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
      pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar18,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
      pUVar6 = UnityEngine.GameObject::GetComponent(pUVar8,pSVar7,(void *)0x0);
      if (((pUVar6 != (UnityEngine_Component *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar6 != (UnityEngine_Component *)0x0)) {
        *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar6,*(bool *)(puVar28 + -0x94),(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar5 = -1;
      if (*(int *)((int)puVar28 - 0x49c) != 0) {
        uVar30 = *(undefined4 *)((int)puVar28 - 0x49c);
        *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
        func_0x00e97d5c(puVar28 + -0x95,0x17,uVar30);
        pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x4a4);
        *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
        iVar15 = (*pcVar24)(*(undefined4 *)(puVar28 + -0x95));
        *(int *)((int)puVar28 - 0x4c4) = iVar15;
        if (iVar15 < 1) {
LAB_000674b4:
          func_0x00e0bfa4((int)puVar28 - 0x494);
          return;
        }
        iVar5 = 0;
        *(undefined **)(puVar28 + -0x99) = PTR_DAT_0127c750;
        puVar37 = PTR_DAT_0127c9a8;
        puVar38 = PTR_DAT_0127c9a4;
        unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
        while( true ) {
          uVar30 = *(undefined4 *)((int)puVar28 - 0x49c);
          *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
          func_0x00e97d5c(puVar28 + -0x95,0x15,uVar30);
          pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x4a4);
          *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
          uVar30 = (*pcVar24)(*(undefined4 *)(puVar28 + -0x95),iVar5);
          uVar12 = **(undefined4 **)(puVar28 + -0x99);
          *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
          pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar30,uVar12);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar18.value = *(void **)puVar38;
          *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
          pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar18,(void *)0x0);
          if (pUVar33 == (UnityEngine_GameObject *)0x0) break;
          *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
          pUVar6 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar7,(void *)0x0);
          if (((pUVar6 == (UnityEngine_Component *)0x0) || (pUVar6->klass != *(void **)puVar37)) ||
             (pUVar6 == (UnityEngine_Component *)0x0)) break;
          *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar6,*(bool *)(puVar28 + -0x94),(void *)0x0);
          iVar5 = iVar5 + 1;
          if (*(int *)((int)puVar28 - 0x4c4) <= iVar5) goto LAB_000674b4;
        }
      }
    }
    *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)(puVar28 + -0x92) = iVar5;
  func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar28 + -0x92) = 0xffffffff;
  uVar57 = func_0x00e0bfa0();
  pUVar6 = (UnityEngine_Component *)uVar57;
  *(undefined4 *)((int)puVar28 - 0x4d4) = 0x674ff;
  *(int *)(puVar28 + -0x9b) = extraout_r3_02 << 4;
  *(UnityEngine_GameObject **)((int)puVar28 - 0x4dc) = pUVar33;
  *(int *)(puVar28 + -0x9c) = iVar5;
  *(uint *)((int)puVar28 - 0x4e4) = extraout_r2_02 >> 0x15;
  *(undefined **)(puVar28 + -0x9d) = puVar38;
  *(undefined **)((int)puVar28 - 0x4ec) = puVar37;
  *(EnemyBoss **)(puVar28 + -0x9e) = unaff_r8;
  puVar28[-0xa6] = uVar56;
  puVar28[-0xa5] = unaff_d9;
  puVar28[-0xa4] = unaff_d10;
  puVar28[-0xa3] = unaff_d11;
  puVar28[-0xa2] = unaff_d12;
  puVar28[-0xa1] = unaff_d13;
  puVar28[-0xa0] = unaff_d14;
  puVar28[-0x9f] = unaff_d15;
  *(int *)(puVar28 + -0xae) = (int)((ulonglong)uVar57 >> 0x20);
  pUVar33 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
  *(undefined **)((int)puVar28 - 0x54c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar28 + -0xa9) = &UNK_01257dc8;
  *(undefined8 **)((int)puVar28 - 0x544) = puVar28 + -0x9b;
  *(undefined8 **)((int)puVar28 - 0x53c) = puVar28 + -0xb4;
  *(undefined **)(puVar28 + -0xa8) = &UNK_00067799;
  func_0x00e0bfbc((int)puVar28 - 0x564);
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
    uVar30 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar30;
    *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar30;
    *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar30;
    *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar30;
    *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar30;
    *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar30;
    *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar30;
    *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar30;
    *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
    uVar30 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar30;
    bRam0141c44c = 1;
  }
  iVar15 = -1;
  pUVar6[1].monitor = *(void **)(puVar28 + -0xae);
  uVar30 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
  uVar30 = func_0x00e919f4(uVar30);
  *(undefined4 *)((int)puVar28 - 0x56c) = uVar30;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar28 - 0x56c);
  *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
  pUVar29 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar29 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
    func_0x00e97d5c(puVar28 + -0xaf,4);
    pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x574);
    *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
    uVar30 = (*pcVar24)(*(undefined4 *)(puVar28 + -0xaf));
    *(undefined4 *)(puVar28 + -0xad) = uVar30;
    if (*(int *)(puVar28 + -0xad) == 0) {
      *(undefined4 *)(puVar28 + -0xac) = 0xc;
      uVar57 = func_0x00e899f0();
    }
    else {
      pUVar33 = (UnityEngine_GameObject *)0xd;
      uVar57 = CONCAT44(PTR_DAT_0127c754,puVar28 + -0xb0);
      *(undefined **)((int)puVar28 - 0x594) = PTR_DAT_0127c754;
      *(undefined **)(puVar28 + -0xb3) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar28 - 0x59c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar30 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(UnityEngine_GameObject **)(puVar28 + -0xac) = pUVar33;
      func_0x00e97d9c((int)uVar57,1,uVar30,*(undefined4 *)(puVar28 + -0xad));
      pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x57c);
      *(undefined4 *)(puVar28 + -0xac) = 0xe;
      iVar15 = (*pcVar24)(*(undefined4 *)(puVar28 + -0xb0));
      pUVar6 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uVar30 = **(undefined4 **)((int)puVar28 - 0x594);
      *(undefined4 *)(puVar28 + -0xac) = 1;
      func_0x00e97d9c(puVar28 + -0xb2,0,uVar30,*(undefined4 *)(puVar28 + -0xad));
      pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x58c);
      *(undefined4 *)(puVar28 + -0xac) = 2;
      uVar30 = (*pcVar24)(*(undefined4 *)(puVar28 + -0xb2));
      uVar12 = **(undefined4 **)(puVar28 + -0xb3);
      *(undefined4 *)(puVar28 + -0xac) = 3;
      pUVar13 = (UnityEngine_Object *)func_0x00055ca4(uVar30,uVar12);
      if (pUVar13 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar28 + -0xac) = 4;
        func_0x00e899f0();
        pUVar13 = extraout_r1_07;
      }
      *(undefined4 *)(puVar28 + -0xac) = 5;
      *(UnityEngine_Object **)(puVar28 + -0xb4) = pUVar13;
      pSVar23 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)(puVar28 + -0xac) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar19 = (System_String *)**(undefined4 **)((int)puVar28 - 0x59c);
      *(undefined4 *)(puVar28 + -0xac) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar19,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)((int)puVar28 - 0x594),puVar28 + -0xb0);
      pUVar33 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar28 + -0xac) = 8;
        pUVar33 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar28 + -0xb4),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar28 + -0xb4) = pUVar33;
        if (*(int *)((int)puVar28 - 0x56c) == 0) {
          *(undefined4 *)(puVar28 + -0xac) = 9;
          func_0x00e899f0();
        }
        uVar30 = *(undefined4 *)((int)puVar28 - 0x56c);
        *(undefined4 *)(puVar28 + -0xac) = 10;
        func_0x00e97d5c(puVar28 + -0xb1,0x1e,uVar30);
        pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x584);
        *(undefined4 *)(puVar28 + -0xac) = 0xb;
        (*pcVar24)(*(undefined4 *)(puVar28 + -0xb1),*(undefined4 *)(puVar28 + -0xb4));
        pUVar33 = (UnityEngine_GameObject *)0xd;
        uVar57 = CONCAT44(*(undefined4 *)((int)puVar28 - 0x594),puVar28 + -0xb0);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar15 = 0x71;
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    uVar30 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar28 + -0xad),uVar30);
    if (iVar5 != 0) {
      uVar30 = pUVar6->klass;
      *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
      func_0x00e97d9c(puVar28 + -0xaf,0,uVar30);
      pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x574);
      *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
      (*pcVar24)(*(undefined4 *)(puVar28 + -0xaf));
    }
    if (*(int *)((int)puVar28 - 0x56c) != 0) {
      uVar30 = *(undefined4 *)((int)puVar28 - 0x56c);
      pUVar6 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
      func_0x00e97d5c(puVar28 + -0xaf,0x17,uVar30);
      pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x574);
      *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
      iVar15 = (*pcVar24)(*(undefined4 *)(puVar28 + -0xaf));
      *(int *)((int)puVar28 - 0x594) = iVar15;
      if (iVar15 < 1) {
LAB_000678f2:
        func_0x00e0bfa4((int)puVar28 - 0x564);
        return;
      }
      iVar15 = 0;
      *(undefined **)(puVar28 + -0xb3) = PTR_DAT_0127c750;
      puVar37 = PTR_DAT_0127c9a8;
      puVar38 = PTR_DAT_0127c9a4;
      unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
      while( true ) {
        uVar30 = *(undefined4 *)((int)puVar28 - 0x56c);
        *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
        func_0x00e97d5c(puVar28 + -0xaf,0x15,uVar30);
        pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x574);
        *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
        uVar30 = (*pcVar24)(*(undefined4 *)(puVar28 + -0xaf),iVar15);
        uVar12 = **(undefined4 **)(puVar28 + -0xb3);
        *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
        pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar30,uVar12);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar18.value = *(void **)puVar38;
        *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
        pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar18,(void *)0x0);
        if (pUVar33 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
        pUVar27 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar7,(void *)0x0);
        if (((pUVar27 == (UnityEngine_Component *)0x0) || (pUVar27->klass != *(void **)puVar37)) ||
           (pUVar27 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
        UnityEngine.AudioSource::set_volume
                  ((UnityEngine_AudioSource *)pUVar27,*(float *)(puVar28 + -0xae),
                   (void *)*(float *)(puVar28 + -0xae));
        iVar15 = iVar15 + 1;
        if (*(int *)((int)puVar28 - 0x594) <= iVar15) goto LAB_000678f2;
      }
    }
    *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar28 + -0xac) = iVar15;
  func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar28 + -0xac) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar28 - 0x5a4) = 0x6793d;
  *(int *)(puVar28 + -0xb5) = extraout_r3_03 << 4;
  *(UnityEngine_GameObject **)((int)puVar28 - 0x5ac) = pUVar33;
  *(int *)(puVar28 + -0xb6) = iVar15;
  *(UnityEngine_Component **)((int)puVar28 - 0x5b4) = pUVar6;
  *(undefined **)(puVar28 + -0xb7) = puVar38;
  *(undefined **)((int)puVar28 - 0x5bc) = puVar37;
  *(EnemyBoss **)(puVar28 + -0xb8) = unaff_r8;
  puVar28[-0xc0] = uVar56;
  puVar28[-0xbf] = unaff_d9;
  puVar28[-0xbe] = unaff_d10;
  puVar28[-0xbd] = unaff_d11;
  puVar28[-0xbc] = unaff_d12;
  puVar28[-0xbb] = unaff_d13;
  puVar28[-0xba] = unaff_d14;
  puVar28[-0xb9] = unaff_d15;
  *(int *)(puVar28 + -200) = extraout_r1_08;
  uVar32 = (uint)bRam0141c450;
  *(undefined **)((int)puVar28 - 0x61c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar28 + -0xc3) = &UNK_01257df0;
  *(undefined8 **)((int)puVar28 - 0x614) = puVar28 + -0xb5;
  *(undefined8 **)((int)puVar28 - 0x60c) = puVar28 + -0xce;
  *(undefined **)(puVar28 + -0xc2) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar28 - 0x634);
  if (uVar32 == 0) {
    uVar32 = 0xffffffff;
    *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
    uVar30 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar30;
    *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar30;
    *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar30;
    *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar30;
    *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar30;
    *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar30;
    *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar30;
    *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
    uVar30 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar30;
    *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
    uVar30 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar30;
    *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
    uVar30 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar30;
    bRam0141c450 = 1;
  }
  iVar15 = -1;
  ((UnityEngine_Component *)(extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID =
       *(int *)(puVar28 + -200);
  uVar30 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
  uVar30 = func_0x00e919f4(uVar30);
  *(undefined4 *)((int)puVar28 - 0x63c) = uVar30;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar28 - 0x63c);
  *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
  pUVar29 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(extraout_r1_08 * 0x200),(void *)0x0);
  if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
  func_0x00e97d5c(puVar28 + -0xc9,4);
  pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x644);
  *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
  uVar30 = (*pcVar24)(*(undefined4 *)(puVar28 + -0xc9));
  *(undefined4 *)(puVar28 + -199) = uVar30;
  if (*(int *)(puVar28 + -199) == 0) {
    *(undefined4 *)(puVar28 + -0xc6) = 0xc;
    uVar56 = func_0x00e899f0();
  }
  else {
    uVar32 = 0xd;
    uVar56 = CONCAT44(PTR_DAT_0127c754,puVar28 + -0xca);
    *(undefined **)((int)puVar28 - 0x664) = PTR_DAT_0127c754;
    *(undefined **)(puVar28 + -0xcd) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar28 - 0x66c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar30 = *(undefined4 *)((ulonglong)uVar56 >> 0x20);
    *(uint *)(puVar28 + -0xc6) = uVar32;
    func_0x00e97d9c((int)uVar56,1,uVar30,*(undefined4 *)(puVar28 + -199));
    pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x64c);
    *(undefined4 *)(puVar28 + -0xc6) = 0xe;
    iVar15 = (*pcVar24)(*(undefined4 *)(puVar28 + -0xca));
    puVar38 = PTR_DAT_0127c314;
    if (iVar15 == 0) break;
    uVar30 = **(undefined4 **)((int)puVar28 - 0x664);
    *(undefined4 *)(puVar28 + -0xc6) = 1;
    func_0x00e97d9c(puVar28 + -0xcc,0,uVar30,*(undefined4 *)(puVar28 + -199));
    pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x65c);
    *(undefined4 *)(puVar28 + -0xc6) = 2;
    uVar30 = (*pcVar24)(*(undefined4 *)(puVar28 + -0xcc));
    uVar12 = **(undefined4 **)(puVar28 + -0xcd);
    *(undefined4 *)(puVar28 + -0xc6) = 3;
    pUVar13 = (UnityEngine_Object *)func_0x00055ca4(uVar30,uVar12);
    if (pUVar13 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar28 + -0xc6) = 4;
      func_0x00e899f0();
      pUVar13 = extraout_r1_09;
    }
    *(undefined4 *)(puVar28 + -0xc6) = 5;
    *(UnityEngine_Object **)(puVar28 + -0xce) = pUVar13;
    pSVar23 = UnityEngine.Object::get_name(pUVar13,(void *)0x0);
    if (pSVar23 == (System_String *)0x0) {
      *(undefined4 *)(puVar28 + -0xc6) = 6;
      pSVar23 = (System_String *)func_0x00e899f0();
    }
    pSVar19 = (System_String *)**(undefined4 **)((int)puVar28 - 0x66c);
    *(undefined4 *)(puVar28 + -0xc6) = 7;
    bVar3 = System.String::StartsWith(pSVar23,pSVar19,(void *)0x0);
    uVar56 = CONCAT44(*(undefined4 *)((int)puVar28 - 0x664),puVar28 + -0xca);
    uVar32 = 0xd;
    if (bVar3) {
      *(undefined4 *)(puVar28 + -0xc6) = 8;
      pUVar33 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(puVar28 + -0xce),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar28 + -0xce) = pUVar33;
      if (*(int *)((int)puVar28 - 0x63c) == 0) {
        *(undefined4 *)(puVar28 + -0xc6) = 9;
        func_0x00e899f0();
      }
      uVar30 = *(undefined4 *)((int)puVar28 - 0x63c);
      *(undefined4 *)(puVar28 + -0xc6) = 10;
      func_0x00e97d5c(puVar28 + -0xcb,0x1e,uVar30);
      pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x654);
      *(undefined4 *)(puVar28 + -0xc6) = 0xb;
      (*pcVar24)(*(undefined4 *)(puVar28 + -0xcb),*(undefined4 *)(puVar28 + -0xce));
      uVar32 = 0xd;
      uVar56 = CONCAT44(*(undefined4 *)((int)puVar28 - 0x664),puVar28 + -0xca);
    }
  }
  unaff_r8 = (EnemyBoss *)0x0;
  uVar30 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
  iVar15 = func_0x00e91ac4(*(undefined4 *)(puVar28 + -199),uVar30);
  if (iVar15 != 0) {
    uVar30 = *(undefined4 *)puVar38;
    *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
    func_0x00e97d9c(puVar28 + -0xc9,0,uVar30);
    pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x644);
    *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
    (*pcVar24)(*(undefined4 *)(puVar28 + -0xc9));
  }
  pSVar23 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
  pUVar33 = UnityEngine.GameObject::Find((void *)0x0,pSVar23,(void *)0x0);
  *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar33,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar15 = -1;
    SVar18.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
    pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar18,(void *)0x0);
    if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
    pUVar6 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar7,(void *)0x0);
    if (((pUVar6 != (UnityEngine_Component *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar6 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar6,*(float *)(puVar28 + -200),
                 (void *)*(float *)(puVar28 + -200));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar15 = -1;
    if (*(int *)((int)puVar28 - 0x63c) != 0) {
      uVar30 = *(undefined4 *)((int)puVar28 - 0x63c);
      *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
      func_0x00e97d5c(puVar28 + -0xc9,0x17,uVar30);
      pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x644);
      *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
      iVar15 = (*pcVar24)(*(undefined4 *)(puVar28 + -0xc9));
      *(int *)((int)puVar28 - 0x664) = iVar15;
      if (iVar15 < 1) {
LAB_00067e00:
        func_0x00e0bfa4((int)puVar28 - 0x634);
        return;
      }
      iVar15 = 0;
      *(undefined **)(puVar28 + -0xcd) = PTR_DAT_0127c750;
      puVar37 = PTR_DAT_0127c9a8;
      puVar38 = PTR_DAT_0127c9a4;
      unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
      while( true ) {
        uVar30 = *(undefined4 *)((int)puVar28 - 0x63c);
        *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
        func_0x00e97d5c(puVar28 + -0xc9,0x15,uVar30);
        pcVar24 = (code *)**(undefined4 **)((int)puVar28 - 0x644);
        *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
        uVar30 = (*pcVar24)(*(undefined4 *)(puVar28 + -0xc9),iVar15);
        uVar12 = **(undefined4 **)(puVar28 + -0xcd);
        *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
        pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar30,uVar12);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar18.value = *(void **)puVar38;
        *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
        pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar18,(void *)0x0);
        if (pUVar33 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
        pUVar6 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar7,(void *)0x0);
        if (((pUVar6 == (UnityEngine_Component *)0x0) || (pUVar6->klass != *(void **)puVar37)) ||
           (pUVar6 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
        UnityEngine.AudioSource::set_volume
                  ((UnityEngine_AudioSource *)pUVar6,*(float *)(puVar28 + -200),
                   (void *)*(float *)(puVar28 + -200));
        iVar15 = iVar15 + 1;
        if (*(int *)((int)puVar28 - 0x664) <= iVar15) goto LAB_00067e00;
      }
    }
  }
  *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar28 + -0xc6) = iVar15;
  func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar28 + -0xc6) = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
