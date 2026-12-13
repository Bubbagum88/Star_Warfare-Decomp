// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__EnableMouthFire (Dragon_o* __this, bool bEnable, const MethodInfo* method);
// RVA 0x10e0d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::EnableMouthFire(Dragon *__this,bool bEnable,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *pSVar4;
  int iVar5;
  UnityEngine_Component *pUVar6;
  System_Type *pSVar7;
  UnityEngine_GameObject *pUVar8;
  undefined4 uVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_GUILayer *pUVar11;
  EnemyBoss *pEVar12;
  UnityEngine_AnimationState *pUVar13;
  UnityEngine_Object *pUVar14;
  int iVar15;
  UnityEngine_Transform *pUVar16;
  UnityEngine_Object *pUVar17;
  UnityEngine_SpriteRenderer *pUVar18;
  EnemyBoss *pEVar19;
  UnityEngine_Animation *extraout_r0;
  UnityEngine_AnimationClip *pUVar20;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  AudioManager *__this_00;
  AudioManager *__this_01;
  undefined1 extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  System_String *extraout_r1_01;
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
  System_String *pSVar23;
  undefined4 extraout_r1_10;
  undefined4 *puVar24;
  void *method_00;
  undefined4 extraout_r1_11;
  code *pcVar25;
  System_String *extraout_r2;
  undefined *extraout_r2_00;
  System_String *extraout_r2_01;
  uint extraout_r2_02;
  void *pvVar26;
  undefined4 uVar27;
  undefined4 extraout_r2_03;
  void *method_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 uVar28;
  UnityEngine_Component *pUVar29;
  int unaff_r4;
  UnityEngine_Animation *pUVar30;
  undefined8 *puVar31;
  undefined4 unaff_r5;
  uint uVar32;
  UnityEngine_GameObject *pUVar33;
  undefined4 unaff_r6;
  undefined *puVar34;
  undefined4 unaff_r7;
  undefined4 uVar35;
  void *pvVar36;
  EnemyBoss *unaff_r8;
  undefined *puVar37;
  UnityEngine_Object *unaff_r10;
  EnemyBoss *unaff_r11;
  undefined4 unaff_lr;
  undefined4 uVar38;
  undefined1 *puVar39;
  int *piVar40;
  undefined8 uVar41;
  UnityEngine_Vector3 UVar42;
  UnityEngine_Quaternion UVar44;
  undefined1 extraout_var [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float d;
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  UnityEngine_Vector3 UVar43;
  float extraout_s3;
  UnityEngine_Quaternion UVar51;
  float d_00;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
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
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 axis;
  
  uVar32 = (uint)bEnable;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    puVar34 = (undefined *)0x141cff8;
    if (cRam0141cff8 == '\0') {
      uVar9 = func_0x00e8e864(0x8000013a);
      *(undefined4 *)PTR_DAT_0127d698 = uVar9;
      cRam0141cff8 = '\x01';
    }
    if ((((__this->mouthFire != (UnityEngine_GameObject *)0x0) &&
         (pUVar10 = UnityEngine.GameObject::get_transform(__this->mouthFire,(void *)0x0),
         pUVar10 != (UnityEngine_Transform *)0x0)) &&
        (pUVar10 = UnityEngine.Transform::GetChild(pUVar10,0,(void *)0x0),
        puVar37 = PTR_DAT_0127d698, pUVar10 != (UnityEngine_Transform *)0x0)) &&
       (pUVar11 = UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar10,*(void **)PTR_DAT_0127d698),
       puVar34 = puVar37, pUVar11 != (UnityEngine_GUILayer *)0x0)) {
      if (uVar32 == 1) {
        UnityEngine.ParticleEmitter::set_emit
                  ((UnityEngine_ParticleEmitter *)pUVar11,true,(void *)0x0);
        if (((__this->mouthFire != (UnityEngine_GameObject *)0x0) &&
            (pUVar10 = UnityEngine.GameObject::get_transform(__this->mouthFire,(void *)0x0),
            pUVar10 != (UnityEngine_Transform *)0x0)) &&
           ((pUVar10 = UnityEngine.Transform::GetChild(pUVar10,1,(void *)0x0),
            pUVar10 != (UnityEngine_Transform *)0x0 &&
            (pUVar11 = UnityEngine.Component::GetComponent<GUILayer>
                                 ((UnityEngine_Component *)pUVar10,*(void **)puVar37),
            pUVar11 != (UnityEngine_GUILayer *)0x0)))) {
          uVar9 = 1;
LAB_00112196:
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
          (*pcRam0142438c)(pUVar11,uVar9);
          return;
        }
      }
      else {
        UnityEngine.ParticleEmitter::set_emit
                  ((UnityEngine_ParticleEmitter *)pUVar11,false,(void *)0x0);
        if (((__this->mouthFire != (UnityEngine_GameObject *)0x0) &&
            (pUVar10 = UnityEngine.GameObject::get_transform(__this->mouthFire,(void *)0x0),
            pUVar10 != (UnityEngine_Transform *)0x0)) &&
           ((pUVar10 = UnityEngine.Transform::GetChild(pUVar10,1,(void *)0x0),
            pUVar10 != (UnityEngine_Transform *)0x0 &&
            (pUVar11 = UnityEngine.Component::GetComponent<GUILayer>
                                 ((UnityEngine_Component *)pUVar10,*(void **)puVar37),
            pUVar11 != (UnityEngine_GUILayer *)0x0)))) {
          uVar9 = 0;
          goto LAB_00112196;
        }
      }
    }
    pEVar12 = (EnemyBoss *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x1121a5;
    *(undefined8 **)((int)register0x00000054 + -0x1c) = (undefined8 *)((int)register0x00000054 + -8)
    ;
    *(uint *)((int)register0x00000054 + -0x20) = uVar32;
    *(undefined4 *)((int)register0x00000054 + -0x24) = __this;
    if (cRam0141cffc == '\0') {
      uVar9 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar9;
      cRam0141cffc = '\x01';
    }
    EnemyBoss::set_CanShot(pEVar12,true,(void *)0x0);
    puVar37 = PTR_DAT_0127c980;
    pUVar30 = pEVar12->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar30 != (UnityEngine_Animation *)0x0) &&
       (pUVar13 = UnityEngine.Animation::get_Item
                            (pUVar30,*(System_String **)(*(int *)(*(int *)puVar37 + 0x50) + 0xac),
                             (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0)) {
      uVar9 = *(undefined4 *)((int)register0x00000054 + -0x24);
      uVar32 = *(uint *)((int)register0x00000054 + -0x20);
      uVar35 = *(undefined4 *)((int)register0x00000054 + -0x1c);
      uVar38 = *(undefined4 *)((int)register0x00000054 + -0x18);
      puVar39 = (undefined1 *)((int)register0x00000054 + -0x14);
UnityEngine_AnimationState_set_time:
      *(undefined4 *)(puVar39 + -4) = uVar38;
      *(undefined4 *)(puVar39 + -8) = uVar35;
      *(undefined **)(puVar39 + -0xc) = puVar34;
      *(uint *)(puVar39 + -0x10) = uVar32;
      *(undefined4 *)(puVar39 + -0x14) = uVar9;
      if (pcRam01423e20 == (code *)0x0) {
        pcRam01423e20 =
             (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
      }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423e20)(pUVar13,0);
      return;
    }
    pEVar12 = (EnemyBoss *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x112225;
    *(undefined1 **)((int)register0x00000054 + -0x2c) =
         (undefined1 *)((int)register0x00000054 + -0x1c);
    *(undefined **)((int)register0x00000054 + -0x30) = puVar34;
    *(undefined **)((int)register0x00000054 + -0x34) = puVar37;
    *(UnityEngine_Animation **)((int)register0x00000054 + -0x38) = pUVar30;
    *(EnemyBoss **)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x40) = unaff_r10;
    *(EnemyBoss **)((int)register0x00000054 + -0x44) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x4c) = unaff_d8;
    if (cRam0141d000 == '\0') {
      uVar9 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar9;
      uVar9 = func_0x00e8e7f8(0xcb);
      *(undefined4 *)PTR_DAT_0127ca34 = uVar9;
      uVar9 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
      uVar9 = func_0x00e8e864(0x8000013b);
      *(undefined4 *)PTR_DAT_0127d790 = uVar9;
      uVar9 = func_0x00e8f1d0(0x1f2);
      *(undefined4 *)PTR_DAT_0127da64 = uVar9;
      uVar9 = func_0x00e8f1d0(499);
      *(undefined4 *)PTR_DAT_0127da68 = uVar9;
      uVar9 = func_0x00e8f1d0(500);
      *(undefined4 *)PTR_DAT_0127da6c = uVar9;
      cRam0141d000 = '\x01';
    }
    *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
    *(undefined4 *)((int)register0x00000054 + -100) = 0;
    pSVar23 = *(System_String **)PTR_DAT_0127da64;
    *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    pUVar14 = UnityEngine.Resources::Load((void *)0x0,pSVar23,(void *)0x0);
    pUVar33 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
    pUVar17 = (UnityEngine_Object *)0x0;
    if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar17 = pUVar14;
    }
    pUVar10 = pEVar12->enemyTransform;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar10 != (UnityEngine_Transform *)0x0) {
      iVar15 = *(int *)pUVar33;
      pUVar33 = (UnityEngine_GameObject *)0x0;
      pUVar16 = UnityEngine.Transform::FindChild
                          (pUVar10,*(System_String **)(*(int *)(iVar15 + 0x50) + 0x28),(void *)0x0);
      if (pUVar16 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x70),pUVar16);
        unaff_r8 = *(EnemyBoss **)((int)register0x00000054 + -0x70);
        unaff_r10 = *(UnityEngine_Object **)((int)register0x00000054 + -0x6c);
        pUVar10 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x68);
        UVar44 = UnityEngine.Quaternion::get_identity
                           ((undefined8 *)((int)register0x00000054 + -0x80),(void *)0x0);
        *(UnityEngine_Transform **)((int)register0x00000054 + -0xbc) = pUVar10;
        *(undefined4 *)((int)register0x00000054 + -0xb8) =
             *(undefined4 *)((int)register0x00000054 + -0x80);
        *(undefined4 *)((int)register0x00000054 + -0xb4) =
             *(undefined4 *)((int)register0x00000054 + -0x7c);
        *(undefined4 *)((int)register0x00000054 + -0xb0) =
             *(undefined4 *)((int)register0x00000054 + -0x78);
        *(undefined4 *)((int)register0x00000054 + -0xac) =
             *(undefined4 *)((int)register0x00000054 + -0x74);
        *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
        UVar51.x = UVar44.w;
        UVar51.y = (float)extraout_s4;
        UVar51.w = (float)extraout_s6;
        UVar51.z = (float)extraout_s5;
        pUVar17 = UnityEngine.Object::Instantiate((void *)0x0,pUVar17,UVar44._0_12_,UVar51,unaff_r8)
        ;
        puVar34 = PTR_DAT_0127cb44;
        pUVar8 = pUVar33;
        if (pUVar17 != (UnityEngine_Object *)0x0) {
          if (pUVar17->klass != *(void **)PTR_DAT_0127c750) {
            pUVar17 = (UnityEngine_Object *)0x0;
          }
          pUVar8 = (UnityEngine_GameObject *)pUVar17;
        }
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(pEVar12->targetToLookAt).x);
        iVar15 = *(int *)PTR_DAT_0127cb44;
        fVar55 = extraout_s4_00;
        z = extraout_s5_00;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var;
          UVar44 = (UnityEngine_Quaternion)(auVar1 << 0x20);
          iVar15 = *(int *)puVar34;
          fVar55 = extraout_s4_01;
          z = extraout_s5_01;
        }
        auVar45._12_4_ = UVar44.w;
        auVar45._0_8_ = UVar44._0_8_;
        auVar45._8_4_ = 0x3dcccccd;
        auVar46._4_12_ = auVar45._4_12_;
        auVar46._0_4_ = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x4c);
        *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
        uVar56 = FixedToFP(auVar46._0_8_,0,0,0,0x20);
        auVar47._8_8_ = auVar45._8_8_;
        auVar47._0_8_ = FloatVectorAdd(uVar56,auVar47._8_8_,2);
        UnityEngine.Vector3::_ctor
                  (auVar47._0_12_,auVar45._12_4_,fVar55,z,
                   (undefined8 *)((int)register0x00000054 + -0x58));
        pUVar33 = (UnityEngine_GameObject *)0x0;
        if (pUVar8 != (UnityEngine_GameObject *)0x0) {
          pUVar18 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar8,*(void **)PTR_DAT_0127d790);
          *(undefined4 *)((int)register0x00000054 + -0xbc) =
               *(undefined4 *)((int)register0x00000054 + -0x50);
          *(EnemyBoss **)((int)register0x00000054 + -0xb8) = unaff_r8;
          *(UnityEngine_Object **)((int)register0x00000054 + -0xb4) = unaff_r10;
          *(UnityEngine_Transform **)((int)register0x00000054 + -0xb0) = pUVar10;
          *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
          UVar42.x = auVar47._12_4_;
          UVar42.y = (float)extraout_s4_02;
          UVar42.z = extraout_s5_02;
          UVar42 = UnityEngine.Vector3::op_Subtraction
                             ((undefined1 *)((int)register0x00000054 + -0x8c),auVar47._0_12_,UVar42,
                              (void *)0x0);
          *(undefined4 *)((int)register0x00000054 + -0x5c) =
               *(undefined4 *)((int)register0x00000054 + -0x84);
          *(undefined8 *)((int)register0x00000054 + -100) =
               *(undefined8 *)((int)register0x00000054 + -0x8c);
          auVar48._0_12_ =
               UnityEngine.Vector3::get_normalized
                         (UVar42,(undefined8 *)((int)register0x00000054 + -0x98));
          auVar48._12_4_ = d;
          auVar49._4_12_ = auVar48._4_12_;
          auVar49._0_4_ = pEVar12[1].deadRemoveBodyTimer;
          *(undefined4 *)((int)register0x00000054 + -0xb4) = 0;
          *(Timer **)((int)register0x00000054 + -0xb8) = auVar49._0_4_;
          *(undefined4 *)((int)register0x00000054 + -0xbc) =
               *(undefined4 *)((int)register0x00000054 + -0x90);
          auVar50._0_8_ = auVar49._0_8_;
          auVar50._8_8_ = auVar48._8_8_;
          UnityEngine.Vector3::op_Multiply
                    ((undefined1 *)((int)register0x00000054 + -0xa4),auVar50._0_12_,d,(void *)0x0);
          pUVar33 = (UnityEngine_GameObject *)0x0;
          if (pUVar18 != (UnityEngine_SpriteRenderer *)0x0) {
            uVar56 = *(undefined8 *)((int)register0x00000054 + -0xa4);
            pUVar18[1].m_UnityRuntimeReferenceData.instanceID =
                 *(int *)((int)register0x00000054 + -0x9c);
            pUVar18[1].klass = (void *)(int)uVar56;
            pUVar18[1].monitor = (void *)(int)((ulonglong)uVar56 >> 0x20);
            pUVar18[2].klass = (void *)pEVar12[1].maxHp;
            pUVar18[2].monitor = *(void **)&pEVar12[1].beWokeUp;
            pUVar18[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
            pUVar18[2].m_UnityRuntimeReferenceData.instanceID = 0;
            puVar34 = PTR_DAT_0127da68;
            pUVar18[3].klass = (void *)pEVar12->enemyType;
            pUVar18[3].monitor = *(void **)puVar34;
            puVar34 = PTR_DAT_0127da6c;
            pUVar18[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)pEVar12[1].lastTarget.x;
            EnemyBoss::PlaySoundSingle(pEVar12,*(System_String **)puVar34,(void *)0x0);
            return;
          }
        }
      }
    }
    func_0x00e899f0();
    pEVar19 = pUVar10->klass;
    pvVar26 = pUVar10->monitor;
    iVar15 = (pUVar10->m_UnityRuntimeReferenceData).instanceID;
    puVar34 = (pUVar10->m_UnityRuntimeReferenceData).cachedPtr;
    pvVar36 = pUVar10[1].klass;
    *(undefined4 *)((int)register0x00000054 + -0xc0) = 0x1124c7;
    *(void **)((int)register0x00000054 + -0xc4) = pvVar36;
    *(uint *)((int)register0x00000054 + -200) = (uint)&pUVar33[-0xd].monitor;
    *(undefined4 *)((int)register0x00000054 + -0xcc) = &pUVar10[1].monitor;
    if (cRam0141d004 == '\0') {
      uVar9 = func_0x00e8e7f8(0xc2,extraout_r1_10,pvVar26,iVar15);
      *(undefined4 *)PTR_DAT_0127c980 = uVar9;
      cRam0141d004 = '\x01';
    }
    EnemyBoss::set_CanShot(pEVar19,true,(void *)0x0);
    puVar37 = PTR_DAT_0127c980;
    pUVar30 = pEVar19->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar30 != (UnityEngine_Animation *)0x0) &&
       (pUVar13 = UnityEngine.Animation::get_Item
                            (pUVar30,*(System_String **)(*(int *)(*(int *)puVar37 + 0x50) + 0x58),
                             (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0)) {
      uVar9 = *(undefined4 *)((int)register0x00000054 + -0xcc);
      uVar32 = *(uint *)((int)register0x00000054 + -200);
      uVar35 = *(undefined4 *)((int)register0x00000054 + -0xc4);
      uVar38 = *(undefined4 *)((int)register0x00000054 + -0xc0);
      puVar39 = (undefined1 *)((int)register0x00000054 + -0xbc);
      goto UnityEngine_AnimationState_set_time;
    }
    pEVar19 = (EnemyBoss *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0xd0) = 0x11254b;
    *(undefined1 **)((int)register0x00000054 + -0xd4) =
         (undefined1 *)((int)register0x00000054 + -0xc4);
    *(undefined **)((int)register0x00000054 + -0xd8) = puVar34;
    *(undefined **)((int)register0x00000054 + -0xdc) = puVar37;
    *(UnityEngine_Animation **)((int)register0x00000054 + -0xe0) = pUVar30;
    *(EnemyBoss **)((int)register0x00000054 + -0xe4) = pEVar12;
    *(UnityEngine_Object **)((int)register0x00000054 + -0xe8) = unaff_r10;
    *(EnemyBoss **)((int)register0x00000054 + -0xec) = unaff_r8;
    puVar31 = (undefined8 *)((uint)((int)register0x00000054 - 0xfcU) & 0xfffffff0);
    *puVar31 = unaff_d8;
    puVar31[1] = unaff_d9;
    uVar9 = 0x141d008;
    if (cRam0141d008 == '\0') {
      uVar35 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar35;
      uVar35 = func_0x00e8e7f8(0xcb);
      *(undefined4 *)PTR_DAT_0127ca34 = uVar35;
      uVar35 = func_0x00e8e864(0x8000013b);
      *(undefined4 *)PTR_DAT_0127d790 = uVar35;
      uVar35 = func_0x00e8f1d0(0x1f2);
      *(undefined4 *)PTR_DAT_0127da64 = uVar35;
      uVar35 = func_0x00e8f1d0(499);
      *(undefined4 *)PTR_DAT_0127da68 = uVar35;
      uVar35 = func_0x00e8f1d0(0x1f5);
      *(undefined4 *)PTR_DAT_0127da70 = uVar35;
      cRam0141d008 = '\x01';
    }
    pUVar17 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127da64,(void *)0x0);
    unaff_r10 = (UnityEngine_Object *)0x0;
    if ((pUVar17 != (UnityEngine_Object *)0x0) && (pUVar17->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r10 = pUVar17;
    }
    *(UnityEngine_Object **)((int)puVar31 - 0x8c) = unaff_r10;
    pUVar18 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127ca34;
    pUVar10 = pEVar19->enemyTransform;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar10 != (UnityEngine_Transform *)0x0) &&
       (pUVar16 = UnityEngine.Transform::FindChild
                            (pUVar10,*(System_String **)(*(int *)(*(int *)pUVar18 + 0x50) + 0x28),
                             (void *)0x0), pUVar16 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar31 - 0xc),pUVar16);
      pUVar10 = (UnityEngine_Transform *)0x0;
      *(undefined4 *)(puVar31 + -0xf) = *(undefined4 *)((int)puVar31 - 0xc);
      *(undefined4 *)((int)puVar31 - 0x7c) = *(undefined4 *)(puVar31 + -1);
      *(undefined4 *)(puVar31 + -0x10) = *(undefined4 *)((int)puVar31 - 4);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc1b40000);
      unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x42340000);
      *(undefined **)((int)puVar31 - 0x84) = PTR_DAT_0127c750;
      *(undefined **)(puVar31 + -0x11) = PTR_DAT_0127d790;
      *(undefined **)(puVar31 + -0x12) = PTR_DAT_0127da68;
      while( true ) {
        uVar9 = 0;
        UVar44 = UnityEngine.Quaternion::get_identity((void *)((int)puVar31 - 0x1c),(void *)0x0);
        uVar35 = *(undefined4 *)((int)puVar31 - 0x1c);
        uVar38 = *(undefined4 *)(puVar31 + -3);
        uVar27 = *(undefined4 *)((int)puVar31 - 0x14);
        uVar28 = *(undefined4 *)(puVar31 + -2);
        pUVar18 = *(UnityEngine_SpriteRenderer **)(puVar31 + -0x10);
        *(UnityEngine_SpriteRenderer **)(puVar31 + -0x16) = pUVar18;
        *(undefined4 *)((int)puVar31 - 0xac) = uVar35;
        *(undefined4 *)(puVar31 + -0x15) = uVar38;
        *(undefined4 *)((int)puVar31 - 0xa4) = uVar27;
        *(undefined4 *)(puVar31 + -0x14) = uVar28;
        *(undefined4 *)((int)puVar31 - 0x9c) = 0;
        rotation.x = UVar44.w;
        rotation.y = (float)extraout_s4_03;
        rotation.w = (float)extraout_s6_00;
        rotation.z = (float)extraout_s5_03;
        pEVar12 = (EnemyBoss *)
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,unaff_r10,UVar44._0_12_,rotation,*(void **)(puVar31 + -0xf)
                            );
        if (((pEVar12 == (EnemyBoss *)0x0) ||
            (pEVar12->klass != (void *)**(undefined4 **)((int)puVar31 - 0x84))) ||
           (pEVar12 == (EnemyBoss *)0x0)) break;
        unaff_r10 = (UnityEngine_Object *)
                    UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pEVar12,(void *)0x0);
        if (pEVar19->enemyTransform == (UnityEngine_Transform *)0x0) break;
        UVar43 = UnityEngine.Transform::get_up
                           ((UnityEngine_Transform *)(puVar31 + -5),pEVar19->enemyTransform);
        uVar35 = *(undefined4 *)((int)puVar31 - 0x24);
        uVar56 = FixedToFP(CONCAT44(pUVar10,pUVar10),0,0,0,0x20);
        *(UnityEngine_Transform **)((int)puVar31 - 0x74) = pUVar10;
        *(undefined4 *)(puVar31 + -0x16) = uVar35;
        *(undefined4 *)((int)puVar31 - 0xac) = *(undefined4 *)(puVar31 + -4);
        *(undefined4 *)(puVar31 + -0x15) = 0;
        uVar56 = FloatVectorMult(uVar56,unaff_d8,2,0x20);
        uVar41 = FloatVectorAdd(uVar56,unaff_d9,2);
        axis.z = extraout_s3;
        axis.x = (float)SUB84(uVar41,4);
        axis.y = UVar43.z;
        UnityEngine.Quaternion::AngleAxis(puVar31 + -7,(float)uVar41,axis,(void *)0x0);
        if (pEVar19->enemyTransform == (UnityEngine_Transform *)0x0) break;
        UVar51 = UnityEngine.Transform::get_rotation
                           ((UnityEngine_Transform *)(puVar31 + -9),pEVar19->enemyTransform);
        uVar35 = *(undefined4 *)((int)puVar31 - 0x2c);
        pUVar18 = *(UnityEngine_SpriteRenderer **)(puVar31 + -9);
        uVar9 = *(undefined4 *)((int)puVar31 - 0x44);
        uVar38 = *(undefined4 *)(puVar31 + -8);
        uVar27 = *(undefined4 *)((int)puVar31 - 0x3c);
        *(undefined4 *)(puVar31 + -0x16) = *(undefined4 *)(puVar31 + -6);
        *(undefined4 *)((int)puVar31 - 0xac) = uVar35;
        *(UnityEngine_SpriteRenderer **)(puVar31 + -0x15) = pUVar18;
        *(undefined4 *)((int)puVar31 - 0xa4) = uVar9;
        *(undefined4 *)(puVar31 + -0x14) = uVar38;
        pUVar10 = (UnityEngine_Transform *)0x0;
        *(undefined4 *)((int)puVar31 - 0x9c) = uVar27;
        *(undefined4 *)(puVar31 + -0x13) = 0;
        UVar44.y = (float)extraout_s5_04;
        UVar44.x = (float)extraout_s4_04;
        UVar44.z = (float)extraout_s6_01;
        UVar44.w = extraout_s7;
        UVar44 = UnityEngine.Quaternion::op_Multiply(puVar31 + -0xb,UVar51,UVar44,(void *)0x0);
        if (unaff_r10 == (UnityEngine_Object *)0x0) break;
        pvVar26 = *(void **)(puVar31 + -0xb);
        *(undefined4 *)(puVar31 + -0x16) = *(undefined4 *)((int)puVar31 - 0x4c);
        *(undefined4 *)((int)puVar31 - 0xac) = 0;
        UnityEngine.Transform::set_rotation((UnityEngine_Transform *)unaff_r10,UVar44,pvVar26);
        pUVar18 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pEVar12,
                             (void *)**(undefined4 **)(puVar31 + -0x11));
        pUVar16 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)pEVar12,(void *)0x0);
        if (pUVar16 == (UnityEngine_Transform *)0x0) break;
        auVar52._0_12_ =
             UnityEngine.Transform::get_forward
                       ((UnityEngine_Transform *)((int)puVar31 - 100),pUVar16);
        auVar52._12_4_ = d_00;
        auVar53._4_12_ = auVar52._4_12_;
        auVar53._0_4_ = pEVar19[1].aStarPathFinding;
        uVar9 = *(undefined4 *)((int)puVar31 - 0x5c);
        *(undefined4 *)(puVar31 + -0x15) = 0;
        *(AStarPathFinding **)((int)puVar31 - 0xac) = auVar53._0_4_;
        *(undefined4 *)(puVar31 + -0x16) = uVar9;
        auVar54._0_8_ = auVar53._0_8_;
        auVar54._8_8_ = auVar52._8_8_;
        UnityEngine.Vector3::op_Multiply(puVar31 + -0xe,auVar54._0_12_,d_00,(void *)0x0);
        unaff_r10 = *(UnityEngine_Object **)((int)puVar31 - 0x8c);
        uVar9 = 0;
        pUVar10 = *(UnityEngine_Transform **)((int)puVar31 - 0x74);
        if (pUVar18 == (UnityEngine_SpriteRenderer *)0x0) break;
        uVar56 = puVar31[-0xe];
        pUVar10 = (UnityEngine_Transform *)((int)&pUVar10->klass + 1);
        pUVar18[1].m_UnityRuntimeReferenceData.instanceID = *(int *)(puVar31 + -0xd);
        pUVar18[1].klass = (void *)(int)uVar56;
        pUVar18[1].monitor = (void *)(int)((ulonglong)uVar56 >> 0x20);
        pUVar18[2].klass = (void *)pEVar19->shotDamage;
        pUVar18[2].monitor = (void *)pEVar19[1].runSpeed;
        pUVar18[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
        pUVar18[2].m_UnityRuntimeReferenceData.instanceID = 0;
        pUVar18[3].klass = (void *)pEVar19->enemyType;
        pUVar18[3].monitor = (void *)**(undefined4 **)(puVar31 + -0x12);
        pUVar18[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)pEVar19[1].enemyType;
        if (4 < (int)pUVar10) {
          EnemyBoss::PlaySoundSingle(pEVar19,*(System_String **)PTR_DAT_0127da70,(void *)0x0);
          return;
        }
      }
    }
    uVar56 = func_0x00e899f0();
    puVar24 = (undefined4 *)((ulonglong)uVar56 >> 0x20);
    unaff_r8 = (EnemyBoss *)uVar56;
    *puVar24 = extraout_r2_03;
    puVar24[1] = pUVar10;
    puVar24[2] = uVar9;
    puVar24[3] = (undefined1 *)((int)register0x00000054 + -0xd4);
    *(undefined4 *)((int)puVar31 - 0xb4) = 0x11284b;
    *(undefined1 **)(puVar31 + -0x17) = (undefined1 *)((int)register0x00000054 + -0xd4);
    *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0xbc) = pUVar18;
    *(undefined4 *)(puVar31 + -0x18) = uVar9;
    *(UnityEngine_Transform **)((int)puVar31 - 0xc4) = pUVar10;
    *(EnemyBoss **)(puVar31 + -0x19) = pEVar19;
    puVar31[-0x1c] = unaff_d8;
    puVar31[-0x1b] = unaff_d9;
    puVar31[-0x1a] = unaff_d10;
    uVar9 = 0x141d00c;
    if (cRam0141d00c == '\x01') {
      iVar15 = *(int *)PTR_DAT_0127c980;
    }
    else {
      iVar15 = func_0x00e8e7f8(0xc2,puVar24 + 4);
      *(int *)PTR_DAT_0127c980 = iVar15;
      cRam0141d00c = '\x01';
    }
    pUVar30 = unaff_r8->animation;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar34 = PTR_DAT_0127c980;
    if ((pUVar30 != (UnityEngine_Animation *)0x0) &&
       (pUVar13 = UnityEngine.Animation::get_Item
                            (pUVar30,*(System_String **)
                                      (*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xb4),(void *)0x0
                            ), pUVar18 = (UnityEngine_SpriteRenderer *)puVar34,
       pUVar13 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_time(pUVar13,(void *)0x0);
      pUVar30 = extraout_r0;
      if ((unaff_r8->animation != (UnityEngine_Animation *)0x0) &&
         ((pUVar13 = UnityEngine.Animation::get_Item
                               (unaff_r8->animation,
                                *(System_String **)(*(int *)(*(int *)puVar34 + 0x50) + 0xb4),
                                (void *)0x0), pUVar13 != (UnityEngine_AnimationState *)0x0 &&
          (pUVar20 = UnityEngine.AnimationState::get_clip(pUVar13,(void *)0x0),
          pUVar20 != (UnityEngine_AnimationClip *)0x0)))) {
        pUVar30 = (UnityEngine_Animation *)0x0;
        UnityEngine.AnimationClip::get_length(pUVar20,(void *)0x0);
        fVar55 = (float)extraout_r0 / extraout_r0_00;
        unaff_d8 = CONCAT44(extraout_r0,fVar55);
        EnemyBoss::GetPlayerHorizontalAngle(unaff_r8,(void *)0x0);
        unaff_d9 = CONCAT44(extraout_r0_01,extraout_r0_01);
        Enemy::GetHorizontalSqrDistanceFromPlayer((Enemy *)unaff_r8,method_00);
        unaff_d10 = CONCAT44(extraout_r0_02,extraout_r0_02);
        pUVar18 = (UnityEngine_SpriteRenderer *)0x10;
        while( true ) {
          pvVar26 = unaff_r8[1].klass;
          uVar9 = 0;
          if (pvVar26 == (void *)0x0) break;
          if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar30) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(float *)((int)&pUVar18->klass + (int)pvVar26) < fVar55) {
            pvVar26 = unaff_r8[1].klass;
            uVar9 = 0;
            if (pvVar26 == (void *)0x0) break;
            if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar30) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (fVar55 < *(float *)((int)&pUVar18->monitor + (int)pvVar26)) {
              pvVar26 = unaff_r8[1].klass;
              uVar9 = 0;
              if (pvVar26 == (void *)0x0) break;
              if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar30) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(float *)((int)&(pUVar18->m_UnityRuntimeReferenceData).instanceID + (int)pvVar26)
                  < extraout_r0_01) {
                pvVar26 = unaff_r8[1].klass;
                uVar9 = 0;
                if (pvVar26 == (void *)0x0) break;
                if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar30) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (extraout_r0_01 <
                    *(float *)((int)pvVar26 + (int)&(pUVar18->m_UnityRuntimeReferenceData).cachedPtr
                              )) {
                  pvVar26 = unaff_r8[1].klass;
                  uVar9 = 0;
                  if (pvVar26 == (void *)0x0) break;
                  if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar30) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (extraout_r0_02 < *(float *)((int)&pUVar18[1].klass + (int)pvVar26)) {
                    return;
                  }
                }
              }
            }
          }
          pUVar30 = (UnityEngine_Animation *)((int)&pUVar30->klass + 1);
          pUVar18 = (UnityEngine_SpriteRenderer *)&pUVar18[1].monitor;
          if (4 < (int)pUVar30) {
            return;
          }
        }
      }
    }
    iVar15 = func_0x00e899f0();
    *(undefined4 *)((int)puVar31 - 0xe4) = 0x112a29;
    *(undefined8 **)(puVar31 + -0x1d) = puVar31 + -0x17;
    *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0xec) = pUVar18;
    *(UnityEngine_Animation **)(puVar31 + -0x1e) = pUVar30;
    *(undefined4 *)((int)puVar31 - 0xf4) = uVar9;
    *(undefined4 *)((int)puVar31 - 0xfc) = 0;
    *(undefined4 *)(puVar31 + -0x20) = 0;
    *(undefined4 *)(puVar31 + -0x1f) = 0;
    if ((*(Player **)(iVar15 + 0x50) != (Player *)0x0) &&
       (pUVar10 = Player::GetTransform(*(Player **)(iVar15 + 0x50),(void *)0x0),
       pUVar10 != (UnityEngine_Transform *)0x0)) {
      pUVar18 = (UnityEngine_SpriteRenderer *)0x0;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar31 - 0x10c),pUVar10);
      if (*(void **)(iVar15 + 0xc) != (void *)0x0) {
        UVar42 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(puVar31 + -0x23),*(void **)(iVar15 + 0xc));
        uVar9 = *(undefined4 *)((int)puVar31 - 0x114);
        uVar35 = *(undefined4 *)(puVar31 + -0x22);
        *(undefined4 *)(puVar31 + -0x27) = *(undefined4 *)((int)puVar31 - 0x104);
        *(undefined4 *)((int)puVar31 - 0x134) = *(undefined4 *)(puVar31 + -0x23);
        *(undefined4 *)(puVar31 + -0x26) = uVar9;
        *(undefined4 *)((int)puVar31 - 300) = uVar35;
        *(undefined4 *)(puVar31 + -0x25) = 0;
        b.y = (float)extraout_s4_05;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5_05;
        UVar42 = UnityEngine.Vector3::op_Subtraction
                           ((void *)((int)puVar31 - 0x124),UVar42,b,(void *)0x0);
        *(undefined4 *)(puVar31 + -0x1f) = *(undefined4 *)((int)puVar31 - 0x11c);
        puVar31[-0x20] = *(undefined8 *)((int)puVar31 - 0x124);
        *(undefined4 *)((int)puVar31 - 0xfc) = 0;
        UnityEngine.Vector3::get_sqrMagnitude(UVar42,puVar31 + -0x20);
        return;
      }
    }
    __this = (Dragon *)func_0x00e899f0();
    *(undefined4 *)((int)puVar31 - 0x13c) = 0x112a91;
    *(undefined8 **)(puVar31 + -0x28) = puVar31 + -0x1d;
    *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0x144) = pUVar18;
    *(UnityEngine_Animation **)(puVar31 + -0x29) = pUVar30;
    piVar40 = (int *)((int)puVar31 - 0x14c);
    *piVar40 = iVar15;
    *(undefined8 *)((int)puVar31 - 0x154) = unaff_d8;
    if (cRam0141d010 == '\0') {
      uVar9 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar9;
      uVar9 = func_0x00e8f1d0(0x1f6);
      *(undefined4 *)PTR_DAT_0127da74 = uVar9;
      cRam0141d010 = '\x01';
    }
    puVar34 = PTR_DAT_0127c980;
    pUVar30 = __this->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar30 == (UnityEngine_Animation *)0x0) ||
       (pUVar13 = UnityEngine.Animation::get_Item
                            (pUVar30,*(System_String **)(*(int *)(*(int *)puVar34 + 0x50) + 0xbc),
                             (void *)0x0), pUVar13 == (UnityEngine_AnimationState *)0x0)) {
LAB_00112ba0:
      func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    UnityEngine.AnimationState::get_time(pUVar13,(void *)0x0);
    if ((__this->animation == (UnityEngine_Animation *)0x0) ||
       ((pUVar13 = UnityEngine.Animation::get_Item
                             (__this->animation,
                              *(System_String **)(*(int *)(*(int *)puVar34 + 0x50) + 0xbc),
                              (void *)0x0), pUVar13 == (UnityEngine_AnimationState *)0x0 ||
        (pUVar20 = UnityEngine.AnimationState::get_clip(pUVar13,(void *)0x0),
        pUVar20 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_00112ba0;
    UnityEngine.AnimationClip::get_length(pUVar20,(void *)0x0);
    if ((0.24 < extraout_r0_03 / extraout_r0_04) && (extraout_r0_03 / extraout_r0_04 < 0.74)) break;
    uVar32 = 0;
    unaff_d8 = *(undefined8 *)((int)puVar31 - 0x154);
    unaff_r4 = *piVar40;
    unaff_r5 = *(undefined4 *)(puVar31 + -0x29);
    unaff_r6 = *(undefined4 *)((int)puVar31 - 0x144);
    unaff_r7 = *(undefined4 *)(puVar31 + -0x28);
    unaff_lr = *(undefined4 *)((int)puVar31 - 0x13c);
    register0x00000054 = (BADSPACEBASE *)(puVar31 + -0x27);
    unaff_r11 = pEVar12;
  } while( true );
  EnableMouthFire(__this,true,method_01);
  pSVar23 = *(System_String **)PTR_DAT_0127da74;
  uVar56 = *(undefined8 *)((int)puVar31 - 0x154);
  iVar15 = *piVar40;
  uVar9 = *(undefined4 *)(puVar31 + -0x29);
  uVar35 = *(undefined4 *)((int)puVar31 - 0x144);
  uVar38 = *(undefined4 *)(puVar31 + -0x28);
  *(undefined4 *)((int)puVar31 - 0x13c) = *(undefined4 *)((int)puVar31 - 0x13c);
  *(undefined4 *)(puVar31 + -0x28) = uVar38;
  *(undefined4 *)((int)puVar31 - 0x144) = uVar35;
  *(undefined4 *)(puVar31 + -0x29) = uVar9;
  *(int *)((int)puVar31 - 0x14c) = iVar15;
  *(EnemyBoss **)(puVar31 + -0x2a) = pEVar12;
  *(UnityEngine_Object **)((int)puVar31 - 0x154) = unaff_r10;
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    pEVar12 = (EnemyBoss *)0x0;
    UVar42 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(puVar31 + -0x2c),__this->enemyTransform);
    if (__this_00 != (AudioManager *)0x0) {
      pvVar26 = *(void **)(puVar31 + -0x2c);
      *(undefined4 *)(puVar31 + -0x2d) = *(undefined4 *)(puVar31 + -0x2b);
      *(undefined4 *)((int)puVar31 - 0x164) = 0;
      AudioManager::PlaySoundSingleAt(__this_00,pSVar23,UVar42,pvVar26);
      return;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)puVar31 - 0x16c) = 0x1227a3;
  piVar40 = (int *)(puVar31 + -0x2e);
  *piVar40 = (int)(puVar31 + -0x28);
  *(undefined4 *)((int)puVar31 - 0x174U) = pSVar23;
  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (AudioManager *)0x0) {
    __this_01 = (AudioManager *)func_0x00e899f0();
  }
  uVar9 = *(undefined4 *)((int)puVar31 - 0x174U);
  iVar15 = *piVar40;
  *(undefined4 *)((int)puVar31 - 0x16c) = *(undefined4 *)((int)puVar31 - 0x16c);
  *piVar40 = iVar15;
  *(Dragon **)((int)puVar31 - 0x174) = __this;
  *(AudioManager **)(puVar31 + -0x2f) = __this_00;
  *(undefined4 *)((int)puVar31 - 0x17c) = uVar9;
  *(EnemyBoss **)(puVar31 + -0x30) = pEVar12;
  *(UnityEngine_Object **)((int)puVar31 - 0x184) = unaff_r10;
  *(EnemyBoss **)(puVar31 + -0x31) = unaff_r8;
  puVar31[-0x3a] = uVar56;
  puVar31[-0x39] = unaff_d9;
  puVar31[-0x38] = unaff_d10;
  puVar31[-0x37] = unaff_d11;
  puVar31[-0x36] = unaff_d12;
  puVar31[-0x35] = unaff_d13;
  puVar31[-0x34] = unaff_d14;
  puVar31[-0x33] = unaff_d15;
  uVar32 = (uint)bRam0141c43c;
  *(undefined **)((int)puVar31 - 0x1ec) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x3d) = &UNK_01257d10;
  *(int **)((int)puVar31 - 0x1e4) = piVar40;
  *(undefined8 **)((int)puVar31 - 0x1dc) = puVar31 + -0x4a;
  *(undefined **)(puVar31 + -0x3c) = &UNK_00066661;
  func_0x00e0bfbc((int)puVar31 - 0x204,&UNK_00066661,0);
  if (uVar32 == 0) {
    uVar32 = 0xffffffff;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
  }
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar31 - 0x20c) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x20c);
  *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_01,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    func_0x00e899f0();
    iVar15 = -1;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    func_0x00e97d5c((int)puVar31 - 0x214,4);
    uVar9 = *(undefined4 *)((int)puVar31 - 0x214);
    pcVar25 = (code *)**(undefined4 **)(puVar31 + -0x42);
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    uVar9 = (*pcVar25)(uVar9);
    *(undefined4 *)(puVar31 + -0x41) = uVar9;
    if (*(int *)(puVar31 + -0x41) == 0) {
      *(undefined4 *)(puVar31 + -0x40) = 0x11;
      uVar57 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)(puVar31 + -0x48) = extraout_r1_11;
      uVar32 = 0x12;
      uVar57 = CONCAT44(PTR_DAT_0127c754,(int)puVar31 - 0x21c);
      *(undefined **)(puVar31 + -0x46) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x47) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x234) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar31 - 0x23c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar9 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(uint *)(puVar31 + -0x40) = uVar32;
      func_0x00e97d9c((int)uVar57,1,uVar9,*(undefined4 *)(puVar31 + -0x41));
      uVar9 = *(undefined4 *)((int)puVar31 - 0x21c);
      pcVar25 = (code *)**(undefined4 **)(puVar31 + -0x43);
      *(undefined4 *)(puVar31 + -0x40) = 0x13;
      iVar15 = (*pcVar25)(uVar9);
      __this_01 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uVar9 = **(undefined4 **)(puVar31 + -0x46);
      *(undefined4 *)(puVar31 + -0x40) = 1;
      func_0x00e97d9c((int)puVar31 - 0x22c,0,uVar9,*(undefined4 *)(puVar31 + -0x41));
      uVar9 = *(undefined4 *)((int)puVar31 - 0x22c);
      pcVar25 = (code *)**(undefined4 **)(puVar31 + -0x45);
      *(undefined4 *)(puVar31 + -0x40) = 2;
      uVar9 = (*pcVar25)(uVar9);
      uVar35 = **(undefined4 **)(puVar31 + -0x47);
      *(undefined4 *)(puVar31 + -0x40) = 3;
      pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar35);
      if (pUVar17 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x40) = 4;
        func_0x00e899f0();
        pUVar17 = extraout_r1_00;
      }
      *(undefined4 *)(puVar31 + -0x40) = 5;
      *(UnityEngine_Object **)((int)puVar31 - 0x244) = pUVar17;
      pSVar23 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x40) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (System_String *)**(undefined4 **)((int)puVar31 - 0x234);
      *(undefined4 *)(puVar31 + -0x40) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)(puVar31 + -0x46),(int)puVar31 - 0x21c);
      uVar32 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -0x40) = 8;
        pSVar23 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)puVar31 - 0x244),(void *)0x0);
        *(System_String **)(puVar31 + -0x49) = pSVar23;
        if (((*(byte *)(**(int **)((int)puVar31 - 0x23c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar31 - 0x23c) + 0x60) == 0)) {
          *(undefined4 *)(puVar31 + -0x40) = 9;
          func_0x00e97f1c();
        }
        pSVar23 = (System_String *)**(undefined4 **)((int)puVar31 - 0x234);
        *(undefined4 *)(puVar31 + -0x40) = 10;
        pSVar23 = System.String::Concat
                            ((void *)0x0,pSVar23,*(System_String **)(puVar31 + -0x48),(void *)0x0);
        pSVar22 = *(System_String **)(puVar31 + -0x49);
        if (pSVar22 == (System_String *)0x0) {
          *(undefined4 *)(puVar31 + -0x40) = 0xb;
          func_0x00e899f0();
          pSVar23 = extraout_r1_01;
          pSVar22 = extraout_r2;
        }
        *(undefined4 *)(puVar31 + -0x40) = 0xc;
        bVar3 = System.String::Equals(pSVar22,pSVar23,(void *)0x0);
        uVar57 = CONCAT44(*(undefined4 *)(puVar31 + -0x46),(int)puVar31 - 0x21c);
        uVar32 = 0x12;
        if (bVar3) {
          *(undefined4 *)(puVar31 + -0x40) = 0xd;
          pUVar33 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)((int)puVar31 - 0x244),(void *)0x0);
          *(UnityEngine_GameObject **)((int)puVar31 - 0x244) = pUVar33;
          if (*(int *)((int)puVar31 - 0x20c) == 0) {
            *(undefined4 *)(puVar31 + -0x40) = 0xe;
            func_0x00e899f0();
          }
          uVar9 = *(undefined4 *)((int)puVar31 - 0x20c);
          *(undefined4 *)(puVar31 + -0x40) = 0xf;
          func_0x00e97d5c((int)puVar31 - 0x224,0x1e,uVar9);
          uVar35 = *(undefined4 *)((int)puVar31 - 0x244);
          uVar9 = *(undefined4 *)((int)puVar31 - 0x224);
          pcVar25 = (code *)**(undefined4 **)(puVar31 + -0x44);
          *(undefined4 *)(puVar31 + -0x40) = 0x10;
          (*pcVar25)(uVar9,uVar35);
          uVar32 = 0x12;
          uVar57 = CONCAT44(*(undefined4 *)(puVar31 + -0x46),(int)puVar31 - 0x21c);
        }
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar15 = 0x85;
    uVar9 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x41),uVar9);
    if (iVar5 != 0) {
      uVar9 = __this_01->klass;
      *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
      func_0x00e97d9c((int)puVar31 - 0x214,0,uVar9);
      uVar9 = *(undefined4 *)((int)puVar31 - 0x214);
      pcVar25 = (code *)**(undefined4 **)(puVar31 + -0x42);
      *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
      (*pcVar25)(uVar9);
    }
    if (*(int *)((int)puVar31 - 0x20c) != 0) {
      uVar9 = *(undefined4 *)((int)puVar31 - 0x20c);
      *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
      func_0x00e97d5c((int)puVar31 - 0x214,0x17,uVar9);
      uVar9 = *(undefined4 *)((int)puVar31 - 0x214);
      pcVar25 = (code *)**(undefined4 **)(puVar31 + -0x42);
      *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
      iVar15 = (*pcVar25)(uVar9);
      puVar34 = PTR_DAT_0127c750;
      if (0 < iVar15) {
        iVar5 = 0;
        do {
          uVar9 = *(undefined4 *)((int)puVar31 - 0x20c);
          *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
          func_0x00e97d5c((int)puVar31 - 0x214,0x15,uVar9);
          uVar9 = *(undefined4 *)((int)puVar31 - 0x214);
          pcVar25 = (code *)**(undefined4 **)(puVar31 + -0x42);
          *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
          uVar9 = (*pcVar25)(uVar9,iVar5);
          uVar35 = *(undefined4 *)puVar34;
          *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
          pUVar17 = (UnityEngine_Object *)func_0x00065ed8(uVar9,uVar35);
          *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar17,(void *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar15);
      }
      func_0x00e0bfa4((int)puVar31 - 0x204);
      return;
    }
  }
  *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x40) = 0xffffffff;
  func_0x00e0bfa0();
  pUVar6 = (UnityEngine_Component *)(extraout_r2_00 + iVar15);
  *(undefined4 *)((int)puVar31 - 0x254) = 0x66795;
  *(int *)(puVar31 + -0x4b) = extraout_r3 << 4;
  *(int *)((int)puVar31 - 0x25c) = (int)pUVar6 * 0x400;
  *(int *)(puVar31 + -0x4c) = iVar15;
  *(AudioManager **)((int)puVar31 - 0x264) = __this_01;
  *(EnemyBoss **)(puVar31 + -0x4d) = pEVar12;
  *(undefined4 *)((int)puVar31 - 0x26c) = extraout_r1_11;
  *(EnemyBoss **)(puVar31 + -0x4e) = unaff_r8;
  puVar31[-0x56] = uVar56;
  puVar31[-0x55] = unaff_d9;
  puVar31[-0x54] = unaff_d10;
  puVar31[-0x53] = unaff_d11;
  puVar31[-0x52] = unaff_d12;
  puVar31[-0x51] = unaff_d13;
  puVar31[-0x50] = unaff_d14;
  puVar31[-0x4f] = unaff_d15;
  uVar32 = (uint)bRam0141c440;
  *(undefined **)((int)puVar31 - 0x2cc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x59) = &UNK_01257d44;
  *(undefined8 **)((int)puVar31 - 0x2c4) = puVar31 + -0x4b;
  *(undefined8 **)((int)puVar31 - 700) = puVar31 + -0x66;
  *(undefined **)(puVar31 + -0x58) = &UNK_00066a83;
  func_0x00e0bfbc((int)puVar31 - 0x2e4);
  if (uVar32 == 0) {
    uVar32 = 0xffffffff;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
  }
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar31 - 0x2ec) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x2ec);
  *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    func_0x00e899f0();
    uVar9 = 0xffffffff;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    func_0x00e97d5c((int)puVar31 - 0x2f4,4);
    uVar9 = *(undefined4 *)((int)puVar31 - 0x2f4);
    pcVar25 = (code *)**(undefined4 **)(puVar31 + -0x5e);
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    uVar9 = (*pcVar25)(uVar9);
    *(undefined4 *)(puVar31 + -0x5d) = uVar9;
    if (*(int *)(puVar31 + -0x5d) == 0) {
      *(undefined4 *)(puVar31 + -0x5c) = 0x11;
      uVar57 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)puVar31 - 0x324) = extraout_r1_02;
      uVar32 = 0x12;
      *(undefined **)(puVar31 + -100) = extraout_r2_00;
      uVar57 = CONCAT44(PTR_DAT_0127c754,(int)puVar31 - 0x2fc);
      *(undefined **)(puVar31 + -0x62) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -99) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x314) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar31 - 0x31c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar9 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(uint *)(puVar31 + -0x5c) = uVar32;
      func_0x00e97d9c((int)uVar57,1,uVar9,*(undefined4 *)(puVar31 + -0x5d));
      uVar9 = *(undefined4 *)((int)puVar31 - 0x2fc);
      pcVar25 = (code *)**(undefined4 **)(puVar31 + -0x5f);
      *(undefined4 *)(puVar31 + -0x5c) = 0x13;
      iVar15 = (*pcVar25)(uVar9);
      pUVar6 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uVar9 = **(undefined4 **)(puVar31 + -0x62);
      *(undefined4 *)(puVar31 + -0x5c) = 1;
      func_0x00e97d9c((int)puVar31 - 0x30c,0,uVar9,*(undefined4 *)(puVar31 + -0x5d));
      uVar9 = *(undefined4 *)((int)puVar31 - 0x30c);
      pcVar25 = (code *)**(undefined4 **)(puVar31 + -0x61);
      *(undefined4 *)(puVar31 + -0x5c) = 2;
      uVar9 = (*pcVar25)(uVar9);
      uVar35 = **(undefined4 **)(puVar31 + -99);
      *(undefined4 *)(puVar31 + -0x5c) = 3;
      pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar35);
      if (pUVar17 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x5c) = 4;
        func_0x00e899f0();
        pUVar17 = extraout_r1_03;
      }
      *(undefined4 *)(puVar31 + -0x5c) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x65) = pUVar17;
      pSVar23 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x5c) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (System_String *)**(undefined4 **)((int)puVar31 - 0x314);
      *(undefined4 *)(puVar31 + -0x5c) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)(puVar31 + -0x62),(int)puVar31 - 0x2fc);
      uVar32 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -0x5c) = 8;
        pSVar23 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)(puVar31 + -0x65),(void *)0x0);
        *(System_String **)((int)puVar31 - 0x32c) = pSVar23;
        if (((*(byte *)(**(int **)((int)puVar31 - 0x31c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar31 - 0x31c) + 0x60) == 0)) {
          *(undefined4 *)(puVar31 + -0x5c) = 9;
          func_0x00e97f1c();
        }
        pSVar23 = (System_String *)**(undefined4 **)((int)puVar31 - 0x314);
        *(undefined4 *)(puVar31 + -0x5c) = 10;
        pSVar22 = *(System_String **)((int)puVar31 - 0x324);
        *(undefined4 *)(puVar31 + -0x66) = 0;
        pSVar23 = System.String::Concat
                            ((void *)0x0,pSVar23,pSVar22,*(System_String **)(puVar31 + -100),
                             *(void **)(puVar31 + -0x66));
        pSVar22 = *(System_String **)((int)puVar31 - 0x32c);
        if (pSVar22 == (System_String *)0x0) {
          *(undefined4 *)(puVar31 + -0x5c) = 0xb;
          func_0x00e899f0();
          pSVar23 = extraout_r1_04;
          pSVar22 = extraout_r2_01;
        }
        *(undefined4 *)(puVar31 + -0x5c) = 0xc;
        bVar3 = System.String::Equals(pSVar22,pSVar23,(void *)0x0);
        uVar57 = CONCAT44(*(undefined4 *)(puVar31 + -0x62),(int)puVar31 - 0x2fc);
        uVar32 = 0x12;
        if (bVar3) {
          *(undefined4 *)(puVar31 + -0x5c) = 0xd;
          pUVar33 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar31 + -0x65),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar31 + -0x65) = pUVar33;
          if (*(int *)((int)puVar31 - 0x2ec) == 0) {
            *(undefined4 *)(puVar31 + -0x5c) = 0xe;
            func_0x00e899f0();
          }
          uVar9 = *(undefined4 *)((int)puVar31 - 0x2ec);
          *(undefined4 *)(puVar31 + -0x5c) = 0xf;
          func_0x00e97d5c((int)puVar31 - 0x304,0x1e,uVar9);
          uVar9 = *(undefined4 *)((int)puVar31 - 0x304);
          pcVar25 = (code *)**(undefined4 **)(puVar31 + -0x60);
          *(undefined4 *)(puVar31 + -0x5c) = 0x10;
          (*pcVar25)(uVar9,*(undefined4 *)(puVar31 + -0x65));
          uVar32 = 0x12;
          uVar57 = CONCAT44(*(undefined4 *)(puVar31 + -0x62),(int)puVar31 - 0x2fc);
        }
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    uVar9 = 0x86;
    uVar35 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
    iVar15 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x5d),uVar35);
    if (iVar15 != 0) {
      uVar35 = pUVar6->klass;
      *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
      func_0x00e97d9c((int)puVar31 - 0x2f4,0,uVar35);
      uVar35 = *(undefined4 *)((int)puVar31 - 0x2f4);
      pcVar25 = (code *)**(undefined4 **)(puVar31 + -0x5e);
      *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
      (*pcVar25)(uVar35);
    }
    if (*(int *)((int)puVar31 - 0x2ec) != 0) {
      uVar9 = *(undefined4 *)((int)puVar31 - 0x2ec);
      *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
      func_0x00e97d5c((int)puVar31 - 0x2f4,0x17,uVar9);
      uVar9 = *(undefined4 *)((int)puVar31 - 0x2f4);
      pcVar25 = (code *)**(undefined4 **)(puVar31 + -0x5e);
      *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
      iVar15 = (*pcVar25)(uVar9);
      puVar34 = PTR_DAT_0127c750;
      if (0 < iVar15) {
        iVar5 = 0;
        do {
          uVar9 = *(undefined4 *)((int)puVar31 - 0x2ec);
          *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
          func_0x00e97d5c((int)puVar31 - 0x2f4,0x15,uVar9);
          uVar9 = *(undefined4 *)((int)puVar31 - 0x2f4);
          pcVar25 = (code *)**(undefined4 **)(puVar31 + -0x5e);
          *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
          uVar9 = (*pcVar25)(uVar9,iVar5);
          uVar35 = *(undefined4 *)puVar34;
          *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
          pUVar17 = (UnityEngine_Object *)func_0x00065ed8(uVar9,uVar35);
          *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar17,(void *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar15);
      }
      func_0x00e0bfa4((int)puVar31 - 0x2e4);
      return;
    }
  }
  *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x5c) = 0xffffffff;
  uVar57 = func_0x00e0bfa0();
  pUVar29 = (UnityEngine_Component *)uVar57;
  *(undefined4 *)((int)puVar31 - 0x334) = 0x66bb7;
  *(int *)(puVar31 + -0x67) = extraout_r3_00 << 4;
  *(int *)((int)puVar31 - 0x33c) = (int)((ulonglong)uVar57 >> 0x20) << 10;
  *(undefined4 *)(puVar31 + -0x68) = uVar9;
  *(UnityEngine_Component **)((int)puVar31 - 0x344) = pUVar6;
  *(undefined **)(puVar31 + -0x69) = extraout_r1_02;
  *(undefined **)((int)puVar31 - 0x34c) = extraout_r2_00;
  *(EnemyBoss **)(puVar31 + -0x6a) = unaff_r8;
  puVar31[-0x72] = uVar56;
  puVar31[-0x71] = unaff_d9;
  puVar31[-0x70] = unaff_d10;
  puVar31[-0x6f] = unaff_d11;
  puVar31[-0x6e] = unaff_d12;
  puVar31[-0x6d] = unaff_d13;
  puVar31[-0x6c] = unaff_d14;
  puVar31[-0x6b] = unaff_d15;
  *(char *)(puVar31 + -0x7a) = (char)((ulonglong)uVar57 >> 0x20);
  pUVar33 = (UnityEngine_GameObject *)(uint)bRam0141c444;
  *(undefined **)((int)puVar31 - 0x3ac) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x75) = &UNK_01257d78;
  *(undefined8 **)((int)puVar31 - 0x3a4) = puVar31 + -0x67;
  *(undefined8 **)((int)puVar31 - 0x39c) = puVar31 + -0x80;
  *(undefined **)(puVar31 + -0x74) = &UNK_00066e55;
  func_0x00e0bfbc((int)puVar31 - 0x3c4);
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    bRam0141c444 = 1;
  }
  iVar15 = -1;
  *(undefined1 *)&pUVar29[1].klass = *(undefined1 *)(puVar31 + -0x7a);
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar31 - 0x3cc) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x3cc);
  *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform(pUVar29,(void *)0x0);
  puVar37 = extraout_r2_00;
  puVar34 = extraout_r1_02;
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    func_0x00e97d5c(puVar31 + -0x7b,4);
    pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x3d4);
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    uVar9 = (*pcVar25)(*(undefined4 *)(puVar31 + -0x7b));
    *(undefined4 *)(puVar31 + -0x79) = uVar9;
    if (*(int *)(puVar31 + -0x79) == 0) {
      *(undefined4 *)(puVar31 + -0x78) = 0xc;
      uVar57 = func_0x00e899f0();
    }
    else {
      pUVar33 = (UnityEngine_GameObject *)0xd;
      uVar57 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0x7c);
      *(undefined **)((int)puVar31 - 0x3f4) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x7f) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x3fc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar9 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(UnityEngine_GameObject **)(puVar31 + -0x78) = pUVar33;
      func_0x00e97d9c((int)uVar57,1,uVar9,*(undefined4 *)(puVar31 + -0x79));
      pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x3dc);
      *(undefined4 *)(puVar31 + -0x78) = 0xe;
      iVar15 = (*pcVar25)(*(undefined4 *)(puVar31 + -0x7c));
      pUVar29 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uVar9 = **(undefined4 **)((int)puVar31 - 0x3f4);
      *(undefined4 *)(puVar31 + -0x78) = 1;
      func_0x00e97d9c(puVar31 + -0x7e,0,uVar9,*(undefined4 *)(puVar31 + -0x79));
      pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x3ec);
      *(undefined4 *)(puVar31 + -0x78) = 2;
      uVar9 = (*pcVar25)(*(undefined4 *)(puVar31 + -0x7e));
      uVar35 = **(undefined4 **)(puVar31 + -0x7f);
      *(undefined4 *)(puVar31 + -0x78) = 3;
      pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar35);
      if (pUVar17 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x78) = 4;
        func_0x00e899f0();
        pUVar17 = extraout_r1_05;
      }
      *(undefined4 *)(puVar31 + -0x78) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x80) = pUVar17;
      pSVar23 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x78) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (System_String *)**(undefined4 **)((int)puVar31 - 0x3fc);
      *(undefined4 *)(puVar31 + -0x78) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x3f4),puVar31 + -0x7c);
      pUVar33 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -0x78) = 8;
        pUVar33 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar31 + -0x80),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar31 + -0x80) = pUVar33;
        if (*(int *)((int)puVar31 - 0x3cc) == 0) {
          *(undefined4 *)(puVar31 + -0x78) = 9;
          func_0x00e899f0();
        }
        uVar9 = *(undefined4 *)((int)puVar31 - 0x3cc);
        *(undefined4 *)(puVar31 + -0x78) = 10;
        func_0x00e97d5c(puVar31 + -0x7d,0x1e,uVar9);
        pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x3e4);
        *(undefined4 *)(puVar31 + -0x78) = 0xb;
        (*pcVar25)(*(undefined4 *)(puVar31 + -0x7d),*(undefined4 *)(puVar31 + -0x80));
        pUVar33 = (UnityEngine_GameObject *)0xd;
        uVar57 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x3f4),puVar31 + -0x7c);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar15 = 0x71;
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    uVar9 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x79),uVar9);
    if (iVar5 != 0) {
      uVar9 = pUVar29->klass;
      *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
      func_0x00e97d9c(puVar31 + -0x7b,0,uVar9);
      pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x3d4);
      *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
      (*pcVar25)(*(undefined4 *)(puVar31 + -0x7b));
    }
    if (*(int *)((int)puVar31 - 0x3cc) != 0) {
      uVar9 = *(undefined4 *)((int)puVar31 - 0x3cc);
      pUVar29 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
      func_0x00e97d5c(puVar31 + -0x7b,0x17,uVar9);
      pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x3d4);
      *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
      iVar15 = (*pcVar25)(*(undefined4 *)(puVar31 + -0x7b));
      *(int *)((int)puVar31 - 0x3f4) = iVar15;
      if (0 < iVar15) {
        iVar15 = 0;
        *(undefined **)(puVar31 + -0x7f) = PTR_DAT_0127c750;
        puVar37 = PTR_DAT_0127c9a8;
        puVar34 = PTR_DAT_0127c9a4;
        unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar9 = *(undefined4 *)((int)puVar31 - 0x3cc);
          *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
          func_0x00e97d5c(puVar31 + -0x7b,0x15,uVar9);
          pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x3d4);
          *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
          uVar9 = (*pcVar25)(*(undefined4 *)(puVar31 + -0x7b),iVar15);
          uVar35 = **(undefined4 **)(puVar31 + -0x7f);
          *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
          pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar9,uVar35);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar21.value = *(void **)puVar34;
          *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
          pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
          if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
          pUVar6 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar7,(void *)0x0);
          if (((pUVar6 == (UnityEngine_Component *)0x0) || (pUVar6->klass != *(void **)puVar37)) ||
             (pUVar6 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar6,*(bool *)(puVar31 + -0x7a),(void *)0x0);
          iVar15 = iVar15 + 1;
        } while (iVar15 < *(int *)((int)puVar31 - 0x3f4));
      }
      func_0x00e0bfa4((int)puVar31 - 0x3c4);
      return;
    }
LAB_00066fce:
    *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar31 + -0x78) = iVar15;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar31 + -0x78) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar31 - 0x404) = 0x66ff5;
  *(int *)(puVar31 + -0x81) = extraout_r3_01 << 4;
  *(UnityEngine_GameObject **)((int)puVar31 - 0x40c) = pUVar33;
  *(int *)(puVar31 + -0x82) = iVar15;
  *(UnityEngine_Component **)((int)puVar31 - 0x414) = pUVar29;
  *(undefined **)(puVar31 + -0x83) = puVar34;
  *(undefined **)((int)puVar31 - 0x41c) = puVar37;
  *(EnemyBoss **)(puVar31 + -0x84) = unaff_r8;
  puVar31[-0x8c] = uVar56;
  puVar31[-0x8b] = unaff_d9;
  puVar31[-0x8a] = unaff_d10;
  puVar31[-0x89] = unaff_d11;
  puVar31[-0x88] = unaff_d12;
  puVar31[-0x87] = unaff_d13;
  puVar31[-0x86] = unaff_d14;
  puVar31[-0x85] = unaff_d15;
  *(undefined1 *)(puVar31 + -0x94) = extraout_r1;
  pUVar33 = (UnityEngine_GameObject *)(uint)bRam0141c448;
  *(undefined **)((int)puVar31 - 0x47c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0x8f) = &UNK_01257da0;
  *(undefined8 **)((int)puVar31 - 0x474) = puVar31 + -0x81;
  *(undefined8 **)((int)puVar31 - 0x46c) = puVar31 + -0x9a;
  *(undefined **)(puVar31 + -0x8e) = &UNK_000672a9;
  func_0x00e0bfbc((int)puVar31 - 0x494);
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar9;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar9;
    bRam0141c448 = 1;
  }
  iVar5 = -1;
  *(undefined1 *)((int)&((UnityEngine_Component *)(iVar15 >> 5))[1].klass + 1) =
       *(undefined1 *)(puVar31 + -0x94);
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar31 - 0x49c) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x49c);
  *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar15 >> 5),(void *)0x0)
  ;
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    func_0x00e97d5c(puVar31 + -0x95,4);
    pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x4a4);
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    uVar9 = (*pcVar25)(*(undefined4 *)(puVar31 + -0x95));
    *(undefined4 *)(puVar31 + -0x93) = uVar9;
    if (*(int *)(puVar31 + -0x93) == 0) {
      *(undefined4 *)(puVar31 + -0x92) = 0xc;
      uVar57 = func_0x00e899f0();
    }
    else {
      pUVar33 = (UnityEngine_GameObject *)0xd;
      uVar57 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0x96);
      *(undefined **)((int)puVar31 - 0x4c4) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x99) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x4cc) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar9 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(UnityEngine_GameObject **)(puVar31 + -0x92) = pUVar33;
      func_0x00e97d9c((int)uVar57,1,uVar9,*(undefined4 *)(puVar31 + -0x93));
      pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x4ac);
      *(undefined4 *)(puVar31 + -0x92) = 0xe;
      iVar15 = (*pcVar25)(*(undefined4 *)(puVar31 + -0x96));
      puVar2 = PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uVar9 = **(undefined4 **)((int)puVar31 - 0x4c4);
      *(undefined4 *)(puVar31 + -0x92) = 1;
      func_0x00e97d9c(puVar31 + -0x98,0,uVar9,*(undefined4 *)(puVar31 + -0x93));
      pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x4bc);
      *(undefined4 *)(puVar31 + -0x92) = 2;
      uVar9 = (*pcVar25)(*(undefined4 *)(puVar31 + -0x98));
      uVar35 = **(undefined4 **)(puVar31 + -0x99);
      *(undefined4 *)(puVar31 + -0x92) = 3;
      pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar35);
      if (pUVar17 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x92) = 4;
        func_0x00e899f0();
        pUVar17 = extraout_r1_06;
      }
      *(undefined4 *)(puVar31 + -0x92) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x9a) = pUVar17;
      pSVar23 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x92) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (System_String *)**(undefined4 **)((int)puVar31 - 0x4cc);
      *(undefined4 *)(puVar31 + -0x92) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x4c4),puVar31 + -0x96);
      pUVar33 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -0x92) = 8;
        pUVar33 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar31 + -0x9a),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar31 + -0x9a) = pUVar33;
        if (*(int *)((int)puVar31 - 0x49c) == 0) {
          *(undefined4 *)(puVar31 + -0x92) = 9;
          func_0x00e899f0();
        }
        uVar9 = *(undefined4 *)((int)puVar31 - 0x49c);
        *(undefined4 *)(puVar31 + -0x92) = 10;
        func_0x00e97d5c(puVar31 + -0x97,0x1e,uVar9);
        pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x4b4);
        *(undefined4 *)(puVar31 + -0x92) = 0xb;
        (*pcVar25)(*(undefined4 *)(puVar31 + -0x97),*(undefined4 *)(puVar31 + -0x9a));
        pUVar33 = (UnityEngine_GameObject *)0xd;
        uVar57 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x4c4),puVar31 + -0x96);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    uVar9 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    iVar15 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x93),uVar9);
    if (iVar15 != 0) {
      uVar9 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
      func_0x00e97d9c(puVar31 + -0x95,0,uVar9);
      pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x4a4);
      *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
      (*pcVar25)(*(undefined4 *)(puVar31 + -0x95));
    }
    pSVar23 = *(System_String **)PTR_DAT_0127cf60;
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::Find((void *)0x0,pSVar23,(void *)0x0);
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar5 = -1;
      SVar21.value = *(void **)PTR_DAT_0127c9a4;
      *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
      pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
      pUVar6 = UnityEngine.GameObject::GetComponent(pUVar8,pSVar7,(void *)0x0);
      if (((pUVar6 != (UnityEngine_Component *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar6 != (UnityEngine_Component *)0x0)) {
        *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar6,*(bool *)(puVar31 + -0x94),(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar5 = -1;
      if (*(int *)((int)puVar31 - 0x49c) != 0) {
        uVar9 = *(undefined4 *)((int)puVar31 - 0x49c);
        *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
        func_0x00e97d5c(puVar31 + -0x95,0x17,uVar9);
        pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x4a4);
        *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
        iVar15 = (*pcVar25)(*(undefined4 *)(puVar31 + -0x95));
        *(int *)((int)puVar31 - 0x4c4) = iVar15;
        if (0 < iVar15) {
          iVar5 = 0;
          *(undefined **)(puVar31 + -0x99) = PTR_DAT_0127c750;
          puVar37 = PTR_DAT_0127c9a8;
          puVar34 = PTR_DAT_0127c9a4;
          unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
          do {
            uVar9 = *(undefined4 *)((int)puVar31 - 0x49c);
            *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
            func_0x00e97d5c(puVar31 + -0x95,0x15,uVar9);
            pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x4a4);
            *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
            uVar9 = (*pcVar25)(*(undefined4 *)(puVar31 + -0x95),iVar5);
            uVar35 = **(undefined4 **)(puVar31 + -0x99);
            *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
            pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar9,uVar35);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
              func_0x00e97f1c();
            }
            SVar21.value = *(void **)puVar34;
            *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
            pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
            if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
            pUVar6 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar7,(void *)0x0);
            if (((pUVar6 == (UnityEngine_Component *)0x0) || (pUVar6->klass != *(void **)puVar37))
               || (pUVar6 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar6,*(bool *)(puVar31 + -0x94),(void *)0x0);
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)((int)puVar31 - 0x4c4));
        }
        func_0x00e0bfa4((int)puVar31 - 0x494);
        return;
      }
    }
LAB_000674d8:
    *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)(puVar31 + -0x92) = iVar5;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar31 + -0x92) = 0xffffffff;
  uVar57 = func_0x00e0bfa0();
  pUVar6 = (UnityEngine_Component *)uVar57;
  *(undefined4 *)((int)puVar31 - 0x4d4) = 0x674ff;
  *(int *)(puVar31 + -0x9b) = extraout_r3_02 << 4;
  *(UnityEngine_GameObject **)((int)puVar31 - 0x4dc) = pUVar33;
  *(int *)(puVar31 + -0x9c) = iVar5;
  *(uint *)((int)puVar31 - 0x4e4) = extraout_r2_02 >> 0x15;
  *(undefined **)(puVar31 + -0x9d) = puVar34;
  *(undefined **)((int)puVar31 - 0x4ec) = puVar37;
  *(EnemyBoss **)(puVar31 + -0x9e) = unaff_r8;
  puVar31[-0xa6] = uVar56;
  puVar31[-0xa5] = unaff_d9;
  puVar31[-0xa4] = unaff_d10;
  puVar31[-0xa3] = unaff_d11;
  puVar31[-0xa2] = unaff_d12;
  puVar31[-0xa1] = unaff_d13;
  puVar31[-0xa0] = unaff_d14;
  puVar31[-0x9f] = unaff_d15;
  *(int *)(puVar31 + -0xae) = (int)((ulonglong)uVar57 >> 0x20);
  pUVar33 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
  *(undefined **)((int)puVar31 - 0x54c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0xa9) = &UNK_01257dc8;
  *(undefined8 **)((int)puVar31 - 0x544) = puVar31 + -0x9b;
  *(undefined8 **)((int)puVar31 - 0x53c) = puVar31 + -0xb4;
  *(undefined **)(puVar31 + -0xa8) = &UNK_00067799;
  func_0x00e0bfbc((int)puVar31 - 0x564);
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar9;
    bRam0141c44c = 1;
  }
  iVar15 = -1;
  pUVar6[1].monitor = *(void **)(puVar31 + -0xae);
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar31 - 0x56c) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x56c);
  *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    func_0x00e97d5c(puVar31 + -0xaf,4);
    pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x574);
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    uVar9 = (*pcVar25)(*(undefined4 *)(puVar31 + -0xaf));
    *(undefined4 *)(puVar31 + -0xad) = uVar9;
    if (*(int *)(puVar31 + -0xad) == 0) {
      *(undefined4 *)(puVar31 + -0xac) = 0xc;
      uVar57 = func_0x00e899f0();
    }
    else {
      pUVar33 = (UnityEngine_GameObject *)0xd;
      uVar57 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0xb0);
      *(undefined **)((int)puVar31 - 0x594) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0xb3) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x59c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar9 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
      *(UnityEngine_GameObject **)(puVar31 + -0xac) = pUVar33;
      func_0x00e97d9c((int)uVar57,1,uVar9,*(undefined4 *)(puVar31 + -0xad));
      pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x57c);
      *(undefined4 *)(puVar31 + -0xac) = 0xe;
      iVar15 = (*pcVar25)(*(undefined4 *)(puVar31 + -0xb0));
      pUVar6 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uVar9 = **(undefined4 **)((int)puVar31 - 0x594);
      *(undefined4 *)(puVar31 + -0xac) = 1;
      func_0x00e97d9c(puVar31 + -0xb2,0,uVar9,*(undefined4 *)(puVar31 + -0xad));
      pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x58c);
      *(undefined4 *)(puVar31 + -0xac) = 2;
      uVar9 = (*pcVar25)(*(undefined4 *)(puVar31 + -0xb2));
      uVar35 = **(undefined4 **)(puVar31 + -0xb3);
      *(undefined4 *)(puVar31 + -0xac) = 3;
      pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar35);
      if (pUVar17 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0xac) = 4;
        func_0x00e899f0();
        pUVar17 = extraout_r1_07;
      }
      *(undefined4 *)(puVar31 + -0xac) = 5;
      *(UnityEngine_Object **)(puVar31 + -0xb4) = pUVar17;
      pSVar23 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0xac) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (System_String *)**(undefined4 **)((int)puVar31 - 0x59c);
      *(undefined4 *)(puVar31 + -0xac) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar57 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x594),puVar31 + -0xb0);
      pUVar33 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -0xac) = 8;
        pUVar33 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar31 + -0xb4),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar31 + -0xb4) = pUVar33;
        if (*(int *)((int)puVar31 - 0x56c) == 0) {
          *(undefined4 *)(puVar31 + -0xac) = 9;
          func_0x00e899f0();
        }
        uVar9 = *(undefined4 *)((int)puVar31 - 0x56c);
        *(undefined4 *)(puVar31 + -0xac) = 10;
        func_0x00e97d5c(puVar31 + -0xb1,0x1e,uVar9);
        pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x584);
        *(undefined4 *)(puVar31 + -0xac) = 0xb;
        (*pcVar25)(*(undefined4 *)(puVar31 + -0xb1),*(undefined4 *)(puVar31 + -0xb4));
        pUVar33 = (UnityEngine_GameObject *)0xd;
        uVar57 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x594),puVar31 + -0xb0);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar15 = 0x71;
    pUVar33 = (UnityEngine_GameObject *)0xffffffff;
    uVar9 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0xad),uVar9);
    if (iVar5 != 0) {
      uVar9 = pUVar6->klass;
      *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
      func_0x00e97d9c(puVar31 + -0xaf,0,uVar9);
      pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x574);
      *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
      (*pcVar25)(*(undefined4 *)(puVar31 + -0xaf));
    }
    if (*(int *)((int)puVar31 - 0x56c) != 0) {
      uVar9 = *(undefined4 *)((int)puVar31 - 0x56c);
      pUVar6 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
      func_0x00e97d5c(puVar31 + -0xaf,0x17,uVar9);
      pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x574);
      *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
      iVar15 = (*pcVar25)(*(undefined4 *)(puVar31 + -0xaf));
      *(int *)((int)puVar31 - 0x594) = iVar15;
      if (0 < iVar15) {
        iVar15 = 0;
        *(undefined **)(puVar31 + -0xb3) = PTR_DAT_0127c750;
        puVar37 = PTR_DAT_0127c9a8;
        puVar34 = PTR_DAT_0127c9a4;
        unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar9 = *(undefined4 *)((int)puVar31 - 0x56c);
          *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
          func_0x00e97d5c(puVar31 + -0xaf,0x15,uVar9);
          pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x574);
          *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
          uVar9 = (*pcVar25)(*(undefined4 *)(puVar31 + -0xaf),iVar15);
          uVar35 = **(undefined4 **)(puVar31 + -0xb3);
          *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
          pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar9,uVar35);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar21.value = *(void **)puVar34;
          *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
          pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
          if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
          pUVar29 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar7,(void *)0x0);
          if (((pUVar29 == (UnityEngine_Component *)0x0) || (pUVar29->klass != *(void **)puVar37))
             || (pUVar29 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar29,*(float *)(puVar31 + -0xae),
                     (void *)*(float *)(puVar31 + -0xae));
          iVar15 = iVar15 + 1;
        } while (iVar15 < *(int *)((int)puVar31 - 0x594));
      }
      func_0x00e0bfa4((int)puVar31 - 0x564);
      return;
    }
LAB_00067916:
    *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar31 + -0xac) = iVar15;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar31 + -0xac) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar31 - 0x5a4) = 0x6793d;
  *(int *)(puVar31 + -0xb5) = extraout_r3_03 << 4;
  *(UnityEngine_GameObject **)((int)puVar31 - 0x5ac) = pUVar33;
  *(int *)(puVar31 + -0xb6) = iVar15;
  *(UnityEngine_Component **)((int)puVar31 - 0x5b4) = pUVar6;
  *(undefined **)(puVar31 + -0xb7) = puVar34;
  *(undefined **)((int)puVar31 - 0x5bc) = puVar37;
  *(EnemyBoss **)(puVar31 + -0xb8) = unaff_r8;
  puVar31[-0xc0] = uVar56;
  puVar31[-0xbf] = unaff_d9;
  puVar31[-0xbe] = unaff_d10;
  puVar31[-0xbd] = unaff_d11;
  puVar31[-0xbc] = unaff_d12;
  puVar31[-0xbb] = unaff_d13;
  puVar31[-0xba] = unaff_d14;
  puVar31[-0xb9] = unaff_d15;
  *(int *)(puVar31 + -200) = extraout_r1_08;
  uVar32 = (uint)bRam0141c450;
  *(undefined **)((int)puVar31 - 0x61c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar31 + -0xc3) = &UNK_01257df0;
  *(undefined8 **)((int)puVar31 - 0x614) = puVar31 + -0xb5;
  *(undefined8 **)((int)puVar31 - 0x60c) = puVar31 + -0xce;
  *(undefined **)(puVar31 + -0xc2) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar31 - 0x634);
  if (uVar32 == 0) {
    uVar32 = 0xffffffff;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar9;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar9;
    bRam0141c450 = 1;
  }
  iVar15 = -1;
  ((UnityEngine_Component *)(extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID =
       *(int *)(puVar31 + -200);
  uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  uVar9 = func_0x00e919f4(uVar9);
  *(undefined4 *)((int)puVar31 - 0x63c) = uVar9;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x63c);
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(extraout_r1_08 * 0x200),(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  func_0x00e97d5c(puVar31 + -0xc9,4);
  pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x644);
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  uVar9 = (*pcVar25)(*(undefined4 *)(puVar31 + -0xc9));
  *(undefined4 *)(puVar31 + -199) = uVar9;
  if (*(int *)(puVar31 + -199) == 0) {
    *(undefined4 *)(puVar31 + -0xc6) = 0xc;
    uVar56 = func_0x00e899f0();
  }
  else {
    uVar32 = 0xd;
    uVar56 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0xca);
    *(undefined **)((int)puVar31 - 0x664) = PTR_DAT_0127c754;
    *(undefined **)(puVar31 + -0xcd) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar31 - 0x66c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar9 = *(undefined4 *)((ulonglong)uVar56 >> 0x20);
    *(uint *)(puVar31 + -0xc6) = uVar32;
    func_0x00e97d9c((int)uVar56,1,uVar9,*(undefined4 *)(puVar31 + -199));
    pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x64c);
    *(undefined4 *)(puVar31 + -0xc6) = 0xe;
    iVar15 = (*pcVar25)(*(undefined4 *)(puVar31 + -0xca));
    puVar34 = PTR_DAT_0127c314;
    if (iVar15 == 0) break;
    uVar9 = **(undefined4 **)((int)puVar31 - 0x664);
    *(undefined4 *)(puVar31 + -0xc6) = 1;
    func_0x00e97d9c(puVar31 + -0xcc,0,uVar9,*(undefined4 *)(puVar31 + -199));
    pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x65c);
    *(undefined4 *)(puVar31 + -0xc6) = 2;
    uVar9 = (*pcVar25)(*(undefined4 *)(puVar31 + -0xcc));
    uVar35 = **(undefined4 **)(puVar31 + -0xcd);
    *(undefined4 *)(puVar31 + -0xc6) = 3;
    pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar9,uVar35);
    if (pUVar17 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar31 + -0xc6) = 4;
      func_0x00e899f0();
      pUVar17 = extraout_r1_09;
    }
    *(undefined4 *)(puVar31 + -0xc6) = 5;
    *(UnityEngine_Object **)(puVar31 + -0xce) = pUVar17;
    pSVar23 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
    if (pSVar23 == (System_String *)0x0) {
      *(undefined4 *)(puVar31 + -0xc6) = 6;
      pSVar23 = (System_String *)func_0x00e899f0();
    }
    pSVar22 = (System_String *)**(undefined4 **)((int)puVar31 - 0x66c);
    *(undefined4 *)(puVar31 + -0xc6) = 7;
    bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
    uVar56 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x664),puVar31 + -0xca);
    uVar32 = 0xd;
    if (bVar3) {
      *(undefined4 *)(puVar31 + -0xc6) = 8;
      pUVar33 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(puVar31 + -0xce),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar31 + -0xce) = pUVar33;
      if (*(int *)((int)puVar31 - 0x63c) == 0) {
        *(undefined4 *)(puVar31 + -0xc6) = 9;
        func_0x00e899f0();
      }
      uVar9 = *(undefined4 *)((int)puVar31 - 0x63c);
      *(undefined4 *)(puVar31 + -0xc6) = 10;
      func_0x00e97d5c(puVar31 + -0xcb,0x1e,uVar9);
      pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x654);
      *(undefined4 *)(puVar31 + -0xc6) = 0xb;
      (*pcVar25)(*(undefined4 *)(puVar31 + -0xcb),*(undefined4 *)(puVar31 + -0xce));
      uVar32 = 0xd;
      uVar56 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x664),puVar31 + -0xca);
    }
  }
  unaff_r8 = (EnemyBoss *)0x0;
  uVar9 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  iVar15 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -199),uVar9);
  if (iVar15 != 0) {
    uVar9 = *(undefined4 *)puVar34;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    func_0x00e97d9c(puVar31 + -0xc9,0,uVar9);
    pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x644);
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    (*pcVar25)(*(undefined4 *)(puVar31 + -0xc9));
  }
  pSVar23 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  pUVar33 = UnityEngine.GameObject::Find((void *)0x0,pSVar23,(void *)0x0);
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar33,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar15 = -1;
    SVar21.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
    if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
    pUVar6 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar7,(void *)0x0);
    if (((pUVar6 != (UnityEngine_Component *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar6 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar6,*(float *)(puVar31 + -200),
                 (void *)*(float *)(puVar31 + -200));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar15 = -1;
    if (*(int *)((int)puVar31 - 0x63c) != 0) {
      uVar9 = *(undefined4 *)((int)puVar31 - 0x63c);
      *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
      func_0x00e97d5c(puVar31 + -0xc9,0x17,uVar9);
      pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x644);
      *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
      iVar15 = (*pcVar25)(*(undefined4 *)(puVar31 + -0xc9));
      *(int *)((int)puVar31 - 0x664) = iVar15;
      if (0 < iVar15) {
        iVar15 = 0;
        *(undefined **)(puVar31 + -0xcd) = PTR_DAT_0127c750;
        puVar37 = PTR_DAT_0127c9a8;
        puVar34 = PTR_DAT_0127c9a4;
        unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar9 = *(undefined4 *)((int)puVar31 - 0x63c);
          *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
          func_0x00e97d5c(puVar31 + -0xc9,0x15,uVar9);
          pcVar25 = (code *)**(undefined4 **)((int)puVar31 - 0x644);
          *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
          uVar9 = (*pcVar25)(*(undefined4 *)(puVar31 + -0xc9),iVar15);
          uVar35 = **(undefined4 **)(puVar31 + -0xcd);
          *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
          pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar9,uVar35);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar21.value = *(void **)puVar34;
          *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
          pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
          if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
          pUVar6 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar7,(void *)0x0);
          if (((pUVar6 == (UnityEngine_Component *)0x0) || (pUVar6->klass != *(void **)puVar37)) ||
             (pUVar6 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar6,*(float *)(puVar31 + -200),
                     (void *)*(float *)(puVar31 + -200));
          iVar15 = iVar15 + 1;
        } while (iVar15 < *(int *)((int)puVar31 - 0x664));
      }
      func_0x00e0bfa4((int)puVar31 - 0x634);
      return;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar31 + -0xc6) = iVar15;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar31 + -0xc6) = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
