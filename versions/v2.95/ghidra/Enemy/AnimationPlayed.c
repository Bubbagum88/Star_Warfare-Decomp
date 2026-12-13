// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Enemy__AnimationPlayed (Enemy_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x10df64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::AnimationPlayed(Enemy *__this,System_String *name,float percent,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined1 uVar3;
  bool bVar4;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  undefined1 extraout_r0_02;
  System_Collections_ArrayList *pSVar5;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  UnityEngine_Object *pUVar8;
  UnityEngine_Component *pUVar9;
  System_Type *pSVar10;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_AnimationState *pUVar12;
  Enemy *extraout_r0_03;
  UnityEngine_AnimationClip *pUVar13;
  undefined4 extraout_r0_04;
  Dragon *__this_00;
  undefined4 uVar14;
  int iVar15;
  UnityEngine_GUILayer *pUVar16;
  EnemyBoss *__this_01;
  UnityEngine_Object *pUVar17;
  UnityEngine_SpriteRenderer *pUVar18;
  EnemyBoss *pEVar19;
  UnityEngine_Transform *pUVar20;
  UnityEngine_Animation *extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  float extraout_r0_09;
  float extraout_r0_10;
  AudioManager *__this_02;
  AudioManager *__this_03;
  float extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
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
  System_String *pSVar24;
  undefined4 extraout_r1_10;
  undefined4 uVar25;
  undefined4 *puVar26;
  void *method_00;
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
  UnityEngine_Component *pUVar31;
  Enemy *pEVar32;
  TimerInfo *pTVar33;
  UnityEngine_Animation *pUVar34;
  uint uVar35;
  UnityEngine_GameObject *pUVar36;
  Enemy *unaff_r6;
  Enemy *pEVar37;
  Enemy *pEVar38;
  undefined *puVar39;
  Enemy *unaff_r10;
  undefined *puVar40;
  EnemyBoss *unaff_r11;
  Enemy **ppEVar41;
  Enemy *pEVar42;
  Enemy *pEVar43;
  undefined8 *puVar44;
  int *piVar45;
  float extraout_s0;
  float extraout_s0_00;
  float fVar46;
  undefined8 uVar47;
  ulonglong uVar49;
  UnityEngine_Vector3 UVar50;
  UnityEngine_Quaternion UVar52;
  undefined1 extraout_var [12];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float d;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined8 uVar48;
  float extraout_s3;
  UnityEngine_Quaternion UVar59;
  float d_00;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  UnityEngine_Vector3 UVar51;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar63 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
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
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  Enemy *pEStack_40;
  Enemy *pEStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  
  if ((__this->animation != (UnityEngine_Animation *)0x0) &&
     (pUVar12 = UnityEngine.Animation::get_Item(__this->animation,name,(void *)0x0),
     pUVar12 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar12,(void *)0x0);
    unaff_r6 = extraout_r0_03;
    if ((__this->animation != (UnityEngine_Animation *)0x0) &&
       (pUVar12 = UnityEngine.Animation::get_Item(__this->animation,name,(void *)0x0),
       pUVar12 != (UnityEngine_AnimationState *)0x0)) {
      name = (System_String *)0x0;
      pUVar13 = UnityEngine.AnimationState::get_clip(pUVar12,(void *)0x0);
      if (pUVar13 != (UnityEngine_AnimationClip *)0x0) {
        UnityEngine.AnimationClip::get_length(pUVar13,(void *)0x0);
        uVar47 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),CONCAT44(method,method),2,
                                 0x20);
        return (float)uVar47 <= (float)extraout_r0_03;
      }
    }
  }
  __this_00 = (Dragon *)func_0x00e899f0();
  uStack_34 = Dragon::Land + 1;
  ppEVar41 = &pEStack_40;
  pEVar37 = (Enemy *)&pvStack_38;
  fVar46 = extraout_s0;
  pEStack_40 = __this;
  pEStack_3c = (Enemy *)name;
  pvStack_38 = (void *)((int)register0x00000054 + -8);
  if (cRam0141cff4 == '\0') {
    uVar14 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar14;
    uVar14 = func_0x00e8f1d0(0x1f0);
    *(undefined4 *)PTR_DAT_0127da5c = uVar14;
    uVar14 = func_0x00e8f1d0(0x1f1);
    *(undefined4 *)PTR_DAT_0127da60 = uVar14;
    cRam0141cff4 = '\x01';
    fVar46 = extraout_s0_00;
  }
  pEVar32 = (Enemy *)PTR_DAT_0127c980;
  iVar15 = *(int *)PTR_DAT_0127c980;
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    fVar46 = (float)func_0x00e97f1c();
    iVar15 = *(int *)pEVar32;
  }
  bVar4 = AnimationPlayed((Enemy *)__this_00,*(System_String **)(*(int *)(iVar15 + 0x50) + 0xa8),
                          fVar46,(void *)0x3ef5c28f);
  if (!bVar4) {
    if (__this_00->dragonSmallFlyAudioTimer != (Timer *)0x0) {
      bVar4 = Timer::Ready(__this_00->dragonSmallFlyAudioTimer,(void *)0x0);
      if (!bVar4) {
        return false;
      }
      EnemyBoss::PlaySound((EnemyBoss *)__this_00,*(System_String **)PTR_DAT_0127da60,(void *)0x0);
      if (__this_00->dragonSmallFlyAudioTimer != (Timer *)0x0) {
        pEStack_3c = pEStack_40;
        pTVar33 = __this_00->dragonSmallFlyAudioTimer->info;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (pTVar33 != (TimerInfo *)0x0) {
          pTVar33->lastDoTime = extraout_r0_11;
          return SUB41(extraout_r0_11,0);
        }
        iVar15 = func_0x00e899f0();
        pEStack_40 = (Enemy *)(Timer::Ready + 1);
        if (*(char *)(iVar15 + 0xc) != '\0') {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar15 = *(int *)(iVar15 + 8);
          if (iVar15 == 0) {
            iVar15 = func_0x00e899f0();
            if (*(int *)(iVar15 + 8) != 0) {
              return SUB41(*(undefined4 *)(*(int *)(iVar15 + 8) + 0xc),0);
            }
            iVar15 = func_0x00e899f0();
            if (*(char *)(iVar15 + 0xc) == '\0') {
              return false;
            }
            fVar46 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar15 = *(int *)(iVar15 + 8);
            if (iVar15 != 0) {
              in_d16 = CONCAT44(extraout_r0_13,extraout_r0_13);
              fVar46 = *(float *)(iVar15 + 8);
            }
            auVar64._4_12_ = extraout_var_01;
            auVar64._0_4_ = fVar46;
            uVar49 = FloatVectorSub(in_d16,auVar64._0_8_,2,0x20);
            if (iVar15 != 0) {
              fVar46 = *(float *)(iVar15 + 0xc);
              auVar65._0_8_ = (uVar49 << 0x20) + (uVar49 & 0xffffffff);
              auVar65._12_4_ = fVar46;
              auVar65._8_4_ = fVar46;
              if ((float)auVar65._0_8_ < fVar46) {
                auVar65._8_4_ = (float)auVar65._0_8_;
              }
              return auVar65[8];
            }
            iVar15 = func_0x00e899f0();
            if (cRam0141dc80 == '\0') {
              uVar14 = func_0x00e8f1d0(0x3d9);
              *(undefined4 *)PTR_DAT_0127e770 = uVar14;
              uVar14 = func_0x00e8f1d0(0x130);
              *(undefined4 *)PTR_DAT_0127cf80 = uVar14;
              cRam0141dc80 = '\x01';
            }
            puVar39 = PTR_DAT_0127e770;
            *(undefined1 *)(iVar15 + 0x10) = 1;
            *(undefined1 *)(iVar15 + 0x11) = 1;
            *(undefined4 *)(iVar15 + 0x14) = 0x3f800000;
            *(undefined1 *)(iVar15 + 0x18) = 1;
            *(undefined1 *)(iVar15 + 0x19) = 1;
            *(undefined4 *)(iVar15 + 0x1c) = 0x3f800000;
            puVar40 = PTR_DAT_0127cf80;
            *(undefined4 *)(iVar15 + 0x28) = *(undefined4 *)puVar39;
            *(undefined4 *)(iVar15 + 0x2c) = *(undefined4 *)puVar40;
            if (pcRam014249f4 == (code *)0x0) {
              pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
            }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar3 = (*pcRam014249f4)(iVar15);
            return (bool)uVar3;
          }
          auVar63._0_4_ = *(undefined4 *)(iVar15 + 8);
          auVar63._4_12_ = extraout_var_00;
          uVar47 = FloatVectorSub(CONCAT44(extraout_r0_12,extraout_r0_12),auVar63._0_8_,2,0x20);
          if (*(float *)(iVar15 + 0xc) < (float)uVar47) {
            return true;
          }
        }
        return false;
      }
    }
    pEVar42 = (Enemy *)0x1120d3;
    uVar49 = func_0x00e899f0();
    pEVar19 = unaff_r11;
    do {
      iVar15 = (int)uVar49;
      ppEVar41[-1] = pEVar42;
      ppEVar41[-2] = pEVar37;
      ppEVar41[-3] = unaff_r6;
      ppEVar41[-4] = pEVar32;
      ppEVar41[-5] = (Enemy *)__this_00;
      pEVar37 = (Enemy *)0x141cff8;
      if (cRam0141cff8 == '\0') {
        uVar14 = func_0x00e8e864(0x8000013a);
        *(undefined4 *)PTR_DAT_0127d698 = uVar14;
        cRam0141cff8 = '\x01';
      }
      if ((((*(UnityEngine_GameObject **)(iVar15 + 0x290) != (UnityEngine_GameObject *)0x0) &&
           (pUVar6 = UnityEngine.GameObject::get_transform
                               (*(UnityEngine_GameObject **)(iVar15 + 0x290),(void *)0x0),
           pUVar6 != (UnityEngine_Transform *)0x0)) &&
          (pUVar6 = UnityEngine.Transform::GetChild(pUVar6,0,(void *)0x0),
          puVar40 = PTR_DAT_0127d698, pUVar6 != (UnityEngine_Transform *)0x0)) &&
         (pUVar16 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)pUVar6,*(void **)PTR_DAT_0127d698),
         pEVar37 = (Enemy *)puVar40, pUVar16 != (UnityEngine_GUILayer *)0x0)) {
        if ((int)(uVar49 >> 0x20) == 1) {
          UnityEngine.ParticleEmitter::set_emit
                    ((UnityEngine_ParticleEmitter *)pUVar16,true,(void *)0x0);
          if (((*(UnityEngine_GameObject **)(iVar15 + 0x290) != (UnityEngine_GameObject *)0x0) &&
              (pUVar6 = UnityEngine.GameObject::get_transform
                                  (*(UnityEngine_GameObject **)(iVar15 + 0x290),(void *)0x0),
              pUVar6 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar6 = UnityEngine.Transform::GetChild(pUVar6,1,(void *)0x0),
              pUVar6 != (UnityEngine_Transform *)0x0 &&
              (pUVar16 = UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar6,*(void **)puVar40),
              pUVar16 != (UnityEngine_GUILayer *)0x0)))) {
            uVar14 = 1;
LAB_00112196:
            ppEVar41[-1] = ppEVar41[-1];
            ppEVar41[-2] = ppEVar41[-2];
            ppEVar41[-3] = ppEVar41[-3];
            ppEVar41[-4] = ppEVar41[-4];
            ppEVar41[-5] = ppEVar41[-5];
            if (pcRam0142438c == (code *)0x0) {
              pcRam0142438c =
                   (code *)func_0x00e8c184("UnityEngine.ParticleEmitter::set_emit(System.Boolean)");
            }
                    /* WARNING: Could not recover jumptable at 0x004f780c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar3 = (*pcRam0142438c)(pUVar16,uVar14);
            return (bool)uVar3;
          }
        }
        else {
          UnityEngine.ParticleEmitter::set_emit
                    ((UnityEngine_ParticleEmitter *)pUVar16,false,(void *)0x0);
          if (((*(UnityEngine_GameObject **)(iVar15 + 0x290) != (UnityEngine_GameObject *)0x0) &&
              (pUVar6 = UnityEngine.GameObject::get_transform
                                  (*(UnityEngine_GameObject **)(iVar15 + 0x290),(void *)0x0),
              pUVar6 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar6 = UnityEngine.Transform::GetChild(pUVar6,1,(void *)0x0),
              pUVar6 != (UnityEngine_Transform *)0x0 &&
              (pUVar16 = UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar6,*(void **)puVar40),
              pUVar16 != (UnityEngine_GUILayer *)0x0)))) {
            uVar14 = 0;
            goto LAB_00112196;
          }
        }
      }
      __this_01 = (EnemyBoss *)func_0x00e899f0();
      ppEVar41[-6] = (Enemy *)(Dragon::StartFlyShot + 1);
      ppEVar41[-7] = (Enemy *)(ppEVar41 + -2);
      *(ulonglong *)(ppEVar41 + -9) = uVar49;
      if (cRam0141cffc == '\0') {
        uVar14 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar14;
        cRam0141cffc = '\x01';
      }
      EnemyBoss::set_CanShot(__this_01,true,(void *)0x0);
      puVar40 = PTR_DAT_0127c980;
      pEVar32 = (Enemy *)__this_01->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pEVar32 != (Enemy *)0x0) &&
         (pUVar12 = UnityEngine.Animation::get_Item
                              ((UnityEngine_Animation *)pEVar32,
                               *(System_String **)(*(int *)(*(int *)puVar40 + 0x50) + 0xac),
                               (void *)0x0), pUVar12 != (UnityEngine_AnimationState *)0x0)) {
        pEVar32 = ppEVar41[-9];
        pEVar42 = ppEVar41[-8];
        pEVar38 = ppEVar41[-7];
        pEVar43 = ppEVar41[-6];
        ppEVar41 = ppEVar41 + -5;
UnityEngine_AnimationState_set_time:
        ppEVar41[-1] = pEVar43;
        ppEVar41[-2] = pEVar38;
        ppEVar41[-3] = pEVar37;
        ppEVar41[-4] = pEVar42;
        ppEVar41[-5] = pEVar32;
        if (pcRam01423e20 == (code *)0x0) {
          pcRam01423e20 =
               (code *)func_0x00e8c184("UnityEngine.AnimationState::set_time(System.Single)");
        }
                    /* WARNING: Could not recover jumptable at 0x004f05a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*pcRam01423e20)(pUVar12,0);
        return (bool)uVar3;
      }
      unaff_r11 = (EnemyBoss *)func_0x00e899f0();
      ppEVar41[-10] = (Enemy *)(Dragon::FlyShot + 1);
      ppEVar41[-0xb] = (Enemy *)(ppEVar41 + -7);
      ppEVar41[-0xc] = pEVar37;
      ppEVar41[-0xd] = (Enemy *)puVar40;
      ppEVar41[-0xe] = pEVar32;
      ppEVar41[-0xf] = (Enemy *)pEVar19;
      ppEVar41[-0x10] = unaff_r10;
      ppEVar41[-0x11] = method;
      *(undefined8 *)(ppEVar41 + -0x13) = unaff_d8;
      if (cRam0141d000 == '\0') {
        uVar14 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar14;
        uVar14 = func_0x00e8e7f8(0xcb);
        *(undefined4 *)PTR_DAT_0127ca34 = uVar14;
        uVar14 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar14;
        uVar14 = func_0x00e8e864(0x8000013b);
        *(undefined4 *)PTR_DAT_0127d790 = uVar14;
        uVar14 = func_0x00e8f1d0(0x1f2);
        *(undefined4 *)PTR_DAT_0127da64 = uVar14;
        uVar14 = func_0x00e8f1d0(499);
        *(undefined4 *)PTR_DAT_0127da68 = uVar14;
        uVar14 = func_0x00e8f1d0(500);
        *(undefined4 *)PTR_DAT_0127da6c = uVar14;
        cRam0141d000 = '\x01';
      }
      ppEVar41[-0x15] = (Enemy *)0x0;
      ppEVar41[-0x16] = (Enemy *)0x0;
      ppEVar41[-0x18] = (Enemy *)0x0;
      ppEVar41[-0x19] = (Enemy *)0x0;
      pSVar24 = *(System_String **)PTR_DAT_0127da64;
      ppEVar41[-0x14] = (Enemy *)0x0;
      ppEVar41[-0x17] = (Enemy *)0x0;
      pUVar17 = UnityEngine.Resources::Load((void *)0x0,pSVar24,(void *)0x0);
      pUVar36 = (UnityEngine_GameObject *)PTR_DAT_0127ca34;
      pUVar8 = (UnityEngine_Object *)0x0;
      if ((pUVar17 != (UnityEngine_Object *)0x0) && (pUVar17->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar8 = pUVar17;
      }
      pEVar32 = (Enemy *)unaff_r11->enemyTransform;
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (pEVar32 != (Enemy *)0x0) {
        iVar15 = *(int *)pUVar36;
        pUVar36 = (UnityEngine_GameObject *)0x0;
        pUVar6 = UnityEngine.Transform::FindChild
                           ((UnityEngine_Transform *)pEVar32,
                            *(System_String **)(*(int *)(iVar15 + 0x50) + 0x28),(void *)0x0);
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(ppEVar41 + -0x1c),pUVar6);
          method = ppEVar41[-0x1c];
          unaff_r10 = ppEVar41[-0x1b];
          pEVar32 = ppEVar41[-0x1a];
          UVar52 = UnityEngine.Quaternion::get_identity(ppEVar41 + -0x20,(void *)0x0);
          ppEVar41[-0x2f] = pEVar32;
          ppEVar41[-0x2e] = ppEVar41[-0x20];
          ppEVar41[-0x2d] = ppEVar41[-0x1f];
          ppEVar41[-0x2c] = ppEVar41[-0x1e];
          ppEVar41[-0x2b] = ppEVar41[-0x1d];
          ppEVar41[-0x2a] = (Enemy *)0x0;
          UVar59.x = UVar52.w;
          UVar59.y = (float)extraout_s4;
          UVar59.w = (float)extraout_s6;
          UVar59.z = (float)extraout_s5;
          pUVar8 = UnityEngine.Object::Instantiate((void *)0x0,pUVar8,UVar52._0_12_,UVar59,method);
          puVar40 = PTR_DAT_0127cb44;
          pUVar11 = pUVar36;
          if (pUVar8 != (UnityEngine_Object *)0x0) {
            if (pUVar8->klass != *(void **)PTR_DAT_0127c750) {
              pUVar8 = (UnityEngine_Object *)0x0;
            }
            pUVar11 = (UnityEngine_GameObject *)pUVar8;
          }
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),(unaff_r11->targetToLookAt).x);
          iVar15 = *(int *)PTR_DAT_0127cb44;
          fVar46 = extraout_s4_00;
          z = extraout_s5_00;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
            auVar1._12_4_ = 0;
            auVar1._0_12_ = extraout_var;
            UVar52 = (UnityEngine_Quaternion)(auVar1 << 0x20);
            iVar15 = *(int *)puVar40;
            fVar46 = extraout_s4_01;
            z = extraout_s5_01;
          }
          auVar53._12_4_ = UVar52.w;
          auVar53._0_8_ = UVar52._0_8_;
          auVar53._8_4_ = 0x3dcccccd;
          auVar54._4_12_ = auVar53._4_12_;
          auVar54._0_4_ = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0x4c);
          ppEVar41[-0x2f] = (Enemy *)0x0;
          uVar47 = FixedToFP(auVar54._0_8_,0,0,0,0x20);
          auVar55._8_8_ = auVar53._8_8_;
          auVar55._0_8_ = FloatVectorAdd(uVar47,auVar55._8_8_,2);
          UnityEngine.Vector3::_ctor(auVar55._0_12_,auVar53._12_4_,fVar46,z,ppEVar41 + -0x16);
          pUVar36 = (UnityEngine_GameObject *)0x0;
          if (pUVar11 != (UnityEngine_GameObject *)0x0) {
            pUVar18 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (pUVar11,*(void **)PTR_DAT_0127d790);
            ppEVar41[-0x2f] = ppEVar41[-0x14];
            ppEVar41[-0x2e] = method;
            ppEVar41[-0x2d] = unaff_r10;
            ppEVar41[-0x2c] = pEVar32;
            ppEVar41[-0x2b] = (Enemy *)0x0;
            UVar51.x = auVar55._12_4_;
            UVar51.y = (float)extraout_s4_02;
            UVar51.z = extraout_s5_02;
            UVar51 = UnityEngine.Vector3::op_Subtraction
                               (ppEVar41 + -0x23,auVar55._0_12_,UVar51,(void *)0x0);
            ppEVar41[-0x17] = ppEVar41[-0x21];
            *(undefined8 *)(ppEVar41 + -0x19) = *(undefined8 *)(ppEVar41 + -0x23);
            auVar56._0_12_ = UnityEngine.Vector3::get_normalized(UVar51,ppEVar41 + -0x26);
            auVar56._12_4_ = d;
            auVar57._4_12_ = auVar56._4_12_;
            auVar57._0_4_ = (Enemy *)unaff_r11[1].deadRemoveBodyTimer;
            ppEVar41[-0x2d] = (Enemy *)0x0;
            ppEVar41[-0x2e] = auVar57._0_4_;
            ppEVar41[-0x2f] = ppEVar41[-0x24];
            auVar58._0_8_ = auVar57._0_8_;
            auVar58._8_8_ = auVar56._8_8_;
            UnityEngine.Vector3::op_Multiply(ppEVar41 + -0x29,auVar58._0_12_,d,(void *)0x0);
            pUVar36 = (UnityEngine_GameObject *)0x0;
            if (pUVar18 != (UnityEngine_SpriteRenderer *)0x0) {
              pEVar37 = ppEVar41[-0xffffffff00000029];
              pEVar32 = ppEVar41[-0xffffffff00000028];
              pUVar18[1].m_UnityRuntimeReferenceData.instanceID = (int)ppEVar41[-0x27];
              pUVar18[1].klass = pEVar37;
              pUVar18[1].monitor = pEVar32;
              pUVar18[2].klass = (void *)unaff_r11[1].maxHp;
              pUVar18[2].monitor = *(void **)&unaff_r11[1].beWokeUp;
              pUVar18[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
              pUVar18[2].m_UnityRuntimeReferenceData.instanceID = 0;
              puVar40 = PTR_DAT_0127da68;
              pUVar18[3].klass = (void *)unaff_r11->enemyType;
              pUVar18[3].monitor = *(void **)puVar40;
              puVar40 = PTR_DAT_0127da6c;
              pUVar18[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)unaff_r11[1].lastTarget.x;
              EnemyBoss::PlaySoundSingle(unaff_r11,*(System_String **)puVar40,(void *)0x0);
              return (bool)extraout_r0;
            }
          }
        }
      }
      func_0x00e899f0();
      pEVar19 = pEVar32->klass;
      pvVar28 = pEVar32->monitor;
      iVar15 = ((UnityEngine_ReferenceData *)&pEVar32->enemyObject)->instanceID;
      pEVar37 = (Enemy *)pEVar32->enemyTransform;
      pEVar42 = (Enemy *)pEVar32->animation;
      ppEVar41[-0x30] = (Enemy *)0x1124c7;
      ppEVar41[-0x31] = pEVar42;
      ppEVar41[-0x32] = (Enemy *)&pUVar36[-0xd].monitor;
      ppEVar41[-0x33] = (Enemy *)&pEVar32->rigidbody;
      if (cRam0141d004 == '\0') {
        uVar14 = func_0x00e8e7f8(0xc2,extraout_r1_10,pvVar28,iVar15);
        *(undefined4 *)PTR_DAT_0127c980 = uVar14;
        cRam0141d004 = '\x01';
      }
      EnemyBoss::set_CanShot(pEVar19,true,(void *)0x0);
      puVar40 = PTR_DAT_0127c980;
      pEVar32 = (Enemy *)pEVar19->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pEVar32 != (Enemy *)0x0) &&
         (pUVar12 = UnityEngine.Animation::get_Item
                              ((UnityEngine_Animation *)pEVar32,
                               *(System_String **)(*(int *)(*(int *)puVar40 + 0x50) + 0x58),
                               (void *)0x0), pUVar12 != (UnityEngine_AnimationState *)0x0)) {
        pEVar32 = ppEVar41[-0x33];
        pEVar42 = ppEVar41[-0x32];
        pEVar38 = ppEVar41[-0x31];
        pEVar43 = ppEVar41[-0x30];
        ppEVar41 = ppEVar41 + -0x2f;
        goto UnityEngine_AnimationState_set_time;
      }
      pEVar19 = (EnemyBoss *)func_0x00e899f0();
      ppEVar41[-0x34] = (Enemy *)0x11254b;
      ppEVar41[-0x35] = (Enemy *)(ppEVar41 + -0x31);
      ppEVar41[-0x36] = pEVar37;
      ppEVar41[-0x37] = (Enemy *)puVar40;
      ppEVar41[-0x38] = pEVar32;
      ppEVar41[-0x39] = (Enemy *)unaff_r11;
      ppEVar41[-0x3a] = unaff_r10;
      ppEVar41[-0x3b] = method;
      puVar44 = (undefined8 *)((uint)(ppEVar41 + -0x3f) & 0xfffffff0);
      *puVar44 = unaff_d8;
      puVar44[1] = unaff_d9;
      uVar14 = 0x141d008;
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
      pEVar37 = (Enemy *)UnityEngine.Resources::Load
                                   ((void *)0x0,*(System_String **)PTR_DAT_0127da64,(void *)0x0);
      unaff_r10 = (Enemy *)0x0;
      if ((pEVar37 != (Enemy *)0x0) && (pEVar37->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r10 = pEVar37;
      }
      *(Enemy **)((int)puVar44 - 0x8c) = unaff_r10;
      pUVar18 = (UnityEngine_SpriteRenderer *)PTR_DAT_0127ca34;
      pUVar6 = pEVar19->enemyTransform;
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar6 != (UnityEngine_Transform *)0x0) &&
         (pUVar20 = UnityEngine.Transform::FindChild
                              (pUVar6,*(System_String **)(*(int *)(*(int *)pUVar18 + 0x50) + 0x28),
                               (void *)0x0), pUVar20 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar44 - 0xc),pUVar20);
        pUVar6 = (UnityEngine_Transform *)0x0;
        *(undefined4 *)(puVar44 + -0xf) = *(undefined4 *)((int)puVar44 - 0xc);
        *(undefined4 *)((int)puVar44 - 0x7c) = *(undefined4 *)(puVar44 + -1);
        *(undefined4 *)(puVar44 + -0x10) = *(undefined4 *)((int)puVar44 - 4);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc1b40000);
        unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),0x42340000);
        *(undefined **)((int)puVar44 - 0x84) = PTR_DAT_0127c750;
        *(undefined **)(puVar44 + -0x11) = PTR_DAT_0127d790;
        *(undefined **)(puVar44 + -0x12) = PTR_DAT_0127da68;
        while( true ) {
          uVar14 = 0;
          UVar52 = UnityEngine.Quaternion::get_identity((void *)((int)puVar44 - 0x1c),(void *)0x0);
          uVar21 = *(undefined4 *)((int)puVar44 - 0x1c);
          uVar25 = *(undefined4 *)(puVar44 + -3);
          uVar29 = *(undefined4 *)((int)puVar44 - 0x14);
          uVar30 = *(undefined4 *)(puVar44 + -2);
          pUVar18 = *(UnityEngine_SpriteRenderer **)(puVar44 + -0x10);
          *(UnityEngine_SpriteRenderer **)(puVar44 + -0x16) = pUVar18;
          *(undefined4 *)((int)puVar44 - 0xac) = uVar21;
          *(undefined4 *)(puVar44 + -0x15) = uVar25;
          *(undefined4 *)((int)puVar44 - 0xa4) = uVar29;
          *(undefined4 *)(puVar44 + -0x14) = uVar30;
          *(undefined4 *)((int)puVar44 - 0x9c) = 0;
          rotation.x = UVar52.w;
          rotation.y = (float)extraout_s4_03;
          rotation.w = (float)extraout_s6_00;
          rotation.z = (float)extraout_s5_03;
          unaff_r11 = (EnemyBoss *)
                      UnityEngine.Object::Instantiate
                                ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar52._0_12_,rotation,
                                 *(void **)(puVar44 + -0xf));
          if (((unaff_r11 == (EnemyBoss *)0x0) ||
              (unaff_r11->klass != (void *)**(undefined4 **)((int)puVar44 - 0x84))) ||
             (unaff_r11 == (EnemyBoss *)0x0)) break;
          unaff_r10 = (Enemy *)UnityEngine.GameObject::get_transform
                                         ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
          if (pEVar19->enemyTransform == (UnityEngine_Transform *)0x0) break;
          UVar50 = UnityEngine.Transform::get_up
                             ((UnityEngine_Transform *)(puVar44 + -5),pEVar19->enemyTransform);
          uVar21 = *(undefined4 *)((int)puVar44 - 0x24);
          uVar47 = FixedToFP(CONCAT44(pUVar6,pUVar6),0,0,0,0x20);
          *(UnityEngine_Transform **)((int)puVar44 - 0x74) = pUVar6;
          *(undefined4 *)(puVar44 + -0x16) = uVar21;
          *(undefined4 *)((int)puVar44 - 0xac) = *(undefined4 *)(puVar44 + -4);
          *(undefined4 *)(puVar44 + -0x15) = 0;
          uVar47 = FloatVectorMult(uVar47,unaff_d8,2,0x20);
          uVar48 = FloatVectorAdd(uVar47,unaff_d9,2);
          axis.z = extraout_s3;
          axis.x = (float)SUB84(uVar48,4);
          axis.y = UVar50.z;
          UnityEngine.Quaternion::AngleAxis(puVar44 + -7,(float)uVar48,axis,(void *)0x0);
          if (pEVar19->enemyTransform == (UnityEngine_Transform *)0x0) break;
          UVar59 = UnityEngine.Transform::get_rotation
                             ((UnityEngine_Transform *)(puVar44 + -9),pEVar19->enemyTransform);
          uVar21 = *(undefined4 *)((int)puVar44 - 0x2c);
          pUVar18 = *(UnityEngine_SpriteRenderer **)(puVar44 + -9);
          uVar14 = *(undefined4 *)((int)puVar44 - 0x44);
          uVar25 = *(undefined4 *)(puVar44 + -8);
          uVar29 = *(undefined4 *)((int)puVar44 - 0x3c);
          *(undefined4 *)(puVar44 + -0x16) = *(undefined4 *)(puVar44 + -6);
          *(undefined4 *)((int)puVar44 - 0xac) = uVar21;
          *(UnityEngine_SpriteRenderer **)(puVar44 + -0x15) = pUVar18;
          *(undefined4 *)((int)puVar44 - 0xa4) = uVar14;
          *(undefined4 *)(puVar44 + -0x14) = uVar25;
          pUVar6 = (UnityEngine_Transform *)0x0;
          *(undefined4 *)((int)puVar44 - 0x9c) = uVar29;
          *(undefined4 *)(puVar44 + -0x13) = 0;
          UVar52.y = (float)extraout_s5_04;
          UVar52.x = (float)extraout_s4_04;
          UVar52.z = (float)extraout_s6_01;
          UVar52.w = extraout_s7;
          UVar52 = UnityEngine.Quaternion::op_Multiply(puVar44 + -0xb,UVar59,UVar52,(void *)0x0);
          if (unaff_r10 == (Enemy *)0x0) break;
          pvVar28 = *(void **)(puVar44 + -0xb);
          *(undefined4 *)(puVar44 + -0x16) = *(undefined4 *)((int)puVar44 - 0x4c);
          *(undefined4 *)((int)puVar44 - 0xac) = 0;
          UnityEngine.Transform::set_rotation((UnityEngine_Transform *)unaff_r10,UVar52,pvVar28);
          pUVar18 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                              ((UnityEngine_GameObject *)unaff_r11,
                               (void *)**(undefined4 **)(puVar44 + -0x11));
          pUVar20 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
          if (pUVar20 == (UnityEngine_Transform *)0x0) break;
          auVar60._0_12_ =
               UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)((int)puVar44 - 100),pUVar20);
          auVar60._12_4_ = d_00;
          auVar61._4_12_ = auVar60._4_12_;
          auVar61._0_4_ = pEVar19[1].aStarPathFinding;
          uVar14 = *(undefined4 *)((int)puVar44 - 0x5c);
          *(undefined4 *)(puVar44 + -0x15) = 0;
          *(AStarPathFinding **)((int)puVar44 - 0xac) = auVar61._0_4_;
          *(undefined4 *)(puVar44 + -0x16) = uVar14;
          auVar62._0_8_ = auVar61._0_8_;
          auVar62._8_8_ = auVar60._8_8_;
          UnityEngine.Vector3::op_Multiply(puVar44 + -0xe,auVar62._0_12_,d_00,(void *)0x0);
          unaff_r10 = *(Enemy **)((int)puVar44 - 0x8c);
          uVar14 = 0;
          pUVar6 = *(UnityEngine_Transform **)((int)puVar44 - 0x74);
          if (pUVar18 == (UnityEngine_SpriteRenderer *)0x0) break;
          uVar47 = puVar44[-0xe];
          pUVar6 = (UnityEngine_Transform *)((int)&pUVar6->klass + 1);
          pUVar18[1].m_UnityRuntimeReferenceData.instanceID = *(int *)(puVar44 + -0xd);
          pUVar18[1].klass = (void *)(int)uVar47;
          pUVar18[1].monitor = (void *)(int)((ulonglong)uVar47 >> 0x20);
          pUVar18[2].klass = (void *)pEVar19->shotDamage;
          pUVar18[2].monitor = (void *)pEVar19[1].runSpeed;
          pUVar18[2].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x1;
          pUVar18[2].m_UnityRuntimeReferenceData.instanceID = 0;
          pUVar18[3].klass = (void *)pEVar19->enemyType;
          pUVar18[3].monitor = (void *)**(undefined4 **)(puVar44 + -0x12);
          pUVar18[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)pEVar19[1].enemyType;
          if (4 < (int)pUVar6) {
            EnemyBoss::PlaySoundSingle(pEVar19,*(System_String **)PTR_DAT_0127da70,(void *)0x0);
            return (bool)extraout_r0_00;
          }
        }
      }
      uVar47 = func_0x00e899f0();
      puVar26 = (undefined4 *)((ulonglong)uVar47 >> 0x20);
      method = (void *)uVar47;
      *puVar26 = extraout_r2_03;
      puVar26[1] = pUVar6;
      puVar26[2] = uVar14;
      puVar26[3] = ppEVar41 + -0x35;
      *(undefined4 *)((int)puVar44 - 0xb4) = 0x11284b;
      *(Enemy ***)(puVar44 + -0x17) = ppEVar41 + -0x35;
      *(UnityEngine_SpriteRenderer **)((int)puVar44 - 0xbc) = pUVar18;
      *(undefined4 *)(puVar44 + -0x18) = uVar14;
      *(UnityEngine_Transform **)((int)puVar44 - 0xc4) = pUVar6;
      *(EnemyBoss **)(puVar44 + -0x19) = pEVar19;
      puVar44[-0x1c] = unaff_d8;
      puVar44[-0x1b] = unaff_d9;
      puVar44[-0x1a] = unaff_d10;
      uVar14 = 0x141d00c;
      if (cRam0141d00c == '\x01') {
        iVar15 = *(int *)PTR_DAT_0127c980;
      }
      else {
        iVar15 = func_0x00e8e7f8(0xc2,puVar26 + 4);
        *(int *)PTR_DAT_0127c980 = iVar15;
        cRam0141d00c = '\x01';
      }
      pUVar34 = ((EnemyBoss *)method)->animation;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      puVar40 = PTR_DAT_0127c980;
      if ((pUVar34 != (UnityEngine_Animation *)0x0) &&
         (pUVar12 = UnityEngine.Animation::get_Item
                              (pUVar34,*(System_String **)
                                        (*(int *)(*(int *)PTR_DAT_0127c980 + 0x50) + 0xb4),
                               (void *)0x0), pUVar18 = (UnityEngine_SpriteRenderer *)puVar40,
         pUVar12 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::get_time(pUVar12,(void *)0x0);
        pUVar34 = extraout_r0_05;
        if ((((EnemyBoss *)method)->animation != (UnityEngine_Animation *)0x0) &&
           ((pUVar12 = UnityEngine.Animation::get_Item
                                 (((EnemyBoss *)method)->animation,
                                  *(System_String **)(*(int *)(*(int *)puVar40 + 0x50) + 0xb4),
                                  (void *)0x0), pUVar12 != (UnityEngine_AnimationState *)0x0 &&
            (pUVar13 = UnityEngine.AnimationState::get_clip(pUVar12,(void *)0x0),
            pUVar13 != (UnityEngine_AnimationClip *)0x0)))) {
          pUVar34 = (UnityEngine_Animation *)0x0;
          UnityEngine.AnimationClip::get_length(pUVar13,(void *)0x0);
          fVar46 = (float)extraout_r0_05 / extraout_r0_06;
          unaff_d8 = CONCAT44(extraout_r0_05,fVar46);
          EnemyBoss::GetPlayerHorizontalAngle(method,(void *)0x0);
          unaff_d9 = CONCAT44(extraout_r0_07,extraout_r0_07);
          GetHorizontalSqrDistanceFromPlayer(method,method_00);
          unaff_d10 = CONCAT44(extraout_r0_08,extraout_r0_08);
          pUVar18 = (UnityEngine_SpriteRenderer *)0x10;
          while( true ) {
            pvVar28 = ((EnemyBoss *)((int)method + 0x28c))->klass;
            uVar14 = 0;
            if (pvVar28 == (void *)0x0) break;
            if (*(UnityEngine_Animation **)((int)pvVar28 + 0xc) <= pUVar34) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if (*(float *)((int)&pUVar18->klass + (int)pvVar28) < fVar46) {
              pvVar28 = ((EnemyBoss *)((int)method + 0x28c))->klass;
              uVar14 = 0;
              if (pvVar28 == (void *)0x0) break;
              if (*(UnityEngine_Animation **)((int)pvVar28 + 0xc) <= pUVar34) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (fVar46 < *(float *)((int)&pUVar18->monitor + (int)pvVar28)) {
                pvVar28 = ((EnemyBoss *)((int)method + 0x28c))->klass;
                uVar14 = 0;
                if (pvVar28 == (void *)0x0) break;
                if (*(UnityEngine_Animation **)((int)pvVar28 + 0xc) <= pUVar34) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if (*(float *)((int)&(pUVar18->m_UnityRuntimeReferenceData).instanceID +
                              (int)pvVar28) < extraout_r0_07) {
                  pvVar28 = ((EnemyBoss *)((int)method + 0x28c))->klass;
                  uVar14 = 0;
                  if (pvVar28 == (void *)0x0) break;
                  if (*(UnityEngine_Animation **)((int)pvVar28 + 0xc) <= pUVar34) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (extraout_r0_07 <
                      *(float *)((int)pvVar28 +
                                (int)&(pUVar18->m_UnityRuntimeReferenceData).cachedPtr)) {
                    pvVar28 = ((EnemyBoss *)((int)method + 0x28c))->klass;
                    uVar14 = 0;
                    if (pvVar28 == (void *)0x0) break;
                    if (*(UnityEngine_Animation **)((int)pvVar28 + 0xc) <= pUVar34) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (extraout_r0_08 < *(float *)((int)&pUVar18[1].klass + (int)pvVar28)) {
                      return true;
                    }
                  }
                }
              }
            }
            pUVar34 = (UnityEngine_Animation *)((int)&pUVar34->klass + 1);
            pUVar18 = (UnityEngine_SpriteRenderer *)&pUVar18[1].monitor;
            if (4 < (int)pUVar34) {
              return false;
            }
          }
        }
      }
      iVar15 = func_0x00e899f0();
      *(undefined4 *)((int)puVar44 - 0xe4) = 0x112a29;
      *(undefined8 **)(puVar44 + -0x1d) = puVar44 + -0x17;
      *(UnityEngine_SpriteRenderer **)((int)puVar44 - 0xec) = pUVar18;
      *(UnityEngine_Animation **)(puVar44 + -0x1e) = pUVar34;
      *(undefined4 *)((int)puVar44 - 0xf4) = uVar14;
      *(undefined4 *)((int)puVar44 - 0xfc) = 0;
      *(undefined4 *)(puVar44 + -0x20) = 0;
      *(undefined4 *)(puVar44 + -0x1f) = 0;
      if ((*(Player **)(iVar15 + 0x50) != (Player *)0x0) &&
         (pUVar6 = Player::GetTransform(*(Player **)(iVar15 + 0x50),(void *)0x0),
         pUVar6 != (UnityEngine_Transform *)0x0)) {
        pUVar18 = (UnityEngine_SpriteRenderer *)0x0;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)((int)puVar44 - 0x10c),pUVar6);
        if (*(void **)(iVar15 + 0xc) != (void *)0x0) {
          UVar51 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(puVar44 + -0x23),*(void **)(iVar15 + 0xc));
          uVar14 = *(undefined4 *)((int)puVar44 - 0x114);
          uVar21 = *(undefined4 *)(puVar44 + -0x22);
          *(undefined4 *)(puVar44 + -0x27) = *(undefined4 *)((int)puVar44 - 0x104);
          *(undefined4 *)((int)puVar44 - 0x134) = *(undefined4 *)(puVar44 + -0x23);
          *(undefined4 *)(puVar44 + -0x26) = uVar14;
          *(undefined4 *)((int)puVar44 - 300) = uVar21;
          *(undefined4 *)(puVar44 + -0x25) = 0;
          b.y = (float)extraout_s4_05;
          b.x = (float)extraout_s3_00;
          b.z = extraout_s5_05;
          UVar51 = UnityEngine.Vector3::op_Subtraction
                             ((void *)((int)puVar44 - 0x124),UVar51,b,(void *)0x0);
          *(undefined4 *)(puVar44 + -0x1f) = *(undefined4 *)((int)puVar44 - 0x11c);
          puVar44[-0x20] = *(undefined8 *)((int)puVar44 - 0x124);
          *(undefined4 *)((int)puVar44 - 0xfc) = 0;
          UnityEngine.Vector3::get_sqrMagnitude(UVar51,puVar44 + -0x20);
          return (bool)extraout_r0_01;
        }
      }
      __this_00 = (Dragon *)func_0x00e899f0();
      *(undefined4 *)((int)puVar44 - 0x13c) = 0x112a91;
      *(undefined8 **)(puVar44 + -0x28) = puVar44 + -0x1d;
      *(UnityEngine_SpriteRenderer **)((int)puVar44 - 0x144) = pUVar18;
      *(UnityEngine_Animation **)(puVar44 + -0x29) = pUVar34;
      piVar45 = (int *)((int)puVar44 - 0x14c);
      *piVar45 = iVar15;
      *(undefined8 *)((int)puVar44 - 0x154) = unaff_d8;
      if (cRam0141d010 == '\0') {
        uVar14 = func_0x00e8e7f8(0xc2);
        *(undefined4 *)PTR_DAT_0127c980 = uVar14;
        uVar14 = func_0x00e8f1d0(0x1f6);
        *(undefined4 *)PTR_DAT_0127da74 = uVar14;
        cRam0141d010 = '\x01';
      }
      puVar40 = PTR_DAT_0127c980;
      pUVar34 = __this_00->animation;
      if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar34 == (UnityEngine_Animation *)0x0) ||
         (pUVar12 = UnityEngine.Animation::get_Item
                              (pUVar34,*(System_String **)(*(int *)(*(int *)puVar40 + 0x50) + 0xbc),
                               (void *)0x0), pUVar12 == (UnityEngine_AnimationState *)0x0)) {
LAB_00112ba0:
        func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      UnityEngine.AnimationState::get_time(pUVar12,(void *)0x0);
      if ((__this_00->animation == (UnityEngine_Animation *)0x0) ||
         ((pUVar12 = UnityEngine.Animation::get_Item
                               (__this_00->animation,
                                *(System_String **)(*(int *)(*(int *)puVar40 + 0x50) + 0xbc),
                                (void *)0x0), pUVar12 == (UnityEngine_AnimationState *)0x0 ||
          (pUVar13 = UnityEngine.AnimationState::get_clip(pUVar12,(void *)0x0),
          pUVar13 == (UnityEngine_AnimationClip *)0x0)))) goto LAB_00112ba0;
      UnityEngine.AnimationClip::get_length(pUVar13,(void *)0x0);
      if ((0.24 < extraout_r0_09 / extraout_r0_10) && (extraout_r0_09 / extraout_r0_10 < 0.74))
      goto code_r0x00112b6a;
      uVar49 = ZEXT48(__this_00);
      unaff_d8 = *(undefined8 *)((int)puVar44 - 0x154);
      __this_00 = (Dragon *)*piVar45;
      pEVar32 = *(Enemy **)(puVar44 + -0x29);
      unaff_r6 = *(Enemy **)((int)puVar44 - 0x144);
      pEVar37 = *(Enemy **)(puVar44 + -0x28);
      pEVar42 = *(Enemy **)((int)puVar44 - 0x13c);
      ppEVar41 = (Enemy **)(puVar44 + -0x27);
      pEVar19 = unaff_r11;
    } while( true );
  }
  pSVar24 = *(System_String **)PTR_DAT_0127da5c;
  puVar44 = (undefined8 *)((int)register0x00000054 + -0x30);
  pEVar37 = pEStack_40;
  pEVar32 = pEStack_3c;
  pvVar28 = pvStack_38;
  pcVar27 = uStack_34;
code_r0x00122758:
  *(code **)((int)puVar44 + -4) = pcVar27;
  *(void **)(puVar44 + -1) = pvVar28;
  *(Enemy **)((int)puVar44 + -0xc) = unaff_r6;
  *(Enemy **)(puVar44 + -2) = pEVar32;
  *(Enemy **)((int)puVar44 + -0x14) = pEVar37;
  *(EnemyBoss **)(puVar44 + -3) = unaff_r11;
  *(Enemy **)((int)puVar44 + -0x1c) = unaff_r10;
  __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r11 = (EnemyBoss *)0x0;
    UVar51 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(puVar44 + -5),__this_00->enemyTransform);
    if (__this_02 != (AudioManager *)0x0) {
      *(undefined4 *)(puVar44 + -6) = *(undefined4 *)(puVar44 + -4);
      *(undefined4 *)((int)puVar44 + -0x2c) = 0;
      AudioManager::PlaySoundSingleAt(__this_02,pSVar24,UVar51,*(void **)(puVar44 + -5));
      return (bool)extraout_r0_02;
    }
  }
  func_0x00e899f0();
  *(undefined4 *)((int)puVar44 + -0x34) = 0x1227a3;
  piVar45 = (int *)(puVar44 + -7);
  *piVar45 = (int)(puVar44 + -1);
  *(undefined4 *)((int)puVar44 + -0x3c) = pSVar24;
  __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (AudioManager *)0x0) {
    __this_03 = (AudioManager *)func_0x00e899f0();
  }
  uVar14 = *(undefined4 *)((int)puVar44 + -0x3c);
  *(undefined4 *)((int)puVar44 + -0x34) = *(undefined4 *)((int)puVar44 + -0x34);
  *piVar45 = *piVar45;
  *(Dragon **)((int)puVar44 + -0x3c) = __this_00;
  *(AudioManager **)(puVar44 + -8) = __this_02;
  *(undefined4 *)((int)puVar44 + -0x44) = uVar14;
  *(EnemyBoss **)(puVar44 + -9) = unaff_r11;
  *(Enemy **)((int)puVar44 + -0x4c) = unaff_r10;
  *(void **)(puVar44 + -10) = method;
  puVar44 = (undefined8 *)((uint)(puVar44 + -0x12) & 0xfffffff0);
  *puVar44 = unaff_d8;
  puVar44[1] = unaff_d9;
  puVar44[2] = unaff_d10;
  puVar44[3] = unaff_d11;
  puVar44[4] = unaff_d12;
  puVar44[5] = unaff_d13;
  puVar44[6] = unaff_d14;
  puVar44[7] = unaff_d15;
  uVar35 = (uint)bRam0141c43c;
  *(undefined **)((int)puVar44 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar44 + -3) = &UNK_01257d10;
  *(int **)((int)puVar44 - 0x14) = piVar45;
  *(undefined8 **)((int)puVar44 - 0xc) = puVar44 + -0x10;
  *(undefined **)(puVar44 + -2) = &UNK_00066661;
  func_0x00e0bfbc((int)puVar44 - 0x34,&UNK_00066661,0);
  if (uVar35 == 0) {
    uVar35 = 0xffffffff;
    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    method = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar14;
  }
  uVar14 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
  uVar14 = func_0x00e919f4(uVar14);
  *(undefined4 *)((int)puVar44 - 0x3c) = uVar14;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar44 - 0x3c);
  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_03,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
    func_0x00e899f0();
    iVar15 = -1;
    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
    func_0x00047c54(method);
  }
  else {
    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
    func_0x00e97d5c((int)puVar44 - 0x44,4);
    uVar14 = *(undefined4 *)((int)puVar44 - 0x44);
    pcVar27 = (code *)**(undefined4 **)(puVar44 + -8);
    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
    uVar14 = (*pcVar27)(uVar14);
    *(undefined4 *)(puVar44 + -7) = uVar14;
    if (*(int *)(puVar44 + -7) == 0) {
      *(undefined4 *)(puVar44 + -6) = 0x11;
      uVar47 = func_0x00e899f0();
    }
    else {
      *(undefined4 *)(puVar44 + -0xe) = extraout_r1_11;
      uVar35 = 0x12;
      uVar47 = CONCAT44(PTR_DAT_0127c754,(int)puVar44 - 0x4c);
      *(undefined **)(puVar44 + -0xc) = PTR_DAT_0127c754;
      *(undefined **)(puVar44 + -0xd) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar44 - 100) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar44 - 0x6c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar14 = *(undefined4 *)((ulonglong)uVar47 >> 0x20);
      *(uint *)(puVar44 + -6) = uVar35;
      func_0x00e97d9c((int)uVar47,1,uVar14,*(undefined4 *)(puVar44 + -7));
      uVar14 = *(undefined4 *)((int)puVar44 - 0x4c);
      pcVar27 = (code *)**(undefined4 **)(puVar44 + -9);
      *(undefined4 *)(puVar44 + -6) = 0x13;
      iVar15 = (*pcVar27)(uVar14);
      __this_03 = (AudioManager *)PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uVar14 = **(undefined4 **)(puVar44 + -0xc);
      *(undefined4 *)(puVar44 + -6) = 1;
      func_0x00e97d9c((int)puVar44 - 0x5c,0,uVar14,*(undefined4 *)(puVar44 + -7));
      uVar14 = *(undefined4 *)((int)puVar44 - 0x5c);
      pcVar27 = (code *)**(undefined4 **)(puVar44 + -0xb);
      *(undefined4 *)(puVar44 + -6) = 2;
      uVar14 = (*pcVar27)(uVar14);
      uVar21 = **(undefined4 **)(puVar44 + -0xd);
      *(undefined4 *)(puVar44 + -6) = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar14,uVar21);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar44 + -6) = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_00;
      }
      *(undefined4 *)(puVar44 + -6) = 5;
      *(UnityEngine_Object **)((int)puVar44 - 0x74) = pUVar8;
      pSVar24 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        *(undefined4 *)(puVar44 + -6) = 6;
        pSVar24 = (System_String *)func_0x00e899f0();
      }
      pSVar23 = (System_String *)**(undefined4 **)((int)puVar44 - 100);
      *(undefined4 *)(puVar44 + -6) = 7;
      bVar4 = System.String::StartsWith(pSVar24,pSVar23,(void *)0x0);
      uVar47 = CONCAT44(*(undefined4 *)(puVar44 + -0xc),(int)puVar44 - 0x4c);
      uVar35 = 0x12;
      if (bVar4) {
        *(undefined4 *)(puVar44 + -6) = 8;
        pSVar24 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)((int)puVar44 - 0x74),(void *)0x0);
        *(System_String **)(puVar44 + -0xf) = pSVar24;
        if (((*(byte *)(**(int **)((int)puVar44 - 0x6c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar44 - 0x6c) + 0x60) == 0)) {
          *(undefined4 *)(puVar44 + -6) = 9;
          func_0x00e97f1c();
        }
        pSVar24 = (System_String *)**(undefined4 **)((int)puVar44 - 100);
        *(undefined4 *)(puVar44 + -6) = 10;
        pSVar24 = System.String::Concat
                            ((void *)0x0,pSVar24,*(System_String **)(puVar44 + -0xe),(void *)0x0);
        pSVar23 = *(System_String **)(puVar44 + -0xf);
        if (pSVar23 == (System_String *)0x0) {
          *(undefined4 *)(puVar44 + -6) = 0xb;
          func_0x00e899f0();
          pSVar24 = extraout_r1_01;
          pSVar23 = extraout_r2;
        }
        *(undefined4 *)(puVar44 + -6) = 0xc;
        bVar4 = System.String::Equals(pSVar23,pSVar24,(void *)0x0);
        uVar47 = CONCAT44(*(undefined4 *)(puVar44 + -0xc),(int)puVar44 - 0x4c);
        uVar35 = 0x12;
        if (bVar4) {
          *(undefined4 *)(puVar44 + -6) = 0xd;
          pUVar36 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)((int)puVar44 - 0x74),(void *)0x0);
          *(UnityEngine_GameObject **)((int)puVar44 - 0x74) = pUVar36;
          if (*(int *)((int)puVar44 - 0x3c) == 0) {
            *(undefined4 *)(puVar44 + -6) = 0xe;
            func_0x00e899f0();
          }
          uVar14 = *(undefined4 *)((int)puVar44 - 0x3c);
          *(undefined4 *)(puVar44 + -6) = 0xf;
          func_0x00e97d5c((int)puVar44 - 0x54,0x1e,uVar14);
          uVar21 = *(undefined4 *)((int)puVar44 - 0x74);
          uVar14 = *(undefined4 *)((int)puVar44 - 0x54);
          pcVar27 = (code *)**(undefined4 **)(puVar44 + -10);
          *(undefined4 *)(puVar44 + -6) = 0x10;
          (*pcVar27)(uVar14,uVar21);
          uVar35 = 0x12;
          uVar47 = CONCAT44(*(undefined4 *)(puVar44 + -0xc),(int)puVar44 - 0x4c);
        }
      }
    }
    method = (EnemyBoss *)0x0;
    iVar15 = 0x85;
    uVar14 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar44 + -6) = 0xffffffff;
    iVar7 = func_0x00e91ac4(*(undefined4 *)(puVar44 + -7),uVar14);
    if (iVar7 != 0) {
      uVar14 = __this_03->klass;
      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar44 - 0x44,0,uVar14);
      uVar14 = *(undefined4 *)((int)puVar44 - 0x44);
      pcVar27 = (code *)**(undefined4 **)(puVar44 + -8);
      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
      (*pcVar27)(uVar14);
    }
    if (*(int *)((int)puVar44 - 0x3c) != 0) {
      uVar14 = *(undefined4 *)((int)puVar44 - 0x3c);
      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
      func_0x00e97d5c((int)puVar44 - 0x44,0x17,uVar14);
      uVar14 = *(undefined4 *)((int)puVar44 - 0x44);
      pcVar27 = (code *)**(undefined4 **)(puVar44 + -8);
      *(undefined4 *)(puVar44 + -6) = 0xffffffff;
      iVar15 = (*pcVar27)(uVar14);
      puVar40 = PTR_DAT_0127c750;
      if (0 < iVar15) {
        iVar7 = 0;
        do {
          uVar14 = *(undefined4 *)((int)puVar44 - 0x3c);
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar44 - 0x44,0x15,uVar14);
          uVar14 = *(undefined4 *)((int)puVar44 - 0x44);
          pcVar27 = (code *)**(undefined4 **)(puVar44 + -8);
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          uVar14 = (*pcVar27)(uVar14,iVar7);
          uVar21 = *(undefined4 *)puVar40;
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar14,uVar21);
          *(undefined4 *)(puVar44 + -6) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar8,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar15);
      }
      uVar3 = func_0x00e0bfa4((int)puVar44 - 0x34);
      return (bool)uVar3;
    }
  }
  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar44 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  pUVar9 = (UnityEngine_Component *)(extraout_r2_00 + iVar15);
  *(undefined4 *)((int)puVar44 - 0x84) = 0x66795;
  *(int *)(puVar44 + -0x11) = extraout_r3 << 4;
  *(int *)((int)puVar44 - 0x8c) = (int)pUVar9 * 0x400;
  *(int *)(puVar44 + -0x12) = iVar15;
  *(AudioManager **)((int)puVar44 - 0x94) = __this_03;
  *(EnemyBoss **)(puVar44 + -0x13) = unaff_r11;
  *(undefined4 *)((int)puVar44 - 0x9c) = extraout_r1_11;
  *(void **)(puVar44 + -0x14) = method;
  puVar44[-0x1c] = unaff_d8;
  puVar44[-0x1b] = unaff_d9;
  puVar44[-0x1a] = unaff_d10;
  puVar44[-0x19] = unaff_d11;
  puVar44[-0x18] = unaff_d12;
  puVar44[-0x17] = unaff_d13;
  puVar44[-0x16] = unaff_d14;
  puVar44[-0x15] = unaff_d15;
  uVar35 = (uint)bRam0141c440;
  *(undefined **)((int)puVar44 - 0xfc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar44 + -0x1f) = &UNK_01257d44;
  *(undefined8 **)((int)puVar44 - 0xf4) = puVar44 + -0x11;
  *(undefined8 **)((int)puVar44 - 0xec) = puVar44 + -0x2c;
  *(undefined **)(puVar44 + -0x1e) = &UNK_00066a83;
  func_0x00e0bfbc((int)puVar44 - 0x114);
  if (uVar35 == 0) {
    uVar35 = 0xffffffff;
    *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    method = (EnemyBoss *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar14;
  }
  uVar14 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
  uVar14 = func_0x00e919f4(uVar14);
  *(undefined4 *)((int)puVar44 - 0x11c) = uVar14;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar44 - 0x11c);
  *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
    func_0x00e899f0();
    uVar14 = 0xffffffff;
    *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
    func_0x00047c54(method);
  }
  else {
    *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
    func_0x00e97d5c((int)puVar44 - 0x124,4);
    uVar14 = *(undefined4 *)((int)puVar44 - 0x124);
    pcVar27 = (code *)**(undefined4 **)(puVar44 + -0x24);
    *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
    uVar14 = (*pcVar27)(uVar14);
    *(undefined4 *)(puVar44 + -0x23) = uVar14;
    if (*(int *)(puVar44 + -0x23) == 0) {
      *(undefined4 *)(puVar44 + -0x22) = 0x11;
      uVar47 = func_0x00e899f0();
    }
    else {
      *(undefined **)((int)puVar44 - 0x154) = extraout_r1_02;
      uVar35 = 0x12;
      *(undefined **)(puVar44 + -0x2a) = extraout_r2_00;
      uVar47 = CONCAT44(PTR_DAT_0127c754,(int)puVar44 - 300);
      *(undefined **)(puVar44 + -0x28) = PTR_DAT_0127c754;
      *(undefined **)(puVar44 + -0x29) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar44 - 0x144) = PTR_DAT_0127cf5c;
      *(undefined **)((int)puVar44 - 0x14c) = PTR_DAT_0127c380;
    }
    while( true ) {
      uVar14 = *(undefined4 *)((ulonglong)uVar47 >> 0x20);
      *(uint *)(puVar44 + -0x22) = uVar35;
      func_0x00e97d9c((int)uVar47,1,uVar14,*(undefined4 *)(puVar44 + -0x23));
      uVar14 = *(undefined4 *)((int)puVar44 - 300);
      pcVar27 = (code *)**(undefined4 **)(puVar44 + -0x25);
      *(undefined4 *)(puVar44 + -0x22) = 0x13;
      iVar15 = (*pcVar27)(uVar14);
      pUVar9 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uVar14 = **(undefined4 **)(puVar44 + -0x28);
      *(undefined4 *)(puVar44 + -0x22) = 1;
      func_0x00e97d9c((int)puVar44 - 0x13c,0,uVar14,*(undefined4 *)(puVar44 + -0x23));
      uVar14 = *(undefined4 *)((int)puVar44 - 0x13c);
      pcVar27 = (code *)**(undefined4 **)(puVar44 + -0x27);
      *(undefined4 *)(puVar44 + -0x22) = 2;
      uVar14 = (*pcVar27)(uVar14);
      uVar21 = **(undefined4 **)(puVar44 + -0x29);
      *(undefined4 *)(puVar44 + -0x22) = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar14,uVar21);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar44 + -0x22) = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_03;
      }
      *(undefined4 *)(puVar44 + -0x22) = 5;
      *(UnityEngine_Object **)(puVar44 + -0x2b) = pUVar8;
      pSVar24 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        *(undefined4 *)(puVar44 + -0x22) = 6;
        pSVar24 = (System_String *)func_0x00e899f0();
      }
      pSVar23 = (System_String *)**(undefined4 **)((int)puVar44 - 0x144);
      *(undefined4 *)(puVar44 + -0x22) = 7;
      bVar4 = System.String::StartsWith(pSVar24,pSVar23,(void *)0x0);
      uVar47 = CONCAT44(*(undefined4 *)(puVar44 + -0x28),(int)puVar44 - 300);
      uVar35 = 0x12;
      if (bVar4) {
        *(undefined4 *)(puVar44 + -0x22) = 8;
        pSVar24 = UnityEngine.Object::get_name
                            (*(UnityEngine_Object **)(puVar44 + -0x2b),(void *)0x0);
        *(System_String **)((int)puVar44 - 0x15c) = pSVar24;
        if (((*(byte *)(**(int **)((int)puVar44 - 0x14c) + 0xad) & 1) != 0) &&
           (*(int *)(**(int **)((int)puVar44 - 0x14c) + 0x60) == 0)) {
          *(undefined4 *)(puVar44 + -0x22) = 9;
          func_0x00e97f1c();
        }
        pSVar24 = (System_String *)**(undefined4 **)((int)puVar44 - 0x144);
        *(undefined4 *)(puVar44 + -0x22) = 10;
        pSVar23 = *(System_String **)((int)puVar44 - 0x154);
        *(undefined4 *)(puVar44 + -0x2c) = 0;
        pSVar24 = System.String::Concat
                            ((void *)0x0,pSVar24,pSVar23,*(System_String **)(puVar44 + -0x2a),
                             *(void **)(puVar44 + -0x2c));
        pSVar23 = *(System_String **)((int)puVar44 - 0x15c);
        if (pSVar23 == (System_String *)0x0) {
          *(undefined4 *)(puVar44 + -0x22) = 0xb;
          func_0x00e899f0();
          pSVar24 = extraout_r1_04;
          pSVar23 = extraout_r2_01;
        }
        *(undefined4 *)(puVar44 + -0x22) = 0xc;
        bVar4 = System.String::Equals(pSVar23,pSVar24,(void *)0x0);
        uVar47 = CONCAT44(*(undefined4 *)(puVar44 + -0x28),(int)puVar44 - 300);
        uVar35 = 0x12;
        if (bVar4) {
          *(undefined4 *)(puVar44 + -0x22) = 0xd;
          pUVar36 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar44 + -0x2b),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar44 + -0x2b) = pUVar36;
          if (*(int *)((int)puVar44 - 0x11c) == 0) {
            *(undefined4 *)(puVar44 + -0x22) = 0xe;
            func_0x00e899f0();
          }
          uVar14 = *(undefined4 *)((int)puVar44 - 0x11c);
          *(undefined4 *)(puVar44 + -0x22) = 0xf;
          func_0x00e97d5c((int)puVar44 - 0x134,0x1e,uVar14);
          uVar14 = *(undefined4 *)((int)puVar44 - 0x134);
          pcVar27 = (code *)**(undefined4 **)(puVar44 + -0x26);
          *(undefined4 *)(puVar44 + -0x22) = 0x10;
          (*pcVar27)(uVar14,*(undefined4 *)(puVar44 + -0x2b));
          uVar35 = 0x12;
          uVar47 = CONCAT44(*(undefined4 *)(puVar44 + -0x28),(int)puVar44 - 300);
        }
      }
    }
    method = (EnemyBoss *)0x0;
    uVar14 = 0x86;
    uVar21 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
    iVar15 = func_0x00e91ac4(*(undefined4 *)(puVar44 + -0x23),uVar21);
    if (iVar15 != 0) {
      uVar21 = pUVar9->klass;
      *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
      func_0x00e97d9c((int)puVar44 - 0x124,0,uVar21);
      uVar21 = *(undefined4 *)((int)puVar44 - 0x124);
      pcVar27 = (code *)**(undefined4 **)(puVar44 + -0x24);
      *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
      (*pcVar27)(uVar21);
    }
    if (*(int *)((int)puVar44 - 0x11c) != 0) {
      uVar14 = *(undefined4 *)((int)puVar44 - 0x11c);
      *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
      func_0x00e97d5c((int)puVar44 - 0x124,0x17,uVar14);
      uVar14 = *(undefined4 *)((int)puVar44 - 0x124);
      pcVar27 = (code *)**(undefined4 **)(puVar44 + -0x24);
      *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
      iVar15 = (*pcVar27)(uVar14);
      puVar40 = PTR_DAT_0127c750;
      if (0 < iVar15) {
        iVar7 = 0;
        do {
          uVar14 = *(undefined4 *)((int)puVar44 - 0x11c);
          *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
          func_0x00e97d5c((int)puVar44 - 0x124,0x15,uVar14);
          uVar14 = *(undefined4 *)((int)puVar44 - 0x124);
          pcVar27 = (code *)**(undefined4 **)(puVar44 + -0x24);
          *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
          uVar14 = (*pcVar27)(uVar14,iVar7);
          uVar21 = *(undefined4 *)puVar40;
          *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
          pUVar8 = (UnityEngine_Object *)func_0x00065ed8(uVar14,uVar21);
          *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar8,(void *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar15);
      }
      uVar3 = func_0x00e0bfa4((int)puVar44 - 0x114);
      return (bool)uVar3;
    }
  }
  *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
  func_0x00e899f0();
  *(undefined4 *)(puVar44 + -0x22) = 0xffffffff;
  uVar47 = func_0x00e0bfa0();
  pUVar31 = (UnityEngine_Component *)uVar47;
  *(undefined4 *)((int)puVar44 - 0x164) = 0x66bb7;
  *(int *)(puVar44 + -0x2d) = extraout_r3_00 << 4;
  *(int *)((int)puVar44 - 0x16c) = (int)((ulonglong)uVar47 >> 0x20) << 10;
  *(undefined4 *)(puVar44 + -0x2e) = uVar14;
  *(UnityEngine_Component **)((int)puVar44 - 0x174) = pUVar9;
  *(undefined **)(puVar44 + -0x2f) = extraout_r1_02;
  *(undefined **)((int)puVar44 - 0x17c) = extraout_r2_00;
  *(void **)(puVar44 + -0x30) = method;
  puVar44[-0x38] = unaff_d8;
  puVar44[-0x37] = unaff_d9;
  puVar44[-0x36] = unaff_d10;
  puVar44[-0x35] = unaff_d11;
  puVar44[-0x34] = unaff_d12;
  puVar44[-0x33] = unaff_d13;
  puVar44[-0x32] = unaff_d14;
  puVar44[-0x31] = unaff_d15;
  *(char *)(puVar44 + -0x40) = (char)((ulonglong)uVar47 >> 0x20);
  pUVar36 = (UnityEngine_GameObject *)(uint)bRam0141c444;
  *(undefined **)((int)puVar44 - 0x1dc) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar44 + -0x3b) = &UNK_01257d78;
  *(undefined8 **)((int)puVar44 - 0x1d4) = puVar44 + -0x2d;
  *(undefined8 **)((int)puVar44 - 0x1cc) = puVar44 + -0x46;
  *(undefined **)(puVar44 + -0x3a) = &UNK_00066e55;
  func_0x00e0bfbc((int)puVar44 - 500);
  if (pUVar36 == (UnityEngine_GameObject *)0x0) {
    pUVar36 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
    uVar14 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar14;
    *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar14;
    *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar14;
    *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar14;
    bRam0141c444 = 1;
  }
  iVar15 = -1;
  *(undefined1 *)&pUVar31[1].klass = *(undefined1 *)(puVar44 + -0x40);
  uVar14 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
  uVar14 = func_0x00e919f4(uVar14);
  *(undefined4 *)((int)puVar44 - 0x1fc) = uVar14;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar44 - 0x1fc);
  *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform(pUVar31,(void *)0x0);
  puVar39 = extraout_r2_00;
  puVar40 = extraout_r1_02;
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
    func_0x00e97d5c(puVar44 + -0x41,4);
    pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x204);
    *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
    uVar14 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x41));
    *(undefined4 *)(puVar44 + -0x3f) = uVar14;
    if (*(int *)(puVar44 + -0x3f) == 0) {
      *(undefined4 *)(puVar44 + -0x3e) = 0xc;
      uVar47 = func_0x00e899f0();
    }
    else {
      pUVar36 = (UnityEngine_GameObject *)0xd;
      uVar47 = CONCAT44(PTR_DAT_0127c754,puVar44 + -0x42);
      *(undefined **)((int)puVar44 - 0x224) = PTR_DAT_0127c754;
      *(undefined **)(puVar44 + -0x45) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar44 - 0x22c) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar14 = *(undefined4 *)((ulonglong)uVar47 >> 0x20);
      *(UnityEngine_GameObject **)(puVar44 + -0x3e) = pUVar36;
      func_0x00e97d9c((int)uVar47,1,uVar14,*(undefined4 *)(puVar44 + -0x3f));
      pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x20c);
      *(undefined4 *)(puVar44 + -0x3e) = 0xe;
      iVar15 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x42));
      pUVar31 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uVar14 = **(undefined4 **)((int)puVar44 - 0x224);
      *(undefined4 *)(puVar44 + -0x3e) = 1;
      func_0x00e97d9c(puVar44 + -0x44,0,uVar14,*(undefined4 *)(puVar44 + -0x3f));
      pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x21c);
      *(undefined4 *)(puVar44 + -0x3e) = 2;
      uVar14 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x44));
      uVar21 = **(undefined4 **)(puVar44 + -0x45);
      *(undefined4 *)(puVar44 + -0x3e) = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar14,uVar21);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar44 + -0x3e) = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_05;
      }
      *(undefined4 *)(puVar44 + -0x3e) = 5;
      *(UnityEngine_Object **)(puVar44 + -0x46) = pUVar8;
      pSVar24 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        *(undefined4 *)(puVar44 + -0x3e) = 6;
        pSVar24 = (System_String *)func_0x00e899f0();
      }
      pSVar23 = (System_String *)**(undefined4 **)((int)puVar44 - 0x22c);
      *(undefined4 *)(puVar44 + -0x3e) = 7;
      bVar4 = System.String::StartsWith(pSVar24,pSVar23,(void *)0x0);
      uVar47 = CONCAT44(*(undefined4 *)((int)puVar44 - 0x224),puVar44 + -0x42);
      pUVar36 = (UnityEngine_GameObject *)0xd;
      if (bVar4) {
        *(undefined4 *)(puVar44 + -0x3e) = 8;
        pUVar36 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar44 + -0x46),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar44 + -0x46) = pUVar36;
        if (*(int *)((int)puVar44 - 0x1fc) == 0) {
          *(undefined4 *)(puVar44 + -0x3e) = 9;
          func_0x00e899f0();
        }
        uVar14 = *(undefined4 *)((int)puVar44 - 0x1fc);
        *(undefined4 *)(puVar44 + -0x3e) = 10;
        func_0x00e97d5c(puVar44 + -0x43,0x1e,uVar14);
        pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x214);
        *(undefined4 *)(puVar44 + -0x3e) = 0xb;
        (*pcVar27)(*(undefined4 *)(puVar44 + -0x43),*(undefined4 *)(puVar44 + -0x46));
        pUVar36 = (UnityEngine_GameObject *)0xd;
        uVar47 = CONCAT44(*(undefined4 *)((int)puVar44 - 0x224),puVar44 + -0x42);
      }
    }
    method = (EnemyBoss *)0x0;
    iVar15 = 0x71;
    pUVar36 = (UnityEngine_GameObject *)0xffffffff;
    uVar14 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
    iVar7 = func_0x00e91ac4(*(undefined4 *)(puVar44 + -0x3f),uVar14);
    if (iVar7 != 0) {
      uVar14 = pUVar31->klass;
      *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
      func_0x00e97d9c(puVar44 + -0x41,0,uVar14);
      pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x204);
      *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
      (*pcVar27)(*(undefined4 *)(puVar44 + -0x41));
    }
    if (*(int *)((int)puVar44 - 0x1fc) != 0) {
      uVar14 = *(undefined4 *)((int)puVar44 - 0x1fc);
      pUVar31 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
      func_0x00e97d5c(puVar44 + -0x41,0x17,uVar14);
      pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x204);
      *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
      iVar15 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x41));
      *(int *)((int)puVar44 - 0x224) = iVar15;
      if (0 < iVar15) {
        iVar15 = 0;
        *(undefined **)(puVar44 + -0x45) = PTR_DAT_0127c750;
        puVar39 = PTR_DAT_0127c9a8;
        puVar40 = PTR_DAT_0127c9a4;
        method = PTR_DAT_0127c388;
        do {
          uVar14 = *(undefined4 *)((int)puVar44 - 0x1fc);
          *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
          func_0x00e97d5c(puVar44 + -0x41,0x15,uVar14);
          pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x204);
          *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
          uVar14 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x41),iVar15);
          uVar21 = **(undefined4 **)(puVar44 + -0x45);
          *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
          pUVar36 = (UnityEngine_GameObject *)func_0x00065ed8(uVar14,uVar21);
          if (((*(byte *)(*(int *)method + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)method + 0x60) == 0)) {
            *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar22.value = *(void **)puVar40;
          *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar22,(void *)0x0);
          if (pUVar36 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar36,pSVar10,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar39)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar9,*(bool *)(puVar44 + -0x40),(void *)0x0);
          iVar15 = iVar15 + 1;
        } while (iVar15 < *(int *)((int)puVar44 - 0x224));
      }
      uVar3 = func_0x00e0bfa4((int)puVar44 - 500);
      return (bool)uVar3;
    }
LAB_00066fce:
    *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar44 + -0x3e) = iVar15;
  func_0x00e899f0();
  *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
  func_0x00047c54(method);
  *(undefined4 *)(puVar44 + -0x3e) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar44 - 0x234) = 0x66ff5;
  *(int *)(puVar44 + -0x47) = extraout_r3_01 << 4;
  *(UnityEngine_GameObject **)((int)puVar44 - 0x23c) = pUVar36;
  *(int *)(puVar44 + -0x48) = iVar15;
  *(UnityEngine_Component **)((int)puVar44 - 0x244) = pUVar31;
  *(undefined **)(puVar44 + -0x49) = puVar40;
  *(undefined **)((int)puVar44 - 0x24c) = puVar39;
  *(void **)(puVar44 + -0x4a) = method;
  puVar44[-0x52] = unaff_d8;
  puVar44[-0x51] = unaff_d9;
  puVar44[-0x50] = unaff_d10;
  puVar44[-0x4f] = unaff_d11;
  puVar44[-0x4e] = unaff_d12;
  puVar44[-0x4d] = unaff_d13;
  puVar44[-0x4c] = unaff_d14;
  puVar44[-0x4b] = unaff_d15;
  *(undefined1 *)(puVar44 + -0x5a) = extraout_r1;
  pUVar36 = (UnityEngine_GameObject *)(uint)bRam0141c448;
  *(undefined **)((int)puVar44 - 0x2ac) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar44 + -0x55) = &UNK_01257da0;
  *(undefined8 **)((int)puVar44 - 0x2a4) = puVar44 + -0x47;
  *(undefined8 **)((int)puVar44 - 0x29c) = puVar44 + -0x60;
  *(undefined **)(puVar44 + -0x54) = &UNK_000672a9;
  func_0x00e0bfbc((int)puVar44 - 0x2c4);
  if (pUVar36 == (UnityEngine_GameObject *)0x0) {
    pUVar36 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
    uVar14 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar14;
    *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar14;
    *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar14;
    *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar14;
    *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar14;
    bRam0141c448 = 1;
  }
  iVar7 = -1;
  *(undefined1 *)((int)&((UnityEngine_Component *)(iVar15 >> 5))[1].klass + 1) =
       *(undefined1 *)(puVar44 + -0x5a);
  uVar14 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
  uVar14 = func_0x00e919f4(uVar14);
  *(undefined4 *)((int)puVar44 - 0x2cc) = uVar14;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar44 - 0x2cc);
  *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar15 >> 5),(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
    func_0x00e97d5c(puVar44 + -0x5b,4);
    pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x2d4);
    *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
    uVar14 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x5b));
    *(undefined4 *)(puVar44 + -0x59) = uVar14;
    if (*(int *)(puVar44 + -0x59) == 0) {
      *(undefined4 *)(puVar44 + -0x58) = 0xc;
      uVar47 = func_0x00e899f0();
    }
    else {
      pUVar36 = (UnityEngine_GameObject *)0xd;
      uVar47 = CONCAT44(PTR_DAT_0127c754,puVar44 + -0x5c);
      *(undefined **)((int)puVar44 - 0x2f4) = PTR_DAT_0127c754;
      *(undefined **)(puVar44 + -0x5f) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar44 - 0x2fc) = PTR_DAT_0127cf58;
    }
    while( true ) {
      uVar14 = *(undefined4 *)((ulonglong)uVar47 >> 0x20);
      *(UnityEngine_GameObject **)(puVar44 + -0x58) = pUVar36;
      func_0x00e97d9c((int)uVar47,1,uVar14,*(undefined4 *)(puVar44 + -0x59));
      pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x2dc);
      *(undefined4 *)(puVar44 + -0x58) = 0xe;
      iVar15 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x5c));
      puVar2 = PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uVar14 = **(undefined4 **)((int)puVar44 - 0x2f4);
      *(undefined4 *)(puVar44 + -0x58) = 1;
      func_0x00e97d9c(puVar44 + -0x5e,0,uVar14,*(undefined4 *)(puVar44 + -0x59));
      pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x2ec);
      *(undefined4 *)(puVar44 + -0x58) = 2;
      uVar14 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x5e));
      uVar21 = **(undefined4 **)(puVar44 + -0x5f);
      *(undefined4 *)(puVar44 + -0x58) = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar14,uVar21);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar44 + -0x58) = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_06;
      }
      *(undefined4 *)(puVar44 + -0x58) = 5;
      *(UnityEngine_Object **)(puVar44 + -0x60) = pUVar8;
      pSVar24 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        *(undefined4 *)(puVar44 + -0x58) = 6;
        pSVar24 = (System_String *)func_0x00e899f0();
      }
      pSVar23 = (System_String *)**(undefined4 **)((int)puVar44 - 0x2fc);
      *(undefined4 *)(puVar44 + -0x58) = 7;
      bVar4 = System.String::StartsWith(pSVar24,pSVar23,(void *)0x0);
      uVar47 = CONCAT44(*(undefined4 *)((int)puVar44 - 0x2f4),puVar44 + -0x5c);
      pUVar36 = (UnityEngine_GameObject *)0xd;
      if (bVar4) {
        *(undefined4 *)(puVar44 + -0x58) = 8;
        pUVar36 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar44 + -0x60),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar44 + -0x60) = pUVar36;
        if (*(int *)((int)puVar44 - 0x2cc) == 0) {
          *(undefined4 *)(puVar44 + -0x58) = 9;
          func_0x00e899f0();
        }
        uVar14 = *(undefined4 *)((int)puVar44 - 0x2cc);
        *(undefined4 *)(puVar44 + -0x58) = 10;
        func_0x00e97d5c(puVar44 + -0x5d,0x1e,uVar14);
        pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x2e4);
        *(undefined4 *)(puVar44 + -0x58) = 0xb;
        (*pcVar27)(*(undefined4 *)(puVar44 + -0x5d),*(undefined4 *)(puVar44 + -0x60));
        pUVar36 = (UnityEngine_GameObject *)0xd;
        uVar47 = CONCAT44(*(undefined4 *)((int)puVar44 - 0x2f4),puVar44 + -0x5c);
      }
    }
    method = (EnemyBoss *)0x0;
    pUVar36 = (UnityEngine_GameObject *)0xffffffff;
    uVar14 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
    iVar15 = func_0x00e91ac4(*(undefined4 *)(puVar44 + -0x59),uVar14);
    if (iVar15 != 0) {
      uVar14 = *(undefined4 *)puVar2;
      *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
      func_0x00e97d9c(puVar44 + -0x5b,0,uVar14);
      pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x2d4);
      *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
      (*pcVar27)(*(undefined4 *)(puVar44 + -0x5b));
    }
    pSVar24 = *(System_String **)PTR_DAT_0127cf60;
    *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
    pUVar11 = UnityEngine.GameObject::Find((void *)0x0,pSVar24,(void *)0x0);
    *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar7 = -1;
      SVar22.value = *(void **)PTR_DAT_0127c9a4;
      *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
      pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar22,(void *)0x0);
      if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
      pUVar9 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar10,(void *)0x0);
      if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar9 != (UnityEngine_Component *)0x0)) {
        *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
        UnityEngine.AudioSource::set_mute
                  ((UnityEngine_AudioSource *)pUVar9,*(bool *)(puVar44 + -0x5a),(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar7 = -1;
      if (*(int *)((int)puVar44 - 0x2cc) != 0) {
        uVar14 = *(undefined4 *)((int)puVar44 - 0x2cc);
        *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
        func_0x00e97d5c(puVar44 + -0x5b,0x17,uVar14);
        pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x2d4);
        *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
        iVar15 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x5b));
        *(int *)((int)puVar44 - 0x2f4) = iVar15;
        if (0 < iVar15) {
          iVar7 = 0;
          *(undefined **)(puVar44 + -0x5f) = PTR_DAT_0127c750;
          puVar39 = PTR_DAT_0127c9a8;
          puVar40 = PTR_DAT_0127c9a4;
          method = PTR_DAT_0127c388;
          do {
            uVar14 = *(undefined4 *)((int)puVar44 - 0x2cc);
            *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
            func_0x00e97d5c(puVar44 + -0x5b,0x15,uVar14);
            pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x2d4);
            *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
            uVar14 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x5b),iVar7);
            uVar21 = **(undefined4 **)(puVar44 + -0x5f);
            *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
            pUVar36 = (UnityEngine_GameObject *)func_0x00065ed8(uVar14,uVar21);
            if (((*(byte *)(*(int *)method + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)method + 0x60) == 0)) {
              *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
              func_0x00e97f1c();
            }
            SVar22.value = *(void **)puVar40;
            *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
            pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar22,(void *)0x0);
            if (pUVar36 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
            pUVar9 = UnityEngine.GameObject::GetComponent(pUVar36,pSVar10,(void *)0x0);
            if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar39))
               || (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar9,*(bool *)(puVar44 + -0x5a),(void *)0x0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(int *)((int)puVar44 - 0x2f4));
        }
        uVar3 = func_0x00e0bfa4((int)puVar44 - 0x2c4);
        return (bool)uVar3;
      }
    }
LAB_000674d8:
    *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  *(int *)(puVar44 + -0x58) = iVar7;
  func_0x00e899f0();
  *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
  func_0x00047c54(method);
  *(undefined4 *)(puVar44 + -0x58) = 0xffffffff;
  uVar47 = func_0x00e0bfa0();
  pUVar9 = (UnityEngine_Component *)uVar47;
  *(undefined4 *)((int)puVar44 - 0x304) = 0x674ff;
  *(int *)(puVar44 + -0x61) = extraout_r3_02 << 4;
  *(UnityEngine_GameObject **)((int)puVar44 - 0x30c) = pUVar36;
  *(int *)(puVar44 + -0x62) = iVar7;
  *(uint *)((int)puVar44 - 0x314) = extraout_r2_02 >> 0x15;
  *(undefined **)(puVar44 + -99) = puVar40;
  *(undefined **)((int)puVar44 - 0x31c) = puVar39;
  *(void **)(puVar44 + -100) = method;
  puVar44[-0x6c] = unaff_d8;
  puVar44[-0x6b] = unaff_d9;
  puVar44[-0x6a] = unaff_d10;
  puVar44[-0x69] = unaff_d11;
  puVar44[-0x68] = unaff_d12;
  puVar44[-0x67] = unaff_d13;
  puVar44[-0x66] = unaff_d14;
  puVar44[-0x65] = unaff_d15;
  *(int *)(puVar44 + -0x74) = (int)((ulonglong)uVar47 >> 0x20);
  pUVar36 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
  *(undefined **)((int)puVar44 - 0x37c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar44 + -0x6f) = &UNK_01257dc8;
  *(undefined8 **)((int)puVar44 - 0x374) = puVar44 + -0x61;
  *(undefined8 **)((int)puVar44 - 0x36c) = puVar44 + -0x7a;
  *(undefined **)(puVar44 + -0x6e) = &UNK_00067799;
  func_0x00e0bfbc((int)puVar44 - 0x394);
  if (pUVar36 == (UnityEngine_GameObject *)0x0) {
    pUVar36 = (UnityEngine_GameObject *)0xffffffff;
    *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
    uVar14 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar14;
    *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar14;
    *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar14;
    *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar14;
    bRam0141c44c = 1;
  }
  iVar15 = -1;
  pUVar9[1].monitor = *(void **)(puVar44 + -0x74);
  uVar14 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
  uVar14 = func_0x00e919f4(uVar14);
  *(undefined4 *)((int)puVar44 - 0x39c) = uVar14;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar44 - 0x39c);
  *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
    func_0x00e97d5c(puVar44 + -0x75,4);
    pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x3a4);
    *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
    uVar14 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x75));
    *(undefined4 *)(puVar44 + -0x73) = uVar14;
    if (*(int *)(puVar44 + -0x73) == 0) {
      *(undefined4 *)(puVar44 + -0x72) = 0xc;
      uVar47 = func_0x00e899f0();
    }
    else {
      pUVar36 = (UnityEngine_GameObject *)0xd;
      uVar47 = CONCAT44(PTR_DAT_0127c754,puVar44 + -0x76);
      *(undefined **)((int)puVar44 - 0x3c4) = PTR_DAT_0127c754;
      *(undefined **)(puVar44 + -0x79) = PTR_DAT_0127ccbc;
      *(undefined **)((int)puVar44 - 0x3cc) = PTR_DAT_0127cf5c;
    }
    while( true ) {
      uVar14 = *(undefined4 *)((ulonglong)uVar47 >> 0x20);
      *(UnityEngine_GameObject **)(puVar44 + -0x72) = pUVar36;
      func_0x00e97d9c((int)uVar47,1,uVar14,*(undefined4 *)(puVar44 + -0x73));
      pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x3ac);
      *(undefined4 *)(puVar44 + -0x72) = 0xe;
      iVar15 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x76));
      pUVar9 = (UnityEngine_Component *)PTR_DAT_0127c314;
      if (iVar15 == 0) break;
      uVar14 = **(undefined4 **)((int)puVar44 - 0x3c4);
      *(undefined4 *)(puVar44 + -0x72) = 1;
      func_0x00e97d9c(puVar44 + -0x78,0,uVar14,*(undefined4 *)(puVar44 + -0x73));
      pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x3bc);
      *(undefined4 *)(puVar44 + -0x72) = 2;
      uVar14 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x78));
      uVar21 = **(undefined4 **)(puVar44 + -0x79);
      *(undefined4 *)(puVar44 + -0x72) = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar14,uVar21);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        *(undefined4 *)(puVar44 + -0x72) = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_07;
      }
      *(undefined4 *)(puVar44 + -0x72) = 5;
      *(UnityEngine_Object **)(puVar44 + -0x7a) = pUVar8;
      pSVar24 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        *(undefined4 *)(puVar44 + -0x72) = 6;
        pSVar24 = (System_String *)func_0x00e899f0();
      }
      pSVar23 = (System_String *)**(undefined4 **)((int)puVar44 - 0x3cc);
      *(undefined4 *)(puVar44 + -0x72) = 7;
      bVar4 = System.String::StartsWith(pSVar24,pSVar23,(void *)0x0);
      uVar47 = CONCAT44(*(undefined4 *)((int)puVar44 - 0x3c4),puVar44 + -0x76);
      pUVar36 = (UnityEngine_GameObject *)0xd;
      if (bVar4) {
        *(undefined4 *)(puVar44 + -0x72) = 8;
        pUVar36 = UnityEngine.Component::get_gameObject
                            (*(UnityEngine_Component **)(puVar44 + -0x7a),(void *)0x0);
        *(UnityEngine_GameObject **)(puVar44 + -0x7a) = pUVar36;
        if (*(int *)((int)puVar44 - 0x39c) == 0) {
          *(undefined4 *)(puVar44 + -0x72) = 9;
          func_0x00e899f0();
        }
        uVar14 = *(undefined4 *)((int)puVar44 - 0x39c);
        *(undefined4 *)(puVar44 + -0x72) = 10;
        func_0x00e97d5c(puVar44 + -0x77,0x1e,uVar14);
        pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x3b4);
        *(undefined4 *)(puVar44 + -0x72) = 0xb;
        (*pcVar27)(*(undefined4 *)(puVar44 + -0x77),*(undefined4 *)(puVar44 + -0x7a));
        pUVar36 = (UnityEngine_GameObject *)0xd;
        uVar47 = CONCAT44(*(undefined4 *)((int)puVar44 - 0x3c4),puVar44 + -0x76);
      }
    }
    method = (EnemyBoss *)0x0;
    iVar15 = 0x71;
    pUVar36 = (UnityEngine_GameObject *)0xffffffff;
    uVar14 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
    iVar7 = func_0x00e91ac4(*(undefined4 *)(puVar44 + -0x73),uVar14);
    if (iVar7 != 0) {
      uVar14 = pUVar9->klass;
      *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
      func_0x00e97d9c(puVar44 + -0x75,0,uVar14);
      pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x3a4);
      *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
      (*pcVar27)(*(undefined4 *)(puVar44 + -0x75));
    }
    if (*(int *)((int)puVar44 - 0x39c) != 0) {
      uVar14 = *(undefined4 *)((int)puVar44 - 0x39c);
      pUVar9 = (UnityEngine_Component *)0xffffffff;
      *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
      func_0x00e97d5c(puVar44 + -0x75,0x17,uVar14);
      pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x3a4);
      *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
      iVar15 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x75));
      *(int *)((int)puVar44 - 0x3c4) = iVar15;
      if (0 < iVar15) {
        iVar15 = 0;
        *(undefined **)(puVar44 + -0x79) = PTR_DAT_0127c750;
        puVar39 = PTR_DAT_0127c9a8;
        puVar40 = PTR_DAT_0127c9a4;
        method = PTR_DAT_0127c388;
        do {
          uVar14 = *(undefined4 *)((int)puVar44 - 0x39c);
          *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
          func_0x00e97d5c(puVar44 + -0x75,0x15,uVar14);
          pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x3a4);
          *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
          uVar14 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x75),iVar15);
          uVar21 = **(undefined4 **)(puVar44 + -0x79);
          *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
          pUVar36 = (UnityEngine_GameObject *)func_0x00065ed8(uVar14,uVar21);
          if (((*(byte *)(*(int *)method + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)method + 0x60) == 0)) {
            *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar22.value = *(void **)puVar40;
          *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar22,(void *)0x0);
          if (pUVar36 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
          pUVar31 = UnityEngine.GameObject::GetComponent(pUVar36,pSVar10,(void *)0x0);
          if (((pUVar31 == (UnityEngine_Component *)0x0) || (pUVar31->klass != *(void **)puVar39))
             || (pUVar31 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar31,*(float *)(puVar44 + -0x74),
                     (void *)*(float *)(puVar44 + -0x74));
          iVar15 = iVar15 + 1;
        } while (iVar15 < *(int *)((int)puVar44 - 0x3c4));
      }
      uVar3 = func_0x00e0bfa4((int)puVar44 - 0x394);
      return (bool)uVar3;
    }
LAB_00067916:
    *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
    func_0x00e899f0();
  }
  *(int *)(puVar44 + -0x72) = iVar15;
  func_0x00e899f0();
  *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
  func_0x00047c54(method);
  *(undefined4 *)(puVar44 + -0x72) = 0xffffffff;
  func_0x00e0bfa0();
  *(undefined4 *)((int)puVar44 - 0x3d4) = 0x6793d;
  *(int *)(puVar44 + -0x7b) = extraout_r3_03 << 4;
  *(UnityEngine_GameObject **)((int)puVar44 - 0x3dc) = pUVar36;
  *(int *)(puVar44 + -0x7c) = iVar15;
  *(UnityEngine_Component **)((int)puVar44 - 0x3e4) = pUVar9;
  *(undefined **)(puVar44 + -0x7d) = puVar40;
  *(undefined **)((int)puVar44 - 0x3ec) = puVar39;
  *(void **)(puVar44 + -0x7e) = method;
  puVar44[-0x86] = unaff_d8;
  puVar44[-0x85] = unaff_d9;
  puVar44[-0x84] = unaff_d10;
  puVar44[-0x83] = unaff_d11;
  puVar44[-0x82] = unaff_d12;
  puVar44[-0x81] = unaff_d13;
  puVar44[-0x80] = unaff_d14;
  puVar44[-0x7f] = unaff_d15;
  *(int *)(puVar44 + -0x8e) = extraout_r1_08;
  uVar35 = (uint)bRam0141c450;
  *(undefined **)((int)puVar44 - 0x44c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar44 + -0x89) = &UNK_01257df0;
  *(undefined8 **)((int)puVar44 - 0x444) = puVar44 + -0x7b;
  *(undefined8 **)((int)puVar44 - 0x43c) = puVar44 + -0x94;
  *(undefined **)(puVar44 + -0x88) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar44 - 0x464);
  if (uVar35 == 0) {
    uVar35 = 0xffffffff;
    *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
    uVar14 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar14;
    *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar14;
    *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar14;
    *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar14;
    *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar14;
    *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar14;
    *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar14;
    *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar14;
    *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar14;
    bRam0141c450 = 1;
  }
  iVar15 = -1;
  ((UnityEngine_Component *)(extraout_r1_08 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID =
       *(int *)(puVar44 + -0x8e);
  uVar14 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
  uVar14 = func_0x00e919f4(uVar14);
  *(undefined4 *)((int)puVar44 - 0x46c) = uVar14;
  pSVar5 = *(System_Collections_ArrayList **)((int)puVar44 - 0x46c);
  *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
  *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(extraout_r1_08 * 0x200),(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
  func_0x00e97d5c(puVar44 + -0x8f,4);
  pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x474);
  *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
  uVar14 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x8f));
  *(undefined4 *)(puVar44 + -0x8d) = uVar14;
  if (*(int *)(puVar44 + -0x8d) == 0) {
    *(undefined4 *)(puVar44 + -0x8c) = 0xc;
    uVar47 = func_0x00e899f0();
  }
  else {
    uVar35 = 0xd;
    uVar47 = CONCAT44(PTR_DAT_0127c754,puVar44 + -0x90);
    *(undefined **)((int)puVar44 - 0x494) = PTR_DAT_0127c754;
    *(undefined **)(puVar44 + -0x93) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar44 - 0x49c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar14 = *(undefined4 *)((ulonglong)uVar47 >> 0x20);
    *(uint *)(puVar44 + -0x8c) = uVar35;
    func_0x00e97d9c((int)uVar47,1,uVar14,*(undefined4 *)(puVar44 + -0x8d));
    pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x47c);
    *(undefined4 *)(puVar44 + -0x8c) = 0xe;
    iVar15 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x90));
    puVar40 = PTR_DAT_0127c314;
    if (iVar15 == 0) break;
    uVar14 = **(undefined4 **)((int)puVar44 - 0x494);
    *(undefined4 *)(puVar44 + -0x8c) = 1;
    func_0x00e97d9c(puVar44 + -0x92,0,uVar14,*(undefined4 *)(puVar44 + -0x8d));
    pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x48c);
    *(undefined4 *)(puVar44 + -0x8c) = 2;
    uVar14 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x92));
    uVar21 = **(undefined4 **)(puVar44 + -0x93);
    *(undefined4 *)(puVar44 + -0x8c) = 3;
    pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar14,uVar21);
    if (pUVar8 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar44 + -0x8c) = 4;
      func_0x00e899f0();
      pUVar8 = extraout_r1_09;
    }
    *(undefined4 *)(puVar44 + -0x8c) = 5;
    *(UnityEngine_Object **)(puVar44 + -0x94) = pUVar8;
    pSVar24 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
    if (pSVar24 == (System_String *)0x0) {
      *(undefined4 *)(puVar44 + -0x8c) = 6;
      pSVar24 = (System_String *)func_0x00e899f0();
    }
    pSVar23 = (System_String *)**(undefined4 **)((int)puVar44 - 0x49c);
    *(undefined4 *)(puVar44 + -0x8c) = 7;
    bVar4 = System.String::StartsWith(pSVar24,pSVar23,(void *)0x0);
    uVar47 = CONCAT44(*(undefined4 *)((int)puVar44 - 0x494),puVar44 + -0x90);
    uVar35 = 0xd;
    if (bVar4) {
      *(undefined4 *)(puVar44 + -0x8c) = 8;
      pUVar36 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(puVar44 + -0x94),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar44 + -0x94) = pUVar36;
      if (*(int *)((int)puVar44 - 0x46c) == 0) {
        *(undefined4 *)(puVar44 + -0x8c) = 9;
        func_0x00e899f0();
      }
      uVar14 = *(undefined4 *)((int)puVar44 - 0x46c);
      *(undefined4 *)(puVar44 + -0x8c) = 10;
      func_0x00e97d5c(puVar44 + -0x91,0x1e,uVar14);
      pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x484);
      *(undefined4 *)(puVar44 + -0x8c) = 0xb;
      (*pcVar27)(*(undefined4 *)(puVar44 + -0x91),*(undefined4 *)(puVar44 + -0x94));
      uVar35 = 0xd;
      uVar47 = CONCAT44(*(undefined4 *)((int)puVar44 - 0x494),puVar44 + -0x90);
    }
  }
  method = (EnemyBoss *)0x0;
  uVar14 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
  iVar15 = func_0x00e91ac4(*(undefined4 *)(puVar44 + -0x8d),uVar14);
  if (iVar15 != 0) {
    uVar14 = *(undefined4 *)puVar40;
    *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
    func_0x00e97d9c(puVar44 + -0x8f,0,uVar14);
    pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x474);
    *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
    (*pcVar27)(*(undefined4 *)(puVar44 + -0x8f));
  }
  pSVar24 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
  pUVar36 = UnityEngine.GameObject::Find((void *)0x0,pSVar24,(void *)0x0);
  *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar36,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar15 = -1;
    SVar22.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
    pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar22,(void *)0x0);
    if (pUVar36 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::GetComponent(pUVar36,pSVar10,(void *)0x0);
    if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar9 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar9,*(float *)(puVar44 + -0x8e),
                 (void *)*(float *)(puVar44 + -0x8e));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar15 = -1;
    if (*(int *)((int)puVar44 - 0x46c) != 0) {
      uVar14 = *(undefined4 *)((int)puVar44 - 0x46c);
      *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
      func_0x00e97d5c(puVar44 + -0x8f,0x17,uVar14);
      pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x474);
      *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
      iVar15 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x8f));
      *(int *)((int)puVar44 - 0x494) = iVar15;
      if (0 < iVar15) {
        iVar15 = 0;
        *(undefined **)(puVar44 + -0x93) = PTR_DAT_0127c750;
        puVar39 = PTR_DAT_0127c9a8;
        puVar40 = PTR_DAT_0127c9a4;
        method = PTR_DAT_0127c388;
        do {
          uVar14 = *(undefined4 *)((int)puVar44 - 0x46c);
          *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
          func_0x00e97d5c(puVar44 + -0x8f,0x15,uVar14);
          pcVar27 = (code *)**(undefined4 **)((int)puVar44 - 0x474);
          *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
          uVar14 = (*pcVar27)(*(undefined4 *)(puVar44 + -0x8f),iVar15);
          uVar21 = **(undefined4 **)(puVar44 + -0x93);
          *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
          pUVar36 = (UnityEngine_GameObject *)func_0x00065ed8(uVar14,uVar21);
          if (((*(byte *)(*(int *)method + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)method + 0x60) == 0)) {
            *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar22.value = *(void **)puVar40;
          *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar22,(void *)0x0);
          if (pUVar36 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar36,pSVar10,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar39)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,*(float *)(puVar44 + -0x8e),
                     (void *)*(float *)(puVar44 + -0x8e));
          iVar15 = iVar15 + 1;
        } while (iVar15 < *(int *)((int)puVar44 - 0x494));
      }
      uVar3 = func_0x00e0bfa4((int)puVar44 - 0x464);
      return (bool)uVar3;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar44 + -0x8c) = iVar15;
  func_0x00e899f0();
  *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
  func_0x00047c54(method);
  *(undefined4 *)(puVar44 + -0x8c) = 0xffffffff;
  func_0x00e0bfa0();
  return false;
code_r0x00112b6a:
  Dragon::EnableMouthFire(__this_00,true,method_01);
  pSVar24 = *(System_String **)PTR_DAT_0127da74;
  unaff_d8 = *(undefined8 *)((int)puVar44 - 0x154);
  pEVar37 = (Enemy *)*piVar45;
  pEVar32 = *(Enemy **)(puVar44 + -0x29);
  unaff_r6 = *(Enemy **)((int)puVar44 - 0x144);
  pvVar28 = *(void **)(puVar44 + -0x28);
  pcVar27 = *(code **)((int)puVar44 - 0x13c);
  puVar44 = puVar44 + -0x27;
  goto code_r0x00122758;
}
