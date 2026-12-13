// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Dragon__isPlayerInFlame (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10e854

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

bool Dragon::isPlayerInFlame(Dragon *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined1 uVar3;
  bool bVar4;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  undefined1 extraout_r0_02;
  int iVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Component *pUVar7;
  System_Type *pSVar8;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_GUILayer *pUVar10;
  EnemyBoss *pEVar11;
  UnityEngine_Object *pUVar12;
  UnityEngine_Transform *method_00;
  UnityEngine_SpriteRenderer *pUVar13;
  EnemyBoss *__this_00;
  int iVar14;
  UnityEngine_AnimationState *pUVar15;
  UnityEngine_Animation *extraout_r0_03;
  UnityEngine_AnimationClip *pUVar16;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  UnityEngine_Transform *pUVar17;
  Dragon *__this_01;
  float extraout_r0_07;
  float extraout_r0_08;
  AudioManager *__this_02;
  AudioManager *__this_03;
  undefined1 extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  System_String *extraout_r1_01;
  undefined4 uVar18;
  undefined *extraout_r1_02;
  UnityEngine_Object *extraout_r1_03;
  System_String *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  System_RuntimeTypeHandle SVar19;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  int extraout_r1_08;
  System_String *pSVar20;
  UnityEngine_Object *extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 *puVar21;
  void *method_01;
  System_String *pSVar22;
  undefined4 extraout_r1_11;
  code *pcVar23;
  System_String *extraout_r2;
  undefined *extraout_r2_00;
  System_String *extraout_r2_01;
  uint extraout_r2_02;
  undefined4 extraout_r2_03;
  void *method_02;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  UnityEngine_Component *pUVar24;
  UnityEngine_Transform *unaff_r4;
  undefined4 uVar25;
  void *pvVar26;
  undefined4 unaff_r5;
  UnityEngine_Animation *pUVar27;
  uint uVar28;
  UnityEngine_GameObject *pUVar29;
  undefined *puVar30;
  UnityEngine_SpriteRenderer *unaff_r6;
  int iVar31;
  void *pvVar32;
  undefined1 *unaff_r7;
  EnemyBoss *unaff_r8;
  undefined *puVar33;
  UnityEngine_Object *unaff_r10;
  EnemyBoss *unaff_r11;
  int iVar34;
  undefined4 unaff_lr;
  int *piVar35;
  undefined8 uVar36;
  UnityEngine_Vector3 UVar37;
  UnityEngine_Vector3 UVar38;
  UnityEngine_Quaternion UVar39;
  undefined1 extraout_var [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float d;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float extraout_s3;
  UnityEngine_Quaternion UVar46;
  float d_00;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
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
  float fVar50;
  undefined8 unaff_d8;
  undefined8 uVar51;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar52;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 axis;
  
code_r0x00112854:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(UnityEngine_SpriteRenderer **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(UnityEngine_Transform **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(EnemyBoss **)((int)register0x00000054 + -0x18) = unaff_r8;
  *(undefined8 *)((int)register0x00000054 + -0x30) = unaff_d8;
  *(undefined8 *)((int)register0x00000054 + -0x28) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x20) = unaff_d10;
  uVar25 = 0x141d00c;
  if (cRam0141d00c == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127c980;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xc2,method);
    *(int *)PTR_DAT_0127c980 = iVar14;
    cRam0141d00c = '\x01';
  }
  pUVar27 = __this->animation;
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  puVar30 = PTR_DAT_0127c980;
  if ((pUVar27 != (UnityEngine_Animation *)0x0) &&
     (pUVar15 = UnityEngine.Animation::get_Item
                          (pUVar27,*(System_String **)
                                    (*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xb4),(void *)0x0),
     unaff_r6 = (UnityEngine_SpriteRenderer *)puVar30, pUVar15 != (UnityEngine_AnimationState *)0x0)
     ) {
    UnityEngine.AnimationState::get_time(pUVar15,(void *)0x0);
    pUVar27 = extraout_r0_03;
    if ((__this->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar15 = UnityEngine.Animation::get_Item
                             (__this->animation,
                              *(System_String **)(*(int *)(*(int *)puVar30 + 0x50) + 0xb4),
                              (void *)0x0), pUVar15 != (UnityEngine_AnimationState *)0x0 &&
        (pUVar16 = UnityEngine.AnimationState::get_clip(pUVar15,(void *)0x0),
        pUVar16 != (UnityEngine_AnimationClip *)0x0)))) {
      pUVar27 = (UnityEngine_Animation *)0x0;
      UnityEngine.AnimationClip::get_length(pUVar16,(void *)0x0);
      fVar50 = (float)extraout_r0_03 / extraout_r0_04;
      unaff_d8 = CONCAT44(extraout_r0_03,fVar50);
      EnemyBoss::GetPlayerHorizontalAngle((EnemyBoss *)__this,(void *)0x0);
      unaff_d9 = CONCAT44(extraout_r0_05,extraout_r0_05);
      Enemy::GetHorizontalSqrDistanceFromPlayer((Enemy *)__this,method_01);
      unaff_d10 = CONCAT44(extraout_r0_06,extraout_r0_06);
      unaff_r6 = (UnityEngine_SpriteRenderer *)0x10;
      while( true ) {
        pvVar26 = __this->flameCheckers;
        uVar25 = 0;
        if (pvVar26 == (void *)0x0) break;
        if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar27) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(float *)((int)pvVar26 + (int)unaff_r6) < fVar50) {
          pvVar26 = __this->flameCheckers;
          uVar25 = 0;
          if (pvVar26 == (void *)0x0) break;
          if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar27) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (fVar50 < *(float *)((undefined *)((int)pvVar26 + (int)unaff_r6) + 4)) {
            pvVar26 = __this->flameCheckers;
            uVar25 = 0;
            if (pvVar26 == (void *)0x0) break;
            if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar27) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(float *)((undefined *)((int)pvVar26 + (int)unaff_r6) + 8) < extraout_r0_05) {
              pvVar26 = __this->flameCheckers;
              uVar25 = 0;
              if (pvVar26 == (void *)0x0) break;
              if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar27) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (extraout_r0_05 < *(float *)((undefined *)((int)pvVar26 + (int)unaff_r6) + 0xc)) {
                pvVar26 = __this->flameCheckers;
                uVar25 = 0;
                if (pvVar26 == (void *)0x0) break;
                if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar27) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (extraout_r0_06 < *(float *)((undefined *)((int)pvVar26 + (int)unaff_r6) + 0x10))
                {
                  return true;
                }
              }
            }
          }
        }
        pUVar27 = (UnityEngine_Animation *)((int)&pUVar27->klass + 1);
        unaff_r6 = (UnityEngine_SpriteRenderer *)&unaff_r6[1].monitor;
        if (4 < (int)pUVar27) {
          return false;
        }
      }
    }
  }
  iVar14 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0x112a29;
  *(undefined1 **)((int)register0x00000054 + -0x38) = (undefined1 *)((int)register0x00000054 + -8);
  *(UnityEngine_SpriteRenderer **)((int)register0x00000054 + -0x3c) = unaff_r6;
  *(UnityEngine_Animation **)((int)register0x00000054 + -0x40) = pUVar27;
  *(undefined4 *)((int)register0x00000054 + -0x44) = uVar25;
  *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x48) = 0;
  if ((*(Player **)(iVar14 + 0x50) != (Player *)0x0) &&
     (pUVar17 = Player::GetTransform(*(Player **)(iVar14 + 0x50),(void *)0x0),
     pUVar17 != (UnityEngine_Transform *)0x0)) {
    unaff_r6 = (UnityEngine_SpriteRenderer *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)((int)register0x00000054 + -0x5c),pUVar17);
    if (*(void **)(iVar14 + 0xc) != (void *)0x0) {
      UVar38 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)((int)register0x00000054 + -0x68),
                          *(void **)(iVar14 + 0xc));
      *(undefined4 *)((int)register0x00000054 + -0x88) =
           *(undefined4 *)((int)register0x00000054 + -0x54);
      *(undefined4 *)((int)register0x00000054 + -0x84) =
           *(undefined4 *)((int)register0x00000054 + -0x68);
      *(undefined4 *)((int)register0x00000054 + -0x80) =
           *(undefined4 *)((int)register0x00000054 + -100);
      *(undefined4 *)((int)register0x00000054 + -0x7c) =
           *(undefined4 *)((int)register0x00000054 + -0x60);
      *(undefined4 *)((int)register0x00000054 + -0x78) = 0;
      b.y = (float)extraout_s4_05;
      b.x = (float)extraout_s3_00;
      b.z = extraout_s5_05;
      UVar38 = UnityEngine.Vector3::op_Subtraction
                         ((undefined1 *)((int)register0x00000054 + -0x74),UVar38,b,(void *)0x0);
      *(undefined4 *)((int)register0x00000054 + -0x48) =
           *(undefined4 *)((int)register0x00000054 + -0x6c);
      *(undefined8 *)((int)register0x00000054 + -0x50) =
           *(undefined8 *)((int)register0x00000054 + -0x74);
      *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
      UnityEngine.Vector3::get_sqrMagnitude(UVar38,(undefined1 *)((int)register0x00000054 + -0x50));
      return (bool)extraout_r0_01;
    }
  }
  __this_01 = (Dragon *)func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x8c) = 0x112a91;
  *(undefined1 **)((int)register0x00000054 + -0x90) =
       (undefined1 *)((int)register0x00000054 + -0x38);
  *(UnityEngine_SpriteRenderer **)((int)register0x00000054 + -0x94) = unaff_r6;
  *(UnityEngine_Animation **)((int)register0x00000054 + -0x98) = pUVar27;
  piVar35 = (int *)((int)register0x00000054 + -0x9c);
  *piVar35 = iVar14;
  *(undefined8 *)((int)register0x00000054 + -0xa4) = unaff_d8;
  if (cRam0141d010 == '\0') {
    uVar25 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar25;
    uVar25 = func_0x00e8f1d0(0x1f6);
    *(undefined4 *)PTR_DAT_0127da74 = uVar25;
    cRam0141d010 = '\x01';
  }
  puVar30 = PTR_DAT_0127c980;
  pUVar27 = __this_01->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar27 == (UnityEngine_Animation *)0x0) ||
     (pUVar15 = UnityEngine.Animation::get_Item
                          (pUVar27,*(System_String **)(*(int *)(*(int *)puVar30 + 0x50) + 0xbc),
                           (void *)0x0), pUVar15 == (UnityEngine_AnimationState *)0x0)) {
LAB_00112ba0:
    func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  UnityEngine.AnimationState::get_time(pUVar15,(void *)0x0);
  if ((__this_01->animation == (UnityEngine_Animation *)0x0) ||
     ((pUVar15 = UnityEngine.Animation::get_Item
                           (__this_01->animation,
                            *(System_String **)(*(int *)(*(int *)puVar30 + 0x50) + 0xbc),(void *)0x0
                           ), pUVar15 == (UnityEngine_AnimationState *)0x0 ||
      (pUVar16 = UnityEngine.AnimationState::get_clip(pUVar15,(void *)0x0),
      pUVar16 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_00112ba0;
  UnityEngine.AnimationClip::get_length(pUVar16,(void *)0x0);
  if ((extraout_r0_07 / extraout_r0_08 <= 0.24) || (0.74 <= extraout_r0_07 / extraout_r0_08)) {
    unaff_d8 = *(undefined8 *)((int)register0x00000054 + -0xa4);
    *(undefined4 *)((int)register0x00000054 + -0x8c) =
         *(undefined4 *)((int)register0x00000054 + -0x8c);
    *(undefined4 *)((int)register0x00000054 + -0x90) =
         *(undefined4 *)((int)register0x00000054 + -0x90);
    *(undefined4 *)((int)register0x00000054 + -0x94) =
         *(undefined4 *)((int)register0x00000054 + -0x94);
    *(undefined4 *)((int)register0x00000054 + -0x98) =
         *(undefined4 *)((int)register0x00000054 + -0x98);
    *piVar35 = *piVar35;
    puVar30 = (undefined *)0x141cff8;
    if (cRam0141cff8 == '\0') {
      uVar25 = func_0x00e8e864(0x8000013a);
      *(undefined4 *)PTR_DAT_0127d698 = uVar25;
      cRam0141cff8 = '\x01';
    }
    if ((((__this_01->mouthFire != (UnityEngine_GameObject *)0x0) &&
         (pUVar17 = UnityEngine.GameObject::get_transform(__this_01->mouthFire,(void *)0x0),
         pUVar17 != (UnityEngine_Transform *)0x0)) &&
        (pUVar17 = UnityEngine.Transform::GetChild(pUVar17,0,(void *)0x0),
        puVar33 = PTR_DAT_0127d698, pUVar17 != (UnityEngine_Transform *)0x0)) &&
       (pUVar10 = UnityEngine.Component::GetComponent<GUILayer>
                            ((UnityEngine_Component *)pUVar17,*(void **)PTR_DAT_0127d698),
       puVar30 = puVar33, pUVar10 != (UnityEngine_GUILayer *)0x0)) {
      UnityEngine.ParticleEmitter::set_emit
                ((UnityEngine_ParticleEmitter *)pUVar10,false,(void *)0x0);
      if (((__this_01->mouthFire != (UnityEngine_GameObject *)0x0) &&
          (pUVar17 = UnityEngine.GameObject::get_transform(__this_01->mouthFire,(void *)0x0),
          pUVar17 != (UnityEngine_Transform *)0x0)) &&
         ((pUVar17 = UnityEngine.Transform::GetChild(pUVar17,1,(void *)0x0),
          pUVar17 != (UnityEngine_Transform *)0x0 &&
          (pUVar10 = UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar17,*(void **)puVar33),
          pUVar10 != (UnityEngine_GUILayer *)0x0)))) {
        *(undefined4 *)((int)register0x00000054 + -0x8c) =
             *(undefined4 *)((int)register0x00000054 + -0x8c);
        *(undefined4 *)((int)register0x00000054 + -0x90) =
             *(undefined4 *)((int)register0x00000054 + -0x90);
        *(undefined4 *)((int)register0x00000054 + -0x94) =
             *(undefined4 *)((int)register0x00000054 + -0x94);
        *(undefined4 *)((int)register0x00000054 + -0x98) =
             *(undefined4 *)((int)register0x00000054 + -0x98);
        *piVar35 = *piVar35;
        if (pcRam0142438c == (code *)0x0) {
          pcRam0142438c =
               (code *)func_0x00e8c184("UnityEngine.ParticleEmitter::set_emit(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f780c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*pcRam0142438c)(pUVar10,0);
        return (bool)uVar3;
      }
    }
    pEVar11 = (EnemyBoss *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0xa0) = 0x1121a5;
    *(undefined1 **)((int)register0x00000054 + -0xa4) =
         (undefined1 *)((int)register0x00000054 + -0x90);
    *(int *)((int)register0x00000054 + -0xa8) = 0;
    *(int *)((int)register0x00000054 + -0xac) = (int)__this_01;
    if (cRam0141cffc == '\0') {
      uVar25 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar25;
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
       (pUVar15 = UnityEngine.Animation::get_Item
                            (pUVar27,*(System_String **)(*(int *)(*(int *)puVar33 + 0x50) + 0xac),
                             (void *)0x0), pUVar15 != (UnityEngine_AnimationState *)0x0)) {
      iVar14 = *(int *)((int)register0x00000054 + -0xac);
      iVar5 = *(int *)((int)register0x00000054 + -0xa8);
      iVar31 = *(int *)((int)register0x00000054 + -0xa4);
      iVar34 = *(int *)((int)register0x00000054 + -0xa0);
UnityEngine_AnimationState_set_time:
      piVar35[-1] = iVar34;
      piVar35[-2] = iVar31;
      piVar35[-3] = (int)puVar30;
      piVar35[-4] = iVar5;
      piVar35[-5] = iVar14;
      if (pcRam01423e20 == (code *)0x0) {
        pcRam01423e20 =
             (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
      }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*pcRam01423e20)(pUVar15,0);
      return (bool)uVar3;
    }
    pEVar11 = (EnemyBoss *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0xb0) = 0x112225;
    *(undefined1 **)((int)register0x00000054 + -0xb4) =
         (undefined1 *)((int)register0x00000054 + -0xa4);
    *(undefined **)((int)register0x00000054 + -0xb8) = puVar30;
    *(undefined **)((int)register0x00000054 + -0xbc) = puVar33;
    *(UnityEngine_Animation **)((int)register0x00000054 + -0xc0) = pUVar27;
    *(EnemyBoss **)((int)register0x00000054 + -0xc4) = unaff_r11;
    *(UnityEngine_Object **)((int)register0x00000054 + -200) = unaff_r10;
    *(Dragon **)((int)register0x00000054 + -0xcc) = __this;
    *(undefined8 *)((int)register0x00000054 + -0xd4) = unaff_d8;
    if (cRam0141d000 == '\0') {
      uVar25 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar25;
      uVar25 = func_0x00e8e7f8(0xcb);
      *(undefined4 *)PTR_DAT_0127ca34 = uVar25;
      uVar25 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar25;
      uVar25 = func_0x00e8e864(0x8000013b);
      *(undefined4 *)PTR_DAT_0127d790 = uVar25;
      uVar25 = func_0x00e8f1d0(0x1f2);
      *(undefined4 *)PTR_DAT_0127da64 = uVar25;
      uVar25 = func_0x00e8f1d0(499);
      *(undefined4 *)PTR_DAT_0127da68 = uVar25;
      uVar25 = func_0x00e8f1d0(500);
      *(undefined4 *)PTR_DAT_0127da6c = uVar25;
      cRam0141d000 = '\x01';
    }
    *(undefined4 *)((int)register0x00000054 + -0xdc) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xe0) = 0;
    puVar30 = PTR_DAT_0127da64;
    *(undefined4 *)((int)register0x00000054 + -0xe8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xec) = 0;
    pSVar22 = *(System_String **)puVar30;
    *(undefined4 *)((int)register0x00000054 + -0xd8) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xe4) = 0;
    pUVar12 = UnityEngine.Resources::Load((void *)0x0,pSVar22,(void *)0x0);
    pUVar29 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar12;
    }
    pUVar17 = pEVar11->enemyTransform;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar17 != (UnityEngine_Transform *)0x0) {
      iVar14 = *(int *)pUVar29;
      pUVar29 = (UnityEngine_GameObject *)0x0;
      method_00 = UnityEngine.Transform::FindChild
                            (pUVar17,*(System_String **)(*(int *)(iVar14 + 0x50) + 0x28),(void *)0x0
                            );
      if (method_00 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)((int)register0x00000054 + -0xf8),method_00);
        __this = *(Dragon **)((int)register0x00000054 + -0xf8);
        unaff_r10 = *(UnityEngine_Object **)((int)register0x00000054 + -0xf4);
        pUVar17 = *(UnityEngine_Transform **)((int)register0x00000054 + -0xf0);
        UVar39 = UnityEngine.Quaternion::get_identity
                           ((undefined1 *)((int)register0x00000054 + -0x108),(void *)0x0);
        *(UnityEngine_Transform **)((int)register0x00000054 + -0x144) = pUVar17;
        *(undefined4 *)((int)register0x00000054 + -0x140) =
             *(undefined4 *)((int)register0x00000054 + -0x108);
        *(undefined4 *)((int)register0x00000054 + -0x13c) =
             *(undefined4 *)((int)register0x00000054 + -0x104);
        *(undefined4 *)((int)register0x00000054 + -0x138) =
             *(undefined4 *)((int)register0x00000054 + -0x100);
        *(undefined4 *)((int)register0x00000054 + -0x134) =
             *(undefined4 *)((int)register0x00000054 + -0xfc);
        *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
        UVar46.x = UVar39.w;
        UVar46.y = (float)extraout_s4;
        UVar46.w = (float)extraout_s6;
        UVar46.z = (float)extraout_s5;
        pUVar6 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,UVar39._0_12_,UVar46,__this);
        puVar30 = PTR_DAT_0127cb44;
        pUVar9 = pUVar29;
        if (pUVar6 != (UnityEngine_Object *)0x0) {
          if (pUVar6->klass != *(void **)PTR_DAT_0127c750) {
            pUVar6 = (UnityEngine_Object *)0x0;
          }
          pUVar9 = (UnityEngine_GameObject *)pUVar6;
        }
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(pEVar11->targetToLookAt).x);
        iVar14 = *(int *)PTR_DAT_0127cb44;
        fVar50 = extraout_s4_00;
        z = extraout_s5_00;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar1._12_4_ = 0;
          auVar1._0_12_ = extraout_var;
          UVar39 = (UnityEngine_Quaternion)(auVar1 << 0x20);
          iVar14 = *(int *)puVar30;
          fVar50 = extraout_s4_01;
          z = extraout_s5_01;
        }
        auVar40._12_4_ = UVar39.w;
        auVar40._0_8_ = UVar39._0_8_;
        auVar40._8_4_ = 0x3dcccccd;
        auVar41._4_12_ = auVar40._4_12_;
        auVar41._0_4_ = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0x4c);
        *(undefined4 *)((int)register0x00000054 + -0x144) = 0;
        uVar51 = FixedToFP(auVar41._0_8_,0,0,0,0x20);
        auVar42._8_8_ = auVar40._8_8_;
        auVar42._0_8_ = FloatVectorAdd(uVar51,auVar42._8_8_,2);
        UnityEngine.Vector3::_ctor
                  (auVar42._0_12_,auVar40._12_4_,fVar50,z,
                   (undefined1 *)((int)register0x00000054 + -0xe0));
        pUVar29 = (UnityEngine_GameObject *)0x0;
        if (pUVar9 != (UnityEngine_GameObject *)0x0) {
          pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              (pUVar9,*(void **)PTR_DAT_0127d790);
          *(undefined4 *)((int)register0x00000054 + -0x144) =
               *(undefined4 *)((int)register0x00000054 + -0xd8);
          *(Dragon **)((int)register0x00000054 + -0x140) = __this;
          *(UnityEngine_Object **)((int)register0x00000054 + -0x13c) = unaff_r10;
          *(UnityEngine_Transform **)((int)register0x00000054 + -0x138) = pUVar17;
          *(undefined4 *)((int)register0x00000054 + -0x134) = 0;
          UVar38.x = auVar42._12_4_;
          UVar38.y = (float)extraout_s4_02;
          UVar38.z = extraout_s5_02;
          UVar38 = UnityEngine.Vector3::op_Subtraction
                             ((undefined1 *)((int)register0x00000054 + -0x114),auVar42._0_12_,UVar38
                              ,(void *)0x0);
          *(undefined4 *)((int)register0x00000054 + -0xe4) =
               *(undefined4 *)((int)register0x00000054 + -0x10c);
          *(undefined8 *)((int)register0x00000054 + -0xec) =
               *(undefined8 *)((int)register0x00000054 + -0x114);
          auVar43._0_12_ =
               UnityEngine.Vector3::get_normalized
                         (UVar38,(undefined1 *)((int)register0x00000054 + -0x120));
          auVar43._12_4_ = d;
          auVar44._4_12_ = auVar43._4_12_;
          auVar44._0_4_ = pEVar11[1].deadRemoveBodyTimer;
          *(undefined4 *)((int)register0x00000054 + -0x13c) = 0;
          *(Timer **)((int)register0x00000054 + -0x140) = auVar44._0_4_;
          *(undefined4 *)((int)register0x00000054 + -0x144) =
               *(undefined4 *)((int)register0x00000054 + -0x118);
          auVar45._0_8_ = auVar44._0_8_;
          auVar45._8_8_ = auVar43._8_8_;
          UnityEngine.Vector3::op_Multiply
                    ((undefined1 *)((int)register0x00000054 + -300),auVar45._0_12_,d,(void *)0x0);
          pUVar29 = (UnityEngine_GameObject *)0x0;
          if (pUVar13 != (UnityEngine_SpriteRenderer *)0x0) {
            uVar51 = *(undefined8 *)((int)register0x00000054 + -300);
            pUVar13[1].m_UnityRuntimeReferenceData.instanceID =
                 *(int *)((int)register0x00000054 + -0x124);
            pUVar13[1].klass = (void *)(int)uVar51;
            pUVar13[1].monitor = (void *)(int)((ulonglong)uVar51 >> 0x20);
            pUVar13[2].klass = (void *)pEVar11[1].maxHp;
            pUVar13[2].monitor = *(void **)&pEVar11[1].beWokeUp;
            pUVar13[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
            pUVar13[2].m_UnityRuntimeReferenceData.instanceID = 0;
            puVar30 = PTR_DAT_0127da68;
            pUVar13[3].klass = (void *)pEVar11->enemyType;
            pUVar13[3].monitor = *(void **)puVar30;
            puVar30 = PTR_DAT_0127da6c;
            pUVar13[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)pEVar11[1].lastTarget.x;
            EnemyBoss::PlaySoundSingle(pEVar11,*(System_String **)puVar30,(void *)0x0);
            return (bool)extraout_r0;
          }
        }
      }
    }
    func_0x00e899f0();
    __this_00 = pUVar17->klass;
    pvVar26 = pUVar17->monitor;
    iVar14 = (pUVar17->m_UnityRuntimeReferenceData).instanceID;
    puVar30 = (pUVar17->m_UnityRuntimeReferenceData).cachedPtr;
    pvVar32 = pUVar17[1].klass;
    *(undefined4 *)((int)register0x00000054 + -0x148) = 0x1124c7;
    *(void **)((int)register0x00000054 + -0x14c) = pvVar32;
    *(int *)((int)register0x00000054 + -0x150) = (int)&pUVar29[-0xd].monitor;
    *(int *)((int)register0x00000054 + -0x154) = (int)&pUVar17[1].monitor;
    if (cRam0141d004 == '\0') {
      uVar25 = func_0x00e8e7f8(0xc2,extraout_r1_10,pvVar26,iVar14);
      *(undefined4 *)PTR_DAT_0127c980 = uVar25;
      cRam0141d004 = '\x01';
    }
    EnemyBoss::set_CanShot(__this_00,true,(void *)0x0);
    puVar33 = PTR_DAT_0127c980;
    pUVar27 = __this_00->animation;
    if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((pUVar27 != (UnityEngine_Animation *)0x0) &&
       (pUVar15 = UnityEngine.Animation::get_Item
                            (pUVar27,*(System_String **)(*(int *)(*(int *)puVar33 + 0x50) + 0x58),
                             (void *)0x0), pUVar15 != (UnityEngine_AnimationState *)0x0)) {
      iVar14 = *(int *)((int)register0x00000054 + -0x154);
      iVar5 = *(int *)((int)register0x00000054 + -0x150);
      iVar31 = *(int *)((int)register0x00000054 + -0x14c);
      iVar34 = *(int *)((int)register0x00000054 + -0x148);
      piVar35 = (int *)((int)register0x00000054 + -0x144);
      goto UnityEngine_AnimationState_set_time;
    }
    unaff_r8 = (EnemyBoss *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x158) = 0x11254b;
    *(undefined1 **)((int)register0x00000054 + -0x15c) =
         (undefined1 *)((int)register0x00000054 + -0x14c);
    *(undefined **)((int)register0x00000054 + -0x160) = puVar30;
    *(undefined **)((int)register0x00000054 + -0x164) = puVar33;
    *(UnityEngine_Animation **)((int)register0x00000054 + -0x168) = pUVar27;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x15c);
    *(EnemyBoss **)((int)register0x00000054 + -0x16c) = pEVar11;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x170) = unaff_r10;
    *(Dragon **)((int)register0x00000054 + -0x174) = __this;
    *(undefined8 *)((int)register0x00000054 + -400) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x188) = unaff_d9;
    unaff_r5 = 0x141d008;
    if (cRam0141d008 == '\0') {
      uVar25 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar25;
      uVar25 = func_0x00e8e7f8(0xcb);
      *(undefined4 *)PTR_DAT_0127ca34 = uVar25;
      uVar25 = func_0x00e8e864(0x8000013b);
      *(undefined4 *)PTR_DAT_0127d790 = uVar25;
      uVar25 = func_0x00e8f1d0(0x1f2);
      *(undefined4 *)PTR_DAT_0127da64 = uVar25;
      uVar25 = func_0x00e8f1d0(499);
      *(undefined4 *)PTR_DAT_0127da68 = uVar25;
      uVar25 = func_0x00e8f1d0(0x1f5);
      *(undefined4 *)PTR_DAT_0127da70 = uVar25;
      cRam0141d008 = '\x01';
    }
    pUVar6 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127da64,(void *)0x0);
    unaff_r10 = (UnityEngine_Object *)0x0;
    if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
      unaff_r10 = pUVar6;
    }
    *(UnityEngine_Object **)((int)register0x00000054 + -0x21c) = unaff_r10;
    unaff_r6 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127ca34;
    unaff_r4 = unaff_r8->enemyTransform;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((unaff_r4 != (UnityEngine_Transform *)0x0) &&
       (pUVar17 = UnityEngine.Transform::FindChild
                            (unaff_r4,*(System_String **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x28),
                             (void *)0x0), pUVar17 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)((int)register0x00000054 + -0x19c),pUVar17);
      unaff_r4 = (UnityEngine_Transform *)0x0;
      *(undefined4 *)((int)register0x00000054 + -0x208) =
           *(undefined4 *)((int)register0x00000054 + -0x19c);
      *(undefined4 *)((int)register0x00000054 + -0x20c) =
           *(undefined4 *)((int)register0x00000054 + -0x198);
      *(undefined4 *)((int)register0x00000054 + -0x210) =
           *(undefined4 *)((int)register0x00000054 + -0x194);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc1b40000);
      unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x42340000);
      *(undefined **)((int)register0x00000054 + -0x214) = PTR_DAT_0127c750;
      *(undefined **)((int)register0x00000054 + -0x218) = PTR_DAT_0127d790;
      *(undefined **)((int)register0x00000054 + -0x220) = PTR_DAT_0127da68;
      while( true ) {
        unaff_r5 = 0;
        UVar39 = UnityEngine.Quaternion::get_identity
                           ((undefined1 *)((int)register0x00000054 + -0x1ac),(void *)0x0);
        unaff_r6 = *(UnityEngine_SpriteRenderer **)((int)register0x00000054 + -0x210);
        *(UnityEngine_SpriteRenderer **)((int)register0x00000054 + -0x240) = unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x23c) =
             *(undefined4 *)((int)register0x00000054 + -0x1ac);
        *(undefined4 *)((int)register0x00000054 + -0x238) =
             *(undefined4 *)((int)register0x00000054 + -0x1a8);
        *(undefined4 *)((int)register0x00000054 + -0x234) =
             *(undefined4 *)((int)register0x00000054 + -0x1a4);
        *(undefined4 *)((int)register0x00000054 + -0x230) =
             *(undefined4 *)((int)register0x00000054 + -0x1a0);
        *(undefined4 *)((int)register0x00000054 + -0x22c) = 0;
        rotation.x = UVar39.w;
        rotation.y = (float)extraout_s4_03;
        rotation.w = (float)extraout_s6_00;
        rotation.z = (float)extraout_s5_03;
        pEVar11 = (EnemyBoss *)
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,unaff_r10,UVar39._0_12_,rotation,
                             *(void **)((int)register0x00000054 + -0x208));
        if (((pEVar11 == (EnemyBoss *)0x0) ||
            (pEVar11->klass != (void *)**(undefined4 **)((int)register0x00000054 + -0x214))) ||
           (pEVar11 == (EnemyBoss *)0x0)) break;
        unaff_r10 = (UnityEngine_Object *)
                    UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pEVar11,(void *)0x0);
        if (unaff_r8->enemyTransform == (UnityEngine_Transform *)0x0) break;
        UVar37 = UnityEngine.Transform::get_up
                           ((UnityEngine_Transform *)((int)register0x00000054 + -0x1b8),
                            unaff_r8->enemyTransform);
        uVar51 = FixedToFP(CONCAT44(unaff_r4,unaff_r4),0,0,0,0x20);
        *(UnityEngine_Transform **)((int)register0x00000054 + -0x204) = unaff_r4;
        *(undefined4 *)((int)register0x00000054 + -0x240) =
             *(undefined4 *)((int)register0x00000054 + -0x1b4);
        *(undefined4 *)((int)register0x00000054 + -0x23c) =
             *(undefined4 *)((int)register0x00000054 + -0x1b0);
        *(undefined4 *)((int)register0x00000054 + -0x238) = 0;
        uVar51 = FloatVectorMult(uVar51,unaff_d8,2,0x20);
        uVar36 = FloatVectorAdd(uVar51,unaff_d9,2);
        axis.z = extraout_s3;
        axis.x = (float)SUB84(uVar36,4);
        axis.y = UVar37.z;
        UnityEngine.Quaternion::AngleAxis
                  ((undefined1 *)((int)register0x00000054 + -0x1c8),(float)uVar36,axis,(void *)0x0);
        if (unaff_r8->enemyTransform == (UnityEngine_Transform *)0x0) break;
        UVar46 = UnityEngine.Transform::get_rotation
                           ((UnityEngine_Transform *)((int)register0x00000054 + -0x1d8),
                            unaff_r8->enemyTransform);
        unaff_r6 = *(UnityEngine_SpriteRenderer **)((int)register0x00000054 + -0x1d8);
        unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x1d4);
        *(undefined4 *)((int)register0x00000054 + -0x240) =
             *(undefined4 *)((int)register0x00000054 + -0x1c0);
        *(undefined4 *)((int)register0x00000054 + -0x23c) =
             *(undefined4 *)((int)register0x00000054 + -0x1bc);
        *(UnityEngine_SpriteRenderer **)((int)register0x00000054 + -0x238) = unaff_r6;
        *(undefined4 *)((int)register0x00000054 + -0x234) = unaff_r5;
        *(undefined4 *)((int)register0x00000054 + -0x230) =
             *(undefined4 *)((int)register0x00000054 + -0x1d0);
        unaff_r4 = (UnityEngine_Transform *)0x0;
        *(undefined4 *)((int)register0x00000054 + -0x22c) =
             *(undefined4 *)((int)register0x00000054 + -0x1cc);
        *(undefined4 *)((int)register0x00000054 + -0x228) = 0;
        UVar39.y = (float)extraout_s5_04;
        UVar39.x = (float)extraout_s4_04;
        UVar39.z = (float)extraout_s6_01;
        UVar39.w = extraout_s7;
        UVar39 = UnityEngine.Quaternion::op_Multiply
                           ((undefined1 *)((int)register0x00000054 + -0x1e8),UVar46,UVar39,
                            (void *)0x0);
        if (unaff_r10 == (UnityEngine_Object *)0x0) break;
        *(undefined4 *)((int)register0x00000054 + -0x240) =
             *(undefined4 *)((int)register0x00000054 + -0x1dc);
        *(undefined4 *)((int)register0x00000054 + -0x23c) = 0;
        UnityEngine.Transform::set_rotation
                  ((UnityEngine_Transform *)unaff_r10,UVar39,
                   *(void **)((int)register0x00000054 + -0x1e8));
        unaff_r6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                             ((UnityEngine_GameObject *)pEVar11,
                              (void *)**(undefined4 **)((int)register0x00000054 + -0x218));
        pUVar17 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)pEVar11,(void *)0x0);
        if (pUVar17 == (UnityEngine_Transform *)0x0) break;
        auVar47._0_12_ =
             UnityEngine.Transform::get_forward
                       ((UnityEngine_Transform *)((int)register0x00000054 + -500),pUVar17);
        auVar47._12_4_ = d_00;
        auVar48._4_12_ = auVar47._4_12_;
        auVar48._0_4_ = unaff_r8[1].aStarPathFinding;
        *(undefined4 *)((int)register0x00000054 + -0x238) = 0;
        *(AStarPathFinding **)((int)register0x00000054 + -0x23c) = auVar48._0_4_;
        *(undefined4 *)((int)register0x00000054 + -0x240) =
             *(undefined4 *)((int)register0x00000054 + -0x1ec);
        auVar49._0_8_ = auVar48._0_8_;
        auVar49._8_8_ = auVar47._8_8_;
        UnityEngine.Vector3::op_Multiply
                  ((undefined1 *)((int)register0x00000054 + -0x200),auVar49._0_12_,d_00,(void *)0x0)
        ;
        unaff_r10 = *(UnityEngine_Object **)((int)register0x00000054 + -0x21c);
        unaff_r5 = 0;
        unaff_r4 = *(UnityEngine_Transform **)((int)register0x00000054 + -0x204);
        if (unaff_r6 == (UnityEngine_SpriteRenderer *)0x0) break;
        uVar51 = *(undefined8 *)((int)register0x00000054 + -0x200);
        unaff_r4 = (UnityEngine_Transform *)((int)&unaff_r4->klass + 1);
        unaff_r6[1].m_UnityRuntimeReferenceData.instanceID =
             *(int *)((int)register0x00000054 + -0x1f8);
        unaff_r6[1].klass = (void *)(int)uVar51;
        unaff_r6[1].monitor = (void *)(int)((ulonglong)uVar51 >> 0x20);
        unaff_r6[2].klass = (void *)unaff_r8->shotDamage;
        unaff_r6[2].monitor = (void *)unaff_r8[1].runSpeed;
        unaff_r6[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
        unaff_r6[2].m_UnityRuntimeReferenceData.instanceID = 0;
        unaff_r6[3].klass = (void *)unaff_r8->enemyType;
        unaff_r6[3].monitor = (void *)**(undefined4 **)((int)register0x00000054 + -0x220);
        unaff_r6[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)unaff_r8[1].enemyType;
        if (4 < (int)unaff_r4) {
          EnemyBoss::PlaySoundSingle(unaff_r8,*(System_String **)PTR_DAT_0127da70,(void *)0x0);
          return (bool)extraout_r0_00;
        }
      }
    }
    unaff_lr = 0x11284b;
    uVar51 = func_0x00e899f0();
    puVar21 = (undefined4 *)((ulonglong)uVar51 >> 0x20);
    __this = (Dragon *)uVar51;
    *puVar21 = extraout_r2_03;
    puVar21[1] = unaff_r4;
    puVar21[2] = unaff_r5;
    puVar21[3] = unaff_r7;
    method = puVar21 + 4;
    unaff_r11 = pEVar11;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x240);
    goto code_r0x00112854;
  }
  EnableMouthFire(__this_01,true,method_02);
  pSVar22 = *(System_String **)PTR_DAT_0127da74;
  uVar51 = *(undefined8 *)((int)register0x00000054 + -0xa4);
  *(undefined4 *)((int)register0x00000054 + -0x8c) =
       *(undefined4 *)((int)register0x00000054 + -0x8c);
  *(undefined4 *)((int)register0x00000054 + -0x90) =
       *(undefined4 *)((int)register0x00000054 + -0x90);
  *(undefined4 *)((int)register0x00000054 + -0x94) =
       *(undefined4 *)((int)register0x00000054 + -0x94);
  *(undefined4 *)((int)register0x00000054 + -0x98) =
       *(undefined4 *)((int)register0x00000054 + -0x98);
  *(int *)((int)register0x00000054 + -0x9c) = *piVar35;
  *(EnemyBoss **)((int)register0x00000054 + -0xa0) = unaff_r11;
  *(UnityEngine_Object **)((int)register0x00000054 + -0xa4) = unaff_r10;
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (EnemyBoss *)0x0;
    UVar38 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)((int)register0x00000054 + -0xb0),
                        __this_01->enemyTransform);
    if (__this_02 != (AudioManager *)0x0) {
      *(undefined4 *)((int)register0x00000054 + -0xb8) =
           *(undefined4 *)((int)register0x00000054 + -0xa8);
      *(undefined4 *)((int)register0x00000054 + -0xb4) = 0;
      AudioManager::PlaySoundSingleAt
                (__this_02,pSVar22,UVar38,*(void **)((int)register0x00000054 + -0xb0));
      return (bool)extraout_r0_02;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0xbc) = 0x1227a3;
  piVar35 = (int *)((int)register0x00000054 + -0xc0);
  *piVar35 = (int)((int)register0x00000054 + -0x90);
  *(undefined4 *)((int)register0x00000054 + -0xc4) = pSVar22;
  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (AudioManager *)0x0) {
    __this_03 = (AudioManager *)func_0x00e899f0();
  }
  uVar25 = *(undefined4 *)((int)register0x00000054 + -0xc4);
  *(undefined4 *)((int)register0x00000054 + -0xbc) =
       *(undefined4 *)((int)register0x00000054 + -0xbc);
  *piVar35 = *piVar35;
  *(Dragon **)((int)register0x00000054 + -0xc4) = __this_01;
  *(AudioManager **)((int)register0x00000054 + -200) = __this_02;
  *(undefined4 *)((int)register0x00000054 + -0xcc) = uVar25;
  *(EnemyBoss **)((int)register0x00000054 + -0xd0) = unaff_r11;
  *(UnityEngine_Object **)((int)register0x00000054 + -0xd4) = unaff_r10;
  *(Dragon **)((int)register0x00000054 + -0xd8) = __this;
  *(undefined8 *)((int)register0x00000054 + -0x120) = uVar51;
  *(undefined8 *)((int)register0x00000054 + -0x118) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x110) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x108) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x100) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0xf8) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0xf0) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0xe8) = unaff_d15;
  uVar28 = (uint)bRam0141c43c;
  *(undefined **)((int)register0x00000054 + -0x13c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)register0x00000054 + -0x138) = &UNK_01257d10;
  *(int **)((int)register0x00000054 + -0x134) = piVar35;
  *(undefined1 **)((int)register0x00000054 + -300) =
       (undefined1 *)((int)register0x00000054 + -0x1a0);
  *(undefined **)((int)register0x00000054 + -0x130) = &UNK_00066661;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x154),&UNK_00066661,0);
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x3c);
    __this = (Dragon *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
    uVar25 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar25;
  }
  uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
  uVar25 = func_0x00e919f4(uVar25);
  *(undefined4 *)((int)register0x00000054 + -0x15c) = uVar25;
  *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
  System.Collections.ArrayList::_ctor
            (*(System_Collections_ArrayList **)((int)register0x00000054 + -0x15c),(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
  pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_03,(void *)0x0);
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
    func_0x00e899f0();
    iVar14 = -1;
    *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
    func_0x00047c54(__this);
  }
  else {
    *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x164),4);
    pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x160);
    *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
    uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x164));
    *(undefined4 *)((int)register0x00000054 + -0x158) = uVar25;
    if (*(int *)((int)register0x00000054 + -0x158) == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x150) = 0x11;
      uVar52 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)((int)register0x00000054 + -400) = extraout_r1_11;
      uVar28 = 0x12;
      uVar52 = CONCAT44(PTR_DAT_0127c754,(undefined1 *)((int)register0x00000054 + -0x16c));
      *(undefined **)((int)register0x00000054 + -0x180) = PTR_DAT_0127c754;
      *(undefined **)((int)register0x00000054 + -0x188) = PTR_DAT_0127ccbc;
      *(undefined **)((int)register0x00000054 + -0x184) = PTR_DAT_0127cf5c;
      *(undefined **)((int)register0x00000054 + -0x18c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar25 = *(undefined4 *)((ulonglong)uVar52 >> 0x20);
      *(uint *)((int)register0x00000054 + -0x150) = uVar28;
      func_0x00e97d9c((int)uVar52,1,uVar25,*(undefined4 *)((int)register0x00000054 + -0x158));
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x168);
      *(undefined4 *)((int)register0x00000054 + -0x150) = 0x13;
      iVar14 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x16c));
      __this_03 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uVar25 = **(undefined4 **)((int)register0x00000054 + -0x180);
      *(undefined4 *)((int)register0x00000054 + -0x150) = 1;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x17c),0,uVar25,
                      *(undefined4 *)((int)register0x00000054 + -0x158));
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x178);
      *(undefined4 *)((int)register0x00000054 + -0x150) = 2;
      uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x17c));
      uVar18 = **(undefined4 **)((int)register0x00000054 + -0x188);
      *(undefined4 *)((int)register0x00000054 + -0x150) = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar18);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x150) = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_00;
      }
      *(undefined4 *)((int)register0x00000054 + -0x150) = 5;
      *(UnityEngine_Object **)((int)register0x00000054 + -0x194) = pUVar6;
      pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x150) = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      pSVar20 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x184);
      *(undefined4 *)((int)register0x00000054 + -0x150) = 7;
      bVar4 = System.String::StartsWith(pSVar22,pSVar20,(void *)0x0);
      uVar52 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x180),
                        (undefined1 *)((int)register0x00000054 + -0x16c));
      uVar28 = 0x12;
      if (bVar4) {
        *(undefined4 *)((int)register0x00000054 + -0x150) = 8;
        pSVar22 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)register0x00000054 + -0x194),(void *)0x0)
        ;
        *(System_String **)((int)register0x00000054 + -0x198) = pSVar22;
        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x18c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)register0x00000054 + -0x18c) + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x150) = 9;
          func_0x00e97f1c();
        }
        pSVar22 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x184);
        *(undefined4 *)((int)register0x00000054 + -0x150) = 10;
        pSVar22 = System.String::Concat
                            ((void *)0x0,pSVar22,*(System_String **)((int)register0x00000054 + -400)
                             ,(void *)0x0);
        pSVar20 = *(System_String **)((int)register0x00000054 + -0x198);
        if (pSVar20 == (System_String *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x150) = 0xb;
          func_0x00e899f0();
          pSVar22 = extraout_r1_01;
          pSVar20 = extraout_r2;
        }
        *(undefined4 *)((int)register0x00000054 + -0x150) = 0xc;
        bVar4 = System.String::Equals(pSVar20,pSVar22,(void *)0x0);
        uVar52 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x180),
                          (undefined1 *)((int)register0x00000054 + -0x16c));
        uVar28 = 0x12;
        if (bVar4) {
          *(undefined4 *)((int)register0x00000054 + -0x150) = 0xd;
          pUVar29 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)((int)register0x00000054 + -0x194),
                               (void *)0x0);
          *(UnityEngine_GameObject **)((int)register0x00000054 + -0x194) = pUVar29;
          if (*(int *)((int)register0x00000054 + -0x15c) == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x150) = 0xe;
            func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x150) = 0xf;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x174),0x1e,
                          *(undefined4 *)((int)register0x00000054 + -0x15c));
          pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x170);
          *(undefined4 *)((int)register0x00000054 + -0x150) = 0x10;
          (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x174),
                     *(undefined4 *)((int)register0x00000054 + -0x194));
          uVar28 = 0x12;
          uVar52 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x180),
                            (undefined1 *)((int)register0x00000054 + -0x16c));
        }
      }
    }
    __this = (Dragon *)0x0;
    iVar14 = 0x85;
    uVar25 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x158),uVar25);
    if (iVar5 != 0) {
      uVar25 = __this_03->klass;
      *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x164),0,uVar25);
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x160);
      *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
      (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x164));
    }
    if (*(int *)((int)register0x00000054 + -0x15c) != 0) {
      *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x164),0x17,
                      *(undefined4 *)((int)register0x00000054 + -0x15c));
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x160);
      *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
      iVar14 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x164));
      puVar30 = PTR_DAT_0127c750;
      if (0 < iVar14) {
        iVar5 = 0;
        do {
          *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x164),0x15,
                          *(undefined4 *)((int)register0x00000054 + -0x15c));
          pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x160);
          *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
          uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x164),iVar5);
          uVar18 = *(undefined4 *)puVar30;
          *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
          pUVar6 = (UnityEngine_Object *)func_0x00065ed8(uVar25,uVar18);
          *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar14);
      }
      uVar3 = func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x154));
      return (bool)uVar3;
    }
  }
  *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x150) = 0xffffffff;
  func_0x00e0bfa0();
  pUVar7 = (UnityEngine_Component *)(extraout_r2_00 + iVar14);
  *(undefined4 *)((int)register0x00000054 + -0x1a4) = 0x66795;
  *(int *)((int)register0x00000054 + -0x1a8) = extraout_r3 << 4;
  *(int *)((int)register0x00000054 + -0x1ac) = (int)pUVar7 * 0x400;
  *(int *)((int)register0x00000054 + -0x1b0) = iVar14;
  *(AudioManager **)((int)register0x00000054 + -0x1b4) = __this_03;
  *(EnemyBoss **)((int)register0x00000054 + -0x1b8) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x1bc) = extraout_r1_11;
  *(Dragon **)((int)register0x00000054 + -0x1c0) = __this;
  *(undefined8 *)((int)register0x00000054 + -0x200) = uVar51;
  *(undefined8 *)((int)register0x00000054 + -0x1f8) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x1f0) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x1e8) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x1e0) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x1d8) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x1d0) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x1c8) = unaff_d15;
  uVar28 = (uint)bRam0141c440;
  *(undefined **)((int)register0x00000054 + -0x21c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)register0x00000054 + -0x218) = &UNK_01257d44;
  *(undefined1 **)((int)register0x00000054 + -0x214) =
       (undefined1 *)((int)register0x00000054 + -0x1a8);
  *(undefined1 **)((int)register0x00000054 + -0x20c) =
       (undefined1 *)((int)register0x00000054 + -0x280);
  *(undefined **)((int)register0x00000054 + -0x210) = &UNK_00066a83;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x234));
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x3c);
    __this = (Dragon *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
    uVar25 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar25;
  }
  uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
  uVar25 = func_0x00e919f4(uVar25);
  *(undefined4 *)((int)register0x00000054 + -0x23c) = uVar25;
  *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
  System.Collections.ArrayList::_ctor
            (*(System_Collections_ArrayList **)((int)register0x00000054 + -0x23c),(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
  pUVar17 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar17 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
    func_0x00e899f0();
    uVar25 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
    func_0x00047c54(__this);
  }
  else {
    *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x244),4);
    pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x240);
    *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
    uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x244));
    *(undefined4 *)((int)register0x00000054 + -0x238) = uVar25;
    if (*(int *)((int)register0x00000054 + -0x238) == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x230) = 0x11;
      uVar52 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)register0x00000054 + -0x274) = extraout_r1_02;
      uVar28 = 0x12;
      *(undefined **)((int)register0x00000054 + -0x270) = extraout_r2_00;
      uVar52 = CONCAT44(PTR_DAT_0127c754,(undefined1 *)((int)register0x00000054 + -0x24c));
      *(undefined **)((int)register0x00000054 + -0x260) = PTR_DAT_0127c754;
      *(undefined **)((int)register0x00000054 + -0x268) = PTR_DAT_0127ccbc;
      *(undefined **)((int)register0x00000054 + -0x264) = PTR_DAT_0127cf5c;
      *(undefined **)((int)register0x00000054 + -0x26c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar25 = *(undefined4 *)((ulonglong)uVar52 >> 0x20);
      *(uint *)((int)register0x00000054 + -0x230) = uVar28;
      func_0x00e97d9c((int)uVar52,1,uVar25,*(undefined4 *)((int)register0x00000054 + -0x238));
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x248);
      *(undefined4 *)((int)register0x00000054 + -0x230) = 0x13;
      iVar14 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x24c));
      pUVar7 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uVar25 = **(undefined4 **)((int)register0x00000054 + -0x260);
      *(undefined4 *)((int)register0x00000054 + -0x230) = 1;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x25c),0,uVar25,
                      *(undefined4 *)((int)register0x00000054 + -0x238));
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -600);
      *(undefined4 *)((int)register0x00000054 + -0x230) = 2;
      uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x25c));
      uVar18 = **(undefined4 **)((int)register0x00000054 + -0x268);
      *(undefined4 *)((int)register0x00000054 + -0x230) = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar18);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x230) = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_03;
      }
      *(undefined4 *)((int)register0x00000054 + -0x230) = 5;
      *(UnityEngine_Object **)((int)register0x00000054 + -0x278) = pUVar6;
      pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x230) = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      pSVar20 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x264);
      *(undefined4 *)((int)register0x00000054 + -0x230) = 7;
      bVar4 = System.String::StartsWith(pSVar22,pSVar20,(void *)0x0);
      uVar52 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x260),
                        (undefined1 *)((int)register0x00000054 + -0x24c));
      uVar28 = 0x12;
      if (bVar4) {
        *(undefined4 *)((int)register0x00000054 + -0x230) = 8;
        pSVar22 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)register0x00000054 + -0x278),(void *)0x0)
        ;
        *(System_String **)((int)register0x00000054 + -0x27c) = pSVar22;
        if (((*(byte *)(**(int **)((int)register0x00000054 + -0x26c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)register0x00000054 + -0x26c) + 0x60) == 0)) {
          *(undefined4 *)((int)register0x00000054 + -0x230) = 9;
          func_0x00e97f1c();
        }
        pSVar22 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x264);
        *(undefined4 *)((int)register0x00000054 + -0x230) = 10;
        *(undefined4 *)((int)register0x00000054 + -0x280) = 0;
        pSVar22 = System.String::Concat
                            ((void *)0x0,pSVar22,
                             *(System_String **)((int)register0x00000054 + -0x274),
                             *(System_String **)((int)register0x00000054 + -0x270),
                             *(void **)((int)register0x00000054 + -0x280));
        pSVar20 = *(System_String **)((int)register0x00000054 + -0x27c);
        if (pSVar20 == (System_String *)0x0) {
          *(undefined4 *)((int)register0x00000054 + -0x230) = 0xb;
          func_0x00e899f0();
          pSVar22 = extraout_r1_04;
          pSVar20 = extraout_r2_01;
        }
        *(undefined4 *)((int)register0x00000054 + -0x230) = 0xc;
        bVar4 = System.String::Equals(pSVar20,pSVar22,(void *)0x0);
        uVar52 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x260),
                          (undefined1 *)((int)register0x00000054 + -0x24c));
        uVar28 = 0x12;
        if (bVar4) {
          *(undefined4 *)((int)register0x00000054 + -0x230) = 0xd;
          pUVar29 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)((int)register0x00000054 + -0x278),
                               (void *)0x0);
          *(UnityEngine_GameObject **)((int)register0x00000054 + -0x278) = pUVar29;
          if (*(int *)((int)register0x00000054 + -0x23c) == 0) {
            *(undefined4 *)((int)register0x00000054 + -0x230) = 0xe;
            func_0x00e899f0();
          }
          *(undefined4 *)((int)register0x00000054 + -0x230) = 0xf;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x254),0x1e,
                          *(undefined4 *)((int)register0x00000054 + -0x23c));
          pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x250);
          *(undefined4 *)((int)register0x00000054 + -0x230) = 0x10;
          (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x254),
                     *(undefined4 *)((int)register0x00000054 + -0x278));
          uVar28 = 0x12;
          uVar52 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x260),
                            (undefined1 *)((int)register0x00000054 + -0x24c));
        }
      }
    }
    __this = (Dragon *)0x0;
    uVar25 = 0x86;
    uVar18 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
    iVar14 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x238),uVar18);
    if (iVar14 != 0) {
      uVar18 = pUVar7->klass;
      *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x244),0,uVar18);
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x240);
      *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
      (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x244));
    }
    if (*(int *)((int)register0x00000054 + -0x23c) != 0) {
      *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x244),0x17,
                      *(undefined4 *)((int)register0x00000054 + -0x23c));
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x240);
      *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
      iVar14 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x244));
      puVar30 = PTR_DAT_0127c750;
      if (0 < iVar14) {
        iVar5 = 0;
        do {
          *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x244),0x15,
                          *(undefined4 *)((int)register0x00000054 + -0x23c));
          pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x240);
          *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
          uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x244),iVar5);
          uVar18 = *(undefined4 *)puVar30;
          *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
          pUVar6 = (UnityEngine_Object *)func_0x00065ed8(uVar25,uVar18);
          *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar6,(void *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar14);
      }
      uVar3 = func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x234));
      return (bool)uVar3;
    }
  }
  *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x230) = 0xffffffff;
  uVar52 = func_0x00e0bfa0();
  pUVar24 = (UnityEngine_Component *)uVar52;
  *(undefined4 *)((int)register0x00000054 + -0x284) = 0x66bb7;
  *(int *)((int)register0x00000054 + -0x288) = extraout_r3_00 << 4;
  *(int *)((int)register0x00000054 + -0x28c) = (int)((ulonglong)uVar52 >> 0x20) << 10;
  *(undefined4 *)((int)register0x00000054 + -0x290) = uVar25;
  *(UnityEngine_Component **)((int)register0x00000054 + -0x294) = pUVar7;
  *(undefined **)((int)register0x00000054 + -0x298) = extraout_r1_02;
  *(undefined **)((int)register0x00000054 + -0x29c) = extraout_r2_00;
  *(Dragon **)((int)register0x00000054 + -0x2a0) = __this;
  *(undefined8 *)((int)register0x00000054 + -0x2e0) = uVar51;
  *(undefined8 *)((int)register0x00000054 + -0x2d8) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x2d0) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x2c8) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x2c0) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x2b8) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x2b0) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x2a8) = unaff_d15;
  *(char *)((int)register0x00000054 + -800) = (char)((ulonglong)uVar52 >> 0x20);
  pUVar29 = (UnityEngine_GameObject *)(uint)bRam0141c444;
  *(undefined **)((int)register0x00000054 + -0x2fc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)register0x00000054 + -0x2f8) = &UNK_01257d78;
  *(undefined1 **)((int)register0x00000054 + -0x2f4) =
       (undefined1 *)((int)register0x00000054 + -0x288);
  *(undefined1 **)((int)register0x00000054 + -0x2ec) =
       (undefined1 *)((int)register0x00000054 + -0x350);
  *(undefined **)((int)register0x00000054 + -0x2f0) = &UNK_00066e55;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x314));
  if (pUVar29 == (UnityEngine_GameObject *)0x0) {
    pUVar29 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
    uVar25 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
    uVar25 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar25;
    bRam0141c444 = 1;
  }
  iVar14 = -1;
  *(undefined1 *)&pUVar24[1].klass = *(undefined1 *)((int)register0x00000054 + -800);
  uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
  uVar25 = func_0x00e919f4(uVar25);
  *(undefined4 *)((int)register0x00000054 + -0x31c) = uVar25;
  *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
  System.Collections.ArrayList::_ctor
            (*(System_Collections_ArrayList **)((int)register0x00000054 + -0x31c),(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
  pUVar17 = UnityEngine.Component::get_transform(pUVar24,(void *)0x0);
  puVar33 = extraout_r2_00;
  puVar30 = extraout_r1_02;
  if (pUVar17 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x328),4);
    pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x324);
    *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
    uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x328));
    *(undefined4 *)((int)register0x00000054 + -0x318) = uVar25;
    if (*(int *)((int)register0x00000054 + -0x318) == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x310) = 0xc;
      uVar52 = func_0x00e899f0();
    }
    else {
      pUVar29 = (UnityEngine_GameObject *)0xd;
      uVar52 = CONCAT44(PTR_DAT_0127c754,(undefined1 *)((int)register0x00000054 + -0x330));
      *(undefined **)((int)register0x00000054 + -0x344) = PTR_DAT_0127c754;
      *(undefined **)((int)register0x00000054 + -0x348) = PTR_DAT_0127ccbc;
      *(undefined **)((int)register0x00000054 + -0x34c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar25 = *(undefined4 *)((ulonglong)uVar52 >> 0x20);
      *(UnityEngine_GameObject **)((int)register0x00000054 + -0x310) = pUVar29;
      func_0x00e97d9c((int)uVar52,1,uVar25,*(undefined4 *)((int)register0x00000054 + -0x318));
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x32c);
      *(undefined4 *)((int)register0x00000054 + -0x310) = 0xe;
      iVar14 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x330));
      pUVar24 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uVar25 = **(undefined4 **)((int)register0x00000054 + -0x344);
      *(undefined4 *)((int)register0x00000054 + -0x310) = 1;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x340),0,uVar25,
                      *(undefined4 *)((int)register0x00000054 + -0x318));
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x33c);
      *(undefined4 *)((int)register0x00000054 + -0x310) = 2;
      uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x340));
      uVar18 = **(undefined4 **)((int)register0x00000054 + -0x348);
      *(undefined4 *)((int)register0x00000054 + -0x310) = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar18);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x310) = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_05;
      }
      *(undefined4 *)((int)register0x00000054 + -0x310) = 5;
      *(UnityEngine_Object **)((int)register0x00000054 + -0x350) = pUVar6;
      pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x310) = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      pSVar20 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x34c);
      *(undefined4 *)((int)register0x00000054 + -0x310) = 7;
      bVar4 = System.String::StartsWith(pSVar22,pSVar20,(void *)0x0);
      uVar52 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x344),
                        (undefined1 *)((int)register0x00000054 + -0x330));
      pUVar29 = (UnityEngine_GameObject *)0xd;
      if (bVar4) {
        *(undefined4 *)((int)register0x00000054 + -0x310) = 8;
        pUVar29 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0x350),
                             (void *)0x0);
        *(UnityEngine_GameObject **)((int)register0x00000054 + -0x350) = pUVar29;
        if (*(int *)((int)register0x00000054 + -0x31c) == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x310) = 9;
          func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x310) = 10;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x338),0x1e,
                        *(undefined4 *)((int)register0x00000054 + -0x31c));
        pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x334);
        *(undefined4 *)((int)register0x00000054 + -0x310) = 0xb;
        (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x338),
                   *(undefined4 *)((int)register0x00000054 + -0x350));
        pUVar29 = (UnityEngine_GameObject *)0xd;
        uVar52 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x344),
                          (undefined1 *)((int)register0x00000054 + -0x330));
      }
    }
    __this = (Dragon *)0x0;
    iVar14 = 0x71;
    pUVar29 = (UnityEngine_GameObject *)0xffffffff;
    uVar25 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x318),uVar25);
    if (iVar5 != 0) {
      uVar25 = pUVar24->klass;
      *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x328),0,uVar25);
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x324);
      *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
      (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x328));
    }
    if (*(int *)((int)register0x00000054 + -0x31c) != 0) {
      pUVar24 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x328),0x17,
                      *(undefined4 *)((int)register0x00000054 + -0x31c));
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x324);
      *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
      iVar14 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x328));
      *(int *)((int)register0x00000054 + -0x344) = iVar14;
      if (iVar14 < 1) {
LAB_00066faa:
        uVar3 = func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x314));
        return (bool)uVar3;
      }
      iVar14 = 0;
      *(undefined **)((int)register0x00000054 + -0x348) = PTR_DAT_0127c750;
      puVar33 = PTR_DAT_0127c9a8;
      puVar30 = PTR_DAT_0127c9a4;
      __this = (Dragon *)PTR_DAT_0127c388;
      while( true ) {
        *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x328),0x15,
                        *(undefined4 *)((int)register0x00000054 + -0x31c));
        pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x324);
        *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
        uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x328),iVar14);
        uVar18 = **(undefined4 **)((int)register0x00000054 + -0x348);
        *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
        pUVar29 = (UnityEngine_GameObject *)func_0x00065ed8(uVar25,uVar18);
        if (((*(byte *)(*(int *)__this + 0xad) & 1) != 0) && (*(int *)(*(int *)__this + 0x60) == 0))
        {
          *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar19.value = *(void **)puVar30;
        *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
        pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar19,(void *)0x0);
        if (pUVar29 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
        pUVar7 = UnityEngine.GameObject::GetComponent(pUVar29,pSVar8,(void *)0x0);
        if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != *(void **)puVar33)) ||
           (pUVar7 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar7,*(bool *)((int)register0x00000054 + -800),
                   (void *)0x0);
        iVar14 = iVar14 + 1;
        if (*(int *)((int)register0x00000054 + -0x344) <= iVar14) goto LAB_00066faa;
      }
    }
    *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)((int)register0x00000054 + -0x310) = iVar14;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
  func_0x00047c54(__this);
  *(undefined4 *)((int)register0x00000054 + -0x310) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)register0x00000054 + -0x354) = 0x66ff5;
  *(int *)((int)register0x00000054 + -0x358) = extraout_r3_01 << 4;
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x35c) = pUVar29;
  *(int *)((int)register0x00000054 + -0x360) = iVar14;
  *(UnityEngine_Component **)((int)register0x00000054 + -0x364) = pUVar24;
  *(undefined **)((int)register0x00000054 + -0x368) = puVar30;
  *(undefined **)((int)register0x00000054 + -0x36c) = puVar33;
  *(Dragon **)((int)register0x00000054 + -0x370) = __this;
  *(undefined8 *)((int)register0x00000054 + -0x3b0) = uVar51;
  *(undefined8 *)((int)register0x00000054 + -0x3a8) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x3a0) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x398) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x390) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x388) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x380) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x378) = unaff_d15;
  *(undefined1 *)((int)register0x00000054 + -0x3f0) = extraout_r1;
  pUVar29 = (UnityEngine_GameObject *)(uint)bRam0141c448;
  *(undefined **)((int)register0x00000054 + -0x3cc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)register0x00000054 + -0x3c8) = &UNK_01257da0;
  *(undefined1 **)((int)register0x00000054 + -0x3c4) =
       (undefined1 *)((int)register0x00000054 + -0x358);
  *(undefined1 **)((int)register0x00000054 + -0x3bc) =
       (undefined1 *)((int)register0x00000054 + -0x420);
  *(undefined **)((int)register0x00000054 + -0x3c0) = &UNK_000672a9;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x3e4));
  if (pUVar29 == (UnityEngine_GameObject *)0x0) {
    pUVar29 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
    uVar25 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
    uVar25 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
    uVar25 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar25;
    bRam0141c448 = 1;
  }
  iVar5 = -1;
  *(undefined1 *)((int)&((UnityEngine_Component *)(iVar14 >> 5))[1].klass + 1) =
       *(undefined1 *)((int)register0x00000054 + -0x3f0);
  uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
  uVar25 = func_0x00e919f4(uVar25);
  *(undefined4 *)((int)register0x00000054 + -0x3ec) = uVar25;
  *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
  System.Collections.ArrayList::_ctor
            (*(System_Collections_ArrayList **)((int)register0x00000054 + -0x3ec),(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
  pUVar17 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar14 >> 5),(void *)0x0)
  ;
  if (pUVar17 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3f8),4);
    pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3f4);
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
    uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x3f8));
    *(undefined4 *)((int)register0x00000054 + -1000) = uVar25;
    if (*(int *)((int)register0x00000054 + -1000) == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xc;
      uVar52 = func_0x00e899f0();
    }
    else {
      pUVar29 = (UnityEngine_GameObject *)0xd;
      uVar52 = CONCAT44(PTR_DAT_0127c754,(undefined1 *)((int)register0x00000054 + -0x400));
      *(undefined **)((int)register0x00000054 + -0x414) = PTR_DAT_0127c754;
      *(undefined **)((int)register0x00000054 + -0x418) = PTR_DAT_0127ccbc;
      *(undefined **)((int)register0x00000054 + -0x41c) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar25 = *(undefined4 *)((ulonglong)uVar52 >> 0x20);
      *(UnityEngine_GameObject **)((int)register0x00000054 + -0x3e0) = pUVar29;
      func_0x00e97d9c((int)uVar52,1,uVar25,*(undefined4 *)((int)register0x00000054 + -1000));
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3fc);
      *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xe;
      iVar14 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x400));
      puVar2 = PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uVar25 = **(undefined4 **)((int)register0x00000054 + -0x414);
      *(undefined4 *)((int)register0x00000054 + -0x3e0) = 1;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x410),0,uVar25,
                      *(undefined4 *)((int)register0x00000054 + -1000));
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x40c);
      *(undefined4 *)((int)register0x00000054 + -0x3e0) = 2;
      uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x410));
      uVar18 = **(undefined4 **)((int)register0x00000054 + -0x418);
      *(undefined4 *)((int)register0x00000054 + -0x3e0) = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar18);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x3e0) = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_06;
      }
      *(undefined4 *)((int)register0x00000054 + -0x3e0) = 5;
      *(UnityEngine_Object **)((int)register0x00000054 + -0x420) = pUVar6;
      pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x3e0) = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      pSVar20 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x41c);
      *(undefined4 *)((int)register0x00000054 + -0x3e0) = 7;
      bVar4 = System.String::StartsWith(pSVar22,pSVar20,(void *)0x0);
      uVar52 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x414),
                        (undefined1 *)((int)register0x00000054 + -0x400));
      pUVar29 = (UnityEngine_GameObject *)0xd;
      if (bVar4) {
        *(undefined4 *)((int)register0x00000054 + -0x3e0) = 8;
        pUVar29 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0x420),
                             (void *)0x0);
        *(UnityEngine_GameObject **)((int)register0x00000054 + -0x420) = pUVar29;
        if (*(int *)((int)register0x00000054 + -0x3ec) == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x3e0) = 9;
          func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x3e0) = 10;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x408),0x1e,
                        *(undefined4 *)((int)register0x00000054 + -0x3ec));
        pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x404);
        *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xb;
        (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x408),
                   *(undefined4 *)((int)register0x00000054 + -0x420));
        pUVar29 = (UnityEngine_GameObject *)0xd;
        uVar52 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x414),
                          (undefined1 *)((int)register0x00000054 + -0x400));
      }
    }
    __this = (Dragon *)0x0;
    pUVar29 = (UnityEngine_GameObject *)0xffffffff;
    uVar25 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
    iVar14 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -1000),uVar25);
    if (iVar14 != 0) {
      uVar25 = *(undefined4 *)puVar2;
      *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x3f8),0,uVar25);
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3f4);
      *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
      (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x3f8));
    }
    pSVar22 = *(System_String **)PTR_DAT_0127cf60;
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::Find((void *)0x0,pSVar22,(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar5 = -1;
      SVar19.value = *(void **)PTR_DAT_0127c9a4;
      *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
      pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar19,(void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
      pUVar7 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar8,(void *)0x0);
      if (((pUVar7 != (UnityEngine_Component *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar7 != (UnityEngine_Component *)0x0)) {
        *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar7,*(bool *)((int)register0x00000054 + -0x3f0),
                   (void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar5 = -1;
      if (*(int *)((int)register0x00000054 + -0x3ec) != 0) {
        *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3f8),0x17,
                        *(undefined4 *)((int)register0x00000054 + -0x3ec));
        pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3f4);
        *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
        iVar14 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x3f8));
        *(int *)((int)register0x00000054 + -0x414) = iVar14;
        if (iVar14 < 1) {
LAB_000674b4:
          uVar3 = func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x3e4));
          return (bool)uVar3;
        }
        iVar5 = 0;
        *(undefined **)((int)register0x00000054 + -0x418) = PTR_DAT_0127c750;
        puVar33 = PTR_DAT_0127c9a8;
        puVar30 = PTR_DAT_0127c9a4;
        __this = (Dragon *)PTR_DAT_0127c388;
        while( true ) {
          *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x3f8),0x15,
                          *(undefined4 *)((int)register0x00000054 + -0x3ec));
          pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x3f4);
          *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
          uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x3f8),iVar5);
          uVar18 = **(undefined4 **)((int)register0x00000054 + -0x418);
          *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
          pUVar29 = (UnityEngine_GameObject *)func_0x00065ed8(uVar25,uVar18);
          if (((*(byte *)(*(int *)__this + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)__this + 0x60) == 0)) {
            *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar19.value = *(void **)puVar30;
          *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
          pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar19,(void *)0x0);
          if (pUVar29 == (UnityEngine_GameObject *)0x0) break;
          *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
          pUVar7 = UnityEngine.GameObject::GetComponent(pUVar29,pSVar8,(void *)0x0);
          if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != *(void **)puVar33)) ||
             (pUVar7 == (UnityEngine_Component *)0x0)) break;
          *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar7,*(bool *)((int)register0x00000054 + -0x3f0),
                     (void *)0x0);
          iVar5 = iVar5 + 1;
          if (*(int *)((int)register0x00000054 + -0x414) <= iVar5) goto LAB_000674b4;
        }
      }
    }
    *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)((int)register0x00000054 + -0x3e0) = iVar5;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
  func_0x00047c54(__this);
  *(undefined4 *)((int)register0x00000054 + -0x3e0) = 0xffffffff;
  uVar52 = func_0x00e0bfa0();
  pUVar7 = (UnityEngine_Component *)uVar52;
  *(undefined4 *)((int)register0x00000054 + -0x424) = 0x674ff;
  *(int *)((int)register0x00000054 + -0x428) = extraout_r3_02 << 4;
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x42c) = pUVar29;
  *(int *)((int)register0x00000054 + -0x430) = iVar5;
  *(uint *)((int)register0x00000054 + -0x434) = extraout_r2_02 >> 0x15;
  *(undefined **)((int)register0x00000054 + -0x438) = puVar30;
  *(undefined **)((int)register0x00000054 + -0x43c) = puVar33;
  *(Dragon **)((int)register0x00000054 + -0x440) = __this;
  *(undefined8 *)((int)register0x00000054 + -0x480) = uVar51;
  *(undefined8 *)((int)register0x00000054 + -0x478) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x470) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x468) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x460) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x458) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x450) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x448) = unaff_d15;
  *(int *)((int)register0x00000054 + -0x4c0) = (int)((ulonglong)uVar52 >> 0x20);
  pUVar29 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
  *(undefined **)((int)register0x00000054 + -0x49c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)register0x00000054 + -0x498) = &UNK_01257dc8;
  *(undefined1 **)((int)register0x00000054 + -0x494) =
       (undefined1 *)((int)register0x00000054 + -0x428);
  *(undefined1 **)((int)register0x00000054 + -0x48c) =
       (undefined1 *)((int)register0x00000054 + -0x4f0);
  *(undefined **)((int)register0x00000054 + -0x490) = &UNK_00067799;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x4b4));
  if (pUVar29 == (UnityEngine_GameObject *)0x0) {
    pUVar29 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
    uVar25 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
    uVar25 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar25;
    bRam0141c44c = 1;
  }
  iVar14 = -1;
  pUVar7[1].monitor = *(void **)((int)register0x00000054 + -0x4c0);
  uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
  uVar25 = func_0x00e919f4(uVar25);
  *(undefined4 *)((int)register0x00000054 + -0x4bc) = uVar25;
  *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
  System.Collections.ArrayList::_ctor
            (*(System_Collections_ArrayList **)((int)register0x00000054 + -0x4bc),(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
  pUVar17 = UnityEngine.Component::get_transform(pUVar7,(void *)0x0);
  if (pUVar17 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x4c8),4);
    pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x4c4);
    *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
    uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x4c8));
    *(undefined4 *)((int)register0x00000054 + -0x4b8) = uVar25;
    if (*(int *)((int)register0x00000054 + -0x4b8) == 0) {
      *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xc;
      uVar52 = func_0x00e899f0();
    }
    else {
      pUVar29 = (UnityEngine_GameObject *)0xd;
      uVar52 = CONCAT44(PTR_DAT_0127c754,(undefined1 *)((int)register0x00000054 + -0x4d0));
      *(undefined **)((int)register0x00000054 + -0x4e4) = PTR_DAT_0127c754;
      *(undefined **)((int)register0x00000054 + -0x4e8) = PTR_DAT_0127ccbc;
      *(undefined **)((int)register0x00000054 + -0x4ec) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar25 = *(undefined4 *)((ulonglong)uVar52 >> 0x20);
      *(UnityEngine_GameObject **)((int)register0x00000054 + -0x4b0) = pUVar29;
      func_0x00e97d9c((int)uVar52,1,uVar25,*(undefined4 *)((int)register0x00000054 + -0x4b8));
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x4cc);
      *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xe;
      iVar14 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x4d0));
      pUVar7 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uVar25 = **(undefined4 **)((int)register0x00000054 + -0x4e4);
      *(undefined4 *)((int)register0x00000054 + -0x4b0) = 1;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x4e0),0,uVar25,
                      *(undefined4 *)((int)register0x00000054 + -0x4b8));
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x4dc);
      *(undefined4 *)((int)register0x00000054 + -0x4b0) = 2;
      uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x4e0));
      uVar18 = **(undefined4 **)((int)register0x00000054 + -0x4e8);
      *(undefined4 *)((int)register0x00000054 + -0x4b0) = 3;
      pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar18);
      if (pUVar6 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x4b0) = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r1_07;
      }
      *(undefined4 *)((int)register0x00000054 + -0x4b0) = 5;
      *(UnityEngine_Object **)((int)register0x00000054 + -0x4f0) = pUVar6;
      pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
      if (pSVar22 == (System_String *)0x0) {
        *(undefined4 *)((int)register0x00000054 + -0x4b0) = 6;
        pSVar22 = (System_String *)func_0x00e899f0();
      }
      pSVar20 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x4ec);
      *(undefined4 *)((int)register0x00000054 + -0x4b0) = 7;
      bVar4 = System.String::StartsWith(pSVar22,pSVar20,(void *)0x0);
      uVar52 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x4e4),
                        (undefined1 *)((int)register0x00000054 + -0x4d0));
      pUVar29 = (UnityEngine_GameObject *)0xd;
      if (bVar4) {
        *(undefined4 *)((int)register0x00000054 + -0x4b0) = 8;
        pUVar29 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)((int)register0x00000054 + -0x4f0),
                             (void *)0x0);
        *(UnityEngine_GameObject **)((int)register0x00000054 + -0x4f0) = pUVar29;
        if (*(int *)((int)register0x00000054 + -0x4bc) == 0) {
          *(undefined4 *)((int)register0x00000054 + -0x4b0) = 9;
          func_0x00e899f0();
        }
        *(undefined4 *)((int)register0x00000054 + -0x4b0) = 10;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x4d8),0x1e,
                        *(undefined4 *)((int)register0x00000054 + -0x4bc));
        pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x4d4);
        *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xb;
        (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x4d8),
                   *(undefined4 *)((int)register0x00000054 + -0x4f0));
        pUVar29 = (UnityEngine_GameObject *)0xd;
        uVar52 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x4e4),
                          (undefined1 *)((int)register0x00000054 + -0x4d0));
      }
    }
    __this = (Dragon *)0x0;
    iVar14 = 0x71;
    pUVar29 = (UnityEngine_GameObject *)0xffffffff;
    uVar25 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
    iVar5 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x4b8),uVar25);
    if (iVar5 != 0) {
      uVar25 = pUVar7->klass;
      *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x4c8),0,uVar25);
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x4c4);
      *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
      (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x4c8));
    }
    if (*(int *)((int)register0x00000054 + -0x4bc) != 0) {
      pUVar7 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x4c8),0x17,
                      *(undefined4 *)((int)register0x00000054 + -0x4bc));
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x4c4);
      *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
      iVar14 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x4c8));
      *(int *)((int)register0x00000054 + -0x4e4) = iVar14;
      if (iVar14 < 1) {
LAB_000678f2:
        uVar3 = func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x4b4));
        return (bool)uVar3;
      }
      iVar14 = 0;
      *(undefined **)((int)register0x00000054 + -0x4e8) = PTR_DAT_0127c750;
      puVar33 = PTR_DAT_0127c9a8;
      puVar30 = PTR_DAT_0127c9a4;
      __this = (Dragon *)PTR_DAT_0127c388;
      while( true ) {
        *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x4c8),0x15,
                        *(undefined4 *)((int)register0x00000054 + -0x4bc));
        pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x4c4);
        *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
        uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x4c8),iVar14);
        uVar18 = **(undefined4 **)((int)register0x00000054 + -0x4e8);
        *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
        pUVar29 = (UnityEngine_GameObject *)func_0x00065ed8(uVar25,uVar18);
        if (((*(byte *)(*(int *)__this + 0xad) & 1) != 0) && (*(int *)(*(int *)__this + 0x60) == 0))
        {
          *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar19.value = *(void **)puVar30;
        *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
        pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar19,(void *)0x0);
        if (pUVar29 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
        pUVar24 = UnityEngine.GameObject::GetComponent(pUVar29,pSVar8,(void *)0x0);
        if (((pUVar24 == (UnityEngine_Component *)0x0) || (pUVar24->klass != *(void **)puVar33)) ||
           (pUVar24 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
        UnityEngine.AudioSource::set_volume
                  ((UnityEngine_AudioSource *)pUVar24,*(float *)((int)register0x00000054 + -0x4c0),
                   (void *)*(float *)((int)register0x00000054 + -0x4c0));
        iVar14 = iVar14 + 1;
        if (*(int *)((int)register0x00000054 + -0x4e4) <= iVar14) goto LAB_000678f2;
      }
    }
    *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)((int)register0x00000054 + -0x4b0) = iVar14;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
  func_0x00047c54(__this);
  *(undefined4 *)((int)register0x00000054 + -0x4b0) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)register0x00000054 + -0x4f4) = 0x6793d;
  *(int *)((int)register0x00000054 + -0x4f8) = extraout_r3_03 << 4;
  *(UnityEngine_GameObject **)((int)register0x00000054 + -0x4fc) = pUVar29;
  *(int *)((int)register0x00000054 + -0x500) = iVar14;
  *(UnityEngine_Component **)((int)register0x00000054 + -0x504) = pUVar7;
  *(undefined **)((int)register0x00000054 + -0x508) = puVar30;
  *(undefined **)((int)register0x00000054 + -0x50c) = puVar33;
  *(Dragon **)((int)register0x00000054 + -0x510) = __this;
  *(undefined8 *)((int)register0x00000054 + -0x550) = uVar51;
  *(undefined8 *)((int)register0x00000054 + -0x548) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x540) = unaff_d10;
  *(undefined8 *)((int)register0x00000054 + -0x538) = unaff_d11;
  *(undefined8 *)((int)register0x00000054 + -0x530) = unaff_d12;
  *(undefined8 *)((int)register0x00000054 + -0x528) = unaff_d13;
  *(undefined8 *)((int)register0x00000054 + -0x520) = unaff_d14;
  *(undefined8 *)((int)register0x00000054 + -0x518) = unaff_d15;
  *(int *)((int)register0x00000054 + -0x590) = extraout_r1_08;
  uVar28 = (uint)bRam0141c450;
  *(undefined **)((int)register0x00000054 + -0x56c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)register0x00000054 + -0x568) = &UNK_01257df0;
  *(undefined1 **)((int)register0x00000054 + -0x564) =
       (undefined1 *)((int)register0x00000054 + -0x4f8);
  *(undefined1 **)((int)register0x00000054 + -0x55c) =
       (undefined1 *)((int)register0x00000054 + -0x5c0);
  *(undefined **)((int)register0x00000054 + -0x560) = &UNK_00067bed;
  func_0x00e0bfbc((undefined1 *)((int)register0x00000054 + -0x584));
  if (uVar28 == 0) {
    uVar28 = 0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
    uVar25 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
    uVar25 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
    uVar25 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar25;
    *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
    uVar25 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar25;
    bRam0141c450 = 1;
  }
  iVar14 = -1;
  ((UnityEngine_Component *)(extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID =
       *(int *)((int)register0x00000054 + -0x590);
  uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
  uVar25 = func_0x00e919f4(uVar25);
  *(undefined4 *)((int)register0x00000054 + -0x58c) = uVar25;
  *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
  System.Collections.ArrayList::_ctor
            (*(System_Collections_ArrayList **)((int)register0x00000054 + -0x58c),(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
  pUVar17 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(extraout_r1_08 * 0x200),(void *)0x0);
  if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x598),4);
  pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x594);
  *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
  uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x598));
  *(undefined4 *)((int)register0x00000054 + -0x588) = uVar25;
  if (*(int *)((int)register0x00000054 + -0x588) == 0) {
    *(undefined4 *)((int)register0x00000054 + -0x580) = 0xc;
    uVar51 = func_0x00e899f0();
  }
  else {
    uVar28 = 0xd;
    uVar51 = CONCAT44(PTR_DAT_0127c754,(undefined1 *)((int)register0x00000054 + -0x5a0));
    *(undefined **)((int)register0x00000054 + -0x5b4) = PTR_DAT_0127c754;
    *(undefined **)((int)register0x00000054 + -0x5b8) = PTR_DAT_0127ccbc;
    *(undefined **)((int)register0x00000054 + -0x5bc) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar25 = *(undefined4 *)((ulonglong)uVar51 >> 0x20);
    *(uint *)((int)register0x00000054 + -0x580) = uVar28;
    func_0x00e97d9c((int)uVar51,1,uVar25,*(undefined4 *)((int)register0x00000054 + -0x588));
    pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x59c);
    *(undefined4 *)((int)register0x00000054 + -0x580) = 0xe;
    iVar14 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x5a0));
    puVar30 = PTR_DAT_0127c314;
    if (iVar14 == 0) break;
    uVar25 = **(undefined4 **)((int)register0x00000054 + -0x5b4);
    *(undefined4 *)((int)register0x00000054 + -0x580) = 1;
    func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x5b0),0,uVar25,
                    *(undefined4 *)((int)register0x00000054 + -0x588));
    pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x5ac);
    *(undefined4 *)((int)register0x00000054 + -0x580) = 2;
    uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x5b0));
    uVar18 = **(undefined4 **)((int)register0x00000054 + -0x5b8);
    *(undefined4 *)((int)register0x00000054 + -0x580) = 3;
    pUVar6 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar18);
    if (pUVar6 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)((int)register0x00000054 + -0x580) = 4;
      func_0x00e899f0();
      pUVar6 = extraout_r1_09;
    }
    *(undefined4 *)((int)register0x00000054 + -0x580) = 5;
    *(UnityEngine_Object **)((int)register0x00000054 + -0x5c0) = pUVar6;
    pSVar22 = UnityEngine.Object::get_name(pUVar6,(void *)0x0);
    if (pSVar22 == (System_String *)0x0) {
      *(undefined4 *)((int)register0x00000054 + -0x580) = 6;
      pSVar22 = (System_String *)func_0x00e899f0();
    }
    pSVar20 = (System_String *)**(undefined4 **)((int)register0x00000054 + -0x5bc);
    *(undefined4 *)((int)register0x00000054 + -0x580) = 7;
    bVar4 = System.String::StartsWith(pSVar22,pSVar20,(void *)0x0);
    uVar51 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x5b4),
                      (undefined1 *)((int)register0x00000054 + -0x5a0));
    uVar28 = 0xd;
    if (bVar4) {
      *(undefined4 *)((int)register0x00000054 + -0x580) = 8;
      pUVar29 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)((int)register0x00000054 + -0x5c0),(void *)0x0
                          );
      *(UnityEngine_GameObject **)((int)register0x00000054 + -0x5c0) = pUVar29;
      if (*(int *)((int)register0x00000054 + -0x58c) == 0) {
        *(undefined4 *)((int)register0x00000054 + -0x580) = 9;
        func_0x00e899f0();
      }
      *(undefined4 *)((int)register0x00000054 + -0x580) = 10;
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x5a8),0x1e,
                      *(undefined4 *)((int)register0x00000054 + -0x58c));
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x5a4);
      *(undefined4 *)((int)register0x00000054 + -0x580) = 0xb;
      (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x5a8),
                 *(undefined4 *)((int)register0x00000054 + -0x5c0));
      uVar28 = 0xd;
      uVar51 = CONCAT44(*(undefined4 *)((int)register0x00000054 + -0x5b4),
                        (undefined1 *)((int)register0x00000054 + -0x5a0));
    }
  }
  __this = (Dragon *)0x0;
  uVar25 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
  iVar14 = func_0x00e91ac4(*(undefined4 *)((int)register0x00000054 + -0x588),uVar25);
  if (iVar14 != 0) {
    uVar25 = *(undefined4 *)puVar30;
    *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
    func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0x598),0,uVar25);
    pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x594);
    *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
    (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x598));
  }
  pSVar22 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
  pUVar29 = UnityEngine.GameObject::Find((void *)0x0,pSVar22,(void *)0x0);
  *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar29,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar14 = -1;
    SVar19.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
    pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar19,(void *)0x0);
    if (pUVar29 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
    pUVar7 = UnityEngine.GameObject::GetComponent(pUVar29,pSVar8,(void *)0x0);
    if (((pUVar7 != (UnityEngine_Component *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar7 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar7,*(float *)((int)register0x00000054 + -0x590),
                 (void *)*(float *)((int)register0x00000054 + -0x590));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar14 = -1;
    if (*(int *)((int)register0x00000054 + -0x58c) != 0) {
      *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x598),0x17,
                      *(undefined4 *)((int)register0x00000054 + -0x58c));
      pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x594);
      *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
      iVar14 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x598));
      *(int *)((int)register0x00000054 + -0x5b4) = iVar14;
      if (iVar14 < 1) {
LAB_00067e00:
        uVar3 = func_0x00e0bfa4((undefined1 *)((int)register0x00000054 + -0x584));
        return (bool)uVar3;
      }
      iVar14 = 0;
      *(undefined **)((int)register0x00000054 + -0x5b8) = PTR_DAT_0127c750;
      puVar33 = PTR_DAT_0127c9a8;
      puVar30 = PTR_DAT_0127c9a4;
      __this = (Dragon *)PTR_DAT_0127c388;
      while( true ) {
        *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x598),0x15,
                        *(undefined4 *)((int)register0x00000054 + -0x58c));
        pcVar23 = (code *)**(undefined4 **)((int)register0x00000054 + -0x594);
        *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
        uVar25 = (*pcVar23)(*(undefined4 *)((int)register0x00000054 + -0x598),iVar14);
        uVar18 = **(undefined4 **)((int)register0x00000054 + -0x5b8);
        *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
        pUVar29 = (UnityEngine_GameObject *)func_0x00065ed8(uVar25,uVar18);
        if (((*(byte *)(*(int *)__this + 0xad) & 1) != 0) && (*(int *)(*(int *)__this + 0x60) == 0))
        {
          *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
          func_0x00e97f1c();
        }
        SVar19.value = *(void **)puVar30;
        *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
        pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar19,(void *)0x0);
        if (pUVar29 == (UnityEngine_GameObject *)0x0) break;
        *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
        pUVar7 = UnityEngine.GameObject::GetComponent(pUVar29,pSVar8,(void *)0x0);
        if (((pUVar7 == (UnityEngine_Component *)0x0) || (pUVar7->klass != *(void **)puVar33)) ||
           (pUVar7 == (UnityEngine_Component *)0x0)) break;
        *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
        UnityEngine.AudioSource::set_volume
                  ((UnityEngine_AudioSource *)pUVar7,*(float *)((int)register0x00000054 + -0x590),
                   (void *)*(float *)((int)register0x00000054 + -0x590));
        iVar14 = iVar14 + 1;
        if (*(int *)((int)register0x00000054 + -0x5b4) <= iVar14) goto LAB_00067e00;
      }
    }
  }
  *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)((int)register0x00000054 + -0x580) = iVar14;
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
  func_0x00047c54(__this);
  *(undefined4 *)((int)register0x00000054 + -0x580) = 0xffffffff;
  func_0x00e0bfa0();
  return false;
}
