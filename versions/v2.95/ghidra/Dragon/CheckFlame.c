// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__CheckFlame (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10ebb8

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

void Dragon::CheckFlame(Dragon *__this,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  undefined1 auVar1 [16];
  UnityEngine_Bounds bounds;
  UnityEngine_Bounds bounds_00;
  UnityEngine_Bounds bounds_01;
  UnityEngine_Bounds bounds_02;
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *pSVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  int iVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_Component *pUVar9;
  System_Type *pSVar10;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_GUILayer *pUVar12;
  EnemyBoss *__this_04;
  UnityEngine_Object *pUVar13;
  UnityEngine_Transform *pUVar14;
  UnityEngine_SpriteRenderer *pUVar15;
  EnemyBoss *pEVar16;
  UnityEngine_Animation *extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  undefined4 uVar17;
  UnityEngine_AnimationState *pUVar18;
  float extraout_r0_05;
  UnityEngine_AnimationClip *pUVar19;
  float extraout_r0_06;
  Dragon *__this_05;
  UnityEngine_Bounds *extraout_r0_07;
  float extraout_r0_08;
  UnityEngine_Collider *pUVar20;
  Enemy *pEVar21;
  Timer *pTVar22;
  Enemy *__this_06;
  AudioManager *__this_07;
  AudioManager *__this_08;
  undefined1 extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  System_String *extraout_r1_01;
  undefined4 uVar23;
  undefined *extraout_r1_02;
  UnityEngine_Object *extraout_r1_03;
  System_String *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  System_RuntimeTypeHandle SVar24;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  int extraout_r1_08;
  System_String *pSVar25;
  UnityEngine_Object *extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 *puVar26;
  void *method_00;
  void *method_01;
  System_String *pSVar27;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  code *pcVar28;
  System_String *extraout_r2;
  undefined *extraout_r2_00;
  System_String *extraout_r2_01;
  uint extraout_r2_02;
  void *pvVar29;
  undefined4 extraout_r2_03;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 uVar30;
  undefined8 *puVar31;
  UnityEngine_Component *pUVar32;
  int unaff_r4;
  undefined4 unaff_r5;
  UnityEngine_Animation *pUVar33;
  UnityEngine_Bounds *__this_09;
  uint uVar34;
  UnityEngine_GameObject *pUVar35;
  undefined *puVar36;
  undefined4 unaff_r6;
  float *method_05;
  float *method_06;
  undefined4 uVar37;
  void *pvVar38;
  undefined4 unaff_r7;
  EnemyBoss *unaff_r8;
  float *pfVar39;
  undefined *puVar40;
  UnityEngine_Object *unaff_r10;
  EnemyBoss *unaff_r11;
  undefined4 uVar41;
  undefined4 unaff_lr;
  undefined1 *puVar42;
  int *piVar43;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined8 uVar44;
  UnityEngine_Vector3 UVar45;
  UnityEngine_Vector3 UVar46;
  UnityEngine_Quaternion UVar47;
  undefined1 extraout_var [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float d;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float extraout_s3;
  UnityEngine_Quaternion UVar54;
  float d_00;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined4 extraout_s3_00;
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
  float z;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  float extraout_s7;
  float fVar58;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar59;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 axis;
  UnityEngine_Bounds aUStackY_df4 [128];
  undefined4 in_stack_fffffe24;
  undefined8 in_stack_fffffe28;
  float in_stack_fffffe30;
  void *in_stack_fffffe34;
  uint uStack_1c8;
  UnityEngine_Bounds UStack_1c4;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  UnityEngine_Bounds UStack_19c;
  int **ppiStack_184;
  undefined4 uStack_180;
  float in_stack_fffffe94;
  undefined8 in_stack_fffffe98;
  float in_stack_fffffea0;
  float *in_stack_fffffea4;
  UnityEngine_Bounds *pUStack_158;
  UnityEngine_Bounds UStack_154;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  UnityEngine_Bounds UStack_12c;
  int *piStack_114;
  undefined4 uStack_110;
  undefined4 in_stack_ffffff04;
  undefined8 in_stack_ffffff08;
  float in_stack_ffffff10;
  float *in_stack_ffffff14;
  UnityEngine_Bounds *pUStack_e8;
  UnityEngine_Bounds UStack_e4;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  UnityEngine_Bounds UStack_bc;
  int aiStack_a4 [2];
  undefined4 in_stack_ffffff74;
  undefined8 in_stack_ffffff78;
  float in_stack_ffffff80;
  undefined *in_stack_ffffff84;
  undefined4 uStack_78;
  UnityEngine_Bounds UStack_74;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  
  if (cRam0141d014 == '\0') {
    uVar17 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar17;
    uVar17 = func_0x00e8f1d0(0x1f7);
    *(undefined4 *)PTR_DAT_0127da78 = uVar17;
    cRam0141d014 = '\x01';
  }
  puVar36 = PTR_DAT_0127c980;
  pUVar33 = __this->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar33 == (UnityEngine_Animation *)0x0) ||
     (pUVar18 = UnityEngine.Animation::get_Item
                          (pUVar33,*(System_String **)(*(int *)(*(int *)puVar36 + 0x50) + 0xb4),
                           (void *)0x0), pUVar18 == (UnityEngine_AnimationState *)0x0)) {
LAB_00112cfc:
    func_0x00e899f0();
  }
  else {
    UnityEngine.AnimationState::get_time(pUVar18,(void *)0x0);
    if ((__this->animation == (UnityEngine_Animation *)0x0) ||
       ((pUVar18 = UnityEngine.Animation::get_Item
                             (__this->animation,
                              *(System_String **)(*(int *)(*(int *)puVar36 + 0x50) + 0xb4),
                              (void *)0x0), pUVar18 == (UnityEngine_AnimationState *)0x0 ||
        (pUVar19 = UnityEngine.AnimationState::get_clip(pUVar18,(void *)0x0),
        pUVar19 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_00112cfc;
    UnityEngine.AnimationClip::get_length(pUVar19,(void *)0x0);
    if ((extraout_r0_05 / extraout_r0_06 < 0.4) || (0.86 < extraout_r0_05 / extraout_r0_06)) {
      pEVar16 = unaff_r11;
      do {
        *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
        *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
        *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
        *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
        puVar36 = (undefined *)0x141cff8;
        if (cRam0141cff8 == '\0') {
          uVar17 = func_0x00e8e864(0x8000013a);
          *(undefined4 *)PTR_DAT_0127d698 = uVar17;
          cRam0141cff8 = '\x01';
        }
        if ((((__this->mouthFire != (UnityEngine_GameObject *)0x0) &&
             (pUVar5 = UnityEngine.GameObject::get_transform(__this->mouthFire,(void *)0x0),
             pUVar5 != (UnityEngine_Transform *)0x0)) &&
            (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
            puVar40 = PTR_DAT_0127d698, pUVar5 != (UnityEngine_Transform *)0x0)) &&
           (pUVar12 = UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar5,*(void **)PTR_DAT_0127d698),
           puVar36 = puVar40, pUVar12 != (UnityEngine_GUILayer *)0x0)) {
          UnityEngine.ParticleEmitter::set_emit
                    ((UnityEngine_ParticleEmitter *)pUVar12,false,(void *)0x0);
          if (((__this->mouthFire != (UnityEngine_GameObject *)0x0) &&
              (pUVar5 = UnityEngine.GameObject::get_transform(__this->mouthFire,(void *)0x0),
              pUVar5 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
              pUVar5 != (UnityEngine_Transform *)0x0 &&
              (pUVar12 = UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar5,*(void **)puVar40),
              pUVar12 != (UnityEngine_GUILayer *)0x0)))) {
            *(undefined4 *)((int)register0x00000054 + -4) =
                 *(undefined4 *)((int)register0x00000054 + -4);
            *(undefined4 *)((int)register0x00000054 + -8) =
                 *(undefined4 *)((int)register0x00000054 + -8);
            *(undefined4 *)((int)register0x00000054 + -0xc) =
                 *(undefined4 *)((int)register0x00000054 + -0xc);
            *(undefined4 *)((int)register0x00000054 + -0x10) =
                 *(undefined4 *)((int)register0x00000054 + -0x10);
            *(int *)((int)register0x00000054 + -0x14) = *(int *)((int)register0x00000054 + -0x14);
            if (pcRam0142438c == (code *)0x0) {
              pcRam0142438c =
                   (code *)func_0x00e8c184("UnityEngine.ParticleEmitter::set_emit(System.Boolean)");
            }
                    /* WARNING: Could not recover jumptable at 0x004f780c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam0142438c)(pUVar12,0);
            return;
          }
        }
        __this_04 = (EnemyBoss *)func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x18) = 0x1121a5;
        *(undefined8 **)((int)register0x00000054 + -0x1c) =
             (undefined8 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x24) = __this;
        if (cRam0141cffc == '\0') {
          uVar17 = func_0x00e8e7f8(0xc2);
          *(undefined4 *)PTR_DAT_0127c980 = uVar17;
          cRam0141cffc = '\x01';
        }
        EnemyBoss::set_CanShot(__this_04,true,(void *)0x0);
        puVar40 = PTR_DAT_0127c980;
        pUVar33 = __this_04->animation;
        if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pUVar33 != (UnityEngine_Animation *)0x0) &&
           (pUVar18 = UnityEngine.Animation::get_Item
                                (pUVar33,*(System_String **)
                                          (*(int *)(*(int *)puVar40 + 0x50) + 0xac),(void *)0x0),
           pUVar18 != (UnityEngine_AnimationState *)0x0)) {
          uVar17 = *(undefined4 *)((int)register0x00000054 + -0x24);
          uVar23 = *(undefined4 *)((int)register0x00000054 + -0x20);
          uVar37 = *(undefined4 *)((int)register0x00000054 + -0x1c);
          uVar41 = *(undefined4 *)((int)register0x00000054 + -0x18);
          puVar42 = (undefined1 *)((int)register0x00000054 + -0x14);
UnityEngine_AnimationState_set_time:
          *(undefined4 *)(puVar42 + -4) = uVar41;
          *(undefined4 *)(puVar42 + -8) = uVar37;
          *(undefined **)(puVar42 + -0xc) = puVar36;
          *(undefined4 *)(puVar42 + -0x10) = uVar23;
          *(undefined4 *)(puVar42 + -0x14) = uVar17;
          if (pcRam01423e20 == (code *)0x0) {
            pcRam01423e20 =
                 (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
          }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01423e20)(pUVar18,0);
          return;
        }
        unaff_r11 = (EnemyBoss *)func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x28) = 0x112225;
        *(undefined1 **)((int)register0x00000054 + -0x2c) =
             (undefined1 *)((int)register0x00000054 + -0x1c);
        *(undefined **)((int)register0x00000054 + -0x30) = puVar36;
        *(undefined **)((int)register0x00000054 + -0x34) = puVar40;
        *(UnityEngine_Animation **)((int)register0x00000054 + -0x38) = pUVar33;
        *(EnemyBoss **)((int)register0x00000054 + -0x3c) = pEVar16;
        *(UnityEngine_Object **)((int)register0x00000054 + -0x40) = unaff_r10;
        *(EnemyBoss **)((int)register0x00000054 + -0x44) = unaff_r8;
        *(undefined8 *)((int)register0x00000054 + -0x4c) = unaff_d8;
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
        *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
        *(undefined4 *)((int)register0x00000054 + -100) = 0;
        pSVar27 = *(System_String **)PTR_DAT_0127da64;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
        pUVar13 = UnityEngine.Resources::Load((void *)0x0,pSVar27,(void *)0x0);
        pUVar35 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
        pUVar8 = (UnityEngine_Object *)0x0;
        if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)
           ) {
          pUVar8 = pUVar13;
        }
        pUVar5 = unaff_r11->enemyTransform;
        if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          iVar6 = *(int *)pUVar35;
          pUVar35 = (UnityEngine_GameObject *)0x0;
          pUVar14 = UnityEngine.Transform::FindChild
                              (pUVar5,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x28),(void *)0x0
                              );
          if (pUVar14 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)((int)register0x00000054 + -0x70),pUVar14);
            unaff_r8 = *(EnemyBoss **)((int)register0x00000054 + -0x70);
            unaff_r10 = *(UnityEngine_Object **)((int)register0x00000054 + -0x6c);
            pUVar5 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x68);
            UVar47 = UnityEngine.Quaternion::get_identity
                               ((undefined8 *)((int)register0x00000054 + -0x80),(void *)0x0);
            *(UnityEngine_Transform **)((int)register0x00000054 + -0xbc) = pUVar5;
            *(undefined4 *)((int)register0x00000054 + -0xb8) =
                 *(undefined4 *)((int)register0x00000054 + -0x80);
            *(undefined4 *)((int)register0x00000054 + -0xb4) =
                 *(undefined4 *)((int)register0x00000054 + -0x7c);
            *(undefined4 *)((int)register0x00000054 + -0xb0) =
                 *(undefined4 *)((int)register0x00000054 + -0x78);
            *(undefined4 *)((int)register0x00000054 + -0xac) =
                 *(undefined4 *)((int)register0x00000054 + -0x74);
            *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
            UVar54.x = UVar47.w;
            UVar54.y = (float)extraout_s4;
            UVar54.w = (float)extraout_s6;
            UVar54.z = (float)extraout_s5;
            pUVar8 = UnityEngine.Object::Instantiate
                               ((void *)0x0,pUVar8,UVar47._0_12_,UVar54,unaff_r8);
            puVar36 = PTR_DAT_0127cb44;
            pUVar11 = pUVar35;
            if (pUVar8 != (UnityEngine_Object *)0x0) {
              if (pUVar8->klass != *(void **)PTR_DAT_0127c750) {
                pUVar8 = (UnityEngine_Object *)0x0;
              }
              pUVar11 = (UnityEngine_GameObject *)pUVar8;
            }
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(unaff_r11->targetToLookAt).x);
            iVar6 = *(int *)PTR_DAT_0127cb44;
            fVar58 = extraout_s4_00;
            z = extraout_s5_00;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              func_0x00e97f1c();
              auVar1._12_4_ = 0;
              auVar1._0_12_ = extraout_var;
              UVar47 = (UnityEngine_Quaternion)(auVar1 << 0x20);
              iVar6 = *(int *)puVar36;
              fVar58 = extraout_s4_01;
              z = extraout_s5_01;
            }
            auVar48._12_4_ = UVar47.w;
            auVar48._0_8_ = UVar47._0_8_;
            auVar48._8_4_ = 0x3dcccccd;
            auVar49._4_12_ = auVar48._4_12_;
            auVar49._0_4_ = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c);
            *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
            uVar59 = FixedToFP(auVar49._0_8_,0,0,0,0x20);
            auVar50._8_8_ = auVar48._8_8_;
            auVar50._0_8_ = FloatVectorAdd(uVar59,auVar50._8_8_,2);
            UnityEngine.Vector3::_ctor
                      (auVar50._0_12_,auVar48._12_4_,fVar58,z,
                       (undefined8 *)((int)register0x00000054 + -0x58));
            pUVar35 = (UnityEngine_GameObject *)0x0;
            if (pUVar11 != (UnityEngine_GameObject *)0x0) {
              pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  (pUVar11,*(void **)PTR_DAT_0127d790);
              *(undefined4 *)((int)register0x00000054 + -0xbc) =
                   *(undefined4 *)((int)register0x00000054 + -0x50);
              *(EnemyBoss **)((int)register0x00000054 + -0xb8) = unaff_r8;
              *(UnityEngine_Object **)((int)register0x00000054 + -0xb4) = unaff_r10;
              *(UnityEngine_Transform **)((int)register0x00000054 + -0xb0) = pUVar5;
              *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
              UVar46.x = auVar50._12_4_;
              UVar46.y = (float)extraout_s4_02;
              UVar46.z = extraout_s5_02;
              UVar46 = UnityEngine.Vector3::op_Subtraction
                                 ((undefined1 *)((int)register0x00000054 + -0x8c),auVar50._0_12_,
                                  UVar46,(void *)0x0);
              *(undefined4 *)((int)register0x00000054 + -0x5c) =
                   *(undefined4 *)((int)register0x00000054 + -0x84);
              *(undefined8 *)((int)register0x00000054 + -100) =
                   *(undefined8 *)((int)register0x00000054 + -0x8c);
              auVar51._0_12_ =
                   UnityEngine.Vector3::get_normalized
                             (UVar46,(undefined8 *)((int)register0x00000054 + -0x98));
              auVar51._12_4_ = d;
              auVar52._4_12_ = auVar51._4_12_;
              auVar52._0_4_ = unaff_r11[1].deadRemoveBodyTimer;
              *(undefined4 *)((int)register0x00000054 + -0xb4) = 0;
              *(Timer **)((int)register0x00000054 + -0xb8) = auVar52._0_4_;
              *(undefined4 *)((int)register0x00000054 + -0xbc) =
                   *(undefined4 *)((int)register0x00000054 + -0x90);
              auVar53._0_8_ = auVar52._0_8_;
              auVar53._8_8_ = auVar51._8_8_;
              UnityEngine.Vector3::op_Multiply
                        ((undefined1 *)((int)register0x00000054 + -0xa4),auVar53._0_12_,d,
                         (void *)0x0);
              pUVar35 = (UnityEngine_GameObject *)0x0;
              if (pUVar15 != (UnityEngine_SpriteRenderer *)0x0) {
                uVar59 = *(undefined8 *)((int)register0x00000054 + -0xa4);
                pUVar15[1].m_UnityRuntimeReferenceData.instanceID =
                     *(int *)((int)register0x00000054 + -0x9c);
                pUVar15[1].klass = (void *)(int)uVar59;
                pUVar15[1].monitor = (void *)(int)((ulonglong)uVar59 >> 0x20);
                pUVar15[2].klass = (void *)unaff_r11[1].maxHp;
                pUVar15[2].monitor = *(void **)&unaff_r11[1].beWokeUp;
                pUVar15[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
                pUVar15[2].m_UnityRuntimeReferenceData.instanceID = 0;
                puVar36 = PTR_DAT_0127da68;
                pUVar15[3].klass = (void *)unaff_r11->enemyType;
                pUVar15[3].monitor = *(void **)puVar36;
                puVar36 = PTR_DAT_0127da6c;
                pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)unaff_r11[1].lastTarget.x
                ;
                EnemyBoss::PlaySoundSingle(unaff_r11,*(System_String **)puVar36,(void *)0x0);
                return;
              }
            }
          }
        }
        func_0x00e899f0();
        pEVar16 = pUVar5->klass;
        pvVar29 = pUVar5->monitor;
        iVar6 = (pUVar5->m_UnityRuntimeReferenceData).instanceID;
        puVar36 = (pUVar5->m_UnityRuntimeReferenceData).cachedPtr;
        pvVar38 = pUVar5[1].klass;
        *(undefined4 *)((int)register0x00000054 + -0xc0) = 0x1124c7;
        *(void **)((int)register0x00000054 + -0xc4) = pvVar38;
        *(void ***)((int)register0x00000054 + -200) = &pUVar35[-0xd].monitor;
        *(undefined4 *)((int)register0x00000054 + -0xcc) = &pUVar5[1].monitor;
        if (cRam0141d004 == '\0') {
          uVar17 = func_0x00e8e7f8(0xc2,extraout_r1_10,pvVar29,iVar6);
          *(undefined4 *)PTR_DAT_0127c980 = uVar17;
          cRam0141d004 = '\x01';
        }
        EnemyBoss::set_CanShot(pEVar16,true,(void *)0x0);
        puVar40 = PTR_DAT_0127c980;
        pUVar33 = pEVar16->animation;
        if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pUVar33 != (UnityEngine_Animation *)0x0) &&
           (pUVar18 = UnityEngine.Animation::get_Item
                                (pUVar33,*(System_String **)
                                          (*(int *)(*(int *)puVar40 + 0x50) + 0x58),(void *)0x0),
           pUVar18 != (UnityEngine_AnimationState *)0x0)) {
          uVar17 = *(undefined4 *)((int)register0x00000054 + -0xcc);
          uVar23 = *(undefined4 *)((int)register0x00000054 + -200);
          uVar37 = *(undefined4 *)((int)register0x00000054 + -0xc4);
          uVar41 = *(undefined4 *)((int)register0x00000054 + -0xc0);
          puVar42 = (undefined1 *)((int)register0x00000054 + -0xbc);
          goto UnityEngine_AnimationState_set_time;
        }
        pEVar16 = (EnemyBoss *)func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0xd0) = 0x11254b;
        *(undefined1 **)((int)register0x00000054 + -0xd4) =
             (undefined1 *)((int)register0x00000054 + -0xc4);
        *(undefined **)((int)register0x00000054 + -0xd8) = puVar36;
        *(undefined **)((int)register0x00000054 + -0xdc) = puVar40;
        *(UnityEngine_Animation **)((int)register0x00000054 + -0xe0) = pUVar33;
        *(EnemyBoss **)((int)register0x00000054 + -0xe4) = unaff_r11;
        *(UnityEngine_Object **)((int)register0x00000054 + -0xe8) = unaff_r10;
        *(EnemyBoss **)((int)register0x00000054 + -0xec) = unaff_r8;
        puVar31 = (undefined8 *)((uint)((int)register0x00000054 - 0xfcU) & 0xfffffff0);
        *puVar31 = unaff_d8;
        puVar31[1] = unaff_d9;
        uVar17 = 0x141d008;
        if (cRam0141d008 == '\0') {
          uVar23 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar23;
          uVar23 = func_0x00e8e7f8(0xcb);
          *(undefined4 *)PTR_DAT_0127ca34 = uVar23;
          uVar23 = func_0x00e8e864(0x8000013b);
          *(undefined4 *)PTR_DAT_0127d790 = uVar23;
          uVar23 = func_0x00e8f1d0(0x1f2);
          *(undefined4 *)PTR_DAT_0127da64 = uVar23;
          uVar23 = func_0x00e8f1d0(499);
          *(undefined4 *)PTR_DAT_0127da68 = uVar23;
          uVar23 = func_0x00e8f1d0(0x1f5);
          *(undefined4 *)PTR_DAT_0127da70 = uVar23;
          cRam0141d008 = '\x01';
        }
        pUVar8 = UnityEngine.Resources::Load
                           ((void *)0x0,*(System_String **)PTR_DAT_0127da64,(void *)0x0);
        unaff_r10 = (UnityEngine_Object *)0x0;
        if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750))
        {
          unaff_r10 = pUVar8;
        }
        *(UnityEngine_Object **)((int)puVar31 - 0x8c) = unaff_r10;
        pUVar15 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127ca34;
        pUVar5 = pEVar16->enemyTransform;
        if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
           (pUVar14 = UnityEngine.Transform::FindChild
                                (pUVar5,*(System_String **)(*(int *)(*(int *)pUVar15 + 0x50) + 0x28)
                                 ,(void *)0x0), pUVar14 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar31 - 0xc),pUVar14)
          ;
          pUVar5 = (UnityEngine_Transform *)0x0;
          *(undefined4 *)(puVar31 + -0xf) = *(undefined4 *)((int)puVar31 - 0xc);
          *(undefined4 *)((int)puVar31 - 0x7c) = *(undefined4 *)(puVar31 + -1);
          *(undefined4 *)(puVar31 + -0x10) = *(undefined4 *)((int)puVar31 - 4);
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc1b40000);
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x42340000);
          *(undefined **)((int)puVar31 - 0x84) = PTR_DAT_0127c750;
          *(undefined **)(puVar31 + -0x11) = PTR_DAT_0127d790;
          *(undefined **)(puVar31 + -0x12) = PTR_DAT_0127da68;
          while( true ) {
            uVar17 = 0;
            UVar47 = UnityEngine.Quaternion::get_identity((void *)((int)puVar31 - 0x1c),(void *)0x0)
            ;
            uVar23 = *(undefined4 *)((int)puVar31 - 0x1c);
            uVar37 = *(undefined4 *)(puVar31 + -3);
            uVar41 = *(undefined4 *)((int)puVar31 - 0x14);
            uVar30 = *(undefined4 *)(puVar31 + -2);
            pUVar15 = *(UnityEngine_SpriteRenderer **)(puVar31 + -0x10);
            *(UnityEngine_SpriteRenderer **)(puVar31 + -0x16) = pUVar15;
            *(undefined4 *)((int)puVar31 - 0xac) = uVar23;
            *(undefined4 *)(puVar31 + -0x15) = uVar37;
            *(undefined4 *)((int)puVar31 - 0xa4) = uVar41;
            *(undefined4 *)(puVar31 + -0x14) = uVar30;
            *(undefined4 *)((int)puVar31 - 0x9c) = 0;
            rotation.x = UVar47.w;
            rotation.y = (float)extraout_s4_03;
            rotation.w = (float)extraout_s6_00;
            rotation.z = (float)extraout_s5_03;
            unaff_r11 = (EnemyBoss *)
                        UnityEngine.Object::Instantiate
                                  ((void *)0x0,unaff_r10,UVar47._0_12_,rotation,
                                   *(void **)(puVar31 + -0xf));
            if (((unaff_r11 == (EnemyBoss *)0x0) ||
                (unaff_r11->klass != (void *)**(undefined4 **)((int)puVar31 - 0x84))) ||
               (unaff_r11 == (EnemyBoss *)0x0)) break;
            unaff_r10 = (UnityEngine_Object *)
                        UnityEngine.GameObject::get_transform
                                  ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
            if (pEVar16->enemyTransform == (UnityEngine_Transform *)0x0) break;
            UVar45 = UnityEngine.Transform::get_up
                               ((UnityEngine_Transform *)(puVar31 + -5),pEVar16->enemyTransform);
            uVar23 = *(undefined4 *)((int)puVar31 - 0x24);
            uVar59 = FixedToFP(CONCAT44(pUVar5,pUVar5),0,0,0,0x20);
            *(UnityEngine_Transform **)((int)puVar31 - 0x74) = pUVar5;
            *(undefined4 *)(puVar31 + -0x16) = uVar23;
            *(undefined4 *)((int)puVar31 - 0xac) = *(undefined4 *)(puVar31 + -4);
            *(undefined4 *)(puVar31 + -0x15) = 0;
            uVar59 = FloatVectorMult(uVar59,unaff_d8,2,0x20);
            uVar44 = FloatVectorAdd(uVar59,unaff_d9,2);
            axis.z = extraout_s3;
            axis.x = (float)SUB84(uVar44,4);
            axis.y = UVar45.z;
            UnityEngine.Quaternion::AngleAxis(puVar31 + -7,(float)uVar44,axis,(void *)0x0);
            if (pEVar16->enemyTransform == (UnityEngine_Transform *)0x0) break;
            UVar54 = UnityEngine.Transform::get_rotation
                               ((UnityEngine_Transform *)(puVar31 + -9),pEVar16->enemyTransform);
            uVar23 = *(undefined4 *)((int)puVar31 - 0x2c);
            pUVar15 = *(UnityEngine_SpriteRenderer **)(puVar31 + -9);
            uVar17 = *(undefined4 *)((int)puVar31 - 0x44);
            uVar37 = *(undefined4 *)(puVar31 + -8);
            uVar41 = *(undefined4 *)((int)puVar31 - 0x3c);
            *(undefined4 *)(puVar31 + -0x16) = *(undefined4 *)(puVar31 + -6);
            *(undefined4 *)((int)puVar31 - 0xac) = uVar23;
            *(UnityEngine_SpriteRenderer **)(puVar31 + -0x15) = pUVar15;
            *(undefined4 *)((int)puVar31 - 0xa4) = uVar17;
            *(undefined4 *)(puVar31 + -0x14) = uVar37;
            pUVar5 = (UnityEngine_Transform *)0x0;
            *(undefined4 *)((int)puVar31 - 0x9c) = uVar41;
            *(undefined4 *)(puVar31 + -0x13) = 0;
            UVar47.y = (float)extraout_s5_04;
            UVar47.x = (float)extraout_s4_04;
            UVar47.z = (float)extraout_s6_01;
            UVar47.w = extraout_s7;
            UVar47 = UnityEngine.Quaternion::op_Multiply(puVar31 + -0xb,UVar54,UVar47,(void *)0x0);
            if (unaff_r10 == (UnityEngine_Object *)0x0) break;
            pvVar29 = *(void **)(puVar31 + -0xb);
            *(undefined4 *)(puVar31 + -0x16) = *(undefined4 *)((int)puVar31 - 0x4c);
            *(undefined4 *)((int)puVar31 - 0xac) = 0;
            UnityEngine.Transform::set_rotation((UnityEngine_Transform *)unaff_r10,UVar47,pvVar29);
            pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                ((UnityEngine_GameObject *)unaff_r11,
                                 (void *)**(undefined4 **)(puVar31 + -0x11));
            pUVar14 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
            if (pUVar14 == (UnityEngine_Transform *)0x0) break;
            auVar55._0_12_ =
                 UnityEngine.Transform::get_forward
                           ((UnityEngine_Transform *)((int)puVar31 - 100),pUVar14);
            auVar55._12_4_ = d_00;
            auVar56._4_12_ = auVar55._4_12_;
            auVar56._0_4_ = pEVar16[1].aStarPathFinding;
            uVar17 = *(undefined4 *)((int)puVar31 - 0x5c);
            *(undefined4 *)(puVar31 + -0x15) = 0;
            *(AStarPathFinding **)((int)puVar31 - 0xac) = auVar56._0_4_;
            *(undefined4 *)(puVar31 + -0x16) = uVar17;
            auVar57._0_8_ = auVar56._0_8_;
            auVar57._8_8_ = auVar55._8_8_;
            UnityEngine.Vector3::op_Multiply(puVar31 + -0xe,auVar57._0_12_,d_00,(void *)0x0);
            unaff_r10 = *(UnityEngine_Object **)((int)puVar31 - 0x8c);
            uVar17 = 0;
            pUVar5 = *(UnityEngine_Transform **)((int)puVar31 - 0x74);
            if (pUVar15 == (UnityEngine_SpriteRenderer *)0x0) break;
            uVar59 = puVar31[-0xe];
            pUVar5 = (UnityEngine_Transform *)((int)&pUVar5->klass + 1);
            pUVar15[1].m_UnityRuntimeReferenceData.instanceID = *(int *)(puVar31 + -0xd);
            pUVar15[1].klass = (void *)(int)uVar59;
            pUVar15[1].monitor = (void *)(int)((ulonglong)uVar59 >> 0x20);
            pUVar15[2].klass = (void *)pEVar16->shotDamage;
            pUVar15[2].monitor = (void *)pEVar16[1].runSpeed;
            pUVar15[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
            pUVar15[2].m_UnityRuntimeReferenceData.instanceID = 0;
            pUVar15[3].klass = (void *)pEVar16->enemyType;
            pUVar15[3].monitor = (void *)**(undefined4 **)(puVar31 + -0x12);
            pUVar15[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)pEVar16[1].enemyType;
            if (4 < (int)pUVar5) {
              EnemyBoss::PlaySoundSingle(pEVar16,*(System_String **)PTR_DAT_0127da70,(void *)0x0);
              return;
            }
          }
        }
        uVar59 = func_0x00e899f0();
        puVar26 = (undefined4 *)((ulonglong)uVar59 >> 0x20);
        unaff_r8 = (EnemyBoss *)uVar59;
        *puVar26 = extraout_r2_03;
        puVar26[1] = pUVar5;
        puVar26[2] = uVar17;
        puVar26[3] = (undefined1 *)((int)register0x00000054 + -0xd4);
        *(undefined4 *)((int)puVar31 - 0xb4) = 0x11284b;
        *(undefined1 **)(puVar31 + -0x17) = (undefined1 *)((int)register0x00000054 + -0xd4);
        *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0xbc) = pUVar15;
        *(undefined4 *)(puVar31 + -0x18) = uVar17;
        *(UnityEngine_Transform **)((int)puVar31 - 0xc4) = pUVar5;
        *(EnemyBoss **)(puVar31 + -0x19) = pEVar16;
        puVar31[-0x1c] = unaff_d8;
        puVar31[-0x1b] = unaff_d9;
        puVar31[-0x1a] = unaff_d10;
        uVar17 = 0x141d00c;
        if (cRam0141d00c == '\x01') {
          iVar6 = *(int *)PTR_DAT_0127c980;
        }
        else {
          iVar6 = func_0x00e8e7f8(0xc2,puVar26 + 4);
          *(int *)PTR_DAT_0127c980 = iVar6;
          cRam0141d00c = '\x01';
        }
        pUVar33 = unaff_r8->animation;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        puVar36 = PTR_DAT_0127c980;
        if ((pUVar33 != (UnityEngine_Animation *)0x0) &&
           (pUVar18 = UnityEngine.Animation::get_Item
                                (pUVar33,*(System_String **)
                                          (*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xb4),
                                 (void *)0x0), pUVar15 = (UnityEngine_SpriteRenderer *)puVar36,
           pUVar18 != (UnityEngine_AnimationState *)0x0)) {
          UnityEngine.AnimationState::get_time(pUVar18,(void *)0x0);
          pUVar33 = extraout_r0;
          if ((unaff_r8->animation != (UnityEngine_Animation *)0x0) &&
             ((pUVar18 = UnityEngine.Animation::get_Item
                                   (unaff_r8->animation,
                                    *(System_String **)(*(int *)(*(int *)puVar36 + 0x50) + 0xb4),
                                    (void *)0x0), pUVar18 != (UnityEngine_AnimationState *)0x0 &&
              (pUVar19 = UnityEngine.AnimationState::get_clip(pUVar18,(void *)0x0),
              pUVar19 != (UnityEngine_AnimationClip *)0x0)))) {
            pUVar33 = (UnityEngine_Animation *)0x0;
            UnityEngine.AnimationClip::get_length(pUVar19,(void *)0x0);
            fVar58 = (float)extraout_r0 / extraout_r0_00;
            unaff_d8 = CONCAT44(extraout_r0,fVar58);
            EnemyBoss::GetPlayerHorizontalAngle(unaff_r8,(void *)0x0);
            unaff_d9 = CONCAT44(extraout_r0_01,extraout_r0_01);
            Enemy::GetHorizontalSqrDistanceFromPlayer((Enemy *)unaff_r8,method_00);
            unaff_d10 = CONCAT44(extraout_r0_02,extraout_r0_02);
            pUVar15 = (UnityEngine_SpriteRenderer *)0x10;
            while( true ) {
              pvVar29 = unaff_r8[1].klass;
              uVar17 = 0;
              if (pvVar29 == (void *)0x0) break;
              if (*(UnityEngine_Animation **)((int)pvVar29 + 0xc) <= pUVar33) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(float *)((int)&pUVar15->klass + (int)pvVar29) < fVar58) {
                pvVar29 = unaff_r8[1].klass;
                uVar17 = 0;
                if (pvVar29 == (void *)0x0) break;
                if (*(UnityEngine_Animation **)((int)pvVar29 + 0xc) <= pUVar33) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (fVar58 < *(float *)((int)&pUVar15->monitor + (int)pvVar29)) {
                  pvVar29 = unaff_r8[1].klass;
                  uVar17 = 0;
                  if (pvVar29 == (void *)0x0) break;
                  if (*(UnityEngine_Animation **)((int)pvVar29 + 0xc) <= pUVar33) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(float *)((int)&(pUVar15->m_UnityRuntimeReferenceData).instanceID +
                                (int)pvVar29) < extraout_r0_01) {
                    pvVar29 = unaff_r8[1].klass;
                    uVar17 = 0;
                    if (pvVar29 == (void *)0x0) break;
                    if (*(UnityEngine_Animation **)((int)pvVar29 + 0xc) <= pUVar33) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (extraout_r0_01 <
                        *(float *)((int)pvVar29 +
                                  (int)&(pUVar15->m_UnityRuntimeReferenceData).cachedPtr)) {
                      pvVar29 = unaff_r8[1].klass;
                      uVar17 = 0;
                      if (pvVar29 == (void *)0x0) break;
                      if (*(UnityEngine_Animation **)((int)pvVar29 + 0xc) <= pUVar33) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (extraout_r0_02 < *(float *)((int)&pUVar15[1].klass + (int)pvVar29)) {
                        return;
                      }
                    }
                  }
                }
              }
              pUVar33 = (UnityEngine_Animation *)((int)&pUVar33->klass + 1);
              pUVar15 = (UnityEngine_SpriteRenderer *)&pUVar15[1].monitor;
              if (4 < (int)pUVar33) {
                return;
              }
            }
          }
        }
        iVar6 = func_0x00e899f0();
        *(undefined4 *)((int)puVar31 - 0xe4) = 0x112a29;
        *(undefined8 **)(puVar31 + -0x1d) = puVar31 + -0x17;
        *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0xec) = pUVar15;
        *(UnityEngine_Animation **)(puVar31 + -0x1e) = pUVar33;
        *(undefined4 *)((int)puVar31 - 0xf4) = uVar17;
        *(undefined4 *)((int)puVar31 - 0xfc) = 0;
        *(undefined4 *)(puVar31 + -0x20) = 0;
        *(undefined4 *)(puVar31 + -0x1f) = 0;
        if ((*(Player **)(iVar6 + 0x50) != (Player *)0x0) &&
           (pUVar5 = Player::GetTransform(*(Player **)(iVar6 + 0x50),(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          pUVar15 = (UnityEngine_SpriteRenderer *)0x0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)((int)puVar31 - 0x10c),pUVar5);
          if (*(void **)(iVar6 + 0xc) != (void *)0x0) {
            UVar46 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(puVar31 + -0x23),*(void **)(iVar6 + 0xc));
            uVar17 = *(undefined4 *)((int)puVar31 - 0x114);
            uVar23 = *(undefined4 *)(puVar31 + -0x22);
            *(undefined4 *)(puVar31 + -0x27) = *(undefined4 *)((int)puVar31 - 0x104);
            *(undefined4 *)((int)puVar31 - 0x134) = *(undefined4 *)(puVar31 + -0x23);
            *(undefined4 *)(puVar31 + -0x26) = uVar17;
            *(undefined4 *)((int)puVar31 - 300) = uVar23;
            *(undefined4 *)(puVar31 + -0x25) = 0;
            b.y = (float)extraout_s4_05;
            b.x = (float)extraout_s3_00;
            b.z = extraout_s5_05;
            UVar46 = UnityEngine.Vector3::op_Subtraction
                               ((void *)((int)puVar31 - 0x124),UVar46,b,(void *)0x0);
            *(undefined4 *)(puVar31 + -0x1f) = *(undefined4 *)((int)puVar31 - 0x11c);
            puVar31[-0x20] = *(undefined8 *)((int)puVar31 - 0x124);
            *(undefined4 *)((int)puVar31 - 0xfc) = 0;
            UnityEngine.Vector3::get_sqrMagnitude(UVar46,puVar31 + -0x20);
            return;
          }
        }
        __this = (Dragon *)func_0x00e899f0();
        *(undefined4 *)((int)puVar31 - 0x13c) = 0x112a91;
        *(undefined8 **)(puVar31 + -0x28) = puVar31 + -0x1d;
        *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0x144) = pUVar15;
        *(UnityEngine_Animation **)(puVar31 + -0x29) = pUVar33;
        piVar43 = (int *)((int)puVar31 - 0x14c);
        *piVar43 = iVar6;
        *(undefined8 *)((int)puVar31 - 0x154) = unaff_d8;
        if (cRam0141d010 == '\0') {
          uVar17 = func_0x00e8e7f8(0xc2);
          *(undefined4 *)PTR_DAT_0127c980 = uVar17;
          uVar17 = func_0x00e8f1d0(0x1f6);
          *(undefined4 *)PTR_DAT_0127da74 = uVar17;
          cRam0141d010 = '\x01';
        }
        puVar36 = PTR_DAT_0127c980;
        pUVar33 = __this->animation;
        if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pUVar33 == (UnityEngine_Animation *)0x0) ||
           (pUVar18 = UnityEngine.Animation::get_Item
                                (pUVar33,*(System_String **)
                                          (*(int *)(*(int *)puVar36 + 0x50) + 0xbc),(void *)0x0),
           pUVar18 == (UnityEngine_AnimationState *)0x0)) {
LAB_00112ba0:
          func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        UnityEngine.AnimationState::get_time(pUVar18,(void *)0x0);
        if ((__this->animation == (UnityEngine_Animation *)0x0) ||
           ((pUVar18 = UnityEngine.Animation::get_Item
                                 (__this->animation,
                                  *(System_String **)(*(int *)(*(int *)puVar36 + 0x50) + 0xbc),
                                  (void *)0x0), pUVar18 == (UnityEngine_AnimationState *)0x0 ||
            (pUVar19 = UnityEngine.AnimationState::get_clip(pUVar18,(void *)0x0),
            pUVar19 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_00112ba0;
        UnityEngine.AnimationClip::get_length(pUVar19,(void *)0x0);
        if ((0.24 < extraout_r0_03 / extraout_r0_04) && (extraout_r0_03 / extraout_r0_04 < 0.74))
        goto code_r0x00112b6a;
        unaff_d8 = *(undefined8 *)((int)puVar31 - 0x154);
        unaff_r4 = *piVar43;
        unaff_r5 = *(undefined4 *)(puVar31 + -0x29);
        unaff_r6 = *(undefined4 *)((int)puVar31 - 0x144);
        unaff_r7 = *(undefined4 *)(puVar31 + -0x28);
        unaff_lr = *(undefined4 *)((int)puVar31 - 0x13c);
        register0x00000054 = (BADSPACEBASE *)(puVar31 + -0x27);
        pEVar16 = unaff_r11;
      } while( true );
    }
    EnableMouthFire(__this,true,method_03);
    if (__this->firetimer != (Timer *)0x0) {
      bVar3 = Timer::Ready(__this->firetimer,(void *)0x0);
      if ((!bVar3) || (bVar3 = isPlayerInFlame(__this,method_01), !bVar3)) {
LAB_00112cce:
        pSVar27 = *(System_String **)PTR_DAT_0127da78;
        goto code_r0x00122758;
      }
      if (__this->player != (Player *)0x0) {
        Player::OnHit(__this->player,__this->flameDamage,(void *)0x0);
        if (__this->firetimer != (Timer *)0x0) {
          Timer::Do(__this->firetimer,(void *)0x0);
          goto LAB_00112cce;
        }
      }
    }
  }
  func_0x00e899f0();
  __this_05 = __this->klass;
  if (cRam0141d018 == '\0') {
    uVar17 = func_0x00e8e7f8(0xc2,extraout_r1_11,__this->monitor,__this->enemyObject);
    *(undefined4 *)PTR_DAT_0127c980 = uVar17;
    uVar17 = func_0x00e8f1d0(0x1f5);
    *(undefined4 *)PTR_DAT_0127da70 = uVar17;
    cRam0141d018 = '\x01';
  }
  puVar36 = PTR_DAT_0127c980;
  fStack_58 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_54 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_50 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pfVar39 = &fStack_5c;
  fStack_5c = 0.0;
  uStack_4c._0_4_ = 0.0;
  uStack_4c._4_4_ = 0.0;
  __this_09 = (UnityEngine_Bounds *)__this_05->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((__this_09 != (UnityEngine_Bounds *)0x0) &&
     (pUVar18 = UnityEngine.Animation::get_Item
                          ((UnityEngine_Animation *)__this_09,
                           *(System_String **)(*(int *)(*(int *)puVar36 + 0x50) + 0xb0),(void *)0x0)
     , pUVar18 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar18,(void *)0x0);
    __this_09 = extraout_r0_07;
    if ((__this_05->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar18 = UnityEngine.Animation::get_Item
                             (__this_05->animation,
                              *(System_String **)(*(int *)(*(int *)puVar36 + 0x50) + 0xb0),
                              (void *)0x0), __this_09 = extraout_r0_07,
        pUVar18 != (UnityEngine_AnimationState *)0x0 &&
        (pUVar19 = UnityEngine.AnimationState::get_clip(pUVar18,(void *)0x0),
        __this_09 = extraout_r0_07, pUVar19 != (UnityEngine_AnimationClip *)0x0)))) {
      UnityEngine.AnimationClip::get_length(pUVar19,(void *)0x0);
      if (((float)extraout_r0_07 / extraout_r0_08 < 0.3) ||
         (0.85 < (float)extraout_r0_07 / extraout_r0_08)) {
        EnableMouthFire(__this_05,false,method_04);
        func_0x00e97d5c(&uStack_44,0x18,__this_05);
        (*(code *)*puStack_40)(uStack_44);
        return;
      }
      EnableMouthFire(__this_05,true,method_04);
      __this_09 = extraout_r0_07;
      if (__this_05->firetimer != (Timer *)0x0) {
        bVar3 = Timer::Ready(__this_05->firetimer,(void *)0x0);
        if (!bVar3) goto LAB_00112e9a;
        __this_09 = extraout_r0_07;
        if (__this_05->flyMouthFireCollider != (UnityEngine_Collider *)0x0) {
          UnityEngine.Collider::get_bounds(&UStack_74,__this_05->flyMouthFireCollider,(void *)0x0);
          fStack_5c = UStack_74.m_Center.x;
          fStack_58 = UStack_74.m_Center.y;
          fStack_54 = UStack_74.m_Center.z;
          fStack_50 = UStack_74.m_Extents.x;
          uStack_4c._0_4_ = UStack_74.m_Extents.y;
          uStack_4c._4_4_ = UStack_74.m_Extents.z;
          __this_09 = &UStack_74;
          if (__this_05->player != (Player *)0x0) {
            pfVar39 = (float *)0x0;
            pUVar20 = Player::GetCollider(__this_05->player,(void *)0x0);
            if (pUVar20 != (UnityEngine_Collider *)0x0) {
              puVar36 = in_stack_ffffff84;
              UnityEngine.Collider::get_bounds
                        ((UnityEngine_Bounds *)(aiStack_a4 + 6),pUVar20,(void *)0x0);
              __this_00.m_Extents.z = (float)puVar36;
              __this_00.m_Extents.y = in_stack_ffffff80;
              __this_00.m_Center.y = (float)in_stack_ffffff74;
              __this_00.m_Center.x = (float)&fStack_5c;
              __this_00.m_Center.z = (float)(int)in_stack_ffffff78;
              __this_00.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff78 >> 0x20);
              bounds_02.m_Center.y = 0.0;
              bounds_02.m_Center.x = (float)uStack_78;
              bounds_02.m_Center.z = (float)in_stack_ffffff74;
              bounds_02.m_Extents.x = (float)(int)in_stack_ffffff78;
              bounds_02.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff78 >> 0x20);
              bounds_02.m_Extents.z = in_stack_ffffff80;
              bVar3 = UnityEngine.Bounds::Intersects(__this_00,bounds_02,puVar36);
              if (!bVar3) {
LAB_00112e9a:
                EnemyBoss::PlaySoundSingle
                          ((EnemyBoss *)__this_05,*(System_String **)PTR_DAT_0127da70,(void *)0x0);
                return;
              }
              __this_09 = uStack_78;
              if (__this_05->player != (Player *)0x0) {
                Player::OnHit(__this_05->player,__this_05->flameDamage,(void *)0x0);
                if (__this_05->firetimer != (Timer *)0x0) {
                  Timer::Do(__this_05->firetimer,(void *)0x0);
                  goto LAB_00112e9a;
                }
              }
            }
          }
        }
      }
    }
  }
  pEVar21 = (Enemy *)func_0x00e899f0();
  UStack_bc.m_Extents.z = (float)(puVar36 + -0x99);
  aiStack_a4[0] = (int)aiStack_a4 + 0x27;
  aiStack_a4[1] = 0x112edd;
  fStack_c8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_c4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_c0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_05 = &fStack_cc;
  fStack_cc = 0.0;
  UStack_bc.m_Center.x = 0.0;
  UStack_bc.m_Center.y = 0.0;
  pTVar22 = *(Timer **)((int)&pEVar21[1].aStarPathFinding + 1);
  UStack_bc.m_Center.z = (float)pfVar39;
  UStack_bc.m_Extents.x = (float)__this_05;
  UStack_bc.m_Extents.y = (float)__this_09;
  if (pTVar22 != (Timer *)0x0) {
    fVar58 = extraout_s0;
    bVar3 = Timer::Ready(pTVar22,(void *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar20 = *(UnityEngine_Collider **)((int)&pEVar21[1].attackDamage + 1);
    if (pUVar20 != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_e4,pUVar20,(void *)0x0);
      fStack_cc = UStack_e4.m_Center.x;
      fStack_c8 = UStack_e4.m_Center.y;
      fStack_c4 = UStack_e4.m_Center.z;
      fStack_c0 = UStack_e4.m_Extents.x;
      UStack_bc.m_Center.x = UStack_e4.m_Extents.y;
      UStack_bc.m_Center.y = UStack_e4.m_Extents.z;
      __this_09 = &UStack_e4;
      if (pEVar21->player != (Player *)0x0) {
        pfVar39 = (float *)0x0;
        pUVar20 = Player::GetCollider(pEVar21->player,(void *)0x0);
        if (pUVar20 != (UnityEngine_Collider *)0x0) {
          method_05 = in_stack_ffffff14;
          UnityEngine.Collider::get_bounds
                    ((UnityEngine_Bounds *)(aiStack_a4 + -0x16),pUVar20,(void *)0x0);
          __this_01.m_Extents.z = (float)method_05;
          __this_01.m_Extents.y = in_stack_ffffff10;
          __this_01.m_Center.y = (float)in_stack_ffffff04;
          __this_01.m_Center.x = (float)&fStack_cc;
          __this_01.m_Center.z = (float)(int)in_stack_ffffff08;
          __this_01.m_Extents.x = (float)(int)((ulonglong)in_stack_ffffff08 >> 0x20);
          bounds_01.m_Center.y = 0.0;
          bounds_01.m_Center.x = (float)pUStack_e8;
          bounds_01.m_Center.z = (float)in_stack_ffffff04;
          bounds_01.m_Extents.x = (float)(int)in_stack_ffffff08;
          bounds_01.m_Extents.y = (float)(int)((ulonglong)in_stack_ffffff08 >> 0x20);
          bounds_01.m_Extents.z = in_stack_ffffff10;
          bVar3 = UnityEngine.Bounds::Intersects(__this_01,bounds_01,method_05);
          if (!bVar3) {
            return;
          }
          __this_09 = pUStack_e8;
          if (pEVar21->player != (Player *)0x0) {
            Player::OnHit(pEVar21->player,pEVar21->attackDamage,(void *)0x0);
            Enemy::CheckKnocked(pEVar21,fVar58,*(void **)((int)&pEVar21[1].rayhit.m_Point.y + 1));
            pTVar22 = *(Timer **)((int)&pEVar21[1].aStarPathFinding + 1);
            if (pTVar22 != (Timer *)0x0) {
              Timer::Do(pTVar22,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  __this_06 = (Enemy *)func_0x00e899f0();
  uStack_110 = 0x112f9d;
  fStack_138 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_134 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_130 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_06 = &fStack_13c;
  fStack_13c = 0.0;
  UStack_12c.m_Center.x = 0.0;
  UStack_12c.m_Center.y = 0.0;
  pTVar22 = *(Timer **)((int)&__this_06[1].aStarPathFinding + 1);
  UStack_12c.m_Center.z = (float)pfVar39;
  UStack_12c.m_Extents.x = (float)pEVar21;
  UStack_12c.m_Extents.y = (float)__this_09;
  UStack_12c.m_Extents.z = (float)method_05;
  piStack_114 = aiStack_a4;
  if (pTVar22 != (Timer *)0x0) {
    fVar58 = extraout_s0_00;
    bVar3 = Timer::Ready(pTVar22,(void *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar20 = *(UnityEngine_Collider **)((int)&__this_06[1].attackDamage + 1);
    if (pUVar20 != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_154,pUVar20,(void *)0x0);
      fStack_13c = UStack_154.m_Center.x;
      fStack_138 = UStack_154.m_Center.y;
      fStack_134 = UStack_154.m_Center.z;
      fStack_130 = UStack_154.m_Extents.x;
      UStack_12c.m_Center.x = UStack_154.m_Extents.y;
      UStack_12c.m_Center.y = UStack_154.m_Extents.z;
      __this_09 = &UStack_154;
      if (__this_06->player != (Player *)0x0) {
        pfVar39 = (float *)0x0;
        pUVar20 = Player::GetCollider(__this_06->player,(void *)0x0);
        if (pUVar20 != (UnityEngine_Collider *)0x0) {
          method_06 = in_stack_fffffea4;
          UnityEngine.Collider::get_bounds
                    ((UnityEngine_Bounds *)((int)register0x00000054 + -0x16c),pUVar20,(void *)0x0);
          __this_02.m_Extents.z = (float)method_06;
          __this_02.m_Extents.y = in_stack_fffffea0;
          __this_02.m_Center.y = in_stack_fffffe94;
          __this_02.m_Center.x = (float)&fStack_13c;
          __this_02.m_Center.z = (float)in_stack_fffffe98;
          __this_02.m_Extents.x = SUB84(in_stack_fffffe98,4);
          bounds_00.m_Center.y = 0.0;
          bounds_00.m_Center.x = (float)pUStack_158;
          bounds_00.m_Center.z = in_stack_fffffe94;
          bounds_00.m_Extents.x = (float)in_stack_fffffe98;
          bounds_00.m_Extents.y = SUB84(in_stack_fffffe98,4);
          bounds_00.m_Extents.z = in_stack_fffffea0;
          bVar3 = UnityEngine.Bounds::Intersects(__this_02,bounds_00,method_06);
          if (!bVar3) {
            return;
          }
          __this_09 = pUStack_158;
          if (__this_06->player != (Player *)0x0) {
            Player::OnHit(__this_06->player,
                          *(int *)((int)&__this_06[1].catchPlayerTargetChangeTimer + 1),(void *)0x0)
            ;
            Enemy::CheckKnocked(__this_06,fVar58,
                                *(void **)((int)&__this_06[1].rayhit.m_Normal.x + 1));
            pTVar22 = *(Timer **)((int)&__this_06[1].aStarPathFinding + 1);
            if (pTVar22 != (Timer *)0x0) {
              Timer::Do(pTVar22,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  pEVar21 = (Enemy *)func_0x00e899f0();
  uStack_180 = 0x113055;
  fStack_1a8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1a4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_1a0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_1ac = 0.0;
  UStack_19c.m_Center.x = 0.0;
  UStack_19c.m_Center.y = 0.0;
  pTVar22 = *(Timer **)((int)&pEVar21[1].aStarPathFinding + 1);
  UStack_19c.m_Center.z = (float)pfVar39;
  UStack_19c.m_Extents.x = (float)__this_06;
  UStack_19c.m_Extents.y = (float)__this_09;
  UStack_19c.m_Extents.z = (float)method_06;
  ppiStack_184 = &piStack_114;
  if (pTVar22 != (Timer *)0x0) {
    fVar58 = extraout_s0_01;
    bVar3 = Timer::Ready(pTVar22,(void *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar20 = *(UnityEngine_Collider **)((int)&pEVar21[1].attackDamage + 1);
    if (pUVar20 != (UnityEngine_Collider *)0x0) {
      UnityEngine.Collider::get_bounds(&UStack_1c4,pUVar20,(void *)0x0);
      fStack_1ac = UStack_1c4.m_Center.x;
      fStack_1a8 = UStack_1c4.m_Center.y;
      fStack_1a4 = UStack_1c4.m_Center.z;
      fStack_1a0 = UStack_1c4.m_Extents.x;
      UStack_19c.m_Center.x = UStack_1c4.m_Extents.y;
      UStack_19c.m_Center.y = UStack_1c4.m_Extents.z;
      if ((pEVar21->player != (Player *)0x0) &&
         (pUVar20 = Player::GetCollider(pEVar21->player,(void *)0x0),
         pUVar20 != (UnityEngine_Collider *)0x0)) {
        UnityEngine.Collider::get_bounds(aUStackY_df4 + 0x81,pUVar20,(void *)0x0);
        __this_03.m_Extents.z = (float)in_stack_fffffe34;
        __this_03.m_Extents.y = in_stack_fffffe30;
        __this_03.m_Center.y = (float)in_stack_fffffe24;
        __this_03.m_Center.x = (float)&fStack_1ac;
        __this_03.m_Center.z = (float)(int)in_stack_fffffe28;
        __this_03.m_Extents.x = (float)(int)((ulonglong)in_stack_fffffe28 >> 0x20);
        bounds.m_Center.y = 0.0;
        bounds.m_Center.x = (float)uStack_1c8;
        bounds.m_Center.z = (float)in_stack_fffffe24;
        bounds.m_Extents.x = (float)(int)in_stack_fffffe28;
        bounds.m_Extents.y = (float)(int)((ulonglong)in_stack_fffffe28 >> 0x20);
        bounds.m_Extents.z = in_stack_fffffe30;
        bVar3 = UnityEngine.Bounds::Intersects(__this_03,bounds,in_stack_fffffe34);
        if (!bVar3) {
          return;
        }
        if (pEVar21->player != (Player *)0x0) {
          Player::OnHit(pEVar21->player,pEVar21->rushDamage,(void *)0x0);
          Enemy::CheckKnocked(pEVar21,fVar58,*(void **)((int)&pEVar21[1].rayhit.m_Point.z + 1));
          pTVar22 = *(Timer **)((int)&pEVar21[1].aStarPathFinding + 1);
          if (pTVar22 != (Timer *)0x0) {
            Timer::Do(pTVar22,(void *)0x0);
            return;
          }
        }
      }
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141d01c == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cac4;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xe3);
    *(int *)PTR_DAT_0127cac4 = iVar7;
    cRam0141d01c = '\x01';
  }
  iVar6 = *(int *)(iVar6 + 0x94);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127cac4;
  }
  if (iVar6 == *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
    return;
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  return;
code_r0x00112b6a:
  EnableMouthFire(__this,true,method_02);
  pSVar27 = *(System_String **)PTR_DAT_0127da74;
  unaff_d8 = *(undefined8 *)((int)puVar31 - 0x154);
  unaff_r4 = *piVar43;
  unaff_r5 = *(undefined4 *)(puVar31 + -0x29);
  unaff_r6 = *(undefined4 *)((int)puVar31 - 0x144);
  unaff_r7 = *(undefined4 *)(puVar31 + -0x28);
  unaff_lr = *(undefined4 *)((int)puVar31 - 0x13c);
  register0x00000054 = (BADSPACEBASE *)(puVar31 + -0x27);
code_r0x00122758:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(EnemyBoss **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x1c) = unaff_r10;
  __this_07 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (EnemyBoss *)0x0;
    UVar46 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)((int)register0x00000054 + -0x28),
                        __this->enemyTransform);
    if (__this_07 != (AudioManager *)0x0) {
      *(undefined4 *)((int)register0x00000054 + -0x30) =
           *(undefined4 *)((int)register0x00000054 + -0x20);
      *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
      AudioManager::PlaySoundSingleAt
                (__this_07,pSVar27,UVar46,*(void **)((int)register0x00000054 + -0x28));
      return;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0x1227a3;
  piVar43 = (int *)((int)register0x00000054 + -0x38);
  *piVar43 = (int)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0x3c) = pSVar27;
  __this_08 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_08 == (AudioManager *)0x0) {
    __this_08 = (AudioManager *)func_0x00e899f0();
  }
  uVar17 = *(undefined4 *)((int)register0x00000054 + -0x3c);
  *(undefined4 *)((int)register0x00000054 + -0x34) =
       *(undefined4 *)((int)register0x00000054 + -0x34);
  *piVar43 = *piVar43;
  *(Dragon **)((int)register0x00000054 + -0x3c) = __this;
  *(AudioManager **)((int)register0x00000054 + -0x40) = __this_07;
  *(undefined4 *)((int)register0x00000054 + -0x44) = uVar17;
  *(EnemyBoss **)((int)register0x00000054 + -0x48) = unaff_r11;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x4c) = unaff_r10;
  *(EnemyBoss **)((int)register0x00000054 + -0x50) = unaff_r8;
  puVar31 = (undefined8 *)((uint)((int)register0x00000054 + -0x90) & 0xfffffff0);
  *puVar31 = unaff_d8;
  puVar31[1] = unaff_d9;
  puVar31[2] = unaff_d10;
  puVar31[3] = unaff_d11;
  puVar31[4] = unaff_d12;
  puVar31[5] = unaff_d13;
  puVar31[6] = unaff_d14;
  puVar31[7] = unaff_d15;
  uVar34 = (uint)bRam0141c43c;
  *(undefined **)((int)puVar31 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -3) = &UNK_01257d10;
  *(int **)((int)puVar31 - 0x14) = piVar43;
  *(undefined8 **)((int)puVar31 - 0xc) = puVar31 + -0x10;
  *(undefined **)(puVar31 + -2) = &UNK_00066661;
  func_0x00e0bfbc((int)puVar31 - 0x34,&UNK_00066661,0);
  if (uVar34 == 0) {
    uVar34 = 0xffffffff;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar17;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar17;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar17;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar17;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar17;
  }
  uVar17 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -6) = 0xffffffff;
  uVar17 = func_0x00e919f4(uVar17);
  *(undefined4 *)((int)puVar31 - 0x3c) = uVar17;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x3c);
  *(undefined4 *)(puVar31 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -6) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_08,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    func_0x00e899f0();
    iVar6 = -1;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    func_0x00e97d5c((int)puVar31 - 0x44,4);
    uVar17 = *(undefined4 *)((int)puVar31 - 0x44);
    pcVar28 = (code *)**(undefined4 **)(puVar31 + -8);
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar17 = (*pcVar28)(uVar17);
    *(undefined4 *)(puVar31 + -7) = uVar17;
    if (*(int *)(puVar31 + -7) == 0) {
      *(undefined4 *)(puVar31 + -6) = 0x11;
      uVar59 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)(puVar31 + -0xe) = extraout_r1_12;
      uVar34 = 0x12;
      uVar59 = CONCAT44(PTR_DAT_0127c754,(int)puVar31 - 0x4c);
      *(undefined **)(puVar31 + -0xc) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0xd) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 100) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar31 - 0x6c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar17 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
      *(uint *)(puVar31 + -6) = uVar34;
      func_0x00e97d9c((int)uVar59,1,uVar17,*(undefined4 *)(puVar31 + -7));
      uVar17 = *(undefined4 *)((int)puVar31 - 0x4c);
      pcVar28 = (code *)**(undefined4 **)(puVar31 + -9);
      *(undefined4 *)(puVar31 + -6) = 0x13;
      iVar6 = (*pcVar28)(uVar17);
      __this_08 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uVar17 = **(undefined4 **)(puVar31 + -0xc);
      *(undefined4 *)(puVar31 + -6) = 1;
      func_0x00e97d9c((int)puVar31 - 0x5c,0,uVar17,*(undefined4 *)(puVar31 + -7));
      uVar17 = *(undefined4 *)((int)puVar31 - 0x5c);
      pcVar28 = (code *)**(undefined4 **)(puVar31 + -0xb);
      *(undefined4 *)(puVar31 + -6) = 2;
      uVar17 = (*pcVar28)(uVar17);
      uVar23 = **(undefined4 **)(puVar31 + -0xd);
      *(undefined4 *)(puVar31 + -6) = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar17,uVar23);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -6) = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_00;
      }
      *(undefined4 *)(puVar31 + -6) = 5;
      *(UnityEngine_Object **)((int)puVar31 - 0x74) = pUVar8;
      pSVar27 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar27 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -6) = 6;
        pSVar27 = (System_String *)func_0x00e899f0();
      }
      pSVar25 = (System_String *)**(undefined4 **)((int)puVar31 - 100);
      *(undefined4 *)(puVar31 + -6) = 7;
      bVar3 = System.String::StartsWith(pSVar27,pSVar25,(void *)0x0);
      uVar59 = CONCAT44(*(undefined4 *)(puVar31 + -0xc),(int)puVar31 - 0x4c);
      uVar34 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -6) = 8;
        pSVar27 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)puVar31 - 0x74),(void *)0x0);
        *(System_String **)(puVar31 + -0xf) = pSVar27;
        if (((*(byte *)(**(int **)((int)puVar31 - 0x6c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar31 - 0x6c) + 0x60) == 0)) {
          *(undefined4 *)(puVar31 + -6) = 9;
          func_0x00e97f1c();
        }
        pSVar27 = (System_String *)**(undefined4 **)((int)puVar31 - 100);
        *(undefined4 *)(puVar31 + -6) = 10;
        pSVar27 = System.String::Concat
                            ((void *)0x0,pSVar27,*(System_String **)(puVar31 + -0xe),(void *)0x0);
        pSVar25 = *(System_String **)(puVar31 + -0xf);
        if (pSVar25 == (System_String *)0x0) {
          *(undefined4 *)(puVar31 + -6) = 0xb;
          func_0x00e899f0();
          pSVar27 = extraout_r1_01;
          pSVar25 = extraout_r2;
        }
        *(undefined4 *)(puVar31 + -6) = 0xc;
        bVar3 = System.String::Equals(pSVar25,pSVar27,(void *)0x0);
        uVar59 = CONCAT44(*(undefined4 *)(puVar31 + -0xc),(int)puVar31 - 0x4c);
        uVar34 = 0x12;
        if (bVar3) {
          *(undefined4 *)(puVar31 + -6) = 0xd;
          pUVar35 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)((int)puVar31 - 0x74),(void *)0x0);
          *(UnityEngine_GameObject **)((int)puVar31 - 0x74) = pUVar35;
          if (*(int *)((int)puVar31 - 0x3c) == 0) {
            *(undefined4 *)(puVar31 + -6) = 0xe;
            func_0x00e899f0();
          }
          uVar17 = *(undefined4 *)((int)puVar31 - 0x3c);
          *(undefined4 *)(puVar31 + -6) = 0xf;
          func_0x00e97d5c((int)puVar31 - 0x54,0x1e,uVar17);
          uVar23 = *(undefined4 *)((int)puVar31 - 0x74);
          uVar17 = *(undefined4 *)((int)puVar31 - 0x54);
          pcVar28 = (code *)**(undefined4 **)(puVar31 + -10);
          *(undefined4 *)(puVar31 + -6) = 0x10;
          (*pcVar28)(uVar17,uVar23);
          uVar34 = 0x12;
          uVar59 = CONCAT44(*(undefined4 *)(puVar31 + -0xc),(int)puVar31 - 0x4c);
        }
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar6 = 0x85;
    uVar17 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    iVar7 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -7),uVar17);
    if (iVar7 != 0) {
      uVar17 = __this_08->klass;
      *(undefined4 *)(puVar31 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar31 - 0x44,0,uVar17);
      uVar17 = *(undefined4 *)((int)puVar31 - 0x44);
      pcVar28 = (code *)**(undefined4 **)(puVar31 + -8);
      *(undefined4 *)(puVar31 + -6) = 0xffffffff;
      (*pcVar28)(uVar17);
    }
    if (*(int *)((int)puVar31 - 0x3c) != 0) {
      uVar17 = *(undefined4 *)((int)puVar31 - 0x3c);
      *(undefined4 *)(puVar31 + -6) = 0xffffffff;
      func_0x00e97d5c((int)puVar31 - 0x44,0x17,uVar17);
      uVar17 = *(undefined4 *)((int)puVar31 - 0x44);
      pcVar28 = (code *)**(undefined4 **)(puVar31 + -8);
      *(undefined4 *)(puVar31 + -6) = 0xffffffff;
      iVar6 = (*pcVar28)(uVar17);
      puVar36 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          uVar17 = *(undefined4 *)((int)puVar31 - 0x3c);
          *(undefined4 *)(puVar31 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar31 - 0x44,0x15,uVar17);
          uVar17 = *(undefined4 *)((int)puVar31 - 0x44);
          pcVar28 = (code *)**(undefined4 **)(puVar31 + -8);
          *(undefined4 *)(puVar31 + -6) = 0xffffffff;
          uVar17 = (*pcVar28)(uVar17,iVar7);
          uVar23 = *(undefined4 *)puVar36;
          *(undefined4 *)(puVar31 + -6) = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar17,uVar23);
          *(undefined4 *)(puVar31 + -6) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar8,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
      func_0x00e0bfa4((int)puVar31 - 0x34);
      return;
    }
  }
  *(undefined4 *)(puVar31 + -6) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  pUVar9 = (UnityEngine_Component *)(extraout_r2_00 + iVar6);
  *(undefined4 *)((int)puVar31 - 0x84) = 0x66795;
  *(int *)(puVar31 + -0x11) = extraout_r3 << 4;
  *(int *)((int)puVar31 - 0x8c) = (int)pUVar9 * 0x400;
  *(int *)(puVar31 + -0x12) = iVar6;
  *(AudioManager **)((int)puVar31 - 0x94) = __this_08;
  *(EnemyBoss **)(puVar31 + -0x13) = unaff_r11;
  *(undefined4 *)((int)puVar31 - 0x9c) = extraout_r1_12;
  *(EnemyBoss **)(puVar31 + -0x14) = unaff_r8;
  puVar31[-0x1c] = unaff_d8;
  puVar31[-0x1b] = unaff_d9;
  puVar31[-0x1a] = unaff_d10;
  puVar31[-0x19] = unaff_d11;
  puVar31[-0x18] = unaff_d12;
  puVar31[-0x17] = unaff_d13;
  puVar31[-0x16] = unaff_d14;
  puVar31[-0x15] = unaff_d15;
  uVar34 = (uint)bRam0141c440;
  *(undefined **)((int)puVar31 - 0xfc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x1f) = &UNK_01257d44;
  *(undefined8 **)((int)puVar31 - 0xf4) = puVar31 + -0x11;
  *(undefined8 **)((int)puVar31 - 0xec) = puVar31 + -0x2c;
  *(undefined **)(puVar31 + -0x1e) = &UNK_00066a83;
  func_0x00e0bfbc((int)puVar31 - 0x114);
  if (uVar34 == 0) {
    uVar34 = 0xffffffff;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar17;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar17;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar17;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar17;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar17;
  }
  uVar17 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
  uVar17 = func_0x00e919f4(uVar17);
  *(undefined4 *)((int)puVar31 - 0x11c) = uVar17;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x11c);
  *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    func_0x00e899f0();
    uVar17 = 0xffffffff;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    func_0x00e97d5c((int)puVar31 - 0x124,4);
    uVar17 = *(undefined4 *)((int)puVar31 - 0x124);
    pcVar28 = (code *)**(undefined4 **)(puVar31 + -0x24);
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar17 = (*pcVar28)(uVar17);
    *(undefined4 *)(puVar31 + -0x23) = uVar17;
    if (*(int *)(puVar31 + -0x23) == 0) {
      *(undefined4 *)(puVar31 + -0x22) = 0x11;
      uVar59 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)puVar31 - 0x154) = extraout_r1_02;
      uVar34 = 0x12;
      *(undefined **)(puVar31 + -0x2a) = extraout_r2_00;
      uVar59 = CONCAT44(PTR_DAT_0127c754,(int)puVar31 - 300);
      *(undefined **)(puVar31 + -0x28) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x29) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x144) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar31 - 0x14c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar17 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
      *(uint *)(puVar31 + -0x22) = uVar34;
      func_0x00e97d9c((int)uVar59,1,uVar17,*(undefined4 *)(puVar31 + -0x23));
      uVar17 = *(undefined4 *)((int)puVar31 - 300);
      pcVar28 = (code *)**(undefined4 **)(puVar31 + -0x25);
      *(undefined4 *)(puVar31 + -0x22) = 0x13;
      iVar6 = (*pcVar28)(uVar17);
      pUVar9 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uVar17 = **(undefined4 **)(puVar31 + -0x28);
      *(undefined4 *)(puVar31 + -0x22) = 1;
      func_0x00e97d9c((int)puVar31 - 0x13c,0,uVar17,*(undefined4 *)(puVar31 + -0x23));
      uVar17 = *(undefined4 *)((int)puVar31 - 0x13c);
      pcVar28 = (code *)**(undefined4 **)(puVar31 + -0x27);
      *(undefined4 *)(puVar31 + -0x22) = 2;
      uVar17 = (*pcVar28)(uVar17);
      uVar23 = **(undefined4 **)(puVar31 + -0x29);
      *(undefined4 *)(puVar31 + -0x22) = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar17,uVar23);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x22) = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_03;
      }
      *(undefined4 *)(puVar31 + -0x22) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x2b) = pUVar8;
      pSVar27 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar27 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x22) = 6;
        pSVar27 = (System_String *)func_0x00e899f0();
      }
      pSVar25 = (System_String *)**(undefined4 **)((int)puVar31 - 0x144);
      *(undefined4 *)(puVar31 + -0x22) = 7;
      bVar3 = System.String::StartsWith(pSVar27,pSVar25,(void *)0x0);
      uVar59 = CONCAT44(*(undefined4 *)(puVar31 + -0x28),(int)puVar31 - 300);
      uVar34 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -0x22) = 8;
        pSVar27 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)(puVar31 + -0x2b),(void *)0x0);
        *(System_String **)((int)puVar31 - 0x15c) = pSVar27;
        if (((*(byte *)(**(int **)((int)puVar31 - 0x14c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar31 - 0x14c) + 0x60) == 0)) {
          *(undefined4 *)(puVar31 + -0x22) = 9;
          func_0x00e97f1c();
        }
        pSVar27 = (System_String *)**(undefined4 **)((int)puVar31 - 0x144);
        *(undefined4 *)(puVar31 + -0x22) = 10;
        pSVar25 = *(System_String **)((int)puVar31 - 0x154);
        *(undefined4 *)(puVar31 + -0x2c) = 0;
        pSVar27 = System.String::Concat
                            ((void *)0x0,pSVar27,pSVar25,*(System_String **)(puVar31 + -0x2a),
                             *(void **)(puVar31 + -0x2c));
        pSVar25 = *(System_String **)((int)puVar31 - 0x15c);
        if (pSVar25 == (System_String *)0x0) {
          *(undefined4 *)(puVar31 + -0x22) = 0xb;
          func_0x00e899f0();
          pSVar27 = extraout_r1_04;
          pSVar25 = extraout_r2_01;
        }
        *(undefined4 *)(puVar31 + -0x22) = 0xc;
        bVar3 = System.String::Equals(pSVar25,pSVar27,(void *)0x0);
        uVar59 = CONCAT44(*(undefined4 *)(puVar31 + -0x28),(int)puVar31 - 300);
        uVar34 = 0x12;
        if (bVar3) {
          *(undefined4 *)(puVar31 + -0x22) = 0xd;
          pUVar35 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar31 + -0x2b),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar31 + -0x2b) = pUVar35;
          if (*(int *)((int)puVar31 - 0x11c) == 0) {
            *(undefined4 *)(puVar31 + -0x22) = 0xe;
            func_0x00e899f0();
          }
          uVar17 = *(undefined4 *)((int)puVar31 - 0x11c);
          *(undefined4 *)(puVar31 + -0x22) = 0xf;
          func_0x00e97d5c((int)puVar31 - 0x134,0x1e,uVar17);
          uVar17 = *(undefined4 *)((int)puVar31 - 0x134);
          pcVar28 = (code *)**(undefined4 **)(puVar31 + -0x26);
          *(undefined4 *)(puVar31 + -0x22) = 0x10;
          (*pcVar28)(uVar17,*(undefined4 *)(puVar31 + -0x2b));
          uVar34 = 0x12;
          uVar59 = CONCAT44(*(undefined4 *)(puVar31 + -0x28),(int)puVar31 - 300);
        }
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    uVar17 = 0x86;
    uVar23 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x23),uVar23);
    if (iVar6 != 0) {
      uVar23 = pUVar9->klass;
      *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
      func_0x00e97d9c((int)puVar31 - 0x124,0,uVar23);
      uVar23 = *(undefined4 *)((int)puVar31 - 0x124);
      pcVar28 = (code *)**(undefined4 **)(puVar31 + -0x24);
      *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
      (*pcVar28)(uVar23);
    }
    if (*(int *)((int)puVar31 - 0x11c) != 0) {
      uVar17 = *(undefined4 *)((int)puVar31 - 0x11c);
      *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
      func_0x00e97d5c((int)puVar31 - 0x124,0x17,uVar17);
      uVar17 = *(undefined4 *)((int)puVar31 - 0x124);
      pcVar28 = (code *)**(undefined4 **)(puVar31 + -0x24);
      *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
      iVar6 = (*pcVar28)(uVar17);
      puVar36 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          uVar17 = *(undefined4 *)((int)puVar31 - 0x11c);
          *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
          func_0x00e97d5c((int)puVar31 - 0x124,0x15,uVar17);
          uVar17 = *(undefined4 *)((int)puVar31 - 0x124);
          pcVar28 = (code *)**(undefined4 **)(puVar31 + -0x24);
          *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
          uVar17 = (*pcVar28)(uVar17,iVar7);
          uVar23 = *(undefined4 *)puVar36;
          *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar17,uVar23);
          *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar8,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
      }
      func_0x00e0bfa4((int)puVar31 - 0x114);
      return;
    }
  }
  *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
  uVar59 = func_0x00e0bfa0();
  pUVar32 = (UnityEngine_Component *)uVar59;
  *(undefined4 *)((int)puVar31 - 0x164) = 0x66bb7;
  *(int *)(puVar31 + -0x2d) = extraout_r3_00 << 4;
  *(int *)((int)puVar31 - 0x16c) = (int)((ulonglong)uVar59 >> 0x20) << 10;
  *(undefined4 *)(puVar31 + -0x2e) = uVar17;
  *(UnityEngine_Component **)((int)puVar31 - 0x174) = pUVar9;
  *(undefined **)(puVar31 + -0x2f) = extraout_r1_02;
  *(undefined **)((int)puVar31 - 0x17c) = extraout_r2_00;
  *(EnemyBoss **)(puVar31 + -0x30) = unaff_r8;
  puVar31[-0x38] = unaff_d8;
  puVar31[-0x37] = unaff_d9;
  puVar31[-0x36] = unaff_d10;
  puVar31[-0x35] = unaff_d11;
  puVar31[-0x34] = unaff_d12;
  puVar31[-0x33] = unaff_d13;
  puVar31[-0x32] = unaff_d14;
  puVar31[-0x31] = unaff_d15;
  *(char *)(puVar31 + -0x40) = (char)((ulonglong)uVar59 >> 0x20);
  pUVar35 = (UnityEngine_GameObject *)(uint)bRam0141c444;
  *(undefined **)((int)puVar31 - 0x1dc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x3b) = &UNK_01257d78;
  *(undefined8 **)((int)puVar31 - 0x1d4) = puVar31 + -0x2d;
  *(undefined8 **)((int)puVar31 - 0x1cc) = puVar31 + -0x46;
  *(undefined **)(puVar31 + -0x3a) = &UNK_00066e55;
  func_0x00e0bfbc((int)puVar31 - 500);
  if (pUVar35 == (UnityEngine_GameObject *)0x0) {
    pUVar35 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar17 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar17;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar17;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar17;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar17;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar17;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar17;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar17;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar17;
    bRam0141c444 = 1;
  }
  iVar6 = -1;
  *(undefined1 *)&pUVar32[1].klass = *(undefined1 *)(puVar31 + -0x40);
  uVar17 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
  uVar17 = func_0x00e919f4(uVar17);
  *(undefined4 *)((int)puVar31 - 0x1fc) = uVar17;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x1fc);
  *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar32,(void *)0x0);
  puVar40 = extraout_r2_00;
  puVar36 = extraout_r1_02;
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    func_0x00e97d5c(puVar31 + -0x41,4);
    pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x204);
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar17 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x41));
    *(undefined4 *)(puVar31 + -0x3f) = uVar17;
    if (*(int *)(puVar31 + -0x3f) == 0) {
      *(undefined4 *)(puVar31 + -0x3e) = 0xc;
      uVar59 = func_0x00e899f0();
    }
    else {
      pUVar35 = (UnityEngine_GameObject *)0xd;
      uVar59 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0x42);
      *(undefined **)((int)puVar31 - 0x224) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x45) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x22c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar17 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
      *(UnityEngine_GameObject **)(puVar31 + -0x3e) = pUVar35;
      func_0x00e97d9c((int)uVar59,1,uVar17,*(undefined4 *)(puVar31 + -0x3f));
      pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x20c);
      *(undefined4 *)(puVar31 + -0x3e) = 0xe;
      iVar6 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x42));
      pUVar32 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uVar17 = **(undefined4 **)((int)puVar31 - 0x224);
      *(undefined4 *)(puVar31 + -0x3e) = 1;
      func_0x00e97d9c(puVar31 + -0x44,0,uVar17,*(undefined4 *)(puVar31 + -0x3f));
      pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x21c);
      *(undefined4 *)(puVar31 + -0x3e) = 2;
      uVar17 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x44));
      uVar23 = **(undefined4 **)(puVar31 + -0x45);
      *(undefined4 *)(puVar31 + -0x3e) = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar17,uVar23);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x3e) = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_05;
      }
      *(undefined4 *)(puVar31 + -0x3e) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x46) = pUVar8;
      pSVar27 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar27 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x3e) = 6;
        pSVar27 = (System_String *)func_0x00e899f0();
      }
      pSVar25 = (System_String *)**(undefined4 **)((int)puVar31 - 0x22c);
      *(undefined4 *)(puVar31 + -0x3e) = 7;
      bVar3 = System.String::StartsWith(pSVar27,pSVar25,(void *)0x0);
      uVar59 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x224),puVar31 + -0x42);
      pUVar35 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -0x3e) = 8;
        pUVar35 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar31 + -0x46),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar31 + -0x46) = pUVar35;
        if (*(int *)((int)puVar31 - 0x1fc) == 0) {
          *(undefined4 *)(puVar31 + -0x3e) = 9;
          func_0x00e899f0();
        }
        uVar17 = *(undefined4 *)((int)puVar31 - 0x1fc);
        *(undefined4 *)(puVar31 + -0x3e) = 10;
        func_0x00e97d5c(puVar31 + -0x43,0x1e,uVar17);
        pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x214);
        *(undefined4 *)(puVar31 + -0x3e) = 0xb;
        (*pcVar28)(*(undefined4 *)(puVar31 + -0x43),*(undefined4 *)(puVar31 + -0x46));
        pUVar35 = (UnityEngine_GameObject *)0xd;
        uVar59 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x224),puVar31 + -0x42);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar6 = 0x71;
    pUVar35 = (UnityEngine_GameObject *)0xffffffff;
    uVar17 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    iVar7 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x3f),uVar17);
    if (iVar7 != 0) {
      uVar17 = pUVar32->klass;
      *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
      func_0x00e97d9c(puVar31 + -0x41,0,uVar17);
      pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x204);
      *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
      (*pcVar28)(*(undefined4 *)(puVar31 + -0x41));
    }
    if (*(int *)((int)puVar31 - 0x1fc) != 0) {
      uVar17 = *(undefined4 *)((int)puVar31 - 0x1fc);
      pUVar32 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
      func_0x00e97d5c(puVar31 + -0x41,0x17,uVar17);
      pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x204);
      *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
      iVar6 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x41));
      *(int *)((int)puVar31 - 0x224) = iVar6;
      if (0 < iVar6) {
        iVar6 = 0;
        *(undefined **)(puVar31 + -0x45) = PTR_DAT_0127c750;
        puVar40 = PTR_DAT_0127c9a8;
        puVar36 = PTR_DAT_0127c9a4;
        unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar17 = *(undefined4 *)((int)puVar31 - 0x1fc);
          *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
          func_0x00e97d5c(puVar31 + -0x41,0x15,uVar17);
          pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x204);
          *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
          uVar17 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x41),iVar6);
          uVar23 = **(undefined4 **)(puVar31 + -0x45);
          *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
          pUVar35 = (UnityEngine_GameObject *)func_0x00065ed8(uVar17,uVar23);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar24.value = *(void **)puVar36;
          *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar24,(void *)0x0);
          if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar35,pSVar10,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar40)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar9,*(bool *)(puVar31 + -0x40),(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)((int)puVar31 - 0x224));
      }
      func_0x00e0bfa4((int)puVar31 - 500);
      return;
    }
LAB_00066fce:
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar31 + -0x3e) = iVar6;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar31 - 0x234) = 0x66ff5;
  *(int *)(puVar31 + -0x47) = extraout_r3_01 << 4;
  *(UnityEngine_GameObject **)((int)puVar31 - 0x23c) = pUVar35;
  *(int *)(puVar31 + -0x48) = iVar6;
  *(UnityEngine_Component **)((int)puVar31 - 0x244) = pUVar32;
  *(undefined **)(puVar31 + -0x49) = puVar36;
  *(undefined **)((int)puVar31 - 0x24c) = puVar40;
  *(EnemyBoss **)(puVar31 + -0x4a) = unaff_r8;
  puVar31[-0x52] = unaff_d8;
  puVar31[-0x51] = unaff_d9;
  puVar31[-0x50] = unaff_d10;
  puVar31[-0x4f] = unaff_d11;
  puVar31[-0x4e] = unaff_d12;
  puVar31[-0x4d] = unaff_d13;
  puVar31[-0x4c] = unaff_d14;
  puVar31[-0x4b] = unaff_d15;
  *(undefined1 *)(puVar31 + -0x5a) = extraout_r1;
  pUVar35 = (UnityEngine_GameObject *)(uint)bRam0141c448;
  *(undefined **)((int)puVar31 - 0x2ac) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x55) = &UNK_01257da0;
  *(undefined8 **)((int)puVar31 - 0x2a4) = puVar31 + -0x47;
  *(undefined8 **)((int)puVar31 - 0x29c) = puVar31 + -0x60;
  *(undefined **)(puVar31 + -0x54) = &UNK_000672a9;
  func_0x00e0bfbc((int)puVar31 - 0x2c4);
  if (pUVar35 == (UnityEngine_GameObject *)0x0) {
    pUVar35 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar17 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar17;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar17;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar17;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar17;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar17;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar17;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar17;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar17;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar17;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(undefined1 *)((int)&((UnityEngine_Component *)(iVar6 >> 5))[1].klass + 1) =
       *(undefined1 *)(puVar31 + -0x5a);
  uVar17 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
  uVar17 = func_0x00e919f4(uVar17);
  *(undefined4 *)((int)puVar31 - 0x2cc) = uVar17;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x2cc);
  *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar6 >> 5),(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    func_0x00e97d5c(puVar31 + -0x5b,4);
    pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x2d4);
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar17 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x5b));
    *(undefined4 *)(puVar31 + -0x59) = uVar17;
    if (*(int *)(puVar31 + -0x59) == 0) {
      *(undefined4 *)(puVar31 + -0x58) = 0xc;
      uVar59 = func_0x00e899f0();
    }
    else {
      pUVar35 = (UnityEngine_GameObject *)0xd;
      uVar59 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0x5c);
      *(undefined **)((int)puVar31 - 0x2f4) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x5f) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x2fc) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar17 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
      *(UnityEngine_GameObject **)(puVar31 + -0x58) = pUVar35;
      func_0x00e97d9c((int)uVar59,1,uVar17,*(undefined4 *)(puVar31 + -0x59));
      pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x2dc);
      *(undefined4 *)(puVar31 + -0x58) = 0xe;
      iVar6 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x5c));
      puVar2 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uVar17 = **(undefined4 **)((int)puVar31 - 0x2f4);
      *(undefined4 *)(puVar31 + -0x58) = 1;
      func_0x00e97d9c(puVar31 + -0x5e,0,uVar17,*(undefined4 *)(puVar31 + -0x59));
      pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x2ec);
      *(undefined4 *)(puVar31 + -0x58) = 2;
      uVar17 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x5e));
      uVar23 = **(undefined4 **)(puVar31 + -0x5f);
      *(undefined4 *)(puVar31 + -0x58) = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar17,uVar23);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x58) = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_06;
      }
      *(undefined4 *)(puVar31 + -0x58) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x60) = pUVar8;
      pSVar27 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar27 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x58) = 6;
        pSVar27 = (System_String *)func_0x00e899f0();
      }
      pSVar25 = (System_String *)**(undefined4 **)((int)puVar31 - 0x2fc);
      *(undefined4 *)(puVar31 + -0x58) = 7;
      bVar3 = System.String::StartsWith(pSVar27,pSVar25,(void *)0x0);
      uVar59 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x2f4),puVar31 + -0x5c);
      pUVar35 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -0x58) = 8;
        pUVar35 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar31 + -0x60),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar31 + -0x60) = pUVar35;
        if (*(int *)((int)puVar31 - 0x2cc) == 0) {
          *(undefined4 *)(puVar31 + -0x58) = 9;
          func_0x00e899f0();
        }
        uVar17 = *(undefined4 *)((int)puVar31 - 0x2cc);
        *(undefined4 *)(puVar31 + -0x58) = 10;
        func_0x00e97d5c(puVar31 + -0x5d,0x1e,uVar17);
        pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x2e4);
        *(undefined4 *)(puVar31 + -0x58) = 0xb;
        (*pcVar28)(*(undefined4 *)(puVar31 + -0x5d),*(undefined4 *)(puVar31 + -0x60));
        pUVar35 = (UnityEngine_GameObject *)0xd;
        uVar59 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x2f4),puVar31 + -0x5c);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    pUVar35 = (UnityEngine_GameObject *)0xffffffff;
    uVar17 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x59),uVar17);
    if (iVar6 != 0) {
      uVar17 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
      func_0x00e97d9c(puVar31 + -0x5b,0,uVar17);
      pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x2d4);
      *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
      (*pcVar28)(*(undefined4 *)(puVar31 + -0x5b));
    }
    pSVar27 = *(System_String **)PTR_DAT_0127cf60;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    pUVar11 = UnityEngine.GameObject::Find((void *)0x0,pSVar27,(void *)0x0);
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = -1;
      SVar24.value = *(void **)PTR_DAT_0127c9a4;
      *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
      pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar24,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
      pUVar9 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar10,(void *)0x0);
      if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar9 != (UnityEngine_Component *)0x0)) {
        *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar9,*(bool *)(puVar31 + -0x5a),(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar7 = -1;
      if (*(int *)((int)puVar31 - 0x2cc) != 0) {
        uVar17 = *(undefined4 *)((int)puVar31 - 0x2cc);
        *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
        func_0x00e97d5c(puVar31 + -0x5b,0x17,uVar17);
        pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x2d4);
        *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
        iVar6 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x5b));
        *(int *)((int)puVar31 - 0x2f4) = iVar6;
        if (0 < iVar6) {
          iVar7 = 0;
          *(undefined **)(puVar31 + -0x5f) = PTR_DAT_0127c750;
          puVar40 = PTR_DAT_0127c9a8;
          puVar36 = PTR_DAT_0127c9a4;
          unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
          do {
            uVar17 = *(undefined4 *)((int)puVar31 - 0x2cc);
            *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
            func_0x00e97d5c(puVar31 + -0x5b,0x15,uVar17);
            pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x2d4);
            *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
            uVar17 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x5b),iVar7);
            uVar23 = **(undefined4 **)(puVar31 + -0x5f);
            *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
            pUVar35 = (UnityEngine_GameObject *)func_0x00065ed8(uVar17,uVar23);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
              func_0x00e97f1c();
            }
            SVar24.value = *(void **)puVar36;
            *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
            pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar24,(void *)0x0);
            if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
            pUVar9 = UnityEngine.GameObject::GetComponent(pUVar35,pSVar10,(void *)0x0);
            if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar40))
               || (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar9,*(bool *)(puVar31 + -0x5a),(void *)0x0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(int *)((int)puVar31 - 0x2f4));
        }
        func_0x00e0bfa4((int)puVar31 - 0x2c4);
        return;
      }
    }
LAB_000674d8:
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)(puVar31 + -0x58) = iVar7;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
  uVar59 = func_0x00e0bfa0();
  pUVar9 = (UnityEngine_Component *)uVar59;
  *(undefined4 *)((int)puVar31 - 0x304) = 0x674ff;
  *(int *)(puVar31 + -0x61) = extraout_r3_02 << 4;
  *(UnityEngine_GameObject **)((int)puVar31 - 0x30c) = pUVar35;
  *(int *)(puVar31 + -0x62) = iVar7;
  *(uint *)((int)puVar31 - 0x314) = extraout_r2_02 >> 0x15;
  *(undefined **)(puVar31 + -99) = puVar36;
  *(undefined **)((int)puVar31 - 0x31c) = puVar40;
  *(EnemyBoss **)(puVar31 + -100) = unaff_r8;
  puVar31[-0x6c] = unaff_d8;
  puVar31[-0x6b] = unaff_d9;
  puVar31[-0x6a] = unaff_d10;
  puVar31[-0x69] = unaff_d11;
  puVar31[-0x68] = unaff_d12;
  puVar31[-0x67] = unaff_d13;
  puVar31[-0x66] = unaff_d14;
  puVar31[-0x65] = unaff_d15;
  *(int *)(puVar31 + -0x74) = (int)((ulonglong)uVar59 >> 0x20);
  pUVar35 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
  *(undefined **)((int)puVar31 - 0x37c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x6f) = &UNK_01257dc8;
  *(undefined8 **)((int)puVar31 - 0x374) = puVar31 + -0x61;
  *(undefined8 **)((int)puVar31 - 0x36c) = puVar31 + -0x7a;
  *(undefined **)(puVar31 + -0x6e) = &UNK_00067799;
  func_0x00e0bfbc((int)puVar31 - 0x394);
  if (pUVar35 == (UnityEngine_GameObject *)0x0) {
    pUVar35 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar17 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar17;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar17;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar17;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar17;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar17;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar17;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar17;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar17;
    bRam0141c44c = 1;
  }
  iVar6 = -1;
  pUVar9[1].monitor = *(void **)(puVar31 + -0x74);
  uVar17 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
  uVar17 = func_0x00e919f4(uVar17);
  *(undefined4 *)((int)puVar31 - 0x39c) = uVar17;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x39c);
  *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    func_0x00e97d5c(puVar31 + -0x75,4);
    pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x3a4);
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar17 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x75));
    *(undefined4 *)(puVar31 + -0x73) = uVar17;
    if (*(int *)(puVar31 + -0x73) == 0) {
      *(undefined4 *)(puVar31 + -0x72) = 0xc;
      uVar59 = func_0x00e899f0();
    }
    else {
      pUVar35 = (UnityEngine_GameObject *)0xd;
      uVar59 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0x76);
      *(undefined **)((int)puVar31 - 0x3c4) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x79) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x3cc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar17 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
      *(UnityEngine_GameObject **)(puVar31 + -0x72) = pUVar35;
      func_0x00e97d9c((int)uVar59,1,uVar17,*(undefined4 *)(puVar31 + -0x73));
      pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x3ac);
      *(undefined4 *)(puVar31 + -0x72) = 0xe;
      iVar6 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x76));
      pUVar9 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uVar17 = **(undefined4 **)((int)puVar31 - 0x3c4);
      *(undefined4 *)(puVar31 + -0x72) = 1;
      func_0x00e97d9c(puVar31 + -0x78,0,uVar17,*(undefined4 *)(puVar31 + -0x73));
      pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x3bc);
      *(undefined4 *)(puVar31 + -0x72) = 2;
      uVar17 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x78));
      uVar23 = **(undefined4 **)(puVar31 + -0x79);
      *(undefined4 *)(puVar31 + -0x72) = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar17,uVar23);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x72) = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_07;
      }
      *(undefined4 *)(puVar31 + -0x72) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x7a) = pUVar8;
      pSVar27 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar27 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x72) = 6;
        pSVar27 = (System_String *)func_0x00e899f0();
      }
      pSVar25 = (System_String *)**(undefined4 **)((int)puVar31 - 0x3cc);
      *(undefined4 *)(puVar31 + -0x72) = 7;
      bVar3 = System.String::StartsWith(pSVar27,pSVar25,(void *)0x0);
      uVar59 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x3c4),puVar31 + -0x76);
      pUVar35 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -0x72) = 8;
        pUVar35 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar31 + -0x7a),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar31 + -0x7a) = pUVar35;
        if (*(int *)((int)puVar31 - 0x39c) == 0) {
          *(undefined4 *)(puVar31 + -0x72) = 9;
          func_0x00e899f0();
        }
        uVar17 = *(undefined4 *)((int)puVar31 - 0x39c);
        *(undefined4 *)(puVar31 + -0x72) = 10;
        func_0x00e97d5c(puVar31 + -0x77,0x1e,uVar17);
        pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x3b4);
        *(undefined4 *)(puVar31 + -0x72) = 0xb;
        (*pcVar28)(*(undefined4 *)(puVar31 + -0x77),*(undefined4 *)(puVar31 + -0x7a));
        pUVar35 = (UnityEngine_GameObject *)0xd;
        uVar59 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x3c4),puVar31 + -0x76);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar6 = 0x71;
    pUVar35 = (UnityEngine_GameObject *)0xffffffff;
    uVar17 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    iVar7 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x73),uVar17);
    if (iVar7 != 0) {
      uVar17 = pUVar9->klass;
      *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
      func_0x00e97d9c(puVar31 + -0x75,0,uVar17);
      pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x3a4);
      *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
      (*pcVar28)(*(undefined4 *)(puVar31 + -0x75));
    }
    if (*(int *)((int)puVar31 - 0x39c) != 0) {
      uVar17 = *(undefined4 *)((int)puVar31 - 0x39c);
      pUVar9 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
      func_0x00e97d5c(puVar31 + -0x75,0x17,uVar17);
      pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x3a4);
      *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
      iVar6 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x75));
      *(int *)((int)puVar31 - 0x3c4) = iVar6;
      if (0 < iVar6) {
        iVar6 = 0;
        *(undefined **)(puVar31 + -0x79) = PTR_DAT_0127c750;
        puVar40 = PTR_DAT_0127c9a8;
        puVar36 = PTR_DAT_0127c9a4;
        unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar17 = *(undefined4 *)((int)puVar31 - 0x39c);
          *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
          func_0x00e97d5c(puVar31 + -0x75,0x15,uVar17);
          pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x3a4);
          *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
          uVar17 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x75),iVar6);
          uVar23 = **(undefined4 **)(puVar31 + -0x79);
          *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
          pUVar35 = (UnityEngine_GameObject *)func_0x00065ed8(uVar17,uVar23);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar24.value = *(void **)puVar36;
          *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar24,(void *)0x0);
          if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
          pUVar32 = UnityEngine.GameObject::GetComponent(pUVar35,pSVar10,(void *)0x0);
          if (((pUVar32 == (UnityEngine_Component *)0x0) || (pUVar32->klass != *(void **)puVar40))
             || (pUVar32 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar32,*(float *)(puVar31 + -0x74),
                     (void *)*(float *)(puVar31 + -0x74));
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)((int)puVar31 - 0x3c4));
      }
      func_0x00e0bfa4((int)puVar31 - 0x394);
      return;
    }
LAB_00067916:
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar31 + -0x72) = iVar6;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar31 - 0x3d4) = 0x6793d;
  *(int *)(puVar31 + -0x7b) = extraout_r3_03 << 4;
  *(UnityEngine_GameObject **)((int)puVar31 - 0x3dc) = pUVar35;
  *(int *)(puVar31 + -0x7c) = iVar6;
  *(UnityEngine_Component **)((int)puVar31 - 0x3e4) = pUVar9;
  *(undefined **)(puVar31 + -0x7d) = puVar36;
  *(undefined **)((int)puVar31 - 0x3ec) = puVar40;
  *(EnemyBoss **)(puVar31 + -0x7e) = unaff_r8;
  puVar31[-0x86] = unaff_d8;
  puVar31[-0x85] = unaff_d9;
  puVar31[-0x84] = unaff_d10;
  puVar31[-0x83] = unaff_d11;
  puVar31[-0x82] = unaff_d12;
  puVar31[-0x81] = unaff_d13;
  puVar31[-0x80] = unaff_d14;
  puVar31[-0x7f] = unaff_d15;
  *(int *)(puVar31 + -0x8e) = extraout_r1_08;
  uVar34 = (uint)bRam0141c450;
  *(undefined **)((int)puVar31 - 0x44c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x89) = &UNK_01257df0;
  *(undefined8 **)((int)puVar31 - 0x444) = puVar31 + -0x7b;
  *(undefined8 **)((int)puVar31 - 0x43c) = puVar31 + -0x94;
  *(undefined **)(puVar31 + -0x88) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar31 - 0x464);
  if (uVar34 == 0) {
    uVar34 = 0xffffffff;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar17 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar17;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar17;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar17;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar17;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar17;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar17;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar17;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar17;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar17 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar17;
    bRam0141c450 = 1;
  }
  iVar6 = -1;
  ((UnityEngine_Component *)(extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID =
       *(int *)(puVar31 + -0x8e);
  uVar17 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  uVar17 = func_0x00e919f4(uVar17);
  *(undefined4 *)((int)puVar31 - 0x46c) = uVar17;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x46c);
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(extraout_r1_08 * 0x200),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  func_0x00e97d5c(puVar31 + -0x8f,4);
  pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x474);
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  uVar17 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x8f));
  *(undefined4 *)(puVar31 + -0x8d) = uVar17;
  if (*(int *)(puVar31 + -0x8d) == 0) {
    *(undefined4 *)(puVar31 + -0x8c) = 0xc;
    uVar59 = func_0x00e899f0();
  }
  else {
    uVar34 = 0xd;
    uVar59 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0x90);
    *(undefined **)((int)puVar31 - 0x494) = PTR_DAT_0127c754;
    *(undefined **)(puVar31 + -0x93) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar31 - 0x49c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar17 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
    *(uint *)(puVar31 + -0x8c) = uVar34;
    func_0x00e97d9c((int)uVar59,1,uVar17,*(undefined4 *)(puVar31 + -0x8d));
    pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x47c);
    *(undefined4 *)(puVar31 + -0x8c) = 0xe;
    iVar6 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x90));
    puVar36 = PTR_DAT_0127c314;
    if (iVar6 == 0) break;
    uVar17 = **(undefined4 **)((int)puVar31 - 0x494);
    *(undefined4 *)(puVar31 + -0x8c) = 1;
    func_0x00e97d9c(puVar31 + -0x92,0,uVar17,*(undefined4 *)(puVar31 + -0x8d));
    pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x48c);
    *(undefined4 *)(puVar31 + -0x8c) = 2;
    uVar17 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x92));
    uVar23 = **(undefined4 **)(puVar31 + -0x93);
    *(undefined4 *)(puVar31 + -0x8c) = 3;
    pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar17,uVar23);
    if (pUVar8 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar31 + -0x8c) = 4;
      func_0x00e899f0();
      pUVar8 = extraout_r1_09;
    }
    *(undefined4 *)(puVar31 + -0x8c) = 5;
    *(UnityEngine_Object **)(puVar31 + -0x94) = pUVar8;
    pSVar27 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
    if (pSVar27 == (System_String *)0x0) {
      *(undefined4 *)(puVar31 + -0x8c) = 6;
      pSVar27 = (System_String *)func_0x00e899f0();
    }
    pSVar25 = (System_String *)**(undefined4 **)((int)puVar31 - 0x49c);
    *(undefined4 *)(puVar31 + -0x8c) = 7;
    bVar3 = System.String::StartsWith(pSVar27,pSVar25,(void *)0x0);
    uVar59 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x494),puVar31 + -0x90);
    uVar34 = 0xd;
    if (bVar3) {
      *(undefined4 *)(puVar31 + -0x8c) = 8;
      pUVar35 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(puVar31 + -0x94),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar31 + -0x94) = pUVar35;
      if (*(int *)((int)puVar31 - 0x46c) == 0) {
        *(undefined4 *)(puVar31 + -0x8c) = 9;
        func_0x00e899f0();
      }
      uVar17 = *(undefined4 *)((int)puVar31 - 0x46c);
      *(undefined4 *)(puVar31 + -0x8c) = 10;
      func_0x00e97d5c(puVar31 + -0x91,0x1e,uVar17);
      pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x484);
      *(undefined4 *)(puVar31 + -0x8c) = 0xb;
      (*pcVar28)(*(undefined4 *)(puVar31 + -0x91),*(undefined4 *)(puVar31 + -0x94));
      uVar34 = 0xd;
      uVar59 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x494),puVar31 + -0x90);
    }
  }
  unaff_r8 = (EnemyBoss *)0x0;
  uVar17 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x8d),uVar17);
  if (iVar6 != 0) {
    uVar17 = *(undefined4 *)puVar36;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    func_0x00e97d9c(puVar31 + -0x8f,0,uVar17);
    pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x474);
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    (*pcVar28)(*(undefined4 *)(puVar31 + -0x8f));
  }
  pSVar27 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  pUVar35 = UnityEngine.GameObject::Find((void *)0x0,pSVar27,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar35,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar6 = -1;
    SVar24.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar24,(void *)0x0);
    if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::GetComponent(pUVar35,pSVar10,(void *)0x0);
    if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar9 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar9,*(float *)(puVar31 + -0x8e),
                 (void *)*(float *)(puVar31 + -0x8e));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar6 = -1;
    if (*(int *)((int)puVar31 - 0x46c) != 0) {
      uVar17 = *(undefined4 *)((int)puVar31 - 0x46c);
      *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
      func_0x00e97d5c(puVar31 + -0x8f,0x17,uVar17);
      pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x474);
      *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
      iVar6 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x8f));
      *(int *)((int)puVar31 - 0x494) = iVar6;
      if (0 < iVar6) {
        iVar6 = 0;
        *(undefined **)(puVar31 + -0x93) = PTR_DAT_0127c750;
        puVar40 = PTR_DAT_0127c9a8;
        puVar36 = PTR_DAT_0127c9a4;
        unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar17 = *(undefined4 *)((int)puVar31 - 0x46c);
          *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
          func_0x00e97d5c(puVar31 + -0x8f,0x15,uVar17);
          pcVar28 = (code *)**(undefined4 **)((int)puVar31 - 0x474);
          *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
          uVar17 = (*pcVar28)(*(undefined4 *)(puVar31 + -0x8f),iVar6);
          uVar23 = **(undefined4 **)(puVar31 + -0x93);
          *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
          pUVar35 = (UnityEngine_GameObject *)func_0x00065ed8(uVar17,uVar23);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar24.value = *(void **)puVar36;
          *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar24,(void *)0x0);
          if (pUVar35 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar35,pSVar10,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar40)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,*(float *)(puVar31 + -0x8e),
                     (void *)*(float *)(puVar31 + -0x8e));
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)((int)puVar31 - 0x494));
      }
      func_0x00e0bfa4((int)puVar31 - 0x464);
      return;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar31 + -0x8c) = iVar6;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
