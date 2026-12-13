// Dragon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Dragon__Land (Dragon_o* __this, const MethodInfo* method);
// RVA 0x10dfe8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::Land(Dragon *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *pSVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Component *pUVar8;
  System_Type *pSVar9;
  UnityEngine_GameObject *pUVar10;
  undefined4 uVar11;
  int iVar12;
  UnityEngine_GUILayer *pUVar13;
  EnemyBoss *__this_00;
  UnityEngine_AnimationState *pUVar14;
  UnityEngine_Object *pUVar15;
  UnityEngine_Transform *pUVar16;
  UnityEngine_SpriteRenderer *pUVar17;
  EnemyBoss *pEVar18;
  UnityEngine_Animation *extraout_r0;
  UnityEngine_AnimationClip *pUVar19;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  AudioManager *__this_01;
  AudioManager *__this_02;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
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
  undefined4 extraout_r2_03;
  void *method_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  undefined4 uVar27;
  undefined8 *puVar28;
  UnityEngine_Component *pUVar29;
  int unaff_r4;
  UnityEngine_Animation *pUVar30;
  undefined8 *puVar31;
  TimerInfo *pTVar32;
  undefined4 unaff_r5;
  uint uVar33;
  UnityEngine_GameObject *pUVar34;
  undefined4 unaff_r6;
  undefined *puVar35;
  undefined4 unaff_r7;
  undefined4 uVar36;
  void *pvVar37;
  EnemyBoss *unaff_r8;
  undefined *puVar38;
  UnityEngine_Object *unaff_r10;
  EnemyBoss *unaff_r11;
  undefined4 unaff_lr;
  undefined4 uVar39;
  undefined1 *puVar40;
  int *piVar41;
  float in_s0;
  float extraout_s0;
  float fVar42;
  undefined8 uVar43;
  UnityEngine_Vector3 UVar44;
  UnityEngine_Quaternion UVar46;
  undefined1 extraout_var [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float d;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float extraout_s3;
  UnityEngine_Quaternion UVar53;
  float d_00;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  UnityEngine_Vector3 UVar45;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar58 [16];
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
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 in_d16;
  undefined8 uVar59;
  ulonglong uVar60;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 axis;
  undefined1 auStack_34 [36];
  
  puVar28 = (undefined8 *)(auStack_34 + 0x24);
  puVar40 = auStack_34 + 0x2c;
  if (cRam0141cff4 == '\0') {
    uVar11 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar11;
    uVar11 = func_0x00e8f1d0(0x1f0);
    *(undefined4 *)PTR_DAT_0127da5c = uVar11;
    uVar11 = func_0x00e8f1d0(0x1f1);
    *(undefined4 *)PTR_DAT_0127da60 = uVar11;
    cRam0141cff4 = '\x01';
    in_s0 = extraout_s0;
  }
  puVar35 = PTR_DAT_0127c980;
  iVar12 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
    iVar12 = *(int *)puVar35;
  }
  bVar3 = Enemy::AnimationPlayed
                    ((Enemy *)__this,*(System_String **)(*(int *)(iVar12 + 0x50) + 0xa8),in_s0,
                     (void *)0x3ef5c28f);
  if (!bVar3) {
    if (__this->dragonSmallFlyAudioTimer != (Timer *)0x0) {
      bVar3 = Timer::Ready(__this->dragonSmallFlyAudioTimer,(void *)0x0);
      if (!bVar3) {
        return;
      }
      EnemyBoss::PlaySound((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127da60,(void *)0x0);
      if (__this->dragonSmallFlyAudioTimer != (Timer *)0x0) {
        pTVar32 = __this->dragonSmallFlyAudioTimer->info;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (pTVar32 != (TimerInfo *)0x0) {
          pTVar32->lastDoTime = extraout_r0_05;
          return;
        }
        iVar12 = func_0x00e899f0();
        if (*(char *)(iVar12 + 0xc) != '\0') {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar12 = *(int *)(iVar12 + 8);
          if (iVar12 == 0) {
            iVar12 = func_0x00e899f0();
            if (*(int *)(iVar12 + 8) != 0) {
              return;
            }
            iVar12 = func_0x00e899f0(0);
            if (*(char *)(iVar12 + 0xc) == '\0') {
              return;
            }
            fVar42 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar12 = *(int *)(iVar12 + 8);
            if (iVar12 != 0) {
              in_d16 = CONCAT44(extraout_r0_07,extraout_r0_07);
              fVar42 = *(float *)(iVar12 + 8);
            }
            auVar58._4_12_ = extraout_var_01;
            auVar58._0_4_ = fVar42;
            FloatVectorSub(in_d16,auVar58._0_8_,2,0x20);
            if (iVar12 != 0) {
              return;
            }
            iVar12 = func_0x00e899f0();
            if (cRam0141dc80 == '\0') {
              uVar11 = func_0x00e8f1d0(0x3d9);
              *(undefined4 *)PTR_DAT_0127e770 = uVar11;
              uVar11 = func_0x00e8f1d0(0x130);
              *(undefined4 *)PTR_DAT_0127cf80 = uVar11;
              cRam0141dc80 = '\x01';
            }
            puVar38 = PTR_DAT_0127e770;
            *(undefined1 *)(iVar12 + 0x10) = 1;
            *(undefined1 *)(iVar12 + 0x11) = 1;
            *(undefined4 *)(iVar12 + 0x14) = 0x3f800000;
            *(undefined1 *)(iVar12 + 0x18) = 1;
            *(undefined1 *)(iVar12 + 0x19) = 1;
            *(undefined4 *)(iVar12 + 0x1c) = 0x3f800000;
            puVar35 = PTR_DAT_0127cf80;
            *(undefined4 *)(iVar12 + 0x28) = *(undefined4 *)puVar38;
            *(undefined4 *)(iVar12 + 0x2c) = *(undefined4 *)puVar35;
            if (pcRam014249f4 == (code *)0x0) {
              pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
            }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam014249f4)(iVar12);
            return;
          }
          auVar57._0_4_ = *(undefined4 *)(iVar12 + 8);
          auVar57._4_12_ = extraout_var_00;
          uVar59 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),auVar57._0_8_,2,0x20);
          if (*(float *)(iVar12 + 0xc) < (float)uVar59) {
            return;
          }
        }
        return;
      }
    }
    uVar11 = 0x1120d3;
    uVar60 = func_0x00e899f0();
    pEVar18 = unaff_r11;
    do {
      iVar12 = (int)uVar60;
      *(undefined4 *)((int)puVar28 + -4) = uVar11;
      *(undefined1 **)(puVar28 + -1) = puVar40;
      *(undefined4 *)((int)puVar28 + -0xc) = unaff_r6;
      *(undefined **)(puVar28 + -2) = puVar35;
      *(undefined4 *)((int)puVar28 + -0x14) = __this;
      puVar35 = (undefined *)0x141cff8;
      if (cRam0141cff8 == '\0') {
        uVar11 = func_0x00e8e864(0x8000013a);
        *(undefined4 *)PTR_DAT_0127d698 = uVar11;
        cRam0141cff8 = '\x01';
      }
      if ((((*(UnityEngine_GameObject **)(iVar12 + 0x290) != (UnityEngine_GameObject *)0x0) &&
           (pUVar5 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)(iVar12 + 0x290),(void *)0x0),
           pUVar5 != (UnityEngine_Transform *)0x0)) &&
          (pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0),
          puVar38 = PTR_DAT_0127d698, pUVar5 != (UnityEngine_Transform *)0x0)) &&
         (pUVar13 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)pUVar5,*(void **)PTR_DAT_0127d698),
         puVar35 = puVar38, pUVar13 != (UnityEngine_GUILayer *)0x0)) {
        if ((int)(uVar60 >> 0x20) == 1) {
          UnityEngine.ParticleEmitter::set_emit
                    ((UnityEngine_ParticleEmitter *)pUVar13,true,(void *)0x0);
          if (((*(UnityEngine_GameObject **)(iVar12 + 0x290) != (UnityEngine_GameObject *)0x0) &&
              (pUVar5 = UnityEngine.GameObject::get_transform
                                  (*(UnityEngine_GameObject **)(iVar12 + 0x290),(void *)0x0),
              pUVar5 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
              pUVar5 != (UnityEngine_Transform *)0x0 &&
              (pUVar13 = UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar5,*(void **)puVar38),
              pUVar13 != (UnityEngine_GUILayer *)0x0)))) {
            uVar11 = 1;
LAB_00112196:
            *(undefined4 *)((int)puVar28 + -4) = *(undefined4 *)((int)puVar28 + -4);
            *(undefined4 *)(puVar28 + -1) = *(undefined4 *)(puVar28 + -1);
            *(undefined4 *)((int)puVar28 + -0xc) = *(undefined4 *)((int)puVar28 + -0xc);
            *(undefined4 *)(puVar28 + -2) = *(undefined4 *)(puVar28 + -2);
            *(undefined4 *)((int)puVar28 + -0x14) = *(undefined4 *)((int)puVar28 + -0x14);
            if (pcRam0142438c == (code *)0x0) {
              pcRam0142438c =
                   (code *)func_0x00e8c184("UnityEngine.ParticleEmitter::set_emit(System.Boolean)");
            }
                    /* WARNING: Could not recover jumptable at 0x004f780c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam0142438c)(pUVar13,uVar11);
            return;
          }
        }
        else {
          UnityEngine.ParticleEmitter::set_emit
                    ((UnityEngine_ParticleEmitter *)pUVar13,false,(void *)0x0);
          if (((*(UnityEngine_GameObject **)(iVar12 + 0x290) != (UnityEngine_GameObject *)0x0) &&
              (pUVar5 = UnityEngine.GameObject::get_transform
                                  (*(UnityEngine_GameObject **)(iVar12 + 0x290),(void *)0x0),
              pUVar5 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0),
              pUVar5 != (UnityEngine_Transform *)0x0 &&
              (pUVar13 = UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar5,*(void **)puVar38),
              pUVar13 != (UnityEngine_GUILayer *)0x0)))) {
            uVar11 = 0;
            goto LAB_00112196;
          }
        }
      }
      __this_00 = (EnemyBoss *)func_0x00e899f0();
      *(undefined4 *)(puVar28 + -3) = 0x1121a5;
      *(undefined8 **)((int)puVar28 + -0x1c) = puVar28 + -1;
      *(ulonglong *)((int)puVar28 + -0x24) = uVar60;
      if (cRam0141cffc == '\0') {
        uVar11 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar11;
        cRam0141cffc = '\x01';
      }
      EnemyBoss::set_CanShot(__this_00,true,(void *)0x0);
      puVar38 = PTR_DAT_0127c980;
      pUVar30 = __this_00->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar30 != (UnityEngine_Animation *)0x0) &&
         (pUVar14 = UnityEngine.Animation::get_Item
                              (pUVar30,*(System_String **)(*(int *)(*(int *)puVar38 + 0x50) + 0xac),
                               (void *)0x0), pUVar14 != (UnityEngine_AnimationState *)0x0)) {
        uVar11 = *(undefined4 *)((int)puVar28 + -0x24);
        uVar20 = *(undefined4 *)(puVar28 + -4);
        uVar36 = *(undefined4 *)((int)puVar28 + -0x1c);
        uVar39 = *(undefined4 *)(puVar28 + -3);
        puVar40 = (undefined1 *)((int)puVar28 + -0x14);
UnityEngine_AnimationState_set_time:
        *(undefined4 *)(puVar40 + -4) = uVar39;
        *(undefined4 *)(puVar40 + -8) = uVar36;
        *(undefined **)(puVar40 + -0xc) = puVar35;
        *(undefined4 *)(puVar40 + -0x10) = uVar20;
        *(undefined4 *)(puVar40 + -0x14) = uVar11;
        if (pcRam01423e20 == (code *)0x0) {
          pcRam01423e20 =
               (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423e20)(pUVar14,0);
        return;
      }
      unaff_r11 = (EnemyBoss *)func_0x00e899f0();
      *(undefined4 *)(puVar28 + -5) = 0x112225;
      *(undefined1 **)((int)puVar28 + -0x2c) = (undefined1 *)((int)puVar28 + -0x1c);
      *(undefined **)(puVar28 + -6) = puVar35;
      *(undefined **)((int)puVar28 + -0x34) = puVar38;
      *(UnityEngine_Animation **)(puVar28 + -7) = pUVar30;
      *(EnemyBoss **)((int)puVar28 + -0x3c) = pEVar18;
      *(UnityEngine_Object **)(puVar28 + -8) = unaff_r10;
      *(EnemyBoss **)((int)puVar28 + -0x44) = unaff_r8;
      *(undefined8 *)((int)puVar28 + -0x4c) = unaff_d8;
      if (cRam0141d000 == '\0') {
        uVar11 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar11;
        uVar11 = func_0x00e8e7f8(0xcb);
        *(undefined4 *)PTR_DAT_0127ca34 = uVar11;
        uVar11 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
        uVar11 = func_0x00e8e864(0x8000013b);
        *(undefined4 *)PTR_DAT_0127d790 = uVar11;
        uVar11 = func_0x00e8f1d0(0x1f2);
        *(undefined4 *)PTR_DAT_0127da64 = uVar11;
        uVar11 = func_0x00e8f1d0(499);
        *(undefined4 *)PTR_DAT_0127da68 = uVar11;
        uVar11 = func_0x00e8f1d0(500);
        *(undefined4 *)PTR_DAT_0127da6c = uVar11;
        cRam0141d000 = '\x01';
      }
      *(undefined4 *)((int)puVar28 + -0x54) = 0;
      *(undefined4 *)(puVar28 + -0xb) = 0;
      *(undefined4 *)(puVar28 + -0xc) = 0;
      *(undefined4 *)((int)puVar28 + -100) = 0;
      pSVar23 = *(System_String **)PTR_DAT_0127da64;
      *(undefined4 *)(puVar28 + -10) = 0;
      *(undefined4 *)((int)puVar28 + -0x5c) = 0;
      pUVar15 = UnityEngine.Resources::Load((void *)0x0,pSVar23,(void *)0x0);
      pUVar34 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
      pUVar7 = (UnityEngine_Object *)0x0;
      if ((pUVar15 != (UnityEngine_Object *)0x0) && (pUVar15->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar7 = pUVar15;
      }
      pUVar5 = unaff_r11->enemyTransform;
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        iVar12 = *(int *)pUVar34;
        pUVar34 = (UnityEngine_GameObject *)0x0;
        pUVar16 = UnityEngine.Transform::FindChild
                            (pUVar5,*(System_String **)(*(int *)(iVar12 + 0x50) + 0x28),(void *)0x0)
        ;
        if (pUVar16 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(puVar28 + -0xe),pUVar16);
          unaff_r8 = *(EnemyBoss **)(puVar28 + -0xe);
          unaff_r10 = *(UnityEngine_Object **)((int)puVar28 + -0x6c);
          pUVar5 = *(UnityEngine_Transform **)(puVar28 + -0xd);
          UVar46 = UnityEngine.Quaternion::get_identity(puVar28 + -0x10,(void *)0x0);
          *(UnityEngine_Transform **)((int)puVar28 + -0xbc) = pUVar5;
          *(undefined4 *)(puVar28 + -0x17) = *(undefined4 *)(puVar28 + -0x10);
          *(undefined4 *)((int)puVar28 + -0xb4) = *(undefined4 *)((int)puVar28 + -0x7c);
          *(undefined4 *)(puVar28 + -0x16) = *(undefined4 *)(puVar28 + -0xf);
          *(undefined4 *)((int)puVar28 + -0xac) = *(undefined4 *)((int)puVar28 + -0x74);
          *(undefined4 *)(puVar28 + -0x15) = 0;
          UVar53.x = UVar46.w;
          UVar53.y = (float)extraout_s4;
          UVar53.w = (float)extraout_s6;
          UVar53.z = (float)extraout_s5;
          pUVar7 = UnityEngine.Object::Instantiate((void *)0x0,pUVar7,UVar46._0_12_,UVar53,unaff_r8)
          ;
          puVar35 = PTR_DAT_0127cb44;
          pUVar10 = pUVar34;
          if (pUVar7 != (UnityEngine_Object *)0x0) {
            if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
              pUVar7 = (UnityEngine_Object *)0x0;
            }
            pUVar10 = (UnityEngine_GameObject *)pUVar7;
          }
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(unaff_r11->targetToLookAt).x);
          iVar12 = *(int *)PTR_DAT_0127cb44;
          fVar42 = extraout_s4_00;
          z = extraout_s5_00;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            auVar1._12_4_ = 0;
            auVar1._0_12_ = extraout_var;
            UVar46 = (UnityEngine_Quaternion)(auVar1 << 0x20);
            iVar12 = *(int *)puVar35;
            fVar42 = extraout_s4_01;
            z = extraout_s5_01;
          }
          auVar47._12_4_ = UVar46.w;
          auVar47._0_8_ = UVar46._0_8_;
          auVar47._8_4_ = 0x3dcccccd;
          auVar48._4_12_ = auVar47._4_12_;
          auVar48._0_4_ = *(undefined4 *)(*(int *)(iVar12 + 0x50) + 0x4c);
          *(undefined4 *)((int)puVar28 + -0xbc) = 0;
          uVar59 = FixedToFP(auVar48._0_8_,0,0,0,0x20);
          auVar49._8_8_ = auVar47._8_8_;
          auVar49._0_8_ = FloatVectorAdd(uVar59,auVar49._8_8_,2);
          UnityEngine.Vector3::_ctor(auVar49._0_12_,auVar47._12_4_,fVar42,z,puVar28 + -0xb);
          pUVar34 = (UnityEngine_GameObject *)0x0;
          if (pUVar10 != (UnityEngine_GameObject *)0x0) {
            pUVar17 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (pUVar10,*(void **)PTR_DAT_0127d790);
            *(undefined4 *)((int)puVar28 + -0xbc) = *(undefined4 *)(puVar28 + -10);
            *(EnemyBoss **)(puVar28 + -0x17) = unaff_r8;
            *(UnityEngine_Object **)((int)puVar28 + -0xb4) = unaff_r10;
            *(UnityEngine_Transform **)(puVar28 + -0x16) = pUVar5;
            *(undefined4 *)((int)puVar28 + -0xac) = 0;
            UVar45.x = auVar49._12_4_;
            UVar45.y = (float)extraout_s4_02;
            UVar45.z = extraout_s5_02;
            UVar45 = UnityEngine.Vector3::op_Subtraction
                               ((undefined1 *)((int)puVar28 + -0x8c),auVar49._0_12_,UVar45,
                                (void *)0x0);
            *(undefined4 *)((int)puVar28 + -0x5c) = *(undefined4 *)((int)puVar28 + -0x84);
            *(undefined8 *)((int)puVar28 + -100) = *(undefined8 *)((int)puVar28 + -0x8c);
            auVar50._0_12_ = UnityEngine.Vector3::get_normalized(UVar45,puVar28 + -0x13);
            auVar50._12_4_ = d;
            auVar51._4_12_ = auVar50._4_12_;
            auVar51._0_4_ = unaff_r11[1].deadRemoveBodyTimer;
            *(undefined4 *)((int)puVar28 + -0xb4) = 0;
            *(Timer **)(puVar28 + -0x17) = auVar51._0_4_;
            *(undefined4 *)((int)puVar28 + -0xbc) = *(undefined4 *)(puVar28 + -0x12);
            auVar52._0_8_ = auVar51._0_8_;
            auVar52._8_8_ = auVar50._8_8_;
            UnityEngine.Vector3::op_Multiply
                      ((undefined1 *)((int)puVar28 + -0xa4),auVar52._0_12_,d,(void *)0x0);
            pUVar34 = (UnityEngine_GameObject *)0x0;
            if (pUVar17 != (UnityEngine_SpriteRenderer *)0x0) {
              uVar59 = *(undefined8 *)((int)puVar28 + -0xa4);
              pUVar17[1].m_UnityRuntimeReferenceData.instanceID = *(int *)((int)puVar28 + -0x9c);
              pUVar17[1].klass = (void *)(int)uVar59;
              pUVar17[1].monitor = (void *)(int)((ulonglong)uVar59 >> 0x20);
              pUVar17[2].klass = (void *)unaff_r11[1].maxHp;
              pUVar17[2].monitor = *(void **)&unaff_r11[1].beWokeUp;
              pUVar17[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
              pUVar17[2].m_UnityRuntimeReferenceData.instanceID = 0;
              puVar35 = PTR_DAT_0127da68;
              pUVar17[3].klass = (void *)unaff_r11->enemyType;
              pUVar17[3].monitor = *(void **)puVar35;
              puVar35 = PTR_DAT_0127da6c;
              pUVar17[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)unaff_r11[1].lastTarget.x;
              EnemyBoss::PlaySoundSingle(unaff_r11,*(System_String **)puVar35,(void *)0x0);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      pEVar18 = pUVar5->klass;
      pvVar26 = pUVar5->monitor;
      iVar12 = (pUVar5->m_UnityRuntimeReferenceData).instanceID;
      puVar35 = (pUVar5->m_UnityRuntimeReferenceData).cachedPtr;
      pvVar37 = pUVar5[1].klass;
      *(undefined4 *)(puVar28 + -0x18) = 0x1124c7;
      *(void **)((int)puVar28 + -0xc4) = pvVar37;
      *(void ***)(puVar28 + -0x19) = &pUVar34[-0xd].monitor;
      *(undefined4 *)((int)puVar28 + -0xcc) = &pUVar5[1].monitor;
      if (cRam0141d004 == '\0') {
        uVar11 = func_0x00e8e7f8(0xc2,extraout_r1_10,pvVar26,iVar12);
        *(undefined4 *)PTR_DAT_0127c980 = uVar11;
        cRam0141d004 = '\x01';
      }
      EnemyBoss::set_CanShot(pEVar18,true,(void *)0x0);
      puVar38 = PTR_DAT_0127c980;
      pUVar30 = pEVar18->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar30 != (UnityEngine_Animation *)0x0) &&
         (pUVar14 = UnityEngine.Animation::get_Item
                              (pUVar30,*(System_String **)(*(int *)(*(int *)puVar38 + 0x50) + 0x58),
                               (void *)0x0), pUVar14 != (UnityEngine_AnimationState *)0x0)) {
        uVar11 = *(undefined4 *)((int)puVar28 + -0xcc);
        uVar20 = *(undefined4 *)(puVar28 + -0x19);
        uVar36 = *(undefined4 *)((int)puVar28 + -0xc4);
        uVar39 = *(undefined4 *)(puVar28 + -0x18);
        puVar40 = (undefined1 *)((int)puVar28 + -0xbc);
        goto UnityEngine_AnimationState_set_time;
      }
      pEVar18 = (EnemyBoss *)func_0x00e899f0();
      *(undefined4 *)(puVar28 + -0x1a) = 0x11254b;
      *(undefined1 **)((int)puVar28 + -0xd4) = (undefined1 *)((int)puVar28 + -0xc4);
      *(undefined **)(puVar28 + -0x1b) = puVar35;
      *(undefined **)((int)puVar28 + -0xdc) = puVar38;
      *(UnityEngine_Animation **)(puVar28 + -0x1c) = pUVar30;
      *(EnemyBoss **)((int)puVar28 + -0xe4) = unaff_r11;
      *(UnityEngine_Object **)(puVar28 + -0x1d) = unaff_r10;
      *(EnemyBoss **)((int)puVar28 + -0xec) = unaff_r8;
      puVar31 = (undefined8 *)((uint)((int)puVar28 - 0xfcU) & 0xfffffff0);
      *puVar31 = unaff_d8;
      puVar31[1] = unaff_d9;
      uVar11 = 0x141d008;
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
      pUVar7 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127da64,(void *)0x0);
      unaff_r10 = (UnityEngine_Object *)0x0;
      if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r10 = pUVar7;
      }
      *(UnityEngine_Object **)((int)puVar31 - 0x8c) = unaff_r10;
      pUVar17 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127ca34;
      pUVar5 = pEVar18->enemyTransform;
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
         (pUVar16 = UnityEngine.Transform::FindChild
                              (pUVar5,*(System_String **)(*(int *)(*(int *)pUVar17 + 0x50) + 0x28),
                               (void *)0x0), pUVar16 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar31 - 0xc),pUVar16);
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
          uVar11 = 0;
          UVar46 = UnityEngine.Quaternion::get_identity((void *)((int)puVar31 - 0x1c),(void *)0x0);
          uVar20 = *(undefined4 *)((int)puVar31 - 0x1c);
          uVar36 = *(undefined4 *)(puVar31 + -3);
          uVar39 = *(undefined4 *)((int)puVar31 - 0x14);
          uVar27 = *(undefined4 *)(puVar31 + -2);
          pUVar17 = *(UnityEngine_SpriteRenderer **)(puVar31 + -0x10);
          *(UnityEngine_SpriteRenderer **)(puVar31 + -0x16) = pUVar17;
          *(undefined4 *)((int)puVar31 - 0xac) = uVar20;
          *(undefined4 *)(puVar31 + -0x15) = uVar36;
          *(undefined4 *)((int)puVar31 - 0xa4) = uVar39;
          *(undefined4 *)(puVar31 + -0x14) = uVar27;
          *(undefined4 *)((int)puVar31 - 0x9c) = 0;
          rotation.x = UVar46.w;
          rotation.y = (float)extraout_s4_03;
          rotation.w = (float)extraout_s6_00;
          rotation.z = (float)extraout_s5_03;
          unaff_r11 = (EnemyBoss *)
                      UnityEngine.Object::Instantiate
                                ((void *)0x0,unaff_r10,UVar46._0_12_,rotation,
                                 *(void **)(puVar31 + -0xf));
          if (((unaff_r11 == (EnemyBoss *)0x0) ||
              (unaff_r11->klass != (void *)**(undefined4 **)((int)puVar31 - 0x84))) ||
             (unaff_r11 == (EnemyBoss *)0x0)) break;
          unaff_r10 = (UnityEngine_Object *)
                      UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
          if (pEVar18->enemyTransform == (UnityEngine_Transform *)0x0) break;
          UVar44 = UnityEngine.Transform::get_up
                             ((UnityEngine_Transform *)(puVar31 + -5),pEVar18->enemyTransform);
          uVar20 = *(undefined4 *)((int)puVar31 - 0x24);
          uVar59 = FixedToFP(CONCAT44(pUVar5,pUVar5),0,0,0,0x20);
          *(UnityEngine_Transform **)((int)puVar31 - 0x74) = pUVar5;
          *(undefined4 *)(puVar31 + -0x16) = uVar20;
          *(undefined4 *)((int)puVar31 - 0xac) = *(undefined4 *)(puVar31 + -4);
          *(undefined4 *)(puVar31 + -0x15) = 0;
          uVar59 = FloatVectorMult(uVar59,unaff_d8,2,0x20);
          uVar43 = FloatVectorAdd(uVar59,unaff_d9,2);
          axis.z = extraout_s3;
          axis.x = (float)SUB84(uVar43,4);
          axis.y = UVar44.z;
          UnityEngine.Quaternion::AngleAxis(puVar31 + -7,(float)uVar43,axis,(void *)0x0);
          if (pEVar18->enemyTransform == (UnityEngine_Transform *)0x0) break;
          UVar53 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)(puVar31 + -9),pEVar18->enemyTransform);
          uVar20 = *(undefined4 *)((int)puVar31 - 0x2c);
          pUVar17 = *(UnityEngine_SpriteRenderer **)(puVar31 + -9);
          uVar11 = *(undefined4 *)((int)puVar31 - 0x44);
          uVar36 = *(undefined4 *)(puVar31 + -8);
          uVar39 = *(undefined4 *)((int)puVar31 - 0x3c);
          *(undefined4 *)(puVar31 + -0x16) = *(undefined4 *)(puVar31 + -6);
          *(undefined4 *)((int)puVar31 - 0xac) = uVar20;
          *(UnityEngine_SpriteRenderer **)(puVar31 + -0x15) = pUVar17;
          *(undefined4 *)((int)puVar31 - 0xa4) = uVar11;
          *(undefined4 *)(puVar31 + -0x14) = uVar36;
          pUVar5 = (UnityEngine_Transform *)0x0;
          *(undefined4 *)((int)puVar31 - 0x9c) = uVar39;
          *(undefined4 *)(puVar31 + -0x13) = 0;
          UVar46.y = (float)extraout_s5_04;
          UVar46.x = (float)extraout_s4_04;
          UVar46.z = (float)extraout_s6_01;
          UVar46.w = extraout_s7;
          UVar46 = UnityEngine.Quaternion::op_Multiply(puVar31 + -0xb,UVar53,UVar46,(void *)0x0);
          if (unaff_r10 == (UnityEngine_Object *)0x0) break;
          pvVar26 = *(void **)(puVar31 + -0xb);
          *(undefined4 *)(puVar31 + -0x16) = *(undefined4 *)((int)puVar31 - 0x4c);
          *(undefined4 *)((int)puVar31 - 0xac) = 0;
          UnityEngine.Transform::set_rotation((UnityEngine_Transform *)unaff_r10,UVar46,pvVar26);
          pUVar17 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              ((UnityEngine_GameObject *)unaff_r11,
                               (void *)**(undefined4 **)(puVar31 + -0x11));
          pUVar16 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
          if (pUVar16 == (UnityEngine_Transform *)0x0) break;
          auVar54._0_12_ =
               UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)((int)puVar31 - 100),pUVar16);
          auVar54._12_4_ = d_00;
          auVar55._4_12_ = auVar54._4_12_;
          auVar55._0_4_ = pEVar18[1].aStarPathFinding;
          uVar11 = *(undefined4 *)((int)puVar31 - 0x5c);
          *(undefined4 *)(puVar31 + -0x15) = 0;
          *(AStarPathFinding **)((int)puVar31 - 0xac) = auVar55._0_4_;
          *(undefined4 *)(puVar31 + -0x16) = uVar11;
          auVar56._0_8_ = auVar55._0_8_;
          auVar56._8_8_ = auVar54._8_8_;
          UnityEngine.Vector3::op_Multiply(puVar31 + -0xe,auVar56._0_12_,d_00,(void *)0x0);
          unaff_r10 = *(UnityEngine_Object **)((int)puVar31 - 0x8c);
          uVar11 = 0;
          pUVar5 = *(UnityEngine_Transform **)((int)puVar31 - 0x74);
          if (pUVar17 == (UnityEngine_SpriteRenderer *)0x0) break;
          uVar59 = puVar31[-0xe];
          pUVar5 = (UnityEngine_Transform *)((int)&pUVar5->klass + 1);
          pUVar17[1].m_UnityRuntimeReferenceData.instanceID = *(int *)(puVar31 + -0xd);
          pUVar17[1].klass = (void *)(int)uVar59;
          pUVar17[1].monitor = (void *)(int)((ulonglong)uVar59 >> 0x20);
          pUVar17[2].klass = (void *)pEVar18->shotDamage;
          pUVar17[2].monitor = (void *)pEVar18[1].runSpeed;
          pUVar17[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
          pUVar17[2].m_UnityRuntimeReferenceData.instanceID = 0;
          pUVar17[3].klass = (void *)pEVar18->enemyType;
          pUVar17[3].monitor = (void *)**(undefined4 **)(puVar31 + -0x12);
          pUVar17[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)pEVar18[1].enemyType;
          if (4 < (int)pUVar5) {
            EnemyBoss::PlaySoundSingle(pEVar18,*(System_String **)PTR_DAT_0127da70,(void *)0x0);
            return;
          }
        }
      }
      uVar59 = func_0x00e899f0();
      puVar24 = (undefined4 *)((ulonglong)uVar59 >> 0x20);
      unaff_r8 = (EnemyBoss *)uVar59;
      *puVar24 = extraout_r2_03;
      puVar24[1] = pUVar5;
      puVar24[2] = uVar11;
      puVar24[3] = (undefined1 *)((int)puVar28 + -0xd4);
      *(undefined4 *)((int)puVar31 - 0xb4) = 0x11284b;
      *(undefined1 **)(puVar31 + -0x17) = (undefined1 *)((int)puVar28 + -0xd4);
      *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0xbc) = pUVar17;
      *(undefined4 *)(puVar31 + -0x18) = uVar11;
      *(UnityEngine_Transform **)((int)puVar31 - 0xc4) = pUVar5;
      *(EnemyBoss **)(puVar31 + -0x19) = pEVar18;
      puVar31[-0x1c] = unaff_d8;
      puVar31[-0x1b] = unaff_d9;
      puVar31[-0x1a] = unaff_d10;
      uVar11 = 0x141d00c;
      if (cRam0141d00c == '\x01') {
        iVar12 = *(int *)PTR_DAT_0127c980;
      }
      else {
        iVar12 = func_0x00e8e7f8(0xc2,puVar24 + 4);
        *(int *)PTR_DAT_0127c980 = iVar12;
        cRam0141d00c = '\x01';
      }
      pUVar30 = unaff_r8->animation;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar35 = PTR_DAT_0127c980;
      if ((pUVar30 != (UnityEngine_Animation *)0x0) &&
         (pUVar14 = UnityEngine.Animation::get_Item
                              (pUVar30,*(System_String **)
                                        (*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xb4),
                               (void *)0x0), pUVar17 = (UnityEngine_SpriteRenderer *)puVar35,
         pUVar14 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::get_time(pUVar14,(void *)0x0);
        pUVar30 = extraout_r0;
        if ((unaff_r8->animation != (UnityEngine_Animation *)0x0) &&
           ((pUVar14 = UnityEngine.Animation::get_Item
                                 (unaff_r8->animation,
                                  *(System_String **)(*(int *)(*(int *)puVar35 + 0x50) + 0xb4),
                                  (void *)0x0), pUVar14 != (UnityEngine_AnimationState *)0x0 &&
            (pUVar19 = UnityEngine.AnimationState::get_clip(pUVar14,(void *)0x0),
            pUVar19 != (UnityEngine_AnimationClip *)0x0)))) {
          pUVar30 = (UnityEngine_Animation *)0x0;
          UnityEngine.AnimationClip::get_length(pUVar19,(void *)0x0);
          fVar42 = (float)extraout_r0 / extraout_r0_00;
          unaff_d8 = CONCAT44(extraout_r0,fVar42);
          EnemyBoss::GetPlayerHorizontalAngle(unaff_r8,(void *)0x0);
          unaff_d9 = CONCAT44(extraout_r0_01,extraout_r0_01);
          Enemy::GetHorizontalSqrDistanceFromPlayer((Enemy *)unaff_r8,method_00);
          unaff_d10 = CONCAT44(extraout_r0_02,extraout_r0_02);
          pUVar17 = (UnityEngine_SpriteRenderer *)0x10;
          while( true ) {
            pvVar26 = unaff_r8[1].klass;
            uVar11 = 0;
            if (pvVar26 == (void *)0x0) break;
            if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar30) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(float *)((int)&pUVar17->klass + (int)pvVar26) < fVar42) {
              pvVar26 = unaff_r8[1].klass;
              uVar11 = 0;
              if (pvVar26 == (void *)0x0) break;
              if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar30) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (fVar42 < *(float *)((int)&pUVar17->monitor + (int)pvVar26)) {
                pvVar26 = unaff_r8[1].klass;
                uVar11 = 0;
                if (pvVar26 == (void *)0x0) break;
                if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar30) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(float *)((int)&(pUVar17->m_UnityRuntimeReferenceData).instanceID +
                              (int)pvVar26) < extraout_r0_01) {
                  pvVar26 = unaff_r8[1].klass;
                  uVar11 = 0;
                  if (pvVar26 == (void *)0x0) break;
                  if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar30) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (extraout_r0_01 <
                      *(float *)((int)pvVar26 +
                                (int)&(pUVar17->m_UnityRuntimeReferenceData).cachedPtr)) {
                    pvVar26 = unaff_r8[1].klass;
                    uVar11 = 0;
                    if (pvVar26 == (void *)0x0) break;
                    if (*(UnityEngine_Animation **)((int)pvVar26 + 0xc) <= pUVar30) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (extraout_r0_02 < *(float *)((int)&pUVar17[1].klass + (int)pvVar26)) {
                      return;
                    }
                  }
                }
              }
            }
            pUVar30 = (UnityEngine_Animation *)((int)&pUVar30->klass + 1);
            pUVar17 = (UnityEngine_SpriteRenderer *)&pUVar17[1].monitor;
            if (4 < (int)pUVar30) {
              return;
            }
          }
        }
      }
      iVar12 = func_0x00e899f0();
      *(undefined4 *)((int)puVar31 - 0xe4) = 0x112a29;
      *(undefined8 **)(puVar31 + -0x1d) = puVar31 + -0x17;
      *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0xec) = pUVar17;
      *(UnityEngine_Animation **)(puVar31 + -0x1e) = pUVar30;
      *(undefined4 *)((int)puVar31 - 0xf4) = uVar11;
      *(undefined4 *)((int)puVar31 - 0xfc) = 0;
      *(undefined4 *)(puVar31 + -0x20) = 0;
      *(undefined4 *)(puVar31 + -0x1f) = 0;
      if ((*(Player **)(iVar12 + 0x50) != (Player *)0x0) &&
         (pUVar5 = Player::GetTransform(*(Player **)(iVar12 + 0x50),(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) {
        pUVar17 = (UnityEngine_SpriteRenderer *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar31 - 0x10c),pUVar5);
        if (*(void **)(iVar12 + 0xc) != (void *)0x0) {
          UVar45 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(puVar31 + -0x23),*(void **)(iVar12 + 0xc));
          uVar11 = *(undefined4 *)((int)puVar31 - 0x114);
          uVar20 = *(undefined4 *)(puVar31 + -0x22);
          *(undefined4 *)(puVar31 + -0x27) = *(undefined4 *)((int)puVar31 - 0x104);
          *(undefined4 *)((int)puVar31 - 0x134) = *(undefined4 *)(puVar31 + -0x23);
          *(undefined4 *)(puVar31 + -0x26) = uVar11;
          *(undefined4 *)((int)puVar31 - 300) = uVar20;
          *(undefined4 *)(puVar31 + -0x25) = 0;
          b.y = (float)extraout_s4_05;
          b.x = (float)extraout_s3_00;
          b.z = extraout_s5_05;
          UVar45 = UnityEngine.Vector3::op_Subtraction
                             ((void *)((int)puVar31 - 0x124),UVar45,b,(void *)0x0);
          *(undefined4 *)(puVar31 + -0x1f) = *(undefined4 *)((int)puVar31 - 0x11c);
          puVar31[-0x20] = *(undefined8 *)((int)puVar31 - 0x124);
          *(undefined4 *)((int)puVar31 - 0xfc) = 0;
          UnityEngine.Vector3::get_sqrMagnitude(UVar45,puVar31 + -0x20);
          return;
        }
      }
      __this = (Dragon *)func_0x00e899f0();
      *(undefined4 *)((int)puVar31 - 0x13c) = 0x112a91;
      *(undefined8 **)(puVar31 + -0x28) = puVar31 + -0x1d;
      *(UnityEngine_SpriteRenderer **)((int)puVar31 - 0x144) = pUVar17;
      *(UnityEngine_Animation **)(puVar31 + -0x29) = pUVar30;
      piVar41 = (int *)((int)puVar31 - 0x14c);
      *piVar41 = iVar12;
      *(undefined8 *)((int)puVar31 - 0x154) = unaff_d8;
      if (cRam0141d010 == '\0') {
        uVar11 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar11;
        uVar11 = func_0x00e8f1d0(0x1f6);
        *(undefined4 *)PTR_DAT_0127da74 = uVar11;
        cRam0141d010 = '\x01';
      }
      puVar35 = PTR_DAT_0127c980;
      pUVar30 = __this->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar30 == (UnityEngine_Animation *)0x0) ||
         (pUVar14 = UnityEngine.Animation::get_Item
                              (pUVar30,*(System_String **)(*(int *)(*(int *)puVar35 + 0x50) + 0xbc),
                               (void *)0x0), pUVar14 == (UnityEngine_AnimationState *)0x0)) {
LAB_00112ba0:
        func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      UnityEngine.AnimationState::get_time(pUVar14,(void *)0x0);
      if ((__this->animation == (UnityEngine_Animation *)0x0) ||
         ((pUVar14 = UnityEngine.Animation::get_Item
                               (__this->animation,
                                *(System_String **)(*(int *)(*(int *)puVar35 + 0x50) + 0xbc),
                                (void *)0x0), pUVar14 == (UnityEngine_AnimationState *)0x0 ||
          (pUVar19 = UnityEngine.AnimationState::get_clip(pUVar14,(void *)0x0),
          pUVar19 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_00112ba0;
      UnityEngine.AnimationClip::get_length(pUVar19,(void *)0x0);
      if ((0.24 < extraout_r0_03 / extraout_r0_04) && (extraout_r0_03 / extraout_r0_04 < 0.74))
      goto code_r0x00112b6a;
      uVar60 = ZEXT48(__this);
      unaff_d8 = *(undefined8 *)((int)puVar31 - 0x154);
      __this = (Dragon *)*piVar41;
      puVar35 = *(undefined **)(puVar31 + -0x29);
      unaff_r6 = *(undefined4 *)((int)puVar31 - 0x144);
      puVar40 = *(undefined1 **)(puVar31 + -0x28);
      uVar11 = *(undefined4 *)((int)puVar31 - 0x13c);
      puVar28 = puVar31 + -0x27;
      pEVar18 = unaff_r11;
    } while( true );
  }
  pSVar23 = *(System_String **)PTR_DAT_0127da5c;
code_r0x00122758:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(EnemyBoss **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x1c) = unaff_r10;
  __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (EnemyBoss *)0x0;
    UVar45 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)((int)register0x00000054 + -0x28),
                        __this->enemyTransform);
    if (__this_01 != (AudioManager *)0x0) {
      *(undefined4 *)((int)register0x00000054 + -0x30) =
           *(undefined4 *)((int)register0x00000054 + -0x20);
      *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
      AudioManager::PlaySoundSingleAt
                (__this_01,pSVar23,UVar45,*(void **)((int)register0x00000054 + -0x28));
      return;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0x1227a3;
  piVar41 = (int *)((int)register0x00000054 + -0x38);
  *piVar41 = (int)((int)register0x00000054 + -8);
  *(undefined4 *)((int)register0x00000054 + -0x3c) = pSVar23;
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (AudioManager *)0x0) {
    __this_02 = (AudioManager *)func_0x00e899f0();
  }
  uVar11 = *(undefined4 *)((int)register0x00000054 + -0x3c);
  *(undefined4 *)((int)register0x00000054 + -0x34) =
       *(undefined4 *)((int)register0x00000054 + -0x34);
  *piVar41 = *piVar41;
  *(Dragon **)((int)register0x00000054 + -0x3c) = __this;
  *(AudioManager **)((int)register0x00000054 + -0x40) = __this_01;
  *(undefined4 *)((int)register0x00000054 + -0x44) = uVar11;
  *(EnemyBoss **)((int)register0x00000054 + -0x48) = unaff_r11;
  *(UnityEngine_Object **)((int)register0x00000054 + -0x4c) = unaff_r10;
  *(EnemyBoss **)((int)register0x00000054 + -0x50) = unaff_r8;
  puVar28 = (undefined8 *)((uint)((int)register0x00000054 + -0x90) & 0xfffffff0);
  *puVar28 = unaff_d8;
  puVar28[1] = unaff_d9;
  puVar28[2] = unaff_d10;
  puVar28[3] = unaff_d11;
  puVar28[4] = unaff_d12;
  puVar28[5] = unaff_d13;
  puVar28[6] = unaff_d14;
  puVar28[7] = unaff_d15;
  uVar33 = (uint)bRam0141c43c;
  *(undefined **)((int)puVar28 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar28 + -3) = &UNK_01257d10;
  *(int **)((int)puVar28 - 0x14) = piVar41;
  *(undefined8 **)((int)puVar28 - 0xc) = puVar28 + -0x10;
  *(undefined **)(puVar28 + -2) = &UNK_00066661;
  func_0x00e0bfbc((int)puVar28 - 0x34,&UNK_00066661,0);
  if (uVar33 == 0) {
    uVar33 = 0xffffffff;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
  }
  uVar11 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar28 + -6) = 0xffffffff;
  uVar11 = func_0x00e919f4(uVar11);
  *(undefined4 *)((int)puVar28 - 0x3c) = uVar11;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar28 - 0x3c);
  *(undefined4 *)(puVar28 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar28 + -6) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_02,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    func_0x00e899f0();
    iVar12 = -1;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    func_0x00e97d5c((int)puVar28 - 0x44,4);
    uVar11 = *(undefined4 *)((int)puVar28 - 0x44);
    pcVar25 = (code *)**(undefined4 **)(puVar28 + -8);
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    uVar11 = (*pcVar25)(uVar11);
    *(undefined4 *)(puVar28 + -7) = uVar11;
    if (*(int *)(puVar28 + -7) == 0) {
      *(undefined4 *)(puVar28 + -6) = 0x11;
      uVar59 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)(puVar28 + -0xe) = extraout_r1_11;
      uVar33 = 0x12;
      uVar59 = CONCAT44(PTR_DAT_0127c754,(int)puVar28 - 0x4c);
      *(undefined **)(puVar28 + -0xc) = PTR_DAT_0127c754;
      *(undefined **)(puVar28 + -0xd) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar28 - 100) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar28 - 0x6c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar11 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
      *(uint *)(puVar28 + -6) = uVar33;
      func_0x00e97d9c((int)uVar59,1,uVar11,*(undefined4 *)(puVar28 + -7));
      uVar11 = *(undefined4 *)((int)puVar28 - 0x4c);
      pcVar25 = (code *)**(undefined4 **)(puVar28 + -9);
      *(undefined4 *)(puVar28 + -6) = 0x13;
      iVar12 = (*pcVar25)(uVar11);
      __this_02 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uVar11 = **(undefined4 **)(puVar28 + -0xc);
      *(undefined4 *)(puVar28 + -6) = 1;
      func_0x00e97d9c((int)puVar28 - 0x5c,0,uVar11,*(undefined4 *)(puVar28 + -7));
      uVar11 = *(undefined4 *)((int)puVar28 - 0x5c);
      pcVar25 = (code *)**(undefined4 **)(puVar28 + -0xb);
      *(undefined4 *)(puVar28 + -6) = 2;
      uVar11 = (*pcVar25)(uVar11);
      uVar20 = **(undefined4 **)(puVar28 + -0xd);
      *(undefined4 *)(puVar28 + -6) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar11,uVar20);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar28 + -6) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_00;
      }
      *(undefined4 *)(puVar28 + -6) = 5;
      *(UnityEngine_Object **)((int)puVar28 - 0x74) = pUVar7;
      pSVar23 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)(puVar28 + -6) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (System_String *)**(undefined4 **)((int)puVar28 - 100);
      *(undefined4 *)(puVar28 + -6) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar59 = CONCAT44(*(undefined4 *)(puVar28 + -0xc),(int)puVar28 - 0x4c);
      uVar33 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar28 + -6) = 8;
        pSVar23 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)puVar28 - 0x74),(void *)0x0);
        *(System_String **)(puVar28 + -0xf) = pSVar23;
        if (((*(byte *)(**(int **)((int)puVar28 - 0x6c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar28 - 0x6c) + 0x60) == 0)) {
          *(undefined4 *)(puVar28 + -6) = 9;
          func_0x00e97f1c();
        }
        pSVar23 = (System_String *)**(undefined4 **)((int)puVar28 - 100);
        *(undefined4 *)(puVar28 + -6) = 10;
        pSVar23 = System.String::Concat
                            ((void *)0x0,pSVar23,*(System_String **)(puVar28 + -0xe),(void *)0x0);
        pSVar22 = *(System_String **)(puVar28 + -0xf);
        if (pSVar22 == (System_String *)0x0) {
          *(undefined4 *)(puVar28 + -6) = 0xb;
          func_0x00e899f0();
          pSVar23 = extraout_r1_01;
          pSVar22 = extraout_r2;
        }
        *(undefined4 *)(puVar28 + -6) = 0xc;
        bVar3 = System.String::Equals(pSVar22,pSVar23,(void *)0x0);
        uVar59 = CONCAT44(*(undefined4 *)(puVar28 + -0xc),(int)puVar28 - 0x4c);
        uVar33 = 0x12;
        if (bVar3) {
          *(undefined4 *)(puVar28 + -6) = 0xd;
          pUVar34 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)((int)puVar28 - 0x74),(void *)0x0);
          *(UnityEngine_GameObject **)((int)puVar28 - 0x74) = pUVar34;
          if (*(int *)((int)puVar28 - 0x3c) == 0) {
            *(undefined4 *)(puVar28 + -6) = 0xe;
            func_0x00e899f0();
          }
          uVar11 = *(undefined4 *)((int)puVar28 - 0x3c);
          *(undefined4 *)(puVar28 + -6) = 0xf;
          func_0x00e97d5c((int)puVar28 - 0x54,0x1e,uVar11);
          uVar20 = *(undefined4 *)((int)puVar28 - 0x74);
          uVar11 = *(undefined4 *)((int)puVar28 - 0x54);
          pcVar25 = (code *)**(undefined4 **)(puVar28 + -10);
          *(undefined4 *)(puVar28 + -6) = 0x10;
          (*pcVar25)(uVar11,uVar20);
          uVar33 = 0x12;
          uVar59 = CONCAT44(*(undefined4 *)(puVar28 + -0xc),(int)puVar28 - 0x4c);
        }
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar12 = 0x85;
    uVar11 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar28 + -6) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar28 + -7),uVar11);
    if (iVar6 != 0) {
      uVar11 = __this_02->klass;
      *(undefined4 *)(puVar28 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar28 - 0x44,0,uVar11);
      uVar11 = *(undefined4 *)((int)puVar28 - 0x44);
      pcVar25 = (code *)**(undefined4 **)(puVar28 + -8);
      *(undefined4 *)(puVar28 + -6) = 0xffffffff;
      (*pcVar25)(uVar11);
    }
    if (*(int *)((int)puVar28 - 0x3c) != 0) {
      uVar11 = *(undefined4 *)((int)puVar28 - 0x3c);
      *(undefined4 *)(puVar28 + -6) = 0xffffffff;
      func_0x00e97d5c((int)puVar28 - 0x44,0x17,uVar11);
      uVar11 = *(undefined4 *)((int)puVar28 - 0x44);
      pcVar25 = (code *)**(undefined4 **)(puVar28 + -8);
      *(undefined4 *)(puVar28 + -6) = 0xffffffff;
      iVar12 = (*pcVar25)(uVar11);
      puVar35 = PTR_DAT_0127c750;
      if (0 < iVar12) {
        iVar6 = 0;
        do {
          uVar11 = *(undefined4 *)((int)puVar28 - 0x3c);
          *(undefined4 *)(puVar28 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar28 - 0x44,0x15,uVar11);
          uVar11 = *(undefined4 *)((int)puVar28 - 0x44);
          pcVar25 = (code *)**(undefined4 **)(puVar28 + -8);
          *(undefined4 *)(puVar28 + -6) = 0xffffffff;
          uVar11 = (*pcVar25)(uVar11,iVar6);
          uVar20 = *(undefined4 *)puVar35;
          *(undefined4 *)(puVar28 + -6) = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar11,uVar20);
          *(undefined4 *)(puVar28 + -6) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar12);
      }
      func_0x00e0bfa4((int)puVar28 - 0x34);
      return;
    }
  }
  *(undefined4 *)(puVar28 + -6) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar28 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  pUVar8 = (UnityEngine_Component *)(extraout_r2_00 + iVar12);
  *(undefined4 *)((int)puVar28 - 0x84) = 0x66795;
  *(int *)(puVar28 + -0x11) = extraout_r3 << 4;
  *(int *)((int)puVar28 - 0x8c) = (int)pUVar8 * 0x400;
  *(int *)(puVar28 + -0x12) = iVar12;
  *(AudioManager **)((int)puVar28 - 0x94) = __this_02;
  *(EnemyBoss **)(puVar28 + -0x13) = unaff_r11;
  *(undefined4 *)((int)puVar28 - 0x9c) = extraout_r1_11;
  *(EnemyBoss **)(puVar28 + -0x14) = unaff_r8;
  puVar28[-0x1c] = unaff_d8;
  puVar28[-0x1b] = unaff_d9;
  puVar28[-0x1a] = unaff_d10;
  puVar28[-0x19] = unaff_d11;
  puVar28[-0x18] = unaff_d12;
  puVar28[-0x17] = unaff_d13;
  puVar28[-0x16] = unaff_d14;
  puVar28[-0x15] = unaff_d15;
  uVar33 = (uint)bRam0141c440;
  *(undefined **)((int)puVar28 - 0xfc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar28 + -0x1f) = &UNK_01257d44;
  *(undefined8 **)((int)puVar28 - 0xf4) = puVar28 + -0x11;
  *(undefined8 **)((int)puVar28 - 0xec) = puVar28 + -0x2c;
  *(undefined **)(puVar28 + -0x1e) = &UNK_00066a83;
  func_0x00e0bfbc((int)puVar28 - 0x114);
  if (uVar33 == 0) {
    uVar33 = 0xffffffff;
    *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
  }
  uVar11 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
  uVar11 = func_0x00e919f4(uVar11);
  *(undefined4 *)((int)puVar28 - 0x11c) = uVar11;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar28 - 0x11c);
  *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
    func_0x00e899f0();
    uVar11 = 0xffffffff;
    *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
    func_0x00e97d5c((int)puVar28 - 0x124,4);
    uVar11 = *(undefined4 *)((int)puVar28 - 0x124);
    pcVar25 = (code *)**(undefined4 **)(puVar28 + -0x24);
    *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
    uVar11 = (*pcVar25)(uVar11);
    *(undefined4 *)(puVar28 + -0x23) = uVar11;
    if (*(int *)(puVar28 + -0x23) == 0) {
      *(undefined4 *)(puVar28 + -0x22) = 0x11;
      uVar59 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)puVar28 - 0x154) = extraout_r1_02;
      uVar33 = 0x12;
      *(undefined **)(puVar28 + -0x2a) = extraout_r2_00;
      uVar59 = CONCAT44(PTR_DAT_0127c754,(int)puVar28 - 300);
      *(undefined **)(puVar28 + -0x28) = PTR_DAT_0127c754;
      *(undefined **)(puVar28 + -0x29) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar28 - 0x144) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar28 - 0x14c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar11 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
      *(uint *)(puVar28 + -0x22) = uVar33;
      func_0x00e97d9c((int)uVar59,1,uVar11,*(undefined4 *)(puVar28 + -0x23));
      uVar11 = *(undefined4 *)((int)puVar28 - 300);
      pcVar25 = (code *)**(undefined4 **)(puVar28 + -0x25);
      *(undefined4 *)(puVar28 + -0x22) = 0x13;
      iVar12 = (*pcVar25)(uVar11);
      pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uVar11 = **(undefined4 **)(puVar28 + -0x28);
      *(undefined4 *)(puVar28 + -0x22) = 1;
      func_0x00e97d9c((int)puVar28 - 0x13c,0,uVar11,*(undefined4 *)(puVar28 + -0x23));
      uVar11 = *(undefined4 *)((int)puVar28 - 0x13c);
      pcVar25 = (code *)**(undefined4 **)(puVar28 + -0x27);
      *(undefined4 *)(puVar28 + -0x22) = 2;
      uVar11 = (*pcVar25)(uVar11);
      uVar20 = **(undefined4 **)(puVar28 + -0x29);
      *(undefined4 *)(puVar28 + -0x22) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar11,uVar20);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar28 + -0x22) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_03;
      }
      *(undefined4 *)(puVar28 + -0x22) = 5;
      *(UnityEngine_Object **)(puVar28 + -0x2b) = pUVar7;
      pSVar23 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)(puVar28 + -0x22) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (System_String *)**(undefined4 **)((int)puVar28 - 0x144);
      *(undefined4 *)(puVar28 + -0x22) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar59 = CONCAT44(*(undefined4 *)(puVar28 + -0x28),(int)puVar28 - 300);
      uVar33 = 0x12;
      if (bVar3) {
        *(undefined4 *)(puVar28 + -0x22) = 8;
        pSVar23 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)(puVar28 + -0x2b),(void *)0x0);
        *(System_String **)((int)puVar28 - 0x15c) = pSVar23;
        if (((*(byte *)(**(int **)((int)puVar28 - 0x14c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar28 - 0x14c) + 0x60) == 0)) {
          *(undefined4 *)(puVar28 + -0x22) = 9;
          func_0x00e97f1c();
        }
        pSVar23 = (System_String *)**(undefined4 **)((int)puVar28 - 0x144);
        *(undefined4 *)(puVar28 + -0x22) = 10;
        pSVar22 = *(System_String **)((int)puVar28 - 0x154);
        *(undefined4 *)(puVar28 + -0x2c) = 0;
        pSVar23 = System.String::Concat
                            ((void *)0x0,pSVar23,pSVar22,*(System_String **)(puVar28 + -0x2a),
                             *(void **)(puVar28 + -0x2c));
        pSVar22 = *(System_String **)((int)puVar28 - 0x15c);
        if (pSVar22 == (System_String *)0x0) {
          *(undefined4 *)(puVar28 + -0x22) = 0xb;
          func_0x00e899f0();
          pSVar23 = extraout_r1_04;
          pSVar22 = extraout_r2_01;
        }
        *(undefined4 *)(puVar28 + -0x22) = 0xc;
        bVar3 = System.String::Equals(pSVar22,pSVar23,(void *)0x0);
        uVar59 = CONCAT44(*(undefined4 *)(puVar28 + -0x28),(int)puVar28 - 300);
        uVar33 = 0x12;
        if (bVar3) {
          *(undefined4 *)(puVar28 + -0x22) = 0xd;
          pUVar34 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar28 + -0x2b),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar28 + -0x2b) = pUVar34;
          if (*(int *)((int)puVar28 - 0x11c) == 0) {
            *(undefined4 *)(puVar28 + -0x22) = 0xe;
            func_0x00e899f0();
          }
          uVar11 = *(undefined4 *)((int)puVar28 - 0x11c);
          *(undefined4 *)(puVar28 + -0x22) = 0xf;
          func_0x00e97d5c((int)puVar28 - 0x134,0x1e,uVar11);
          uVar11 = *(undefined4 *)((int)puVar28 - 0x134);
          pcVar25 = (code *)**(undefined4 **)(puVar28 + -0x26);
          *(undefined4 *)(puVar28 + -0x22) = 0x10;
          (*pcVar25)(uVar11,*(undefined4 *)(puVar28 + -0x2b));
          uVar33 = 0x12;
          uVar59 = CONCAT44(*(undefined4 *)(puVar28 + -0x28),(int)puVar28 - 300);
        }
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    uVar11 = 0x86;
    uVar20 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
    iVar12 = func_0x00e91ac4(*(undefined4 *)(puVar28 + -0x23),uVar20);
    if (iVar12 != 0) {
      uVar20 = pUVar8->klass;
      *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
      func_0x00e97d9c((int)puVar28 - 0x124,0,uVar20);
      uVar20 = *(undefined4 *)((int)puVar28 - 0x124);
      pcVar25 = (code *)**(undefined4 **)(puVar28 + -0x24);
      *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
      (*pcVar25)(uVar20);
    }
    if (*(int *)((int)puVar28 - 0x11c) != 0) {
      uVar11 = *(undefined4 *)((int)puVar28 - 0x11c);
      *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
      func_0x00e97d5c((int)puVar28 - 0x124,0x17,uVar11);
      uVar11 = *(undefined4 *)((int)puVar28 - 0x124);
      pcVar25 = (code *)**(undefined4 **)(puVar28 + -0x24);
      *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
      iVar12 = (*pcVar25)(uVar11);
      puVar35 = PTR_DAT_0127c750;
      if (0 < iVar12) {
        iVar6 = 0;
        do {
          uVar11 = *(undefined4 *)((int)puVar28 - 0x11c);
          *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
          func_0x00e97d5c((int)puVar28 - 0x124,0x15,uVar11);
          uVar11 = *(undefined4 *)((int)puVar28 - 0x124);
          pcVar25 = (code *)**(undefined4 **)(puVar28 + -0x24);
          *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
          uVar11 = (*pcVar25)(uVar11,iVar6);
          uVar20 = *(undefined4 *)puVar35;
          *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar11,uVar20);
          *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar12);
      }
      func_0x00e0bfa4((int)puVar28 - 0x114);
      return;
    }
  }
  *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0x22) = 0xffffffff;
  uVar59 = func_0x00e0bfa0();
  pUVar29 = (UnityEngine_Component *)uVar59;
  *(undefined4 *)((int)puVar28 - 0x164) = 0x66bb7;
  *(int *)(puVar28 + -0x2d) = extraout_r3_00 << 4;
  *(int *)((int)puVar28 - 0x16c) = (int)((ulonglong)uVar59 >> 0x20) << 10;
  *(undefined4 *)(puVar28 + -0x2e) = uVar11;
  *(UnityEngine_Component **)((int)puVar28 - 0x174) = pUVar8;
  *(undefined **)(puVar28 + -0x2f) = extraout_r1_02;
  *(undefined **)((int)puVar28 - 0x17c) = extraout_r2_00;
  *(EnemyBoss **)(puVar28 + -0x30) = unaff_r8;
  puVar28[-0x38] = unaff_d8;
  puVar28[-0x37] = unaff_d9;
  puVar28[-0x36] = unaff_d10;
  puVar28[-0x35] = unaff_d11;
  puVar28[-0x34] = unaff_d12;
  puVar28[-0x33] = unaff_d13;
  puVar28[-0x32] = unaff_d14;
  puVar28[-0x31] = unaff_d15;
  *(char *)(puVar28 + -0x40) = (char)((ulonglong)uVar59 >> 0x20);
  pUVar34 = (UnityEngine_GameObject *)(uint)bRam0141c444;
  *(undefined **)((int)puVar28 - 0x1dc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar28 + -0x3b) = &UNK_01257d78;
  *(undefined8 **)((int)puVar28 - 0x1d4) = puVar28 + -0x2d;
  *(undefined8 **)((int)puVar28 - 0x1cc) = puVar28 + -0x46;
  *(undefined **)(puVar28 + -0x3a) = &UNK_00066e55;
  func_0x00e0bfbc((int)puVar28 - 500);
  if (pUVar34 == (UnityEngine_GameObject *)0x0) {
    pUVar34 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
    bRam0141c444 = 1;
  }
  iVar12 = -1;
  *(undefined1 *)&pUVar29[1].klass = *(undefined1 *)(puVar28 + -0x40);
  uVar11 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
  uVar11 = func_0x00e919f4(uVar11);
  *(undefined4 *)((int)puVar28 - 0x1fc) = uVar11;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar28 - 0x1fc);
  *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar29,(void *)0x0);
  puVar38 = extraout_r2_00;
  puVar35 = extraout_r1_02;
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
    func_0x00e97d5c(puVar28 + -0x41,4);
    pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x204);
    *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
    uVar11 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x41));
    *(undefined4 *)(puVar28 + -0x3f) = uVar11;
    if (*(int *)(puVar28 + -0x3f) == 0) {
      *(undefined4 *)(puVar28 + -0x3e) = 0xc;
      uVar59 = func_0x00e899f0();
    }
    else {
      pUVar34 = (UnityEngine_GameObject *)0xd;
      uVar59 = CONCAT44(PTR_DAT_0127c754,puVar28 + -0x42);
      *(undefined **)((int)puVar28 - 0x224) = PTR_DAT_0127c754;
      *(undefined **)(puVar28 + -0x45) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar28 - 0x22c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar11 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
      *(UnityEngine_GameObject **)(puVar28 + -0x3e) = pUVar34;
      func_0x00e97d9c((int)uVar59,1,uVar11,*(undefined4 *)(puVar28 + -0x3f));
      pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x20c);
      *(undefined4 *)(puVar28 + -0x3e) = 0xe;
      iVar12 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x42));
      pUVar29 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uVar11 = **(undefined4 **)((int)puVar28 - 0x224);
      *(undefined4 *)(puVar28 + -0x3e) = 1;
      func_0x00e97d9c(puVar28 + -0x44,0,uVar11,*(undefined4 *)(puVar28 + -0x3f));
      pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x21c);
      *(undefined4 *)(puVar28 + -0x3e) = 2;
      uVar11 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x44));
      uVar20 = **(undefined4 **)(puVar28 + -0x45);
      *(undefined4 *)(puVar28 + -0x3e) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar11,uVar20);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar28 + -0x3e) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      *(undefined4 *)(puVar28 + -0x3e) = 5;
      *(UnityEngine_Object **)(puVar28 + -0x46) = pUVar7;
      pSVar23 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)(puVar28 + -0x3e) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (System_String *)**(undefined4 **)((int)puVar28 - 0x22c);
      *(undefined4 *)(puVar28 + -0x3e) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar59 = CONCAT44(*(undefined4 *)((int)puVar28 - 0x224),puVar28 + -0x42);
      pUVar34 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar28 + -0x3e) = 8;
        pUVar34 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar28 + -0x46),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar28 + -0x46) = pUVar34;
        if (*(int *)((int)puVar28 - 0x1fc) == 0) {
          *(undefined4 *)(puVar28 + -0x3e) = 9;
          func_0x00e899f0();
        }
        uVar11 = *(undefined4 *)((int)puVar28 - 0x1fc);
        *(undefined4 *)(puVar28 + -0x3e) = 10;
        func_0x00e97d5c(puVar28 + -0x43,0x1e,uVar11);
        pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x214);
        *(undefined4 *)(puVar28 + -0x3e) = 0xb;
        (*pcVar25)(*(undefined4 *)(puVar28 + -0x43),*(undefined4 *)(puVar28 + -0x46));
        pUVar34 = (UnityEngine_GameObject *)0xd;
        uVar59 = CONCAT44(*(undefined4 *)((int)puVar28 - 0x224),puVar28 + -0x42);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar12 = 0x71;
    pUVar34 = (UnityEngine_GameObject *)0xffffffff;
    uVar11 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar28 + -0x3f),uVar11);
    if (iVar6 != 0) {
      uVar11 = pUVar29->klass;
      *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
      func_0x00e97d9c(puVar28 + -0x41,0,uVar11);
      pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x204);
      *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
      (*pcVar25)(*(undefined4 *)(puVar28 + -0x41));
    }
    if (*(int *)((int)puVar28 - 0x1fc) != 0) {
      uVar11 = *(undefined4 *)((int)puVar28 - 0x1fc);
      pUVar29 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
      func_0x00e97d5c(puVar28 + -0x41,0x17,uVar11);
      pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x204);
      *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
      iVar12 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x41));
      *(int *)((int)puVar28 - 0x224) = iVar12;
      if (0 < iVar12) {
        iVar12 = 0;
        *(undefined **)(puVar28 + -0x45) = PTR_DAT_0127c750;
        puVar38 = PTR_DAT_0127c9a8;
        puVar35 = PTR_DAT_0127c9a4;
        unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar11 = *(undefined4 *)((int)puVar28 - 0x1fc);
          *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
          func_0x00e97d5c(puVar28 + -0x41,0x15,uVar11);
          pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x204);
          *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
          uVar11 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x41),iVar12);
          uVar20 = **(undefined4 **)(puVar28 + -0x45);
          *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
          pUVar34 = (UnityEngine_GameObject *)func_0x00065ed8(uVar11,uVar20);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar21.value = *(void **)puVar35;
          *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
          if (pUVar34 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar34,pSVar9,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar38)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar28 + -0x40),(void *)0x0);
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)((int)puVar28 - 0x224));
      }
      func_0x00e0bfa4((int)puVar28 - 500);
      return;
    }
LAB_00066fce:
    *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar28 + -0x3e) = iVar12;
  func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar28 + -0x3e) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar28 - 0x234) = 0x66ff5;
  *(int *)(puVar28 + -0x47) = extraout_r3_01 << 4;
  *(UnityEngine_GameObject **)((int)puVar28 - 0x23c) = pUVar34;
  *(int *)(puVar28 + -0x48) = iVar12;
  *(UnityEngine_Component **)((int)puVar28 - 0x244) = pUVar29;
  *(undefined **)(puVar28 + -0x49) = puVar35;
  *(undefined **)((int)puVar28 - 0x24c) = puVar38;
  *(EnemyBoss **)(puVar28 + -0x4a) = unaff_r8;
  puVar28[-0x52] = unaff_d8;
  puVar28[-0x51] = unaff_d9;
  puVar28[-0x50] = unaff_d10;
  puVar28[-0x4f] = unaff_d11;
  puVar28[-0x4e] = unaff_d12;
  puVar28[-0x4d] = unaff_d13;
  puVar28[-0x4c] = unaff_d14;
  puVar28[-0x4b] = unaff_d15;
  *(undefined1 *)(puVar28 + -0x5a) = extraout_r1;
  pUVar34 = (UnityEngine_GameObject *)(uint)bRam0141c448;
  *(undefined **)((int)puVar28 - 0x2ac) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar28 + -0x55) = &UNK_01257da0;
  *(undefined8 **)((int)puVar28 - 0x2a4) = puVar28 + -0x47;
  *(undefined8 **)((int)puVar28 - 0x29c) = puVar28 + -0x60;
  *(undefined **)(puVar28 + -0x54) = &UNK_000672a9;
  func_0x00e0bfbc((int)puVar28 - 0x2c4);
  if (pUVar34 == (UnityEngine_GameObject *)0x0) {
    pUVar34 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar11;
    *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar11;
    bRam0141c448 = 1;
  }
  iVar6 = -1;
  *(undefined1 *)((int)&((UnityEngine_Component *)(iVar12 >> 5))[1].klass + 1) =
       *(undefined1 *)(puVar28 + -0x5a);
  uVar11 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
  uVar11 = func_0x00e919f4(uVar11);
  *(undefined4 *)((int)puVar28 - 0x2cc) = uVar11;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar28 - 0x2cc);
  *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar12 >> 5),(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
    func_0x00e97d5c(puVar28 + -0x5b,4);
    pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x2d4);
    *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
    uVar11 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x5b));
    *(undefined4 *)(puVar28 + -0x59) = uVar11;
    if (*(int *)(puVar28 + -0x59) == 0) {
      *(undefined4 *)(puVar28 + -0x58) = 0xc;
      uVar59 = func_0x00e899f0();
    }
    else {
      pUVar34 = (UnityEngine_GameObject *)0xd;
      uVar59 = CONCAT44(PTR_DAT_0127c754,puVar28 + -0x5c);
      *(undefined **)((int)puVar28 - 0x2f4) = PTR_DAT_0127c754;
      *(undefined **)(puVar28 + -0x5f) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar28 - 0x2fc) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar11 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
      *(UnityEngine_GameObject **)(puVar28 + -0x58) = pUVar34;
      func_0x00e97d9c((int)uVar59,1,uVar11,*(undefined4 *)(puVar28 + -0x59));
      pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x2dc);
      *(undefined4 *)(puVar28 + -0x58) = 0xe;
      iVar12 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x5c));
      puVar2 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uVar11 = **(undefined4 **)((int)puVar28 - 0x2f4);
      *(undefined4 *)(puVar28 + -0x58) = 1;
      func_0x00e97d9c(puVar28 + -0x5e,0,uVar11,*(undefined4 *)(puVar28 + -0x59));
      pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x2ec);
      *(undefined4 *)(puVar28 + -0x58) = 2;
      uVar11 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x5e));
      uVar20 = **(undefined4 **)(puVar28 + -0x5f);
      *(undefined4 *)(puVar28 + -0x58) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar11,uVar20);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar28 + -0x58) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_06;
      }
      *(undefined4 *)(puVar28 + -0x58) = 5;
      *(UnityEngine_Object **)(puVar28 + -0x60) = pUVar7;
      pSVar23 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)(puVar28 + -0x58) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (System_String *)**(undefined4 **)((int)puVar28 - 0x2fc);
      *(undefined4 *)(puVar28 + -0x58) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar59 = CONCAT44(*(undefined4 *)((int)puVar28 - 0x2f4),puVar28 + -0x5c);
      pUVar34 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar28 + -0x58) = 8;
        pUVar34 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar28 + -0x60),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar28 + -0x60) = pUVar34;
        if (*(int *)((int)puVar28 - 0x2cc) == 0) {
          *(undefined4 *)(puVar28 + -0x58) = 9;
          func_0x00e899f0();
        }
        uVar11 = *(undefined4 *)((int)puVar28 - 0x2cc);
        *(undefined4 *)(puVar28 + -0x58) = 10;
        func_0x00e97d5c(puVar28 + -0x5d,0x1e,uVar11);
        pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x2e4);
        *(undefined4 *)(puVar28 + -0x58) = 0xb;
        (*pcVar25)(*(undefined4 *)(puVar28 + -0x5d),*(undefined4 *)(puVar28 + -0x60));
        pUVar34 = (UnityEngine_GameObject *)0xd;
        uVar59 = CONCAT44(*(undefined4 *)((int)puVar28 - 0x2f4),puVar28 + -0x5c);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    pUVar34 = (UnityEngine_GameObject *)0xffffffff;
    uVar11 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
    iVar12 = func_0x00e91ac4(*(undefined4 *)(puVar28 + -0x59),uVar11);
    if (iVar12 != 0) {
      uVar11 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
      func_0x00e97d9c(puVar28 + -0x5b,0,uVar11);
      pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x2d4);
      *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
      (*pcVar25)(*(undefined4 *)(puVar28 + -0x5b));
    }
    pSVar23 = *(System_String **)PTR_DAT_0127cf60;
    *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
    pUVar10 = UnityEngine.GameObject::Find((void *)0x0,pSVar23,(void *)0x0);
    *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar6 = -1;
      SVar21.value = *(void **)PTR_DAT_0127c9a4;
      *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
      pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
      pUVar8 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar9,(void *)0x0);
      if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar8 != (UnityEngine_Component *)0x0)) {
        *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar28 + -0x5a),(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar6 = -1;
      if (*(int *)((int)puVar28 - 0x2cc) != 0) {
        uVar11 = *(undefined4 *)((int)puVar28 - 0x2cc);
        *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
        func_0x00e97d5c(puVar28 + -0x5b,0x17,uVar11);
        pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x2d4);
        *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
        iVar12 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x5b));
        *(int *)((int)puVar28 - 0x2f4) = iVar12;
        if (0 < iVar12) {
          iVar6 = 0;
          *(undefined **)(puVar28 + -0x5f) = PTR_DAT_0127c750;
          puVar38 = PTR_DAT_0127c9a8;
          puVar35 = PTR_DAT_0127c9a4;
          unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
          do {
            uVar11 = *(undefined4 *)((int)puVar28 - 0x2cc);
            *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
            func_0x00e97d5c(puVar28 + -0x5b,0x15,uVar11);
            pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x2d4);
            *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
            uVar11 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x5b),iVar6);
            uVar20 = **(undefined4 **)(puVar28 + -0x5f);
            *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
            pUVar34 = (UnityEngine_GameObject *)func_0x00065ed8(uVar11,uVar20);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
              func_0x00e97f1c();
            }
            SVar21.value = *(void **)puVar35;
            *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
            pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
            if (pUVar34 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar34,pSVar9,(void *)0x0);
            if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar38))
               || (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar28 + -0x5a),(void *)0x0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)((int)puVar28 - 0x2f4));
        }
        func_0x00e0bfa4((int)puVar28 - 0x2c4);
        return;
      }
    }
LAB_000674d8:
    *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)(puVar28 + -0x58) = iVar6;
  func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar28 + -0x58) = 0xffffffff;
  uVar59 = func_0x00e0bfa0();
  pUVar8 = (UnityEngine_Component *)uVar59;
  *(undefined4 *)((int)puVar28 - 0x304) = 0x674ff;
  *(int *)(puVar28 + -0x61) = extraout_r3_02 << 4;
  *(UnityEngine_GameObject **)((int)puVar28 - 0x30c) = pUVar34;
  *(int *)(puVar28 + -0x62) = iVar6;
  *(uint *)((int)puVar28 - 0x314) = extraout_r2_02 >> 0x15;
  *(undefined **)(puVar28 + -99) = puVar35;
  *(undefined **)((int)puVar28 - 0x31c) = puVar38;
  *(EnemyBoss **)(puVar28 + -100) = unaff_r8;
  puVar28[-0x6c] = unaff_d8;
  puVar28[-0x6b] = unaff_d9;
  puVar28[-0x6a] = unaff_d10;
  puVar28[-0x69] = unaff_d11;
  puVar28[-0x68] = unaff_d12;
  puVar28[-0x67] = unaff_d13;
  puVar28[-0x66] = unaff_d14;
  puVar28[-0x65] = unaff_d15;
  *(int *)(puVar28 + -0x74) = (int)((ulonglong)uVar59 >> 0x20);
  pUVar34 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
  *(undefined **)((int)puVar28 - 0x37c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar28 + -0x6f) = &UNK_01257dc8;
  *(undefined8 **)((int)puVar28 - 0x374) = puVar28 + -0x61;
  *(undefined8 **)((int)puVar28 - 0x36c) = puVar28 + -0x7a;
  *(undefined **)(puVar28 + -0x6e) = &UNK_00067799;
  func_0x00e0bfbc((int)puVar28 - 0x394);
  if (pUVar34 == (UnityEngine_GameObject *)0x0) {
    pUVar34 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar11;
    bRam0141c44c = 1;
  }
  iVar12 = -1;
  pUVar8[1].monitor = *(void **)(puVar28 + -0x74);
  uVar11 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
  uVar11 = func_0x00e919f4(uVar11);
  *(undefined4 *)((int)puVar28 - 0x39c) = uVar11;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar28 - 0x39c);
  *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
    func_0x00e97d5c(puVar28 + -0x75,4);
    pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x3a4);
    *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
    uVar11 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x75));
    *(undefined4 *)(puVar28 + -0x73) = uVar11;
    if (*(int *)(puVar28 + -0x73) == 0) {
      *(undefined4 *)(puVar28 + -0x72) = 0xc;
      uVar59 = func_0x00e899f0();
    }
    else {
      pUVar34 = (UnityEngine_GameObject *)0xd;
      uVar59 = CONCAT44(PTR_DAT_0127c754,puVar28 + -0x76);
      *(undefined **)((int)puVar28 - 0x3c4) = PTR_DAT_0127c754;
      *(undefined **)(puVar28 + -0x79) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar28 - 0x3cc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar11 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
      *(UnityEngine_GameObject **)(puVar28 + -0x72) = pUVar34;
      func_0x00e97d9c((int)uVar59,1,uVar11,*(undefined4 *)(puVar28 + -0x73));
      pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x3ac);
      *(undefined4 *)(puVar28 + -0x72) = 0xe;
      iVar12 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x76));
      pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uVar11 = **(undefined4 **)((int)puVar28 - 0x3c4);
      *(undefined4 *)(puVar28 + -0x72) = 1;
      func_0x00e97d9c(puVar28 + -0x78,0,uVar11,*(undefined4 *)(puVar28 + -0x73));
      pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x3bc);
      *(undefined4 *)(puVar28 + -0x72) = 2;
      uVar11 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x78));
      uVar20 = **(undefined4 **)(puVar28 + -0x79);
      *(undefined4 *)(puVar28 + -0x72) = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar11,uVar20);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar28 + -0x72) = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_07;
      }
      *(undefined4 *)(puVar28 + -0x72) = 5;
      *(UnityEngine_Object **)(puVar28 + -0x7a) = pUVar7;
      pSVar23 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar23 == (System_String *)0x0) {
        *(undefined4 *)(puVar28 + -0x72) = 6;
        pSVar23 = (System_String *)func_0x00e899f0();
      }
      pSVar22 = (System_String *)**(undefined4 **)((int)puVar28 - 0x3cc);
      *(undefined4 *)(puVar28 + -0x72) = 7;
      bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
      uVar59 = CONCAT44(*(undefined4 *)((int)puVar28 - 0x3c4),puVar28 + -0x76);
      pUVar34 = (UnityEngine_GameObject *)0xd;
      if (bVar3) {
        *(undefined4 *)(puVar28 + -0x72) = 8;
        pUVar34 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar28 + -0x7a),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar28 + -0x7a) = pUVar34;
        if (*(int *)((int)puVar28 - 0x39c) == 0) {
          *(undefined4 *)(puVar28 + -0x72) = 9;
          func_0x00e899f0();
        }
        uVar11 = *(undefined4 *)((int)puVar28 - 0x39c);
        *(undefined4 *)(puVar28 + -0x72) = 10;
        func_0x00e97d5c(puVar28 + -0x77,0x1e,uVar11);
        pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x3b4);
        *(undefined4 *)(puVar28 + -0x72) = 0xb;
        (*pcVar25)(*(undefined4 *)(puVar28 + -0x77),*(undefined4 *)(puVar28 + -0x7a));
        pUVar34 = (UnityEngine_GameObject *)0xd;
        uVar59 = CONCAT44(*(undefined4 *)((int)puVar28 - 0x3c4),puVar28 + -0x76);
      }
    }
    unaff_r8 = (EnemyBoss *)0x0;
    iVar12 = 0x71;
    pUVar34 = (UnityEngine_GameObject *)0xffffffff;
    uVar11 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
    iVar6 = func_0x00e91ac4(*(undefined4 *)(puVar28 + -0x73),uVar11);
    if (iVar6 != 0) {
      uVar11 = pUVar8->klass;
      *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
      func_0x00e97d9c(puVar28 + -0x75,0,uVar11);
      pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x3a4);
      *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
      (*pcVar25)(*(undefined4 *)(puVar28 + -0x75));
    }
    if (*(int *)((int)puVar28 - 0x39c) != 0) {
      uVar11 = *(undefined4 *)((int)puVar28 - 0x39c);
      pUVar8 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
      func_0x00e97d5c(puVar28 + -0x75,0x17,uVar11);
      pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x3a4);
      *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
      iVar12 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x75));
      *(int *)((int)puVar28 - 0x3c4) = iVar12;
      if (0 < iVar12) {
        iVar12 = 0;
        *(undefined **)(puVar28 + -0x79) = PTR_DAT_0127c750;
        puVar38 = PTR_DAT_0127c9a8;
        puVar35 = PTR_DAT_0127c9a4;
        unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar11 = *(undefined4 *)((int)puVar28 - 0x39c);
          *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
          func_0x00e97d5c(puVar28 + -0x75,0x15,uVar11);
          pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x3a4);
          *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
          uVar11 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x75),iVar12);
          uVar20 = **(undefined4 **)(puVar28 + -0x79);
          *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
          pUVar34 = (UnityEngine_GameObject *)func_0x00065ed8(uVar11,uVar20);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar21.value = *(void **)puVar35;
          *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
          if (pUVar34 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
          pUVar29 = UnityEngine.GameObject::GetComponent(pUVar34,pSVar9,(void *)0x0);
          if (((pUVar29 == (UnityEngine_Component *)0x0) || (pUVar29->klass != *(void **)puVar38))
             || (pUVar29 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar29,*(float *)(puVar28 + -0x74),
                     (void *)*(float *)(puVar28 + -0x74));
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)((int)puVar28 - 0x3c4));
      }
      func_0x00e0bfa4((int)puVar28 - 0x394);
      return;
    }
LAB_00067916:
    *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar28 + -0x72) = iVar12;
  func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar28 + -0x72) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar28 - 0x3d4) = 0x6793d;
  *(int *)(puVar28 + -0x7b) = extraout_r3_03 << 4;
  *(UnityEngine_GameObject **)((int)puVar28 - 0x3dc) = pUVar34;
  *(int *)(puVar28 + -0x7c) = iVar12;
  *(UnityEngine_Component **)((int)puVar28 - 0x3e4) = pUVar8;
  *(undefined **)(puVar28 + -0x7d) = puVar35;
  *(undefined **)((int)puVar28 - 0x3ec) = puVar38;
  *(EnemyBoss **)(puVar28 + -0x7e) = unaff_r8;
  puVar28[-0x86] = unaff_d8;
  puVar28[-0x85] = unaff_d9;
  puVar28[-0x84] = unaff_d10;
  puVar28[-0x83] = unaff_d11;
  puVar28[-0x82] = unaff_d12;
  puVar28[-0x81] = unaff_d13;
  puVar28[-0x80] = unaff_d14;
  puVar28[-0x7f] = unaff_d15;
  *(int *)(puVar28 + -0x8e) = extraout_r1_08;
  uVar33 = (uint)bRam0141c450;
  *(undefined **)((int)puVar28 - 0x44c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar28 + -0x89) = &UNK_01257df0;
  *(undefined8 **)((int)puVar28 - 0x444) = puVar28 + -0x7b;
  *(undefined8 **)((int)puVar28 - 0x43c) = puVar28 + -0x94;
  *(undefined **)(puVar28 + -0x88) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar28 - 0x464);
  if (uVar33 == 0) {
    uVar33 = 0xffffffff;
    *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
    uVar11 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar11;
    *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar11;
    *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar11;
    *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar11;
    *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar11;
    *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar11;
    *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar11;
    *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar11;
    *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
    uVar11 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar11;
    bRam0141c450 = 1;
  }
  iVar12 = -1;
  ((UnityEngine_Component *)(extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID =
       *(int *)(puVar28 + -0x8e);
  uVar11 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
  uVar11 = func_0x00e919f4(uVar11);
  *(undefined4 *)((int)puVar28 - 0x46c) = uVar11;
  pSVar4 = *(System_Collections_ArrayList **)((int)puVar28 - 0x46c);
  *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar4,(void *)0x0);
  *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(extraout_r1_08 * 0x200),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
  func_0x00e97d5c(puVar28 + -0x8f,4);
  pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x474);
  *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
  uVar11 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x8f));
  *(undefined4 *)(puVar28 + -0x8d) = uVar11;
  if (*(int *)(puVar28 + -0x8d) == 0) {
    *(undefined4 *)(puVar28 + -0x8c) = 0xc;
    uVar59 = func_0x00e899f0();
  }
  else {
    uVar33 = 0xd;
    uVar59 = CONCAT44(PTR_DAT_0127c754,puVar28 + -0x90);
    *(undefined **)((int)puVar28 - 0x494) = PTR_DAT_0127c754;
    *(undefined **)(puVar28 + -0x93) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar28 - 0x49c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar11 = *(undefined4 *)((ulonglong)uVar59 >> 0x20);
    *(uint *)(puVar28 + -0x8c) = uVar33;
    func_0x00e97d9c((int)uVar59,1,uVar11,*(undefined4 *)(puVar28 + -0x8d));
    pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x47c);
    *(undefined4 *)(puVar28 + -0x8c) = 0xe;
    iVar12 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x90));
    puVar35 = PTR_DAT_0127c314;
    if (iVar12 == 0) break;
    uVar11 = **(undefined4 **)((int)puVar28 - 0x494);
    *(undefined4 *)(puVar28 + -0x8c) = 1;
    func_0x00e97d9c(puVar28 + -0x92,0,uVar11,*(undefined4 *)(puVar28 + -0x8d));
    pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x48c);
    *(undefined4 *)(puVar28 + -0x8c) = 2;
    uVar11 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x92));
    uVar20 = **(undefined4 **)(puVar28 + -0x93);
    *(undefined4 *)(puVar28 + -0x8c) = 3;
    pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar11,uVar20);
    if (pUVar7 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar28 + -0x8c) = 4;
      func_0x00e899f0();
      pUVar7 = extraout_r1_09;
    }
    *(undefined4 *)(puVar28 + -0x8c) = 5;
    *(UnityEngine_Object **)(puVar28 + -0x94) = pUVar7;
    pSVar23 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
    if (pSVar23 == (System_String *)0x0) {
      *(undefined4 *)(puVar28 + -0x8c) = 6;
      pSVar23 = (System_String *)func_0x00e899f0();
    }
    pSVar22 = (System_String *)**(undefined4 **)((int)puVar28 - 0x49c);
    *(undefined4 *)(puVar28 + -0x8c) = 7;
    bVar3 = System.String::StartsWith(pSVar23,pSVar22,(void *)0x0);
    uVar59 = CONCAT44(*(undefined4 *)((int)puVar28 - 0x494),puVar28 + -0x90);
    uVar33 = 0xd;
    if (bVar3) {
      *(undefined4 *)(puVar28 + -0x8c) = 8;
      pUVar34 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(puVar28 + -0x94),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar28 + -0x94) = pUVar34;
      if (*(int *)((int)puVar28 - 0x46c) == 0) {
        *(undefined4 *)(puVar28 + -0x8c) = 9;
        func_0x00e899f0();
      }
      uVar11 = *(undefined4 *)((int)puVar28 - 0x46c);
      *(undefined4 *)(puVar28 + -0x8c) = 10;
      func_0x00e97d5c(puVar28 + -0x91,0x1e,uVar11);
      pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x484);
      *(undefined4 *)(puVar28 + -0x8c) = 0xb;
      (*pcVar25)(*(undefined4 *)(puVar28 + -0x91),*(undefined4 *)(puVar28 + -0x94));
      uVar33 = 0xd;
      uVar59 = CONCAT44(*(undefined4 *)((int)puVar28 - 0x494),puVar28 + -0x90);
    }
  }
  unaff_r8 = (EnemyBoss *)0x0;
  uVar11 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
  iVar12 = func_0x00e91ac4(*(undefined4 *)(puVar28 + -0x8d),uVar11);
  if (iVar12 != 0) {
    uVar11 = *(undefined4 *)puVar35;
    *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
    func_0x00e97d9c(puVar28 + -0x8f,0,uVar11);
    pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x474);
    *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
    (*pcVar25)(*(undefined4 *)(puVar28 + -0x8f));
  }
  pSVar23 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
  pUVar34 = UnityEngine.GameObject::Find((void *)0x0,pSVar23,(void *)0x0);
  *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar34,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar12 = -1;
    SVar21.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
    pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
    if (pUVar34 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar34,pSVar9,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar28 + -0x8e),
                 (void *)*(float *)(puVar28 + -0x8e));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar12 = -1;
    if (*(int *)((int)puVar28 - 0x46c) != 0) {
      uVar11 = *(undefined4 *)((int)puVar28 - 0x46c);
      *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
      func_0x00e97d5c(puVar28 + -0x8f,0x17,uVar11);
      pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x474);
      *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
      iVar12 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x8f));
      *(int *)((int)puVar28 - 0x494) = iVar12;
      if (0 < iVar12) {
        iVar12 = 0;
        *(undefined **)(puVar28 + -0x93) = PTR_DAT_0127c750;
        puVar38 = PTR_DAT_0127c9a8;
        puVar35 = PTR_DAT_0127c9a4;
        unaff_r8 = (EnemyBoss *)PTR_DAT_0127c388;
        do {
          uVar11 = *(undefined4 *)((int)puVar28 - 0x46c);
          *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
          func_0x00e97d5c(puVar28 + -0x8f,0x15,uVar11);
          pcVar25 = (code *)**(undefined4 **)((int)puVar28 - 0x474);
          *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
          uVar11 = (*pcVar25)(*(undefined4 *)(puVar28 + -0x8f),iVar12);
          uVar20 = **(undefined4 **)(puVar28 + -0x93);
          *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
          pUVar34 = (UnityEngine_GameObject *)func_0x00065ed8(uVar11,uVar20);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar21.value = *(void **)puVar35;
          *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle((void *)0x0,SVar21,(void *)0x0);
          if (pUVar34 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar34,pSVar9,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar38)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar28 + -0x8e),
                     (void *)*(float *)(puVar28 + -0x8e));
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)((int)puVar28 - 0x494));
      }
      func_0x00e0bfa4((int)puVar28 - 0x464);
      return;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar28 + -0x8c) = iVar12;
  func_0x00e899f0();
  *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar28 + -0x8c) = 0xffffffff;
  func_0x00e0bfa0();
  return;
code_r0x00112b6a:
  EnableMouthFire(__this,true,method_01);
  pSVar23 = *(System_String **)PTR_DAT_0127da74;
  unaff_d8 = *(undefined8 *)((int)puVar31 - 0x154);
  unaff_r4 = *piVar41;
  unaff_r5 = *(undefined4 *)(puVar31 + -0x29);
  unaff_r6 = *(undefined4 *)((int)puVar31 - 0x144);
  unaff_r7 = *(undefined4 *)(puVar31 + -0x28);
  unaff_lr = *(undefined4 *)((int)puVar31 - 0x13c);
  register0x00000054 = (BADSPACEBASE *)(puVar31 + -0x27);
  goto code_r0x00122758;
}
