// ImpactWaveScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ImpactWaveScript__Start (ImpactWaveScript_o* __this, const MethodInfo* method);
// RVA 0xb4cc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000b92b2) */
/* WARNING: Removing unreachable block (ram,0x000b95a2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImpactWaveScript::Start(ImpactWaveScript *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  DamageProperty *dp;
  bool bVar4;
  short sVar5;
  undefined4 uVar6;
  UnityEngine_Transform *pUVar7;
  float extraout_r0;
  UnityEngine_GUILayer *x;
  int iVar8;
  UnityEngine_Component *__this_00;
  int extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_GameObject *pUVar9;
  GameApp *pGVar10;
  GameWorld *__this_01;
  System_String *pSVar11;
  float extraout_r0_02;
  int iVar12;
  GameWorld *__this_02;
  PenerateHitInfo *pPVar13;
  float extraout_r0_03;
  PlayerHitItemRequest *__this_03;
  NetworkManager *__this_04;
  RemotePlayer *peneratePlayer;
  void *method_00;
  void *method_01;
  PenerateHitInfo *__this_05;
  undefined *puVar14;
  float d;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  float extraout_s5;
  void *pvVar15;
  undefined8 unaff_d8;
  undefined8 uVar16;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 UVar17;
  undefined1 auStackY_250 [128];
  undefined *puStack_1a0;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  float fStack_170;
  undefined1 auStack_16c [8];
  PenerateHitInfo *pPStack_164;
  undefined1 auStack_160 [12];
  UnityEngine_Transform UStack_154;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  void *pvStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  void *pvStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  ImpactWaveScript *pIStack_100;
  GameWorld *pGStack_fc;
  UnityEngine_GameObject *pUStack_f8;
  DamageProperty *pDStack_f4;
  Enemy *pEStack_f0;
  undefined4 uStack_ec;
  CMIGift *pCStack_e8;
  undefined1 auStack_e4 [4];
  GameWorld *pGStack_e0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  int ***pppiStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  int **ppiStack_58;
  undefined4 uStack_54;
  int iStack_50;
  void *pvStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  void *pvStack_40;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  ImpactWaveScript *pIStack_2c;
  undefined4 uStack_28;
  int *piStack_20;
  int iStack_1c;
  
  if (cRam0141c9d0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar6;
    uVar6 = func_0x00e8e864(0x800002ae);
    *(undefined4 *)PTR_DAT_0127d12c = uVar6;
    cRam0141c9d0 = '\x01';
  }
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->proTransform = pUVar7;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->createdTime = extraout_r0;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    x = UnityEngine.Component::GetComponent<GUILayer>
                  ((UnityEngine_Component *)pUVar7,*(void **)PTR_DAT_0127d12c);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    puVar2 = PTR_DAT_0127cd10;
    if (!bVar4) {
      return;
    }
    __this = (ImpactWaveScript *)0x0;
    if (x != (UnityEngine_GUILayer *)0x0) {
      pvVar15 = x[1].klass;
      iVar8 = *(int *)PTR_DAT_0127cd10;
      uVar6 = extraout_s1;
      if ((*(byte *)(iVar8 + 0xad) & 1) != 0) {
        if (*(int *)(iVar8 + 0x60) == 0) {
          func_0x00e97f1c();
          uVar6 = extraout_s1_00;
        }
        iVar8 = *(int *)puVar2;
      }
      uVar16 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar15),
                               CONCAT44(uVar6,*(undefined4 *)(*(int *)(iVar8 + 0x50) + 0x18)),2,0x20
                              );
      x[1].klass = (void *)uVar16;
      x[1].monitor = (void *)0x3f266666;
      *(undefined1 *)&x[1].m_UnityRuntimeReferenceData.instanceID = 1;
      return;
    }
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  iStack_1c = 0xb8da9;
  uStack_28 = 0x141c9d0;
  pIStack_2c = __this;
  piStack_20 = (int *)(auStack_38 + 0x30);
  d = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  __this_00[7].m_UnityRuntimeReferenceData.instanceID = extraout_r0_00;
  iStack_50 = __this_00[3].m_UnityRuntimeReferenceData.instanceID;
  pvStack_4c = __this_00[3].m_UnityRuntimeReferenceData.cachedPtr;
  pUVar7 = __this_00[3].klass;
  uStack_48 = 0;
  UVar17.y = (float)extraout_s2;
  UVar17.x = (float)extraout_s1_01;
  UVar17.z = extraout_s3;
  UVar17 = UnityEngine.Vector3::op_Multiply(auStack_38,d,UVar17,(void *)0x0);
  pvStack_4c = (void *)__this_00[7].m_UnityRuntimeReferenceData.instanceID;
  uStack_48 = 0;
  iStack_50 = uStack_30;
  UVar1.y = UVar17.y;
  UVar1.x = (float)pvStack_4c;
  UVar1.z = UVar17.z;
  UVar1 = UnityEngine.Vector3::op_Multiply(&iStack_44,UVar1,UVar17.z,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    iStack_50 = 0;
    pvStack_4c = (void *)0x0;
    UnityEngine.Transform::Translate(pUVar7,UVar1,iStack_44,pvStack_40);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar16 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                            CONCAT44(extraout_s3_00,
                                     __this_00[6].m_UnityRuntimeReferenceData.instanceID),2,0x20);
    if ((float)__this_00[5].m_UnityRuntimeReferenceData.cachedPtr < (float)uVar16) {
      pUVar9 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
      UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
    }
    return;
  }
  uVar16 = func_0x00e899f0();
  __this_01 = (GameWorld *)((ulonglong)uVar16 >> 0x20);
  pIStack_100 = (ImpactWaveScript *)uVar16;
  uStack_54 = 0xb8e3d;
  pppiStack_c4 = &ppiStack_58;
  puStack_bc = auStackY_250 + 0x80;
  __this_05 = (PenerateHitInfo *)(uint)bRam0141c9d4;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  puStack_c8 = &UNK_01258a34;
  puStack_c0 = &UNK_000b9511;
  ppiStack_58 = &piStack_20;
  __Unwind_SjLj_Register(auStack_e4);
  if (__this_05 == (PenerateHitInfo *)0x0) {
    __this_05 = (PenerateHitInfo *)0xffffffff;
    pGStack_e0 = (GameWorld *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    pGStack_e0 = (GameWorld *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    pGStack_e0 = (GameWorld *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar6;
    pGStack_e0 = (GameWorld *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar6;
    pGStack_e0 = (GameWorld *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pGStack_e0 = (GameWorld *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar6;
    pGStack_e0 = (GameWorld *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    pGStack_e0 = (GameWorld *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar6;
    pGStack_e0 = (GameWorld *)0xffffffff;
    uVar6 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar6;
    pGStack_e0 = (GameWorld *)0xffffffff;
    uVar6 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar6;
    pGStack_e0 = (GameWorld *)0xffffffff;
    uVar6 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar6;
    pGStack_e0 = (GameWorld *)0xffffffff;
    uVar6 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar6;
    pGStack_e0 = (GameWorld *)0xffffffff;
    uVar6 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
    bRam0141c9d4 = 1;
  }
  puVar2 = PTR_DAT_0127cb14;
  uStack_124 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_120 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_118 = (void *)0x0;
  uStack_128 = 0;
  uStack_114 = uStack_124;
  uStack_110 = uStack_120;
  uStack_10c = uStack_11c;
  if (pIStack_100->isPenerating == false) goto LAB_000b9742;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pGStack_e0 = (GameWorld *)0xffffffff;
    func_0x00e97f1c();
  }
  pGStack_e0 = (GameWorld *)0xffffffff;
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar14 = puVar2;
  if (pGVar10 == (GameApp *)0x0) {
LAB_000b9772:
    pGStack_e0 = (GameWorld *)0xffffffff;
    func_0x00e899f0();
    goto LAB_000b9778;
  }
  pGStack_e0 = (GameWorld *)0xffffffff;
  pGStack_fc = GameApp::GetGameWorld(pGVar10,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    pGStack_e0 = (GameWorld *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_05 = (PenerateHitInfo *)0xffffffff;
  pGStack_e0 = (GameWorld *)0xffffffff;
  pUStack_f8 = Enemy::GetEnemyByCollider((void *)0x0,(UnityEngine_Collider *)__this_01,(void *)0x0);
  pGStack_e0 = (GameWorld *)0xffffffff;
  __this_01 = (GameWorld *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  pGStack_e0 = (GameWorld *)0xffffffff;
  pDStack_f4 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
  pGStack_e0 = (GameWorld *)0xffffffff;
  DamageProperty::_ctor(pDStack_f4,(void *)0x0);
  if (pDStack_f4 == (DamageProperty *)0x0) goto LAB_000b9782;
  pDStack_f4->damage = pIStack_100->damage;
  pDStack_f4->criticalAttack = (int)__this_01 < 0x50;
  pDStack_f4->isLocal = pIStack_100->isLocal;
  pDStack_f4->wType = pIStack_100->gunType;
  if (pUStack_f8 == (UnityEngine_GameObject *)0x0) goto LAB_000b9778;
  __this_01 = (GameWorld *)0xffffffff;
  pGStack_e0 = (GameWorld *)0xffffffff;
  pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_f8,(void *)0x0);
  if (pSVar11 == (System_String *)0x0) goto LAB_000b9788;
  pGStack_e0 = (GameWorld *)0xffffffff;
  bVar4 = System.String::StartsWith(pSVar11,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
  if (bVar4) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      pGStack_e0 = (GameWorld *)0xffffffff;
      func_0x00e97f1c();
    }
    __this_05 = (PenerateHitInfo *)0xffffffff;
    pGStack_e0 = (GameWorld *)0xffffffff;
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar9 = pUStack_f8;
    if (pGVar10 == (GameApp *)0x0) goto LAB_000b9782;
    pGStack_e0 = (GameWorld *)0xffffffff;
    __this_01 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    pGStack_e0 = (GameWorld *)0xffffffff;
    pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
    if (__this_01 != (GameWorld *)0x0) {
      pGStack_e0 = (GameWorld *)0xffffffff;
      pEStack_f0 = GameWorld::GetEnemyByID(__this_01,pSVar11,(void *)0x0);
      if (pEStack_f0 == (Enemy *)0x0) goto LAB_000b9222;
      if (pIStack_100->penetratingTargets != (void *)0x0) {
        pGStack_e0 = (GameWorld *)0xffffffff;
        System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                  (&pvStack_138,pIStack_100->penetratingTargets);
        puVar3 = PTR_DAT_0127d1c4;
        puVar14 = PTR_DAT_0127d178;
        pvStack_118 = pvStack_138;
        uStack_114 = uStack_134;
        uStack_110 = uStack_130;
        uStack_10c = uStack_12c;
        do {
          pGStack_e0 = (GameWorld *)0x3;
          bVar4 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                            (&pvStack_118,*(void **)puVar14);
          if (!bVar4) {
            __this_05 = (PenerateHitInfo *)0x0;
            break;
          }
          pGStack_e0 = (GameWorld *)0x4;
          __this_05 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                                (&pvStack_118,*(void **)puVar3);
          pGStack_e0 = (GameWorld *)0x1;
          sVar5 = Enemy::get_EnemyID(pEStack_f0,(void *)0x0);
          iVar8 = (int)sVar5;
          if (__this_05 == (PenerateHitInfo *)0x0) {
            pGStack_e0 = (GameWorld *)0x2;
            iVar8 = func_0x00e899f0();
          }
        } while (iVar8 != __this_05->enemyID);
        __this_01 = (GameWorld *)0xf3;
        UStack_154.m_UnityRuntimeReferenceData.cachedPtr = pvStack_118;
        uStack_144 = uStack_114;
        uStack_140 = uStack_110;
        uStack_13c = uStack_10c;
        pGStack_e0 = (GameWorld *)0xffffffff;
        iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
        puVar14 = (undefined *)0x0;
        if (iVar8 == 0) goto LAB_000b9772;
        pGStack_e0 = (GameWorld *)0xffffffff;
        func_0x00e97d9c(&uStack_108,0,*(undefined4 *)PTR_DAT_0127c314);
        pGStack_e0 = (GameWorld *)0xffffffff;
        (*(code *)*puStack_104)(uStack_108);
        if (__this_05 == (PenerateHitInfo *)0x0) {
          __this_01 = (GameWorld *)0xffffffff;
          pvVar15 = pIStack_100->penetratingTargets;
          pGStack_e0 = (GameWorld *)0xffffffff;
          sVar5 = Enemy::get_EnemyID(pEStack_f0,(void *)0x0);
          __this_05 = (PenerateHitInfo *)(int)sVar5;
          pGStack_e0 = (GameWorld *)0xffffffff;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pGStack_e0 = (GameWorld *)0xffffffff;
          pPVar13 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
          pGStack_e0 = (GameWorld *)0xffffffff;
          System.Object::_ctor(pPVar13,(void *)0x0);
          pPVar13->enemyID = (int)__this_05;
          pPVar13->lastHitTime = extraout_r0_02;
          puVar14 = (undefined *)0x0;
          if (pvVar15 == (void *)0x0) goto LAB_000b9788;
          pGStack_e0 = (GameWorld *)0xffffffff;
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar15,pPVar13,*(void **)PTR_DAT_0127d26c);
        }
        else {
          pGStack_e0 = (GameWorld *)0xffffffff;
          bVar4 = PenerateHitInfo::CouldHit(__this_05,method_00);
          if (!bVar4) goto LAB_000b93be;
        }
        pGStack_e0 = (GameWorld *)0xffffffff;
        pUVar7 = Enemy::GetTransform(pEStack_f0,(void *)0x0);
        dp = pDStack_f4;
        puVar14 = (undefined *)0x0;
        if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000b9772;
        pGStack_e0 = (GameWorld *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_154,pUVar7);
        pGStack_e0 = (GameWorld *)0xffffffff;
        UVar1 = UnityEngine.Vector3::get_up(auStack_160,(void *)0x0);
        pGStack_e0 = (GameWorld *)0xffffffff;
        UVar1 = UnityEngine.Vector3::op_Multiply(auStack_16c,UVar1,d_00,(void *)0x0);
        pGStack_e0 = (GameWorld *)0xffffffff;
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_01;
        b.z = extraout_s5;
        UnityEngine.Vector3::op_Addition(&uStack_178,UVar1,b,(void *)0x0);
        (pDStack_f4->hitpoint).z = fStack_170;
        (pDStack_f4->hitpoint).x = (float)(undefined4)uStack_178;
        (pDStack_f4->hitpoint).y = (float)uStack_178._4_4_;
        pGStack_e0 = (GameWorld *)0xffffffff;
        Enemy::HitEnemy(pEStack_f0,dp,(void *)0x0);
        __this_05 = pPStack_164;
        goto LAB_000b93be;
      }
    }
LAB_000b9778:
    pGStack_e0 = (GameWorld *)0xffffffff;
    func_0x00e899f0();
  }
  else {
LAB_000b9222:
    __this_05 = (PenerateHitInfo *)0xffffffff;
LAB_000b93be:
    puStack_1a0 = (undefined *)0x0;
    uStack_ec = 0;
    pGStack_e0 = (GameWorld *)0xffffffff;
    iVar8 = UnityEngine.GameObject::get_layer(pUStack_f8,(void *)0x0);
    puVar14 = PTR_DAT_0127cc1c;
    iVar12 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      pGStack_e0 = (GameWorld *)0xffffffff;
      func_0x00e97f1c();
      iVar12 = *(int *)puVar14;
    }
    puVar14 = puVar2;
    if (iVar8 != *(int *)(*(int *)(iVar12 + 0x50) + 0x40)) {
LAB_000b96c8:
      pGStack_e0 = (GameWorld *)0xffffffff;
      iVar8 = UnityEngine.GameObject::get_layer(pUStack_f8,(void *)0x0);
      puVar2 = PTR_DAT_0127cc1c;
      iVar12 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        pGStack_e0 = (GameWorld *)0xffffffff;
        func_0x00e97f1c();
        iVar12 = *(int *)puVar2;
      }
      if (iVar8 != *(int *)(*(int *)(iVar12 + 0x50) + 0x24)) {
LAB_000b9742:
        __Unwind_SjLj_Unregister(auStack_e4);
        return;
      }
      __this_01 = (GameWorld *)0xffffffff;
      pGStack_e0 = (GameWorld *)0xffffffff;
      pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_f8,(void *)0x0);
      pGStack_e0 = (GameWorld *)0xffffffff;
      iVar8 = System.Int32::Parse((void *)0x0,pSVar11,(void *)0x0);
      if (pGStack_fc != (GameWorld *)0x0) {
        pGStack_e0 = (GameWorld *)0xffffffff;
        peneratePlayer = GameWorld::GetRemotePlayerByUserID(pGStack_fc,iVar8,(void *)0x0);
        if (peneratePlayer != (RemotePlayer *)0x0) {
          pGStack_e0 = (GameWorld *)0xffffffff;
          DoPenetrateDamage(pIStack_100,peneratePlayer,(void *)0xffffffff);
        }
        goto LAB_000b9742;
      }
      goto LAB_000b9788;
    }
    pGStack_e0 = (GameWorld *)0xffffffff;
    pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_f8,(void *)0x0);
    pGStack_e0 = (GameWorld *)0xffffffff;
    __this_01 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar11,(void *)0x0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      pGStack_e0 = (GameWorld *)0xffffffff;
      func_0x00e97f1c();
    }
    pGStack_e0 = (GameWorld *)0xffffffff;
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) goto LAB_000b9778;
    pGStack_e0 = (GameWorld *)0xffffffff;
    __this_02 = GameApp::GetGameWorld(pGVar10,(void *)0x0);
    if (__this_02 == (GameWorld *)0x0) goto LAB_000b9772;
    pGStack_e0 = (GameWorld *)0xffffffff;
    pCStack_e8 = GameWorld::GetGiftWithId(__this_02,(int)__this_01,(void *)0x0);
    if (pCStack_e8 == (CMIGift *)0x0) goto LAB_000b96c8;
    if (pIStack_100->penetratingTargets == (void *)0x0) goto LAB_000b9778;
    pGStack_e0 = (GameWorld *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_188,pIStack_100->penetratingTargets);
    puVar3 = PTR_DAT_0127d1c4;
    puVar14 = PTR_DAT_0127d178;
    uStack_128 = uStack_188;
    uStack_124 = uStack_184;
    uStack_120 = uStack_180;
    uStack_11c = uStack_17c;
    do {
      pGStack_e0 = (GameWorld *)0x7;
      bVar4 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&uStack_128,*(void **)puVar14);
      if (!bVar4) {
        pPVar13 = (PenerateHitInfo *)0x0;
        break;
      }
      pGStack_e0 = (GameWorld *)0x8;
      pPVar13 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&uStack_128,*(void **)puVar3);
      pGStack_e0 = (GameWorld *)0x5;
      iVar8 = CMIGift::GetId(pCStack_e8,(void *)0x0);
      if (pPVar13 == (PenerateHitInfo *)0x0) {
        pGStack_e0 = (GameWorld *)0x6;
        iVar8 = func_0x00e899f0();
      }
    } while (iVar8 != pPVar13->enemyID);
    __this_01 = (GameWorld *)0x1f7;
    __this_05 = (PenerateHitInfo *)0xffffffff;
    pGStack_e0 = (GameWorld *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    puVar14 = puStack_1a0;
    if (iVar8 != 0) {
      pGStack_e0 = (GameWorld *)0xffffffff;
      func_0x00e97d9c(&uStack_108,0,*(undefined4 *)PTR_DAT_0127c314);
      pGStack_e0 = (GameWorld *)0xffffffff;
      (*(code *)*puStack_104)(uStack_108);
      if (pPVar13 == (PenerateHitInfo *)0x0) {
        __this_05 = (PenerateHitInfo *)0xffffffff;
        pvVar15 = pIStack_100->penetratingTargets;
        pGStack_e0 = (GameWorld *)0xffffffff;
        puVar14 = (undefined *)CMIGift::GetId(pCStack_e8,(void *)0x0);
        pGStack_e0 = (GameWorld *)0xffffffff;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        pGStack_e0 = (GameWorld *)0xffffffff;
        pPVar13 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
        pGStack_e0 = (GameWorld *)0xffffffff;
        System.Object::_ctor(pPVar13,(void *)0x0);
        pPVar13->enemyID = (int)puVar14;
        pPVar13->lastHitTime = extraout_r0_03;
        __this_01 = (GameWorld *)0x0;
        if (pvVar15 == (void *)0x0) goto LAB_000b9782;
        pGStack_e0 = (GameWorld *)0xffffffff;
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                  (pvVar15,pPVar13,*(void **)PTR_DAT_0127d26c);
      }
      else {
        pGStack_e0 = (GameWorld *)0xffffffff;
        bVar4 = PenerateHitInfo::CouldHit(pPVar13,method_01);
        if (!bVar4) goto LAB_000b96c8;
      }
      if (pIStack_100->isLocal != false) {
        puVar14 = (undefined *)0xffffffff;
        iVar8 = pIStack_100->damage;
        pGStack_e0 = (GameWorld *)0xffffffff;
        __this_05 = (PenerateHitInfo *)CMIGift::GetId(pCStack_e8,(void *)0x0);
        iVar12 = pIStack_100->gunType;
        pGStack_e0 = (GameWorld *)0xffffffff;
        __this_03 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
        pGStack_e0 = (GameWorld *)0xffffffff;
        PlayerHitItemRequest::_ctor
                  (__this_03,(short)iVar8,(int)__this_05,false,(byte)iVar12,(void *)0x0);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          pGStack_e0 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
        }
        pGStack_e0 = (GameWorld *)0xffffffff;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        __this_01 = (GameWorld *)puVar2;
        if (pGVar10 == (GameApp *)0x0) goto LAB_000b9778;
        pGStack_e0 = (GameWorld *)0xffffffff;
        __this_04 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
        if (__this_04 == (NetworkManager *)0x0) goto LAB_000b9772;
        pGStack_e0 = (GameWorld *)0xffffffff;
        NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
      }
      goto LAB_000b96c8;
    }
  }
LAB_000b9782:
  pGStack_e0 = (GameWorld *)__this_05;
  func_0x00e899f0();
LAB_000b9788:
  pGStack_e0 = __this_01;
  func_0x00e899f0();
  pGStack_e0 = (GameWorld *)0xffffffff;
  func_0x00085808(puVar14);
  pGStack_e0 = (GameWorld *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
