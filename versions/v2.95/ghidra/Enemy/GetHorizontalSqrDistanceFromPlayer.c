// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Enemy__GetHorizontalSqrDistanceFromPlayer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x10ea28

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

float Enemy::GetHorizontalSqrDistanceFromPlayer(Enemy *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Component *pUVar7;
  System_Type *pSVar8;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_GUILayer *pUVar10;
  EnemyBoss *pEVar11;
  UnityEngine_Object *pUVar12;
  UnityEngine_Transform *pUVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  EnemyBoss *pEVar15;
  UnityEngine_Animation *extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_Transform *pUVar16;
  Dragon *__this_00;
  undefined4 uVar17;
  UnityEngine_AnimationState *pUVar18;
  float extraout_r0_03;
  UnityEngine_AnimationClip *pUVar19;
  float extraout_r0_04;
  AudioManager *__this_01;
  AudioManager *__this_02;
  undefined1 extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  System_String *extraout_r1_01;
  undefined4 uVar20;
  undefined *extraout_r1_02;
  UnityEngine_Object *extraout_r1_03;
  System_String *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  System_RuntimeTypeHandle SVar21;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  int extraout_r1_08;
  System_String *pSVar22;
  UnityEngine_Object *extraout_r1_09;
  undefined4 extraout_r1_10;
  void *method_00;
  System_String *pSVar23;
  undefined4 extraout_r1_11;
  code *pcVar24;
  System_String *extraout_r2;
  undefined *extraout_r2_00;
  System_String *extraout_r2_01;
  uint extraout_r2_02;
  void *pvVar25;
  undefined4 extraout_r2_03;
  void *method_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  UnityEngine_Component *pUVar26;
  undefined4 unaff_r4;
  UnityEngine_Animation *unaff_r5;
  UnityEngine_Animation *pUVar27;
  uint uVar28;
  UnityEngine_GameObject *pUVar29;
  undefined *puVar30;
  UnityEngine_SpriteRenderer *unaff_r6;
  undefined4 uVar31;
  void *pvVar32;
  undefined8 *unaff_r7;
  EnemyBoss *unaff_r8;
  undefined *puVar33;
  UnityEngine_Object *unaff_r10;
  EnemyBoss *unaff_r11;
  undefined4 uVar34;
  undefined4 unaff_lr;
  undefined4 *puVar35;
  int *piVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  UnityEngine_Vector3 UVar40;
  UnityEngine_Vector3 UVar41;
  UnityEngine_Quaternion UVar42;
  undefined1 extraout_var [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float d;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined4 extraout_s3;
  undefined1 auVar49 [16];
  float extraout_s3_00;
  UnityEngine_Quaternion UVar50;
  float d_00;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar54 [16];
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar55 [16];
  undefined4 extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  float extraout_s7;
  undefined8 unaff_d8;
  undefined8 uVar56;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar57;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 axis;
  
code_r0x00112a28:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined8 **)((int)register0x00000054 + -8) = unaff_r7;
  *(UnityEngine_SpriteRenderer **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(UnityEngine_Animation **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x18) = 0;
  if ((__this->player != (Player *)0x0) &&
     (pUVar16 = Player::GetTransform(__this->player,(void *)0x0),
     pUVar16 != (UnityEngine_Transform *)0x0)) {
    unaff_r6 = (UnityEngine_SpriteRenderer *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)((int)register0x00000054 + -0x2c),pUVar16);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar41 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)((int)register0x00000054 + -0x38),
                          __this->enemyTransform);
      *(undefined4 *)((int)register0x00000054 + -0x58) =
           *(undefined4 *)((int)register0x00000054 + -0x24);
      *(undefined4 *)((int)register0x00000054 + -0x54) =
           *(undefined4 *)((int)register0x00000054 + -0x38);
      *(undefined4 *)((int)register0x00000054 + -0x50) =
           *(undefined4 *)((int)register0x00000054 + -0x34);
      *(undefined4 *)((int)register0x00000054 + -0x4c) =
           *(undefined4 *)((int)register0x00000054 + -0x30);
      *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
      b.y = (float)extraout_s4_05;
      b.x = (float)extraout_s3_02;
      b.z = extraout_s5_05;
      UVar41 = UnityEngine.Vector3::op_Subtraction
                         ((undefined1 *)((int)register0x00000054 + -0x44),UVar41,b,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x18) =
           *(undefined4 *)((int)register0x00000054 + -0x3c);
      *(undefined8 *)((int)register0x00000054 + -0x20) =
           *(undefined8 *)((int)register0x00000054 + -0x44);
      *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
      fVar38 = UnityEngine.Vector3::get_sqrMagnitude
                         (UVar41,(undefined8 *)((int)register0x00000054 + -0x20));
      return fVar38;
    }
  }
  __this_00 = (Dragon *)func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x5c) = 0x112a91;
  *(undefined8 **)((int)register0x00000054 + -0x60) = (undefined8 *)((int)register0x00000054 + -8);
  *(UnityEngine_SpriteRenderer **)((int)register0x00000054 + -100) = unaff_r6;
  *(UnityEngine_Animation **)((int)register0x00000054 + -0x68) = unaff_r5;
  puVar35 = (undefined4 *)((int)register0x00000054 + -0x6c);
  *puVar35 = __this;
  *(undefined8 *)((int)register0x00000054 + -0x74) = unaff_d8;
  if (cRam0141d010 == '\0') {
    uVar17 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar17;
    uVar17 = func_0x00e8f1d0(0x1f6);
    *(undefined4 *)PTR_DAT_0127da74 = uVar17;
    cRam0141d010 = '\x01';
  }
  puVar30 = PTR_DAT_0127c980;
  pUVar27 = __this_00->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar27 == (UnityEngine_Animation *)0x0) ||
     (pUVar18 = UnityEngine.Animation::get_Item
                          (pUVar27,*(System_String **)(*(int *)(*(int *)puVar30 + 0x50) + 0xbc),
                           (void *)0x0), pUVar18 == (UnityEngine_AnimationState *)0x0)) {
LAB_00112ba0:
    func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  UnityEngine.AnimationState::get_time(pUVar18,(void *)0x0);
  if ((__this_00->animation == (UnityEngine_Animation *)0x0) ||
     ((pUVar18 = UnityEngine.Animation::get_Item
                           (__this_00->animation,
                            *(System_String **)(*(int *)(*(int *)puVar30 + 0x50) + 0xbc),(void *)0x0
                           ), pUVar18 == (UnityEngine_AnimationState *)0x0 ||
      (pUVar19 = UnityEngine.AnimationState::get_clip(pUVar18,(void *)0x0),
      pUVar19 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_00112ba0;
  UnityEngine.AnimationClip::get_length(pUVar19,(void *)0x0);
  if ((extraout_r0_03 / extraout_r0_04 <= 0.24) || (0.74 <= extraout_r0_03 / extraout_r0_04)) {
    unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x74);
    *(undefined4 *)((int)register0x00000054 + -0x5c) =
         *(undefined4 *)((int)register0x00000054 + -0x5c);
    *(undefined4 *)((int)register0x00000054 + -0x60) =
         *(undefined4 *)((int)register0x00000054 + -0x60);
    *(undefined4 *)((int)register0x00000054 + -100) =
         *(undefined4 *)((int)register0x00000054 + -100);
    *(undefined4 *)((int)register0x00000054 + -0x68) =
         *(undefined4 *)((int)register0x00000054 + -0x68);
    *puVar35 = *puVar35;
    puVar30 = (undefined *)0x141cff8;
    if (cRam0141cff8 == '\0') {
      uVar17 = func_0x00e8e864(0x8000013a);
      *(undefined4 *)PTR_DAT_0127d698 = uVar17;
      cRam0141cff8 = '\x01';
    }
    if ((((__this_00->mouthFire != (UnityEngine_GameObject *)0x0) &&
         (pUVar16 = UnityEngine.GameObject::get_transform(__this_00->mouthFire,(void *)0x0),
         pUVar16 != (UnityEngine_Transform *)0x0)) &&
        (pUVar16 = UnityEngine.Transform::GetChild(pUVar16,0,(void *)0x0),
        puVar33 = PTR_DAT_0127d698, pUVar16 != (UnityEngine_Transform *)0x0)) &&
       (pUVar10 = UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar16,*(void **)PTR_DAT_0127d698),
       puVar30 = puVar33, pUVar10 != (UnityEngine_GUILayer *)0x0)) {
      UnityEngine.ParticleEmitter::set_emit
                ((UnityEngine_ParticleEmitter *)pUVar10,false,(void *)0x0);
      if (((__this_00->mouthFire != (UnityEngine_GameObject *)0x0) &&
          (pUVar16 = UnityEngine.GameObject::get_transform(__this_00->mouthFire,(void *)0x0),
          pUVar16 != (UnityEngine_Transform *)0x0)) &&
         ((pUVar16 = UnityEngine.Transform::GetChild(pUVar16,1,(void *)0x0),
          pUVar16 != (UnityEngine_Transform *)0x0 &&
          (pUVar10 = UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar16,*(void **)puVar33),
          pUVar10 != (UnityEngine_GUILayer *)0x0)))) {
        *(undefined4 *)((int)register0x00000054 + -0x5c) =
             *(undefined4 *)((int)register0x00000054 + -0x5c);
        *(undefined4 *)((int)register0x00000054 + -0x60) =
             *(undefined4 *)((int)register0x00000054 + -0x60);
        *(undefined4 *)((int)register0x00000054 + -100) =
             *(undefined4 *)((int)register0x00000054 + -100);
        *(undefined4 *)((int)register0x00000054 + -0x68) =
             *(undefined4 *)((int)register0x00000054 + -0x68);
        *puVar35 = *puVar35;
        if (pcRam0142438c == (code *)0x0) {
          pcRam0142438c =
               (code *)func_0x00e8c184("UnityEngine.ParticleEmitter::set_emit(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f780c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        fVar38 = (float)(*pcRam0142438c)(pUVar10,0);
        return fVar38;
      }
    }
    pEVar11 = (EnemyBoss *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x70) = 0x1121a5;
    *(undefined8 **)((int)register0x00000054 + -0x74) =
         (undefined8 *)((int)register0x00000054 + -0x60);
    *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x7c) = __this_00;
    if (cRam0141cffc == '\0') {
      uVar17 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar17;
      cRam0141cffc = '\x01';
    }
    EnemyBoss::set_CanShot(pEVar11,true,(void *)0x0);
    puVar33 = PTR_DAT_0127c980;
    pUVar27 = pEVar11->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar27 != (UnityEngine_Animation *)0x0) &&
       (pUVar18 = UnityEngine.Animation::get_Item
                            (pUVar27,*(System_String **)(*(int *)(*(int *)puVar33 + 0x50) + 0xac),
                             (void *)0x0), pUVar18 != (UnityEngine_AnimationState *)0x0)) {
      uVar17 = *(undefined4 *)((int)register0x00000054 + -0x7c);
      uVar20 = *(undefined4 *)((int)register0x00000054 + -0x78);
      uVar31 = *(undefined4 *)((int)register0x00000054 + -0x74);
      uVar34 = *(undefined4 *)((int)register0x00000054 + -0x70);
UnityEngine_AnimationState_set_time:
      puVar35[-1] = uVar34;
      puVar35[-2] = uVar31;
      puVar35[-3] = puVar30;
      puVar35[-4] = uVar20;
      puVar35[-5] = uVar17;
      if (pcRam01423e20 == (code *)0x0) {
        pcRam01423e20 =
             (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
      }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar38 = (float)(*pcRam01423e20)(pUVar18,0);
      return fVar38;
    }
    pEVar11 = (EnemyBoss *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x80) = 0x112225;
    *(undefined1 **)((int)register0x00000054 + -0x84) =
         (undefined1 *)((int)register0x00000054 + -0x74);
    *(undefined **)((int)register0x00000054 + -0x88) = puVar30;
    *(undefined **)((int)register0x00000054 + -0x8c) = puVar33;
    *(UnityEngine_Animation **)((int)register0x00000054 + -0x90) = pUVar27;
    *(EnemyBoss **)((int)register0x00000054 + -0x94) = unaff_r11;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x98) = unaff_r10;
    *(EnemyBoss **)((int)register0x00000054 + -0x9c) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0xa4) = unaff_d8;
    if (cRam0141d000 == '\0') {
      uVar17 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar17;
      uVar17 = func_0x00e8e7f8(0xcb);
      *(undefined4 *)PTR_DAT_0127ca34 = uVar17;
      uVar17 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar17;
      uVar17 = func_0x00e8e864(0x8000013b);
      *(undefined4 *)PTR_DAT_0127d790 = uVar17;
      uVar17 = func_0x00e8f1d0(0x1f2);
      *(undefined4 *)PTR_DAT_0127da64 = uVar17;
      uVar17 = func_0x00e8f1d0(499);
      *(undefined4 *)PTR_DAT_0127da68 = uVar17;
      uVar17 = func_0x00e8f1d0(500);
      *(undefined4 *)PTR_DAT_0127da6c = uVar17;
      cRam0141d000 = '\x01';
    }
    *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xb0) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xb8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
    pSVar23 = *(System_String **)PTR_DAT_0127da64;
    *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xb4) = 0;
    pUVar12 = UnityEngine.Resources::Load((void *)0x0,pSVar23,(void *)0x0);
    pUVar29 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar12;
    }
    pUVar16 = pEVar11->enemyTransform;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar16 != (UnityEngine_Transform *)0x0) {
      iVar4 = *(int *)pUVar29;
      pUVar29 = (UnityEngine_GameObject *)0x0;
      pUVar13 = UnityEngine.Transform::FindChild
                          (pUVar16,*(System_String **)(*(int *)(iVar4 + 0x50) + 0x28),(void *)0x0);
      if (pUVar13 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -200),pUVar13);
        unaff_r8 = *(EnemyBoss **)((int)register0x00000054 + -200);
        unaff_r10 = *(UnityEngine_Object **)((int)register0x00000054 + -0xc4);
        pUVar16 = *(UnityEngine_Transform **)((int)register0x00000054 + -0xc0);
        UVar42 = UnityEngine.Quaternion::get_identity
                           ((undefined8 *)((int)register0x00000054 + -0xd8),(void *)0x0);
        *(UnityEngine_Transform **)((int)register0x00000054 + -0x114) = pUVar16;
        *(undefined4 *)((int)register0x00000054 + -0x110) =
             *(undefined4 *)((int)register0x00000054 + -0xd8);
        *(undefined4 *)((int)register0x00000054 + -0x10c) =
             *(undefined4 *)((int)register0x00000054 + -0xd4);
        *(undefined4 *)((int)register0x00000054 + -0x108) =
             *(undefined4 *)((int)register0x00000054 + -0xd0);
        *(undefined4 *)((int)register0x00000054 + -0x104) =
             *(undefined4 *)((int)register0x00000054 + -0xcc);
        *(undefined4 *)((int)register0x00000054 + -0x100) = 0;
        UVar50.x = UVar42.w;
        UVar50.y = (float)extraout_s4;
        UVar50.w = (float)extraout_s6;
        UVar50.z = (float)extraout_s5;
        pUVar6 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,UVar42._0_12_,UVar50,unaff_r8);
        puVar30 = PTR_DAT_0127cb44;
        pUVar9 = pUVar29;
        if (pUVar6 != (UnityEngine_Object *)0x0) {
          if (pUVar6->klass != *(void **)PTR_DAT_0127c750) {
            pUVar6 = (UnityEngine_Object *)0x0;
          }
          pUVar9 = (UnityEngine_GameObject *)pUVar6;
        }
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(pEVar11->targetToLookAt).x);
        iVar4 = *(int *)PTR_DAT_0127cb44;
        fVar38 = extraout_s4_00;
        fVar37 = extraout_s5_00;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var;
          UVar42 = (UnityEngine_Quaternion)(auVar1 << 0x20);
          iVar4 = *(int *)puVar30;
          fVar38 = extraout_s4_01;
          fVar37 = extraout_s5_01;
        }
        auVar43._12_4_ = UVar42.w;
        auVar43._0_8_ = UVar42._0_8_;
        auVar43._8_4_ = 0x3dcccccd;
        auVar44._4_12_ = auVar43._4_12_;
        auVar44._0_4_ = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c);
        *(undefined4 *)((int)register0x00000054 + -0x114) = 0;
        uVar56 = FixedToFP(auVar44._0_8_,0,0,0,0x20);
        auVar45._8_8_ = auVar43._8_8_;
        auVar45._0_8_ = FloatVectorAdd(uVar56,auVar45._8_8_,2);
        UnityEngine.Vector3::_ctor
                  (auVar45._0_12_,auVar43._12_4_,fVar38,fVar37,
                   (undefined8 *)((int)register0x00000054 + -0xb0));
        pUVar29 = (UnityEngine_GameObject *)0x0;
        if (pUVar9 != (UnityEngine_GameObject *)0x0) {
          pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar9,*(void **)PTR_DAT_0127d790);
          *(undefined4 *)((int)register0x00000054 + -0x114) =
               *(undefined4 *)((int)register0x00000054 + -0xa8);
          *(EnemyBoss **)((int)register0x00000054 + -0x110) = unaff_r8;
          *(UnityEngine_Object **)((int)register0x00000054 + -0x10c) = unaff_r10;
          *(UnityEngine_Transform **)((int)register0x00000054 + -0x108) = pUVar16;
          *(undefined4 *)((int)register0x00000054 + -0x104) = 0;
          UVar41.x = auVar45._12_4_;
          UVar41.y = (float)extraout_s4_02;
          UVar41.z = extraout_s5_02;
          UVar41 = UnityEngine.Vector3::op_Subtraction
                             ((undefined1 *)((int)register0x00000054 + -0xe4),auVar45._0_12_,UVar41,
                              (void *)0x0);
          *(undefined4 *)((int)register0x00000054 + -0xb4) =
               *(undefined4 *)((int)register0x00000054 + -0xdc);
          *(undefined8 *)((int)register0x00000054 + -0xbc) =
               *(undefined8 *)((int)register0x00000054 + -0xe4);
          auVar46._0_12_ =
               UnityEngine.Vector3::get_normalized
                         (UVar41,(undefined8 *)((int)register0x00000054 + -0xf0));
          auVar46._12_4_ = d;
          auVar47._4_12_ = auVar46._4_12_;
          auVar47._0_4_ = pEVar11[1].deadRemoveBodyTimer;
          *(undefined4 *)((int)register0x00000054 + -0x10c) = 0;
          *(Timer **)((int)register0x00000054 + -0x110) = auVar47._0_4_;
          *(undefined4 *)((int)register0x00000054 + -0x114) =
               *(undefined4 *)((int)register0x00000054 + -0xe8);
          auVar48._0_8_ = auVar47._0_8_;
          auVar48._8_8_ = auVar46._8_8_;
          auVar49._0_12_ =
               UnityEngine.Vector3::op_Multiply
                         ((undefined1 *)((int)register0x00000054 + -0xfc),auVar48._0_12_,d,
                          (void *)0x0);
          auVar49._12_4_ = extraout_s3;
          pUVar29 = (UnityEngine_GameObject *)0x0;
          if (pUVar14 != (UnityEngine_SpriteRenderer *)0x0) {
            uVar56 = *(undefined8 *)((int)register0x00000054 + -0xfc);
            pUVar14[1].m_UnityRuntimeReferenceData.instanceID =
                 *(int *)((int)register0x00000054 + -0xf4);
            pUVar14[1].klass = (void *)(int)uVar56;
            pUVar14[1].monitor = (void *)(int)((ulonglong)uVar56 >> 0x20);
            pUVar14[2].klass = (void *)pEVar11[1].maxHp;
            pUVar14[2].monitor = *(void **)&pEVar11[1].beWokeUp;
            pUVar14[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
            pUVar14[2].m_UnityRuntimeReferenceData.instanceID = 0;
            puVar30 = PTR_DAT_0127da68;
            pUVar14[3].klass = (void *)pEVar11->enemyType;
            pUVar14[3].monitor = *(void **)puVar30;
            puVar30 = PTR_DAT_0127da6c;
            pUVar14[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)pEVar11[1].lastTarget.x;
            EnemyBoss::PlaySoundSingle(pEVar11,*(System_String **)puVar30,(void *)0x0);
            return auVar49._0_4_;
          }
        }
      }
    }
    func_0x00e899f0();
    pEVar15 = pUVar16->klass;
    pvVar25 = pUVar16->monitor;
    iVar4 = (pUVar16->m_UnityRuntimeReferenceData).instanceID;
    puVar30 = (pUVar16->m_UnityRuntimeReferenceData).cachedPtr;
    pvVar32 = pUVar16[1].klass;
    *(undefined4 *)((int)register0x00000054 + -0x118) = 0x1124c7;
    *(void **)((int)register0x00000054 + -0x11c) = pvVar32;
    *(void ***)((int)register0x00000054 + -0x120) = &pUVar29[-0xd].monitor;
    *(undefined4 *)((int)register0x00000054 + -0x124) = &pUVar16[1].monitor;
    if (cRam0141d004 == '\0') {
      uVar17 = func_0x00e8e7f8(0xc2,extraout_r1_10,pvVar25,iVar4);
      *(undefined4 *)PTR_DAT_0127c980 = uVar17;
      cRam0141d004 = '\x01';
    }
    EnemyBoss::set_CanShot(pEVar15,true,(void *)0x0);
    puVar33 = PTR_DAT_0127c980;
    pUVar27 = pEVar15->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar27 != (UnityEngine_Animation *)0x0) &&
       (pUVar18 = UnityEngine.Animation::get_Item
                            (pUVar27,*(System_String **)(*(int *)(*(int *)puVar33 + 0x50) + 0x58),
                             (void *)0x0), pUVar18 != (UnityEngine_AnimationState *)0x0)) {
      uVar17 = *(undefined4 *)((int)register0x00000054 + -0x124);
      uVar20 = *(undefined4 *)((int)register0x00000054 + -0x120);
      uVar31 = *(undefined4 *)((int)register0x00000054 + -0x11c);
      uVar34 = *(undefined4 *)((int)register0x00000054 + -0x118);
      puVar35 = (undefined4 *)((int)register0x00000054 + -0x114);
      goto UnityEngine_AnimationState_set_time;
    }
    pEVar15 = (EnemyBoss *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x128) = 0x11254b;
    *(undefined1 **)((int)register0x00000054 + -300) =
         (undefined1 *)((int)register0x00000054 + -0x11c);
    *(undefined **)((int)register0x00000054 + -0x130) = puVar30;
    *(undefined **)((int)register0x00000054 + -0x134) = puVar33;
    *(UnityEngine_Animation **)((int)register0x00000054 + -0x138) = pUVar27;
    *(EnemyBoss **)((int)register0x00000054 + -0x13c) = pEVar11;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x140) = unaff_r10;
    *(EnemyBoss **)((int)register0x00000054 + -0x144) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x160) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x158) = unaff_d9;
    uVar17 = 0x141d008;
    if (cRam0141d008 == '\0') {
      uVar20 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar20;
      uVar20 = func_0x00e8e7f8(0xcb);
      *(undefined4 *)PTR_DAT_0127ca34 = uVar20;
      uVar20 = func_0x00e8e864(0x8000013b);
      *(undefined4 *)PTR_DAT_0127d790 = uVar20;
      uVar20 = func_0x00e8f1d0(0x1f2);
      *(undefined4 *)PTR_DAT_0127da64 = uVar20;
      uVar20 = func_0x00e8f1d0(499);
      *(undefined4 *)PTR_DAT_0127da68 = uVar20;
      uVar20 = func_0x00e8f1d0(0x1f5);
      *(undefined4 *)PTR_DAT_0127da70 = uVar20;
      cRam0141d008 = '\x01';
    }
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da64,(void *)0x0);
    unaff_r10 = (UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r10 = pUVar6;
    }
    *(UnityEngine_Object **)((int)register0x00000054 + -0x1ec) = unaff_r10;
    unaff_r6 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127ca34;
    pUVar16 = pEVar15->enemyTransform;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar16 != (UnityEngine_Transform *)0x0) &&
       (pUVar13 = UnityEngine.Transform::FindChild
                            (pUVar16,*(System_String **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x28),
                             (void *)0x0), pUVar13 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x16c),pUVar13);
      pUVar16 = (UnityEngine_Transform *)0x0;
      *(undefined4 *)((int)register0x00000054 + -0x1d8) =
           *(undefined4 *)((int)register0x00000054 + -0x16c);
      *(undefined4 *)((int)register0x00000054 + -0x1dc) =
           *(undefined4 *)((int)register0x00000054 + -0x168);
      *(undefined4 *)((int)register0x00000054 + -0x1e0) =
           *(undefined4 *)((int)register0x00000054 + -0x164);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc1b40000);
      unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x42340000);
      *(undefined **)((int)register0x00000054 + -0x1e4) = PTR_DAT_0127c750;
      *(undefined **)((int)register0x00000054 + -0x1e8) = PTR_DAT_0127d790;
      *(undefined **)((int)register0x00000054 + -0x1f0) = PTR_DAT_0127da68;
      while( true ) {
        uVar17 = 0;
        UVar42 = UnityEngine.Quaternion::get_identity
                           ((undefined1 *)((int)register0x00000054 + -0x17c),(void *)0x0);
        unaff_r6 = *(UnityEngine_SpriteRenderer **)((int)register0x00000054 + -0x1e0);
        *(UnityEngine_SpriteRenderer **)((int)register0x00000054 + -0x210) = unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x20c) =
             *(undefined4 *)((int)register0x00000054 + -0x17c);
        *(undefined4 *)((int)register0x00000054 + -0x208) =
             *(undefined4 *)((int)register0x00000054 + -0x178);
        *(undefined4 *)((int)register0x00000054 + -0x204) =
             *(undefined4 *)((int)register0x00000054 + -0x174);
        *(undefined4 *)((int)register0x00000054 + -0x200) =
             *(undefined4 *)((int)register0x00000054 + -0x170);
        *(undefined4 *)((int)register0x00000054 + -0x1fc) = 0;
        rotation.x = UVar42.w;
        rotation.y = (float)extraout_s4_03;
        rotation.w = (float)extraout_s6_00;
        rotation.z = (float)extraout_s5_03;
        pEVar11 = (EnemyBoss *)
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,unaff_r10,UVar42._0_12_,rotation,
                             *(void **)((int)register0x00000054 + -0x1d8));
        if (((pEVar11 == (EnemyBoss *)0x0) ||
            (pEVar11->klass != (void *)**(undefined4 **)((int)register0x00000054 + -0x1e4))) ||
           (pEVar11 == (EnemyBoss *)0x0)) break;
        unaff_r10 = (UnityEngine_Object *)
                    UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pEVar11,(void *)0x0);
        if (pEVar15->enemyTransform == (UnityEngine_Transform *)0x0) break;
        UVar40 = UnityEngine.Transform::get_up
                           ((UnityEngine_Transform *)((int)register0x00000054 + -0x188),
                            pEVar15->enemyTransform);
        uVar56 = FixedToFP(CONCAT44(pUVar16,pUVar16),0,0,0,0x20);
        *(UnityEngine_Transform **)((int)register0x00000054 + -0x1d4) = pUVar16;
        *(undefined4 *)((int)register0x00000054 + -0x210) =
             *(undefined4 *)((int)register0x00000054 + -0x184);
        *(undefined4 *)((int)register0x00000054 + -0x20c) =
             *(undefined4 *)((int)register0x00000054 + -0x180);
        *(undefined4 *)((int)register0x00000054 + -0x208) = 0;
        uVar56 = FloatVectorMult(uVar56,unaff_d8,2,0x20);
        uVar39 = FloatVectorAdd(uVar56,unaff_d9,2);
        axis.z = extraout_s3_00;
        axis.x = (float)SUB84(uVar39,4);
        axis.y = UVar40.z;
        UnityEngine.Quaternion::AngleAxis
                  ((undefined8 *)((int)register0x00000054 + -0x198),(float)uVar39,axis,(void *)0x0);
        if (pEVar15->enemyTransform == (UnityEngine_Transform *)0x0) break;
        UVar50 = UnityEngine.Transform::get_rotation
                           ((UnityEngine_Transform *)((int)register0x00000054 + -0x1a8),
                            pEVar15->enemyTransform);
        unaff_r6 = *(UnityEngine_SpriteRenderer **)((int)register0x00000054 + -0x1a8);
        uVar17 = *(undefined4 *)((int)register0x00000054 + -0x1a4);
        *(undefined4 *)((int)register0x00000054 + -0x210) =
             *(undefined4 *)((int)register0x00000054 + -400);
        *(undefined4 *)((int)register0x00000054 + -0x20c) =
             *(undefined4 *)((int)register0x00000054 + -0x18c);
        *(UnityEngine_SpriteRenderer **)((int)register0x00000054 + -0x208) = unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x204) = uVar17;
        *(undefined4 *)((int)register0x00000054 + -0x200) =
             *(undefined4 *)((int)register0x00000054 + -0x1a0);
        pUVar16 = (UnityEngine_Transform *)0x0;
        *(undefined4 *)((int)register0x00000054 + -0x1fc) =
             *(undefined4 *)((int)register0x00000054 + -0x19c);
        *(undefined4 *)((int)register0x00000054 + -0x1f8) = 0;
        UVar42.y = (float)extraout_s5_04;
        UVar42.x = (float)extraout_s4_04;
        UVar42.z = (float)extraout_s6_01;
        UVar42.w = extraout_s7;
        UVar42 = UnityEngine.Quaternion::op_Multiply
                           ((undefined8 *)((int)register0x00000054 + -0x1b8),UVar50,UVar42,
                            (void *)0x0);
        if (unaff_r10 == (UnityEngine_Object *)0x0) break;
        *(undefined4 *)((int)register0x00000054 + -0x210) =
             *(undefined4 *)((int)register0x00000054 + -0x1ac);
        *(undefined4 *)((int)register0x00000054 + -0x20c) = 0;
        UnityEngine.Transform::set_rotation
                  ((UnityEngine_Transform *)unaff_r10,UVar42,
                   *(void **)((int)register0x00000054 + -0x1b8));
        unaff_r6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             ((UnityEngine_GameObject *)pEVar11,
                              (void *)**(undefined4 **)((int)register0x00000054 + -0x1e8));
        pUVar13 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)pEVar11,(void *)0x0);
        if (pUVar13 == (UnityEngine_Transform *)0x0) break;
        auVar51._0_12_ =
             UnityEngine.Transform::get_forward
                       ((UnityEngine_Transform *)((int)register0x00000054 + -0x1c4),pUVar13);
        auVar51._12_4_ = d_00;
        auVar52._4_12_ = auVar51._4_12_;
        auVar52._0_4_ = pEVar15[1].aStarPathFinding;
        *(undefined4 *)((int)register0x00000054 + -0x208) = 0;
        *(AStarPathFinding **)((int)register0x00000054 + -0x20c) = auVar52._0_4_;
        *(undefined4 *)((int)register0x00000054 + -0x210) =
             *(undefined4 *)((int)register0x00000054 + -0x1bc);
        auVar53._0_8_ = auVar52._0_8_;
        auVar53._8_8_ = auVar51._8_8_;
        auVar54._0_12_ =
             UnityEngine.Vector3::op_Multiply
                       ((undefined8 *)((int)register0x00000054 + -0x1d0),auVar53._0_12_,d_00,
                        (void *)0x0);
        auVar54._12_4_ = extraout_s3_01;
        unaff_r10 = *(UnityEngine_Object **)((int)register0x00000054 + -0x1ec);
        uVar17 = 0;
        pUVar16 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x1d4);
        if (unaff_r6 == (UnityEngine_SpriteRenderer *)0x0) break;
        uVar56 = *(undefined8 *)((int)register0x00000054 + -0x1d0);
        pUVar16 = (UnityEngine_Transform *)((int)&pUVar16->klass + 1);
        unaff_r6[1].m_UnityRuntimeReferenceData.instanceID =
             *(int *)((int)register0x00000054 + -0x1c8);
        unaff_r6[1].klass = (void *)(int)uVar56;
        unaff_r6[1].monitor = (void *)(int)((ulonglong)uVar56 >> 0x20);
        unaff_r6[2].klass = (void *)pEVar15->shotDamage;
        unaff_r6[2].monitor = (void *)pEVar15[1].runSpeed;
        unaff_r6[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
        unaff_r6[2].m_UnityRuntimeReferenceData.instanceID = 0;
        unaff_r6[3].klass = (void *)pEVar15->enemyType;
        unaff_r6[3].monitor = (void *)**(undefined4 **)((int)register0x00000054 + -0x1f0);
        unaff_r6[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)pEVar15[1].enemyType;
        if (4 < (int)pUVar16) {
          EnemyBoss::PlaySoundSingle(pEVar15,*(System_String **)PTR_DAT_0127da70,(void *)0x0);
          return auVar54._0_4_;
        }
      }
    }
    uVar56 = func_0x00e899f0();
    puVar35 = (undefined4 *)((ulonglong)uVar56 >> 0x20);
    unaff_r8 = (EnemyBoss *)uVar56;
    *puVar35 = extraout_r2_03;
    puVar35[1] = pUVar16;
    puVar35[2] = uVar17;
    puVar35[3] = (undefined1 *)((int)register0x00000054 + -300);
    *(undefined4 *)((int)register0x00000054 + -0x214) = 0x11284b;
    *(undefined1 **)((int)register0x00000054 + -0x218) =
         (undefined1 *)((int)register0x00000054 + -300);
    *(UnityEngine_SpriteRenderer **)((int)register0x00000054 + -0x21c) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x220) = uVar17;
    *(UnityEngine_Transform **)((int)register0x00000054 + -0x224) = pUVar16;
    unaff_r7 = (undefined8 *)((int)register0x00000054 + -0x218);
    *(EnemyBoss **)((int)register0x00000054 + -0x228) = pEVar15;
    *(undefined8 *)((int)register0x00000054 + -0x240) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x238) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x230) = unaff_d10;
    unaff_r4 = 0x141d00c;
    if (cRam0141d00c == '\x01') {
      iVar4 = *(int *)PTR_DAT_0127c980;
    }
    else {
      iVar4 = func_0x00e8e7f8(0xc2,puVar35 + 4);
      *(int *)PTR_DAT_0127c980 = iVar4;
      cRam0141d00c = '\x01';
    }
    unaff_r5 = unaff_r8->animation;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar30 = PTR_DAT_0127c980;
    if ((unaff_r5 != (UnityEngine_Animation *)0x0) &&
       (pUVar18 = UnityEngine.Animation::get_Item
                            (unaff_r5,*(System_String **)
                                       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xb4),
                             (void *)0x0), unaff_r6 = (UnityEngine_SpriteRenderer *)puVar30,
       pUVar18 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_time(pUVar18,(void *)0x0);
      unaff_r5 = extraout_r0;
      if ((unaff_r8->animation != (UnityEngine_Animation *)0x0) &&
         ((pUVar18 = UnityEngine.Animation::get_Item
                               (unaff_r8->animation,
                                *(System_String **)(*(int *)(*(int *)puVar30 + 0x50) + 0xb4),
                                (void *)0x0), pUVar18 != (UnityEngine_AnimationState *)0x0 &&
          (pUVar19 = UnityEngine.AnimationState::get_clip(pUVar18,(void *)0x0),
          pUVar19 != (UnityEngine_AnimationClip *)0x0)))) {
        unaff_r5 = (UnityEngine_Animation *)0x0;
        UnityEngine.AnimationClip::get_length(pUVar19,(void *)0x0);
        fVar38 = (float)extraout_r0 / extraout_r0_00;
        unaff_d8 = CONCAT44(extraout_r0,fVar38);
        EnemyBoss::GetPlayerHorizontalAngle(unaff_r8,(void *)0x0);
        unaff_d9 = CONCAT44(extraout_r0_01,extraout_r0_01);
        GetHorizontalSqrDistanceFromPlayer((Enemy *)unaff_r8,method_00);
        unaff_d10 = CONCAT44(extraout_r0_02,extraout_r0_02);
        unaff_r6 = (UnityEngine_SpriteRenderer *)0x10;
        while( true ) {
          pvVar25 = unaff_r8[1].klass;
          unaff_r4 = 0;
          if (pvVar25 == (void *)0x0) break;
          if (*(UnityEngine_Animation **)((int)pvVar25 + 0xc) <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          fVar37 = *(float *)((int)&unaff_r6->klass + (int)pvVar25);
          if (fVar37 < fVar38) {
            pvVar25 = unaff_r8[1].klass;
            unaff_r4 = 0;
            if (pvVar25 == (void *)0x0) break;
            if (*(UnityEngine_Animation **)((int)pvVar25 + 0xc) <= unaff_r5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            fVar37 = *(float *)((int)&unaff_r6->monitor + (int)pvVar25);
            if (fVar38 < fVar37) {
              pvVar25 = unaff_r8[1].klass;
              unaff_r4 = 0;
              if (pvVar25 == (void *)0x0) break;
              if (*(UnityEngine_Animation **)((int)pvVar25 + 0xc) <= unaff_r5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              fVar37 = *(float *)((int)&(unaff_r6->m_UnityRuntimeReferenceData).instanceID +
                                 (int)pvVar25);
              if (fVar37 < extraout_r0_01) {
                pvVar25 = unaff_r8[1].klass;
                unaff_r4 = 0;
                if (pvVar25 == (void *)0x0) break;
                if (*(UnityEngine_Animation **)((int)pvVar25 + 0xc) <= unaff_r5) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                fVar37 = *(float *)((int)pvVar25 +
                                   (int)&(unaff_r6->m_UnityRuntimeReferenceData).cachedPtr);
                if (extraout_r0_01 < fVar37) {
                  pvVar25 = unaff_r8[1].klass;
                  unaff_r4 = 0;
                  if (pvVar25 == (void *)0x0) break;
                  if (*(UnityEngine_Animation **)((int)pvVar25 + 0xc) <= unaff_r5) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  fVar37 = *(float *)((int)&unaff_r6[1].klass + (int)pvVar25);
                  if (extraout_r0_02 < fVar37) {
                    return fVar37;
                  }
                }
              }
            }
          }
          unaff_r5 = (UnityEngine_Animation *)((int)&unaff_r5->klass + 1);
          unaff_r6 = (UnityEngine_SpriteRenderer *)&unaff_r6[1].monitor;
          if (4 < (int)unaff_r5) {
            return fVar37;
          }
        }
      }
    }
    unaff_lr = 0x112a29;
    __this = (Enemy *)func_0x00e899f0();
    unaff_r11 = pEVar11;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x240);
    goto code_r0x00112a28;
  }
  Dragon::EnableMouthFire(__this_00,true,method_01);
  pSVar23 = *(System_String **)PTR_DAT_0127da74;
  uVar56 = *(undefined8 *)((int)register0x00000054 + -0x74);
  *(undefined4 *)((int)register0x00000054 + -0x5c) =
       *(undefined4 *)((int)register0x00000054 + -0x5c);
  *(undefined4 *)((int)register0x00000054 + -0x60) =
       *(undefined4 *)((int)register0x00000054 + -0x60);
  *(undefined4 *)((int)register0x00000054 + -100) = *(undefined4 *)((int)register0x00000054 + -100);
  *(undefined4 *)((int)register0x00000054 + -0x68) =
       *(undefined4 *)((int)register0x00000054 + -0x68);
  *(undefined4 *)((int)register0x00000054 + -0x6c) = *puVar35;
  *(EnemyBoss **)((int)register0x00000054 + -0x70) = unaff_r11;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x74) = unaff_r10;
  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (EnemyBoss *)0x0;
    auVar55._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)((int)register0x00000054 + -0x80),
                    __this_00->enemyTransform);
    auVar55._12_4_ = extraout_s3_03;
    if (__this_01 != (AudioManager *)0x0) {
      *(undefined4 *)((int)register0x00000054 + -0x88) =
           *(undefined4 *)((int)register0x00000054 + -0x78);
      *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
      AudioManager::PlaySoundSingleAt
                (__this_01,pSVar23,auVar55._0_12_,*(void **)((int)register0x00000054 + -0x80));
      return auVar55._0_4_;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x8c) = 0x1227a3;
  piVar36 = (int *)((int)register0x00000054 + -0x90);
  *piVar36 = (int)((int)register0x00000054 + -0x60);
  *(undefined4 *)((int)register0x00000054 + -0x94) = pSVar23;
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (AudioManager *)0x0) {
    __this_02 = (AudioManager *)func_0x00e899f0();
  }
  uVar17 = *(undefined4 *)((int)register0x00000054 + -0x94);
  *(undefined4 *)((int)register0x00000054 + -0x8c) =
       *(undefined4 *)((int)register0x00000054 + -0x8c);
  *piVar36 = *piVar36;
  *(Dragon **)((int)register0x00000054 + -0x94) = __this_00;
  *(AudioManager **)((int)register0x00000054 + -0x98) = __this_01;
  *(undefined4 *)((int)register0x00000054 + -0x9c) = uVar17;
  *(EnemyBoss **)((int)register0x00000054 + -0xa0) = unaff_r11;
  *(UnityEngine_Object **)((int)register0x00000054 + -0xa4) = unaff_r10;
  *(EnemyBoss **)((int)register0x00000054 + -0xa8) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0xf0) = uVar56;
  *(undefined8 *)((int)register0x00000054 + -0xe8) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0xe0) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0xd8) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0xd0) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -200) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0xc0) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0xb8) = unaff_d15;
  uVar28 = (uint)bRam0141c43c;
  *(undefined **)((int)register0x00000054 + -0x10c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)register0x00000054 + -0x108) = &UNK_01257d10;
  *(int **)((int)register0x00000054 + -0x104) = piVar36;
  *(undefined8 **)((int)register0x00000054 + -0xfc) =
       (undefined8 *)((int)register0x00000054 + -0x170);
  *(undefined **)((int)register0x00000054 + -0x100) = &UNK_00066661;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x124),&UNK_00066661,0);
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar17;
  }
  uVar17 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
  uVar17 = func_0x00e919f4(uVar17);
  *(undefined4 *)((int)register0x00000054 + -300) = uVar17;
  *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
  System.Collections.ArrayList::_ctor
            (*(System_Collections_ArrayList **)((int)register0x00000054 + -300),(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
  pUVar16 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_02,(void *)0x0);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    func_0x00e899f0();
    iVar4 = -1;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x134),4);
    pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x130);
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x134));
    *(undefined4 *)((int)register0x00000054 + -0x128) = uVar17;
    if (*(int *)((int)register0x00000054 + -0x128) == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x120) = 0x11;
      uVar57 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)((int)register0x00000054 + -0x160) = extraout_r1_11;
      uVar28 = 0x12;
      uVar57 = CONCAT44(PTR_DAT_0127c754,(undefined1 *)((int)register0x00000054 + -0x13c));
      *(undefined **)((int)register0x00000054 + -0x150) = PTR_DAT_0127c754;
      *(undefined **)((int)register0x00000054 + -0x158) = PTR_DAT_0127ccbc;
      *(undefined **)((int)register0x00000054 + -0x154) = PTR_DAT_0127cf5c;
      *(undefined **)((int)register0x00000054 + -0x15c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar17 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(uint *)((int)register0x00000054 + -0x120) = uVar28;
      func_0x00e97d9c((int)uVar57,1,uVar17,*(undefined4 *)((int)register0x00000054 + -0x128));
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x138);
      *(undefined4 *)((int)register0x00000054 + -0x120) = 0x13;
      iVar4 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x13c));
      __this_02 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uVar17 = **(undefined4 **)((int)register0x00000054 + -0x150);
      *(undefined4 *)((int)register0x00000054 + -0x120) = 1;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x14c),0,uVar17,
                      *(undefined4 *)((int)register0x00000054 + -0x128));
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x148);
      *(undefined4 *)((int)register0x00000054 + -0x120) = 2;
      uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x14c));
      uVar20 = **(undefined4 **)((int)register0x00000054 + -0x158);
      *(undefined4 *)((int)register0x00000054 + -0x120) = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar17,uVar20);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x120) = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_00;
      }
      *(undefined4 *)((int)register0x00000054 + -0x120) = 5;
      *(UnityEngine_Object **)((int)register0x00000054 + -0x164) = pUVar6;
      pSVar23 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x120) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x154);
      *(undefined4 *)((int)register0x00000054 + -0x120) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x150),
                        (undefined1 *)((int)register0x00000054 + -0x13c));
      uVar28 = 0x12;
      if (bVar3) {
        *(undefined4 *)((int)register0x00000054 + -0x120) = 8;
        pSVar23 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)register0x00000054 + -0x164),(void *)0x0)
        ;
        *(System_String **)((int)register0x00000054 + -0x168) = pSVar23;
        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x15c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)register0x00000054 + -0x15c) + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x120) = 9;
          func_0x00e97f1c();
        }
        pSVar23 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x154);
        *(undefined4 *)((int)register0x00000054 + -0x120) = 10;
        pSVar23 = System.String::Concat
                            ((void *)0x0,pSVar23,
                             *(System_String **)((int)register0x00000054 + -0x160),(void *)0x0);
        pSVar22 = *(System_String **)((int)register0x00000054 + -0x168);
        if (pSVar22 == (System_String *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x120) = 0xb;
          func_0x00e899f0();
          pSVar23 = extraout_r1_01;
          pSVar22 = extraout_r2;
        }
        *(undefined4 *)((int)register0x00000054 + -0x120) = 0xc;
        bVar3 = System.String::Equals(pSVar22,pSVar23,(void *)0x0);
        uVar57 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x150),
                          (undefined1 *)((int)register0x00000054 + -0x13c));
        uVar28 = 0x12;
        if (bVar3) {
          *(undefined4 *)((int)register0x00000054 + -0x120) = 0xd;
          pUVar29 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)((int)register0x00000054 + -0x164),
                               (void *)0x0);
          *(UnityEngine_GameObject **)((int)register0x00000054 + -0x164) = pUVar29;
          if (*(int *)((int)register0x00000054 + -300) == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x120) = 0xe;
            func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x120) = 0xf;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x144),0x1e,
                          *(undefined4 *)((int)register0x00000054 + -300));
          pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x140);
          *(undefined4 *)((int)register0x00000054 + -0x120) = 0x10;
          (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x144),
                     *(undefined4 *)((int)register0x00000054 + -0x164));
          uVar28 = 0x12;
          uVar57 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x150),
                            (undefined1 *)((int)register0x00000054 + -0x13c));
        }
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar4 = 0x85;
    uVar17 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x128),uVar17);
    if (iVar5 != 0) {
      uVar17 = __this_02->klass;
      *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x134),0,uVar17);
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x130);
      *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
      (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x134));
    }
    if (*(int *)((int)register0x00000054 + -300) != 0) {
      *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x134),0x17,
                      *(undefined4 *)((int)register0x00000054 + -300));
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x130);
      *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
      iVar4 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x134));
      puVar30 = PTR_DAT_0127c750;
      if (0 < iVar4) {
        iVar5 = 0;
        do {
          *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x134),0x15,
                          *(undefined4 *)((int)register0x00000054 + -300));
          pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x130);
          *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
          uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x134),iVar5);
          uVar20 = *(undefined4 *)puVar30;
          *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
          pUVar6 = (UnityEngine_Object *)func_0x00065ed8(uVar17,uVar20);
          *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
      }
      fVar38 = (float)func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x124));
      return fVar38;
    }
  }
  *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x120) = 0xffffffff;
  func_0x00e0bfa0();
  pUVar7 = (UnityEngine_Component *)(extraout_r2_00 + iVar4);
  *(undefined4 *)((int)register0x00000054 + -0x174) = 0x66795;
  *(int *)((int)register0x00000054 + -0x178) = extraout_r3 << 4;
  *(int *)((int)register0x00000054 + -0x17c) = (int)pUVar7 * 0x400;
  *(int *)((int)register0x00000054 + -0x180) = iVar4;
  *(AudioManager **)((int)register0x00000054 + -0x184) = __this_02;
  *(EnemyBoss **)((int)register0x00000054 + -0x188) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x18c) = extraout_r1_11;
  *(EnemyBoss **)((int)register0x00000054 + -400) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x1d0) = uVar56;
  *(undefined8 *)((int)register0x00000054 + -0x1c8) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x1c0) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x1b8) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x1b0) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x1a8) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x1a0) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x198) = unaff_d15;
  uVar28 = (uint)bRam0141c440;
  *(undefined **)((int)register0x00000054 + -0x1ec) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)register0x00000054 + -0x1e8) = &UNK_01257d44;
  *(undefined8 **)((int)register0x00000054 + -0x1e4) =
       (undefined8 *)((int)register0x00000054 + -0x178);
  *(undefined8 **)((int)register0x00000054 + -0x1dc) =
       (undefined8 *)((int)register0x00000054 + -0x250);
  *(undefined **)((int)register0x00000054 + -0x1e0) = &UNK_00066a83;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x204));
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar17;
  }
  uVar17 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
  uVar17 = func_0x00e919f4(uVar17);
  *(undefined4 *)((int)register0x00000054 + -0x20c) = uVar17;
  *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
  System.Collections.ArrayList::_ctor
            (*(System_Collections_ArrayList **)((int)register0x00000054 + -0x20c),(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
  pUVar16 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar16 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    func_0x00e899f0();
    uVar17 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x214),4);
    pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x210);
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x214));
    *(undefined4 *)((int)register0x00000054 + -0x208) = uVar17;
    if (*(int *)((int)register0x00000054 + -0x208) == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x200) = 0x11;
      uVar57 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)register0x00000054 + -0x244) = extraout_r1_02;
      uVar28 = 0x12;
      *(undefined **)((int)register0x00000054 + -0x240) = extraout_r2_00;
      uVar57 = CONCAT44(PTR_DAT_0127c754,(undefined1 *)((int)register0x00000054 + -0x21c));
      *(undefined **)((int)register0x00000054 + -0x230) = PTR_DAT_0127c754;
      *(undefined **)((int)register0x00000054 + -0x238) = PTR_DAT_0127ccbc;
      *(undefined **)((int)register0x00000054 + -0x234) = PTR_DAT_0127cf5c;
      *(undefined **)((int)register0x00000054 + -0x23c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar17 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(uint *)((int)register0x00000054 + -0x200) = uVar28;
      func_0x00e97d9c((int)uVar57,1,uVar17,*(undefined4 *)((int)register0x00000054 + -0x208));
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x218);
      *(undefined4 *)((int)register0x00000054 + -0x200) = 0x13;
      iVar4 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x21c));
      pUVar7 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uVar17 = **(undefined4 **)((int)register0x00000054 + -0x230);
      *(undefined4 *)((int)register0x00000054 + -0x200) = 1;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x22c),0,uVar17,
                      *(undefined4 *)((int)register0x00000054 + -0x208));
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x228);
      *(undefined4 *)((int)register0x00000054 + -0x200) = 2;
      uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x22c));
      uVar20 = **(undefined4 **)((int)register0x00000054 + -0x238);
      *(undefined4 *)((int)register0x00000054 + -0x200) = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar17,uVar20);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x200) = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_03;
      }
      *(undefined4 *)((int)register0x00000054 + -0x200) = 5;
      *(UnityEngine_Object **)((int)register0x00000054 + -0x248) = pUVar6;
      pSVar23 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x200) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x234);
      *(undefined4 *)((int)register0x00000054 + -0x200) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x230),
                        (undefined1 *)((int)register0x00000054 + -0x21c));
      uVar28 = 0x12;
      if (bVar3) {
        *(undefined4 *)((int)register0x00000054 + -0x200) = 8;
        pSVar23 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)register0x00000054 + -0x248),(void *)0x0)
        ;
        *(System_String **)((int)register0x00000054 + -0x24c) = pSVar23;
        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x23c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)register0x00000054 + -0x23c) + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x200) = 9;
          func_0x00e97f1c();
        }
        pSVar23 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x234);
        *(undefined4 *)((int)register0x00000054 + -0x200) = 10;
        *(undefined4 *)((int)register0x00000054 + -0x250) = 0;
        pSVar23 = System.String::Concat
                            ((void *)0x0,pSVar23,
                             *(System_String **)((int)register0x00000054 + -0x244),
                             *(System_String **)((int)register0x00000054 + -0x240),
                             *(void **)((int)register0x00000054 + -0x250));
        pSVar22 = *(System_String **)((int)register0x00000054 + -0x24c);
        if (pSVar22 == (System_String *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0xb;
          func_0x00e899f0();
          pSVar23 = extraout_r1_04;
          pSVar22 = extraout_r2_01;
        }
        *(undefined4 *)((int)register0x00000054 + -0x200) = 0xc;
        bVar3 = System.String::Equals(pSVar22,pSVar23,(void *)0x0);
        uVar57 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x230),
                          (undefined1 *)((int)register0x00000054 + -0x21c));
        uVar28 = 0x12;
        if (bVar3) {
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0xd;
          pUVar29 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)((int)register0x00000054 + -0x248),
                               (void *)0x0);
          *(UnityEngine_GameObject **)((int)register0x00000054 + -0x248) = pUVar29;
          if (*(int *)((int)register0x00000054 + -0x20c) == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x200) = 0xe;
            func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0xf;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x224),0x1e,
                          *(undefined4 *)((int)register0x00000054 + -0x20c));
          pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x220);
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0x10;
          (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x224),
                     *(undefined4 *)((int)register0x00000054 + -0x248));
          uVar28 = 0x12;
          uVar57 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x230),
                            (undefined1 *)((int)register0x00000054 + -0x21c));
        }
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    uVar17 = 0x86;
    uVar20 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
    iVar4 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x208),uVar20);
    if (iVar4 != 0) {
      uVar20 = pUVar7->klass;
      *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x214),0,uVar20);
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x210);
      *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
      (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x214));
    }
    if (*(int *)((int)register0x00000054 + -0x20c) != 0) {
      *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x214),0x17,
                      *(undefined4 *)((int)register0x00000054 + -0x20c));
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x210);
      *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
      iVar4 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x214));
      puVar30 = PTR_DAT_0127c750;
      if (0 < iVar4) {
        iVar5 = 0;
        do {
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x214),0x15,
                          *(undefined4 *)((int)register0x00000054 + -0x20c));
          pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x210);
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
          uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x214),iVar5);
          uVar20 = *(undefined4 *)puVar30;
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
          pUVar6 = (UnityEngine_Object *)func_0x00065ed8(uVar17,uVar20);
          *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
      }
      fVar38 = (float)func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x204));
      return fVar38;
    }
  }
  *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x200) = 0xffffffff;
  uVar57 = func_0x00e0bfa0();
  pUVar26 = (UnityEngine_Component *)uVar57;
  *(undefined4 *)((int)register0x00000054 + -0x254) = 0x66bb7;
  *(int *)((int)register0x00000054 + -600) = extraout_r3_00 << 4;
  *(int *)((int)register0x00000054 + -0x25c) = (int)((ulonglong)uVar57 >> 0x20) << 10;
  *(undefined4 *)((int)register0x00000054 + -0x260) = uVar17;
  *(UnityEngine_Component **)((int)register0x00000054 + -0x264) = pUVar7;
  *(undefined **)((int)register0x00000054 + -0x268) = extraout_r1_02;
  *(undefined **)((int)register0x00000054 + -0x26c) = extraout_r2_00;
  *(EnemyBoss **)((int)register0x00000054 + -0x270) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x2b0) = uVar56;
  *(undefined8 *)((int)register0x00000054 + -0x2a8) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x2a0) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x298) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x290) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x288) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x280) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x278) = unaff_d15;
  *(char *)((int)register0x00000054 + -0x2f0) = (char)((ulonglong)uVar57 >> 0x20);
  pUVar29 = (UnityEngine_GameObject *)(uint)bRam0141c444;
  *(undefined **)((int)register0x00000054 + -0x2cc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)register0x00000054 + -0x2c8) = &UNK_01257d78;
  *(undefined8 **)((int)register0x00000054 + -0x2c4) =
       (undefined8 *)((int)register0x00000054 + -600);
  *(undefined8 **)((int)register0x00000054 + -700) = (undefined8 *)((int)register0x00000054 + -800);
  *(undefined **)((int)register0x00000054 + -0x2c0) = &UNK_00066e55;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x2e4));
  if (pUVar29 == (UnityEngine_GameObject *)0x0) {
    pUVar29 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar17 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar17;
    bRam0141c444 = 1;
  }
  iVar4 = -1;
  *(undefined1 *)&pUVar26[1].klass = *(undefined1 *)((int)register0x00000054 + -0x2f0);
  uVar17 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
  uVar17 = func_0x00e919f4(uVar17);
  *(undefined4 *)((int)register0x00000054 + -0x2ec) = uVar17;
  *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
  System.Collections.ArrayList::_ctor
            (*(System_Collections_ArrayList **)((int)register0x00000054 + -0x2ec),(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
  pUVar16 = UnityEngine.Component::get_transform(pUVar26,(void *)0x0);
  puVar33 = extraout_r2_00;
  puVar30 = extraout_r1_02;
  if (pUVar16 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x2f8),4);
    pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x2f4);
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x2f8));
    *(undefined4 *)((int)register0x00000054 + -0x2e8) = uVar17;
    if (*(int *)((int)register0x00000054 + -0x2e8) == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xc;
      uVar57 = func_0x00e899f0();
    }
    else {
      pUVar29 = (UnityEngine_GameObject *)0xd;
      uVar57 = CONCAT44(PTR_DAT_0127c754,(undefined8 *)((int)register0x00000054 + -0x300));
      *(undefined **)((int)register0x00000054 + -0x314) = PTR_DAT_0127c754;
      *(undefined **)((int)register0x00000054 + -0x318) = PTR_DAT_0127ccbc;
      *(undefined **)((int)register0x00000054 + -0x31c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar17 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(UnityEngine_GameObject **)((int)register0x00000054 + -0x2e0) = pUVar29;
      func_0x00e97d9c((int)uVar57,1,uVar17,*(undefined4 *)((int)register0x00000054 + -0x2e8));
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x2fc);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xe;
      iVar4 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x300));
      pUVar26 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uVar17 = **(undefined4 **)((int)register0x00000054 + -0x314);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 1;
      func_0x00e97d9c((undefined8 *)((int)register0x00000054 + -0x310),0,uVar17,
                      *(undefined4 *)((int)register0x00000054 + -0x2e8));
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x30c);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 2;
      uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x310));
      uVar20 = **(undefined4 **)((int)register0x00000054 + -0x318);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar17,uVar20);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_05;
      }
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 5;
      *(UnityEngine_Object **)((int)register0x00000054 + -800) = pUVar6;
      pSVar23 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x31c);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x314),
                        (undefined8 *)((int)register0x00000054 + -0x300));
      pUVar29 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 8;
        pUVar29 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)((int)register0x00000054 + -800),(void *)0x0
                            );
        *(UnityEngine_GameObject **)((int)register0x00000054 + -800) = pUVar29;
        if (*(int *)((int)register0x00000054 + -0x2ec) == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x2e0) = 9;
          func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 10;
        func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x308),0x1e,
                        *(undefined4 *)((int)register0x00000054 + -0x2ec));
        pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x304);
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xb;
        (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x308),
                   *(undefined4 *)((int)register0x00000054 + -800));
        pUVar29 = (UnityEngine_GameObject *)0xd;
        uVar57 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x314),
                          (undefined8 *)((int)register0x00000054 + -0x300));
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar4 = 0x71;
    pUVar29 = (UnityEngine_GameObject *)0xffffffff;
    uVar17 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x2e8),uVar17);
    if (iVar5 != 0) {
      uVar17 = pUVar26->klass;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
      func_0x00e97d9c((undefined8 *)((int)register0x00000054 + -0x2f8),0,uVar17);
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x2f4);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
      (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x2f8));
    }
    if (*(int *)((int)register0x00000054 + -0x2ec) != 0) {
      pUVar26 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
      func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x2f8),0x17,
                      *(undefined4 *)((int)register0x00000054 + -0x2ec));
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x2f4);
      *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
      iVar4 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x2f8));
      *(int *)((int)register0x00000054 + -0x314) = iVar4;
      if (iVar4 < 1) {
LAB_00066faa:
        fVar38 = (float)func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x2e4));
        return fVar38;
      }
      iVar4 = 0;
      *(undefined **)((int)register0x00000054 + -0x318) = PTR_DAT_0127c750;
      puVar33 = PTR_DAT_0127c9a8;
      puVar30 = PTR_DAT_0127c9a4;
      unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
      while( true ) {
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
        func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x2f8),0x15,
                        *(undefined4 *)((int)register0x00000054 + -0x2ec));
        pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x2f4);
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
        uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x2f8),iVar4);
        uVar20 = **(undefined4 **)((int)register0x00000054 + -0x318);
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
        pUVar29 = (UnityEngine_GameObject *)func_0x00065ed8(uVar17,uVar20);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar21.value = *(void **)puVar30;
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
        pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
        if (pUVar29 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
        pUVar7 = UnityEngine.GameObject::GetComponent(pUVar29,pSVar8,(void *)0x0);
        if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != *(void **)puVar33)) ||
           (pUVar7 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar7,*(bool *)((int)register0x00000054 + -0x2f0),
                   (void *)0x0);
        iVar4 = iVar4 + 1;
        if (*(int *)((int)register0x00000054 + -0x314) <= iVar4) goto LAB_00066faa;
      }
    }
    *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)((int)register0x00000054 + -0x2e0) = iVar4;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)((int)register0x00000054 + -0x2e0) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)register0x00000054 + -0x324) = 0x66ff5;
  *(int *)((int)register0x00000054 + -0x328) = extraout_r3_01 << 4;
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x32c) = pUVar29;
  *(int *)((int)register0x00000054 + -0x330) = iVar4;
  *(UnityEngine_Component **)((int)register0x00000054 + -0x334) = pUVar26;
  *(undefined **)((int)register0x00000054 + -0x338) = puVar30;
  *(undefined **)((int)register0x00000054 + -0x33c) = puVar33;
  *(EnemyBoss **)((int)register0x00000054 + -0x340) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x380) = uVar56;
  *(undefined8 *)((int)register0x00000054 + -0x378) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x370) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x368) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x360) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x358) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x350) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x348) = unaff_d15;
  *(undefined1 *)((int)register0x00000054 + -0x3c0) = extraout_r1;
  pUVar29 = (UnityEngine_GameObject *)(uint)bRam0141c448;
  *(undefined **)((int)register0x00000054 + -0x39c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)register0x00000054 + -0x398) = &UNK_01257da0;
  *(undefined8 **)((int)register0x00000054 + -0x394) =
       (undefined8 *)((int)register0x00000054 + -0x328);
  *(undefined8 **)((int)register0x00000054 + -0x38c) =
       (undefined8 *)((int)register0x00000054 + -0x3f0);
  *(undefined **)((int)register0x00000054 + -0x390) = &UNK_000672a9;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x3b4));
  if (pUVar29 == (UnityEngine_GameObject *)0x0) {
    pUVar29 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar17 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar17;
    bRam0141c448 = 1;
  }
  iVar5 = -1;
  *(undefined1 *)((int)&((UnityEngine_Component *)(iVar4 >> 5))[1].klass + 1) =
       *(undefined1 *)((int)register0x00000054 + -0x3c0);
  uVar17 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
  uVar17 = func_0x00e919f4(uVar17);
  *(undefined4 *)((int)register0x00000054 + -0x3bc) = uVar17;
  *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
  System.Collections.ArrayList::_ctor
            (*(System_Collections_ArrayList **)((int)register0x00000054 + -0x3bc),(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
  pUVar16 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar4 >> 5),(void *)0x0);
  if (pUVar16 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x3c8),4);
    pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3c4);
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x3c8));
    *(undefined4 *)((int)register0x00000054 + -0x3b8) = uVar17;
    if (*(int *)((int)register0x00000054 + -0x3b8) == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xc;
      uVar57 = func_0x00e899f0();
    }
    else {
      pUVar29 = (UnityEngine_GameObject *)0xd;
      uVar57 = CONCAT44(PTR_DAT_0127c754,(undefined8 *)((int)register0x00000054 + -0x3d0));
      *(undefined **)((int)register0x00000054 + -0x3e4) = PTR_DAT_0127c754;
      *(undefined **)((int)register0x00000054 + -1000) = PTR_DAT_0127ccbc;
      *(undefined **)((int)register0x00000054 + -0x3ec) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar17 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(UnityEngine_GameObject **)((int)register0x00000054 + -0x3b0) = pUVar29;
      func_0x00e97d9c((int)uVar57,1,uVar17,*(undefined4 *)((int)register0x00000054 + -0x3b8));
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3cc);
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xe;
      iVar4 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x3d0));
      puVar2 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uVar17 = **(undefined4 **)((int)register0x00000054 + -0x3e4);
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 1;
      func_0x00e97d9c((undefined8 *)((int)register0x00000054 + -0x3e0),0,uVar17,
                      *(undefined4 *)((int)register0x00000054 + -0x3b8));
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3dc);
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 2;
      uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x3e0));
      uVar20 = **(undefined4 **)((int)register0x00000054 + -1000);
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar17,uVar20);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_06;
      }
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 5;
      *(UnityEngine_Object **)((int)register0x00000054 + -0x3f0) = pUVar6;
      pSVar23 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x3ec);
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x3e4),
                        (undefined8 *)((int)register0x00000054 + -0x3d0));
      pUVar29 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 8;
        pUVar29 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0x3f0),
                             (void *)0x0);
        *(UnityEngine_GameObject **)((int)register0x00000054 + -0x3f0) = pUVar29;
        if (*(int *)((int)register0x00000054 + -0x3bc) == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x3b0) = 9;
          func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 10;
        func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x3d8),0x1e,
                        *(undefined4 *)((int)register0x00000054 + -0x3bc));
        pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3d4);
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xb;
        (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x3d8),
                   *(undefined4 *)((int)register0x00000054 + -0x3f0));
        pUVar29 = (UnityEngine_GameObject *)0xd;
        uVar57 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x3e4),
                          (undefined8 *)((int)register0x00000054 + -0x3d0));
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    pUVar29 = (UnityEngine_GameObject *)0xffffffff;
    uVar17 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    iVar4 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x3b8),uVar17);
    if (iVar4 != 0) {
      uVar17 = *(undefined4 *)puVar2;
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
      func_0x00e97d9c((undefined8 *)((int)register0x00000054 + -0x3c8),0,uVar17);
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3c4);
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
      (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x3c8));
    }
    pSVar23 = *(System_String **)PTR_DAT_0127cf60;
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::Find((void *)0x0,pSVar23,(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar5 = -1;
      SVar21.value = *(void **)PTR_DAT_0127c9a4;
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
      pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
      pUVar7 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar8,(void *)0x0);
      if (((pUVar7 != (UnityEngine_Component *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar7 != (UnityEngine_Component *)0x0)) {
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar7,*(bool *)((int)register0x00000054 + -0x3c0),
                   (void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar5 = -1;
      if (*(int *)((int)register0x00000054 + -0x3bc) != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
        func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x3c8),0x17,
                        *(undefined4 *)((int)register0x00000054 + -0x3bc));
        pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3c4);
        *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
        iVar4 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x3c8));
        *(int *)((int)register0x00000054 + -0x3e4) = iVar4;
        if (iVar4 < 1) {
LAB_000674b4:
          fVar38 = (float)func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x3b4));
          return fVar38;
        }
        iVar5 = 0;
        *(undefined **)((int)register0x00000054 + -1000) = PTR_DAT_0127c750;
        puVar33 = PTR_DAT_0127c9a8;
        puVar30 = PTR_DAT_0127c9a4;
        unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
        while( true ) {
          *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
          func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x3c8),0x15,
                          *(undefined4 *)((int)register0x00000054 + -0x3bc));
          pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3c4);
          *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
          uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x3c8),iVar5);
          uVar20 = **(undefined4 **)((int)register0x00000054 + -1000);
          *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
          pUVar29 = (UnityEngine_GameObject *)func_0x00065ed8(uVar17,uVar20);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar21.value = *(void **)puVar30;
          *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
          pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
          if (pUVar29 == (UnityEngine_GameObject *)0x0) break;
          *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
          pUVar7 = UnityEngine.GameObject::GetComponent(pUVar29,pSVar8,(void *)0x0);
          if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != *(void **)puVar33)) ||
             (pUVar7 == (UnityEngine_Component *)0x0)) break;
          *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar7,*(bool *)((int)register0x00000054 + -0x3c0),
                     (void *)0x0);
          iVar5 = iVar5 + 1;
          if (*(int *)((int)register0x00000054 + -0x3e4) <= iVar5) goto LAB_000674b4;
        }
      }
    }
    *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)((int)register0x00000054 + -0x3b0) = iVar5;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)((int)register0x00000054 + -0x3b0) = 0xffffffff;
  uVar57 = func_0x00e0bfa0();
  pUVar7 = (UnityEngine_Component *)uVar57;
  *(undefined4 *)((int)register0x00000054 + -0x3f4) = 0x674ff;
  *(int *)((int)register0x00000054 + -0x3f8) = extraout_r3_02 << 4;
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x3fc) = pUVar29;
  *(int *)((int)register0x00000054 + -0x400) = iVar5;
  *(uint *)((int)register0x00000054 + -0x404) = extraout_r2_02 >> 0x15;
  *(undefined **)((int)register0x00000054 + -0x408) = puVar30;
  *(undefined **)((int)register0x00000054 + -0x40c) = puVar33;
  *(EnemyBoss **)((int)register0x00000054 + -0x410) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x450) = uVar56;
  *(undefined8 *)((int)register0x00000054 + -0x448) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x440) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x438) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x430) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x428) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x420) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x418) = unaff_d15;
  *(int *)((int)register0x00000054 + -0x490) = (int)((ulonglong)uVar57 >> 0x20);
  pUVar29 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
  *(undefined **)((int)register0x00000054 + -0x46c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)register0x00000054 + -0x468) = &UNK_01257dc8;
  *(undefined8 **)((int)register0x00000054 + -0x464) =
       (undefined8 *)((int)register0x00000054 + -0x3f8);
  *(undefined8 **)((int)register0x00000054 + -0x45c) =
       (undefined8 *)((int)register0x00000054 + -0x4c0);
  *(undefined **)((int)register0x00000054 + -0x460) = &UNK_00067799;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x484));
  if (pUVar29 == (UnityEngine_GameObject *)0x0) {
    pUVar29 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar17 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar17;
    bRam0141c44c = 1;
  }
  iVar4 = -1;
  pUVar7[1].monitor = *(void **)((int)register0x00000054 + -0x490);
  uVar17 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
  uVar17 = func_0x00e919f4(uVar17);
  *(undefined4 *)((int)register0x00000054 + -0x48c) = uVar17;
  *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
  System.Collections.ArrayList::_ctor
            (*(System_Collections_ArrayList **)((int)register0x00000054 + -0x48c),(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
  pUVar16 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar16 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x498),4);
    pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x494);
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x498));
    *(undefined4 *)((int)register0x00000054 + -0x488) = uVar17;
    if (*(int *)((int)register0x00000054 + -0x488) == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x480) = 0xc;
      uVar57 = func_0x00e899f0();
    }
    else {
      pUVar29 = (UnityEngine_GameObject *)0xd;
      uVar57 = CONCAT44(PTR_DAT_0127c754,(undefined8 *)((int)register0x00000054 + -0x4a0));
      *(undefined **)((int)register0x00000054 + -0x4b4) = PTR_DAT_0127c754;
      *(undefined **)((int)register0x00000054 + -0x4b8) = PTR_DAT_0127ccbc;
      *(undefined **)((int)register0x00000054 + -0x4bc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar17 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(UnityEngine_GameObject **)((int)register0x00000054 + -0x480) = pUVar29;
      func_0x00e97d9c((int)uVar57,1,uVar17,*(undefined4 *)((int)register0x00000054 + -0x488));
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x49c);
      *(undefined4 *)((int)register0x00000054 + -0x480) = 0xe;
      iVar4 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x4a0));
      pUVar7 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uVar17 = **(undefined4 **)((int)register0x00000054 + -0x4b4);
      *(undefined4 *)((int)register0x00000054 + -0x480) = 1;
      func_0x00e97d9c((undefined8 *)((int)register0x00000054 + -0x4b0),0,uVar17,
                      *(undefined4 *)((int)register0x00000054 + -0x488));
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x4ac);
      *(undefined4 *)((int)register0x00000054 + -0x480) = 2;
      uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x4b0));
      uVar20 = **(undefined4 **)((int)register0x00000054 + -0x4b8);
      *(undefined4 *)((int)register0x00000054 + -0x480) = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar17,uVar20);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x480) = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_07;
      }
      *(undefined4 *)((int)register0x00000054 + -0x480) = 5;
      *(UnityEngine_Object **)((int)register0x00000054 + -0x4c0) = pUVar6;
      pSVar23 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x480) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x4bc);
      *(undefined4 *)((int)register0x00000054 + -0x480) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x4b4),
                        (undefined8 *)((int)register0x00000054 + -0x4a0));
      pUVar29 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)((int)register0x00000054 + -0x480) = 8;
        pUVar29 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0x4c0),
                             (void *)0x0);
        *(UnityEngine_GameObject **)((int)register0x00000054 + -0x4c0) = pUVar29;
        if (*(int *)((int)register0x00000054 + -0x48c) == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x480) = 9;
          func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x480) = 10;
        func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x4a8),0x1e,
                        *(undefined4 *)((int)register0x00000054 + -0x48c));
        pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x4a4);
        *(undefined4 *)((int)register0x00000054 + -0x480) = 0xb;
        (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x4a8),
                   *(undefined4 *)((int)register0x00000054 + -0x4c0));
        pUVar29 = (UnityEngine_GameObject *)0xd;
        uVar57 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x4b4),
                          (undefined8 *)((int)register0x00000054 + -0x4a0));
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar4 = 0x71;
    pUVar29 = (UnityEngine_GameObject *)0xffffffff;
    uVar17 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x488),uVar17);
    if (iVar5 != 0) {
      uVar17 = pUVar7->klass;
      *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
      func_0x00e97d9c((undefined8 *)((int)register0x00000054 + -0x498),0,uVar17);
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x494);
      *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
      (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x498));
    }
    if (*(int *)((int)register0x00000054 + -0x48c) != 0) {
      pUVar7 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
      func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x498),0x17,
                      *(undefined4 *)((int)register0x00000054 + -0x48c));
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x494);
      *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
      iVar4 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x498));
      *(int *)((int)register0x00000054 + -0x4b4) = iVar4;
      if (iVar4 < 1) {
LAB_000678f2:
        fVar38 = (float)func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x484));
        return fVar38;
      }
      iVar4 = 0;
      *(undefined **)((int)register0x00000054 + -0x4b8) = PTR_DAT_0127c750;
      puVar33 = PTR_DAT_0127c9a8;
      puVar30 = PTR_DAT_0127c9a4;
      unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
      while( true ) {
        *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
        func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x498),0x15,
                        *(undefined4 *)((int)register0x00000054 + -0x48c));
        pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x494);
        *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
        uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x498),iVar4);
        uVar20 = **(undefined4 **)((int)register0x00000054 + -0x4b8);
        *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
        pUVar29 = (UnityEngine_GameObject *)func_0x00065ed8(uVar17,uVar20);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar21.value = *(void **)puVar30;
        *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
        pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
        if (pUVar29 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
        pUVar26 = UnityEngine.GameObject::GetComponent(pUVar29,pSVar8,(void *)0x0);
        if (((pUVar26 == (UnityEngine_Component *)0x0) || (pUVar26->klass != *(void **)puVar33)) ||
           (pUVar26 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
        UnityEngine.AudioSource::set_volume
                  ((UnityEngine_AudioSource *)pUVar26,*(float *)((int)register0x00000054 + -0x490),
                   (void *)*(float *)((int)register0x00000054 + -0x490));
        iVar4 = iVar4 + 1;
        if (*(int *)((int)register0x00000054 + -0x4b4) <= iVar4) goto LAB_000678f2;
      }
    }
    *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)((int)register0x00000054 + -0x480) = iVar4;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)((int)register0x00000054 + -0x480) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)register0x00000054 + -0x4c4) = 0x6793d;
  *(int *)((int)register0x00000054 + -0x4c8) = extraout_r3_03 << 4;
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x4cc) = pUVar29;
  *(int *)((int)register0x00000054 + -0x4d0) = iVar4;
  *(UnityEngine_Component **)((int)register0x00000054 + -0x4d4) = pUVar7;
  *(undefined **)((int)register0x00000054 + -0x4d8) = puVar30;
  *(undefined **)((int)register0x00000054 + -0x4dc) = puVar33;
  *(EnemyBoss **)((int)register0x00000054 + -0x4e0) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x520) = uVar56;
  *(undefined8 *)((int)register0x00000054 + -0x518) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x510) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x508) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x500) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x4f8) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x4f0) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x4e8) = unaff_d15;
  *(int *)((int)register0x00000054 + -0x560) = extraout_r1_08;
  uVar28 = (uint)bRam0141c450;
  *(undefined **)((int)register0x00000054 + -0x53c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)register0x00000054 + -0x538) = &UNK_01257df0;
  *(undefined8 **)((int)register0x00000054 + -0x534) =
       (undefined8 *)((int)register0x00000054 + -0x4c8);
  *(undefined8 **)((int)register0x00000054 + -0x52c) =
       (undefined8 *)((int)register0x00000054 + -0x590);
  *(undefined **)((int)register0x00000054 + -0x530) = &UNK_00067bed;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x554));
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar17 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar17;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar17;
    bRam0141c450 = 1;
  }
  iVar4 = -1;
  ((UnityEngine_Component *)(extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID =
       *(int *)((int)register0x00000054 + -0x560);
  uVar17 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  uVar17 = func_0x00e919f4(uVar17);
  *(undefined4 *)((int)register0x00000054 + -0x55c) = uVar17;
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  System.Collections.ArrayList::_ctor
            (*(System_Collections_ArrayList **)((int)register0x00000054 + -0x55c),(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  pUVar16 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(extraout_r1_08 * 0x200),(void *)0x0);
  if (pUVar16 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x568),4);
  pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x564);
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x568));
  *(undefined4 *)((int)register0x00000054 + -0x558) = uVar17;
  if (*(int *)((int)register0x00000054 + -0x558) == 0) {
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xc;
    uVar56 = func_0x00e899f0();
  }
  else {
    uVar28 = 0xd;
    uVar56 = CONCAT44(PTR_DAT_0127c754,(undefined8 *)((int)register0x00000054 + -0x570));
    *(undefined **)((int)register0x00000054 + -0x584) = PTR_DAT_0127c754;
    *(undefined **)((int)register0x00000054 + -0x588) = PTR_DAT_0127ccbc;
    *(undefined **)((int)register0x00000054 + -0x58c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar17 = *(undefined4 *)((ulonglong)uVar56 >> 0x20);
    *(uint *)((int)register0x00000054 + -0x550) = uVar28;
    func_0x00e97d9c((int)uVar56,1,uVar17,*(undefined4 *)((int)register0x00000054 + -0x558));
    pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x56c);
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xe;
    iVar4 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x570));
    puVar30 = PTR_DAT_0127c314;
    if (iVar4 == 0) break;
    uVar17 = **(undefined4 **)((int)register0x00000054 + -0x584);
    *(undefined4 *)((int)register0x00000054 + -0x550) = 1;
    func_0x00e97d9c((undefined8 *)((int)register0x00000054 + -0x580),0,uVar17,
                    *(undefined4 *)((int)register0x00000054 + -0x558));
    pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x57c);
    *(undefined4 *)((int)register0x00000054 + -0x550) = 2;
    uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x580));
    uVar20 = **(undefined4 **)((int)register0x00000054 + -0x588);
    *(undefined4 *)((int)register0x00000054 + -0x550) = 3;
    pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar17,uVar20);
    if (pUVar6 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)((int)register0x00000054 + -0x550) = 4;
      func_0x00e899f0();
      pUVar6 = extraout_r1_09;
    }
    *(undefined4 *)((int)register0x00000054 + -0x550) = 5;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x590) = pUVar6;
    pSVar23 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
    if (pSVar23 == (System_String *)0x0) {
      *(undefined4 *)((int)register0x00000054 + -0x550) = 6;
      pSVar23 = (System_String *)func_0x00e899f0();
    }
    pSVar22 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x58c);
    *(undefined4 *)((int)register0x00000054 + -0x550) = 7;
    bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
    uVar56 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x584),
                      (undefined8 *)((int)register0x00000054 + -0x570));
    uVar28 = 0xd;
    if (bVar3) {
      *(undefined4 *)((int)register0x00000054 + -0x550) = 8;
      pUVar29 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)((int)register0x00000054 + -0x590),(void *)0x0
                          );
      *(UnityEngine_GameObject **)((int)register0x00000054 + -0x590) = pUVar29;
      if (*(int *)((int)register0x00000054 + -0x55c) == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x550) = 9;
        func_0x00e899f0();
      }
      *(undefined4 *)((int)register0x00000054 + -0x550) = 10;
      func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x578),0x1e,
                      *(undefined4 *)((int)register0x00000054 + -0x55c));
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x574);
      *(undefined4 *)((int)register0x00000054 + -0x550) = 0xb;
      (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x578),
                 *(undefined4 *)((int)register0x00000054 + -0x590));
      uVar28 = 0xd;
      uVar56 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x584),
                        (undefined8 *)((int)register0x00000054 + -0x570));
    }
  }
  unaff_r8 = (EnemyBoss *)0x0;
  uVar17 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  iVar4 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x558),uVar17);
  if (iVar4 != 0) {
    uVar17 = *(undefined4 *)puVar30;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    func_0x00e97d9c((undefined8 *)((int)register0x00000054 + -0x568),0,uVar17);
    pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x564);
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x568));
  }
  pSVar23 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  pUVar29 = UnityEngine.GameObject::Find((void *)0x0,pSVar23,(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar29,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar4 = -1;
    SVar21.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
    if (pUVar29 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
    pUVar7 = UnityEngine.GameObject::GetComponent(pUVar29,pSVar8,(void *)0x0);
    if (((pUVar7 != (UnityEngine_Component *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar7 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar7,*(float *)((int)register0x00000054 + -0x560),
                 (void *)*(float *)((int)register0x00000054 + -0x560));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar4 = -1;
    if (*(int *)((int)register0x00000054 + -0x55c) != 0) {
      *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
      func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x568),0x17,
                      *(undefined4 *)((int)register0x00000054 + -0x55c));
      pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x564);
      *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
      iVar4 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x568));
      *(int *)((int)register0x00000054 + -0x584) = iVar4;
      if (iVar4 < 1) {
LAB_00067e00:
        fVar38 = (float)func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x554));
        return fVar38;
      }
      iVar4 = 0;
      *(undefined **)((int)register0x00000054 + -0x588) = PTR_DAT_0127c750;
      puVar33 = PTR_DAT_0127c9a8;
      puVar30 = PTR_DAT_0127c9a4;
      unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
      while( true ) {
        *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
        func_0x00e97d5c((undefined8 *)((int)register0x00000054 + -0x568),0x15,
                        *(undefined4 *)((int)register0x00000054 + -0x55c));
        pcVar24 = (code *)**(undefined4 **)((int)register0x00000054 + -0x564);
        *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
        uVar17 = (*pcVar24)(*(undefined4 *)((int)register0x00000054 + -0x568),iVar4);
        uVar20 = **(undefined4 **)((int)register0x00000054 + -0x588);
        *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
        pUVar29 = (UnityEngine_GameObject *)func_0x00065ed8(uVar17,uVar20);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar21.value = *(void **)puVar30;
        *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
        pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
        if (pUVar29 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
        pUVar7 = UnityEngine.GameObject::GetComponent(pUVar29,pSVar8,(void *)0x0);
        if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != *(void **)puVar33)) ||
           (pUVar7 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
        UnityEngine.AudioSource::set_volume
                  ((UnityEngine_AudioSource *)pUVar7,*(float *)((int)register0x00000054 + -0x560),
                   (void *)*(float *)((int)register0x00000054 + -0x560));
        iVar4 = iVar4 + 1;
        if (*(int *)((int)register0x00000054 + -0x584) <= iVar4) goto LAB_00067e00;
      }
    }
  }
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)((int)register0x00000054 + -0x550) = iVar4;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)((int)register0x00000054 + -0x550) = 0xffffffff;
  fVar38 = (float)func_0x00e0bfa0();
  return fVar38;
}
