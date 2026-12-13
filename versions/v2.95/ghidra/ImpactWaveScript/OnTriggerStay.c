// ImpactWaveScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ImpactWaveScript__OnTriggerStay (ImpactWaveScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xb4e3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000b92b2) */
/* WARNING: Removing unreachable block (ram,0x000b95a2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImpactWaveScript::OnTriggerStay
               (ImpactWaveScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  UnityEngine_GameObject *__this_00;
  DamageProperty *dp;
  bool bVar3;
  short sVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  System_String *pSVar7;
  int iVar8;
  float extraout_r0;
  UnityEngine_Transform *method_00;
  int iVar9;
  GameWorld *__this_01;
  PenerateHitInfo *pPVar10;
  float extraout_r0_00;
  PlayerHitItemRequest *__this_02;
  NetworkManager *__this_03;
  RemotePlayer *peneratePlayer;
  void *method_01;
  void *method_02;
  void *pvVar11;
  PenerateHitInfo *__this_04;
  undefined *puVar12;
  UnityEngine_Vector3 UVar13;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined1 auStackY_200 [128];
  undefined *puStack_150;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  float fStack_120;
  undefined1 auStack_11c [8];
  PenerateHitInfo *pPStack_114;
  undefined1 auStack_110 [12];
  UnityEngine_Transform UStack_104;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  void *pvStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  ImpactWaveScript *pIStack_b0;
  GameWorld *pGStack_ac;
  UnityEngine_GameObject *pUStack_a8;
  DamageProperty *pDStack_a4;
  Enemy *pEStack_a0;
  undefined4 uStack_9c;
  CMIGift *pCStack_98;
  undefined1 auStack_94 [4];
  GameWorld *pGStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_200 + 0x80;
  __this_04 = (PenerateHitInfo *)(uint)bRam0141c9d4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258a34;
  puStack_70 = &UNK_000b9511;
  pIStack_b0 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (__this_04 == (PenerateHitInfo *)0x0) {
    __this_04 = (PenerateHitInfo *)0xffffffff;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar5;
    pGStack_90 = (GameWorld *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar5;
    bRam0141c9d4 = 1;
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_c8 = (void *)0x0;
  uStack_d8 = 0;
  uStack_c4 = uStack_d4;
  uStack_c0 = uStack_d0;
  uStack_bc = uStack_cc;
  if (pIStack_b0->isPenerating == false) goto LAB_000b9742;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pGStack_90 = (GameWorld *)0xffffffff;
    func_0x00e97f1c();
  }
  pGStack_90 = (GameWorld *)0xffffffff;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  puVar12 = puVar1;
  if (pGVar6 == (GameApp *)0x0) {
LAB_000b9772:
    pGStack_90 = (GameWorld *)0xffffffff;
    func_0x00e899f0();
    goto LAB_000b9778;
  }
  pGStack_90 = (GameWorld *)0xffffffff;
  pGStack_ac = GameApp::GetGameWorld(pGVar6,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    pGStack_90 = (GameWorld *)0xffffffff;
    func_0x00e97f1c();
  }
  __this_04 = (PenerateHitInfo *)0xffffffff;
  pGStack_90 = (GameWorld *)0xffffffff;
  pUStack_a8 = Enemy::GetEnemyByCollider((void *)0x0,other,(void *)0x0);
  pGStack_90 = (GameWorld *)0xffffffff;
  other = (UnityEngine_Collider *)UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  pGStack_90 = (GameWorld *)0xffffffff;
  pDStack_a4 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
  pGStack_90 = (GameWorld *)0xffffffff;
  DamageProperty::_ctor(pDStack_a4,(void *)0x0);
  if (pDStack_a4 == (DamageProperty *)0x0) goto LAB_000b9782;
  pDStack_a4->damage = pIStack_b0->damage;
  pDStack_a4->criticalAttack = (int)other < 0x50;
  pDStack_a4->isLocal = pIStack_b0->isLocal;
  pDStack_a4->wType = pIStack_b0->gunType;
  if (pUStack_a8 == (UnityEngine_GameObject *)0x0) goto LAB_000b9778;
  other = (UnityEngine_Collider *)0xffffffff;
  pGStack_90 = (GameWorld *)0xffffffff;
  pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_a8,(void *)0x0);
  if (pSVar7 == (System_String *)0x0) goto LAB_000b9788;
  pGStack_90 = (GameWorld *)0xffffffff;
  bVar3 = System.String::StartsWith(pSVar7,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
  if (bVar3) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      pGStack_90 = (GameWorld *)0xffffffff;
      func_0x00e97f1c();
    }
    __this_04 = (PenerateHitInfo *)0xffffffff;
    pGStack_90 = (GameWorld *)0xffffffff;
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_00 = pUStack_a8;
    if (pGVar6 == (GameApp *)0x0) goto LAB_000b9782;
    pGStack_90 = (GameWorld *)0xffffffff;
    other = (UnityEngine_Collider *)GameApp::GetGameWorld(pGVar6,(void *)0x0);
    pGStack_90 = (GameWorld *)0xffffffff;
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
    if ((GameWorld *)other != (GameWorld *)0x0) {
      pGStack_90 = (GameWorld *)0xffffffff;
      pEStack_a0 = GameWorld::GetEnemyByID((GameWorld *)other,pSVar7,(void *)0x0);
      if (pEStack_a0 == (Enemy *)0x0) goto LAB_000b9222;
      if (pIStack_b0->penetratingTargets != (void *)0x0) {
        pGStack_90 = (GameWorld *)0xffffffff;
        System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
                  (&pvStack_e8,pIStack_b0->penetratingTargets);
        puVar2 = PTR_DAT_0127d1c4;
        puVar12 = PTR_DAT_0127d178;
        pvStack_c8 = pvStack_e8;
        uStack_c4 = uStack_e4;
        uStack_c0 = uStack_e0;
        uStack_bc = uStack_dc;
        do {
          pGStack_90 = (GameWorld *)0x3;
          bVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                            (&pvStack_c8,*(void **)puVar12);
          if (!bVar3) {
            __this_04 = (PenerateHitInfo *)0x0;
            break;
          }
          pGStack_90 = (GameWorld *)0x4;
          __this_04 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                                (&pvStack_c8,*(void **)puVar2);
          pGStack_90 = (GameWorld *)0x1;
          sVar4 = Enemy::get_EnemyID(pEStack_a0,(void *)0x0);
          iVar8 = (int)sVar4;
          if (__this_04 == (PenerateHitInfo *)0x0) {
            pGStack_90 = (GameWorld *)0x2;
            iVar8 = func_0x00e899f0();
          }
        } while (iVar8 != __this_04->enemyID);
        other = (UnityEngine_Collider *)0xf3;
        UStack_104.m_UnityRuntimeReferenceData.cachedPtr = pvStack_c8;
        uStack_f4 = uStack_c4;
        uStack_f0 = uStack_c0;
        uStack_ec = uStack_bc;
        pGStack_90 = (GameWorld *)0xffffffff;
        iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
        puVar12 = (undefined *)0x0;
        if (iVar8 == 0) goto LAB_000b9772;
        pGStack_90 = (GameWorld *)0xffffffff;
        func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
        pGStack_90 = (GameWorld *)0xffffffff;
        (*(code *)*puStack_b4)(uStack_b8);
        if (__this_04 == (PenerateHitInfo *)0x0) {
          other = (UnityEngine_Collider *)0xffffffff;
          pvVar11 = pIStack_b0->penetratingTargets;
          pGStack_90 = (GameWorld *)0xffffffff;
          sVar4 = Enemy::get_EnemyID(pEStack_a0,(void *)0x0);
          __this_04 = (PenerateHitInfo *)(int)sVar4;
          pGStack_90 = (GameWorld *)0xffffffff;
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          pGStack_90 = (GameWorld *)0xffffffff;
          pPVar10 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
          pGStack_90 = (GameWorld *)0xffffffff;
          System.Object::_ctor(pPVar10,(void *)0x0);
          pPVar10->enemyID = (int)__this_04;
          pPVar10->lastHitTime = extraout_r0;
          puVar12 = (undefined *)0x0;
          if (pvVar11 == (void *)0x0) goto LAB_000b9788;
          pGStack_90 = (GameWorld *)0xffffffff;
          System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                    (pvVar11,pPVar10,*(void **)PTR_DAT_0127d26c);
        }
        else {
          pGStack_90 = (GameWorld *)0xffffffff;
          bVar3 = PenerateHitInfo::CouldHit(__this_04,method_01);
          if (!bVar3) goto LAB_000b93be;
        }
        pGStack_90 = (GameWorld *)0xffffffff;
        method_00 = Enemy::GetTransform(pEStack_a0,(void *)0x0);
        dp = pDStack_a4;
        puVar12 = (undefined *)0x0;
        if (method_00 == (UnityEngine_Transform *)0x0) goto LAB_000b9772;
        pGStack_90 = (GameWorld *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_104,method_00);
        pGStack_90 = (GameWorld *)0xffffffff;
        UVar13 = UnityEngine.Vector3::get_up(auStack_110,(void *)0x0);
        pGStack_90 = (GameWorld *)0xffffffff;
        UVar13 = UnityEngine.Vector3::op_Multiply(auStack_11c,UVar13,d,(void *)0x0);
        pGStack_90 = (GameWorld *)0xffffffff;
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UnityEngine.Vector3::op_Addition(&uStack_128,UVar13,b,(void *)0x0);
        (pDStack_a4->hitpoint).z = fStack_120;
        (pDStack_a4->hitpoint).x = (float)(undefined4)uStack_128;
        (pDStack_a4->hitpoint).y = (float)uStack_128._4_4_;
        pGStack_90 = (GameWorld *)0xffffffff;
        Enemy::HitEnemy(pEStack_a0,dp,(void *)0x0);
        __this_04 = pPStack_114;
        goto LAB_000b93be;
      }
    }
LAB_000b9778:
    pGStack_90 = (GameWorld *)0xffffffff;
    func_0x00e899f0();
  }
  else {
LAB_000b9222:
    __this_04 = (PenerateHitInfo *)0xffffffff;
LAB_000b93be:
    puStack_150 = (undefined *)0x0;
    uStack_9c = 0;
    pGStack_90 = (GameWorld *)0xffffffff;
    iVar8 = UnityEngine.GameObject::get_layer(pUStack_a8,(void *)0x0);
    puVar12 = PTR_DAT_0127cc1c;
    iVar9 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      pGStack_90 = (GameWorld *)0xffffffff;
      func_0x00e97f1c();
      iVar9 = *(int *)puVar12;
    }
    puVar12 = puVar1;
    if (iVar8 != *(int *)(*(int *)(iVar9 + 0x50) + 0x40)) {
LAB_000b96c8:
      pGStack_90 = (GameWorld *)0xffffffff;
      iVar8 = UnityEngine.GameObject::get_layer(pUStack_a8,(void *)0x0);
      puVar1 = PTR_DAT_0127cc1c;
      iVar9 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        pGStack_90 = (GameWorld *)0xffffffff;
        func_0x00e97f1c();
        iVar9 = *(int *)puVar1;
      }
      if (iVar8 != *(int *)(*(int *)(iVar9 + 0x50) + 0x24)) {
LAB_000b9742:
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
      other = (UnityEngine_Collider *)0xffffffff;
      pGStack_90 = (GameWorld *)0xffffffff;
      pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_a8,(void *)0x0);
      pGStack_90 = (GameWorld *)0xffffffff;
      iVar8 = System.Int32::Parse((void *)0x0,pSVar7,(void *)0x0);
      if (pGStack_ac != (GameWorld *)0x0) {
        pGStack_90 = (GameWorld *)0xffffffff;
        peneratePlayer = GameWorld::GetRemotePlayerByUserID(pGStack_ac,iVar8,(void *)0x0);
        if (peneratePlayer != (RemotePlayer *)0x0) {
          pGStack_90 = (GameWorld *)0xffffffff;
          DoPenetrateDamage(pIStack_b0,peneratePlayer,(void *)0xffffffff);
        }
        goto LAB_000b9742;
      }
      goto LAB_000b9788;
    }
    pGStack_90 = (GameWorld *)0xffffffff;
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_a8,(void *)0x0);
    pGStack_90 = (GameWorld *)0xffffffff;
    other = (UnityEngine_Collider *)CMIGift::GetIdByName((void *)0x0,pSVar7,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      pGStack_90 = (GameWorld *)0xffffffff;
      func_0x00e97f1c();
    }
    pGStack_90 = (GameWorld *)0xffffffff;
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) goto LAB_000b9778;
    pGStack_90 = (GameWorld *)0xffffffff;
    __this_01 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) goto LAB_000b9772;
    pGStack_90 = (GameWorld *)0xffffffff;
    pCStack_98 = GameWorld::GetGiftWithId(__this_01,(int)other,(void *)0x0);
    if (pCStack_98 == (CMIGift *)0x0) goto LAB_000b96c8;
    if (pIStack_b0->penetratingTargets == (void *)0x0) goto LAB_000b9778;
    pGStack_90 = (GameWorld *)0xffffffff;
    System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator
              (&uStack_138,pIStack_b0->penetratingTargets);
    puVar2 = PTR_DAT_0127d1c4;
    puVar12 = PTR_DAT_0127d178;
    uStack_d8 = uStack_138;
    uStack_d4 = uStack_134;
    uStack_d0 = uStack_130;
    uStack_cc = uStack_12c;
    do {
      pGStack_90 = (GameWorld *)0x7;
      bVar3 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                        (&uStack_d8,*(void **)puVar12);
      if (!bVar3) {
        pPVar10 = (PenerateHitInfo *)0x0;
        break;
      }
      pGStack_90 = (GameWorld *)0x8;
      pPVar10 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                          (&uStack_d8,*(void **)puVar2);
      pGStack_90 = (GameWorld *)0x5;
      iVar8 = CMIGift::GetId(pCStack_98,(void *)0x0);
      if (pPVar10 == (PenerateHitInfo *)0x0) {
        pGStack_90 = (GameWorld *)0x6;
        iVar8 = func_0x00e899f0();
      }
    } while (iVar8 != pPVar10->enemyID);
    other = (UnityEngine_Collider *)0x1f7;
    __this_04 = (PenerateHitInfo *)0xffffffff;
    pGStack_90 = (GameWorld *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d210);
    puVar12 = puStack_150;
    if (iVar8 != 0) {
      pGStack_90 = (GameWorld *)0xffffffff;
      func_0x00e97d9c(&uStack_b8,0,*(undefined4 *)PTR_DAT_0127c314);
      pGStack_90 = (GameWorld *)0xffffffff;
      (*(code *)*puStack_b4)(uStack_b8);
      if (pPVar10 == (PenerateHitInfo *)0x0) {
        __this_04 = (PenerateHitInfo *)0xffffffff;
        pvVar11 = pIStack_b0->penetratingTargets;
        pGStack_90 = (GameWorld *)0xffffffff;
        puVar12 = (undefined *)CMIGift::GetId(pCStack_98,(void *)0x0);
        pGStack_90 = (GameWorld *)0xffffffff;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        pGStack_90 = (GameWorld *)0xffffffff;
        pPVar10 = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d368);
        pGStack_90 = (GameWorld *)0xffffffff;
        System.Object::_ctor(pPVar10,(void *)0x0);
        pPVar10->enemyID = (int)puVar12;
        pPVar10->lastHitTime = extraout_r0_00;
        other = (UnityEngine_Collider *)0x0;
        if (pvVar11 == (void *)0x0) goto LAB_000b9782;
        pGStack_90 = (GameWorld *)0xffffffff;
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                  (pvVar11,pPVar10,*(void **)PTR_DAT_0127d26c);
      }
      else {
        pGStack_90 = (GameWorld *)0xffffffff;
        bVar3 = PenerateHitInfo::CouldHit(pPVar10,method_02);
        if (!bVar3) goto LAB_000b96c8;
      }
      if (pIStack_b0->isLocal != false) {
        puVar12 = (undefined *)0xffffffff;
        iVar8 = pIStack_b0->damage;
        pGStack_90 = (GameWorld *)0xffffffff;
        __this_04 = (PenerateHitInfo *)CMIGift::GetId(pCStack_98,(void *)0x0);
        iVar9 = pIStack_b0->gunType;
        pGStack_90 = (GameWorld *)0xffffffff;
        __this_02 = (PlayerHitItemRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
        pGStack_90 = (GameWorld *)0xffffffff;
        PlayerHitItemRequest::_ctor
                  (__this_02,(short)iVar8,(int)__this_04,false,(byte)iVar9,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          pGStack_90 = (GameWorld *)0xffffffff;
          func_0x00e97f1c();
        }
        pGStack_90 = (GameWorld *)0xffffffff;
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        other = (UnityEngine_Collider *)puVar1;
        if (pGVar6 == (GameApp *)0x0) goto LAB_000b9778;
        pGStack_90 = (GameWorld *)0xffffffff;
        __this_03 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
        if (__this_03 == (NetworkManager *)0x0) goto LAB_000b9772;
        pGStack_90 = (GameWorld *)0xffffffff;
        NetworkManager::SendRequest(__this_03,__this_02,(void *)0x0);
      }
      goto LAB_000b96c8;
    }
  }
LAB_000b9782:
  pGStack_90 = (GameWorld *)__this_04;
  func_0x00e899f0();
LAB_000b9788:
  pGStack_90 = (GameWorld *)other;
  func_0x00e899f0();
  pGStack_90 = (GameWorld *)0xffffffff;
  func_0x00085808(puVar12);
  pGStack_90 = (GameWorld *)0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
