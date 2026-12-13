// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__StartShot (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10e4cc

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

void Dragon::StartShot(Dragon *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *pSVar4;
  UnityEngine_Component *pUVar5;
  System_Type *pSVar6;
  UnityEngine_GameObject *pUVar7;
  UnityEngine_GUILayer *pUVar8;
  UnityEngine_Object *pUVar9;
  undefined4 uVar10;
  UnityEngine_AnimationState *pUVar11;
  EnemyBoss *pEVar12;
  undefined4 uVar13;
  UnityEngine_Object *pUVar14;
  UnityEngine_Transform *pUVar15;
  EnemyBoss *__this_00;
  UnityEngine_Animation *extraout_r0;
  UnityEngine_AnimationClip *pUVar16;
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
  System_RuntimeTypeHandle SVar17;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  int extraout_r1_08;
  System_String *pSVar18;
  UnityEngine_Object *extraout_r1_09;
  void *extraout_r1_10;
  undefined4 uVar19;
  void *pvVar20;
  undefined4 *puVar21;
  void *method_00;
  System_String *pSVar22;
  undefined4 extraout_r1_11;
  code *pcVar23;
  System_String *extraout_r2;
  undefined *extraout_r2_00;
  System_String *extraout_r2_01;
  uint extraout_r2_02;
  undefined4 uVar24;
  undefined4 extraout_r2_03;
  void *method_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 uVar25;
  UnityEngine_Component *pUVar26;
  void **unaff_r4;
  UnityEngine_Animation *pUVar27;
  int iVar28;
  undefined8 *puVar29;
  UnityEngine_Transform *pUVar30;
  void **unaff_r5;
  int iVar31;
  uint uVar32;
  UnityEngine_GameObject *pUVar33;
  undefined *unaff_r6;
  UnityEngine_SpriteRenderer *pUVar34;
  void *unaff_r7;
  int iVar35;
  EnemyBoss *unaff_r8;
  undefined *puVar36;
  UnityEngine_Object *unaff_r10;
  undefined *puVar37;
  EnemyBoss *unaff_r11;
  undefined4 unaff_lr;
  int iVar38;
  int *piVar39;
  undefined8 uVar40;
  UnityEngine_Vector3 UVar41;
  UnityEngine_Vector3 UVar42;
  undefined1 extraout_var [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float d;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  UnityEngine_Quaternion UVar49;
  float extraout_s3;
  UnityEngine_Quaternion UVar50;
  float d_00;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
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
  float fVar54;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar55;
  undefined8 uVar56;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  
code_r0x001124cc:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(void **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = (int)unaff_r5;
  *(int *)((int)register0x00000054 + -0x10) = (int)unaff_r4;
  if (cRam0141d004 == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2,method);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    cRam0141d004 = '\x01';
  }
  EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
  puVar37 = PTR_DAT_0127c980;
  pUVar27 = __this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar27 != (UnityEngine_Animation *)0x0) &&
     (pUVar11 = UnityEngine.Animation::get_Item
                          (pUVar27,*(System_String **)(*(int *)(*(int *)puVar37 + 0x50) + 0x58),
                           (void *)0x0), pUVar11 != (UnityEngine_AnimationState *)0x0)) {
    iVar28 = *(int *)((int)register0x00000054 + -0x10);
    iVar31 = *(int *)((int)register0x00000054 + -0xc);
    iVar35 = *(int *)((int)register0x00000054 + -8);
    iVar38 = *(int *)((int)register0x00000054 + -4);
UnityEngine_AnimationState_set_time:
    *(int *)((int)register0x00000054 + -4) = iVar38;
    *(int *)((int)register0x00000054 + -8) = iVar35;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x10) = iVar31;
    *(int *)((int)register0x00000054 + -0x14) = iVar28;
    if (pcRam01423e20 == (code *)0x0) {
      pcRam01423e20 = (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)")
      ;
    }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423e20)(pUVar11,0);
    return;
  }
  pEVar12 = (EnemyBoss *)func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x14) = 0x11254b;
  *(undefined1 **)((int)register0x00000054 + -0x18) = (undefined1 *)((int)register0x00000054 + -8);
  *(undefined **)((int)register0x00000054 + -0x1c) = unaff_r6;
  *(undefined **)((int)register0x00000054 + -0x20) = puVar37;
  *(UnityEngine_Animation **)((int)register0x00000054 + -0x24) = pUVar27;
  *(EnemyBoss **)((int)register0x00000054 + -0x28) = unaff_r11;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x2c) = unaff_r10;
  *(EnemyBoss **)((int)register0x00000054 + -0x30) = unaff_r8;
  puVar29 = (undefined8 *)((uint)((int)register0x00000054 + -0x40) & 0xfffffff0);
  *puVar29 = unaff_d8;
  puVar29[1] = unaff_d9;
  uVar10 = 0x141d008;
  if (cRam0141d008 == '\0') {
    uVar13 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar13;
    uVar13 = func_0x00e8e864(0x8000013b);
    *(undefined4 *)PTR_DAT_0127d790 = uVar13;
    uVar13 = func_0x00e8f1d0(0x1f2);
    *(undefined4 *)PTR_DAT_0127da64 = uVar13;
    uVar13 = func_0x00e8f1d0(499);
    *(undefined4 *)PTR_DAT_0127da68 = uVar13;
    uVar13 = func_0x00e8f1d0(0x1f5);
    *(undefined4 *)PTR_DAT_0127da70 = uVar13;
    cRam0141d008 = '\x01';
  }
  pUVar14 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127da64,(void *)0x0)
  ;
  unaff_r10 = (UnityEngine_Object *)0x0;
  if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
    unaff_r10 = pUVar14;
  }
  *(UnityEngine_Object **)((int)puVar29 - 0x8c) = unaff_r10;
  pUVar34 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127ca34;
  pUVar30 = pEVar12->enemyTransform;
  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = unaff_r11;
  if ((pUVar30 != (UnityEngine_Transform *)0x0) &&
     (pUVar15 = UnityEngine.Transform::FindChild
                          (pUVar30,*(System_String **)(*(int *)(*(int *)pUVar34 + 0x50) + 0x28),
                           (void *)0x0), pUVar15 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar29 - 0xc),pUVar15);
    pUVar30 = (UnityEngine_Transform *)0x0;
    *(undefined4 *)(puVar29 + -0xf) = *(undefined4 *)((int)puVar29 - 0xc);
    *(undefined4 *)((int)puVar29 - 0x7c) = *(undefined4 *)(puVar29 + -1);
    *(undefined4 *)(puVar29 + -0x10) = *(undefined4 *)((int)puVar29 - 4);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc1b40000);
    unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x42340000);
    *(undefined **)((int)puVar29 - 0x84) = PTR_DAT_0127c750;
    *(undefined **)(puVar29 + -0x11) = PTR_DAT_0127d790;
    *(undefined **)(puVar29 + -0x12) = PTR_DAT_0127da68;
    while( true ) {
      uVar10 = 0;
      UVar49 = UnityEngine.Quaternion::get_identity((void *)((int)puVar29 - 0x1c),(void *)0x0);
      uVar13 = *(undefined4 *)((int)puVar29 - 0x1c);
      uVar19 = *(undefined4 *)(puVar29 + -3);
      uVar24 = *(undefined4 *)((int)puVar29 - 0x14);
      uVar25 = *(undefined4 *)(puVar29 + -2);
      pUVar34 = *(UnityEngine_SpriteRenderer **)(puVar29 + -0x10);
      *(UnityEngine_SpriteRenderer **)(puVar29 + -0x16) = pUVar34;
      *(undefined4 *)((int)puVar29 - 0xac) = uVar13;
      *(undefined4 *)(puVar29 + -0x15) = uVar19;
      *(undefined4 *)((int)puVar29 - 0xa4) = uVar24;
      *(undefined4 *)(puVar29 + -0x14) = uVar25;
      *(undefined4 *)((int)puVar29 - 0x9c) = 0;
      UVar50.x = UVar49.w;
      UVar50.y = (float)extraout_s4_02;
      UVar50.w = (float)extraout_s6_00;
      UVar50.z = (float)extraout_s5_02;
      __this_00 = (EnemyBoss *)
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,unaff_r10,UVar49._0_12_,UVar50,*(void **)(puVar29 + -0xf));
      if (((__this_00 == (EnemyBoss *)0x0) ||
          (__this_00->klass != (void *)**(undefined4 **)((int)puVar29 - 0x84))) ||
         (__this_00 == (EnemyBoss *)0x0)) break;
      unaff_r10 = (UnityEngine_Object *)
                  UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_00,(void *)0x0);
      if (pEVar12->enemyTransform == (UnityEngine_Transform *)0x0) break;
      UVar41 = UnityEngine.Transform::get_up
                         ((UnityEngine_Transform *)(puVar29 + -5),pEVar12->enemyTransform);
      uVar13 = *(undefined4 *)((int)puVar29 - 0x24);
      uVar55 = FixedToFP(CONCAT44(pUVar30,pUVar30),0,0,0,0x20);
      *(UnityEngine_Transform **)((int)puVar29 - 0x74) = pUVar30;
      *(undefined4 *)(puVar29 + -0x16) = uVar13;
      *(undefined4 *)((int)puVar29 - 0xac) = *(undefined4 *)(puVar29 + -4);
      *(undefined4 *)(puVar29 + -0x15) = 0;
      uVar55 = FloatVectorMult(uVar55,unaff_d8,2,0x20);
      uVar40 = FloatVectorAdd(uVar55,unaff_d9,2);
      UVar42.z = extraout_s3;
      UVar42.x = (float)SUB84(uVar40,4);
      UVar42.y = UVar41.z;
      UnityEngine.Quaternion::AngleAxis(puVar29 + -7,(float)uVar40,UVar42,(void *)0x0);
      if (pEVar12->enemyTransform == (UnityEngine_Transform *)0x0) break;
      UVar50 = UnityEngine.Transform::get_rotation
                         ((UnityEngine_Transform *)(puVar29 + -9),pEVar12->enemyTransform);
      uVar13 = *(undefined4 *)((int)puVar29 - 0x2c);
      pUVar34 = *(UnityEngine_SpriteRenderer **)(puVar29 + -9);
      uVar10 = *(undefined4 *)((int)puVar29 - 0x44);
      uVar19 = *(undefined4 *)(puVar29 + -8);
      uVar24 = *(undefined4 *)((int)puVar29 - 0x3c);
      *(undefined4 *)(puVar29 + -0x16) = *(undefined4 *)(puVar29 + -6);
      *(undefined4 *)((int)puVar29 - 0xac) = uVar13;
      *(UnityEngine_SpriteRenderer **)(puVar29 + -0x15) = pUVar34;
      *(undefined4 *)((int)puVar29 - 0xa4) = uVar10;
      *(undefined4 *)(puVar29 + -0x14) = uVar19;
      pUVar30 = (UnityEngine_Transform *)0x0;
      *(undefined4 *)((int)puVar29 - 0x9c) = uVar24;
      *(undefined4 *)(puVar29 + -0x13) = 0;
      UVar49.y = (float)extraout_s5_03;
      UVar49.x = (float)extraout_s4_03;
      UVar49.z = (float)extraout_s6_01;
      UVar49.w = extraout_s7;
      UVar49 = UnityEngine.Quaternion::op_Multiply(puVar29 + -0xb,UVar50,UVar49,(void *)0x0);
      if (unaff_r10 == (UnityEngine_Object *)0x0) break;
      pvVar20 = *(void **)(puVar29 + -0xb);
      *(undefined4 *)(puVar29 + -0x16) = *(undefined4 *)((int)puVar29 - 0x4c);
      *(undefined4 *)((int)puVar29 - 0xac) = 0;
      UnityEngine.Transform::set_rotation((UnityEngine_Transform *)unaff_r10,UVar49,pvVar20);
      pUVar34 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)__this_00,
                           (void *)**(undefined4 **)(puVar29 + -0x11));
      pUVar15 = UnityEngine.GameObject::get_transform
                          ((UnityEngine_GameObject *)__this_00,(void *)0x0);
      if (pUVar15 == (UnityEngine_Transform *)0x0) break;
      auVar51._0_12_ =
           UnityEngine.Transform::get_forward((UnityEngine_Transform *)((int)puVar29 - 100),pUVar15)
      ;
      auVar51._12_4_ = d_00;
      auVar52._4_12_ = auVar51._4_12_;
      auVar52._0_4_ = pEVar12[1].aStarPathFinding;
      uVar10 = *(undefined4 *)((int)puVar29 - 0x5c);
      *(undefined4 *)(puVar29 + -0x15) = 0;
      *(AStarPathFinding **)((int)puVar29 - 0xac) = auVar52._0_4_;
      *(undefined4 *)(puVar29 + -0x16) = uVar10;
      auVar53._0_8_ = auVar52._0_8_;
      auVar53._8_8_ = auVar51._8_8_;
      UnityEngine.Vector3::op_Multiply(puVar29 + -0xe,auVar53._0_12_,d_00,(void *)0x0);
      unaff_r10 = *(UnityEngine_Object **)((int)puVar29 - 0x8c);
      uVar10 = 0;
      pUVar30 = *(UnityEngine_Transform **)((int)puVar29 - 0x74);
      if (pUVar34 == (UnityEngine_SpriteRenderer *)0x0) break;
      uVar55 = puVar29[-0xe];
      pUVar30 = (UnityEngine_Transform *)((int)&pUVar30->klass + 1);
      pUVar34[1].m_UnityRuntimeReferenceData.instanceID = *(int *)(puVar29 + -0xd);
      pUVar34[1].klass = (void *)(int)uVar55;
      pUVar34[1].monitor = (void *)(int)((ulonglong)uVar55 >> 0x20);
      pUVar34[2].klass = (void *)pEVar12->shotDamage;
      pUVar34[2].monitor = (void *)pEVar12[1].runSpeed;
      pUVar34[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
      pUVar34[2].m_UnityRuntimeReferenceData.instanceID = 0;
      pUVar34[3].klass = (void *)pEVar12->enemyType;
      pUVar34[3].monitor = (void *)**(undefined4 **)(puVar29 + -0x12);
      pUVar34[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)pEVar12[1].enemyType;
      if (4 < (int)pUVar30) {
        EnemyBoss::PlaySoundSingle(pEVar12,*(System_String **)PTR_DAT_0127da70,(void *)0x0);
        return;
      }
    }
  }
  uVar55 = func_0x00e899f0();
  puVar21 = (undefined4 *)((ulonglong)uVar55 >> 0x20);
  unaff_r8 = (EnemyBoss *)uVar55;
  *puVar21 = extraout_r2_03;
  puVar21[1] = pUVar30;
  puVar21[2] = uVar10;
  puVar21[3] = (undefined1 *)((int)register0x00000054 + -0x18);
  *(undefined4 *)((int)puVar29 - 0xb4) = 0x11284b;
  *(undefined1 **)(puVar29 + -0x17) = (undefined1 *)((int)register0x00000054 + -0x18);
  *(UnityEngine_SpriteRenderer **)((int)puVar29 - 0xbc) = pUVar34;
  *(undefined4 *)(puVar29 + -0x18) = uVar10;
  *(UnityEngine_Transform **)((int)puVar29 - 0xc4) = pUVar30;
  *(EnemyBoss **)(puVar29 + -0x19) = pEVar12;
  puVar29[-0x1c] = unaff_d8;
  puVar29[-0x1b] = unaff_d9;
  puVar29[-0x1a] = unaff_d10;
  uVar10 = 0x141d00c;
  if (cRam0141d00c == '\x01') {
    iVar28 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar28 = func_0x00e8e7f8(0xc2,puVar21 + 4);
    *(int *)PTR_DAT_0127c980 = iVar28;
    cRam0141d00c = '\x01';
  }
  pUVar27 = unaff_r8->animation;
  if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puVar37 = PTR_DAT_0127c980;
  if ((pUVar27 != (UnityEngine_Animation *)0x0) &&
     (pUVar11 = UnityEngine.Animation::get_Item
                          (pUVar27,*(System_String **)
                                    (*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xb4),(void *)0x0),
     pUVar34 = (UnityEngine_SpriteRenderer *)puVar37, pUVar11 != (UnityEngine_AnimationState *)0x0))
  {
    UnityEngine.AnimationState::get_time(pUVar11,(void *)0x0);
    pUVar27 = extraout_r0;
    if ((unaff_r8->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar11 = UnityEngine.Animation::get_Item
                             (unaff_r8->animation,
                              *(System_String **)(*(int *)(*(int *)puVar37 + 0x50) + 0xb4),
                              (void *)0x0), pUVar11 != (UnityEngine_AnimationState *)0x0 &&
        (pUVar16 = UnityEngine.AnimationState::get_clip(pUVar11,(void *)0x0),
        pUVar16 != (UnityEngine_AnimationClip *)0x0)))) {
      pUVar27 = (UnityEngine_Animation *)0x0;
      UnityEngine.AnimationClip::get_length(pUVar16,(void *)0x0);
      fVar54 = (float)extraout_r0 / extraout_r0_00;
      unaff_d8 = CONCAT44(extraout_r0,fVar54);
      EnemyBoss::GetPlayerHorizontalAngle(unaff_r8,(void *)0x0);
      unaff_d9 = CONCAT44(extraout_r0_01,extraout_r0_01);
      Enemy::GetHorizontalSqrDistanceFromPlayer((Enemy *)unaff_r8,method_00);
      unaff_d10 = CONCAT44(extraout_r0_02,extraout_r0_02);
      pUVar34 = (UnityEngine_SpriteRenderer *)0x10;
      while( true ) {
        pvVar20 = unaff_r8[1].klass;
        uVar10 = 0;
        if (pvVar20 == (void *)0x0) break;
        if (*(UnityEngine_Animation **)((int)pvVar20 + 0xc) <= pUVar27) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(float *)((int)&pUVar34->klass + (int)pvVar20) < fVar54) {
          pvVar20 = unaff_r8[1].klass;
          uVar10 = 0;
          if (pvVar20 == (void *)0x0) break;
          if (*(UnityEngine_Animation **)((int)pvVar20 + 0xc) <= pUVar27) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (fVar54 < *(float *)((int)&pUVar34->monitor + (int)pvVar20)) {
            pvVar20 = unaff_r8[1].klass;
            uVar10 = 0;
            if (pvVar20 == (void *)0x0) break;
            if (*(UnityEngine_Animation **)((int)pvVar20 + 0xc) <= pUVar27) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(float *)((int)&(pUVar34->m_UnityRuntimeReferenceData).instanceID + (int)pvVar20) <
                extraout_r0_01) {
              pvVar20 = unaff_r8[1].klass;
              uVar10 = 0;
              if (pvVar20 == (void *)0x0) break;
              if (*(UnityEngine_Animation **)((int)pvVar20 + 0xc) <= pUVar27) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (extraout_r0_01 <
                  *(float *)((int)pvVar20 + (int)&(pUVar34->m_UnityRuntimeReferenceData).cachedPtr))
              {
                pvVar20 = unaff_r8[1].klass;
                uVar10 = 0;
                if (pvVar20 == (void *)0x0) break;
                if (*(UnityEngine_Animation **)((int)pvVar20 + 0xc) <= pUVar27) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (extraout_r0_02 < *(float *)((int)&pUVar34[1].klass + (int)pvVar20)) {
                  return;
                }
              }
            }
          }
        }
        pUVar27 = (UnityEngine_Animation *)((int)&pUVar27->klass + 1);
        pUVar34 = (UnityEngine_SpriteRenderer *)&pUVar34[1].monitor;
        if (4 < (int)pUVar27) {
          return;
        }
      }
    }
  }
  iVar28 = func_0x00e899f0();
  *(undefined4 *)((int)puVar29 - 0xe4) = 0x112a29;
  *(undefined8 **)(puVar29 + -0x1d) = puVar29 + -0x17;
  *(UnityEngine_SpriteRenderer **)((int)puVar29 - 0xec) = pUVar34;
  *(UnityEngine_Animation **)(puVar29 + -0x1e) = pUVar27;
  *(undefined4 *)((int)puVar29 - 0xf4) = uVar10;
  *(undefined4 *)((int)puVar29 - 0xfc) = 0;
  *(undefined4 *)(puVar29 + -0x20) = 0;
  *(undefined4 *)(puVar29 + -0x1f) = 0;
  if ((*(Player **)(iVar28 + 0x50) != (Player *)0x0) &&
     (pUVar30 = Player::GetTransform(*(Player **)(iVar28 + 0x50),(void *)0x0),
     pUVar30 != (UnityEngine_Transform *)0x0)) {
    pUVar34 = (UnityEngine_SpriteRenderer *)0x0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar29 - 0x10c),pUVar30);
    if (*(void **)(iVar28 + 0xc) != (void *)0x0) {
      UVar42 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(puVar29 + -0x23),*(void **)(iVar28 + 0xc));
      uVar10 = *(undefined4 *)((int)puVar29 - 0x114);
      uVar13 = *(undefined4 *)(puVar29 + -0x22);
      *(undefined4 *)(puVar29 + -0x27) = *(undefined4 *)((int)puVar29 - 0x104);
      *(undefined4 *)((int)puVar29 - 0x134) = *(undefined4 *)(puVar29 + -0x23);
      *(undefined4 *)(puVar29 + -0x26) = uVar10;
      *(undefined4 *)((int)puVar29 - 300) = uVar13;
      *(undefined4 *)(puVar29 + -0x25) = 0;
      b_00.y = (float)extraout_s4_04;
      b_00.x = (float)extraout_s3_00;
      b_00.z = extraout_s5_04;
      UVar42 = UnityEngine.Vector3::op_Subtraction
                         ((void *)((int)puVar29 - 0x124),UVar42,b_00,(void *)0x0);
      *(undefined4 *)(puVar29 + -0x1f) = *(undefined4 *)((int)puVar29 - 0x11c);
      puVar29[-0x20] = *(undefined8 *)((int)puVar29 - 0x124);
      *(undefined4 *)((int)puVar29 - 0xfc) = 0;
      UnityEngine.Vector3::get_sqrMagnitude(UVar42,puVar29 + -0x20);
      return;
    }
  }
  __this_01 = (Dragon *)func_0x00e899f0();
  *(undefined4 *)((int)puVar29 - 0x13c) = 0x112a91;
  *(undefined8 **)(puVar29 + -0x28) = puVar29 + -0x1d;
  *(UnityEngine_SpriteRenderer **)((int)puVar29 - 0x144) = pUVar34;
  *(UnityEngine_Animation **)(puVar29 + -0x29) = pUVar27;
  register0x00000054 = (BADSPACEBASE *)((int)puVar29 - 0x14c);
  *(int *)register0x00000054 = iVar28;
  *(undefined8 *)((int)puVar29 - 0x154) = unaff_d8;
  if (cRam0141d010 == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    uVar10 = func_0x00e8f1d0(0x1f6);
    *(undefined4 *)PTR_DAT_0127da74 = uVar10;
    cRam0141d010 = '\x01';
  }
  puVar37 = PTR_DAT_0127c980;
  pUVar27 = __this_01->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar27 == (UnityEngine_Animation *)0x0) ||
     (pUVar11 = UnityEngine.Animation::get_Item
                          (pUVar27,*(System_String **)(*(int *)(*(int *)puVar37 + 0x50) + 0xbc),
                           (void *)0x0), pUVar11 == (UnityEngine_AnimationState *)0x0)) {
LAB_00112ba0:
    func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  UnityEngine.AnimationState::get_time(pUVar11,(void *)0x0);
  if ((__this_01->animation == (UnityEngine_Animation *)0x0) ||
     ((pUVar11 = UnityEngine.Animation::get_Item
                           (__this_01->animation,
                            *(System_String **)(*(int *)(*(int *)puVar37 + 0x50) + 0xbc),(void *)0x0
                           ), pUVar11 == (UnityEngine_AnimationState *)0x0 ||
      (pUVar16 = UnityEngine.AnimationState::get_clip(pUVar11,(void *)0x0),
      pUVar16 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_00112ba0;
  UnityEngine.AnimationClip::get_length(pUVar16,(void *)0x0);
  if ((extraout_r0_03 / extraout_r0_04 <= 0.24) || (0.74 <= extraout_r0_03 / extraout_r0_04)) {
    unaff_d8 = *(undefined8 *)((int)puVar29 - 0x154);
    iVar28 = *(int *)register0x00000054;
    uVar10 = *(undefined4 *)(puVar29 + -0x29);
    uVar13 = *(undefined4 *)((int)puVar29 - 0x144);
    uVar19 = *(undefined4 *)(puVar29 + -0x28);
    *(undefined4 *)((int)puVar29 - 0x13c) = *(undefined4 *)((int)puVar29 - 0x13c);
    *(undefined4 *)(puVar29 + -0x28) = uVar19;
    *(undefined4 *)((int)puVar29 - 0x144) = uVar13;
    *(undefined4 *)(puVar29 + -0x29) = uVar10;
    *(int *)register0x00000054 = iVar28;
    unaff_r6 = (undefined *)0x141cff8;
    if (cRam0141cff8 == '\0') {
      uVar10 = func_0x00e8e864(0x8000013a);
      *(undefined4 *)PTR_DAT_0127d698 = uVar10;
      cRam0141cff8 = '\x01';
    }
    if ((((__this_01->mouthFire != (UnityEngine_GameObject *)0x0) &&
         (pUVar30 = UnityEngine.GameObject::get_transform(__this_01->mouthFire,(void *)0x0),
         pUVar30 != (UnityEngine_Transform *)0x0)) &&
        (pUVar30 = UnityEngine.Transform::GetChild(pUVar30,0,(void *)0x0),
        puVar37 = PTR_DAT_0127d698, pUVar30 != (UnityEngine_Transform *)0x0)) &&
       (pUVar8 = UnityEngine.Component::GetComponent<GUILayer>
                           ((UnityEngine_Component *)pUVar30,*(void **)PTR_DAT_0127d698),
       unaff_r6 = puVar37, pUVar8 != (UnityEngine_GUILayer *)0x0)) {
      UnityEngine.ParticleEmitter::set_emit((UnityEngine_ParticleEmitter *)pUVar8,false,(void *)0x0)
      ;
      if (((__this_01->mouthFire != (UnityEngine_GameObject *)0x0) &&
          (pUVar30 = UnityEngine.GameObject::get_transform(__this_01->mouthFire,(void *)0x0),
          pUVar30 != (UnityEngine_Transform *)0x0)) &&
         ((pUVar30 = UnityEngine.Transform::GetChild(pUVar30,1,(void *)0x0),
          pUVar30 != (UnityEngine_Transform *)0x0 &&
          (pUVar8 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)pUVar30,*(void **)puVar37),
          pUVar8 != (UnityEngine_GUILayer *)0x0)))) {
        iVar28 = *(int *)register0x00000054;
        uVar10 = *(undefined4 *)(puVar29 + -0x29);
        uVar13 = *(undefined4 *)((int)puVar29 - 0x144);
        uVar19 = *(undefined4 *)(puVar29 + -0x28);
        *(undefined4 *)((int)puVar29 - 0x13c) = *(undefined4 *)((int)puVar29 - 0x13c);
        *(undefined4 *)(puVar29 + -0x28) = uVar19;
        *(undefined4 *)((int)puVar29 - 0x144) = uVar13;
        *(undefined4 *)(puVar29 + -0x29) = uVar10;
        *(int *)register0x00000054 = iVar28;
        if (pcRam0142438c == (code *)0x0) {
          pcRam0142438c =
               (code *)func_0x00e8c184("UnityEngine.ParticleEmitter::set_emit(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f780c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0142438c)(pUVar8,0);
        return;
      }
    }
    pEVar12 = (EnemyBoss *)func_0x00e899f0();
    *(undefined4 *)(puVar29 + -0x2a) = 0x1121a5;
    *(undefined8 **)((int)puVar29 - 0x154) = puVar29 + -0x28;
    *(int *)(puVar29 + -0x2b) = 0;
    *(int *)((int)puVar29 - 0x15cU) = (int)__this_01;
    if (cRam0141cffc == '\0') {
      uVar10 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar10;
      cRam0141cffc = '\x01';
    }
    EnemyBoss::set_CanShot(pEVar12,true,(void *)0x0);
    puVar37 = PTR_DAT_0127c980;
    pUVar27 = pEVar12->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar27 != (UnityEngine_Animation *)0x0) &&
       (pUVar11 = UnityEngine.Animation::get_Item
                            (pUVar27,*(System_String **)(*(int *)(*(int *)puVar37 + 0x50) + 0xac),
                             (void *)0x0), pUVar11 != (UnityEngine_AnimationState *)0x0)) {
      iVar28 = *(int *)((int)puVar29 - 0x15cU);
      iVar31 = *(int *)(puVar29 + -0x2b);
      iVar35 = *(int *)((int)puVar29 - 0x154);
      iVar38 = *(int *)(puVar29 + -0x2a);
      goto UnityEngine_AnimationState_set_time;
    }
    unaff_r11 = (EnemyBoss *)func_0x00e899f0();
    *(undefined4 *)(puVar29 + -0x2c) = 0x112225;
    *(uint *)((int)puVar29 - 0x164) = (int)puVar29 - 0x154;
    *(undefined **)(puVar29 + -0x2d) = unaff_r6;
    *(undefined **)((int)puVar29 - 0x16c) = puVar37;
    *(UnityEngine_Animation **)(puVar29 + -0x2e) = pUVar27;
    *(EnemyBoss **)((int)puVar29 - 0x174) = __this_00;
    *(UnityEngine_Object **)(puVar29 + -0x2f) = unaff_r10;
    *(EnemyBoss **)((int)puVar29 - 0x17c) = unaff_r8;
    *(undefined8 *)((int)puVar29 - 0x184) = unaff_d8;
    register0x00000054 = (BADSPACEBASE *)((int)puVar29 - 500);
    if (cRam0141d000 == '\0') {
      uVar10 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar10;
      uVar10 = func_0x00e8e7f8(0xcb);
      *(undefined4 *)PTR_DAT_0127ca34 = uVar10;
      uVar10 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
      uVar10 = func_0x00e8e864(0x8000013b);
      *(undefined4 *)PTR_DAT_0127d790 = uVar10;
      uVar10 = func_0x00e8f1d0(0x1f2);
      *(undefined4 *)PTR_DAT_0127da64 = uVar10;
      uVar10 = func_0x00e8f1d0(499);
      *(undefined4 *)PTR_DAT_0127da68 = uVar10;
      uVar10 = func_0x00e8f1d0(500);
      *(undefined4 *)PTR_DAT_0127da6c = uVar10;
      cRam0141d000 = '\x01';
    }
    *(undefined4 *)((int)puVar29 - 0x18c) = 0;
    *(undefined4 *)(puVar29 + -0x32) = 0;
    puVar37 = PTR_DAT_0127da64;
    *(undefined4 *)(puVar29 + -0x33) = 0;
    *(undefined4 *)((int)puVar29 - 0x19c) = 0;
    pSVar22 = *(System_String **)puVar37;
    *(undefined4 *)(puVar29 + -0x31) = 0;
    *(undefined4 *)((int)puVar29 - 0x194) = 0;
    pUVar9 = UnityEngine.Resources::Load((void *)0x0,pSVar22,(void *)0x0);
    pUVar33 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
    pUVar14 = (UnityEngine_Object *)0x0;
    if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar14 = pUVar9;
    }
    pUVar30 = unaff_r11->enemyTransform;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar30 != (UnityEngine_Transform *)0x0) {
      iVar28 = *(int *)pUVar33;
      pUVar33 = (UnityEngine_GameObject *)0x0;
      pUVar15 = UnityEngine.Transform::FindChild
                          (pUVar30,*(System_String **)(*(int *)(iVar28 + 0x50) + 0x28),(void *)0x0);
      if (pUVar15 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(puVar29 + -0x35),pUVar15);
        unaff_r8 = *(EnemyBoss **)(puVar29 + -0x35);
        unaff_r10 = *(UnityEngine_Object **)((int)puVar29 - 0x1a4);
        pUVar30 = *(UnityEngine_Transform **)(puVar29 + -0x34);
        UVar49 = UnityEngine.Quaternion::get_identity(puVar29 + -0x37,(void *)0x0);
        uVar10 = *(undefined4 *)(puVar29 + -0x37);
        uVar13 = *(undefined4 *)((int)puVar29 - 0x1b4);
        uVar19 = *(undefined4 *)(puVar29 + -0x36);
        uVar24 = *(undefined4 *)((int)puVar29 - 0x1ac);
        *(UnityEngine_Transform **)((int)puVar29 - 500) = pUVar30;
        *(undefined4 *)(puVar29 + -0x3e) = uVar10;
        *(undefined4 *)((int)puVar29 - 0x1ec) = uVar13;
        *(undefined4 *)(puVar29 + -0x3d) = uVar19;
        *(undefined4 *)((int)puVar29 - 0x1e4) = uVar24;
        *(undefined4 *)(puVar29 + -0x3c) = 0;
        rotation.x = UVar49.w;
        rotation.y = (float)extraout_s4;
        rotation.w = (float)extraout_s6;
        rotation.z = (float)extraout_s5;
        pUVar14 = UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar14,UVar49._0_12_,rotation,unaff_r8);
        puVar37 = PTR_DAT_0127cb44;
        pUVar7 = pUVar33;
        if (pUVar14 != (UnityEngine_Object *)0x0) {
          if (pUVar14->klass != *(void **)PTR_DAT_0127c750) {
            pUVar14 = (UnityEngine_Object *)0x0;
          }
          pUVar7 = (UnityEngine_GameObject *)pUVar14;
        }
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(unaff_r11->targetToLookAt).x);
        iVar28 = *(int *)PTR_DAT_0127cb44;
        fVar54 = rotation.y;
        z = rotation.z;
        if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var;
          UVar49 = (UnityEngine_Quaternion)(auVar1 << 0x20);
          iVar28 = *(int *)puVar37;
          fVar54 = extraout_s4_00;
          z = extraout_s5_00;
        }
        auVar43._12_4_ = UVar49.w;
        auVar43._0_8_ = UVar49._0_8_;
        auVar43._8_4_ = 0x3dcccccd;
        auVar44._4_12_ = auVar43._4_12_;
        auVar44._0_4_ = *(undefined4 *)(*(int *)(iVar28 + 0x50) + 0x4c);
        *(undefined4 *)((int)puVar29 - 500) = 0;
        uVar55 = FixedToFP(auVar44._0_8_,0,0,0,0x20);
        auVar45._8_8_ = auVar43._8_8_;
        auVar45._0_8_ = FloatVectorAdd(uVar55,auVar45._8_8_,2);
        UnityEngine.Vector3::_ctor(auVar45._0_12_,auVar43._12_4_,fVar54,z,puVar29 + -0x32);
        pUVar33 = (UnityEngine_GameObject *)0x0;
        if (pUVar7 != (UnityEngine_GameObject *)0x0) {
          pUVar34 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar7,*(void **)PTR_DAT_0127d790);
          *(undefined4 *)((int)puVar29 - 500) = *(undefined4 *)(puVar29 + -0x31);
          *(EnemyBoss **)(puVar29 + -0x3e) = unaff_r8;
          *(UnityEngine_Object **)((int)puVar29 - 0x1ec) = unaff_r10;
          *(UnityEngine_Transform **)(puVar29 + -0x3d) = pUVar30;
          *(undefined4 *)((int)puVar29 - 0x1e4) = 0;
          b.x = auVar45._12_4_;
          b.y = (float)extraout_s4_01;
          b.z = extraout_s5_01;
          UVar42 = UnityEngine.Vector3::op_Subtraction
                             ((void *)((int)puVar29 - 0x1c4),auVar45._0_12_,b,(void *)0x0);
          *(undefined4 *)((int)puVar29 - 0x194) = *(undefined4 *)((int)puVar29 - 0x1bc);
          *(undefined8 *)((int)puVar29 - 0x19c) = *(undefined8 *)((int)puVar29 - 0x1c4);
          auVar46._0_12_ = UnityEngine.Vector3::get_normalized(UVar42,puVar29 + -0x3a);
          auVar46._12_4_ = d;
          auVar47._4_12_ = auVar46._4_12_;
          auVar47._0_4_ = unaff_r11[1].deadRemoveBodyTimer;
          uVar10 = *(undefined4 *)(puVar29 + -0x39);
          *(undefined4 *)((int)puVar29 - 0x1ec) = 0;
          *(Timer **)(puVar29 + -0x3e) = auVar47._0_4_;
          *(undefined4 *)((int)puVar29 - 500) = uVar10;
          auVar48._0_8_ = auVar47._0_8_;
          auVar48._8_8_ = auVar46._8_8_;
          UnityEngine.Vector3::op_Multiply
                    ((void *)((int)puVar29 - 0x1dc),auVar48._0_12_,d,(void *)0x0);
          pUVar33 = (UnityEngine_GameObject *)0x0;
          if (pUVar34 != (UnityEngine_SpriteRenderer *)0x0) {
            uVar55 = *(undefined8 *)((int)puVar29 - 0x1dc);
            pUVar34[1].m_UnityRuntimeReferenceData.instanceID = *(int *)((int)puVar29 - 0x1d4);
            pUVar34[1].klass = (void *)(int)uVar55;
            pUVar34[1].monitor = (void *)(int)((ulonglong)uVar55 >> 0x20);
            pUVar34[2].klass = (void *)unaff_r11[1].maxHp;
            pUVar34[2].monitor = *(void **)&unaff_r11[1].beWokeUp;
            pUVar34[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
            pUVar34[2].m_UnityRuntimeReferenceData.instanceID = 0;
            puVar37 = PTR_DAT_0127da68;
            pUVar34[3].klass = (void *)unaff_r11->enemyType;
            pUVar34[3].monitor = *(void **)puVar37;
            puVar37 = PTR_DAT_0127da6c;
            pUVar34[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)unaff_r11[1].lastTarget.x;
            EnemyBoss::PlaySoundSingle(unaff_r11,*(System_String **)puVar37,(void *)0x0);
            return;
          }
        }
      }
    }
    unaff_lr = 0x1124c7;
    func_0x00e899f0();
    __this = pUVar30->klass;
    unaff_r6 = (pUVar30->m_UnityRuntimeReferenceData).cachedPtr;
    unaff_r7 = pUVar30[1].klass;
    unaff_r4 = &pUVar30[1].monitor;
    unaff_r5 = &pUVar33[-0xd].monitor;
    method = extraout_r1_10;
    goto code_r0x001124cc;
  }
  EnableMouthFire(__this_01,true,method_01);
  pSVar22 = *(System_String **)PTR_DAT_0127da74;
  uVar55 = *(undefined8 *)((int)puVar29 - 0x154);
  iVar28 = *(int *)register0x00000054;
  uVar10 = *(undefined4 *)(puVar29 + -0x29);
  uVar13 = *(undefined4 *)((int)puVar29 - 0x144);
  uVar19 = *(undefined4 *)(puVar29 + -0x28);
  *(undefined4 *)((int)puVar29 - 0x13c) = *(undefined4 *)((int)puVar29 - 0x13c);
  *(undefined4 *)(puVar29 + -0x28) = uVar19;
  *(undefined4 *)((int)puVar29 - 0x144) = uVar13;
  *(undefined4 *)(puVar29 + -0x29) = uVar10;
  *(int *)((int)puVar29 - 0x14c) = iVar28;
  *(EnemyBoss **)(puVar29 + -0x2a) = __this_00;
  *(UnityEngine_Object **)((int)puVar29 - 0x154) = unaff_r10;
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
    __this_00 = (EnemyBoss *)0x0;
    UVar42 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(puVar29 + -0x2c),__this_01->enemyTransform);
    if (__this_02 != (AudioManager *)0x0) {
      pvVar20 = *(void **)(puVar29 + -0x2c);
      *(undefined4 *)(puVar29 + -0x2d) = *(undefined4 *)(puVar29 + -0x2b);
      *(undefined4 *)((int)puVar29 - 0x164) = 0;
      AudioManager::PlaySoundSingleAt(__this_02,pSVar22,UVar42,pvVar20);
      return;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)puVar29 - 0x16c) = 0x1227a3;
  piVar39 = (int *)(puVar29 + -0x2e);
  *piVar39 = (int)(puVar29 + -0x28);
  *(undefined4 *)((int)puVar29 - 0x174U) = pSVar22;
  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (AudioManager *)0x0) {
    __this_03 = (AudioManager *)func_0x00e899f0();
  }
  uVar10 = *(undefined4 *)((int)puVar29 - 0x174U);
  iVar28 = *piVar39;
  *(undefined4 *)((int)puVar29 - 0x16c) = *(undefined4 *)((int)puVar29 - 0x16c);
  *piVar39 = iVar28;
  *(Dragon **)((int)puVar29 - 0x174) = __this_01;
  *(AudioManager **)(puVar29 + -0x2f) = __this_02;
  *(undefined4 *)((int)puVar29 - 0x17c) = uVar10;
  *(EnemyBoss **)(puVar29 + -0x30) = __this_00;
  *(UnityEngine_Object **)((int)puVar29 - 0x184) = unaff_r10;
  *(EnemyBoss **)(puVar29 + -0x31) = unaff_r8;
  puVar29[-0x3a] = uVar55;
  puVar29[-0x39] = unaff_d9;
  puVar29[-0x38] = unaff_d10;
  puVar29[-0x37] = unaff_d11;
  puVar29[-0x36] = unaff_d12;
  puVar29[-0x35] = unaff_d13;
  puVar29[-0x34] = unaff_d14;
  puVar29[-0x33] = unaff_d15;
  uVar32 = (uint)bRam0141c43c;
  *(undefined **)((int)puVar29 - 0x1ec) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar29 + -0x3d) = &UNK_01257d10;
  *(int **)((int)puVar29 - 0x1e4) = piVar39;
  *(undefined8 **)((int)puVar29 - 0x1dc) = puVar29 + -0x4a;
  *(undefined **)(puVar29 + -0x3c) = &UNK_00066661;
  func_0x00e0bfbc((int)puVar29 - 0x204,&UNK_00066661,0);
  if (uVar32 == 0) {
    uVar32 = 0xffffffff;
    *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
  }
  uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
  uVar10 = func_0x00e919f4(uVar10);
  *(undefined4 *)((int)puVar29 - 0x20c) = uVar10;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar29 - 0x20c);
  *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_03,(void *)0x0);
  if (pUVar30 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
    func_0x00e899f0();
    iVar28 = -1;
    *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
    func_0x00e97d5c((int)puVar29 - 0x214,4);
    uVar10 = *(undefined4 *)((int)puVar29 - 0x214);
    pcVar23 = (code *)**(undefined4 **)(puVar29 + -0x42);
    *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
    uVar10 = (*pcVar23)(uVar10);
    *(undefined4 *)(puVar29 + -0x41) = uVar10;
    if (*(int *)(puVar29 + -0x41) == 0) {
      *(undefined4 *)(puVar29 + -0x40) = 0x11;
      uVar56 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)(puVar29 + -0x48) = extraout_r1_11;
      uVar32 = 0x12;
      uVar56 = CONCAT44(PTR_DAT_0127c754,(int)puVar29 - 0x21c);
      *(undefined **)(puVar29 + -0x46) = PTR_DAT_0127c754;
      *(undefined **)(puVar29 + -0x47) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar29 - 0x234) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar29 - 0x23c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar10 = *(undefined4 *)((ulonglong)uVar56 >> 0x20);
      *(uint *)(puVar29 + -0x40) = uVar32;
      func_0x00e97d9c((int)uVar56,1,uVar10,*(undefined4 *)(puVar29 + -0x41));
      uVar10 = *(undefined4 *)((int)puVar29 - 0x21c);
      pcVar23 = (code *)**(undefined4 **)(puVar29 + -0x43);
      *(undefined4 *)(puVar29 + -0x40) = 0x13;
      iVar28 = (*pcVar23)(uVar10);
      __this_03 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar28 == 0) break;
      uVar10 = **(undefined4 **)(puVar29 + -0x46);
      *(undefined4 *)(puVar29 + -0x40) = 1;
      func_0x00e97d9c((int)puVar29 - 0x22c,0,uVar10,*(undefined4 *)(puVar29 + -0x41));
      uVar10 = *(undefined4 *)((int)puVar29 - 0x22c);
      pcVar23 = (code *)**(undefined4 **)(puVar29 + -0x45);
      *(undefined4 *)(puVar29 + -0x40) = 2;
      uVar10 = (*pcVar23)(uVar10);
      uVar13 = **(undefined4 **)(puVar29 + -0x47);
      *(undefined4 *)(puVar29 + -0x40) = 3;
      pUVar14 = (UnityEngine_Object *)func_0x00055ca4(uVar10,uVar13);
      if (pUVar14 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar29 + -0x40) = 4;
        func_0x00e899f0();
        pUVar14 = extraout_r1_00;
      }
      *(undefined4 *)(puVar29 + -0x40) = 5;
      *(UnityEngine_Object **)((int)puVar29 - 0x244) = pUVar14;
      pSVar22 = UnityEngine.Object::get_name(pUVar14,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        *(undefined4 *)(puVar29 + -0x40) = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      pSVar18 = (System_String *)**(undefined4 **)((int)puVar29 - 0x234);
      *(undefined4 *)(puVar29 + -0x40) = 7;
      bVar3 = System.String::StartsWith(pSVar22,pSVar18,(void *)0x0);
      uVar56 = CONCAT44(*(undefined4 *)(puVar29 + -0x46),(int)puVar29 - 0x21c);
      uVar32 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar29 + -0x40) = 8;
        pSVar22 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)puVar29 - 0x244),(void *)0x0);
        *(System_String **)(puVar29 + -0x49) = pSVar22;
        if (((*(byte *)(**(int **)((int)puVar29 - 0x23c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar29 - 0x23c) + 0x60) == 0)) {
          *(undefined4 *)(puVar29 + -0x40) = 9;
          func_0x00e97f1c();
        }
        pSVar22 = (System_String *)**(undefined4 **)((int)puVar29 - 0x234);
        *(undefined4 *)(puVar29 + -0x40) = 10;
        pSVar22 = System.String::Concat
                            ((void *)0x0,pSVar22,*(System_String **)(puVar29 + -0x48),(void *)0x0);
        pSVar18 = *(System_String **)(puVar29 + -0x49);
        if (pSVar18 == (System_String *)0x0) {
          *(undefined4 *)(puVar29 + -0x40) = 0xb;
          func_0x00e899f0();
          pSVar22 = extraout_r1_01;
          pSVar18 = extraout_r2;
        }
        *(undefined4 *)(puVar29 + -0x40) = 0xc;
        bVar3 = System.String::Equals(pSVar18,pSVar22,(void *)0x0);
        uVar56 = CONCAT44(*(undefined4 *)(puVar29 + -0x46),(int)puVar29 - 0x21c);
        uVar32 = 0x12;
        if (bVar3) {
          *(undefined4 *)(puVar29 + -0x40) = 0xd;
          pUVar33 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)((int)puVar29 - 0x244),(void *)0x0);
          *(UnityEngine_GameObject **)((int)puVar29 - 0x244) = pUVar33;
          if (*(int *)((int)puVar29 - 0x20c) == 0) {
            *(undefined4 *)(puVar29 + -0x40) = 0xe;
            func_0x00e899f0();
          }
          uVar10 = *(undefined4 *)((int)puVar29 - 0x20c);
          *(undefined4 *)(puVar29 + -0x40) = 0xf;
          func_0x00e97d5c((int)puVar29 - 0x224,0x1e,uVar10);
          uVar13 = *(undefined4 *)((int)puVar29 - 0x244);
          uVar10 = *(undefined4 *)((int)puVar29 - 0x224);
          pcVar23 = (code *)**(undefined4 **)(puVar29 + -0x44);
          *(undefined4 *)(puVar29 + -0x40) = 0x10;
          (*pcVar23)(uVar10,uVar13);
          uVar32 = 0x12;
          uVar56 = CONCAT44(*(undefined4 *)(puVar29 + -0x46),(int)puVar29 - 0x21c);
        }
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar28 = 0x85;
    uVar10 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
    iVar31 = func_0x00e91ac4(*(undefined4 *)(puVar29 + -0x41),uVar10);
    if (iVar31 != 0) {
      uVar10 = __this_03->klass;
      *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
      func_0x00e97d9c((int)puVar29 - 0x214,0,uVar10);
      uVar10 = *(undefined4 *)((int)puVar29 - 0x214);
      pcVar23 = (code *)**(undefined4 **)(puVar29 + -0x42);
      *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
      (*pcVar23)(uVar10);
    }
    if (*(int *)((int)puVar29 - 0x20c) != 0) {
      uVar10 = *(undefined4 *)((int)puVar29 - 0x20c);
      *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
      func_0x00e97d5c((int)puVar29 - 0x214,0x17,uVar10);
      uVar10 = *(undefined4 *)((int)puVar29 - 0x214);
      pcVar23 = (code *)**(undefined4 **)(puVar29 + -0x42);
      *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
      iVar28 = (*pcVar23)(uVar10);
      puVar37 = PTR_DAT_0127c750;
      if (0 < iVar28) {
        iVar31 = 0;
        do {
          uVar10 = *(undefined4 *)((int)puVar29 - 0x20c);
          *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
          func_0x00e97d5c((int)puVar29 - 0x214,0x15,uVar10);
          uVar10 = *(undefined4 *)((int)puVar29 - 0x214);
          pcVar23 = (code *)**(undefined4 **)(puVar29 + -0x42);
          *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
          uVar10 = (*pcVar23)(uVar10,iVar31);
          uVar13 = *(undefined4 *)puVar37;
          *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
          pUVar14 = (UnityEngine_Object *)func_0x00065ed8(uVar10,uVar13);
          *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar14,(void *)0x0);
          iVar31 = iVar31 + 1;
        } while (iVar31 < iVar28);
      }
      func_0x00e0bfa4((int)puVar29 - 0x204);
      return;
    }
  }
  *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar29 + -0x40) = 0xffffffff;
  func_0x00e0bfa0();
  pUVar5 = (UnityEngine_Component *)(extraout_r2_00 + iVar28);
  *(undefined4 *)((int)puVar29 - 0x254) = 0x66795;
  *(int *)(puVar29 + -0x4b) = extraout_r3 << 4;
  *(int *)((int)puVar29 - 0x25c) = (int)pUVar5 * 0x400;
  *(int *)(puVar29 + -0x4c) = iVar28;
  *(AudioManager **)((int)puVar29 - 0x264) = __this_03;
  *(EnemyBoss **)(puVar29 + -0x4d) = __this_00;
  *(undefined4 *)((int)puVar29 - 0x26c) = extraout_r1_11;
  *(EnemyBoss **)(puVar29 + -0x4e) = unaff_r8;
  puVar29[-0x56] = uVar55;
  puVar29[-0x55] = unaff_d9;
  puVar29[-0x54] = unaff_d10;
  puVar29[-0x53] = unaff_d11;
  puVar29[-0x52] = unaff_d12;
  puVar29[-0x51] = unaff_d13;
  puVar29[-0x50] = unaff_d14;
  puVar29[-0x4f] = unaff_d15;
  uVar32 = (uint)bRam0141c440;
  *(undefined **)((int)puVar29 - 0x2cc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar29 + -0x59) = &UNK_01257d44;
  *(undefined8 **)((int)puVar29 - 0x2c4) = puVar29 + -0x4b;
  *(undefined8 **)((int)puVar29 - 700) = puVar29 + -0x66;
  *(undefined **)(puVar29 + -0x58) = &UNK_00066a83;
  func_0x00e0bfbc((int)puVar29 - 0x2e4);
  if (uVar32 == 0) {
    uVar32 = 0xffffffff;
    *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
  }
  uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
  uVar10 = func_0x00e919f4(uVar10);
  *(undefined4 *)((int)puVar29 - 0x2ec) = uVar10;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar29 - 0x2ec);
  *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform(pUVar5,(void *)0x0);
  if (pUVar30 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
    func_0x00e899f0();
    uVar10 = 0xffffffff;
    *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
    func_0x00e97d5c((int)puVar29 - 0x2f4,4);
    uVar10 = *(undefined4 *)((int)puVar29 - 0x2f4);
    pcVar23 = (code *)**(undefined4 **)(puVar29 + -0x5e);
    *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
    uVar10 = (*pcVar23)(uVar10);
    *(undefined4 *)(puVar29 + -0x5d) = uVar10;
    if (*(int *)(puVar29 + -0x5d) == 0) {
      *(undefined4 *)(puVar29 + -0x5c) = 0x11;
      uVar56 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)puVar29 - 0x324) = extraout_r1_02;
      uVar32 = 0x12;
      *(undefined **)(puVar29 + -100) = extraout_r2_00;
      uVar56 = CONCAT44(PTR_DAT_0127c754,(int)puVar29 - 0x2fc);
      *(undefined **)(puVar29 + -0x62) = PTR_DAT_0127c754;
      *(undefined **)(puVar29 + -99) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar29 - 0x314) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar29 - 0x31c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar10 = *(undefined4 *)((ulonglong)uVar56 >> 0x20);
      *(uint *)(puVar29 + -0x5c) = uVar32;
      func_0x00e97d9c((int)uVar56,1,uVar10,*(undefined4 *)(puVar29 + -0x5d));
      uVar10 = *(undefined4 *)((int)puVar29 - 0x2fc);
      pcVar23 = (code *)**(undefined4 **)(puVar29 + -0x5f);
      *(undefined4 *)(puVar29 + -0x5c) = 0x13;
      iVar28 = (*pcVar23)(uVar10);
      pUVar5 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar28 == 0) break;
      uVar10 = **(undefined4 **)(puVar29 + -0x62);
      *(undefined4 *)(puVar29 + -0x5c) = 1;
      func_0x00e97d9c((int)puVar29 - 0x30c,0,uVar10,*(undefined4 *)(puVar29 + -0x5d));
      uVar10 = *(undefined4 *)((int)puVar29 - 0x30c);
      pcVar23 = (code *)**(undefined4 **)(puVar29 + -0x61);
      *(undefined4 *)(puVar29 + -0x5c) = 2;
      uVar10 = (*pcVar23)(uVar10);
      uVar13 = **(undefined4 **)(puVar29 + -99);
      *(undefined4 *)(puVar29 + -0x5c) = 3;
      pUVar14 = (UnityEngine_Object *)func_0x00055ca4(uVar10,uVar13);
      if (pUVar14 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar29 + -0x5c) = 4;
        func_0x00e899f0();
        pUVar14 = extraout_r1_03;
      }
      *(undefined4 *)(puVar29 + -0x5c) = 5;
      *(UnityEngine_Object **)(puVar29 + -0x65) = pUVar14;
      pSVar22 = UnityEngine.Object::get_name(pUVar14,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        *(undefined4 *)(puVar29 + -0x5c) = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      pSVar18 = (System_String *)**(undefined4 **)((int)puVar29 - 0x314);
      *(undefined4 *)(puVar29 + -0x5c) = 7;
      bVar3 = System.String::StartsWith(pSVar22,pSVar18,(void *)0x0);
      uVar56 = CONCAT44(*(undefined4 *)(puVar29 + -0x62),(int)puVar29 - 0x2fc);
      uVar32 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar29 + -0x5c) = 8;
        pSVar22 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)(puVar29 + -0x65),(void *)0x0);
        *(System_String **)((int)puVar29 - 0x32c) = pSVar22;
        if (((*(byte *)(**(int **)((int)puVar29 - 0x31c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar29 - 0x31c) + 0x60) == 0)) {
          *(undefined4 *)(puVar29 + -0x5c) = 9;
          func_0x00e97f1c();
        }
        pSVar22 = (System_String *)**(undefined4 **)((int)puVar29 - 0x314);
        *(undefined4 *)(puVar29 + -0x5c) = 10;
        pSVar18 = *(System_String **)((int)puVar29 - 0x324);
        *(undefined4 *)(puVar29 + -0x66) = 0;
        pSVar22 = System.String::Concat
                            ((void *)0x0,pSVar22,pSVar18,*(System_String **)(puVar29 + -100),
                             *(void **)(puVar29 + -0x66));
        pSVar18 = *(System_String **)((int)puVar29 - 0x32c);
        if (pSVar18 == (System_String *)0x0) {
          *(undefined4 *)(puVar29 + -0x5c) = 0xb;
          func_0x00e899f0();
          pSVar22 = extraout_r1_04;
          pSVar18 = extraout_r2_01;
        }
        *(undefined4 *)(puVar29 + -0x5c) = 0xc;
        bVar3 = System.String::Equals(pSVar18,pSVar22,(void *)0x0);
        uVar56 = CONCAT44(*(undefined4 *)(puVar29 + -0x62),(int)puVar29 - 0x2fc);
        uVar32 = 0x12;
        if (bVar3) {
          *(undefined4 *)(puVar29 + -0x5c) = 0xd;
          pUVar33 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar29 + -0x65),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar29 + -0x65) = pUVar33;
          if (*(int *)((int)puVar29 - 0x2ec) == 0) {
            *(undefined4 *)(puVar29 + -0x5c) = 0xe;
            func_0x00e899f0();
          }
          uVar10 = *(undefined4 *)((int)puVar29 - 0x2ec);
          *(undefined4 *)(puVar29 + -0x5c) = 0xf;
          func_0x00e97d5c((int)puVar29 - 0x304,0x1e,uVar10);
          uVar10 = *(undefined4 *)((int)puVar29 - 0x304);
          pcVar23 = (code *)**(undefined4 **)(puVar29 + -0x60);
          *(undefined4 *)(puVar29 + -0x5c) = 0x10;
          (*pcVar23)(uVar10,*(undefined4 *)(puVar29 + -0x65));
          uVar32 = 0x12;
          uVar56 = CONCAT44(*(undefined4 *)(puVar29 + -0x62),(int)puVar29 - 0x2fc);
        }
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    uVar10 = 0x86;
    uVar13 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
    iVar28 = func_0x00e91ac4(*(undefined4 *)(puVar29 + -0x5d),uVar13);
    if (iVar28 != 0) {
      uVar13 = pUVar5->klass;
      *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
      func_0x00e97d9c((int)puVar29 - 0x2f4,0,uVar13);
      uVar13 = *(undefined4 *)((int)puVar29 - 0x2f4);
      pcVar23 = (code *)**(undefined4 **)(puVar29 + -0x5e);
      *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
      (*pcVar23)(uVar13);
    }
    if (*(int *)((int)puVar29 - 0x2ec) != 0) {
      uVar10 = *(undefined4 *)((int)puVar29 - 0x2ec);
      *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
      func_0x00e97d5c((int)puVar29 - 0x2f4,0x17,uVar10);
      uVar10 = *(undefined4 *)((int)puVar29 - 0x2f4);
      pcVar23 = (code *)**(undefined4 **)(puVar29 + -0x5e);
      *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
      iVar28 = (*pcVar23)(uVar10);
      puVar37 = PTR_DAT_0127c750;
      if (0 < iVar28) {
        iVar31 = 0;
        do {
          uVar10 = *(undefined4 *)((int)puVar29 - 0x2ec);
          *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
          func_0x00e97d5c((int)puVar29 - 0x2f4,0x15,uVar10);
          uVar10 = *(undefined4 *)((int)puVar29 - 0x2f4);
          pcVar23 = (code *)**(undefined4 **)(puVar29 + -0x5e);
          *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
          uVar10 = (*pcVar23)(uVar10,iVar31);
          uVar13 = *(undefined4 *)puVar37;
          *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
          pUVar14 = (UnityEngine_Object *)func_0x00065ed8(uVar10,uVar13);
          *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar14,(void *)0x0);
          iVar31 = iVar31 + 1;
        } while (iVar31 < iVar28);
      }
      func_0x00e0bfa4((int)puVar29 - 0x2e4);
      return;
    }
  }
  *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar29 + -0x5c) = 0xffffffff;
  uVar56 = func_0x00e0bfa0();
  pUVar26 = (UnityEngine_Component *)uVar56;
  *(undefined4 *)((int)puVar29 - 0x334) = 0x66bb7;
  *(int *)(puVar29 + -0x67) = extraout_r3_00 << 4;
  *(int *)((int)puVar29 - 0x33c) = (int)((ulonglong)uVar56 >> 0x20) << 10;
  *(undefined4 *)(puVar29 + -0x68) = uVar10;
  *(UnityEngine_Component **)((int)puVar29 - 0x344) = pUVar5;
  *(undefined **)(puVar29 + -0x69) = extraout_r1_02;
  *(undefined **)((int)puVar29 - 0x34c) = extraout_r2_00;
  *(EnemyBoss **)(puVar29 + -0x6a) = unaff_r8;
  puVar29[-0x72] = uVar55;
  puVar29[-0x71] = unaff_d9;
  puVar29[-0x70] = unaff_d10;
  puVar29[-0x6f] = unaff_d11;
  puVar29[-0x6e] = unaff_d12;
  puVar29[-0x6d] = unaff_d13;
  puVar29[-0x6c] = unaff_d14;
  puVar29[-0x6b] = unaff_d15;
  *(char *)(puVar29 + -0x7a) = (char)((ulonglong)uVar56 >> 0x20);
  pUVar33 = (UnityEngine_GameObject *)(uint)bRam0141c444;
  *(undefined **)((int)puVar29 - 0x3ac) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar29 + -0x75) = &UNK_01257d78;
  *(undefined8 **)((int)puVar29 - 0x3a4) = puVar29 + -0x67;
  *(undefined8 **)((int)puVar29 - 0x39c) = puVar29 + -0x80;
  *(undefined **)(puVar29 + -0x74) = &UNK_00066e55;
  func_0x00e0bfbc((int)puVar29 - 0x3c4);
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
    bRam0141c444 = 1;
  }
  iVar28 = -1;
  *(undefined1 *)&pUVar26[1].klass = *(undefined1 *)(puVar29 + -0x7a);
  uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
  uVar10 = func_0x00e919f4(uVar10);
  *(undefined4 *)((int)puVar29 - 0x3cc) = uVar10;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar29 - 0x3cc);
  *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform(pUVar26,(void *)0x0);
  puVar36 = extraout_r2_00;
  puVar37 = extraout_r1_02;
  if (pUVar30 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
    func_0x00e97d5c(puVar29 + -0x7b,4);
    pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x3d4);
    *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
    uVar10 = (*pcVar23)(*(undefined4 *)(puVar29 + -0x7b));
    *(undefined4 *)(puVar29 + -0x79) = uVar10;
    if (*(int *)(puVar29 + -0x79) == 0) {
      *(undefined4 *)(puVar29 + -0x78) = 0xc;
      uVar56 = func_0x00e899f0();
    }
    else {
      pUVar33 = (UnityEngine_GameObject *)0xd;
      uVar56 = CONCAT44(PTR_DAT_0127c754,puVar29 + -0x7c);
      *(undefined **)((int)puVar29 - 0x3f4) = PTR_DAT_0127c754;
      *(undefined **)(puVar29 + -0x7f) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar29 - 0x3fc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar10 = *(undefined4 *)((ulonglong)uVar56 >> 0x20);
      *(UnityEngine_GameObject **)(puVar29 + -0x78) = pUVar33;
      func_0x00e97d9c((int)uVar56,1,uVar10,*(undefined4 *)(puVar29 + -0x79));
      pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x3dc);
      *(undefined4 *)(puVar29 + -0x78) = 0xe;
      iVar28 = (*pcVar23)(*(undefined4 *)(puVar29 + -0x7c));
      pUVar26 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar28 == 0) break;
      uVar10 = **(undefined4 **)((int)puVar29 - 0x3f4);
      *(undefined4 *)(puVar29 + -0x78) = 1;
      func_0x00e97d9c(puVar29 + -0x7e,0,uVar10,*(undefined4 *)(puVar29 + -0x79));
      pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x3ec);
      *(undefined4 *)(puVar29 + -0x78) = 2;
      uVar10 = (*pcVar23)(*(undefined4 *)(puVar29 + -0x7e));
      uVar13 = **(undefined4 **)(puVar29 + -0x7f);
      *(undefined4 *)(puVar29 + -0x78) = 3;
      pUVar14 = (UnityEngine_Object *)func_0x00055ca4(uVar10,uVar13);
      if (pUVar14 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar29 + -0x78) = 4;
        func_0x00e899f0();
        pUVar14 = extraout_r1_05;
      }
      *(undefined4 *)(puVar29 + -0x78) = 5;
      *(UnityEngine_Object **)(puVar29 + -0x80) = pUVar14;
      pSVar22 = UnityEngine.Object::get_name(pUVar14,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        *(undefined4 *)(puVar29 + -0x78) = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      pSVar18 = (System_String *)**(undefined4 **)((int)puVar29 - 0x3fc);
      *(undefined4 *)(puVar29 + -0x78) = 7;
      bVar3 = System.String::StartsWith(pSVar22,pSVar18,(void *)0x0);
      uVar56 = CONCAT44(*(undefined4 *)((int)puVar29 - 0x3f4),puVar29 + -0x7c);
      pUVar33 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar29 + -0x78) = 8;
        pUVar33 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar29 + -0x80),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar29 + -0x80) = pUVar33;
        if (*(int *)((int)puVar29 - 0x3cc) == 0) {
          *(undefined4 *)(puVar29 + -0x78) = 9;
          func_0x00e899f0();
        }
        uVar10 = *(undefined4 *)((int)puVar29 - 0x3cc);
        *(undefined4 *)(puVar29 + -0x78) = 10;
        func_0x00e97d5c(puVar29 + -0x7d,0x1e,uVar10);
        pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x3e4);
        *(undefined4 *)(puVar29 + -0x78) = 0xb;
        (*pcVar23)(*(undefined4 *)(puVar29 + -0x7d),*(undefined4 *)(puVar29 + -0x80));
        pUVar33 = (UnityEngine_GameObject *)0xd;
        uVar56 = CONCAT44(*(undefined4 *)((int)puVar29 - 0x3f4),puVar29 + -0x7c);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar28 = 0x71;
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    uVar10 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
    iVar31 = func_0x00e91ac4(*(undefined4 *)(puVar29 + -0x79),uVar10);
    if (iVar31 != 0) {
      uVar10 = pUVar26->klass;
      *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
      func_0x00e97d9c(puVar29 + -0x7b,0,uVar10);
      pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x3d4);
      *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
      (*pcVar23)(*(undefined4 *)(puVar29 + -0x7b));
    }
    if (*(int *)((int)puVar29 - 0x3cc) != 0) {
      uVar10 = *(undefined4 *)((int)puVar29 - 0x3cc);
      pUVar26 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
      func_0x00e97d5c(puVar29 + -0x7b,0x17,uVar10);
      pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x3d4);
      *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
      iVar28 = (*pcVar23)(*(undefined4 *)(puVar29 + -0x7b));
      *(int *)((int)puVar29 - 0x3f4) = iVar28;
      if (iVar28 < 1) {
LAB_00066faa:
        func_0x00e0bfa4((int)puVar29 - 0x3c4);
        return;
      }
      iVar28 = 0;
      *(undefined **)(puVar29 + -0x7f) = PTR_DAT_0127c750;
      puVar36 = PTR_DAT_0127c9a8;
      puVar37 = PTR_DAT_0127c9a4;
      unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
      while( true ) {
        uVar10 = *(undefined4 *)((int)puVar29 - 0x3cc);
        *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
        func_0x00e97d5c(puVar29 + -0x7b,0x15,uVar10);
        pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x3d4);
        *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
        uVar10 = (*pcVar23)(*(undefined4 *)(puVar29 + -0x7b),iVar28);
        uVar13 = **(undefined4 **)(puVar29 + -0x7f);
        *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
        pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar10,uVar13);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar17.value = *(void **)puVar37;
        *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
        pSVar6 = System.Type::GetTypeFromHandle((void *)0x0,SVar17,(void *)0x0);
        if (pUVar33 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
        pUVar5 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar6,(void *)0x0);
        if (((pUVar5 == (UnityEngine_Component *)0x0) || (pUVar5->klass != *(void **)puVar36)) ||
           (pUVar5 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar5,*(bool *)(puVar29 + -0x7a),(void *)0x0);
        iVar28 = iVar28 + 1;
        if (*(int *)((int)puVar29 - 0x3f4) <= iVar28) goto LAB_00066faa;
      }
    }
    *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar29 + -0x78) = iVar28;
  func_0x00e899f0();
  *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar29 + -0x78) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar29 - 0x404) = 0x66ff5;
  *(int *)(puVar29 + -0x81) = extraout_r3_01 << 4;
  *(UnityEngine_GameObject **)((int)puVar29 - 0x40c) = pUVar33;
  *(int *)(puVar29 + -0x82) = iVar28;
  *(UnityEngine_Component **)((int)puVar29 - 0x414) = pUVar26;
  *(undefined **)(puVar29 + -0x83) = puVar37;
  *(undefined **)((int)puVar29 - 0x41c) = puVar36;
  *(EnemyBoss **)(puVar29 + -0x84) = unaff_r8;
  puVar29[-0x8c] = uVar55;
  puVar29[-0x8b] = unaff_d9;
  puVar29[-0x8a] = unaff_d10;
  puVar29[-0x89] = unaff_d11;
  puVar29[-0x88] = unaff_d12;
  puVar29[-0x87] = unaff_d13;
  puVar29[-0x86] = unaff_d14;
  puVar29[-0x85] = unaff_d15;
  *(undefined1 *)(puVar29 + -0x94) = extraout_r1;
  pUVar33 = (UnityEngine_GameObject *)(uint)bRam0141c448;
  *(undefined **)((int)puVar29 - 0x47c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar29 + -0x8f) = &UNK_01257da0;
  *(undefined8 **)((int)puVar29 - 0x474) = puVar29 + -0x81;
  *(undefined8 **)((int)puVar29 - 0x46c) = puVar29 + -0x9a;
  *(undefined **)(puVar29 + -0x8e) = &UNK_000672a9;
  func_0x00e0bfbc((int)puVar29 - 0x494);
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar10;
    *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar10;
    bRam0141c448 = 1;
  }
  iVar31 = -1;
  *(undefined1 *)((int)&((UnityEngine_Component *)(iVar28 >> 5))[1].klass + 1) =
       *(undefined1 *)(puVar29 + -0x94);
  uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
  uVar10 = func_0x00e919f4(uVar10);
  *(undefined4 *)((int)puVar29 - 0x49c) = uVar10;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar29 - 0x49c);
  *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar28 >> 5),(void *)0x0)
  ;
  if (pUVar30 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
    func_0x00e97d5c(puVar29 + -0x95,4);
    pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x4a4);
    *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
    uVar10 = (*pcVar23)(*(undefined4 *)(puVar29 + -0x95));
    *(undefined4 *)(puVar29 + -0x93) = uVar10;
    if (*(int *)(puVar29 + -0x93) == 0) {
      *(undefined4 *)(puVar29 + -0x92) = 0xc;
      uVar56 = func_0x00e899f0();
    }
    else {
      pUVar33 = (UnityEngine_GameObject *)0xd;
      uVar56 = CONCAT44(PTR_DAT_0127c754,puVar29 + -0x96);
      *(undefined **)((int)puVar29 - 0x4c4) = PTR_DAT_0127c754;
      *(undefined **)(puVar29 + -0x99) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar29 - 0x4cc) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar10 = *(undefined4 *)((ulonglong)uVar56 >> 0x20);
      *(UnityEngine_GameObject **)(puVar29 + -0x92) = pUVar33;
      func_0x00e97d9c((int)uVar56,1,uVar10,*(undefined4 *)(puVar29 + -0x93));
      pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x4ac);
      *(undefined4 *)(puVar29 + -0x92) = 0xe;
      iVar28 = (*pcVar23)(*(undefined4 *)(puVar29 + -0x96));
      puVar2 = PTR_DAT_0127c314;
      if (iVar28 == 0) break;
      uVar10 = **(undefined4 **)((int)puVar29 - 0x4c4);
      *(undefined4 *)(puVar29 + -0x92) = 1;
      func_0x00e97d9c(puVar29 + -0x98,0,uVar10,*(undefined4 *)(puVar29 + -0x93));
      pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x4bc);
      *(undefined4 *)(puVar29 + -0x92) = 2;
      uVar10 = (*pcVar23)(*(undefined4 *)(puVar29 + -0x98));
      uVar13 = **(undefined4 **)(puVar29 + -0x99);
      *(undefined4 *)(puVar29 + -0x92) = 3;
      pUVar14 = (UnityEngine_Object *)func_0x00055ca4(uVar10,uVar13);
      if (pUVar14 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar29 + -0x92) = 4;
        func_0x00e899f0();
        pUVar14 = extraout_r1_06;
      }
      *(undefined4 *)(puVar29 + -0x92) = 5;
      *(UnityEngine_Object **)(puVar29 + -0x9a) = pUVar14;
      pSVar22 = UnityEngine.Object::get_name(pUVar14,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        *(undefined4 *)(puVar29 + -0x92) = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      pSVar18 = (System_String *)**(undefined4 **)((int)puVar29 - 0x4cc);
      *(undefined4 *)(puVar29 + -0x92) = 7;
      bVar3 = System.String::StartsWith(pSVar22,pSVar18,(void *)0x0);
      uVar56 = CONCAT44(*(undefined4 *)((int)puVar29 - 0x4c4),puVar29 + -0x96);
      pUVar33 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar29 + -0x92) = 8;
        pUVar33 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar29 + -0x9a),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar29 + -0x9a) = pUVar33;
        if (*(int *)((int)puVar29 - 0x49c) == 0) {
          *(undefined4 *)(puVar29 + -0x92) = 9;
          func_0x00e899f0();
        }
        uVar10 = *(undefined4 *)((int)puVar29 - 0x49c);
        *(undefined4 *)(puVar29 + -0x92) = 10;
        func_0x00e97d5c(puVar29 + -0x97,0x1e,uVar10);
        pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x4b4);
        *(undefined4 *)(puVar29 + -0x92) = 0xb;
        (*pcVar23)(*(undefined4 *)(puVar29 + -0x97),*(undefined4 *)(puVar29 + -0x9a));
        pUVar33 = (UnityEngine_GameObject *)0xd;
        uVar56 = CONCAT44(*(undefined4 *)((int)puVar29 - 0x4c4),puVar29 + -0x96);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    uVar10 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
    iVar28 = func_0x00e91ac4(*(undefined4 *)(puVar29 + -0x93),uVar10);
    if (iVar28 != 0) {
      uVar10 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
      func_0x00e97d9c(puVar29 + -0x95,0,uVar10);
      pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x4a4);
      *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
      (*pcVar23)(*(undefined4 *)(puVar29 + -0x95));
    }
    pSVar22 = *(System_String **)PTR_DAT_0127cf60;
    *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
    pUVar7 = UnityEngine.GameObject::Find((void *)0x0,pSVar22,(void *)0x0);
    *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar31 = -1;
      SVar17.value = *(void **)PTR_DAT_0127c9a4;
      *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
      pSVar6 = System.Type::GetTypeFromHandle((void *)0x0,SVar17,(void *)0x0);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
      pUVar5 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar6,(void *)0x0);
      if (((pUVar5 != (UnityEngine_Component *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar5 != (UnityEngine_Component *)0x0)) {
        *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar5,*(bool *)(puVar29 + -0x94),(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar31 = -1;
      if (*(int *)((int)puVar29 - 0x49c) != 0) {
        uVar10 = *(undefined4 *)((int)puVar29 - 0x49c);
        *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
        func_0x00e97d5c(puVar29 + -0x95,0x17,uVar10);
        pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x4a4);
        *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
        iVar28 = (*pcVar23)(*(undefined4 *)(puVar29 + -0x95));
        *(int *)((int)puVar29 - 0x4c4) = iVar28;
        if (iVar28 < 1) {
LAB_000674b4:
          func_0x00e0bfa4((int)puVar29 - 0x494);
          return;
        }
        iVar31 = 0;
        *(undefined **)(puVar29 + -0x99) = PTR_DAT_0127c750;
        puVar36 = PTR_DAT_0127c9a8;
        puVar37 = PTR_DAT_0127c9a4;
        unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
        while( true ) {
          uVar10 = *(undefined4 *)((int)puVar29 - 0x49c);
          *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
          func_0x00e97d5c(puVar29 + -0x95,0x15,uVar10);
          pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x4a4);
          *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
          uVar10 = (*pcVar23)(*(undefined4 *)(puVar29 + -0x95),iVar31);
          uVar13 = **(undefined4 **)(puVar29 + -0x99);
          *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
          pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar10,uVar13);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar17.value = *(void **)puVar37;
          *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
          pSVar6 = System.Type::GetTypeFromHandle((void *)0x0,SVar17,(void *)0x0);
          if (pUVar33 == (UnityEngine_GameObject *)0x0) break;
          *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
          pUVar5 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar6,(void *)0x0);
          if (((pUVar5 == (UnityEngine_Component *)0x0) || (pUVar5->klass != *(void **)puVar36)) ||
             (pUVar5 == (UnityEngine_Component *)0x0)) break;
          *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar5,*(bool *)(puVar29 + -0x94),(void *)0x0);
          iVar31 = iVar31 + 1;
          if (*(int *)((int)puVar29 - 0x4c4) <= iVar31) goto LAB_000674b4;
        }
      }
    }
    *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)(puVar29 + -0x92) = iVar31;
  func_0x00e899f0();
  *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar29 + -0x92) = 0xffffffff;
  uVar56 = func_0x00e0bfa0();
  pUVar5 = (UnityEngine_Component *)uVar56;
  *(undefined4 *)((int)puVar29 - 0x4d4) = 0x674ff;
  *(int *)(puVar29 + -0x9b) = extraout_r3_02 << 4;
  *(UnityEngine_GameObject **)((int)puVar29 - 0x4dc) = pUVar33;
  *(int *)(puVar29 + -0x9c) = iVar31;
  *(uint *)((int)puVar29 - 0x4e4) = extraout_r2_02 >> 0x15;
  *(undefined **)(puVar29 + -0x9d) = puVar37;
  *(undefined **)((int)puVar29 - 0x4ec) = puVar36;
  *(EnemyBoss **)(puVar29 + -0x9e) = unaff_r8;
  puVar29[-0xa6] = uVar55;
  puVar29[-0xa5] = unaff_d9;
  puVar29[-0xa4] = unaff_d10;
  puVar29[-0xa3] = unaff_d11;
  puVar29[-0xa2] = unaff_d12;
  puVar29[-0xa1] = unaff_d13;
  puVar29[-0xa0] = unaff_d14;
  puVar29[-0x9f] = unaff_d15;
  *(int *)(puVar29 + -0xae) = (int)((ulonglong)uVar56 >> 0x20);
  pUVar33 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
  *(undefined **)((int)puVar29 - 0x54c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar29 + -0xa9) = &UNK_01257dc8;
  *(undefined8 **)((int)puVar29 - 0x544) = puVar29 + -0x9b;
  *(undefined8 **)((int)puVar29 - 0x53c) = puVar29 + -0xb4;
  *(undefined **)(puVar29 + -0xa8) = &UNK_00067799;
  func_0x00e0bfbc((int)puVar29 - 0x564);
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
    bRam0141c44c = 1;
  }
  iVar28 = -1;
  pUVar5[1].monitor = *(void **)(puVar29 + -0xae);
  uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
  uVar10 = func_0x00e919f4(uVar10);
  *(undefined4 *)((int)puVar29 - 0x56c) = uVar10;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar29 - 0x56c);
  *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform(pUVar5,(void *)0x0);
  if (pUVar30 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
    func_0x00e97d5c(puVar29 + -0xaf,4);
    pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x574);
    *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
    uVar10 = (*pcVar23)(*(undefined4 *)(puVar29 + -0xaf));
    *(undefined4 *)(puVar29 + -0xad) = uVar10;
    if (*(int *)(puVar29 + -0xad) == 0) {
      *(undefined4 *)(puVar29 + -0xac) = 0xc;
      uVar56 = func_0x00e899f0();
    }
    else {
      pUVar33 = (UnityEngine_GameObject *)0xd;
      uVar56 = CONCAT44(PTR_DAT_0127c754,puVar29 + -0xb0);
      *(undefined **)((int)puVar29 - 0x594) = PTR_DAT_0127c754;
      *(undefined **)(puVar29 + -0xb3) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar29 - 0x59c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar10 = *(undefined4 *)((ulonglong)uVar56 >> 0x20);
      *(UnityEngine_GameObject **)(puVar29 + -0xac) = pUVar33;
      func_0x00e97d9c((int)uVar56,1,uVar10,*(undefined4 *)(puVar29 + -0xad));
      pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x57c);
      *(undefined4 *)(puVar29 + -0xac) = 0xe;
      iVar28 = (*pcVar23)(*(undefined4 *)(puVar29 + -0xb0));
      pUVar5 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar28 == 0) break;
      uVar10 = **(undefined4 **)((int)puVar29 - 0x594);
      *(undefined4 *)(puVar29 + -0xac) = 1;
      func_0x00e97d9c(puVar29 + -0xb2,0,uVar10,*(undefined4 *)(puVar29 + -0xad));
      pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x58c);
      *(undefined4 *)(puVar29 + -0xac) = 2;
      uVar10 = (*pcVar23)(*(undefined4 *)(puVar29 + -0xb2));
      uVar13 = **(undefined4 **)(puVar29 + -0xb3);
      *(undefined4 *)(puVar29 + -0xac) = 3;
      pUVar14 = (UnityEngine_Object *)func_0x00055ca4(uVar10,uVar13);
      if (pUVar14 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar29 + -0xac) = 4;
        func_0x00e899f0();
        pUVar14 = extraout_r1_07;
      }
      *(undefined4 *)(puVar29 + -0xac) = 5;
      *(UnityEngine_Object **)(puVar29 + -0xb4) = pUVar14;
      pSVar22 = UnityEngine.Object::get_name(pUVar14,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        *(undefined4 *)(puVar29 + -0xac) = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      pSVar18 = (System_String *)**(undefined4 **)((int)puVar29 - 0x59c);
      *(undefined4 *)(puVar29 + -0xac) = 7;
      bVar3 = System.String::StartsWith(pSVar22,pSVar18,(void *)0x0);
      uVar56 = CONCAT44(*(undefined4 *)((int)puVar29 - 0x594),puVar29 + -0xb0);
      pUVar33 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar29 + -0xac) = 8;
        pUVar33 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar29 + -0xb4),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar29 + -0xb4) = pUVar33;
        if (*(int *)((int)puVar29 - 0x56c) == 0) {
          *(undefined4 *)(puVar29 + -0xac) = 9;
          func_0x00e899f0();
        }
        uVar10 = *(undefined4 *)((int)puVar29 - 0x56c);
        *(undefined4 *)(puVar29 + -0xac) = 10;
        func_0x00e97d5c(puVar29 + -0xb1,0x1e,uVar10);
        pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x584);
        *(undefined4 *)(puVar29 + -0xac) = 0xb;
        (*pcVar23)(*(undefined4 *)(puVar29 + -0xb1),*(undefined4 *)(puVar29 + -0xb4));
        pUVar33 = (UnityEngine_GameObject *)0xd;
        uVar56 = CONCAT44(*(undefined4 *)((int)puVar29 - 0x594),puVar29 + -0xb0);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar28 = 0x71;
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    uVar10 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
    iVar31 = func_0x00e91ac4(*(undefined4 *)(puVar29 + -0xad),uVar10);
    if (iVar31 != 0) {
      uVar10 = pUVar5->klass;
      *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
      func_0x00e97d9c(puVar29 + -0xaf,0,uVar10);
      pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x574);
      *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
      (*pcVar23)(*(undefined4 *)(puVar29 + -0xaf));
    }
    if (*(int *)((int)puVar29 - 0x56c) != 0) {
      uVar10 = *(undefined4 *)((int)puVar29 - 0x56c);
      pUVar5 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
      func_0x00e97d5c(puVar29 + -0xaf,0x17,uVar10);
      pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x574);
      *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
      iVar28 = (*pcVar23)(*(undefined4 *)(puVar29 + -0xaf));
      *(int *)((int)puVar29 - 0x594) = iVar28;
      if (iVar28 < 1) {
LAB_000678f2:
        func_0x00e0bfa4((int)puVar29 - 0x564);
        return;
      }
      iVar28 = 0;
      *(undefined **)(puVar29 + -0xb3) = PTR_DAT_0127c750;
      puVar36 = PTR_DAT_0127c9a8;
      puVar37 = PTR_DAT_0127c9a4;
      unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
      while( true ) {
        uVar10 = *(undefined4 *)((int)puVar29 - 0x56c);
        *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
        func_0x00e97d5c(puVar29 + -0xaf,0x15,uVar10);
        pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x574);
        *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
        uVar10 = (*pcVar23)(*(undefined4 *)(puVar29 + -0xaf),iVar28);
        uVar13 = **(undefined4 **)(puVar29 + -0xb3);
        *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
        pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar10,uVar13);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar17.value = *(void **)puVar37;
        *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
        pSVar6 = System.Type::GetTypeFromHandle((void *)0x0,SVar17,(void *)0x0);
        if (pUVar33 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
        pUVar26 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar6,(void *)0x0);
        if (((pUVar26 == (UnityEngine_Component *)0x0) || (pUVar26->klass != *(void **)puVar36)) ||
           (pUVar26 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
        UnityEngine.AudioSource::set_volume
                  ((UnityEngine_AudioSource *)pUVar26,*(float *)(puVar29 + -0xae),
                   (void *)*(float *)(puVar29 + -0xae));
        iVar28 = iVar28 + 1;
        if (*(int *)((int)puVar29 - 0x594) <= iVar28) goto LAB_000678f2;
      }
    }
    *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar29 + -0xac) = iVar28;
  func_0x00e899f0();
  *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar29 + -0xac) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar29 - 0x5a4) = 0x6793d;
  *(int *)(puVar29 + -0xb5) = extraout_r3_03 << 4;
  *(UnityEngine_GameObject **)((int)puVar29 - 0x5ac) = pUVar33;
  *(int *)(puVar29 + -0xb6) = iVar28;
  *(UnityEngine_Component **)((int)puVar29 - 0x5b4) = pUVar5;
  *(undefined **)(puVar29 + -0xb7) = puVar37;
  *(undefined **)((int)puVar29 - 0x5bc) = puVar36;
  *(EnemyBoss **)(puVar29 + -0xb8) = unaff_r8;
  puVar29[-0xc0] = uVar55;
  puVar29[-0xbf] = unaff_d9;
  puVar29[-0xbe] = unaff_d10;
  puVar29[-0xbd] = unaff_d11;
  puVar29[-0xbc] = unaff_d12;
  puVar29[-0xbb] = unaff_d13;
  puVar29[-0xba] = unaff_d14;
  puVar29[-0xb9] = unaff_d15;
  *(int *)(puVar29 + -200) = extraout_r1_08;
  uVar32 = (uint)bRam0141c450;
  *(undefined **)((int)puVar29 - 0x61c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar29 + -0xc3) = &UNK_01257df0;
  *(undefined8 **)((int)puVar29 - 0x614) = puVar29 + -0xb5;
  *(undefined8 **)((int)puVar29 - 0x60c) = puVar29 + -0xce;
  *(undefined **)(puVar29 + -0xc2) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar29 - 0x634);
  if (uVar32 == 0) {
    uVar32 = 0xffffffff;
    *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar10;
    *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar10;
    bRam0141c450 = 1;
  }
  iVar28 = -1;
  ((UnityEngine_Component *)(extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID =
       *(int *)(puVar29 + -200);
  uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
  uVar10 = func_0x00e919f4(uVar10);
  *(undefined4 *)((int)puVar29 - 0x63c) = uVar10;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar29 - 0x63c);
  *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
  pUVar30 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(extraout_r1_08 * 0x200),(void *)0x0);
  if (pUVar30 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
  func_0x00e97d5c(puVar29 + -0xc9,4);
  pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x644);
  *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
  uVar10 = (*pcVar23)(*(undefined4 *)(puVar29 + -0xc9));
  *(undefined4 *)(puVar29 + -199) = uVar10;
  if (*(int *)(puVar29 + -199) == 0) {
    *(undefined4 *)(puVar29 + -0xc6) = 0xc;
    uVar55 = func_0x00e899f0();
  }
  else {
    uVar32 = 0xd;
    uVar55 = CONCAT44(PTR_DAT_0127c754,puVar29 + -0xca);
    *(undefined **)((int)puVar29 - 0x664) = PTR_DAT_0127c754;
    *(undefined **)(puVar29 + -0xcd) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar29 - 0x66c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar10 = *(undefined4 *)((ulonglong)uVar55 >> 0x20);
    *(uint *)(puVar29 + -0xc6) = uVar32;
    func_0x00e97d9c((int)uVar55,1,uVar10,*(undefined4 *)(puVar29 + -199));
    pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x64c);
    *(undefined4 *)(puVar29 + -0xc6) = 0xe;
    iVar28 = (*pcVar23)(*(undefined4 *)(puVar29 + -0xca));
    puVar37 = PTR_DAT_0127c314;
    if (iVar28 == 0) break;
    uVar10 = **(undefined4 **)((int)puVar29 - 0x664);
    *(undefined4 *)(puVar29 + -0xc6) = 1;
    func_0x00e97d9c(puVar29 + -0xcc,0,uVar10,*(undefined4 *)(puVar29 + -199));
    pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x65c);
    *(undefined4 *)(puVar29 + -0xc6) = 2;
    uVar10 = (*pcVar23)(*(undefined4 *)(puVar29 + -0xcc));
    uVar13 = **(undefined4 **)(puVar29 + -0xcd);
    *(undefined4 *)(puVar29 + -0xc6) = 3;
    pUVar14 = (UnityEngine_Object *)func_0x00055ca4(uVar10,uVar13);
    if (pUVar14 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar29 + -0xc6) = 4;
      func_0x00e899f0();
      pUVar14 = extraout_r1_09;
    }
    *(undefined4 *)(puVar29 + -0xc6) = 5;
    *(UnityEngine_Object **)(puVar29 + -0xce) = pUVar14;
    pSVar22 = UnityEngine.Object::get_name(pUVar14,(void *)0x0);
    if (pSVar22 == (System_String *)0x0) {
      *(undefined4 *)(puVar29 + -0xc6) = 6;
      pSVar22 = (System_String *)func_0x00e899f0();
    }
    pSVar18 = (System_String *)**(undefined4 **)((int)puVar29 - 0x66c);
    *(undefined4 *)(puVar29 + -0xc6) = 7;
    bVar3 = System.String::StartsWith(pSVar22,pSVar18,(void *)0x0);
    uVar55 = CONCAT44(*(undefined4 *)((int)puVar29 - 0x664),puVar29 + -0xca);
    uVar32 = 0xd;
    if (bVar3) {
      *(undefined4 *)(puVar29 + -0xc6) = 8;
      pUVar33 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(puVar29 + -0xce),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar29 + -0xce) = pUVar33;
      if (*(int *)((int)puVar29 - 0x63c) == 0) {
        *(undefined4 *)(puVar29 + -0xc6) = 9;
        func_0x00e899f0();
      }
      uVar10 = *(undefined4 *)((int)puVar29 - 0x63c);
      *(undefined4 *)(puVar29 + -0xc6) = 10;
      func_0x00e97d5c(puVar29 + -0xcb,0x1e,uVar10);
      pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x654);
      *(undefined4 *)(puVar29 + -0xc6) = 0xb;
      (*pcVar23)(*(undefined4 *)(puVar29 + -0xcb),*(undefined4 *)(puVar29 + -0xce));
      uVar32 = 0xd;
      uVar55 = CONCAT44(*(undefined4 *)((int)puVar29 - 0x664),puVar29 + -0xca);
    }
  }
  unaff_r8 = (EnemyBoss *)0x0;
  uVar10 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
  iVar28 = func_0x00e91ac4(*(undefined4 *)(puVar29 + -199),uVar10);
  if (iVar28 != 0) {
    uVar10 = *(undefined4 *)puVar37;
    *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
    func_0x00e97d9c(puVar29 + -0xc9,0,uVar10);
    pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x644);
    *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
    (*pcVar23)(*(undefined4 *)(puVar29 + -0xc9));
  }
  pSVar22 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
  pUVar33 = UnityEngine.GameObject::Find((void *)0x0,pSVar22,(void *)0x0);
  *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar33,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar28 = -1;
    SVar17.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
    pSVar6 = System.Type::GetTypeFromHandle((void *)0x0,SVar17,(void *)0x0);
    if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
    pUVar5 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar6,(void *)0x0);
    if (((pUVar5 != (UnityEngine_Component *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar5 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar5,*(float *)(puVar29 + -200),
                 (void *)*(float *)(puVar29 + -200));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar28 = -1;
    if (*(int *)((int)puVar29 - 0x63c) != 0) {
      uVar10 = *(undefined4 *)((int)puVar29 - 0x63c);
      *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
      func_0x00e97d5c(puVar29 + -0xc9,0x17,uVar10);
      pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x644);
      *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
      iVar28 = (*pcVar23)(*(undefined4 *)(puVar29 + -0xc9));
      *(int *)((int)puVar29 - 0x664) = iVar28;
      if (iVar28 < 1) {
LAB_00067e00:
        func_0x00e0bfa4((int)puVar29 - 0x634);
        return;
      }
      iVar28 = 0;
      *(undefined **)(puVar29 + -0xcd) = PTR_DAT_0127c750;
      puVar36 = PTR_DAT_0127c9a8;
      puVar37 = PTR_DAT_0127c9a4;
      unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
      while( true ) {
        uVar10 = *(undefined4 *)((int)puVar29 - 0x63c);
        *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
        func_0x00e97d5c(puVar29 + -0xc9,0x15,uVar10);
        pcVar23 = (code *)**(undefined4 **)((int)puVar29 - 0x644);
        *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
        uVar10 = (*pcVar23)(*(undefined4 *)(puVar29 + -0xc9),iVar28);
        uVar13 = **(undefined4 **)(puVar29 + -0xcd);
        *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
        pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar10,uVar13);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar17.value = *(void **)puVar37;
        *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
        pSVar6 = System.Type::GetTypeFromHandle((void *)0x0,SVar17,(void *)0x0);
        if (pUVar33 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
        pUVar5 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar6,(void *)0x0);
        if (((pUVar5 == (UnityEngine_Component *)0x0) || (pUVar5->klass != *(void **)puVar36)) ||
           (pUVar5 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
        UnityEngine.AudioSource::set_volume
                  ((UnityEngine_AudioSource *)pUVar5,*(float *)(puVar29 + -200),
                   (void *)*(float *)(puVar29 + -200));
        iVar28 = iVar28 + 1;
        if (*(int *)((int)puVar29 - 0x664) <= iVar28) goto LAB_00067e00;
      }
    }
  }
  *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar29 + -0xc6) = iVar28;
  func_0x00e899f0();
  *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar29 + -0xc6) = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
