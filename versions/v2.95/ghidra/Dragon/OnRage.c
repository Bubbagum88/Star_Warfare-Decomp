// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__OnRage (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10ea90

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

void Dragon::OnRage(Dragon *__this,void *method)

{
  undefined1 auVar1 [16];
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
  EnemyBoss *pEVar13;
  UnityEngine_Object *pUVar14;
  UnityEngine_Transform *pUVar15;
  UnityEngine_SpriteRenderer *pUVar16;
  EnemyBoss *pEVar17;
  UnityEngine_Animation *extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  Dragon *__this_00;
  undefined4 uVar18;
  UnityEngine_AnimationState *pUVar19;
  float extraout_r0_03;
  UnityEngine_AnimationClip *pUVar20;
  float extraout_r0_04;
  AudioManager *__this_01;
  AudioManager *__this_02;
  undefined1 extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  System_String *extraout_r1_01;
  undefined4 uVar21;
  undefined *extraout_r1_02;
  UnityEngine_Object *extraout_r1_03;
  System_String *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  System_RuntimeTypeHandle SVar22;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  int extraout_r1_08;
  System_String *pSVar23;
  UnityEngine_Object *extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 uVar24;
  undefined4 *puVar25;
  void *method_00;
  System_String *pSVar26;
  undefined4 extraout_r1_11;
  code *pcVar27;
  System_String *extraout_r2;
  undefined *extraout_r2_00;
  System_String *extraout_r2_01;
  uint extraout_r2_02;
  void *pvVar28;
  undefined4 uVar29;
  undefined4 extraout_r2_03;
  void *method_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 uVar30;
  undefined8 *puVar31;
  UnityEngine_Component *pUVar32;
  int unaff_r4;
  UnityEngine_Animation *unaff_r5;
  UnityEngine_Animation *pUVar33;
  uint uVar34;
  UnityEngine_GameObject *pUVar35;
  undefined *puVar36;
  UnityEngine_SpriteRenderer *unaff_r6;
  int iVar37;
  void *pvVar38;
  undefined8 *unaff_r7;
  EnemyBoss *unaff_r8;
  undefined *puVar39;
  UnityEngine_Object *unaff_r10;
  EnemyBoss *unaff_r11;
  int iVar40;
  undefined4 unaff_lr;
  int *piVar41;
  undefined8 uVar42;
  UnityEngine_Vector3 UVar43;
  UnityEngine_Vector3 UVar44;
  UnityEngine_Quaternion UVar45;
  undefined1 extraout_var [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float d;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float extraout_s3;
  UnityEngine_Quaternion UVar52;
  float d_00;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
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
  float fVar56;
  undefined8 unaff_d8;
  undefined8 uVar57;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  UnityEngine_Quaternion rotation;
  undefined8 uVar58;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 axis;
  
  uVar57 = CONCAT44(method,__this);
code_r0x00112a90:
  __this_00 = (Dragon *)uVar57;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined8 **)((int)register0x00000054 + -8) = unaff_r7;
  *(UnityEngine_SpriteRenderer **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(UnityEngine_Animation **)((int)register0x00000054 + -0x10) = unaff_r5;
  piVar41 = (int *)((int)register0x00000054 + -0x14);
  *piVar41 = unaff_r4;
  *(undefined8 *)((int)register0x00000054 + -0x1c) = unaff_d8;
  if (cRam0141d010 == '\0') {
    uVar18 = func_0x00e8e7f8(0xc2,(int)((ulonglong)uVar57 >> 0x20));
    *(undefined4 *)PTR_DAT_0127c980 = uVar18;
    uVar18 = func_0x00e8f1d0(0x1f6);
    *(undefined4 *)PTR_DAT_0127da74 = uVar18;
    cRam0141d010 = '\x01';
  }
  puVar36 = PTR_DAT_0127c980;
  pUVar33 = __this_00->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar33 == (UnityEngine_Animation *)0x0) ||
     (pUVar19 = UnityEngine.Animation::get_Item
                          (pUVar33,*(System_String **)(*(int *)(*(int *)puVar36 + 0x50) + 0xbc),
                           (void *)0x0), pUVar19 == (UnityEngine_AnimationState *)0x0)) {
LAB_00112ba0:
    func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  UnityEngine.AnimationState::get_time(pUVar19,(void *)0x0);
  if ((__this_00->animation == (UnityEngine_Animation *)0x0) ||
     ((pUVar19 = UnityEngine.Animation::get_Item
                           (__this_00->animation,
                            *(System_String **)(*(int *)(*(int *)puVar36 + 0x50) + 0xbc),(void *)0x0
                           ), pUVar19 == (UnityEngine_AnimationState *)0x0 ||
      (pUVar20 = UnityEngine.AnimationState::get_clip(pUVar19,(void *)0x0),
      pUVar20 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_00112ba0;
  UnityEngine.AnimationClip::get_length(pUVar20,(void *)0x0);
  if ((extraout_r0_03 / extraout_r0_04 <= 0.24) || (0.74 <= extraout_r0_03 / extraout_r0_04)) {
    unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0x1c);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *piVar41 = *piVar41;
    puVar36 = (undefined *)0x141cff8;
    if (cRam0141cff8 == '\0') {
      uVar18 = func_0x00e8e864(0x8000013a);
      *(undefined4 *)PTR_DAT_0127d698 = uVar18;
      cRam0141cff8 = '\x01';
    }
    if ((((__this_00->mouthFire != (UnityEngine_GameObject *)0x0) &&
         (pUVar5 = UnityEngine.GameObject::get_transform(__this_00->mouthFire,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) &&
        (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0), puVar39 = PTR_DAT_0127d698,
        pUVar5 != (UnityEngine_Transform *)0x0)) &&
       (pUVar12 = UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar5,*(void **)PTR_DAT_0127d698),
       puVar36 = puVar39, pUVar12 != (UnityEngine_GUILayer *)0x0)) {
      UnityEngine.ParticleEmitter::set_emit
                ((UnityEngine_ParticleEmitter *)pUVar12,false,(void *)0x0);
      if (((__this_00->mouthFire != (UnityEngine_GameObject *)0x0) &&
          (pUVar5 = UnityEngine.GameObject::get_transform(__this_00->mouthFire,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0)) &&
         ((pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
          pUVar5 != (UnityEngine_Transform *)0x0 &&
          (pUVar12 = UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar5,*(void **)puVar39),
          pUVar12 != (UnityEngine_GUILayer *)0x0)))) {
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0xc) =
             *(undefined4 *)((int)register0x00000054 + -0xc);
        *(undefined4 *)((int)register0x00000054 + -0x10) =
             *(undefined4 *)((int)register0x00000054 + -0x10);
        *piVar41 = *piVar41;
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
    pEVar13 = (EnemyBoss *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x1121a5;
    *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(int *)((int)register0x00000054 + -0x20) = 0;
    *(int *)((int)register0x00000054 + -0x24) = (int)__this_00;
    if (cRam0141cffc == '\0') {
      uVar18 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar18;
      cRam0141cffc = '\x01';
    }
    EnemyBoss::set_CanShot(pEVar13,true,(void *)0x0);
    puVar39 = PTR_DAT_0127c980;
    pUVar33 = pEVar13->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar33 != (UnityEngine_Animation *)0x0) &&
       (pUVar19 = UnityEngine.Animation::get_Item
                            (pUVar33,*(System_String **)(*(int *)(*(int *)puVar39 + 0x50) + 0xac),
                             (void *)0x0), pUVar19 != (UnityEngine_AnimationState *)0x0)) {
      iVar6 = *(int *)((int)register0x00000054 + -0x24);
      iVar7 = *(int *)((int)register0x00000054 + -0x20);
      iVar37 = *(int *)((int)register0x00000054 + -0x1c);
      iVar40 = *(int *)((int)register0x00000054 + -0x18);
UnityEngine_AnimationState_set_time:
      piVar41[-1] = iVar40;
      piVar41[-2] = iVar37;
      piVar41[-3] = (int)puVar36;
      piVar41[-4] = iVar7;
      piVar41[-5] = iVar6;
      if (pcRam01423e20 == (code *)0x0) {
        pcRam01423e20 =
             (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
      }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423e20)(pUVar19,0);
      return;
    }
    pEVar13 = (EnemyBoss *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x28) = 0x112225;
    *(undefined1 **)((int)register0x00000054 + -0x2c) =
         (undefined1 *)((int)register0x00000054 + -0x1c);
    *(undefined **)((int)register0x00000054 + -0x30) = puVar36;
    *(undefined **)((int)register0x00000054 + -0x34) = puVar39;
    *(UnityEngine_Animation **)((int)register0x00000054 + -0x38) = pUVar33;
    *(EnemyBoss **)((int)register0x00000054 + -0x3c) = unaff_r11;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x40) = unaff_r10;
    *(EnemyBoss **)((int)register0x00000054 + -0x44) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x4c) = unaff_d8;
    if (cRam0141d000 == '\0') {
      uVar18 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar18;
      uVar18 = func_0x00e8e7f8(0xcb);
      *(undefined4 *)PTR_DAT_0127ca34 = uVar18;
      uVar18 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar18;
      uVar18 = func_0x00e8e864(0x8000013b);
      *(undefined4 *)PTR_DAT_0127d790 = uVar18;
      uVar18 = func_0x00e8f1d0(0x1f2);
      *(undefined4 *)PTR_DAT_0127da64 = uVar18;
      uVar18 = func_0x00e8f1d0(499);
      *(undefined4 *)PTR_DAT_0127da68 = uVar18;
      uVar18 = func_0x00e8f1d0(500);
      *(undefined4 *)PTR_DAT_0127da6c = uVar18;
      cRam0141d000 = '\x01';
    }
    *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x60) = 0;
    *(undefined4 *)((int)register0x00000054 + -100) = 0;
    pSVar26 = *(System_String **)PTR_DAT_0127da64;
    *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
    pUVar14 = UnityEngine.Resources::Load((void *)0x0,pSVar26,(void *)0x0);
    pUVar35 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
    pUVar8 = (UnityEngine_Object *)0x0;
    if ((pUVar14 != (UnityEngine_Object *)0x0) && (pUVar14->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar8 = pUVar14;
    }
    pUVar5 = pEVar13->enemyTransform;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      iVar6 = *(int *)pUVar35;
      pUVar35 = (UnityEngine_GameObject *)0x0;
      pUVar15 = UnityEngine.Transform::FindChild
                          (pUVar5,*(System_String **)(*(int *)(iVar6 + 0x50) + 0x28),(void *)0x0);
      if (pUVar15 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0x70),pUVar15);
        unaff_r8 = *(EnemyBoss **)((int)register0x00000054 + -0x70);
        unaff_r10 = *(UnityEngine_Object **)((int)register0x00000054 + -0x6c);
        pUVar5 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x68);
        UVar45 = UnityEngine.Quaternion::get_identity
                           ((undefined1 *)((int)register0x00000054 + -0x80),(void *)0x0);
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
        UVar52.x = UVar45.w;
        UVar52.y = (float)extraout_s4;
        UVar52.w = (float)extraout_s6;
        UVar52.z = (float)extraout_s5;
        pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,pUVar8,UVar45._0_12_,UVar52,unaff_r8);
        puVar36 = PTR_DAT_0127cb44;
        pUVar11 = pUVar35;
        if (pUVar8 != (UnityEngine_Object *)0x0) {
          if (pUVar8->klass != *(void **)PTR_DAT_0127c750) {
            pUVar8 = (UnityEngine_Object *)0x0;
          }
          pUVar11 = (UnityEngine_GameObject *)pUVar8;
        }
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(pEVar13->targetToLookAt).x);
        iVar6 = *(int *)PTR_DAT_0127cb44;
        fVar56 = extraout_s4_00;
        z = extraout_s5_00;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var;
          UVar45 = (UnityEngine_Quaternion)(auVar1 << 0x20);
          iVar6 = *(int *)puVar36;
          fVar56 = extraout_s4_01;
          z = extraout_s5_01;
        }
        auVar46._12_4_ = UVar45.w;
        auVar46._0_8_ = UVar45._0_8_;
        auVar46._8_4_ = 0x3dcccccd;
        auVar47._4_12_ = auVar46._4_12_;
        auVar47._0_4_ = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c);
        *(undefined4 *)((int)register0x00000054 + -0xbc) = 0;
        uVar57 = FixedToFP(auVar47._0_8_,0,0,0,0x20);
        auVar48._8_8_ = auVar46._8_8_;
        auVar48._0_8_ = FloatVectorAdd(uVar57,auVar48._8_8_,2);
        UnityEngine.Vector3::_ctor
                  (auVar48._0_12_,auVar46._12_4_,fVar56,z,
                   (undefined1 *)((int)register0x00000054 + -0x58));
        pUVar35 = (UnityEngine_GameObject *)0x0;
        if (pUVar11 != (UnityEngine_GameObject *)0x0) {
          pUVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar11,*(void **)PTR_DAT_0127d790);
          *(undefined4 *)((int)register0x00000054 + -0xbc) =
               *(undefined4 *)((int)register0x00000054 + -0x50);
          *(EnemyBoss **)((int)register0x00000054 + -0xb8) = unaff_r8;
          *(UnityEngine_Object **)((int)register0x00000054 + -0xb4) = unaff_r10;
          *(UnityEngine_Transform **)((int)register0x00000054 + -0xb0) = pUVar5;
          *(undefined4 *)((int)register0x00000054 + -0xac) = 0;
          UVar44.x = auVar48._12_4_;
          UVar44.y = (float)extraout_s4_02;
          UVar44.z = extraout_s5_02;
          UVar44 = UnityEngine.Vector3::op_Subtraction
                             ((undefined1 *)((int)register0x00000054 + -0x8c),auVar48._0_12_,UVar44,
                              (void *)0x0);
          *(undefined4 *)((int)register0x00000054 + -0x5c) =
               *(undefined4 *)((int)register0x00000054 + -0x84);
          *(undefined8 *)((int)register0x00000054 + -100) =
               *(undefined8 *)((int)register0x00000054 + -0x8c);
          auVar49._0_12_ =
               UnityEngine.Vector3::get_normalized
                         (UVar44,(undefined1 *)((int)register0x00000054 + -0x98));
          auVar49._12_4_ = d;
          auVar50._4_12_ = auVar49._4_12_;
          auVar50._0_4_ = pEVar13[1].deadRemoveBodyTimer;
          *(undefined4 *)((int)register0x00000054 + -0xb4) = 0;
          *(Timer **)((int)register0x00000054 + -0xb8) = auVar50._0_4_;
          *(undefined4 *)((int)register0x00000054 + -0xbc) =
               *(undefined4 *)((int)register0x00000054 + -0x90);
          auVar51._0_8_ = auVar50._0_8_;
          auVar51._8_8_ = auVar49._8_8_;
          UnityEngine.Vector3::op_Multiply
                    ((undefined1 *)((int)register0x00000054 + -0xa4),auVar51._0_12_,d,(void *)0x0);
          pUVar35 = (UnityEngine_GameObject *)0x0;
          if (pUVar16 != (UnityEngine_SpriteRenderer *)0x0) {
            uVar57 = *(undefined8 *)((int)register0x00000054 + -0xa4);
            pUVar16[1].m_UnityRuntimeReferenceData.instanceID =
                 *(int *)((int)register0x00000054 + -0x9c);
            pUVar16[1].klass = (void *)(int)uVar57;
            pUVar16[1].monitor = (void *)(int)((ulonglong)uVar57 >> 0x20);
            pUVar16[2].klass = (void *)pEVar13[1].maxHp;
            pUVar16[2].monitor = *(void **)&pEVar13[1].beWokeUp;
            pUVar16[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
            pUVar16[2].m_UnityRuntimeReferenceData.instanceID = 0;
            puVar36 = PTR_DAT_0127da68;
            pUVar16[3].klass = (void *)pEVar13->enemyType;
            pUVar16[3].monitor = *(void **)puVar36;
            puVar36 = PTR_DAT_0127da6c;
            pUVar16[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)pEVar13[1].lastTarget.x;
            EnemyBoss::PlaySoundSingle(pEVar13,*(System_String **)puVar36,(void *)0x0);
            return;
          }
        }
      }
    }
    func_0x00e899f0();
    pEVar17 = pUVar5->klass;
    pvVar28 = pUVar5->monitor;
    iVar6 = (pUVar5->m_UnityRuntimeReferenceData).instanceID;
    puVar36 = (pUVar5->m_UnityRuntimeReferenceData).cachedPtr;
    pvVar38 = pUVar5[1].klass;
    *(undefined4 *)((int)register0x00000054 + -0xc0) = 0x1124c7;
    *(void **)((int)register0x00000054 + -0xc4) = pvVar38;
    *(int *)((int)register0x00000054 + -200) = (int)&pUVar35[-0xd].monitor;
    *(int *)((int)register0x00000054 + -0xcc) = (int)&pUVar5[1].monitor;
    if (cRam0141d004 == '\0') {
      uVar18 = func_0x00e8e7f8(0xc2,extraout_r1_10,pvVar28,iVar6);
      *(undefined4 *)PTR_DAT_0127c980 = uVar18;
      cRam0141d004 = '\x01';
    }
    EnemyBoss::set_CanShot(pEVar17,true,(void *)0x0);
    puVar39 = PTR_DAT_0127c980;
    pUVar33 = pEVar17->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar33 != (UnityEngine_Animation *)0x0) &&
       (pUVar19 = UnityEngine.Animation::get_Item
                            (pUVar33,*(System_String **)(*(int *)(*(int *)puVar39 + 0x50) + 0x58),
                             (void *)0x0), pUVar19 != (UnityEngine_AnimationState *)0x0)) {
      iVar6 = *(int *)((int)register0x00000054 + -0xcc);
      iVar7 = *(int *)((int)register0x00000054 + -200);
      iVar37 = *(int *)((int)register0x00000054 + -0xc4);
      iVar40 = *(int *)((int)register0x00000054 + -0xc0);
      piVar41 = (int *)((int)register0x00000054 + -0xbc);
      goto UnityEngine_AnimationState_set_time;
    }
    pEVar17 = (EnemyBoss *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0xd0) = 0x11254b;
    *(undefined1 **)((int)register0x00000054 + -0xd4) =
         (undefined1 *)((int)register0x00000054 + -0xc4);
    *(undefined **)((int)register0x00000054 + -0xd8) = puVar36;
    *(undefined **)((int)register0x00000054 + -0xdc) = puVar39;
    *(UnityEngine_Animation **)((int)register0x00000054 + -0xe0) = pUVar33;
    *(EnemyBoss **)((int)register0x00000054 + -0xe4) = pEVar13;
    *(UnityEngine_Object **)((int)register0x00000054 + -0xe8) = unaff_r10;
    *(EnemyBoss **)((int)register0x00000054 + -0xec) = unaff_r8;
    puVar31 = (undefined8 *)((uint)((int)register0x00000054 + -0xfc) & 0xfffffff0);
    *puVar31 = unaff_d8;
    puVar31[1] = unaff_d9;
    uVar18 = 0x141d008;
    if (cRam0141d008 == '\0') {
      uVar21 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar21;
      uVar21 = func_0x00e8e7f8(0xcb);
      *(undefined4 *)PTR_DAT_0127ca34 = uVar21;
      uVar21 = func_0x00e8e864(0x8000013b);
      *(undefined4 *)PTR_DAT_0127d790 = uVar21;
      uVar21 = func_0x00e8f1d0(0x1f2);
      *(undefined4 *)PTR_DAT_0127da64 = uVar21;
      uVar21 = func_0x00e8f1d0(499);
      *(undefined4 *)PTR_DAT_0127da68 = uVar21;
      uVar21 = func_0x00e8f1d0(0x1f5);
      *(undefined4 *)PTR_DAT_0127da70 = uVar21;
      cRam0141d008 = '\x01';
    }
    pUVar8 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da64,(void *)0x0);
    unaff_r10 = (UnityEngine_Object *)0x0;
    if ((pUVar8 != (UnityEngine_Object *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r10 = pUVar8;
    }
    *(UnityEngine_Object **)((int)puVar31 - 0x8c) = unaff_r10;
    unaff_r6 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127ca34;
    pUVar5 = pEVar17->enemyTransform;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
       (pUVar15 = UnityEngine.Transform::FindChild
                            (pUVar5,*(System_String **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x28),
                             (void *)0x0), pUVar15 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar31 - 0xc),pUVar15);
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
        uVar18 = 0;
        UVar45 = UnityEngine.Quaternion::get_identity((void *)((int)puVar31 - 0x1c),(void *)0x0);
        uVar21 = *(undefined4 *)((int)puVar31 - 0x1c);
        uVar24 = *(undefined4 *)(puVar31 + -3);
        uVar29 = *(undefined4 *)((int)puVar31 - 0x14);
        uVar30 = *(undefined4 *)(puVar31 + -2);
        unaff_r6 = *(UnityEngine_SpriteRenderer **)(puVar31 + -0x10);
        *(UnityEngine_SpriteRenderer **)(puVar31 + -0x16) = unaff_r6;
        *(undefined4 *)((int)puVar31 - 0xac) = uVar21;
        *(undefined4 *)(puVar31 + -0x15) = uVar24;
        *(undefined4 *)((int)puVar31 - 0xa4) = uVar29;
        *(undefined4 *)(puVar31 + -0x14) = uVar30;
        *(undefined4 *)((int)puVar31 - 0x9c) = 0;
        rotation.x = UVar45.w;
        rotation.y = (float)extraout_s4_03;
        rotation.w = (float)extraout_s6_00;
        rotation.z = (float)extraout_s5_03;
        pEVar13 = (EnemyBoss *)
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,unaff_r10,UVar45._0_12_,rotation,*(void **)(puVar31 + -0xf)
                            );
        if (((pEVar13 == (EnemyBoss *)0x0) ||
            (pEVar13->klass != (void *)**(undefined4 **)((int)puVar31 - 0x84))) ||
           (pEVar13 == (EnemyBoss *)0x0)) break;
        unaff_r10 = (UnityEngine_Object *)
                    UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pEVar13,(void *)0x0);
        if (pEVar17->enemyTransform == (UnityEngine_Transform *)0x0) break;
        UVar43 = UnityEngine.Transform::get_up
                           ((UnityEngine_Transform *)(puVar31 + -5),pEVar17->enemyTransform);
        uVar21 = *(undefined4 *)((int)puVar31 - 0x24);
        uVar57 = FixedToFP(CONCAT44(pUVar5,pUVar5),0,0,0,0x20);
        *(UnityEngine_Transform **)((int)puVar31 - 0x74) = pUVar5;
        *(undefined4 *)(puVar31 + -0x16) = uVar21;
        *(undefined4 *)((int)puVar31 - 0xac) = *(undefined4 *)(puVar31 + -4);
        *(undefined4 *)(puVar31 + -0x15) = 0;
        uVar57 = FloatVectorMult(uVar57,unaff_d8,2,0x20);
        uVar42 = FloatVectorAdd(uVar57,unaff_d9,2);
        axis.z = extraout_s3;
        axis.x = (float)SUB84(uVar42,4);
        axis.y = UVar43.z;
        UnityEngine.Quaternion::AngleAxis(puVar31 + -7,(float)uVar42,axis,(void *)0x0);
        if (pEVar17->enemyTransform == (UnityEngine_Transform *)0x0) break;
        UVar52 = UnityEngine.Transform::get_rotation
                           ((UnityEngine_Transform *)(puVar31 + -9),pEVar17->enemyTransform);
        uVar21 = *(undefined4 *)((int)puVar31 - 0x2c);
        unaff_r6 = *(UnityEngine_SpriteRenderer **)(puVar31 + -9);
        uVar18 = *(undefined4 *)((int)puVar31 - 0x44);
        uVar24 = *(undefined4 *)(puVar31 + -8);
        uVar29 = *(undefined4 *)((int)puVar31 - 0x3c);
        *(undefined4 *)(puVar31 + -0x16) = *(undefined4 *)(puVar31 + -6);
        *(undefined4 *)((int)puVar31 - 0xac) = uVar21;
        *(UnityEngine_SpriteRenderer **)(puVar31 + -0x15) = unaff_r6;
        *(undefined4 *)((int)puVar31 - 0xa4) = uVar18;
        *(undefined4 *)(puVar31 + -0x14) = uVar24;
        pUVar5 = (UnityEngine_Transform *)0x0;
        *(undefined4 *)((int)puVar31 - 0x9c) = uVar29;
        *(undefined4 *)(puVar31 + -0x13) = 0;
        UVar45.y = (float)extraout_s5_04;
        UVar45.x = (float)extraout_s4_04;
        UVar45.z = (float)extraout_s6_01;
        UVar45.w = extraout_s7;
        UVar45 = UnityEngine.Quaternion::op_Multiply(puVar31 + -0xb,UVar52,UVar45,(void *)0x0);
        if (unaff_r10 == (UnityEngine_Object *)0x0) break;
        pvVar28 = *(void **)(puVar31 + -0xb);
        *(undefined4 *)(puVar31 + -0x16) = *(undefined4 *)((int)puVar31 - 0x4c);
        *(undefined4 *)((int)puVar31 - 0xac) = 0;
        UnityEngine.Transform::set_rotation((UnityEngine_Transform *)unaff_r10,UVar45,pvVar28);
        unaff_r6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             ((UnityEngine_GameObject *)pEVar13,
                              (void *)**(undefined4 **)(puVar31 + -0x11));
        pUVar15 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)pEVar13,(void *)0x0);
        if (pUVar15 == (UnityEngine_Transform *)0x0) break;
        auVar53._0_12_ =
             UnityEngine.Transform::get_forward
                       ((UnityEngine_Transform *)((int)puVar31 - 100),pUVar15);
        auVar53._12_4_ = d_00;
        auVar54._4_12_ = auVar53._4_12_;
        auVar54._0_4_ = pEVar17[1].aStarPathFinding;
        uVar18 = *(undefined4 *)((int)puVar31 - 0x5c);
        *(undefined4 *)(puVar31 + -0x15) = 0;
        *(AStarPathFinding **)((int)puVar31 - 0xac) = auVar54._0_4_;
        *(undefined4 *)(puVar31 + -0x16) = uVar18;
        auVar55._0_8_ = auVar54._0_8_;
        auVar55._8_8_ = auVar53._8_8_;
        UnityEngine.Vector3::op_Multiply(puVar31 + -0xe,auVar55._0_12_,d_00,(void *)0x0);
        unaff_r10 = *(UnityEngine_Object **)((int)puVar31 - 0x8c);
        uVar18 = 0;
        pUVar5 = *(UnityEngine_Transform **)((int)puVar31 - 0x74);
        if (unaff_r6 == (UnityEngine_SpriteRenderer *)0x0) break;
        uVar57 = puVar31[-0xe];
        pUVar5 = (UnityEngine_Transform *)((int)&pUVar5->klass + 1);
        unaff_r6[1].m_UnityRuntimeReferenceData.instanceID = *(int *)(puVar31 + -0xd);
        unaff_r6[1].klass = (void *)(int)uVar57;
        unaff_r6[1].monitor = (void *)(int)((ulonglong)uVar57 >> 0x20);
        unaff_r6[2].klass = (void *)pEVar17->shotDamage;
        unaff_r6[2].monitor = (void *)pEVar17[1].runSpeed;
        unaff_r6[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
        unaff_r6[2].m_UnityRuntimeReferenceData.instanceID = 0;
        unaff_r6[3].klass = (void *)pEVar17->enemyType;
        unaff_r6[3].monitor = (void *)**(undefined4 **)(puVar31 + -0x12);
        unaff_r6[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)pEVar17[1].enemyType;
        if (4 < (int)pUVar5) {
          EnemyBoss::PlaySoundSingle(pEVar17,*(System_String **)PTR_DAT_0127da70,(void *)0x0);
          return;
        }
      }
    }
    uVar57 = func_0x00e899f0();
    puVar25 = (undefined4 *)((ulonglong)uVar57 >> 0x20);
    unaff_r8 = (EnemyBoss *)uVar57;
    *puVar25 = extraout_r2_03;
    puVar25[1] = pUVar5;
    puVar25[2] = uVar18;
    puVar25[3] = (undefined1 *)((int)register0x00000054 + -0xd4);
    *(undefined4 *)((int)puVar31 - 0xb4) = 0x11284b;
    *(undefined1 **)(puVar31 + -0x17) = (undefined1 *)((int)register0x00000054 + -0xd4);
    *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0xbc) = unaff_r6;
    *(undefined4 *)(puVar31 + -0x18) = uVar18;
    *(UnityEngine_Transform **)((int)puVar31 - 0xc4) = pUVar5;
    *(EnemyBoss **)(puVar31 + -0x19) = pEVar17;
    puVar31[-0x1c] = unaff_d8;
    puVar31[-0x1b] = unaff_d9;
    puVar31[-0x1a] = unaff_d10;
    uVar18 = 0x141d00c;
    if (cRam0141d00c == '\x01') {
      iVar6 = *(int *)PTR_DAT_0127c980;
    }
    else {
      iVar6 = func_0x00e8e7f8(0xc2,puVar25 + 4);
      *(int *)PTR_DAT_0127c980 = iVar6;
      cRam0141d00c = '\x01';
    }
    unaff_r5 = unaff_r8->animation;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar36 = PTR_DAT_0127c980;
    if ((unaff_r5 != (UnityEngine_Animation *)0x0) &&
       (pUVar19 = UnityEngine.Animation::get_Item
                            (unaff_r5,*(System_String **)
                                       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xb4),
                             (void *)0x0), unaff_r6 = (UnityEngine_SpriteRenderer *)puVar36,
       pUVar19 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_time(pUVar19,(void *)0x0);
      unaff_r5 = extraout_r0;
      if ((unaff_r8->animation != (UnityEngine_Animation *)0x0) &&
         ((pUVar19 = UnityEngine.Animation::get_Item
                               (unaff_r8->animation,
                                *(System_String **)(*(int *)(*(int *)puVar36 + 0x50) + 0xb4),
                                (void *)0x0), pUVar19 != (UnityEngine_AnimationState *)0x0 &&
          (pUVar20 = UnityEngine.AnimationState::get_clip(pUVar19,(void *)0x0),
          pUVar20 != (UnityEngine_AnimationClip *)0x0)))) {
        unaff_r5 = (UnityEngine_Animation *)0x0;
        UnityEngine.AnimationClip::get_length(pUVar20,(void *)0x0);
        fVar56 = (float)extraout_r0 / extraout_r0_00;
        unaff_d8 = CONCAT44(extraout_r0,fVar56);
        EnemyBoss::GetPlayerHorizontalAngle(unaff_r8,(void *)0x0);
        unaff_d9 = CONCAT44(extraout_r0_01,extraout_r0_01);
        Enemy::GetHorizontalSqrDistanceFromPlayer((Enemy *)unaff_r8,method_00);
        unaff_d10 = CONCAT44(extraout_r0_02,extraout_r0_02);
        unaff_r6 = (UnityEngine_SpriteRenderer *)0x10;
        while( true ) {
          pvVar28 = unaff_r8[1].klass;
          uVar18 = 0;
          if (pvVar28 == (void *)0x0) break;
          if (*(UnityEngine_Animation **)((int)pvVar28 + 0xc) <= unaff_r5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(float *)((int)&unaff_r6->klass + (int)pvVar28) < fVar56) {
            pvVar28 = unaff_r8[1].klass;
            uVar18 = 0;
            if (pvVar28 == (void *)0x0) break;
            if (*(UnityEngine_Animation **)((int)pvVar28 + 0xc) <= unaff_r5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (fVar56 < *(float *)((int)&unaff_r6->monitor + (int)pvVar28)) {
              pvVar28 = unaff_r8[1].klass;
              uVar18 = 0;
              if (pvVar28 == (void *)0x0) break;
              if (*(UnityEngine_Animation **)((int)pvVar28 + 0xc) <= unaff_r5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(float *)((int)&(unaff_r6->m_UnityRuntimeReferenceData).instanceID + (int)pvVar28
                            ) < extraout_r0_01) {
                pvVar28 = unaff_r8[1].klass;
                uVar18 = 0;
                if (pvVar28 == (void *)0x0) break;
                if (*(UnityEngine_Animation **)((int)pvVar28 + 0xc) <= unaff_r5) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (extraout_r0_01 <
                    *(float *)((int)pvVar28 +
                              (int)&(unaff_r6->m_UnityRuntimeReferenceData).cachedPtr)) {
                  pvVar28 = unaff_r8[1].klass;
                  uVar18 = 0;
                  if (pvVar28 == (void *)0x0) break;
                  if (*(UnityEngine_Animation **)((int)pvVar28 + 0xc) <= unaff_r5) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (extraout_r0_02 < *(float *)((int)&unaff_r6[1].klass + (int)pvVar28)) {
                    return;
                  }
                }
              }
            }
          }
          unaff_r5 = (UnityEngine_Animation *)((int)&unaff_r5->klass + 1);
          unaff_r6 = (UnityEngine_SpriteRenderer *)&unaff_r6[1].monitor;
          if (4 < (int)unaff_r5) {
            return;
          }
        }
      }
    }
    unaff_r4 = func_0x00e899f0();
    *(undefined4 *)((int)puVar31 - 0xe4) = 0x112a29;
    *(undefined8 **)(puVar31 + -0x1d) = puVar31 + -0x17;
    *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0xec) = unaff_r6;
    *(UnityEngine_Animation **)(puVar31 + -0x1e) = unaff_r5;
    *(undefined4 *)((int)puVar31 - 0xf4) = uVar18;
    unaff_r7 = puVar31 + -0x1d;
    register0x00000054 = (BADSPACEBASE *)(puVar31 + -0x27);
    *(undefined4 *)((int)puVar31 - 0xfc) = 0;
    *(undefined4 *)(puVar31 + -0x20) = 0;
    *(undefined4 *)(puVar31 + -0x1f) = 0;
    if ((*(Player **)(unaff_r4 + 0x50) != (Player *)0x0) &&
       (pUVar5 = Player::GetTransform(*(Player **)(unaff_r4 + 0x50),(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) {
      unaff_r6 = (UnityEngine_SpriteRenderer *)0x0;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar31 - 0x10c),pUVar5);
      if (*(void **)(unaff_r4 + 0xc) != (void *)0x0) {
        UVar44 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(puVar31 + -0x23),*(void **)(unaff_r4 + 0xc));
        uVar18 = *(undefined4 *)((int)puVar31 - 0x114);
        uVar21 = *(undefined4 *)(puVar31 + -0x22);
        *(undefined4 *)(puVar31 + -0x27) = *(undefined4 *)((int)puVar31 - 0x104);
        *(undefined4 *)((int)puVar31 - 0x134) = *(undefined4 *)(puVar31 + -0x23);
        *(undefined4 *)(puVar31 + -0x26) = uVar18;
        *(undefined4 *)((int)puVar31 - 300) = uVar21;
        *(undefined4 *)(puVar31 + -0x25) = 0;
        b.y = (float)extraout_s4_05;
        b.x = (float)extraout_s3_00;
        b.z = extraout_s5_05;
        UVar44 = UnityEngine.Vector3::op_Subtraction
                           ((void *)((int)puVar31 - 0x124),UVar44,b,(void *)0x0);
        *(undefined4 *)(puVar31 + -0x1f) = *(undefined4 *)((int)puVar31 - 0x11c);
        puVar31[-0x20] = *(undefined8 *)((int)puVar31 - 0x124);
        *(undefined4 *)((int)puVar31 - 0xfc) = 0;
        UnityEngine.Vector3::get_sqrMagnitude(UVar44,puVar31 + -0x20);
        return;
      }
    }
    unaff_lr = 0x112a91;
    uVar57 = func_0x00e899f0();
    unaff_r11 = pEVar13;
    goto code_r0x00112a90;
  }
  EnableMouthFire(__this_00,true,method_01);
  pSVar26 = *(System_String **)PTR_DAT_0127da74;
  uVar57 = *(undefined8 *)((int)register0x00000054 + -0x1c);
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0xc) = *(undefined4 *)((int)register0x00000054 + -0xc);
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x10);
  *(int *)((int)register0x00000054 + -0x14) = *piVar41;
  *(EnemyBoss **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x1c) = unaff_r10;
  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (EnemyBoss *)0x0;
    UVar44 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)((int)register0x00000054 + -0x28),
                        __this_00->enemyTransform);
    if (__this_01 != (AudioManager *)0x0) {
      *(undefined4 *)((int)register0x00000054 + -0x30) =
           *(undefined4 *)((int)register0x00000054 + -0x20);
      *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
      AudioManager::PlaySoundSingleAt
                (__this_01,pSVar26,UVar44,*(void **)((int)register0x00000054 + -0x28));
      return;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0x1227a3;
  piVar41 = (int *)((int)register0x00000054 + -0x38);
  *piVar41 = (int)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0x3c) = pSVar26;
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (AudioManager *)0x0) {
    __this_02 = (AudioManager *)func_0x00e899f0();
  }
  uVar18 = *(undefined4 *)((int)register0x00000054 + -0x3c);
  *(undefined4 *)((int)register0x00000054 + -0x34) =
       *(undefined4 *)((int)register0x00000054 + -0x34);
  *piVar41 = *piVar41;
  *(Dragon **)((int)register0x00000054 + -0x3c) = __this_00;
  *(AudioManager **)((int)register0x00000054 + -0x40) = __this_01;
  *(undefined4 *)((int)register0x00000054 + -0x44) = uVar18;
  *(EnemyBoss **)((int)register0x00000054 + -0x48) = unaff_r11;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x4c) = unaff_r10;
  *(EnemyBoss **)((int)register0x00000054 + -0x50) = unaff_r8;
  puVar31 = (undefined8 *)((uint)((int)register0x00000054 + -0x90) & 0xfffffff0);
  *puVar31 = uVar57;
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
  *(int **)((int)puVar31 - 0x14) = piVar41;
  *(undefined8 **)((int)puVar31 - 0xc) = puVar31 + -0x10;
  *(undefined **)(puVar31 + -2) = &UNK_00066661;
  func_0x00e0bfbc((int)puVar31 - 0x34,&UNK_00066661,0);
  if (uVar34 == 0) {
    uVar34 = 0xffffffff;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar18;
  }
  uVar18 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -6) = 0xffffffff;
  uVar18 = func_0x00e919f4(uVar18);
  *(undefined4 *)((int)puVar31 - 0x3c) = uVar18;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x3c);
  *(undefined4 *)(puVar31 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -6) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_02,(void *)0x0);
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
    uVar18 = *(undefined4 *)((int)puVar31 - 0x44);
    pcVar27 = (code *)**(undefined4 **)(puVar31 + -8);
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    uVar18 = (*pcVar27)(uVar18);
    *(undefined4 *)(puVar31 + -7) = uVar18;
    if (*(int *)(puVar31 + -7) == 0) {
      *(undefined4 *)(puVar31 + -6) = 0x11;
      uVar58 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)(puVar31 + -0xe) = extraout_r1_11;
      uVar34 = 0x12;
      uVar58 = CONCAT44(PTR_DAT_0127c754,(int)puVar31 - 0x4c);
      *(undefined **)(puVar31 + -0xc) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0xd) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 100) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar31 - 0x6c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar18 = *(undefined4 *)((ulonglong)uVar58 >> 0x20);
      *(uint *)(puVar31 + -6) = uVar34;
      func_0x00e97d9c((int)uVar58,1,uVar18,*(undefined4 *)(puVar31 + -7));
      uVar18 = *(undefined4 *)((int)puVar31 - 0x4c);
      pcVar27 = (code *)**(undefined4 **)(puVar31 + -9);
      *(undefined4 *)(puVar31 + -6) = 0x13;
      iVar6 = (*pcVar27)(uVar18);
      __this_02 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uVar18 = **(undefined4 **)(puVar31 + -0xc);
      *(undefined4 *)(puVar31 + -6) = 1;
      func_0x00e97d9c((int)puVar31 - 0x5c,0,uVar18,*(undefined4 *)(puVar31 + -7));
      uVar18 = *(undefined4 *)((int)puVar31 - 0x5c);
      pcVar27 = (code *)**(undefined4 **)(puVar31 + -0xb);
      *(undefined4 *)(puVar31 + -6) = 2;
      uVar18 = (*pcVar27)(uVar18);
      uVar21 = **(undefined4 **)(puVar31 + -0xd);
      *(undefined4 *)(puVar31 + -6) = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar18,uVar21);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -6) = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_00;
      }
      *(undefined4 *)(puVar31 + -6) = 5;
      *(UnityEngine_Object **)((int)puVar31 - 0x74) = pUVar8;
      pSVar26 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar26 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -6) = 6;
        pSVar26 = (System_String *)func_0x00e899f0();
      }
      pSVar23 = (System_String *)**(undefined4 **)((int)puVar31 - 100);
      *(undefined4 *)(puVar31 + -6) = 7;
      bVar3 = System.String::StartsWith(pSVar26,pSVar23,(void *)0x0);
      uVar58 = CONCAT44(*(undefined4 *)(puVar31 + -0xc),(int)puVar31 - 0x4c);
      uVar34 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -6) = 8;
        pSVar26 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)puVar31 - 0x74),(void *)0x0);
        *(System_String **)(puVar31 + -0xf) = pSVar26;
        if (((*(byte *)(**(int **)((int)puVar31 - 0x6c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar31 - 0x6c) + 0x60) == 0)) {
          *(undefined4 *)(puVar31 + -6) = 9;
          func_0x00e97f1c();
        }
        pSVar26 = (System_String *)**(undefined4 **)((int)puVar31 - 100);
        *(undefined4 *)(puVar31 + -6) = 10;
        pSVar26 = System.String::Concat
                            ((void *)0x0,pSVar26,*(System_String **)(puVar31 + -0xe),(void *)0x0);
        pSVar23 = *(System_String **)(puVar31 + -0xf);
        if (pSVar23 == (System_String *)0x0) {
          *(undefined4 *)(puVar31 + -6) = 0xb;
          func_0x00e899f0();
          pSVar26 = extraout_r1_01;
          pSVar23 = extraout_r2;
        }
        *(undefined4 *)(puVar31 + -6) = 0xc;
        bVar3 = System.String::Equals(pSVar23,pSVar26,(void *)0x0);
        uVar58 = CONCAT44(*(undefined4 *)(puVar31 + -0xc),(int)puVar31 - 0x4c);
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
          uVar18 = *(undefined4 *)((int)puVar31 - 0x3c);
          *(undefined4 *)(puVar31 + -6) = 0xf;
          func_0x00e97d5c((int)puVar31 - 0x54,0x1e,uVar18);
          uVar21 = *(undefined4 *)((int)puVar31 - 0x74);
          uVar18 = *(undefined4 *)((int)puVar31 - 0x54);
          pcVar27 = (code *)**(undefined4 **)(puVar31 + -10);
          *(undefined4 *)(puVar31 + -6) = 0x10;
          (*pcVar27)(uVar18,uVar21);
          uVar34 = 0x12;
          uVar58 = CONCAT44(*(undefined4 *)(puVar31 + -0xc),(int)puVar31 - 0x4c);
        }
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar6 = 0x85;
    uVar18 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -6) = 0xffffffff;
    iVar7 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -7),uVar18);
    if (iVar7 != 0) {
      uVar18 = __this_02->klass;
      *(undefined4 *)(puVar31 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar31 - 0x44,0,uVar18);
      uVar18 = *(undefined4 *)((int)puVar31 - 0x44);
      pcVar27 = (code *)**(undefined4 **)(puVar31 + -8);
      *(undefined4 *)(puVar31 + -6) = 0xffffffff;
      (*pcVar27)(uVar18);
    }
    if (*(int *)((int)puVar31 - 0x3c) != 0) {
      uVar18 = *(undefined4 *)((int)puVar31 - 0x3c);
      *(undefined4 *)(puVar31 + -6) = 0xffffffff;
      func_0x00e97d5c((int)puVar31 - 0x44,0x17,uVar18);
      uVar18 = *(undefined4 *)((int)puVar31 - 0x44);
      pcVar27 = (code *)**(undefined4 **)(puVar31 + -8);
      *(undefined4 *)(puVar31 + -6) = 0xffffffff;
      iVar6 = (*pcVar27)(uVar18);
      puVar36 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          uVar18 = *(undefined4 *)((int)puVar31 - 0x3c);
          *(undefined4 *)(puVar31 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar31 - 0x44,0x15,uVar18);
          uVar18 = *(undefined4 *)((int)puVar31 - 0x44);
          pcVar27 = (code *)**(undefined4 **)(puVar31 + -8);
          *(undefined4 *)(puVar31 + -6) = 0xffffffff;
          uVar18 = (*pcVar27)(uVar18,iVar7);
          uVar21 = *(undefined4 *)puVar36;
          *(undefined4 *)(puVar31 + -6) = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar18,uVar21);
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
  *(AudioManager **)((int)puVar31 - 0x94) = __this_02;
  *(EnemyBoss **)(puVar31 + -0x13) = unaff_r11;
  *(undefined4 *)((int)puVar31 - 0x9c) = extraout_r1_11;
  *(EnemyBoss **)(puVar31 + -0x14) = unaff_r8;
  puVar31[-0x1c] = uVar57;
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
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar18;
  }
  uVar18 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
  uVar18 = func_0x00e919f4(uVar18);
  *(undefined4 *)((int)puVar31 - 0x11c) = uVar18;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x11c);
  *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    func_0x00e899f0();
    uVar18 = 0xffffffff;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    func_0x00e97d5c((int)puVar31 - 0x124,4);
    uVar18 = *(undefined4 *)((int)puVar31 - 0x124);
    pcVar27 = (code *)**(undefined4 **)(puVar31 + -0x24);
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    uVar18 = (*pcVar27)(uVar18);
    *(undefined4 *)(puVar31 + -0x23) = uVar18;
    if (*(int *)(puVar31 + -0x23) == 0) {
      *(undefined4 *)(puVar31 + -0x22) = 0x11;
      uVar58 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)puVar31 - 0x154) = extraout_r1_02;
      uVar34 = 0x12;
      *(undefined **)(puVar31 + -0x2a) = extraout_r2_00;
      uVar58 = CONCAT44(PTR_DAT_0127c754,(int)puVar31 - 300);
      *(undefined **)(puVar31 + -0x28) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x29) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x144) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar31 - 0x14c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar18 = *(undefined4 *)((ulonglong)uVar58 >> 0x20);
      *(uint *)(puVar31 + -0x22) = uVar34;
      func_0x00e97d9c((int)uVar58,1,uVar18,*(undefined4 *)(puVar31 + -0x23));
      uVar18 = *(undefined4 *)((int)puVar31 - 300);
      pcVar27 = (code *)**(undefined4 **)(puVar31 + -0x25);
      *(undefined4 *)(puVar31 + -0x22) = 0x13;
      iVar6 = (*pcVar27)(uVar18);
      pUVar9 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uVar18 = **(undefined4 **)(puVar31 + -0x28);
      *(undefined4 *)(puVar31 + -0x22) = 1;
      func_0x00e97d9c((int)puVar31 - 0x13c,0,uVar18,*(undefined4 *)(puVar31 + -0x23));
      uVar18 = *(undefined4 *)((int)puVar31 - 0x13c);
      pcVar27 = (code *)**(undefined4 **)(puVar31 + -0x27);
      *(undefined4 *)(puVar31 + -0x22) = 2;
      uVar18 = (*pcVar27)(uVar18);
      uVar21 = **(undefined4 **)(puVar31 + -0x29);
      *(undefined4 *)(puVar31 + -0x22) = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar18,uVar21);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x22) = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_03;
      }
      *(undefined4 *)(puVar31 + -0x22) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x2b) = pUVar8;
      pSVar26 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar26 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x22) = 6;
        pSVar26 = (System_String *)func_0x00e899f0();
      }
      pSVar23 = (System_String *)**(undefined4 **)((int)puVar31 - 0x144);
      *(undefined4 *)(puVar31 + -0x22) = 7;
      bVar3 = System.String::StartsWith(pSVar26,pSVar23,(void *)0x0);
      uVar58 = CONCAT44(*(undefined4 *)(puVar31 + -0x28),(int)puVar31 - 300);
      uVar34 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar31 + -0x22) = 8;
        pSVar26 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)(puVar31 + -0x2b),(void *)0x0);
        *(System_String **)((int)puVar31 - 0x15c) = pSVar26;
        if (((*(byte *)(**(int **)((int)puVar31 - 0x14c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar31 - 0x14c) + 0x60) == 0)) {
          *(undefined4 *)(puVar31 + -0x22) = 9;
          func_0x00e97f1c();
        }
        pSVar26 = (System_String *)**(undefined4 **)((int)puVar31 - 0x144);
        *(undefined4 *)(puVar31 + -0x22) = 10;
        pSVar23 = *(System_String **)((int)puVar31 - 0x154);
        *(undefined4 *)(puVar31 + -0x2c) = 0;
        pSVar26 = System.String::Concat
                            ((void *)0x0,pSVar26,pSVar23,*(System_String **)(puVar31 + -0x2a),
                             *(void **)(puVar31 + -0x2c));
        pSVar23 = *(System_String **)((int)puVar31 - 0x15c);
        if (pSVar23 == (System_String *)0x0) {
          *(undefined4 *)(puVar31 + -0x22) = 0xb;
          func_0x00e899f0();
          pSVar26 = extraout_r1_04;
          pSVar23 = extraout_r2_01;
        }
        *(undefined4 *)(puVar31 + -0x22) = 0xc;
        bVar3 = System.String::Equals(pSVar23,pSVar26,(void *)0x0);
        uVar58 = CONCAT44(*(undefined4 *)(puVar31 + -0x28),(int)puVar31 - 300);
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
          uVar18 = *(undefined4 *)((int)puVar31 - 0x11c);
          *(undefined4 *)(puVar31 + -0x22) = 0xf;
          func_0x00e97d5c((int)puVar31 - 0x134,0x1e,uVar18);
          uVar18 = *(undefined4 *)((int)puVar31 - 0x134);
          pcVar27 = (code *)**(undefined4 **)(puVar31 + -0x26);
          *(undefined4 *)(puVar31 + -0x22) = 0x10;
          (*pcVar27)(uVar18,*(undefined4 *)(puVar31 + -0x2b));
          uVar34 = 0x12;
          uVar58 = CONCAT44(*(undefined4 *)(puVar31 + -0x28),(int)puVar31 - 300);
        }
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    uVar18 = 0x86;
    uVar21 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x23),uVar21);
    if (iVar6 != 0) {
      uVar21 = pUVar9->klass;
      *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
      func_0x00e97d9c((int)puVar31 - 0x124,0,uVar21);
      uVar21 = *(undefined4 *)((int)puVar31 - 0x124);
      pcVar27 = (code *)**(undefined4 **)(puVar31 + -0x24);
      *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
      (*pcVar27)(uVar21);
    }
    if (*(int *)((int)puVar31 - 0x11c) != 0) {
      uVar18 = *(undefined4 *)((int)puVar31 - 0x11c);
      *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
      func_0x00e97d5c((int)puVar31 - 0x124,0x17,uVar18);
      uVar18 = *(undefined4 *)((int)puVar31 - 0x124);
      pcVar27 = (code *)**(undefined4 **)(puVar31 + -0x24);
      *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
      iVar6 = (*pcVar27)(uVar18);
      puVar36 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar7 = 0;
        do {
          uVar18 = *(undefined4 *)((int)puVar31 - 0x11c);
          *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
          func_0x00e97d5c((int)puVar31 - 0x124,0x15,uVar18);
          uVar18 = *(undefined4 *)((int)puVar31 - 0x124);
          pcVar27 = (code *)**(undefined4 **)(puVar31 + -0x24);
          *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
          uVar18 = (*pcVar27)(uVar18,iVar7);
          uVar21 = *(undefined4 *)puVar36;
          *(undefined4 *)(puVar31 + -0x22) = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar18,uVar21);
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
  uVar58 = func_0x00e0bfa0();
  pUVar32 = (UnityEngine_Component *)uVar58;
  *(undefined4 *)((int)puVar31 - 0x164) = 0x66bb7;
  *(int *)(puVar31 + -0x2d) = extraout_r3_00 << 4;
  *(int *)((int)puVar31 - 0x16c) = (int)((ulonglong)uVar58 >> 0x20) << 10;
  *(undefined4 *)(puVar31 + -0x2e) = uVar18;
  *(UnityEngine_Component **)((int)puVar31 - 0x174) = pUVar9;
  *(undefined **)(puVar31 + -0x2f) = extraout_r1_02;
  *(undefined **)((int)puVar31 - 0x17c) = extraout_r2_00;
  *(EnemyBoss **)(puVar31 + -0x30) = unaff_r8;
  puVar31[-0x38] = uVar57;
  puVar31[-0x37] = unaff_d9;
  puVar31[-0x36] = unaff_d10;
  puVar31[-0x35] = unaff_d11;
  puVar31[-0x34] = unaff_d12;
  puVar31[-0x33] = unaff_d13;
  puVar31[-0x32] = unaff_d14;
  puVar31[-0x31] = unaff_d15;
  *(char *)(puVar31 + -0x40) = (char)((ulonglong)uVar58 >> 0x20);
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
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar18;
    bRam0141c444 = 1;
  }
  iVar6 = -1;
  *(undefined1 *)&pUVar32[1].klass = *(undefined1 *)(puVar31 + -0x40);
  uVar18 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
  uVar18 = func_0x00e919f4(uVar18);
  *(undefined4 *)((int)puVar31 - 0x1fc) = uVar18;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x1fc);
  *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar32,(void *)0x0);
  puVar39 = extraout_r2_00;
  puVar36 = extraout_r1_02;
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    func_0x00e97d5c(puVar31 + -0x41,4);
    pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x204);
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    uVar18 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x41));
    *(undefined4 *)(puVar31 + -0x3f) = uVar18;
    if (*(int *)(puVar31 + -0x3f) == 0) {
      *(undefined4 *)(puVar31 + -0x3e) = 0xc;
      uVar58 = func_0x00e899f0();
    }
    else {
      pUVar35 = (UnityEngine_GameObject *)0xd;
      uVar58 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0x42);
      *(undefined **)((int)puVar31 - 0x224) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x45) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x22c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar18 = *(undefined4 *)((ulonglong)uVar58 >> 0x20);
      *(UnityEngine_GameObject **)(puVar31 + -0x3e) = pUVar35;
      func_0x00e97d9c((int)uVar58,1,uVar18,*(undefined4 *)(puVar31 + -0x3f));
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x20c);
      *(undefined4 *)(puVar31 + -0x3e) = 0xe;
      iVar6 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x42));
      pUVar32 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uVar18 = **(undefined4 **)((int)puVar31 - 0x224);
      *(undefined4 *)(puVar31 + -0x3e) = 1;
      func_0x00e97d9c(puVar31 + -0x44,0,uVar18,*(undefined4 *)(puVar31 + -0x3f));
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x21c);
      *(undefined4 *)(puVar31 + -0x3e) = 2;
      uVar18 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x44));
      uVar21 = **(undefined4 **)(puVar31 + -0x45);
      *(undefined4 *)(puVar31 + -0x3e) = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar18,uVar21);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x3e) = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_05;
      }
      *(undefined4 *)(puVar31 + -0x3e) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x46) = pUVar8;
      pSVar26 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar26 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x3e) = 6;
        pSVar26 = (System_String *)func_0x00e899f0();
      }
      pSVar23 = (System_String *)**(undefined4 **)((int)puVar31 - 0x22c);
      *(undefined4 *)(puVar31 + -0x3e) = 7;
      bVar3 = System.String::StartsWith(pSVar26,pSVar23,(void *)0x0);
      uVar58 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x224),puVar31 + -0x42);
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
        uVar18 = *(undefined4 *)((int)puVar31 - 0x1fc);
        *(undefined4 *)(puVar31 + -0x3e) = 10;
        func_0x00e97d5c(puVar31 + -0x43,0x1e,uVar18);
        pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x214);
        *(undefined4 *)(puVar31 + -0x3e) = 0xb;
        (*pcVar27)(*(undefined4 *)(puVar31 + -0x43),*(undefined4 *)(puVar31 + -0x46));
        pUVar35 = (UnityEngine_GameObject *)0xd;
        uVar58 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x224),puVar31 + -0x42);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar6 = 0x71;
    pUVar35 = (UnityEngine_GameObject *)0xffffffff;
    uVar18 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
    iVar7 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x3f),uVar18);
    if (iVar7 != 0) {
      uVar18 = pUVar32->klass;
      *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
      func_0x00e97d9c(puVar31 + -0x41,0,uVar18);
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x204);
      *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
      (*pcVar27)(*(undefined4 *)(puVar31 + -0x41));
    }
    if (*(int *)((int)puVar31 - 0x1fc) != 0) {
      uVar18 = *(undefined4 *)((int)puVar31 - 0x1fc);
      pUVar32 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
      func_0x00e97d5c(puVar31 + -0x41,0x17,uVar18);
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x204);
      *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
      iVar6 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x41));
      *(int *)((int)puVar31 - 0x224) = iVar6;
      if (iVar6 < 1) {
LAB_00066faa:
        func_0x00e0bfa4((int)puVar31 - 500);
        return;
      }
      iVar6 = 0;
      *(undefined **)(puVar31 + -0x45) = PTR_DAT_0127c750;
      puVar39 = PTR_DAT_0127c9a8;
      puVar36 = PTR_DAT_0127c9a4;
      unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
      while( true ) {
        uVar18 = *(undefined4 *)((int)puVar31 - 0x1fc);
        *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
        func_0x00e97d5c(puVar31 + -0x41,0x15,uVar18);
        pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x204);
        *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
        uVar18 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x41),iVar6);
        uVar21 = **(undefined4 **)(puVar31 + -0x45);
        *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
        pUVar35 = (UnityEngine_GameObject *)func_0x00065ed8(uVar18,uVar21);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar22.value = *(void **)puVar36;
        *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
        pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar22,(void *)0x0);
        if (pUVar35 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
        pUVar9 = UnityEngine.GameObject::GetComponent(pUVar35,pSVar10,(void *)0x0);
        if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar39)) ||
           (pUVar9 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)(puVar31 + -0x3e) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar9,*(bool *)(puVar31 + -0x40),(void *)0x0);
        iVar6 = iVar6 + 1;
        if (*(int *)((int)puVar31 - 0x224) <= iVar6) goto LAB_00066faa;
      }
    }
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
  *(undefined **)((int)puVar31 - 0x24c) = puVar39;
  *(EnemyBoss **)(puVar31 + -0x4a) = unaff_r8;
  puVar31[-0x52] = uVar57;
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
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar18;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar18;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(undefined1 *)((int)&((UnityEngine_Component *)(iVar6 >> 5))[1].klass + 1) =
       *(undefined1 *)(puVar31 + -0x5a);
  uVar18 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
  uVar18 = func_0x00e919f4(uVar18);
  *(undefined4 *)((int)puVar31 - 0x2cc) = uVar18;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x2cc);
  *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar6 >> 5),(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    func_0x00e97d5c(puVar31 + -0x5b,4);
    pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x2d4);
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    uVar18 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x5b));
    *(undefined4 *)(puVar31 + -0x59) = uVar18;
    if (*(int *)(puVar31 + -0x59) == 0) {
      *(undefined4 *)(puVar31 + -0x58) = 0xc;
      uVar58 = func_0x00e899f0();
    }
    else {
      pUVar35 = (UnityEngine_GameObject *)0xd;
      uVar58 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0x5c);
      *(undefined **)((int)puVar31 - 0x2f4) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x5f) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x2fc) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar18 = *(undefined4 *)((ulonglong)uVar58 >> 0x20);
      *(UnityEngine_GameObject **)(puVar31 + -0x58) = pUVar35;
      func_0x00e97d9c((int)uVar58,1,uVar18,*(undefined4 *)(puVar31 + -0x59));
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x2dc);
      *(undefined4 *)(puVar31 + -0x58) = 0xe;
      iVar6 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x5c));
      puVar2 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uVar18 = **(undefined4 **)((int)puVar31 - 0x2f4);
      *(undefined4 *)(puVar31 + -0x58) = 1;
      func_0x00e97d9c(puVar31 + -0x5e,0,uVar18,*(undefined4 *)(puVar31 + -0x59));
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x2ec);
      *(undefined4 *)(puVar31 + -0x58) = 2;
      uVar18 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x5e));
      uVar21 = **(undefined4 **)(puVar31 + -0x5f);
      *(undefined4 *)(puVar31 + -0x58) = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar18,uVar21);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x58) = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_06;
      }
      *(undefined4 *)(puVar31 + -0x58) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x60) = pUVar8;
      pSVar26 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar26 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x58) = 6;
        pSVar26 = (System_String *)func_0x00e899f0();
      }
      pSVar23 = (System_String *)**(undefined4 **)((int)puVar31 - 0x2fc);
      *(undefined4 *)(puVar31 + -0x58) = 7;
      bVar3 = System.String::StartsWith(pSVar26,pSVar23,(void *)0x0);
      uVar58 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x2f4),puVar31 + -0x5c);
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
        uVar18 = *(undefined4 *)((int)puVar31 - 0x2cc);
        *(undefined4 *)(puVar31 + -0x58) = 10;
        func_0x00e97d5c(puVar31 + -0x5d,0x1e,uVar18);
        pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x2e4);
        *(undefined4 *)(puVar31 + -0x58) = 0xb;
        (*pcVar27)(*(undefined4 *)(puVar31 + -0x5d),*(undefined4 *)(puVar31 + -0x60));
        pUVar35 = (UnityEngine_GameObject *)0xd;
        uVar58 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x2f4),puVar31 + -0x5c);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    pUVar35 = (UnityEngine_GameObject *)0xffffffff;
    uVar18 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x59),uVar18);
    if (iVar6 != 0) {
      uVar18 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
      func_0x00e97d9c(puVar31 + -0x5b,0,uVar18);
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x2d4);
      *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
      (*pcVar27)(*(undefined4 *)(puVar31 + -0x5b));
    }
    pSVar26 = *(System_String **)PTR_DAT_0127cf60;
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    pUVar11 = UnityEngine.GameObject::Find((void *)0x0,pSVar26,(void *)0x0);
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
      SVar22.value = *(void **)PTR_DAT_0127c9a4;
      *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
      pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar22,(void *)0x0);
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
        uVar18 = *(undefined4 *)((int)puVar31 - 0x2cc);
        *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
        func_0x00e97d5c(puVar31 + -0x5b,0x17,uVar18);
        pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x2d4);
        *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
        iVar6 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x5b));
        *(int *)((int)puVar31 - 0x2f4) = iVar6;
        if (iVar6 < 1) {
LAB_000674b4:
          func_0x00e0bfa4((int)puVar31 - 0x2c4);
          return;
        }
        iVar7 = 0;
        *(undefined **)(puVar31 + -0x5f) = PTR_DAT_0127c750;
        puVar39 = PTR_DAT_0127c9a8;
        puVar36 = PTR_DAT_0127c9a4;
        unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
        while( true ) {
          uVar18 = *(undefined4 *)((int)puVar31 - 0x2cc);
          *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
          func_0x00e97d5c(puVar31 + -0x5b,0x15,uVar18);
          pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x2d4);
          *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
          uVar18 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x5b),iVar7);
          uVar21 = **(undefined4 **)(puVar31 + -0x5f);
          *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
          pUVar35 = (UnityEngine_GameObject *)func_0x00065ed8(uVar18,uVar21);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar22.value = *(void **)puVar36;
          *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar22,(void *)0x0);
          if (pUVar35 == (UnityEngine_GameObject *)0x0) break;
          *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar35,pSVar10,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar39)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) break;
          *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar9,*(bool *)(puVar31 + -0x5a),(void *)0x0);
          iVar7 = iVar7 + 1;
          if (*(int *)((int)puVar31 - 0x2f4) <= iVar7) goto LAB_000674b4;
        }
      }
    }
    *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)(puVar31 + -0x58) = iVar7;
  func_0x00e899f0();
  *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar31 + -0x58) = 0xffffffff;
  uVar58 = func_0x00e0bfa0();
  pUVar9 = (UnityEngine_Component *)uVar58;
  *(undefined4 *)((int)puVar31 - 0x304) = 0x674ff;
  *(int *)(puVar31 + -0x61) = extraout_r3_02 << 4;
  *(UnityEngine_GameObject **)((int)puVar31 - 0x30c) = pUVar35;
  *(int *)(puVar31 + -0x62) = iVar7;
  *(uint *)((int)puVar31 - 0x314) = extraout_r2_02 >> 0x15;
  *(undefined **)(puVar31 + -99) = puVar36;
  *(undefined **)((int)puVar31 - 0x31c) = puVar39;
  *(EnemyBoss **)(puVar31 + -100) = unaff_r8;
  puVar31[-0x6c] = uVar57;
  puVar31[-0x6b] = unaff_d9;
  puVar31[-0x6a] = unaff_d10;
  puVar31[-0x69] = unaff_d11;
  puVar31[-0x68] = unaff_d12;
  puVar31[-0x67] = unaff_d13;
  puVar31[-0x66] = unaff_d14;
  puVar31[-0x65] = unaff_d15;
  *(int *)(puVar31 + -0x74) = (int)((ulonglong)uVar58 >> 0x20);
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
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar18;
    bRam0141c44c = 1;
  }
  iVar6 = -1;
  pUVar9[1].monitor = *(void **)(puVar31 + -0x74);
  uVar18 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
  uVar18 = func_0x00e919f4(uVar18);
  *(undefined4 *)((int)puVar31 - 0x39c) = uVar18;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x39c);
  *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    func_0x00e97d5c(puVar31 + -0x75,4);
    pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x3a4);
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    uVar18 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x75));
    *(undefined4 *)(puVar31 + -0x73) = uVar18;
    if (*(int *)(puVar31 + -0x73) == 0) {
      *(undefined4 *)(puVar31 + -0x72) = 0xc;
      uVar58 = func_0x00e899f0();
    }
    else {
      pUVar35 = (UnityEngine_GameObject *)0xd;
      uVar58 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0x76);
      *(undefined **)((int)puVar31 - 0x3c4) = PTR_DAT_0127c754;
      *(undefined **)(puVar31 + -0x79) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar31 - 0x3cc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar18 = *(undefined4 *)((ulonglong)uVar58 >> 0x20);
      *(UnityEngine_GameObject **)(puVar31 + -0x72) = pUVar35;
      func_0x00e97d9c((int)uVar58,1,uVar18,*(undefined4 *)(puVar31 + -0x73));
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x3ac);
      *(undefined4 *)(puVar31 + -0x72) = 0xe;
      iVar6 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x76));
      pUVar9 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uVar18 = **(undefined4 **)((int)puVar31 - 0x3c4);
      *(undefined4 *)(puVar31 + -0x72) = 1;
      func_0x00e97d9c(puVar31 + -0x78,0,uVar18,*(undefined4 *)(puVar31 + -0x73));
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x3bc);
      *(undefined4 *)(puVar31 + -0x72) = 2;
      uVar18 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x78));
      uVar21 = **(undefined4 **)(puVar31 + -0x79);
      *(undefined4 *)(puVar31 + -0x72) = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar18,uVar21);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar31 + -0x72) = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_07;
      }
      *(undefined4 *)(puVar31 + -0x72) = 5;
      *(UnityEngine_Object **)(puVar31 + -0x7a) = pUVar8;
      pSVar26 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar26 == (System_String *)0x0) {
        *(undefined4 *)(puVar31 + -0x72) = 6;
        pSVar26 = (System_String *)func_0x00e899f0();
      }
      pSVar23 = (System_String *)**(undefined4 **)((int)puVar31 - 0x3cc);
      *(undefined4 *)(puVar31 + -0x72) = 7;
      bVar3 = System.String::StartsWith(pSVar26,pSVar23,(void *)0x0);
      uVar58 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x3c4),puVar31 + -0x76);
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
        uVar18 = *(undefined4 *)((int)puVar31 - 0x39c);
        *(undefined4 *)(puVar31 + -0x72) = 10;
        func_0x00e97d5c(puVar31 + -0x77,0x1e,uVar18);
        pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x3b4);
        *(undefined4 *)(puVar31 + -0x72) = 0xb;
        (*pcVar27)(*(undefined4 *)(puVar31 + -0x77),*(undefined4 *)(puVar31 + -0x7a));
        pUVar35 = (UnityEngine_GameObject *)0xd;
        uVar58 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x3c4),puVar31 + -0x76);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar6 = 0x71;
    pUVar35 = (UnityEngine_GameObject *)0xffffffff;
    uVar18 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
    iVar7 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x73),uVar18);
    if (iVar7 != 0) {
      uVar18 = pUVar9->klass;
      *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
      func_0x00e97d9c(puVar31 + -0x75,0,uVar18);
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x3a4);
      *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
      (*pcVar27)(*(undefined4 *)(puVar31 + -0x75));
    }
    if (*(int *)((int)puVar31 - 0x39c) != 0) {
      uVar18 = *(undefined4 *)((int)puVar31 - 0x39c);
      pUVar9 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
      func_0x00e97d5c(puVar31 + -0x75,0x17,uVar18);
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x3a4);
      *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
      iVar6 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x75));
      *(int *)((int)puVar31 - 0x3c4) = iVar6;
      if (iVar6 < 1) {
LAB_000678f2:
        func_0x00e0bfa4((int)puVar31 - 0x394);
        return;
      }
      iVar6 = 0;
      *(undefined **)(puVar31 + -0x79) = PTR_DAT_0127c750;
      puVar39 = PTR_DAT_0127c9a8;
      puVar36 = PTR_DAT_0127c9a4;
      unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
      while( true ) {
        uVar18 = *(undefined4 *)((int)puVar31 - 0x39c);
        *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
        func_0x00e97d5c(puVar31 + -0x75,0x15,uVar18);
        pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x3a4);
        *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
        uVar18 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x75),iVar6);
        uVar21 = **(undefined4 **)(puVar31 + -0x79);
        *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
        pUVar35 = (UnityEngine_GameObject *)func_0x00065ed8(uVar18,uVar21);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar22.value = *(void **)puVar36;
        *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
        pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar22,(void *)0x0);
        if (pUVar35 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
        pUVar32 = UnityEngine.GameObject::GetComponent(pUVar35,pSVar10,(void *)0x0);
        if (((pUVar32 == (UnityEngine_Component *)0x0) || (pUVar32->klass != *(void **)puVar39)) ||
           (pUVar32 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)(puVar31 + -0x72) = 0xffffffff;
        UnityEngine.AudioSource::set_volume
                  ((UnityEngine_AudioSource *)pUVar32,*(float *)(puVar31 + -0x74),
                   (void *)*(float *)(puVar31 + -0x74));
        iVar6 = iVar6 + 1;
        if (*(int *)((int)puVar31 - 0x3c4) <= iVar6) goto LAB_000678f2;
      }
    }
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
  *(undefined **)((int)puVar31 - 0x3ec) = puVar39;
  *(EnemyBoss **)(puVar31 + -0x7e) = unaff_r8;
  puVar31[-0x86] = uVar57;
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
    uVar18 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar18;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar18;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar18;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar18;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar18;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar18;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    uVar18 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar18;
    bRam0141c450 = 1;
  }
  iVar6 = -1;
  ((UnityEngine_Component *)(extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID =
       *(int *)(puVar31 + -0x8e);
  uVar18 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  uVar18 = func_0x00e919f4(uVar18);
  *(undefined4 *)((int)puVar31 - 0x46c) = uVar18;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar31 - 0x46c);
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(extraout_r1_08 * 0x200),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  func_0x00e97d5c(puVar31 + -0x8f,4);
  pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x474);
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  uVar18 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x8f));
  *(undefined4 *)(puVar31 + -0x8d) = uVar18;
  if (*(int *)(puVar31 + -0x8d) == 0) {
    *(undefined4 *)(puVar31 + -0x8c) = 0xc;
    uVar57 = func_0x00e899f0();
  }
  else {
    uVar34 = 0xd;
    uVar57 = CONCAT44(PTR_DAT_0127c754,puVar31 + -0x90);
    *(undefined **)((int)puVar31 - 0x494) = PTR_DAT_0127c754;
    *(undefined **)(puVar31 + -0x93) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar31 - 0x49c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar18 = *(undefined4 *)((ulonglong)uVar57 >> 0x20);
    *(uint *)(puVar31 + -0x8c) = uVar34;
    func_0x00e97d9c((int)uVar57,1,uVar18,*(undefined4 *)(puVar31 + -0x8d));
    pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x47c);
    *(undefined4 *)(puVar31 + -0x8c) = 0xe;
    iVar6 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x90));
    puVar36 = PTR_DAT_0127c314;
    if (iVar6 == 0) break;
    uVar18 = **(undefined4 **)((int)puVar31 - 0x494);
    *(undefined4 *)(puVar31 + -0x8c) = 1;
    func_0x00e97d9c(puVar31 + -0x92,0,uVar18,*(undefined4 *)(puVar31 + -0x8d));
    pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x48c);
    *(undefined4 *)(puVar31 + -0x8c) = 2;
    uVar18 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x92));
    uVar21 = **(undefined4 **)(puVar31 + -0x93);
    *(undefined4 *)(puVar31 + -0x8c) = 3;
    pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar18,uVar21);
    if (pUVar8 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar31 + -0x8c) = 4;
      func_0x00e899f0();
      pUVar8 = extraout_r1_09;
    }
    *(undefined4 *)(puVar31 + -0x8c) = 5;
    *(UnityEngine_Object **)(puVar31 + -0x94) = pUVar8;
    pSVar26 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
    if (pSVar26 == (System_String *)0x0) {
      *(undefined4 *)(puVar31 + -0x8c) = 6;
      pSVar26 = (System_String *)func_0x00e899f0();
    }
    pSVar23 = (System_String *)**(undefined4 **)((int)puVar31 - 0x49c);
    *(undefined4 *)(puVar31 + -0x8c) = 7;
    bVar3 = System.String::StartsWith(pSVar26,pSVar23,(void *)0x0);
    uVar57 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x494),puVar31 + -0x90);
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
      uVar18 = *(undefined4 *)((int)puVar31 - 0x46c);
      *(undefined4 *)(puVar31 + -0x8c) = 10;
      func_0x00e97d5c(puVar31 + -0x91,0x1e,uVar18);
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x484);
      *(undefined4 *)(puVar31 + -0x8c) = 0xb;
      (*pcVar27)(*(undefined4 *)(puVar31 + -0x91),*(undefined4 *)(puVar31 + -0x94));
      uVar34 = 0xd;
      uVar57 = CONCAT44(*(undefined4 *)((int)puVar31 - 0x494),puVar31 + -0x90);
    }
  }
  unaff_r8 = (EnemyBoss *)0x0;
  uVar18 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar31 + -0x8d),uVar18);
  if (iVar6 != 0) {
    uVar18 = *(undefined4 *)puVar36;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    func_0x00e97d9c(puVar31 + -0x8f,0,uVar18);
    pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x474);
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    (*pcVar27)(*(undefined4 *)(puVar31 + -0x8f));
  }
  pSVar26 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
  pUVar35 = UnityEngine.GameObject::Find((void *)0x0,pSVar26,(void *)0x0);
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
    SVar22.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
    pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar22,(void *)0x0);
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
      uVar18 = *(undefined4 *)((int)puVar31 - 0x46c);
      *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
      func_0x00e97d5c(puVar31 + -0x8f,0x17,uVar18);
      pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x474);
      *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
      iVar6 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x8f));
      *(int *)((int)puVar31 - 0x494) = iVar6;
      if (iVar6 < 1) {
LAB_00067e00:
        func_0x00e0bfa4((int)puVar31 - 0x464);
        return;
      }
      iVar6 = 0;
      *(undefined **)(puVar31 + -0x93) = PTR_DAT_0127c750;
      puVar39 = PTR_DAT_0127c9a8;
      puVar36 = PTR_DAT_0127c9a4;
      unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
      while( true ) {
        uVar18 = *(undefined4 *)((int)puVar31 - 0x46c);
        *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
        func_0x00e97d5c(puVar31 + -0x8f,0x15,uVar18);
        pcVar27 = (code *)**(undefined4 **)((int)puVar31 - 0x474);
        *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
        uVar18 = (*pcVar27)(*(undefined4 *)(puVar31 + -0x8f),iVar6);
        uVar21 = **(undefined4 **)(puVar31 + -0x93);
        *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
        pUVar35 = (UnityEngine_GameObject *)func_0x00065ed8(uVar18,uVar21);
        if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
          *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar22.value = *(void **)puVar36;
        *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
        pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar22,(void *)0x0);
        if (pUVar35 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
        pUVar9 = UnityEngine.GameObject::GetComponent(pUVar35,pSVar10,(void *)0x0);
        if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar39)) ||
           (pUVar9 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)(puVar31 + -0x8c) = 0xffffffff;
        UnityEngine.AudioSource::set_volume
                  ((UnityEngine_AudioSource *)pUVar9,*(float *)(puVar31 + -0x8e),
                   (void *)*(float *)(puVar31 + -0x8e));
        iVar6 = iVar6 + 1;
        if (*(int *)((int)puVar31 - 0x494) <= iVar6) goto LAB_00067e00;
      }
    }
  }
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
