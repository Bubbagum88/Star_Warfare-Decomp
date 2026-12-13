// ImpactWaveScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ImpactWaveScript__Update (ImpactWaveScript_o* __this, const MethodInfo* method);
// RVA 0xb4da8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000b92b2) */
/* WARNING: Removing unreachable block (ram,0x000b95a2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImpactWaveScript::Update(ImpactWaveScript *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  DamageProperty *dp;
  bool bVar4;
  short sVar5;
  float extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_GameObject *pUVar6;
  undefined4 uVar7;
  GameApp *pGVar8;
  GameWorld *__this_00;
  System_String *pSVar9;
  int iVar10;
  float extraout_r0_01;
  int iVar11;
  GameWorld *__this_01;
  PenerateHitInfo *pPVar12;
  float extraout_r0_02;
  PlayerHitItemRequest *__this_02;
  NetworkManager *__this_03;
  RemotePlayer *peneratePlayer;
  void *method_00;
  void *method_01;
  void *pvVar13;
  UnityEngine_Transform *pUVar14;
  PenerateHitInfo *__this_04;
  undefined *puVar15;
  float d;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar16;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 UVar17;
  undefined1 auStackY_240 [128];
  undefined *puStack_190;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  float fStack_160;
  undefined1 auStack_15c [8];
  PenerateHitInfo *pPStack_154;
  undefined1 auStack_150 [12];
  UnityEngine_Transform UStack_144;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  void *pvStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  void *pvStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  ImpactWaveScript *pIStack_f0;
  GameWorld *pGStack_ec;
  UnityEngine_GameObject *pUStack_e8;
  DamageProperty *pDStack_e4;
  Enemy *pEStack_e0;
  undefined4 uStack_dc;
  CMIGift *pCStack_d8;
  undefined1 auStack_d4 [4];
  GameWorld *pGStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  undefined1 **ppuStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  void *pvStack_28;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  
  d = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  __this->deltaTime = extraout_r0;
  fStack_38 = (__this->dir).y;
  fStack_34 = (__this->dir).z;
  pUVar14 = __this->proTransform;
  uStack_30 = 0;
  UVar17.y = (float)extraout_s2;
  UVar17.x = (float)extraout_s1;
  UVar17.z = extraout_s3;
  UVar17 = UnityEngine.Vector3::op_Multiply(auStack_20,d,UVar17,(void *)0x0);
  fStack_34 = __this->deltaTime;
  uStack_30 = 0;
  fStack_38 = (float)uStack_18;
  UVar1.y = UVar17.y;
  UVar1.x = fStack_34;
  UVar1.z = UVar17.z;
  UVar1 = UnityEngine.Vector3::op_Multiply(&iStack_2c,UVar1,UVar17.z,(void *)0x0);
  if (pUVar14 != (UnityEngine_Transform *)0x0) {
    fStack_38 = 0.0;
    fStack_34 = 0.0;
    UnityEngine.Transform::Translate(pUVar14,UVar1,iStack_2c,pvStack_28);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar16 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                            CONCAT44(extraout_s3_00,__this->createdTime),2,0x20);
    if (__this->life < (float)uVar16) {
      pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
    }
    return;
  }
  uVar16 = func_0x00e899f0();
  __this_00 = (GameWorld *)((ulonglong)uVar16 >> 0x20);
  pIStack_f0 = (ImpactWaveScript *)uVar16;
  uStack_3c = 0xb8e3d;
  ppuStack_b4 = &puStack_40;
  puStack_ac = auStackY_240 + 0x80;
  __this_04 = (PenerateHitInfo *)(uint)bRam0141c9d4;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01258a34;
  puStack_b0 = &UNK_000b9511;
  puStack_40 = auStack_20 + 0x18;
  __Unwind_SjLj_Register(auStack_d4);
  if (__this_04 == (PenerateHitInfo *)0x0) {
    __this_04 = (PenerateHitInfo *)0xffffffff;
    pGStack_d0 = (GameWorld *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    pGStack_d0 = (GameWorld *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    pGStack_d0 = (GameWorld *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    pGStack_d0 = (GameWorld *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar7;
    pGStack_d0 = (GameWorld *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pGStack_d0 = (GameWorld *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar7;
    pGStack_d0 = (GameWorld *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    pGStack_d0 = (GameWorld *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar7;
    pGStack_d0 = (GameWorld *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar7;
    pGStack_d0 = (GameWorld *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar7;
    pGStack_d0 = (GameWorld *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar7;
    pGStack_d0 = (GameWorld *)0xffffffff;
    uVar7 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar7;
    pGStack_d0 = (GameWorld *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    bRam0141c9d4 = 1;
  }
  puVar2 = PTR_DAT_0127cb14;
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_110 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_108 = (void *)0x0;
  uStack_118 = 0;
  uStack_104 = uStack_114;
  uStack_100 = uStack_110;
  uStack_fc = uStack_10c;
  if (pIStack_f0->isPenerating == false) goto LAB_000b9742;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pGStack_d0 = (GameWorld *)0xffffffff;
    func_0x00e97f1c();
  }
  pGStack_d0 = (GameWorld *)0xffffffff;
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar15 = puVar2;
  if (pGVar8 == (GameApp *)0x0) {
LAB_000b9772:
    pGStack_d0 = (GameWorld *)0xffffffff;
    func_0x00e899f0();
    goto LAB_000b9778;
  }
  pGStack_d0 = (GameWorld *)0xffffffff;
  pGStack_ec = GameApp::GetGameWorld(pGVar8,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    pGStack_d0 = (GameWorld *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_04 = (PenerateHitInfo *)0xffffffff;
  pGStack_d0 = (GameWorld *)0xffffffff;
  pUStack_e8 = Enemy::GetEnemyByCollider((void *)0x0,(UnityEngine_Collider *)__this_00,(void *)0x0);
  pGStack_d0 = (GameWorld *)0xffffffff;
  __this_00 = (GameWorld *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  pGStack_d0 = (GameWorld *)0xffffffff;
  pDStack_e4 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
  pGStack_d0 = (GameWorld *)0xffffffff;
  DamageProperty::_ctor(pDStack_e4,(void *)0x0);
  if (pDStack_e4 == (DamageProperty *)0x0) goto LAB_000b9782;
  pDStack_e4->damage = pIStack_f0->damage;
  pDStack_e4->criticalAttack = (int)__this_00 < 0x50;
  pDStack_e4->isLocal = pIStack_f0->isLocal;
  pDStack_e4->wType = pIStack_f0->gunType;
  if (pUStack_e8 == (UnityEngine_GameObject *)0x0) goto LAB_000b9778;
  __this_00 = (GameWorld *)0xffffffff;
  pGStack_d0 = (GameWorld *)0xffffffff;
  pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_e8,(void *)0x0);
  if (pSVar9 == (System_String *)0x0) goto LAB_000b9788;
  pGStack_d0 = (GameWorld *)0xffffffff;
  bVar4 = System.String::StartsWith(pSVar9,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
  if (bVar4) {
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      pGStack_d0 = (GameWorld *)0xffffffff;
      func_0x00e97f1c();
    }
    __this_04 = (PenerateHitInfo *)0xffffffff;
    pGStack_d0 = (GameWorld *)0xffffffff;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pUVar6 = pUStack_e8;
    if (pGVar8 == (GameApp *)0x0) goto LAB_000b9782;
    pGStack_d0 = (GameWorld *)0xffffffff;
    __this_00 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    pGStack_d0 = (GameWorld *)0xffffffff;
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (__this_00 != (GameWorld *)0x0) {
      pGStack_d0 = (GameWorld *)0xffffffff;
      pEStack_e0 = GameWorld::GetEnemyByID(__this_00,pSVar9,(void *)0x0);
      if (pEStack_e0 == (Enemy *)0x0) goto LAB_000b9222;
      if (pIStack_f0->penetratingTargets != (void *)0x0) {
        pGStack_d0 = (GameWorld *)0xffffffff;
        System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                  (&pvStack_128,pIStack_f0->penetratingTargets);
        puVar3 = PTR_DAT_0127d1c4;
        puVar15 = PTR_DAT_0127d178;
        pvStack_108 = pvStack_128;
        uStack_104 = uStack_124;
        uStack_100 = uStack_120;
        uStack_fc = uStack_11c;
        do {
          pGStack_d0 = (GameWorld *)0x3;
          bVar4 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                            (&pvStack_108,*(void **)puVar15);
          if (!bVar4) {
            __this_04 = (PenerateHitInfo *)0x0;
            break;
          }
          pGStack_d0 = (GameWorld *)0x4;
          __this_04 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                                (&pvStack_108,*(void **)puVar3);
          pGStack_d0 = (GameWorld *)0x1;
          sVar5 = Enemy::get_EnemyID(pEStack_e0,(void *)0x0);
          iVar10 = (int)sVar5;
          if (__this_04 == (PenerateHitInfo *)0x0) {
            pGStack_d0 = (GameWorld *)0x2;
            iVar10 = func_0x00e899f0();
          }
        } while (iVar10 != __this_04->enemyID);
        __this_00 = (GameWorld *)0xf3;
        UStack_144.m_UnityRuntimeReferenceData.cachedPtr = pvStack_108;
        uStack_134 = uStack_104;
        uStack_130 = uStack_100;
        uStack_12c = uStack_fc;
        pGStack_d0 = (GameWorld *)0xffffffff;
        iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
        puVar15 = (undefined *)0x0;
        if (iVar10 == 0) goto LAB_000b9772;
        pGStack_d0 = (GameWorld *)0xffffffff;
        func_0x00e97d9c(&uStack_f8,0,*(undefined4 *)PTR_DAT_0127c314);
        pGStack_d0 = (GameWorld *)0xffffffff;
        (*(code *)*puStack_f4)(uStack_f8);
        if (__this_04 == (PenerateHitInfo *)0x0) {
          __this_00 = (GameWorld *)0xffffffff;
          pvVar13 = pIStack_f0->penetratingTargets;
          pGStack_d0 = (GameWorld *)0xffffffff;
          sVar5 = Enemy::get_EnemyID(pEStack_e0,(void *)0x0);
          __this_04 = (PenerateHitInfo *)(int)sVar5;
          pGStack_d0 = (GameWorld *)0xffffffff;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pGStack_d0 = (GameWorld *)0xffffffff;
          pPVar12 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
          pGStack_d0 = (GameWorld *)0xffffffff;
          System.Object::_ctor(pPVar12,(void *)0x0);
          pPVar12->enemyID = (int)__this_04;
          pPVar12->lastHitTime = extraout_r0_01;
          puVar15 = (undefined *)0x0;
          if (pvVar13 == (void *)0x0) goto LAB_000b9788;
          pGStack_d0 = (GameWorld *)0xffffffff;
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar13,pPVar12,*(void **)PTR_DAT_0127d26c);
        }
        else {
          pGStack_d0 = (GameWorld *)0xffffffff;
          bVar4 = PenerateHitInfo::CouldHit(__this_04,method_00);
          if (!bVar4) goto LAB_000b93be;
        }
        pGStack_d0 = (GameWorld *)0xffffffff;
        pUVar14 = Enemy::GetTransform(pEStack_e0,(void *)0x0);
        dp = pDStack_e4;
        puVar15 = (undefined *)0x0;
        if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_000b9772;
        pGStack_d0 = (GameWorld *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_144,pUVar14);
        pGStack_d0 = (GameWorld *)0xffffffff;
        UVar1 = UnityEngine.Vector3::get_up(auStack_150,(void *)0x0);
        pGStack_d0 = (GameWorld *)0xffffffff;
        UVar1 = UnityEngine.Vector3::op_Multiply(auStack_15c,UVar1,d_00,(void *)0x0);
        pGStack_d0 = (GameWorld *)0xffffffff;
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_01;
        b.z = extraout_s5;
        UnityEngine.Vector3::op_Addition(&uStack_168,UVar1,b,(void *)0x0);
        (pDStack_e4->hitpoint).z = fStack_160;
        (pDStack_e4->hitpoint).x = (float)(undefined4)uStack_168;
        (pDStack_e4->hitpoint).y = (float)uStack_168._4_4_;
        pGStack_d0 = (GameWorld *)0xffffffff;
        Enemy::HitEnemy(pEStack_e0,dp,(void *)0x0);
        __this_04 = pPStack_154;
        goto LAB_000b93be;
      }
    }
LAB_000b9778:
    pGStack_d0 = (GameWorld *)0xffffffff;
    func_0x00e899f0();
  }
  else {
LAB_000b9222:
    __this_04 = (PenerateHitInfo *)0xffffffff;
LAB_000b93be:
    puStack_190 = (undefined *)0x0;
    uStack_dc = 0;
    pGStack_d0 = (GameWorld *)0xffffffff;
    iVar10 = UnityEngine.GameObject::get_layer(pUStack_e8,(void *)0x0);
    puVar15 = PTR_DAT_0127cc1c;
    iVar11 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      pGStack_d0 = (GameWorld *)0xffffffff;
      func_0x00e97f1c();
      iVar11 = *(int *)puVar15;
    }
    puVar15 = puVar2;
    if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 0x40)) {
LAB_000b96c8:
      pGStack_d0 = (GameWorld *)0xffffffff;
      iVar10 = UnityEngine.GameObject::get_layer(pUStack_e8,(void *)0x0);
      puVar2 = PTR_DAT_0127cc1c;
      iVar11 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        pGStack_d0 = (GameWorld *)0xffffffff;
        func_0x00e97f1c();
        iVar11 = *(int *)puVar2;
      }
      if (iVar10 != *(int *)(*(int *)(iVar11 + 0x50) + 0x24)) {
LAB_000b9742:
        __Unwind_SjLj_Unregister(auStack_d4);
        return;
      }
      __this_00 = (GameWorld *)0xffffffff;
      pGStack_d0 = (GameWorld *)0xffffffff;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_e8,(void *)0x0);
      pGStack_d0 = (GameWorld *)0xffffffff;
      iVar10 = System.Int32::Parse((void *)0x0,pSVar9,(void *)0x0);
      if (pGStack_ec != (GameWorld *)0x0) {
        pGStack_d0 = (GameWorld *)0xffffffff;
        peneratePlayer = GameWorld::GetRemotePlayerByUserID(pGStack_ec,iVar10,(void *)0x0);
        if (peneratePlayer != (RemotePlayer *)0x0) {
          pGStack_d0 = (GameWorld *)0xffffffff;
          DoPenetrateDamage(pIStack_f0,peneratePlayer,(void *)0xffffffff);
        }
        goto LAB_000b9742;
      }
      goto LAB_000b9788;
    }
    pGStack_d0 = (GameWorld *)0xffffffff;
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_e8,(void *)0x0);
    pGStack_d0 = (GameWorld *)0xffffffff;
    __this_00 = (GameWorld *)CMIGift::GetIdByName((void *)0x0,pSVar9,(void *)0x0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      pGStack_d0 = (GameWorld *)0xffffffff;
      func_0x00e97f1c();
    }
    pGStack_d0 = (GameWorld *)0xffffffff;
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) goto LAB_000b9778;
    pGStack_d0 = (GameWorld *)0xffffffff;
    __this_01 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) goto LAB_000b9772;
    pGStack_d0 = (GameWorld *)0xffffffff;
    pCStack_d8 = GameWorld::GetGiftWithId(__this_01,(int)__this_00,(void *)0x0);
    if (pCStack_d8 == (CMIGift *)0x0) goto LAB_000b96c8;
    if (pIStack_f0->penetratingTargets == (void *)0x0) goto LAB_000b9778;
    pGStack_d0 = (GameWorld *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_178,pIStack_f0->penetratingTargets);
    puVar3 = PTR_DAT_0127d1c4;
    puVar15 = PTR_DAT_0127d178;
    uStack_118 = uStack_178;
    uStack_114 = uStack_174;
    uStack_110 = uStack_170;
    uStack_10c = uStack_16c;
    do {
      pGStack_d0 = (GameWorld *)0x7;
      bVar4 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&uStack_118,*(void **)puVar15);
      if (!bVar4) {
        pPVar12 = (PenerateHitInfo *)0x0;
        break;
      }
      pGStack_d0 = (GameWorld *)0x8;
      pPVar12 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&uStack_118,*(void **)puVar3);
      pGStack_d0 = (GameWorld *)0x5;
      iVar10 = CMIGift::GetId(pCStack_d8,(void *)0x0);
      if (pPVar12 == (PenerateHitInfo *)0x0) {
        pGStack_d0 = (GameWorld *)0x6;
        iVar10 = func_0x00e899f0();
      }
    } while (iVar10 != pPVar12->enemyID);
    __this_00 = (GameWorld *)0x1f7;
    __this_04 = (PenerateHitInfo *)0xffffffff;
    pGStack_d0 = (GameWorld *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    puVar15 = puStack_190;
    if (iVar10 != 0) {
      pGStack_d0 = (GameWorld *)0xffffffff;
      func_0x00e97d9c(&uStack_f8,0,*(undefined4 *)PTR_DAT_0127c314);
      pGStack_d0 = (GameWorld *)0xffffffff;
      (*(code *)*puStack_f4)(uStack_f8);
      if (pPVar12 == (PenerateHitInfo *)0x0) {
        __this_04 = (PenerateHitInfo *)0xffffffff;
        pvVar13 = pIStack_f0->penetratingTargets;
        pGStack_d0 = (GameWorld *)0xffffffff;
        puVar15 = (undefined *)CMIGift::GetId(pCStack_d8,(void *)0x0);
        pGStack_d0 = (GameWorld *)0xffffffff;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        pGStack_d0 = (GameWorld *)0xffffffff;
        pPVar12 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
        pGStack_d0 = (GameWorld *)0xffffffff;
        System.Object::_ctor(pPVar12,(void *)0x0);
        pPVar12->enemyID = (int)puVar15;
        pPVar12->lastHitTime = extraout_r0_02;
        __this_00 = (GameWorld *)0x0;
        if (pvVar13 == (void *)0x0) goto LAB_000b9782;
        pGStack_d0 = (GameWorld *)0xffffffff;
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                  (pvVar13,pPVar12,*(void **)PTR_DAT_0127d26c);
      }
      else {
        pGStack_d0 = (GameWorld *)0xffffffff;
        bVar4 = PenerateHitInfo::CouldHit(pPVar12,method_01);
        if (!bVar4) goto LAB_000b96c8;
      }
      if (pIStack_f0->isLocal != false) {
        puVar15 = (undefined *)0xffffffff;
        iVar10 = pIStack_f0->damage;
        pGStack_d0 = (GameWorld *)0xffffffff;
        __this_04 = (PenerateHitInfo *)CMIGift::GetId(pCStack_d8,(void *)0x0);
        iVar11 = pIStack_f0->gunType;
        pGStack_d0 = (GameWorld *)0xffffffff;
        __this_02 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
        pGStack_d0 = (GameWorld *)0xffffffff;
        PlayerHitItemRequest::_ctor
                  (__this_02,(short)iVar10,(int)__this_04,false,(byte)iVar11,(void *)0x0);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          pGStack_d0 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
        }
        pGStack_d0 = (GameWorld *)0xffffffff;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        __this_00 = (GameWorld *)puVar2;
        if (pGVar8 == (GameApp *)0x0) goto LAB_000b9778;
        pGStack_d0 = (GameWorld *)0xffffffff;
        __this_03 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
        if (__this_03 == (NetworkManager *)0x0) goto LAB_000b9772;
        pGStack_d0 = (GameWorld *)0xffffffff;
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
      }
      goto LAB_000b96c8;
    }
  }
LAB_000b9782:
  pGStack_d0 = (GameWorld *)__this_04;
  func_0x00e899f0();
LAB_000b9788:
  pGStack_d0 = __this_00;
  func_0x00e899f0();
  pGStack_d0 = (GameWorld *)0xffffffff;
  func_0x00085808(puVar15);
  pGStack_d0 = (GameWorld *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
