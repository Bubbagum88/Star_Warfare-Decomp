// ImpactWaveScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ImpactWaveScript___ctor (ImpactWaveScript_o* __this, const MethodInfo* method);
// RVA 0xb4bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImpactWaveScript::_ctor(ImpactWaveScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  if (cRam0141c9cc == '\0') {
    uVar2 = func_0x00e8e7f8(0x49a);
    *(undefined4 *)PTR_DAT_0127d280 = uVar2;
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002ad);
    *(undefined4 *)PTR_DAT_0127d278 = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141c9cc = '\x01';
  }
  __this->life = 2.0;
  __this->isLocal = true;
  __this->gravity = 16.0;
  puVar1 = PTR_DAT_0127d280;
  __this->initAngel = 50.0;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar3,*(void **)PTR_DAT_0127d278);
  __this->penetratingTargets = pvVar3;
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(pvVar3,*(void **)PTR_DAT_0127d274);
  __this->enemyhitSet = pvVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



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



// void ImpactWaveScript__DoPenetrateDamage (ImpactWaveScript_o* __this, RemotePlayer_o* peneratePlayer, const MethodInfo* method);
// RVA 0xb580c
// decompile failed: Exception while decompiling 000b980c: process: timeout


// void ImpactWaveScript__OnTriggerEnter (ImpactWaveScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xb5d78
// decompile failed: Exception while decompiling 000b9d78: process: timeout


// void ImpactWaveScript__DoVSDamage (ImpactWaveScript_o* __this, const MethodInfo* method);
// RVA 0xb6fbc

/* WARNING: Removing unreachable block (ram,0x000bbb54) */
/* WARNING: Removing unreachable block (ram,0x000bb54c) */
/* WARNING: Removing unreachable block (ram,0x000bb89e) */
/* WARNING: Removing unreachable block (ram,0x000bbb56) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImpactWaveScript::DoVSDamage(ImpactWaveScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_Ray __this_04;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_05;
  System_DateTime d1;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  WeaponUpgrade *pWVar3;
  bool bVar4;
  short enemyID;
  UserState *pUVar5;
  AudioManager *pAVar6;
  UnityEngine_Camera *pUVar7;
  UnityEngine_Transform *pUVar8;
  float *pfVar9;
  UnityEngine_Object *pUVar10;
  undefined4 extraout_r0;
  undefined *puVar11;
  undefined4 *puVar12;
  UnityEngine_SpriteRenderer *pUVar13;
  Player *__this_06;
  Weapon *w;
  undefined4 uVar14;
  GameApp *pGVar15;
  GameMode *pGVar16;
  GameWorld *pGVar17;
  void *pvVar18;
  float extraout_r0_00;
  PenerateHitInfo *item;
  RemotePlayer *__this_07;
  float extraout_r0_01;
  ImpactWaveScript *pIVar19;
  void *method_00;
  UnityEngine_Collider *pUVar20;
  UnityEngine_GameObject *pUVar21;
  PlayerHitPlayerRequest *__this_08;
  uint uVar22;
  int iVar23;
  LocalPlayer *pLVar24;
  Timer *__this_09;
  SendPacketCache *__this_10;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  System_String *message;
  int iVar25;
  System_AsyncCallback *__this_11;
  float *pfVar26;
  Enemy *method_01;
  Enemy *extraout_r1;
  Enemy *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  UnityEngine_Collider *extraout_r1_03;
  PenerateHitInfo *extraout_r1_04;
  int iVar27;
  UserState *extraout_r1_05;
  UserState *extraout_r1_06;
  UnityEngine_Transform *extraout_r1_07;
  UnityEngine_Transform *extraout_r1_08;
  UnityEngine_Transform *extraout_r1_09;
  undefined *extraout_r1_10;
  void *method_02;
  undefined4 extraout_r1_11;
  void *method_03;
  UserState *extraout_r2;
  UserState *extraout_r2_00;
  UserState *extraout_r2_01;
  UserState *extraout_r2_02;
  UserState *extraout_r2_03;
  void *extraout_r2_04;
  void *method_04;
  void *method_05;
  void *method_06;
  code *pcVar28;
  int extraout_r2_05;
  int extraout_r2_06;
  void *pvVar29;
  int extraout_r2_07;
  int extraout_r2_08;
  uint extraout_r3;
  uint extraout_r3_00;
  void *extraout_r3_01;
  undefined4 extraout_r3_02;
  int extraout_r3_03;
  UnityEngine_Transform *__this_12;
  AudioManager *pAVar30;
  UserState *pUVar31;
  UserState *pUVar32;
  undefined8 *puVar33;
  UserState *pUVar34;
  Enemy *__this_13;
  undefined4 uVar35;
  NetworkManager *pNVar36;
  UserState *pUVar37;
  UserState *unaff_r8;
  UserState *unaff_r10;
  UserState *unaff_r11;
  UserState **ppUVar38;
  char cVar39;
  char cVar40;
  float fVar41;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined8 uVar42;
  UnityEngine_Vector3 UVar43;
  undefined4 extraout_s3;
  undefined1 auVar44 [16];
  undefined1 extraout_var [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar47 [16];
  undefined1 extraout_var_00 [12];
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar63;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar48 [16];
  UnityEngine_Quaternion UVar49;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar51 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar52 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined4 extraout_s3_08;
  float d_00;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar55 [16];
  undefined1 extraout_var_05 [12];
  float extraout_s3_11;
  float extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar56 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar58 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar59 [16];
  float x;
  undefined1 auVar60 [16];
  undefined4 extraout_s3_15;
  undefined1 extraout_var_09 [12];
  undefined1 auVar61 [16];
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined1 auVar62 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float y_00;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  float y_01;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float z_00;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float z_01;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float fVar64;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar65;
  longlong lVar66;
  System_TimeSpan __this_14;
  System_TimeSpan __this_15;
  System_TimeSpan __this_16;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Vector3 speed;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UserState *pUStackY_5dc;
  UserState *pUStackY_5d8;
  undefined4 uStackY_5d4;
  void *pvStackY_5d0;
  UserState *pUStackY_5cc;
  Enemy *pEStackY_5c8;
  undefined4 uStackY_5c4;
  undefined1 auStackY_5c0 [24];
  undefined1 auStackY_5a8 [16];
  UserState *pUStackY_598;
  undefined4 uStackY_594;
  UnityEngine_Transform UStackY_590;
  undefined4 *puStackY_580;
  UserState *pUStackY_57c;
  UserState *pUStackY_578;
  UserState *pUStackY_574;
  AudioManager *pAStackY_570;
  UserState *pUStackY_56c;
  UserState *pUStackY_568;
  undefined1 **ppuStackY_564;
  code *pcStackY_560;
  UnityEngine_RaycastHit *pUVar67;
  void *in_stack_fffffac0;
  undefined1 auStack_524 [16];
  UserState *pUStack_514;
  UserState *pUStack_510;
  void *pvStack_50c;
  undefined8 uStack_508;
  bool bStack_500;
  bool bStack_4ff;
  bool bStack_4fe;
  undefined1 uStack_4fd;
  UnityEngine_Transform UStack_4fc;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined1 auStack_4e4 [16];
  float fStack_4d4;
  undefined4 uStack_4d0;
  void *apvStack_4cc [3];
  undefined1 auStack_4c0 [12];
  UnityEngine_Transform UStack_4b4;
  int iStack_4a4;
  void *pvStack_4a0;
  undefined8 uStack_49c;
  int iStack_494;
  undefined1 auStack_490 [24];
  void *pvStack_478;
  undefined4 uStack_474;
  UserState *pUStack_470;
  undefined1 auStack_46c [20];
  undefined4 uStack_458;
  undefined8 uStack_454;
  int iStack_44c;
  UnityEngine_RaycastHit UStack_448;
  undefined4 uStack_41c;
  float fStack_418;
  float fStack_414;
  UnityEngine_Collider *pUStack_410;
  UserState *pUStack_40c;
  UserState *pUStack_408;
  UserState *pUStack_404;
  UserState *pUStack_400;
  UserState *pUStack_3fc;
  AudioManager *pAStack_3f8;
  UserState *pUStack_3f4;
  UserState *pUStack_3f0;
  undefined1 *puStack_3ec;
  undefined4 uStack_3e8;
  void *in_stack_fffffc38;
  undefined1 auStack_3ac [16];
  void *pvStack_39c;
  void *pvStack_398;
  void *pvStack_394;
  undefined8 uStack_390;
  undefined4 uStack_388;
  UnityEngine_Transform UStack_384;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined1 auStack_36c [16];
  float fStack_35c;
  float fStack_358;
  void *pvStack_354;
  undefined8 uStack_350;
  undefined1 auStack_348 [12];
  UnityEngine_Transform UStack_33c;
  UserState *pUStack_32c;
  UserState *pUStack_328;
  undefined8 uStack_324;
  undefined4 uStack_31c;
  undefined1 auStack_318 [16];
  UserState *pUStack_308;
  UserState *pUStack_304;
  Promotion *pPStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined1 auStack_2f4 [12];
  undefined8 uStack_2e8;
  undefined4 uStack_2e0;
  undefined8 uStack_2dc;
  undefined4 uStack_2d4;
  UnityEngine_RaycastHit UStack_2d0;
  undefined4 uStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  UnityEngine_Collider *pUStack_298;
  UserState *pUStack_294;
  UserState *pUStack_290;
  UserState *pUStack_28c;
  UserState *pUStack_288;
  UserState *pUStack_284;
  LocalPlayer *pLStack_280;
  UserState *pUStack_27c;
  UserState *pUStack_278;
  undefined1 auStack_274 [8];
  undefined4 uStack_254;
  UserState *pUVar68;
  void *in_stack_fffffdcc;
  undefined1 auStack_218 [56];
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  PenerateHitInfo *pPStack_1d8;
  UserState *pUStack_1d4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  void *pvStack_1b8;
  undefined1 auStack_1b4 [16];
  undefined8 uStack_1a4;
  undefined8 uStack_19c;
  undefined4 uStack_194;
  UnityEngine_Transform UStack_190;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  UnityEngine_Transform UStack_16c;
  void *pvStack_15c;
  WeaponUpgrade *pWStack_158;
  UserState *pUStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  WeaponUpgrade *pWStack_148;
  UserState *pUStack_144;
  void *pvStack_140;
  void *pvStack_13c;
  WeaponUpgrade *pWStack_138;
  UserState *pUStack_134;
  undefined8 uStack_130;
  undefined4 uStack_128;
  void *pvStack_124;
  void *pvStack_120;
  WeaponUpgrade *pWStack_11c;
  UserState *pUStack_118;
  void *pvStack_114;
  void *pvStack_110;
  WeaponUpgrade *pWStack_10c;
  UserState *pUStack_108;
  void *pvStack_104;
  WeaponUpgrade *pWStack_100;
  UserState *pUStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  WeaponUpgrade *pWStack_f0;
  UserState *pUStack_ec;
  UserState *pUStack_e8;
  UserState *pUStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  WeaponUpgrade *pWStack_d8;
  UserState *pUStack_d4;
  void *pvStack_d0;
  void *pvStack_cc;
  WeaponUpgrade *pWStack_c8;
  UserState *pUStack_c4;
  UnityEngine_Animation *pUStack_c0;
  UnityEngine_Rigidbody *pUStack_bc;
  UnityEngine_Transform *pUStack_b8;
  UnityEngine_Transform *pUStack_b4;
  ImpactWaveScript *pIStack_b0;
  GameWorld *pGStack_ac;
  LocalPlayer *pLStack_a8;
  UserState *pUStack_a4;
  Player *pPStack_a0;
  UserState *pUStack_9c;
  UserState *pUStack_98;
  undefined1 auStack_94 [4];
  Enemy *pEStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  UserState *pUStack_74;
  AStarPathFinding *pAStack_70;
  Timer *pTStack_6c;
  
  cVar40 = cRam0141c9e0;
  pUVar32 = (UserState *)((int)register0x00000054 + -8);
  pTStack_6c = (Timer *)(auStack_274 + 0x24);
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258a84;
  pAStack_70 = (AStarPathFinding *)&UNK_000bb43d;
  pIStack_b0 = __this;
  pUStack_74 = pUVar32;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar40 == '\0') {
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x49b);
    *(undefined4 *)PTR_DAT_0127d210 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x499);
    *(undefined4 *)PTR_DAT_0127d368 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e864(0x800002af);
    *(undefined4 *)PTR_DAT_0127d270 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e864(0x800002b0);
    *(undefined4 *)PTR_DAT_0127d1c4 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e864(0x800002b1);
    *(undefined4 *)PTR_DAT_0127d178 = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e864(0x800002b2);
    *(undefined4 *)PTR_DAT_0127d26c = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar14;
    pEStack_90 = (void *)0xffffffff;
    uVar14 = func_0x00e8f1d0(0x619);
    *(undefined4 *)PTR_DAT_0127d4b8 = uVar14;
    cRam0141c9e0 = '\x01';
  }
  pUVar37 = (UserState *)PTR_DAT_0127cb14;
  pvStack_120 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pWStack_11c = *(WeaponUpgrade **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_118 = *(UserState **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_e0 = (void *)0x0;
  __this_13 = (Enemy *)&pvStack_d0;
  pvStack_f8 = (void *)0x0;
  pUStack_e4 = (UserState *)0x0;
  uStack_130 = 0;
  pUStack_e8 = (UserState *)0x0;
  uStack_128 = 0;
  pvStack_114 = (void *)0x0;
  pvStack_d0 = (void *)0x0;
  pvStack_124 = (void *)0x0;
  pvStack_110 = pvStack_120;
  pWStack_10c = pWStack_11c;
  pUStack_108 = pUStack_118;
  pvStack_104 = pvStack_120;
  pWStack_100 = pWStack_11c;
  pUStack_fc = pUStack_118;
  pvStack_f4 = pvStack_120;
  pWStack_f0 = pWStack_11c;
  pUStack_ec = pUStack_118;
  pvStack_dc = pvStack_120;
  pWStack_d8 = pWStack_11c;
  pUStack_d4 = pUStack_118;
  pvStack_cc = pvStack_120;
  pWStack_c8 = pWStack_11c;
  pUStack_c4 = pUStack_118;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pEStack_90 = (void *)0xffffffff;
    func_0x00e97f1c();
  }
  pEStack_90 = (void *)0xffffffff;
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  cVar40 = (int)pGVar15 < 0;
  if (pGVar15 == (GameApp *)0x0) {
LAB_000bbb7c:
    cVar39 = '\0';
    pEStack_90 = (void *)0xffffffff;
    func_0x00e899f0();
LAB_000bbb82:
    pUVar31 = (UserState *)0xffffffff;
    pEStack_90 = (void *)0xffffffff;
    func_0x00e899f0();
    pEStack_90 = (void *)0xffffffff;
    __Unwind_SjLj_Resume();
    goto LAB_000bbb96;
  }
  pEStack_90 = (void *)0xffffffff;
  pGStack_ac = GameApp::GetGameWorld(pGVar15,(void *)0x0);
  cVar40 = (int)pGStack_ac < 0;
  cVar39 = '\0';
  if (pGStack_ac == (GameWorld *)0x0) goto LAB_000bbb82;
  pEStack_90 = (void *)0xffffffff;
  pLStack_a8 = GameWorld::GetPlayer(pGStack_ac,(void *)0x0);
  pEStack_90 = (void *)0xffffffff;
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  cVar40 = (int)pGVar15 < 0;
  if (pGVar15 == (GameApp *)0x0) goto LAB_000bbb7c;
  pEStack_90 = (void *)0xffffffff;
  pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0);
  cVar40 = (int)pGVar16 < 0;
  cVar39 = '\0';
  if (pGVar16 == (GameMode *)0x0) goto LAB_000bbb82;
  pEStack_90 = (void *)0xffffffff;
  bVar4 = GameMode::IsVSMode(pGVar16,(void *)0x0);
  if ((!bVar4) || (pIStack_b0->isLocal == false)) {
LAB_000bbb5a:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar37 + 0x60) == 0)) {
    pEStack_90 = (void *)0xffffffff;
    func_0x00e97f1c();
  }
  pEStack_90 = (void *)0xffffffff;
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  cVar40 = (int)pGVar15 < 0;
  if (pGVar15 == (GameApp *)0x0) goto LAB_000bbb7c;
  auStack_218._24_4_ = pUVar37;
  pEStack_90 = (void *)0xffffffff;
  pGVar17 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
  cVar40 = (int)pGVar17 < 0;
  cVar39 = '\0';
  if (pGVar17 == (GameWorld *)0x0) goto LAB_000bbb82;
  pEStack_90 = (void *)0xffffffff;
  pvVar18 = GameWorld::GetRemotePlayers(pGVar17,(void *)0x0);
  cVar40 = (int)pvVar18 < 0;
  if (pvVar18 == (void *)0x0) goto LAB_000bbb7c;
  pEStack_90 = (void *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_140,pvVar18);
  pUStack_1d4 = (UserState *)0x0;
  pvStack_d0 = pvStack_140;
  pvStack_cc = pvStack_13c;
  pWStack_c8 = pWStack_138;
  pUStack_c4 = pUStack_134;
  auStack_218._44_4_ = PTR_DAT_0127cacc;
  auStack_218._36_4_ = PTR_DAT_0127cae0;
  puStack_1dc = (undefined4 *)PTR_DAT_0127d178;
  puStack_1e0 = (undefined4 *)PTR_DAT_0127d1c4;
  auStack_218._52_4_ = PTR_DAT_0127d210;
  auStack_218._48_4_ = PTR_DAT_0127c314;
  auStack_218._20_4_ = PTR_DAT_0127d368;
  auStack_218._16_4_ = PTR_DAT_0127d26c;
  auStack_218._28_4_ = PTR_DAT_0127d4b8;
  auStack_218._12_4_ = PTR_DAT_0127cc1c;
  auStack_218._8_4_ = PTR_DAT_0127cc34;
  auStack_218._40_4_ = 0;
LAB_000bbac4:
  do {
    pEStack_90 = (void *)0x42;
    pUStack_a4 = pUStack_1d4;
    pUStack_98 = pUStack_1d4;
    bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&pvStack_d0,*(void **)auStack_218._44_4_);
    uVar22 = (uint)bVar4;
    cVar39 = SBORROW4(uVar22,1);
    cVar40 = (int)(uVar22 - 1) < 0;
    if (uVar22 == 1) {
      pUStack_98 = pUStack_a4;
      pEStack_90 = (void *)0x43;
      pPStack_a0 = (Player *)
                   System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             (&pvStack_d0,*(void **)auStack_218._36_4_);
      pvVar18 = pIStack_b0->penetratingTargets;
      if (pvVar18 == (void *)0x0) {
        pUStack_9c = pUStack_a4;
        pEStack_90 = (void *)0x1;
        func_0x00e899f0();
        pvVar18 = extraout_r1_02;
      }
      pUStack_98 = pUStack_a4;
      pEStack_90 = (void *)0x2;
      System.Collections.Generic.HashSet<PenerateHitInfo>::GetEnumerator(&pvStack_150,pvVar18);
      pvStack_e0 = pvStack_150;
      pvStack_dc = pvStack_14c;
      pWStack_d8 = pWStack_148;
      pUStack_d4 = pUStack_144;
      do {
        pEStack_90 = (void *)0x7;
        bVar4 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::MoveNext
                          (&pvStack_e0,(void *)*puStack_1dc);
        if (!bVar4) {
          pPStack_1d8 = (PenerateHitInfo *)0x0;
          break;
        }
        pEStack_90 = (void *)0x8;
        pPStack_1d8 = System.Collections.Generic.HashSet.Enumerator<PenerateHitInfo>::get_Current
                                (&pvStack_e0,(void *)*puStack_1e0);
        if (pPStack_a0 == (Player *)0x0) {
          pEStack_90 = (void *)0x3;
          func_0x00e899f0();
        }
        pEStack_90 = (void *)0x4;
        iVar23 = Player::GetUserID(pPStack_a0,(void *)0x0);
        uVar65 = CONCAT44(pPStack_1d8,iVar23);
        if (pPStack_1d8 == (PenerateHitInfo *)0x0) {
          pEStack_90 = (void *)0x5;
          uVar65 = func_0x00e899f0();
        }
      } while ((int)uVar65 != *(int *)((int)((ulonglong)uVar65 >> 0x20) + 8));
      pUVar37 = (UserState *)0xad;
      pUStack_1d4 = (UserState *)0xad;
      UStack_16c.m_UnityRuntimeReferenceData.cachedPtr = pvStack_e0;
      pvStack_15c = pvStack_dc;
      pWStack_158 = pWStack_d8;
      pUStack_154 = pUStack_d4;
      pUStack_98 = (UserState *)0xad;
      pEStack_90 = (void *)0x9;
      iVar23 = func_0x00e91990(*(undefined4 *)auStack_218._52_4_);
      if (iVar23 == 0) {
        pUStack_9c = (UserState *)0xad;
        pEStack_90 = (void *)0xa;
        func_0x00e899f0();
        pUStack_1d4 = (UserState *)extraout_r1_03;
      }
      pEStack_90 = (void *)0xb;
      pUStack_98 = pUStack_1d4;
      func_0x00e97d9c(&pUStack_c0,0,*(undefined4 *)auStack_218._48_4_);
      pUStack_98 = (UserState *)0xad;
      pEStack_90 = (void *)0xc;
      (*pUStack_bc->klass)(pUStack_c0);
      pUStack_1d4 = (UserState *)0x0;
      if (pPStack_1d8 == (PenerateHitInfo *)0x0) {
        pIVar19 = pIStack_b0;
        if (pPStack_a0 == (Player *)0x0) {
          pEStack_90 = (void *)0xe;
          pUStack_9c = pUStack_1d4;
          pIVar19 = (ImpactWaveScript *)func_0x00e899f0();
          pUStack_1d4 = extraout_r2;
        }
        pvVar18 = pIVar19->penetratingTargets;
        pEStack_90 = (void *)0xf;
        pUStack_98 = pUStack_1d4;
        iVar23 = Player::GetUserID(pPStack_a0,(void *)0x0);
        pEStack_90 = (void *)0x10;
        pUStack_98 = pUStack_1d4;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        pEStack_90 = (void *)0x11;
        pUStack_98 = pUStack_1d4;
        item = (PenerateHitInfo *)func_0x00e919f4(*(undefined4 *)auStack_218._20_4_);
        pEStack_90 = (void *)0x12;
        pUStack_98 = pUStack_1d4;
        System.Object::_ctor(item,(void *)0x0);
        item->enemyID = iVar23;
        item->lastHitTime = extraout_r0_00;
        if (pvVar18 == (void *)0x0) {
          pEStack_90 = (void *)0x13;
          pUStack_9c = pUStack_1d4;
          func_0x00e899f0();
          item = extraout_r1_04;
          pvVar18 = extraout_r3_01;
        }
        pEStack_90 = (void *)0x14;
        pUStack_98 = pUStack_1d4;
        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                  (pvVar18,item,*(void **)auStack_218._16_4_);
        pUVar37 = pUStack_1d4;
      }
      else {
        pEStack_90 = (void *)0x15;
        pUStack_98 = pUStack_1d4;
        bVar4 = PenerateHitInfo::CouldHit(pPStack_1d8,pPStack_1d8);
        if (!bVar4) goto LAB_000bbac4;
      }
      pEStack_90 = (void *)0x16;
      pUStack_98 = pUStack_1d4;
      UnityEngine.Debug::Log((void *)0x0,*(void **)auStack_218._28_4_,(void *)0x0);
      if (((*(byte *)(*(int *)auStack_218._24_4_ + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)auStack_218._24_4_ + 0x60) == 0)) {
        pEStack_90 = (void *)0x17;
        pUStack_98 = pUStack_1d4;
        func_0x00e97f1c();
      }
      pEStack_90 = (void *)0x18;
      pUStack_98 = pUStack_1d4;
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      uVar65 = CONCAT44(pUStack_1d4,pGVar15);
      if (pGVar15 == (GameApp *)0x0) {
        pEStack_90 = (void *)0x19;
        pUStack_9c = pUStack_1d4;
        uVar65 = func_0x00e899f0();
      }
      pUStack_98 = (UserState *)((ulonglong)uVar65 >> 0x20);
      pEStack_90 = (void *)0x1a;
      pGVar16 = GameApp::GetGameMode((GameApp *)uVar65,(void *)0x0);
      uVar65 = CONCAT44(pUStack_1d4,pGVar16);
      if (pGVar16 == (GameMode *)0x0) {
        pEStack_90 = (void *)0x1b;
        pUStack_9c = pUStack_1d4;
        uVar65 = func_0x00e899f0();
      }
      pUStack_98 = (UserState *)((ulonglong)uVar65 >> 0x20);
      pEStack_90 = (void *)0x1c;
      bVar4 = GameMode::IsTeamMode((GameMode *)uVar65,(void *)0x0);
      if (bVar4) {
        pUVar31 = pUStack_1d4;
        if (pPStack_a0 == (Player *)0x0) {
          pEStack_90 = (void *)0x1d;
          pUStack_9c = pUStack_1d4;
          func_0x00e899f0();
          pUVar31 = extraout_r1_06;
        }
        pEStack_90 = (void *)0x1e;
        pUStack_98 = pUVar31;
        iVar23 = Player::GetUserID(pPStack_a0,(void *)0x0);
        pEStack_90 = (void *)0x1f;
        pUStack_98 = pUStack_1d4;
        __this_07 = GameWorld::GetRemotePlayerByUserID(pGStack_ac,iVar23,(void *)0x0);
        if (__this_07 == (RemotePlayer *)0x0) goto LAB_000bbac4;
        pEStack_90 = (void *)0x20;
        pUStack_98 = pUStack_1d4;
        bVar4 = Player::IsSameTeam((Player *)__this_07,(Player *)pLStack_a8,(void *)0x0);
        if (bVar4) goto LAB_000bbac4;
      }
      if (pPStack_a0 == (Player *)0x0) {
        pEStack_90 = (void *)0x21;
        pUStack_9c = pUStack_1d4;
        func_0x00e899f0();
        pUStack_1d4 = extraout_r1_05;
      }
      pEStack_90 = (void *)0x22;
      pUStack_98 = pUStack_1d4;
      pUVar8 = Player::GetTransform(pPStack_a0,(void *)0x0);
      uVar65 = CONCAT44(pUVar8,pUStack_1d4);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        pEStack_90 = (void *)0x23;
        pUStack_9c = pUStack_1d4;
        uVar65 = func_0x00e899f0();
      }
      pUStack_98 = (UserState *)uVar65;
      pEStack_90 = (void *)0x24;
      auVar60._0_12_ =
           UnityEngine.Transform::get_position(&UStack_16c,(void *)((ulonglong)uVar65 >> 0x20));
      auVar60._12_4_ = x;
      uStack_174 = 0;
      uStack_178 = 0;
      uStack_170 = 0;
      pEStack_90 = (void *)0x25;
      pUStack_98 = pUStack_1d4;
      UnityEngine.Vector3::_ctor(auVar60._0_12_,x,y_01,z_01,&uStack_178);
      pUVar37 = (UserState *)0x26;
      pEStack_90 = (void *)0x26;
      UVar43.x = auVar60._12_4_;
      UVar43.y = (float)extraout_s4_14;
      UVar43.z = extraout_s5_14;
      pUStack_98 = pUStack_1d4;
      UnityEngine.Vector3::op_Addition
                (&UStack_190.m_UnityRuntimeReferenceData.cachedPtr,auVar60._0_12_,UVar43,(void *)0x0
                );
      pUVar8 = pIStack_b0->proTransform;
      pUVar31 = pUStack_1d4;
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        pEStack_90 = (void *)0x27;
        pUStack_9c = pUStack_1d4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_07;
        pUVar31 = extraout_r2_00;
      }
      pEStack_90 = (void *)0x28;
      pUStack_98 = pUVar31;
      UVar43 = UnityEngine.Transform::get_position(&UStack_190,pUVar8);
      pEStack_90 = (void *)0x29;
      b_05.y = (float)extraout_s4_15;
      b_05.x = (float)extraout_s3_15;
      b_05.z = extraout_s5_15;
      pUStack_98 = pUStack_1d4;
      UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_19c,UVar43,b_05,(void *)0x0);
      uStack_128 = uStack_194;
      uStack_130 = uStack_19c;
      pEStack_90 = (void *)0x2a;
      pUStack_98 = pUStack_1d4;
      UnityEngine.Vector3::get_sqrMagnitude(UVar43,&uStack_130);
      auVar61._4_4_ = extraout_r0_01;
      auVar61._0_4_ = extraout_r0_01;
      auVar61._12_4_ = extraout_var_09._8_4_;
      auVar61._8_4_ = pIStack_b0->explodeRadius;
      uVar65 = FloatVectorMult(auVar61._8_8_,auVar61._8_8_,2,0x20);
      if (extraout_r0_01 < (float)uVar65) {
        pUVar8 = pIStack_b0->proTransform;
        pUVar37 = pUStack_1d4;
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          pEStack_90 = (void *)0x2b;
          pUStack_9c = pUStack_1d4;
          func_0x00e899f0();
          pUVar8 = extraout_r1_08;
          pUVar37 = extraout_r2_01;
        }
        pEStack_90 = (void *)0x2c;
        pUStack_98 = pUVar37;
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1b4 + 0xc),pUVar8);
        pUVar8 = pIStack_b0->proTransform;
        pUVar37 = pUStack_1d4;
        if (pUVar8 == (UnityEngine_Transform *)0x0) {
          pEStack_90 = (void *)0x2d;
          pUStack_9c = pUStack_1d4;
          func_0x00e899f0();
          pUVar8 = extraout_r1_09;
          pUVar37 = extraout_r2_02;
        }
        pEStack_90 = (void *)0x2e;
        pUStack_98 = pUVar37;
        UVar43 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1b4,pUVar8);
        pEStack_90 = (void *)0x2f;
        b_06.y = (float)extraout_s4_16;
        b_06.x = (float)extraout_s3_16;
        b_06.z = extraout_s5_16;
        pUStack_98 = pUStack_1d4;
        auVar62._0_12_ = UnityEngine.Vector3::op_Subtraction(&uStack_1c0,UVar43,b_06,(void *)0x0);
        pEStack_90 = (void *)0x30;
        __this_00.m_Direction.z = (float)uStack_1bc;
        __this_00.m_Direction.y = (float)uStack_1c0;
        __this_00.m_Origin.y = (float)auStack_1b4._12_4_;
        __this_00.m_Origin.x = (float)&pvStack_f8;
        __this_00.m_Origin.z = (float)(undefined4)uStack_1a4;
        __this_00.m_Direction.x = (float)uStack_1a4._4_4_;
        direction_01.y = (float)b_06.y;
        direction_01.x = (float)extraout_s3_17;
        direction_01.z = b_06.z;
        auVar62._12_4_ = extraout_s3_17;
        pUStack_98 = pUStack_1d4;
        UnityEngine.Ray::_ctor(__this_00,auVar62._0_12_,direction_01,pvStack_1b8);
        unaff_r11 = pUStack_e4;
        unaff_r10 = pUStack_e8;
        unaff_r8 = pUStack_ec;
        pWVar3 = pWStack_f0;
        pvVar29 = pvStack_f4;
        pvVar18 = pvStack_f8;
        fVar41 = auVar62._0_4_;
        fVar64 = pIStack_b0->explodeRadius;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar64);
        iVar23 = *(int *)auStack_218._12_4_;
        if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
          pEStack_90 = (void *)0x31;
          pUStack_98 = pUStack_1d4;
          fVar41 = (float)func_0x00e97f1c();
          iVar23 = *(int *)auStack_218._12_4_;
        }
        pUVar37 = (UserState *)&pvStack_124;
        iVar23 = *(int *)(iVar23 + 0x50);
        pEStack_90 = (void *)0x32;
        uVar14 = 0;
        method_00 = (void *)(1 << (*(uint *)(iVar23 + 0x24) & 0x1f) |
                            1 << (*(uint *)(iVar23 + 8) & 0x1f) |
                            1 << (*(uint *)(iVar23 + 0x10) & 0x1f) |
                            1 << (*(uint *)(iVar23 + 4) & 0x1f));
        ray.m_Direction.y = (float)unaff_r10;
        ray.m_Direction.x = (float)unaff_r8;
        ray.m_Direction.z = (float)unaff_r11;
        ray.m_Origin.y = (float)pvVar29;
        ray.m_Origin.x = (float)pvVar18;
        ray.m_Origin.z = (float)pWVar3;
        pUVar31 = unaff_r8;
        pUVar34 = unaff_r10;
        pUVar5 = unaff_r11;
        pUVar68 = pUVar37;
        pUStack_98 = pUStack_1d4;
        bVar4 = UnityEngine.Physics::Raycast
                          ((void *)0x0,ray,(UnityEngine_RaycastHit *)pUVar37,fVar41,(int)fVar64,
                           method_00);
        if (bVar4) {
          pEStack_90 = (void *)0x33;
          __this_01.m_Normal.z = (float)pUVar34;
          __this_01.m_Normal.y = (float)pUVar31;
          __this_01.m_FaceID = (int)pUVar5;
          __this_01.m_Distance = (float)pUVar68;
          __this_01.m_UV.x = fVar64;
          __this_01.m_UV.y = (float)method_00;
          __this_01.m_Collider = (UnityEngine_Collider *)uVar14;
          __this_01.m_Point.y = 0.0;
          __this_01.m_Point.x = (float)&pvStack_124;
          __this_01.m_Normal.x = (float)extraout_r3_02;
          __this_01.m_Point.z = (float)pUStack_1d4;
          pUStack_98 = pUStack_1d4;
          pUVar20 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffdcc);
          uVar65 = CONCAT44(pUStack_1d4,pUVar20);
          if (pUVar20 == (UnityEngine_Collider *)0x0) {
            pEStack_90 = (void *)0x34;
            pUStack_9c = pUStack_1d4;
            uVar65 = func_0x00e899f0();
          }
          pUStack_98 = (UserState *)((ulonglong)uVar65 >> 0x20);
          pEStack_90 = (void *)0x35;
          pUVar21 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)uVar65,(void *)0x0);
          uVar65 = CONCAT44(pUStack_1d4,pUVar21);
          if (pUVar21 == (UnityEngine_GameObject *)0x0) {
            pEStack_90 = (void *)0x36;
            pUStack_9c = pUStack_1d4;
            uVar65 = func_0x00e899f0();
          }
          pUStack_98 = (UserState *)((ulonglong)uVar65 >> 0x20);
          pEStack_90 = (void *)0x37;
          iVar23 = UnityEngine.GameObject::get_layer((UnityEngine_GameObject *)uVar65,(void *)0x0);
          iVar25 = *(int *)auStack_218._12_4_;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            pEStack_90 = (void *)0x38;
            pUStack_98 = pUStack_1d4;
            func_0x00e97f1c();
            iVar25 = *(int *)auStack_218._12_4_;
          }
          if (iVar23 == *(int *)(*(int *)(iVar25 + 0x50) + 0x24)) {
            iVar27 = pIStack_b0->damage;
            pEStack_90 = (void *)0x39;
            pUStack_98 = pUStack_1d4;
            iVar23 = Player::GetUserID(pPStack_a0,(void *)0x0);
            iVar25 = pIStack_b0->gunType;
            pEStack_90 = (void *)0x3a;
            pUStack_98 = pUStack_1d4;
            __this_08 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)auStack_218._8_4_);
            pEStack_90 = (void *)0x3b;
            pUStack_98 = pUStack_1d4;
            PlayerHitPlayerRequest::_ctor
                      (__this_08,(short)iVar27,iVar23,false,(byte)iVar25,(void *)0x0);
            if (((*(byte *)(*(int *)auStack_218._24_4_ + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)auStack_218._24_4_ + 0x60) == 0)) {
              pEStack_90 = (void *)0x3c;
              pUStack_98 = pUStack_1d4;
              func_0x00e97f1c();
            }
            pEStack_90 = (void *)0x3d;
            pUStack_98 = pUStack_1d4;
            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            uVar65 = CONCAT44(pUStack_1d4,pGVar15);
            if (pGVar15 == (GameApp *)0x0) {
              pEStack_90 = (void *)0x3e;
              pUStack_9c = pUStack_1d4;
              uVar65 = func_0x00e899f0();
            }
            pUStack_98 = (UserState *)((ulonglong)uVar65 >> 0x20);
            pEStack_90 = (void *)0x3f;
            pNVar36 = GameApp::GetNetworkManager((GameApp *)uVar65,(void *)0x0);
            uVar65 = CONCAT44(pUStack_1d4,pNVar36);
            if (pNVar36 == (NetworkManager *)0x0) {
              pEStack_90 = (void *)0x40;
              pUStack_9c = pUStack_1d4;
              uVar65 = func_0x00e899f0();
            }
            pUStack_98 = (UserState *)((ulonglong)uVar65 >> 0x20);
            pEStack_90 = (void *)0x41;
            NetworkManager::SendRequest((NetworkManager *)uVar65,__this_08,(void *)0x0);
          }
        }
      }
      goto LAB_000bbac4;
    }
    pUVar31 = (UserState *)0x264;
    __this_13 = (Enemy *)0xffffffff;
    pEStack_90 = (void *)0xffffffff;
    iVar23 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar23 != 0) {
      pEStack_90 = (void *)0xffffffff;
      func_0x00e97d9c(&pUStack_b8,0,*(undefined4 *)auStack_218._48_4_);
      pEStack_90 = (void *)0xffffffff;
      (*pUStack_b4->klass)(pUStack_b8);
      goto LAB_000bbb5a;
    }
LAB_000bbb96:
    pEStack_90 = __this_13;
    func_0x00e899f0();
    pEStack_90 = (void *)0xffffffff;
    func_0x00085808(auStack_218._40_4_);
    pUStack_1d4 = extraout_r2_03;
  } while (cVar40 == cVar39);
  uStack_254 = (UserState *)0xbbba9;
  if (cRam0141c9e4 == '\x01') {
    iVar23 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar23 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar23;
    cRam0141c9e4 = '\x01';
  }
  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 == (GameApp *)0x0) {
    iVar23 = func_0x00e899f0();
    *(undefined4 *)(iVar23 + 0x120) = 0x42c80000;
    if (cRam0141cc3c == '\x01') {
      uVar14 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar14 = func_0x00e8e7f8(0xda,0);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar14;
      cRam0141cc3c = '\x01';
    }
    *(undefined4 *)(iVar23 + 0x50) = 1;
    *(undefined4 *)(iVar23 + 0xa4) = 5;
    __this_09 = (Timer *)func_0x00e919f4(uVar14);
    Timer::_ctor(__this_09,(void *)0x0);
    *(Timer **)(iVar23 + 0xd0) = __this_09;
    *(undefined1 *)(iVar23 + 0xd4) = 1;
    return;
  }
  pGVar17 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
  if (pGVar17 == (GameWorld *)0x0) {
    return;
  }
  pLVar24 = GameWorld::GetPlayer(pGVar17,(void *)0x0);
  if (pLVar24 == (LocalPlayer *)0x0) {
    return;
  }
  uVar65 = FixedToFP(CONCAT44(extraout_r3_03 << 4,extraout_r3_03 << 4),0,0,0,0x20);
  uVar65 = FloatVectorMult(uVar65,0x3f0000003f000000,2,0x20);
  uVar14 = (undefined4)uVar65;
  uVar65 = CONCAT44(uVar14,uVar14);
  pUVar34 = (UserState *)&cRam0141c4c0;
  if (cRam0141c4c0 == '\0') {
    uVar14 = func_0x00e8e7f8(0xcd,uVar14,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(0xe5);
    *(undefined4 *)PTR_DAT_0127cc38 = uVar14;
    cRam0141c4c0 = '\x01';
  }
  uVar42 = FPToFixed(uVar65,0,0,3,0x20);
  iVar23 = pLVar24-><Hp>k__BackingField + (int)uVar42;
  pLVar24-><Hp>k__BackingField = iVar23;
  iVar23 = UnityEngine.Mathf::Clamp
                     ((void *)0x0,iVar23,0,pLVar24-><MaxHp>k__BackingField,(void *)0x0);
  pLVar24-><Hp>k__BackingField = iVar23;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar15 == (GameApp *)0x0) ||
     (pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar16 == (GameMode *)0x0)) {
LAB_0006e68a:
    pUVar32 = (UserState *)func_0x00e899f0();
    pUStack_28c = unaff_r8;
    pUStack_288 = unaff_r10;
    pUStack_284 = unaff_r11;
    pLStack_280 = pLVar24;
    pUStack_27c = pUVar34;
    pUStack_278 = pUVar37;
    if (cRam0141c4dc == '\0') {
      uVar14 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
      uVar14 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
      uVar14 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar14;
      uVar14 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
      uVar14 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar14;
      uVar14 = func_0x00e8e7f8(0xff);
      *(undefined4 *)PTR_DAT_0127cc3c = uVar14;
      uVar14 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar14;
      uVar14 = func_0x00e8e864(0x80000118);
      *(undefined4 *)PTR_DAT_0127cb2c = uVar14;
      uVar14 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar14;
      uVar14 = func_0x00e8f1d0(0x146);
      *(undefined4 *)PTR_DAT_0127cfd8 = uVar14;
      cRam0141c4dc = '\x01';
    }
    UStack_2d0.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    UStack_2d0.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    UStack_2d0.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_2a4 = 0;
    pUStack_290 = (UserState *)0x0;
    UStack_2d0.m_Normal.y = 0.0;
    uStack_2dc = 0;
    uStack_2e8 = 0;
    pUStack_294 = (UserState *)0x0;
    UStack_2d0.m_Point.x = 0.0;
    uStack_2d4 = 0;
    uStack_2e0 = 0;
    UStack_2d0.m_Normal.z = UStack_2d0.m_Point.y;
    UStack_2d0.m_FaceID = (int)UStack_2d0.m_Point.z;
    UStack_2d0.m_Distance = UStack_2d0.m_Normal.x;
    UStack_2d0.m_UV.x = UStack_2d0.m_Point.y;
    UStack_2d0.m_UV.y = UStack_2d0.m_Point.z;
    UStack_2d0.m_Collider = (UnityEngine_Collider *)UStack_2d0.m_Normal.x;
    fStack_2a0 = UStack_2d0.m_Point.y;
    fStack_29c = UStack_2d0.m_Point.z;
    pUStack_298 = (UnityEngine_Collider *)UStack_2d0.m_Normal.x;
    pAVar6 = AudioManager::GetInstance((void *)0x0,&UStack_2d0.m_Normal.y);
    unaff_r8 = pUVar32;
    if (pUVar32->serverVersion != (NetworkManager *)0x0) {
      auVar44._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_2f4,pUVar32->serverVersion);
      auVar44._12_4_ = extraout_s3;
      if (pAVar6 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar6,*(System_String **)PTR_DAT_0127cfd4,auVar44._0_12_,
                   (void *)auStack_2f4._0_4_);
        pUVar7 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        pUVar37 = (UserState *)auStack_2f4._8_4_;
        if (pUVar7 != (UnityEngine_Camera *)0x0) {
          pAVar6 = (AudioManager *)
                   UnityEngine.Component::GetComponent<GUILayer>
                             ((UnityEngine_Component *)pUVar7,*(void **)PTR_DAT_0127ca88);
          if (pAVar6 != (AudioManager *)0x0) {
            pUVar31 = (UserState *)
                      UnityEngine.Component::get_camera((UnityEngine_Component *)pAVar6,(void *)0x0)
            ;
            if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
              uStack_2a4 = 0;
            }
            else {
              func_0x00e0c254(&uStack_2a4,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
              auVar1._12_4_ = 0;
              auVar1._0_12_ = extraout_var;
              auVar44 = auVar1 << 0x20;
            }
            unaff_r10 = (UserState *)pAVar6[7].m_UnityRuntimeReferenceData.instanceID;
            iVar23 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            auVar45._4_12_ = auVar44._4_12_;
            auVar45._0_4_ = pAVar6[7].m_UnityRuntimeReferenceData.cachedPtr;
            uVar42 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
            uStack_2fc = 0;
            pPStack_300 = (Promotion *)0x0;
            auVar46._8_8_ = auVar44._8_8_;
            auVar46._0_8_ = FloatVectorSub(uVar42,auVar45._0_8_,2,0x20);
            uStack_2f8 = 0;
            UnityEngine.Vector3::_ctor(auVar46._0_12_,auVar44._12_4_,y,z,&pPStack_300);
            pUVar34 = pUVar31;
            pUVar37 = (UserState *)0x0;
            if (pUVar31 != (UserState *)0x0) {
              UnityEngine.Camera::ScreenToWorldPoint
                        ((UnityEngine_Camera *)(auStack_318 + 0xc),auVar46._0_12_,pUVar31);
              pUVar8 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar31,(void *)0x0);
              pAVar6 = (AudioManager *)auStack_318._12_4_;
              pUVar37 = pUStack_304;
              unaff_r8 = pUStack_308;
              unaff_r10 = pUVar31;
              if (pUVar8 != (UnityEngine_Transform *)0x0) {
                UVar43 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_318,pUVar8);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3_00;
                b.z = extraout_s5;
                UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_324,UVar43,b,(void *)0x0);
                uStack_2d4 = uStack_31c;
                uStack_2dc = uStack_324;
                UnityEngine.Vector3::get_normalized
                          (UVar43,&UStack_33c.m_UnityRuntimeReferenceData.cachedPtr);
                pUVar8 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)pUVar31,(void *)0x0);
                pUVar34 = pUStack_32c;
                pUVar37 = pUStack_304;
                unaff_r8 = pUStack_328;
                unaff_r11 = UStack_33c.m_UnityRuntimeReferenceData.cachedPtr;
                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                  UVar43 = UnityEngine.Transform::get_position(&UStack_33c,pUVar8);
                  UVar43 = UnityEngine.Vector3::op_Multiply(auStack_348,UVar43,d,(void *)0x0);
                  b_00.y = (float)extraout_s4_00;
                  b_00.x = (float)extraout_s3_01;
                  b_00.z = extraout_s5_00;
                  auVar47._0_12_ =
                       UnityEngine.Vector3::op_Addition(&pvStack_354,UVar43,b_00,(void *)0x0);
                  __this_02.m_Direction.z = (float)pUStack_32c;
                  __this_02.m_Direction.y = (float)UStack_33c.m_UnityRuntimeReferenceData.cachedPtr;
                  __this_02.m_Origin.y = (float)pvStack_354;
                  __this_02.m_Origin.x = (float)&uStack_2a4;
                  __this_02.m_Origin.z = (float)(undefined4)uStack_350;
                  __this_02.m_Direction.x = (float)uStack_350._4_4_;
                  direction.y = (float)b_00.y;
                  direction.x = (float)extraout_s3_02;
                  direction.z = b_00.z;
                  auVar47._12_4_ = extraout_s3_02;
                  UnityEngine.Ray::_ctor(__this_02,auVar47._0_12_,direction,pUStack_328);
                  unaff_r10 = pUStack_290;
                  unaff_r8 = pUStack_294;
                  pUVar20 = pUStack_298;
                  puVar11 = PTR_DAT_0127cc1c;
                  iVar23 = *(int *)PTR_DAT_0127cc1c;
                  ray_00.m_Origin.y = fStack_2a0;
                  ray_00.m_Origin.x = (float)uStack_2a4;
                  ray_00.m_Origin.z = fStack_29c;
                  if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                    auVar47._0_4_ = func_0x00e97f1c();
                    auVar47._4_12_ = extraout_var_00;
                    iVar23 = *(int *)puVar11;
                  }
                  iVar23 = *(int *)(iVar23 + 0x50);
                  unaff_r11 = (UserState *)0x447a0000;
                  pUVar67 = &UStack_2d0;
                  uVar14 = 0x447a0000;
                  pAVar6 = (AudioManager *)(1 << (*(uint *)(iVar23 + 4) & 0x1f));
                  uVar35 = 0;
                  pvVar18 = (void *)(1 << (*(uint *)(iVar23 + 0x24) & 0x1f) |
                                    1 << (*(uint *)(iVar23 + 8) & 0x1f) |
                                    1 << (*(uint *)(iVar23 + 0xc) & 0x1f) | (uint)pAVar6 |
                                    1 << (*(uint *)(iVar23 + 0x10) & 0x1f));
                  ray_00.m_Direction.y = (float)unaff_r8;
                  ray_00.m_Direction.x = (float)pUVar20;
                  ray_00.m_Direction.z = (float)unaff_r10;
                  pUVar37 = unaff_r8;
                  pUVar34 = unaff_r10;
                  bVar4 = UnityEngine.Physics::Raycast
                                    ((void *)0x0,ray_00,pUVar67,auVar47._0_4_,0x447a0000,pvVar18);
                  if (bVar4) {
                    pAVar6 = (AudioManager *)(auStack_36c + 0xc);
                    __this_03.m_Normal.z = (float)pUVar37;
                    __this_03.m_Normal.y = (float)pUVar20;
                    __this_03.m_FaceID = (int)pUVar34;
                    __this_03.m_Distance = (float)pUVar67;
                    __this_03.m_UV.x = (float)uVar14;
                    __this_03.m_UV.y = (float)pvVar18;
                    __this_03.m_Collider = (UnityEngine_Collider *)uVar35;
                    __this_03.m_Point.y = (float)&UStack_2d0;
                    __this_03.m_Point.x = (float)pAVar6;
                    __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                    __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                    UVar43 = UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffc38);
                    pfVar9 = &fStack_358;
                    pfVar26 = &fStack_35c;
                    fVar41 = extraout_s4_01;
                    fVar64 = extraout_s5_01;
                    fVar63 = extraout_s3_03;
                  }
                  else {
                    pUVar34 = (UserState *)0x0;
                    pUVar8 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)pUVar31,(void *)0x0);
                    pUVar37 = pUVar32;
                    if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0006ed18;
                    pAVar6 = (AudioManager *)auStack_36c;
                    UVar43 = UnityEngine.Transform::TransformPoint
                                       ((UnityEngine_Transform *)pAVar6,auVar47._0_4_,auVar47._4_4_,
                                        auVar47._8_4_,pUVar8);
                    pfVar9 = (float *)(auStack_36c + 8);
                    pfVar26 = (float *)(auStack_36c + 4);
                    fVar41 = extraout_s4_02;
                    fVar64 = extraout_s5_02;
                    fVar63 = extraout_s3_04;
                  }
                  pUVar31 = (UserState *)*pfVar9;
                  unaff_r11 = (UserState *)*pfVar26;
                  pUVar34 = (UserState *)0x0;
                  pNVar36 = pUVar32->serverVersion;
                  uStack_374 = 0;
                  UStack_384.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  unaff_r10 = pAVar6->klass;
                  uStack_370 = 0;
                  UnityEngine.Vector3::_ctor
                            (UVar43,fVar63,fVar41,fVar64,
                             &UStack_384.m_UnityRuntimeReferenceData.cachedPtr);
                  pUVar37 = (UserState *)0x0;
                  unaff_r8 = pUVar31;
                  if (pNVar36 != (NetworkManager *)0x0) {
                    UVar43 = UnityEngine.Transform::TransformPoint(&UStack_384,UVar43,pNVar36);
                    b_01.y = (float)extraout_s4_03;
                    b_01.x = (float)extraout_s3_05;
                    b_01.z = extraout_s5_03;
                    UVar43 = UnityEngine.Vector3::op_Subtraction
                                       (&uStack_390,UVar43,b_01,(void *)0x0);
                    uStack_2e0 = uStack_388;
                    uStack_2e8 = uStack_390;
                    auVar48._0_12_ = UnityEngine.Vector3::get_normalized(UVar43,&pvStack_39c);
                    auVar48._12_4_ = extraout_s3_06;
                    pUVar32 = unaff_r11;
                    pUVar37 = (UserState *)
                              UnityEngine.Resources::Load
                                        ((void *)0x0,*(System_String **)PTR_DAT_0127cfd8,(void *)0x0
                                        );
                    if (pUVar37 != (UserState *)0x0) {
                      if (pUVar37->klass != *(void **)PTR_DAT_0127c750) {
                        pUVar37 = (UserState *)0x0;
                      }
                      pUVar34 = pUVar37;
                    }
                    unaff_r11 = (UserState *)0x0;
                    UVar49 = UnityEngine.Quaternion::LookRotation
                                       (auStack_3ac,auVar48._0_12_,(void *)0x0);
                    unaff_r8 = (UserState *)(auStack_3ac + -0x34);
                    rotation.x = UVar49.w;
                    rotation.y = (float)extraout_s4_04;
                    rotation.w = (float)extraout_s6;
                    rotation.z = (float)extraout_s5_04;
                    pUVar10 = UnityEngine.Object::Instantiate
                                        ((void *)0x0,(UnityEngine_Object *)pUVar34,UVar49._0_12_,
                                         rotation,UStack_384.klass);
                    pAVar6 = (AudioManager *)UStack_384.m_UnityRuntimeReferenceData.instanceID;
                    pUVar37 = UStack_384.monitor;
                    if (((pUVar10 != (UnityEngine_Object *)0x0) &&
                        (pUVar37 = UStack_384.monitor, pUVar10->klass == *(void **)PTR_DAT_0127c750)
                        ) && (pUVar37 = UStack_384.monitor, pUVar10 != (UnityEngine_Object *)0x0)) {
                      unaff_r8 = (UserState *)
                                 UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           ((UnityEngine_GameObject *)pUVar10,
                                            *(void **)PTR_DAT_0127cb2c);
                      pUVar37 = UStack_384.monitor;
                      if (unaff_r8 != (UserState *)0x0) {
                        *(void **)&unaff_r8->bagNum = pvStack_39c;
                        unaff_r8->mithril = pvStack_398;
                        unaff_r11 = (UserState *)PTR_DAT_0127cb14;
                        unaff_r8->cash = pvStack_394;
                        unaff_r8->rankList = (void *)0x41200000;
                        unaff_r8->saveNum = 0x40400000;
                        unaff_r8->weaponUpgrade = (WeaponUpgrade *)0x41000000;
                        if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                          UVar49.x = (float)func_0x00e97f1c();
                          UVar49.y = (float)extraout_var_01._0_4_;
                          UVar49.z = (float)extraout_var_01._4_4_;
                          UVar49.w = (float)extraout_var_01._8_4_;
                        }
                        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        pUVar37 = UStack_384.monitor;
                        if (pGVar15 != (GameApp *)0x0) {
                          pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0);
                          pUVar37 = UStack_384.monitor;
                          if (pGVar16 != (GameMode *)0x0) {
                            bVar4 = GameMode::IsVSMode(pGVar16,(void *)0x0);
                            puVar11 = PTR_DAT_0127cd10;
                            fVar41 = UVar49.x;
                            if (bVar4) {
                              if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                                fVar41 = (float)func_0x00e97f1c();
                              }
                              VSMath::GetDamageInVS((void *)0x0,fVar41,(void *)0x46abe000);
                              auVar50._0_4_ =
                                   *(undefined4 *)(*(int *)(*(int *)puVar11 + 0x50) + 0x4c);
                              auVar50._4_12_ = extraout_var_02;
                              uVar42 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                                                       auVar50._0_8_,2,0x20);
                              uVar42 = FPToFixed(uVar42,0,0,3,0x20);
                              puVar11 = (undefined *)uVar42;
                            }
                            else {
                              puVar11 = &UNK_000055f0;
                            }
                            unaff_r8->storageInfo = puVar11;
                            unaff_r8->armorRewardList = (void *)0x16;
                            unaff_r8->bPlaySound = true;
                            unaff_r8->avatar = unaff_r10;
                            unaff_r8->weaponList = pUVar32;
                            unaff_r8->itemList = pUVar31;
                            if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            pUVar37 = UStack_384.monitor;
                            if (pGVar15 != (GameApp *)0x0) {
                              pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0);
                              pUVar37 = UStack_384.monitor;
                              if (pGVar16 != (GameMode *)0x0) {
                                unaff_r8 = (UserState *)0x0;
                                bVar4 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
                                if (!bVar4) {
                                  return;
                                }
                                pUVar34 = (UserState *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                                auVar51._4_12_ = extraout_var_03;
                                auVar51._0_4_ = extraout_s0;
                                dir.x = extraout_var_03._8_4_;
                                dir.y = (float)extraout_s4_05;
                                dir.z = extraout_s5_05;
                                PlayerImpactWaveRequest::_ctor
                                          ((PlayerImpactWaveRequest *)pUVar34,0x16,auVar51._0_12_,
                                           dir,UStack_384.klass);
                                if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                pUVar37 = UStack_384.monitor;
                                if (pGVar15 != (GameApp *)0x0) {
                                  pNVar36 = GameApp::GetNetworkManager(pGVar15,(void *)0x0);
                                  pUVar37 = UStack_384.monitor;
                                  if (pNVar36 != (NetworkManager *)0x0) {
                                    NetworkManager::SendRequest(pNVar36,pUVar34,(void *)0x0);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006ed18:
    pUVar32 = (UserState *)func_0x00e899f0();
    uStack_3e8 = 0x6ed1d;
    pUStack_404 = unaff_r8;
    pUStack_400 = unaff_r10;
    pUStack_3fc = unaff_r11;
    pAStack_3f8 = pAVar6;
    pUStack_3f4 = pUVar34;
    pUStack_3f0 = pUVar37;
    puStack_3ec = auStack_274;
    if (cRam0141c4e0 == '\0') {
      uVar14 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar14;
      uVar14 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar14;
      uVar14 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar14;
      uVar14 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
      uVar14 = func_0x00e8e7f8(0x101);
      *(undefined4 *)PTR_DAT_0127cc54 = uVar14;
      uVar14 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar14;
      uVar14 = func_0x00e8e864(0x80000119);
      *(undefined4 *)PTR_DAT_0127cb38 = uVar14;
      uVar14 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar14;
      uVar14 = func_0x00e8f1d0(0x147);
      *(undefined4 *)PTR_DAT_0127cfdc = uVar14;
      cRam0141c4e0 = '\x01';
    }
    UStack_448.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    UStack_448.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    UStack_448.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_41c = 0;
    pUStack_408 = (UserState *)0x0;
    UStack_448.m_Normal.y = 0.0;
    uStack_454._0_4_ = 0;
    uStack_454._4_4_ = 0;
    auStack_46c._12_4_ = (WeaponUpgrade *)0x0;
    auStack_46c._16_4_ = 0;
    pUStack_40c = (UserState *)0x0;
    UStack_448.m_Point.x = 0.0;
    iStack_44c = 0;
    uStack_458._0_1_ = false;
    uStack_458._1_1_ = false;
    uStack_458._2_1_ = false;
    uStack_458._3_1_ = 0;
    UStack_448.m_Normal.z = UStack_448.m_Point.y;
    UStack_448.m_FaceID = (int)UStack_448.m_Point.z;
    UStack_448.m_Distance = UStack_448.m_Normal.x;
    UStack_448.m_UV.x = UStack_448.m_Point.y;
    UStack_448.m_UV.y = UStack_448.m_Point.z;
    UStack_448.m_Collider = (UnityEngine_Collider *)UStack_448.m_Normal.x;
    fStack_418 = UStack_448.m_Point.y;
    fStack_414 = UStack_448.m_Point.z;
    pUStack_410 = (UnityEngine_Collider *)UStack_448.m_Normal.x;
    pAVar6 = AudioManager::GetInstance((void *)0x0,&UStack_448.m_Normal.y);
    unaff_r10 = pUVar32;
    if (pUVar32->serverVersion != (NetworkManager *)0x0) {
      auVar52._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_46c,pUVar32->serverVersion);
      auVar52._12_4_ = extraout_s3_07;
      if (pAVar6 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar6,*(System_String **)PTR_DAT_0127cfd4,auVar52._0_12_,
                   (void *)auStack_46c._0_4_);
        pUVar7 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        pUVar37 = (UserState *)auStack_46c._8_4_;
        if (pUVar7 != (UnityEngine_Camera *)0x0) {
          pAVar6 = (AudioManager *)
                   UnityEngine.Component::GetComponent<GUILayer>
                             ((UnityEngine_Component *)pUVar7,*(void **)PTR_DAT_0127ca88);
          if (pAVar6 != (AudioManager *)0x0) {
            pUVar37 = (UserState *)
                      UnityEngine.Component::get_camera((UnityEngine_Component *)pAVar6,(void *)0x0)
            ;
            if (pUVar37 != (UserState *)0x0) {
              pUVar8 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)pUVar37,(void *)0x0);
              if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
                uStack_41c = 0;
              }
              else {
                func_0x00e0c254(&uStack_41c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
                auVar2._12_4_ = 0;
                auVar2._0_12_ = extraout_var_04;
                auVar52 = auVar2 << 0x20;
              }
              iVar23 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              auVar53._4_12_ = auVar52._4_12_;
              auVar53._0_4_ = pAVar6[7].m_UnityRuntimeReferenceData.cachedPtr;
              uVar42 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
              uStack_474 = 0;
              pvStack_478 = (void *)0x0;
              auVar54._8_8_ = auVar52._8_8_;
              auVar54._0_8_ = FloatVectorSub(uVar42,auVar53._0_8_,2,0x20);
              pUStack_470 = (UserState *)0x0;
              UnityEngine.Vector3::_ctor(auVar54._0_12_,auVar52._12_4_,y_00,z_00,&pvStack_478);
              unaff_r10 = pUStack_470;
              UnityEngine.Camera::ScreenToWorldPoint
                        ((UnityEngine_Camera *)(auStack_490 + 0xc),auVar54._0_12_,pUVar37);
              unaff_r8 = (UserState *)0x0;
              pUVar34 = (UserState *)0x0;
              if (pUVar8 != (UnityEngine_Transform *)0x0) {
                UVar43 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_490,pUVar8);
                b_02.y = (float)extraout_s4_06;
                b_02.x = (float)extraout_s3_08;
                b_02.z = extraout_s5_06;
                UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_49c,UVar43,b_02,(void *)0x0);
                iStack_44c = iStack_494;
                uStack_454._0_4_ = (int)uStack_49c;
                uStack_454._4_4_ = uStack_49c._4_4_;
                UnityEngine.Vector3::get_normalized
                          (UVar43,&UStack_4b4.m_UnityRuntimeReferenceData.cachedPtr);
                UVar43 = UnityEngine.Transform::get_position(&UStack_4b4,pUVar8);
                UVar43 = UnityEngine.Vector3::op_Multiply(auStack_4c0,UVar43,d_00,(void *)0x0);
                b_03.y = (float)extraout_s4_07;
                b_03.x = (float)extraout_s3_09;
                b_03.z = extraout_s5_07;
                auVar55._0_12_ =
                     UnityEngine.Vector3::op_Addition(apvStack_4cc,UVar43,b_03,(void *)0x0);
                __this_04.m_Direction.z = (float)iStack_4a4;
                __this_04.m_Direction.y = (float)UStack_4b4.m_UnityRuntimeReferenceData.cachedPtr;
                __this_04.m_Origin.y = (float)apvStack_4cc[0];
                __this_04.m_Origin.x = (float)&uStack_41c;
                __this_04.m_Origin.z = (float)apvStack_4cc[1];
                __this_04.m_Direction.x = (float)apvStack_4cc[2];
                direction_00.y = (float)b_03.y;
                direction_00.x = (float)extraout_s3_10;
                direction_00.z = b_03.z;
                auVar55._12_4_ = extraout_s3_10;
                UnityEngine.Ray::_ctor(__this_04,auVar55._0_12_,direction_00,pvStack_4a0);
                unaff_r11 = pUStack_408;
                unaff_r10 = pUStack_40c;
                pUVar20 = pUStack_410;
                puVar11 = PTR_DAT_0127cc1c;
                iVar23 = *(int *)PTR_DAT_0127cc1c;
                ray_01.m_Origin.y = fStack_418;
                ray_01.m_Origin.x = (float)uStack_41c;
                ray_01.m_Origin.z = fStack_414;
                if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                  auVar55._0_4_ = func_0x00e97f1c();
                  auVar55._4_12_ = extraout_var_05;
                  iVar23 = *(int *)puVar11;
                }
                iVar23 = *(int *)(iVar23 + 0x50);
                unaff_r8 = (UserState *)0x447a0000;
                pUVar67 = &UStack_448;
                pvVar29 = (void *)0x447a0000;
                pAVar6 = (AudioManager *)0x1;
                uVar14._0_1_ = false;
                uVar14._1_3_ = 0;
                pvVar18 = (void *)(1 << (*(uint *)(iVar23 + 0x24) & 0x1f) |
                                  1 << (*(uint *)(iVar23 + 8) & 0x1f) |
                                  1 << (*(uint *)(iVar23 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar23 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar23 + 0x10) & 0x1f));
                ray_01.m_Direction.y = (float)unaff_r10;
                ray_01.m_Direction.x = (float)pUVar20;
                ray_01.m_Direction.z = (float)unaff_r11;
                pUVar31 = unaff_r10;
                pUVar34 = unaff_r11;
                bVar4 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray_01,pUVar67,auVar55._0_4_,0x447a0000,pvVar18);
                if (bVar4) {
                  __this_12 = (UnityEngine_Transform *)(auStack_4e4 + 0xc);
                  __this_05.m_Normal.z = (float)pUVar31;
                  __this_05.m_Normal.y = (float)pUVar20;
                  __this_05.m_FaceID = (int)pUVar34;
                  __this_05.m_Distance = (float)pUVar67;
                  __this_05.m_UV.x = (float)pvVar29;
                  __this_05.m_UV.y = (float)pvVar18;
                  __this_05.m_Collider = (UnityEngine_Collider *)uVar14;
                  __this_05.m_Point.y = (float)&UStack_448;
                  __this_05.m_Point.x = (float)__this_12;
                  __this_05.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                  __this_05.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
                  UVar43 = UnityEngine.RaycastHit::get_point(__this_05,in_stack_fffffac0);
                  puVar12 = &uStack_4d0;
                  pfVar9 = &fStack_4d4;
                  fVar41 = extraout_s4_08;
                  fVar64 = extraout_s5_08;
                  fVar63 = extraout_s3_11;
                }
                else {
                  pUVar34 = (UserState *)0x0;
                  pUVar8 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)pUVar37,(void *)0x0);
                  pUVar37 = pUVar32;
                  if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_0006f2e0;
                  __this_12 = (UnityEngine_Transform *)auStack_4e4;
                  UVar43 = UnityEngine.Transform::TransformPoint
                                     (__this_12,auVar55._0_4_,auVar55._4_4_,auVar55._8_4_,pUVar8);
                  puVar12 = (undefined4 *)(auStack_4e4 + 8);
                  pfVar9 = (float *)(auStack_4e4 + 4);
                  fVar41 = extraout_s4_09;
                  fVar64 = extraout_s5_09;
                  fVar63 = extraout_s3_12;
                }
                pUVar31 = __this_12->klass;
                unaff_r8 = (UserState *)0x0;
                pAVar30 = (AudioManager *)*puVar12;
                pNVar36 = pUVar32->serverVersion;
                pUVar32 = (UserState *)*pfVar9;
                uStack_4ec = 0;
                UStack_4fc.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                uStack_4e8 = 0;
                UnityEngine.Vector3::_ctor
                          (UVar43,fVar63,fVar41,fVar64,
                           &UStack_4fc.m_UnityRuntimeReferenceData.cachedPtr);
                pAVar6 = pAVar30;
                pUVar34 = (UserState *)0x0;
                pUVar37 = pUVar32;
                unaff_r11 = pUVar31;
                if (pNVar36 != (NetworkManager *)0x0) {
                  UVar43 = UnityEngine.Transform::TransformPoint(&UStack_4fc,UVar43,pNVar36);
                  b_04.y = (float)extraout_s4_10;
                  b_04.x = (float)extraout_s3_13;
                  b_04.z = extraout_s5_10;
                  UVar43 = UnityEngine.Vector3::op_Subtraction(&uStack_508,UVar43,b_04,(void *)0x0);
                  uStack_458._0_1_ = bStack_500;
                  uStack_458._1_1_ = bStack_4ff;
                  uStack_458._2_1_ = bStack_4fe;
                  uStack_458._3_1_ = uStack_4fd;
                  auStack_46c._12_4_ = (WeaponUpgrade *)uStack_508;
                  auStack_46c._16_4_ = uStack_508._4_4_;
                  auVar56._0_12_ = UnityEngine.Vector3::get_normalized(UVar43,&pUStack_514);
                  auVar56._12_4_ = extraout_s3_14;
                  pUVar37 = (UserState *)
                            UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127cfdc,(void *)0x0);
                  if (pUVar37 != (UserState *)0x0) {
                    if (pUVar37->klass != *(void **)PTR_DAT_0127c750) {
                      pUVar37 = (UserState *)0x0;
                    }
                    unaff_r8 = pUVar37;
                  }
                  pAVar6 = (AudioManager *)0x0;
                  UVar49 = UnityEngine.Quaternion::LookRotation
                                     (auStack_524,auVar56._0_12_,(void *)0x0);
                  rotation_00.x = UVar49.w;
                  rotation_00.y = (float)extraout_s4_11;
                  rotation_00.w = (float)extraout_s6_00;
                  rotation_00.z = (float)extraout_s5_11;
                  pUVar10 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar49._0_12_,
                                       rotation_00,UStack_4fc.klass);
                  pUVar34 = (UserState *)UStack_4fc.m_UnityRuntimeReferenceData.instanceID;
                  pUVar37 = pUStack_514;
                  unaff_r10 = UStack_4fc.klass;
                  unaff_r11 = pUStack_510;
                  if (((pUVar10 != (UnityEngine_Object *)0x0) &&
                      (pUVar37 = pUStack_514, pUVar10->klass == *(void **)PTR_DAT_0127c750)) &&
                     (pUVar37 = pUStack_514, pUVar10 != (UnityEngine_Object *)0x0)) {
                    pUVar5 = UStack_4fc.klass;
                    pUVar13 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                        ((UnityEngine_GameObject *)pUVar10,
                                         *(void **)PTR_DAT_0127cb38);
                    pUVar37 = pUStack_514;
                    if (pUVar13 != (UnityEngine_SpriteRenderer *)0x0) {
                      pUVar13[3].monitor = pUStack_514;
                      pAVar6 = (AudioManager *)PTR_DAT_0127cb14;
                      pUVar13[3].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_510;
                      pUVar13[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_50c;
                      pUVar13[4].m_UnityRuntimeReferenceData.instanceID = 0x41a00000;
                      pUVar13[4].monitor = (void *)0x40400000;
                      pUVar13[5].m_UnityRuntimeReferenceData.instanceID = 0x27;
                      pUVar13[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
                      pUVar13[6].klass = (void *)0x1;
                      *(undefined1 *)((int)&pUVar13[6].monitor + 1) = 0;
                      pUVar13[2].monitor = pUVar31;
                      pUVar13[2].m_UnityRuntimeReferenceData.instanceID = (int)pUVar32;
                      pUVar13[2].m_UnityRuntimeReferenceData.cachedPtr = pAVar30;
                      if (((*(byte *)(*(int *)pAVar6 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)pAVar6 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      pUVar34 = pUStack_514;
                      pUVar37 = (UserState *)0x41a00000;
                      if ((pGVar15 != (GameApp *)0x0) &&
                         (pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0),
                         pGVar16 != (GameMode *)0x0)) {
                        unaff_r8 = (UserState *)0x0;
                        bVar4 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
                        if (!bVar4) {
                          return;
                        }
                        pUVar37 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                        auVar57._4_12_ = extraout_var_06;
                        auVar57._0_4_ = extraout_s0_00;
                        dir_00.x = extraout_var_06._8_4_;
                        dir_00.y = (float)extraout_s4_12;
                        dir_00.z = extraout_s5_12;
                        PlayerTrackWaveRequest::_ctor
                                  ((PlayerTrackWaveRequest *)pUVar37,0x27,auVar57._0_12_,dir_00,
                                   pUVar5);
                        if (((*(byte *)(*(int *)pAVar6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)pAVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar15 != (GameApp *)0x0) {
                          pNVar36 = GameApp::GetNetworkManager(pGVar15,(void *)0x0);
                          if (pNVar36 != (NetworkManager *)0x0) {
                            NetworkManager::SendRequest(pNVar36,pUVar37,(void *)0x0);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006f2e0:
    uVar42 = func_0x00e899f0();
    method_01 = (Enemy *)((ulonglong)uVar42 >> 0x20);
    pUVar31 = (UserState *)uVar42;
    pcStackY_560 = LocalPlayer::GravityForce + 1;
    pUVar32 = (UserState *)&ppuStackY_564;
    pUStackY_57c = unaff_r8;
    pUStackY_578 = unaff_r10;
    pUStackY_574 = unaff_r11;
    pAStackY_570 = pAVar6;
    pUStackY_56c = pUVar34;
    pUStackY_568 = pUVar37;
    ppuStackY_564 = &puStack_3ec;
    if (cRam0141c4e4 == '\0') {
      uVar14 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar14;
      uVar14 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
      uVar14 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar14;
      uVar14 = func_0x00e8e7f8(0x103);
      method_01 = (Enemy *)PTR_DAT_0127cc2c;
      *(undefined4 *)PTR_DAT_0127cc2c = uVar14;
      cRam0141c4e4 = '\x01';
    }
    __this_13 = (Enemy *)&cRam0141c4e4;
    if (*(Enemy **)&pUVar31[1].succBossStageGetMithril == (Enemy *)0x0) {
LAB_0006f50e:
      if (*(Player **)&pUVar31[1].bossDate == (Player *)0x0) {
        return;
      }
      bVar4 = Player::InPlayingState(*(Player **)&pUVar31[1].bossDate,method_01);
      if (!bVar4) {
        return;
      }
      if (pUVar31->serverVersion != (void *)0x0) {
        __this_13 = *(Enemy **)&pUVar31[1].bossDate;
        UVar43 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStackY_5c0 + 0xc),pUVar31->serverVersion);
        if (__this_13 != (Enemy *)0x0) {
          Player::OnGravityForce((Player *)__this_13,UVar43,(void *)auStackY_5c0._12_4_);
          pUVar37 = (UserState *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar15 != (GameApp *)0x0) {
            pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0);
            if (pGVar16 != (GameMode *)0x0) {
              bVar4 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
              if (!bVar4) {
                return;
              }
              iVar23 = (int)pUVar31[1].bossDate;
              pvVar18 = extraout_r1_01;
              if (iVar23 != 0) {
                pvVar18 = pUVar31->serverVersion;
              }
              if (iVar23 != 0 && pvVar18 != (void *)0x0) {
                __this_13 = *(Enemy **)(iVar23 + 0x14);
                unaff_r11 = (UserState *)0x0;
                UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_5c0,pvVar18);
                pUVar31 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
                auVar59._4_12_ = extraout_var_08;
                auVar59._0_4_ = extraout_s0_02;
                pUStackY_5d8 = (UserState *)auStackY_5c0._8_4_;
                uStackY_5d4 = 0;
                PlayerGravityForceRequest::_ctor
                          ((PlayerGravityForceRequest *)pUVar31,(int)__this_13,auVar59._0_12_,
                           (void *)auStackY_5c0._0_4_);
                if (((*(byte *)(*(int *)pUVar37 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar37 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                unaff_r10 = (UserState *)auStackY_5c0._8_4_;
                if ((pGVar15 != (GameApp *)0x0) &&
                   (pNVar36 = GameApp::GetNetworkManager(pGVar15,(void *)0x0),
                   pNVar36 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar36,pUVar31,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
    else {
      __this_13 = (Enemy *)Enemy::GetState(*(Enemy **)&pUVar31[1].succBossStageGetMithril,
                                           (void *)0x0);
      pUVar37 = (UserState *)PTR_DAT_0127cac4;
      iVar23 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)pUVar37;
      }
      method_01 = *(Enemy **)(*(int *)(iVar23 + 0x50) + 0x14);
      if (__this_13 == method_01) goto LAB_0006f50e;
      __this_13 = *(Enemy **)&pUVar31[1].succBossStageGetMithril;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_13 != (Enemy *)0x0) {
        pUVar37 = *(UserState **)(*(int *)(*(int *)pUVar37 + 0x50) + 0x18);
        func_0x00e97d5c(&UStackY_590.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_13);
        (*(code *)*puStackY_580)(UStackY_590.m_UnityRuntimeReferenceData.cachedPtr,pUVar37);
        if (*(Enemy **)&pUVar31[1].succBossStageGetMithril != (Enemy *)0x0) {
          Enemy::SetStartGravityForceTimeNow
                    (*(Enemy **)&pUVar31[1].succBossStageGetMithril,(void *)0x0);
          if (pUVar31->serverVersion != (void *)0x0) {
            __this_13 = *(Enemy **)&pUVar31[1].succBossStageGetMithril;
            pUVar37 = (UserState *)0x0;
            UVar43 = UnityEngine.Transform::get_position(&UStackY_590,pUVar31->serverVersion);
            if (__this_13 != (Enemy *)0x0) {
              pUStackY_5d8 = (UserState *)0x0;
              Enemy::SetGravityForceTarget(__this_13,UVar43,UStackY_590.klass);
              if (*(Enemy **)&pUVar31[1].succBossStageGetMithril != (Enemy *)0x0) {
                Enemy::StartGravityForceEffect
                          (*(Enemy **)&pUVar31[1].succBossStageGetMithril,(void *)0x0);
                unaff_r11 = (UserState *)PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar15 != (GameApp *)0x0) {
                  pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0);
                  if (pGVar16 != (GameMode *)0x0) {
                    bVar4 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
                    method_01 = extraout_r1;
                    if (!bVar4) goto LAB_0006f50e;
                    if (*(Enemy **)&pUVar31[1].succBossStageGetMithril != (Enemy *)0x0) {
                      enemyID = Enemy::get_EnemyID(*(Enemy **)&pUVar31[1].succBossStageGetMithril,
                                                   (void *)0x0);
                      unaff_r8 = (UserState *)(int)enemyID;
                      if (*(Enemy **)&pUVar31[1].succBossStageGetMithril != (Enemy *)0x0) {
                        pUVar8 = Enemy::GetTransform(*(Enemy **)&pUVar31[1].succBossStageGetMithril,
                                                     (void *)0x0);
                        if (pUVar8 != (UnityEngine_Transform *)0x0) {
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)(auStackY_5a8 + 0xc),pUVar8);
                          if (pUVar31->serverVersion != (void *)0x0) {
                            UnityEngine.Transform::get_position
                                      ((UnityEngine_Transform *)auStackY_5a8,pUVar31->serverVersion)
                            ;
                            unaff_r10 = (UserState *)
                                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                            auVar58._4_12_ = extraout_var_07;
                            auVar58._0_4_ = extraout_s0_01;
                            pUStackY_5d8 = pUStackY_598;
                            uStackY_5d4 = uStackY_594;
                            pvStackY_5d0 = (void *)auStackY_5a8._0_4_;
                            pUStackY_5cc = (UserState *)auStackY_5a8._4_4_;
                            pEStackY_5c8 = (Enemy *)auStackY_5a8._8_4_;
                            uStackY_5c4 = 0;
                            speed.x = extraout_var_07._8_4_;
                            speed.y = (float)extraout_s4_13;
                            speed.z = extraout_s5_13;
                            EnemyStateRequest::_ctor
                                      ((EnemyStateRequest *)unaff_r10,enemyID,5,auVar58._0_12_,speed
                                       ,(void *)auStackY_5a8._12_4_);
                            if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            __this_13 = (Enemy *)auStackY_5a8._8_4_;
                            pUVar37 = (UserState *)auStackY_5a8._4_4_;
                            if (pGVar15 != (GameApp *)0x0) {
                              pNVar36 = GameApp::GetNetworkManager(pGVar15,(void *)0x0);
                              if (pNVar36 != (NetworkManager *)0x0) {
                                NetworkManager::SendRequest(pNVar36,unaff_r10,(void *)0x0);
                                method_01 = extraout_r1_00;
                                goto LAB_0006f50e;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar42 = func_0x00e899f0();
    __this_06 = (Player *)uVar42;
    pUStackY_5dc = (UserState *)0x6f5ff;
    if (cRam0141c4b0 == '\0') {
      uVar14 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
      uVar14 = func_0x00e8e7f8(0xdf);
      *(undefined4 *)PTR_DAT_0127cc24 = uVar14;
      cRam0141c4b0 = '\x01';
    }
    if (__this_06->userState == (UserState *)0x0) {
LAB_0006f6f4:
      func_0x00e899f0();
      return;
    }
    w = UserState::GetWeaponInBag(__this_06->userState,(int)((ulonglong)uVar42 >> 0x20),(void *)0x0)
    ;
    if (w == __this_06->weapon) {
      return;
    }
    if (w != (Weapon *)0x0) {
      Player::ChangeWeapon(__this_06,w,method_03);
    }
    puVar11 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar16 == (GameMode *)0x0))
    goto LAB_0006f6f4;
    bVar4 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
    if (!bVar4) {
      return;
    }
    pUVar34 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
    PlayerChangeWeaponRequest::_ctor
              ((PlayerChangeWeaponRequest *)pUVar34,(byte)((ulonglong)uVar42 >> 0x20),(void *)0x0);
    if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar15 == (GameApp *)0x0) ||
       (pUVar5 = (UserState *)GameApp::GetNetworkManager(pGVar15,(void *)0x0),
       pUVar5 == (UserState *)0x0)) goto LAB_0006f6f4;
    ppUVar38 = &pUStackY_5d8;
    uStack_254 = pUStackY_5dc;
  }
  else {
    bVar4 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
    if (!bVar4) {
      return;
    }
    uVar65 = FPToFixed(uVar65,0,0,3,0x20);
    pUVar34 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc38);
    PlayerHpRecoveryRequest::_ctor((PlayerHpRecoveryRequest *)pUVar34,0,(short)uVar65,(void *)0x0);
    pUVar5 = (UserState *)pLVar24->networkMgr;
    if (pUVar5 == (UserState *)0x0) goto LAB_0006e68a;
    ppUVar38 = (UserState **)(auStack_274 + 0x24);
    uVar65 = unaff_d8;
  }
  pvVar18 = (void *)0x0;
  ppUVar38[-1] = uStack_254;
  ppUVar38[-2] = pUVar32;
  ppUVar38[-3] = (UserState *)__this_13;
  ppUVar38[-4] = pUVar31;
  __this_10 = pUVar5->mithril;
  if (__this_10 == (SendPacketCache *)0x0) {
    __this_10 = (SendPacketCache *)func_0x00e899f0();
    pvVar18 = extraout_r2_04;
  }
  SendPacketCache::AddPacket(__this_10,pUVar34,pvVar18);
  pUVar32 = ppUVar38[-4];
  pUVar31 = ppUVar38[-3];
  ppUVar38[-1] = ppUVar38[-1];
  ppUVar38[-2] = ppUVar38[-2];
  ppUVar38[-3] = pUVar37;
  ppUVar38[-4] = pUVar31;
  ppUVar38[-5] = pUVar32;
  ppUVar38[-6] = unaff_r11;
  ppUVar38[-7] = unaff_r10;
  ppUVar38[-8] = unaff_r8;
  if (cRam0141dd30 == '\0') {
    uVar14 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar14;
    uVar14 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uVar14 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar14;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uVar14 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar14;
  }
  pUVar32 = (UserState *)PTR_DAT_0127e81c;
  ppUVar38[-0xb] = (UserState *)0x0;
  ppUVar38[-0xc] = (UserState *)0x0;
  pUVar5->itemList = (void *)((int)pUVar5->itemList + 1);
  pUVar37 = pUVar5->bagPosition;
  iVar23 = func_0x001a2a3c(pUVar34,pUVar32->klass);
  if (iVar23 != 0) {
    uVar14 = func_0x001a2a3c(pUVar34,pUVar32->klass);
    func_0x00e97d5c(ppUVar38 + -10,4,uVar14);
    iVar23 = (*ppUVar38[-9]->klass)(ppUVar38[-10]);
    pUVar34 = (UserState *)0x0;
    if (iVar23 != 0) {
      if (*(uint *)(iVar23 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar32 = (UserState *)PTR_DAT_0127c1ec;
      pUVar5->bagPosition = (void *)((int)&pUVar37->klass + *(byte *)(iVar23 + 0x11) + 2);
      if (((*(byte *)(*(int *)pUVar32 + 0xad) & 1) != 0) && (*(int *)(*(int *)pUVar32 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppUVar38 + -0xf),(void *)0x0,(void *)0x0);
      unaff_r11 = (UserState *)&pUVar5->bInit;
      pUVar37 = *(UserState **)&(((System_DateTime *)unaff_r11)->ticks)._ticks;
      pUVar34 = pUVar5->avatar;
      pUVar31 = pUVar5->weaponList;
      ppUVar38[-0x1a] = ppUVar38[-0xd];
      ppUVar38[-0x19] = pUVar37;
      ppUVar38[-0x18] = pUVar34;
      ppUVar38[-0x17] = pUVar31;
      ppUVar38[-0x16] = (UserState *)0x0;
      d1.kind = (int)ppUVar38[-0x1a];
      d1.ticks._ticks = *(longlong *)(ppUVar38 + -0xf);
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)(ppUVar38 + -0x11),(void *)0x0,d1,
                 *(System_DateTime *)(ppUVar38 + -0x19),ppUVar38[-0x16]);
      ppUVar38[-0xb] = ppUVar38[-0x10];
      ppUVar38[-0xc] = ppUVar38[-0x11];
      __this_14._ticks._4_4_ = 0;
      __this_14._ticks._0_4_ = ppUVar38 + -0xc;
      System.TimeSpan::get_TotalSeconds(__this_14,method_04);
      unaff_r10 = (UserState *)PTR_DAT_0127cb14;
      if ((float)(double)CONCAT44(__this_14._ticks._4_4_,extraout_r0_02) <= 1.0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pUVar37 = pUVar5->itemList;
      __this_15._ticks._4_4_ = 0;
      __this_15._ticks._0_4_ = ppUVar38 + -0xc;
      System.TimeSpan::get_TotalSeconds(__this_15,method_05);
      pUVar34 = (UserState *)0x0;
      if (pGVar15 != (GameApp *)0x0) {
        uVar42 = FixedToFP(CONCAT44(pUVar37,pUVar37),0,0,0,0x20);
        pGVar15->AverageSendPacket =
             (float)uVar42 / (float)(double)CONCAT44(__this_15._ticks._4_4_,extraout_r0_03);
        pUVar34 = (UserState *)GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar37 = pUVar5->bagPosition;
        __this_16._ticks._4_4_ = 0;
        __this_16._ticks._0_4_ = ppUVar38 + -0xc;
        System.TimeSpan::get_TotalSeconds(__this_16,method_06);
        if (pUVar34 != (UserState *)0x0) {
          uVar42 = FixedToFP(CONCAT44(pUVar37,pUVar37),0,0,0,0x20);
          pUVar34->weaponList =
               (void *)((float)uVar42 /
                       (float)(double)CONCAT44(__this_16._ticks._4_4_,extraout_r0_04));
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar15 != (GameApp *)0x0) {
            if (50.0 < pGVar15->AverageSendPacket) {
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar15 == (GameApp *)0x0) goto LAB_001a293e;
              ppUVar38[-0x12] = (UserState *)pGVar15->AverageSendPacket;
              pvVar18 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,ppUVar38 + -0x12);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar18,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
            }
            pUVar5->itemList = (void *)0x0;
            pUVar5->bagPosition = (void *)0x0;
            if (((*(byte *)(*(int *)pUVar32 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pUVar32 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now((System_DateTime *)(ppUVar38 + -0x15),(void *)0x0,(void *)0x0);
            lVar66 = *(longlong *)(ppUVar38 + -0x15);
            pUVar5->weaponList = ppUVar38[-0x13];
            (((System_DateTime *)unaff_r11)->ticks)._ticks = lVar66;
            return;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar23 = -(int)extraout_r1_10;
  ppUVar38[-0x1b] = (UserState *)0x1a2943;
  ppUVar38[-0x1c] = (UserState *)(ppUVar38 + -2);
  ppUVar38[-0x1d] = pUVar34;
  ppUVar38[-0x1e] = pUVar32;
  puVar11 = extraout_r1_10;
  if (cRam0141dd28 == '\0') {
    uVar14 = func_0x00e8e7f8(0x2f2);
    puVar11 = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar14;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar23 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar23 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(SendPacketCache **)(iVar23 + 0x38) != (SendPacketCache *)0x0) {
      bVar4 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar23 + 0x38),puVar11);
      cVar40 = bVar4;
      if (!bVar4) {
        cVar40 = *(char *)(iVar23 + 0x40);
      }
      if (bVar4 || cVar40 != '\0') {
        return;
      }
      if (*(SendPacketCache **)(iVar23 + 0x38) != (SendPacketCache *)0x0) {
        pvVar18 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar23 + 0x38),method_02);
        iVar25 = func_0x001a2a3c(pvVar18,*(undefined4 *)PTR_DAT_0127e81c);
        iVar23 = *(int *)(iVar23 + 0x18);
        if (iVar23 != 0) {
          pUVar32 = ppUVar38[-0x1e];
          pUVar31 = ppUVar38[-0x1d];
          ppUVar38[-0x1b] = ppUVar38[-0x1b];
          ppUVar38[-0x1c] = ppUVar38[-0x1c];
          ppUVar38[-0x1d] = pUVar37;
          ppUVar38[-0x1e] = pUVar31;
          ppUVar38[-0x1f] = pUVar32;
          ppUVar38[-0x20] = unaff_r11;
          ppUVar38[-0x21] = unaff_r10;
          ppUVar38[-0x22] = pUVar5;
          puVar33 = (undefined8 *)((uint)(ppUVar38 + -0x32) & 0xfffffff0);
          *puVar33 = uVar65;
          puVar33[1] = unaff_d9;
          puVar33[2] = unaff_d10;
          puVar33[3] = unaff_d11;
          puVar33[4] = unaff_d12;
          puVar33[5] = unaff_d13;
          puVar33[6] = unaff_d14;
          puVar33[7] = unaff_d15;
          *(int *)(puVar33 + -9) = iVar23;
          cVar40 = cRam0141dd74;
          *(undefined **)((int)puVar33 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar33 + -3) = &UNK_0125aa84;
          *(UserState ***)((int)puVar33 - 0x14) = ppUVar38 + -0x1c;
          *(undefined8 **)((int)puVar33 - 0xc) = puVar33 + -0xe;
          *(undefined **)(puVar33 + -2) = &UNK_001a2d6d;
          __Unwind_SjLj_Register((int)puVar33 - 0x34);
          if (cVar40 == '\0') {
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar14 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar14;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar14 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar14;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar14 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar14;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar14 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar14;
            *(undefined4 *)(puVar33 + -6) = 0xffffffff;
            uVar14 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar14;
          }
          if (iVar25 == 0) {
            *(undefined4 *)(puVar33 + -6) = 1;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar33 + -6) = 2;
          *(int *)((int)puVar33 - 0x4c) = iVar25;
          func_0x00e97d5c((int)puVar33 - 0x44,4,iVar25);
          uVar14 = *(undefined4 *)((int)puVar33 - 0x44);
          pcVar28 = (code *)**(undefined4 **)(puVar33 + -8);
          *(undefined4 *)(puVar33 + -6) = 3;
          iVar23 = (*pcVar28)(uVar14);
          iVar25 = *(int *)(*(int *)(puVar33 + -9) + 0x30);
          if (iVar25 == 0) {
            *(undefined4 *)(puVar33 + -6) = 4;
            iVar25 = func_0x00e899f0();
            iVar23 = extraout_r2_05;
          }
          if (iVar23 == 0) {
            *(undefined4 *)(puVar33 + -6) = 5;
            iVar25 = func_0x00e899f0();
            iVar23 = extraout_r2_06;
          }
          *(undefined4 *)(puVar33 + -0xb) = *(undefined4 *)(iVar25 + 0xc);
          puVar11 = PTR_DAT_0127e778;
          *(undefined4 *)((int)puVar33 - 0x54) = *(undefined4 *)PTR_DAT_0127e82c;
          uVar14 = *(undefined4 *)puVar11;
          *(undefined4 *)(puVar33 + -6) = 6;
          *(int *)(puVar33 + -10) = iVar23;
          __this_11 = (System_AsyncCallback *)func_0x00e919f4(uVar14);
          *(undefined4 *)(puVar33 + -6) = 7;
          pvVar29 = *(void **)((int)puVar33 - 0x54);
          pvVar18 = *(void **)(puVar33 + -9);
          *(System_AsyncCallback **)((int)puVar33 - 0x54) = __this_11;
          System.AsyncCallback::_ctor(__this_11,pvVar18,pvVar29,(void *)0x0);
          uVar35 = *(undefined4 *)((int)puVar33 - 0x54);
          uVar14 = *(undefined4 *)(puVar33 + -10);
          iVar23 = *(int *)(*(int *)(puVar33 + -9) + 0x30);
          if (iVar23 == 0) {
            *(undefined4 *)(puVar33 + -6) = 8;
            func_0x00e899f0();
            uVar14 = extraout_r1_11;
            iVar23 = extraout_r2_07;
          }
          uVar65 = CONCAT44(uVar14,*(int *)(puVar33 + -0xb));
          if (*(int *)(puVar33 + -0xb) == 0) {
            *(undefined4 *)(puVar33 + -6) = 9;
            uVar65 = func_0x00e899f0();
            iVar23 = extraout_r2_08;
          }
          pvVar18 = (void *)((ulonglong)uVar65 >> 0x20);
          uVar14 = *(undefined4 *)(iVar23 + 0xc);
          iVar23 = *(int *)((int)pvVar18 + 0xc);
          *(undefined4 *)(puVar33 + -6) = 10;
          *(undefined4 *)(puVar33 + -0xe) = 0;
          *(undefined4 *)((int)puVar33 - 0x6c) = uVar35;
          *(undefined4 *)(puVar33 + -0xd) = uVar14;
          *(undefined4 *)((int)puVar33 - 100) = 0;
          System.Net.Sockets.Socket::BeginSend
                    ((System_Net_Sockets_Socket *)uVar65,pvVar18,0,iVar23,*(int *)(puVar33 + -0xe),
                     *(System_AsyncCallback **)((int)puVar33 - 0x6c),*(void **)(puVar33 + -0xd),
                     *(void **)((int)puVar33 - 100));
          *(undefined4 *)(puVar33 + -6) = 0xb;
          UnityEngine.Debug::Log((void *)0x0,*(void **)((int)puVar33 - 0x4c),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar33 - 0x34);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void ImpactWaveScript__StealHP (ImpactWaveScript_o* __this, int32_t maxDamage, const MethodInfo* method);
// RVA 0xb7bb0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImpactWaveScript::StealHP(ImpactWaveScript *__this,int maxDamage,void *method)

{
  char cVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  System_DateTime d1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  short enemyID;
  undefined4 uVar5;
  GameApp *pGVar6;
  GameMode *pGVar7;
  AudioManager *pAVar8;
  UnityEngine_Camera *pUVar9;
  UnityEngine_Transform *pUVar10;
  float *pfVar11;
  UnityEngine_Object *pUVar12;
  undefined4 extraout_r0;
  undefined *puVar13;
  UserState *method_00;
  undefined4 *puVar14;
  UnityEngine_SpriteRenderer *pUVar15;
  Player *__this_04;
  Weapon *w;
  int iVar16;
  GameApp *pGVar17;
  GameWorld *pGVar18;
  LocalPlayer *pLVar19;
  Timer *__this_05;
  SendPacketCache *__this_06;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar20;
  System_String *message;
  int iVar21;
  System_AsyncCallback *__this_07;
  float *pfVar22;
  Enemy *method_01;
  Enemy *extraout_r1;
  Enemy *extraout_r1_00;
  NetworkManager *extraout_r1_01;
  undefined *extraout_r1_02;
  void *method_02;
  undefined4 extraout_r1_03;
  void *method_03;
  void *extraout_r2;
  void *method_04;
  void *method_05;
  void *method_06;
  code *pcVar23;
  int extraout_r2_00;
  int extraout_r2_01;
  void *method_07;
  int extraout_r2_02;
  int extraout_r2_03;
  uint extraout_r3;
  uint extraout_r3_00;
  UnityEngine_Transform *__this_08;
  AudioManager *pAVar24;
  GameApp *unaff_r4;
  GameApp *pGVar25;
  undefined8 *puVar26;
  Enemy *unaff_r5;
  GameApp *pGVar27;
  undefined4 uVar28;
  NetworkManager *pNVar29;
  GameApp *unaff_r6;
  GameApp *unaff_r7;
  GameApp *unaff_r8;
  GameApp *unaff_r10;
  GameApp *pGVar30;
  GameApp *unaff_r11;
  GameApp *unaff_lr;
  float fVar31;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined8 uVar32;
  UnityEngine_Vector3 UVar33;
  undefined4 extraout_s3;
  undefined1 auVar34 [16];
  undefined1 extraout_var [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar37 [16];
  undefined1 extraout_var_00 [12];
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar50;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar38 [16];
  UnityEngine_Quaternion UVar39;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar41 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar42 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined4 extraout_s3_08;
  float d_00;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar45 [16];
  undefined1 extraout_var_05 [12];
  float extraout_s3_11;
  float extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar46 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar49 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float y_00;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float z_00;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float fVar51;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar52;
  longlong lVar53;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  System_TimeSpan __this_11;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Vector3 speed;
  GameApp *pGStackY_38c;
  GameApp *pGStackY_388;
  undefined4 uStackY_384;
  void *pvStackY_380;
  GameApp *pGStackY_37c;
  Enemy *pEStackY_378;
  undefined4 uStackY_374;
  undefined1 auStackY_370 [24];
  undefined1 auStackY_358 [16];
  GameApp *pGStackY_348;
  undefined4 uStackY_344;
  UnityEngine_Transform UStackY_340;
  undefined4 *puStackY_330;
  GameApp *pGStackY_32c;
  GameApp *pGStackY_328;
  GameApp *pGStackY_324;
  AudioManager *pAStackY_320;
  GameApp *pGStackY_31c;
  GameApp *pGStackY_318;
  undefined1 **ppuStackY_314;
  code *pcStackY_310;
  UnityEngine_RaycastHit *pUVar54;
  GameConfig *pGVar55;
  void *in_stack_fffffd10;
  undefined1 auStack_2d4 [16];
  GameApp *pGStack_2c4;
  GameApp *pGStack_2c0;
  void *pvStack_2bc;
  undefined8 uStack_2b8;
  int iStack_2b0;
  UnityEngine_Transform UStack_2ac;
  int iStack_29c;
  int iStack_298;
  undefined1 auStack_294 [16];
  float fStack_284;
  undefined4 uStack_280;
  void *apvStack_27c [3];
  undefined1 auStack_270 [12];
  UnityEngine_Transform UStack_264;
  undefined4 uStack_254;
  void *pvStack_250;
  undefined8 uStack_24c;
  undefined4 uStack_244;
  undefined1 auStack_240 [24];
  void *pvStack_228;
  undefined4 uStack_224;
  GameApp *pGStack_220;
  undefined1 auStack_21c [20];
  int iStack_208;
  undefined8 uStack_204;
  undefined4 uStack_1fc;
  UnityEngine_RaycastHit UStack_1f8;
  undefined4 uStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  GameWorld *pGStack_1c0;
  GameApp *pGStack_1bc;
  GameApp *pGStack_1b8;
  GameApp *pGStack_1b4;
  GameApp *pGStack_1b0;
  GameApp *pGStack_1ac;
  AudioManager *pAStack_1a8;
  GameApp *pGStack_1a4;
  GameApp *pGStack_1a0;
  undefined1 *puStack_19c;
  undefined4 uStack_198;
  UnityEngine_Collider *pUVar56;
  void *in_stack_fffffe88;
  undefined1 auStack_15c [16];
  void *pvStack_14c;
  int iStack_148;
  int iStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  UnityEngine_Transform UStack_134;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [16];
  float fStack_10c;
  float fStack_108;
  void *pvStack_104;
  undefined8 uStack_100;
  undefined1 auStack_f8 [12];
  UnityEngine_Transform UStack_ec;
  GameApp *pGStack_dc;
  GameApp *pGStack_d8;
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [16];
  GameApp *pGStack_b8;
  GameApp *pGStack_b4;
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [12];
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  undefined4 uStack_84;
  UnityEngine_RaycastHit UStack_80;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  UnityEngine_Collider *pUStack_48;
  GameApp *pGStack_44;
  GameApp *pGStack_40;
  undefined1 auStack_24 [8];
  
  if (cRam0141c9e4 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141c9e4 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 == (GameApp *)0x0) {
    iVar16 = func_0x00e899f0();
    *(undefined4 *)(iVar16 + 0x120) = 0x42c80000;
    if (cRam0141cc3c == '\x01') {
      uVar5 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar5 = func_0x00e8e7f8(0xda,0);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
      cRam0141cc3c = '\x01';
    }
    *(undefined4 *)(iVar16 + 0x50) = 1;
    *(undefined4 *)(iVar16 + 0xa4) = 5;
    __this_05 = (Timer *)func_0x00e919f4(uVar5);
    Timer::_ctor(__this_05,(void *)0x0);
    *(Timer **)(iVar16 + 0xd0) = __this_05;
    *(undefined1 *)(iVar16 + 0xd4) = 1;
    return;
  }
  pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
  if (pGVar18 == (GameWorld *)0x0) {
    return;
  }
  pLVar19 = GameWorld::GetPlayer(pGVar18,(void *)0x0);
  if (pLVar19 == (LocalPlayer *)0x0) {
    return;
  }
  uVar52 = FixedToFP(CONCAT44(maxDamage,maxDamage),0,0,0,0x20);
  uVar52 = FloatVectorMult(uVar52,0x3f0000003f000000,2,0x20);
  uVar5 = (undefined4)uVar52;
  uVar52 = CONCAT44(uVar5,uVar5);
  pGVar17 = (GameApp *)&cRam0141c4c0;
  if (cRam0141c4c0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd,uVar5,0);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe5);
    *(undefined4 *)PTR_DAT_0127cc38 = uVar5;
    cRam0141c4c0 = '\x01';
  }
  uVar32 = FPToFixed(uVar52,0,0,3,0x20);
  iVar16 = pLVar19-><Hp>k__BackingField + (int)uVar32;
  pLVar19-><Hp>k__BackingField = iVar16;
  iVar16 = UnityEngine.Mathf::Clamp
                     ((void *)0x0,iVar16,0,pLVar19-><MaxHp>k__BackingField,(void *)0x0);
  pLVar19-><Hp>k__BackingField = iVar16;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 == (GameApp *)0x0) ||
     (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0)) {
LAB_0006e68a:
    pGVar6 = (GameApp *)func_0x00e899f0();
    if (cRam0141c4dc == '\0') {
      uVar5 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
      uVar5 = func_0x00e8e7f8(0xff);
      *(undefined4 *)PTR_DAT_0127cc3c = uVar5;
      uVar5 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar5;
      uVar5 = func_0x00e8e864(0x80000118);
      *(undefined4 *)PTR_DAT_0127cb2c = uVar5;
      uVar5 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar5;
      uVar5 = func_0x00e8f1d0(0x146);
      *(undefined4 *)PTR_DAT_0127cfd8 = uVar5;
      cRam0141c4dc = '\x01';
    }
    UStack_80.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    UStack_80.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    UStack_80.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_54 = 0;
    pGStack_40 = (GameApp *)0x0;
    UStack_80.m_Normal.y = 0.0;
    uStack_8c = 0;
    uStack_98 = 0;
    pGStack_44 = (GameApp *)0x0;
    UStack_80.m_Point.x = 0.0;
    uStack_84 = 0;
    uStack_90 = 0;
    UStack_80.m_Normal.z = UStack_80.m_Point.y;
    UStack_80.m_FaceID = (int)UStack_80.m_Point.z;
    UStack_80.m_Distance = UStack_80.m_Normal.x;
    UStack_80.m_UV.x = UStack_80.m_Point.y;
    UStack_80.m_UV.y = UStack_80.m_Point.z;
    UStack_80.m_Collider = (UnityEngine_Collider *)UStack_80.m_Normal.x;
    fStack_50 = UStack_80.m_Point.y;
    fStack_4c = UStack_80.m_Point.z;
    pUStack_48 = (UnityEngine_Collider *)UStack_80.m_Normal.x;
    pAVar8 = AudioManager::GetInstance((void *)0x0,&UStack_80.m_Normal.y);
    unaff_r8 = pGVar6;
    if (pGVar6->networkMgr != (NetworkManager *)0x0) {
      auVar34._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_a4,pGVar6->networkMgr);
      auVar34._12_4_ = extraout_s3;
      if (pAVar8 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar8,*(System_String **)PTR_DAT_0127cfd4,auVar34._0_12_,
                   (void *)auStack_a4._0_4_);
        pUVar9 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        unaff_r6 = (GameApp *)auStack_a4._8_4_;
        if ((pUVar9 != (UnityEngine_Camera *)0x0) &&
           (pAVar8 = (AudioManager *)
                     UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar9,*(void **)PTR_DAT_0127ca88),
           unaff_r6 = (GameApp *)auStack_a4._8_4_, pAVar8 != (AudioManager *)0x0)) {
          pGVar25 = (GameApp *)
                    UnityEngine.Component::get_camera((UnityEngine_Component *)pAVar8,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            uStack_54 = 0;
          }
          else {
            func_0x00e0c254(&uStack_54,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            auVar2._12_4_ = 0;
            auVar2._0_12_ = extraout_var;
            auVar34 = auVar2 << 0x20;
          }
          unaff_r10 = (GameApp *)pAVar8[7].m_UnityRuntimeReferenceData.instanceID;
          iVar16 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar35._4_12_ = auVar34._4_12_;
          auVar35._0_4_ = pAVar8[7].m_UnityRuntimeReferenceData.cachedPtr;
          uVar32 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
          uStack_ac = 0;
          pvStack_b0 = (void *)0x0;
          auVar36._8_8_ = auVar34._8_8_;
          auVar36._0_8_ = FloatVectorSub(uVar32,auVar35._0_8_,2,0x20);
          uStack_a8 = 0;
          UnityEngine.Vector3::_ctor(auVar36._0_12_,auVar34._12_4_,y,z,&pvStack_b0);
          pGVar17 = pGVar25;
          unaff_r6 = (GameApp *)0x0;
          if (pGVar25 != (GameApp *)0x0) {
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)(auStack_c8 + 0xc),auVar36._0_12_,pGVar25);
            pUVar10 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pGVar25,(void *)0x0);
            pAVar8 = (AudioManager *)auStack_c8._12_4_;
            unaff_r6 = pGStack_b4;
            unaff_r8 = pGStack_b8;
            unaff_r10 = pGVar25;
            if (pUVar10 != (UnityEngine_Transform *)0x0) {
              UVar33 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_c8,pUVar10);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3_00;
              b.z = extraout_s5;
              UVar33 = UnityEngine.Vector3::op_Subtraction(&uStack_d4,UVar33,b,(void *)0x0);
              uStack_84 = uStack_cc;
              uStack_8c = uStack_d4;
              UnityEngine.Vector3::get_normalized
                        (UVar33,&UStack_ec.m_UnityRuntimeReferenceData.cachedPtr);
              pUVar10 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pGVar25,(void *)0x0);
              pGVar17 = pGStack_dc;
              unaff_r6 = pGStack_b4;
              unaff_r8 = pGStack_d8;
              unaff_r11 = UStack_ec.m_UnityRuntimeReferenceData.cachedPtr;
              if (pUVar10 != (UnityEngine_Transform *)0x0) {
                UVar33 = UnityEngine.Transform::get_position(&UStack_ec,pUVar10);
                UVar33 = UnityEngine.Vector3::op_Multiply(auStack_f8,UVar33,d,(void *)0x0);
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_01;
                b_00.z = extraout_s5_00;
                auVar37._0_12_ =
                     UnityEngine.Vector3::op_Addition(&pvStack_104,UVar33,b_00,(void *)0x0);
                __this_00.m_Direction.z = (float)pGStack_dc;
                __this_00.m_Direction.y = (float)UStack_ec.m_UnityRuntimeReferenceData.cachedPtr;
                __this_00.m_Origin.y = (float)pvStack_104;
                __this_00.m_Origin.x = (float)&uStack_54;
                __this_00.m_Origin.z = (float)(undefined4)uStack_100;
                __this_00.m_Direction.x = (float)uStack_100._4_4_;
                UVar33.y = (float)b_00.y;
                UVar33.x = (float)extraout_s3_02;
                UVar33.z = b_00.z;
                auVar37._12_4_ = extraout_s3_02;
                UnityEngine.Ray::_ctor(__this_00,auVar37._0_12_,UVar33,pGStack_d8);
                unaff_r10 = pGStack_40;
                unaff_r8 = pGStack_44;
                pUVar56 = pUStack_48;
                puVar13 = PTR_DAT_0127cc1c;
                iVar16 = *(int *)PTR_DAT_0127cc1c;
                ray.m_Origin.y = fStack_50;
                ray.m_Origin.x = (float)uStack_54;
                ray.m_Origin.z = fStack_4c;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  auVar37._0_4_ = func_0x00e97f1c();
                  auVar37._4_12_ = extraout_var_00;
                  iVar16 = *(int *)puVar13;
                }
                iVar16 = *(int *)(iVar16 + 0x50);
                unaff_r11 = (GameApp *)0x447a0000;
                pUVar54 = &UStack_80;
                uVar5 = 0x447a0000;
                pAVar8 = (AudioManager *)(1 << (*(uint *)(iVar16 + 4) & 0x1f));
                uVar28 = 0;
                pvVar20 = (void *)(1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                                  1 << (*(uint *)(iVar16 + 8) & 0x1f) |
                                  1 << (*(uint *)(iVar16 + 0xc) & 0x1f) | (uint)pAVar8 |
                                  1 << (*(uint *)(iVar16 + 0x10) & 0x1f));
                ray.m_Direction.y = (float)unaff_r8;
                ray.m_Direction.x = (float)pUVar56;
                ray.m_Direction.z = (float)unaff_r10;
                pGVar17 = unaff_r8;
                pGVar27 = unaff_r10;
                bVar4 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,pUVar54,auVar37._0_4_,0x447a0000,pvVar20);
                if (bVar4) {
                  pAVar8 = (AudioManager *)(auStack_11c + 0xc);
                  __this_01.m_Normal.z = (float)pGVar17;
                  __this_01.m_Normal.y = (float)pUVar56;
                  __this_01.m_FaceID = (int)pGVar27;
                  __this_01.m_Distance = (float)pUVar54;
                  __this_01.m_UV.x = (float)uVar5;
                  __this_01.m_UV.y = (float)pvVar20;
                  __this_01.m_Collider = (UnityEngine_Collider *)uVar28;
                  __this_01.m_Point.y = (float)&UStack_80;
                  __this_01.m_Point.x = (float)pAVar8;
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                  UVar33 = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe88);
                  pfVar11 = &fStack_108;
                  pfVar22 = &fStack_10c;
                  fVar31 = extraout_s4_01;
                  fVar51 = extraout_s5_01;
                  fVar50 = extraout_s3_03;
                }
                else {
                  pGVar17 = (GameApp *)0x0;
                  pUVar10 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)pGVar25,(void *)0x0);
                  unaff_r6 = pGVar6;
                  if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0006ed18;
                  pAVar8 = (AudioManager *)auStack_11c;
                  UVar33 = UnityEngine.Transform::TransformPoint
                                     ((UnityEngine_Transform *)pAVar8,auVar37._0_4_,auVar37._4_4_,
                                      auVar37._8_4_,pUVar10);
                  pfVar11 = (float *)(auStack_11c + 8);
                  pfVar22 = (float *)(auStack_11c + 4);
                  fVar31 = extraout_s4_02;
                  fVar51 = extraout_s5_02;
                  fVar50 = extraout_s3_04;
                }
                pGVar25 = (GameApp *)*pfVar11;
                unaff_r11 = (GameApp *)*pfVar22;
                pGVar17 = (GameApp *)0x0;
                pNVar29 = pGVar6->networkMgr;
                uStack_124 = 0;
                UStack_134.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                unaff_r10 = pAVar8->klass;
                uStack_120 = 0;
                UnityEngine.Vector3::_ctor
                          (UVar33,fVar50,fVar31,fVar51,
                           &UStack_134.m_UnityRuntimeReferenceData.cachedPtr);
                unaff_r6 = (GameApp *)0x0;
                unaff_r8 = pGVar25;
                if (pNVar29 != (NetworkManager *)0x0) {
                  UVar33 = UnityEngine.Transform::TransformPoint(&UStack_134,UVar33,pNVar29);
                  b_01.y = (float)extraout_s4_03;
                  b_01.x = (float)extraout_s3_05;
                  b_01.z = extraout_s5_03;
                  UVar33 = UnityEngine.Vector3::op_Subtraction(&uStack_140,UVar33,b_01,(void *)0x0);
                  uStack_90 = uStack_138;
                  uStack_98 = uStack_140;
                  auVar38._0_12_ = UnityEngine.Vector3::get_normalized(UVar33,&pvStack_14c);
                  auVar38._12_4_ = extraout_s3_06;
                  pGVar6 = unaff_r11;
                  pGVar27 = (GameApp *)
                            UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127cfd8,(void *)0x0);
                  if (pGVar27 != (GameApp *)0x0) {
                    if (pGVar27->klass != *(void **)PTR_DAT_0127c750) {
                      pGVar27 = (GameApp *)0x0;
                    }
                    pGVar17 = pGVar27;
                  }
                  unaff_r11 = (GameApp *)0x0;
                  UVar39 = UnityEngine.Quaternion::LookRotation
                                     (auStack_15c,auVar38._0_12_,(void *)0x0);
                  unaff_r8 = (GameApp *)(auStack_15c + -0x34);
                  rotation.x = UVar39.w;
                  rotation.y = (float)extraout_s4_04;
                  rotation.w = (float)extraout_s6;
                  rotation.z = (float)extraout_s5_04;
                  pUVar12 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)pGVar17,UVar39._0_12_,
                                       rotation,UStack_134.klass);
                  pAVar8 = (AudioManager *)UStack_134.m_UnityRuntimeReferenceData.instanceID;
                  unaff_r6 = UStack_134.monitor;
                  if ((((pUVar12 != (UnityEngine_Object *)0x0) &&
                       (unaff_r6 = UStack_134.monitor, pUVar12->klass == *(void **)PTR_DAT_0127c750)
                       ) && (unaff_r6 = UStack_134.monitor, pUVar12 != (UnityEngine_Object *)0x0))
                     && (unaff_r8 = (GameApp *)
                                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              ((UnityEngine_GameObject *)pUVar12,
                                               *(void **)PTR_DAT_0127cb2c),
                        unaff_r6 = UStack_134.monitor, unaff_r8 != (GameApp *)0x0)) {
                    *(void **)&unaff_r8->httpRequestSent = pvStack_14c;
                    unaff_r8->Base64MinLength = iStack_148;
                    unaff_r11 = (GameApp *)PTR_DAT_0127cb14;
                    unaff_r8->MithrilFromTapjoy = iStack_144;
                    unaff_r8-><LogoFirstPop>k__BackingField = false;
                    unaff_r8-><AdsPoped>k__BackingField = false;
                    *(undefined2 *)&unaff_r8->field_0x4a = 0x4120;
                    unaff_r8-><PreviousOrientation>k__BackingField = 0x40400000;
                    unaff_r8-><FlurryStatus>k__BackingField = 0x41000000;
                    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                      UVar39.x = (float)func_0x00e97f1c();
                      UVar39.y = (float)extraout_var_01._0_4_;
                      UVar39.z = (float)extraout_var_01._4_4_;
                      UVar39.w = (float)extraout_var_01._8_4_;
                    }
                    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    unaff_r6 = UStack_134.monitor;
                    if ((pGVar27 != (GameApp *)0x0) &&
                       (pGVar7 = GameApp::GetGameMode(pGVar27,(void *)0x0),
                       unaff_r6 = UStack_134.monitor, pGVar7 != (GameMode *)0x0)) {
                      bVar4 = GameMode::IsVSMode(pGVar7,(void *)0x0);
                      puVar13 = PTR_DAT_0127cd10;
                      fVar31 = UVar39.x;
                      if (bVar4) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                          fVar31 = (float)func_0x00e97f1c();
                        }
                        VSMath::GetDamageInVS((void *)0x0,fVar31,(void *)0x46abe000);
                        auVar40._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar13 + 0x50) + 0x4c);
                        auVar40._4_12_ = extraout_var_02;
                        uVar32 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar40._0_8_,2,
                                                 0x20);
                        uVar32 = FPToFixed(uVar32,0,0,3,0x20);
                        puVar13 = (undefined *)uVar32;
                      }
                      else {
                        puVar13 = &UNK_000055f0;
                      }
                      unaff_r8-><FlurrySize>k__BackingField = (int)puVar13;
                      *(undefined4 *)&unaff_r8-><AppStatus>k__BackingField = 0x16;
                      *(undefined1 *)((int)&unaff_r8-><SponsorPayStatus>k__BackingField + 1) = 1;
                      unaff_r8->AverageSendPacket = (float)unaff_r10;
                      unaff_r8->AverageSendByte = (float)pGVar6;
                      unaff_r8->AverageReceivePacket = (float)pGVar25;
                      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      unaff_r6 = UStack_134.monitor;
                      if ((pGVar6 != (GameApp *)0x0) &&
                         (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0),
                         unaff_r6 = UStack_134.monitor, pGVar7 != (GameMode *)0x0)) {
                        unaff_r8 = (GameApp *)0x0;
                        bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
                        if (!bVar4) {
                          return;
                        }
                        pGVar17 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                        auVar41._4_12_ = extraout_var_03;
                        auVar41._0_4_ = extraout_s0;
                        dir.x = extraout_var_03._8_4_;
                        dir.y = (float)extraout_s4_05;
                        dir.z = extraout_s5_05;
                        PlayerImpactWaveRequest::_ctor
                                  ((PlayerImpactWaveRequest *)pGVar17,0x16,auVar41._0_12_,dir,
                                   UStack_134.klass);
                        if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        unaff_r6 = UStack_134.monitor;
                        if ((pGVar6 != (GameApp *)0x0) &&
                           (pNVar29 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                           unaff_r6 = UStack_134.monitor, pNVar29 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar29,pGVar17,(void *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006ed18:
    pGVar6 = (GameApp *)func_0x00e899f0();
    uStack_198 = 0x6ed1d;
    pGStack_1b4 = unaff_r8;
    pGStack_1b0 = unaff_r10;
    pGStack_1ac = unaff_r11;
    pAStack_1a8 = pAVar8;
    pGStack_1a4 = pGVar17;
    pGStack_1a0 = unaff_r6;
    puStack_19c = auStack_24;
    if (cRam0141c4e0 == '\0') {
      uVar5 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0x101);
      *(undefined4 *)PTR_DAT_0127cc54 = uVar5;
      uVar5 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar5;
      uVar5 = func_0x00e8e864(0x80000119);
      *(undefined4 *)PTR_DAT_0127cb38 = uVar5;
      uVar5 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar5;
      uVar5 = func_0x00e8f1d0(0x147);
      *(undefined4 *)PTR_DAT_0127cfdc = uVar5;
      cRam0141c4e0 = '\x01';
    }
    UStack_1f8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    UStack_1f8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    UStack_1f8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_1cc = 0;
    pGStack_1b8 = (GameApp *)0x0;
    UStack_1f8.m_Normal.y = 0.0;
    uStack_204 = 0;
    auStack_21c._12_4_ = 0;
    auStack_21c._16_4_ = 0;
    pGStack_1bc = (GameApp *)0x0;
    UStack_1f8.m_Point.x = 0.0;
    uStack_1fc = 0;
    iStack_208 = 0;
    UStack_1f8.m_Normal.z = UStack_1f8.m_Point.y;
    UStack_1f8.m_FaceID = (int)UStack_1f8.m_Point.z;
    UStack_1f8.m_Distance = UStack_1f8.m_Normal.x;
    UStack_1f8.m_UV.x = UStack_1f8.m_Point.y;
    UStack_1f8.m_UV.y = UStack_1f8.m_Point.z;
    UStack_1f8.m_Collider = (UnityEngine_Collider *)UStack_1f8.m_Normal.x;
    fStack_1c8 = UStack_1f8.m_Point.y;
    fStack_1c4 = UStack_1f8.m_Point.z;
    pGStack_1c0 = (GameWorld *)UStack_1f8.m_Normal.x;
    pAVar8 = AudioManager::GetInstance((void *)0x0,&UStack_1f8.m_Normal.y);
    unaff_r10 = pGVar6;
    if (pGVar6->networkMgr != (NetworkManager *)0x0) {
      auVar42._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_21c,pGVar6->networkMgr);
      auVar42._12_4_ = extraout_s3_07;
      if (pAVar8 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar8,*(System_String **)PTR_DAT_0127cfd4,auVar42._0_12_,
                   (void *)auStack_21c._0_4_);
        pUVar9 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        unaff_r6 = (GameApp *)auStack_21c._8_4_;
        if (((pUVar9 != (UnityEngine_Camera *)0x0) &&
            (pAVar8 = (AudioManager *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar9,*(void **)PTR_DAT_0127ca88),
            pAVar8 != (AudioManager *)0x0)) &&
           (unaff_r6 = (GameApp *)
                       UnityEngine.Component::get_camera
                                 ((UnityEngine_Component *)pAVar8,(void *)0x0),
           unaff_r6 != (GameApp *)0x0)) {
          pUVar10 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)unaff_r6,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            uStack_1cc = 0;
          }
          else {
            func_0x00e0c254(&uStack_1cc,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            auVar3._12_4_ = 0;
            auVar3._0_12_ = extraout_var_04;
            auVar42 = auVar3 << 0x20;
          }
          iVar16 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar43._4_12_ = auVar42._4_12_;
          auVar43._0_4_ = pAVar8[7].m_UnityRuntimeReferenceData.cachedPtr;
          uVar32 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
          uStack_224 = 0;
          pvStack_228 = (void *)0x0;
          auVar44._8_8_ = auVar42._8_8_;
          auVar44._0_8_ = FloatVectorSub(uVar32,auVar43._0_8_,2,0x20);
          pGStack_220 = (GameApp *)0x0;
          UnityEngine.Vector3::_ctor(auVar44._0_12_,auVar42._12_4_,y_00,z_00,&pvStack_228);
          unaff_r10 = pGStack_220;
          UnityEngine.Camera::ScreenToWorldPoint
                    ((UnityEngine_Camera *)(auStack_240 + 0xc),auVar44._0_12_,unaff_r6);
          unaff_r8 = (GameApp *)0x0;
          pGVar17 = (GameApp *)0x0;
          if (pUVar10 != (UnityEngine_Transform *)0x0) {
            UVar33 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_240,pUVar10);
            b_02.y = (float)extraout_s4_06;
            b_02.x = (float)extraout_s3_08;
            b_02.z = extraout_s5_06;
            UVar33 = UnityEngine.Vector3::op_Subtraction(&uStack_24c,UVar33,b_02,(void *)0x0);
            uStack_1fc = uStack_244;
            uStack_204 = uStack_24c;
            UnityEngine.Vector3::get_normalized
                      (UVar33,&UStack_264.m_UnityRuntimeReferenceData.cachedPtr);
            UVar33 = UnityEngine.Transform::get_position(&UStack_264,pUVar10);
            UVar33 = UnityEngine.Vector3::op_Multiply(auStack_270,UVar33,d_00,(void *)0x0);
            b_03.y = (float)extraout_s4_07;
            b_03.x = (float)extraout_s3_09;
            b_03.z = extraout_s5_07;
            auVar45._0_12_ = UnityEngine.Vector3::op_Addition(apvStack_27c,UVar33,b_03,(void *)0x0);
            __this_02.m_Direction.z = (float)uStack_254;
            __this_02.m_Direction.y = (float)UStack_264.m_UnityRuntimeReferenceData.cachedPtr;
            __this_02.m_Origin.y = (float)apvStack_27c[0];
            __this_02.m_Origin.x = (float)&uStack_1cc;
            __this_02.m_Origin.z = (float)apvStack_27c[1];
            __this_02.m_Direction.x = (float)apvStack_27c[2];
            direction.y = (float)b_03.y;
            direction.x = (float)extraout_s3_10;
            direction.z = b_03.z;
            auVar45._12_4_ = extraout_s3_10;
            UnityEngine.Ray::_ctor(__this_02,auVar45._0_12_,direction,pvStack_250);
            unaff_r11 = pGStack_1b8;
            unaff_r10 = pGStack_1bc;
            pGVar18 = pGStack_1c0;
            puVar13 = PTR_DAT_0127cc1c;
            iVar16 = *(int *)PTR_DAT_0127cc1c;
            ray_00.m_Origin.y = fStack_1c8;
            ray_00.m_Origin.x = (float)uStack_1cc;
            ray_00.m_Origin.z = fStack_1c4;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              auVar45._0_4_ = func_0x00e97f1c();
              auVar45._4_12_ = extraout_var_05;
              iVar16 = *(int *)puVar13;
            }
            iVar16 = *(int *)(iVar16 + 0x50);
            unaff_r8 = (GameApp *)0x447a0000;
            pUVar54 = &UStack_1f8;
            pGVar55 = (GameConfig *)0x447a0000;
            pAVar8 = (AudioManager *)0x1;
            pGVar7 = (GameMode *)0x0;
            method_00 = (UserState *)
                        (1 << (*(uint *)(iVar16 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar16 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar16 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar16 + 4) & 0x1f)
                        | 1 << (*(uint *)(iVar16 + 0x10) & 0x1f));
            ray_00.m_Direction.y = (float)unaff_r10;
            ray_00.m_Direction.x = (float)pGVar18;
            ray_00.m_Direction.z = (float)unaff_r11;
            pGVar17 = unaff_r10;
            pGVar25 = unaff_r11;
            bVar4 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray_00,pUVar54,auVar45._0_4_,0x447a0000,method_00);
            if (bVar4) {
              __this_08 = (UnityEngine_Transform *)(auStack_294 + 0xc);
              __this_03.m_Normal.z = (float)pGVar17;
              __this_03.m_Normal.y = (float)pGVar18;
              __this_03.m_FaceID = (int)pGVar25;
              __this_03.m_Distance = (float)pUVar54;
              __this_03.m_UV.x = (float)pGVar55;
              __this_03.m_UV.y = (float)method_00;
              __this_03.m_Collider = (UnityEngine_Collider *)pGVar7;
              __this_03.m_Point.y = (float)&UStack_1f8;
              __this_03.m_Point.x = (float)__this_08;
              __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
              __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
              UVar33 = UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffd10);
              puVar14 = &uStack_280;
              pfVar11 = &fStack_284;
              fVar31 = extraout_s4_08;
              fVar51 = extraout_s5_08;
              fVar50 = extraout_s3_11;
            }
            else {
              pGVar17 = (GameApp *)0x0;
              pUVar10 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              unaff_r6 = pGVar6;
              if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0006f2e0;
              __this_08 = (UnityEngine_Transform *)auStack_294;
              UVar33 = UnityEngine.Transform::TransformPoint
                                 (__this_08,auVar45._0_4_,auVar45._4_4_,auVar45._8_4_,pUVar10);
              puVar14 = (undefined4 *)(auStack_294 + 8);
              pfVar11 = (float *)(auStack_294 + 4);
              fVar31 = extraout_s4_09;
              fVar51 = extraout_s5_09;
              fVar50 = extraout_s3_12;
            }
            pGVar25 = __this_08->klass;
            unaff_r8 = (GameApp *)0x0;
            pAVar24 = (AudioManager *)*puVar14;
            pNVar29 = pGVar6->networkMgr;
            pGVar6 = (GameApp *)*pfVar11;
            iStack_29c = 0;
            UStack_2ac.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            iStack_298 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar33,fVar50,fVar31,fVar51,&UStack_2ac.m_UnityRuntimeReferenceData.cachedPtr
                      );
            pAVar8 = pAVar24;
            pGVar17 = (GameApp *)0x0;
            unaff_r6 = pGVar6;
            unaff_r11 = pGVar25;
            if (pNVar29 != (NetworkManager *)0x0) {
              UVar33 = UnityEngine.Transform::TransformPoint(&UStack_2ac,UVar33,pNVar29);
              b_04.y = (float)extraout_s4_10;
              b_04.x = (float)extraout_s3_13;
              b_04.z = extraout_s5_10;
              UVar33 = UnityEngine.Vector3::op_Subtraction(&uStack_2b8,UVar33,b_04,(void *)0x0);
              iStack_208 = iStack_2b0;
              auStack_21c._12_4_ = (int)uStack_2b8;
              auStack_21c._16_4_ = uStack_2b8._4_4_;
              auVar46._0_12_ = UnityEngine.Vector3::get_normalized(UVar33,&pGStack_2c4);
              auVar46._12_4_ = extraout_s3_14;
              pGVar17 = (GameApp *)
                        UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127cfdc,(void *)0x0);
              if (pGVar17 != (GameApp *)0x0) {
                if (pGVar17->klass != *(void **)PTR_DAT_0127c750) {
                  pGVar17 = (GameApp *)0x0;
                }
                unaff_r8 = pGVar17;
              }
              pAVar8 = (AudioManager *)0x0;
              UVar39 = UnityEngine.Quaternion::LookRotation(auStack_2d4,auVar46._0_12_,(void *)0x0);
              rotation_00.x = UVar39.w;
              rotation_00.y = (float)extraout_s4_11;
              rotation_00.w = (float)extraout_s6_00;
              rotation_00.z = (float)extraout_s5_11;
              pUVar12 = UnityEngine.Object::Instantiate
                                  ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar39._0_12_,
                                   rotation_00,UStack_2ac.klass);
              pGVar17 = (GameApp *)UStack_2ac.m_UnityRuntimeReferenceData.instanceID;
              unaff_r6 = pGStack_2c4;
              unaff_r10 = UStack_2ac.klass;
              unaff_r11 = pGStack_2c0;
              if (((pUVar12 != (UnityEngine_Object *)0x0) &&
                  (unaff_r6 = pGStack_2c4, pUVar12->klass == *(void **)PTR_DAT_0127c750)) &&
                 ((unaff_r6 = pGStack_2c4, pUVar12 != (UnityEngine_Object *)0x0 &&
                  (pGVar27 = UStack_2ac.klass,
                  pUVar15 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar12,*(void **)PTR_DAT_0127cb38)
                  , unaff_r6 = pGStack_2c4, pUVar15 != (UnityEngine_SpriteRenderer *)0x0)))) {
                pUVar15[3].monitor = pGStack_2c4;
                pAVar8 = (AudioManager *)PTR_DAT_0127cb14;
                pUVar15[3].m_UnityRuntimeReferenceData.instanceID = (int)pGStack_2c0;
                pUVar15[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_2bc;
                pUVar15[4].m_UnityRuntimeReferenceData.instanceID = 0x41a00000;
                pUVar15[4].monitor = (void *)0x40400000;
                pUVar15[5].m_UnityRuntimeReferenceData.instanceID = 0x27;
                pUVar15[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
                pUVar15[6].klass = (void *)0x1;
                *(undefined1 *)((int)&pUVar15[6].monitor + 1) = 0;
                pUVar15[2].monitor = pGVar25;
                pUVar15[2].m_UnityRuntimeReferenceData.instanceID = (int)pGVar6;
                pUVar15[2].m_UnityRuntimeReferenceData.cachedPtr = pAVar24;
                if (((*(byte *)(*(int *)pAVar8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pAVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                pGVar17 = pGStack_2c4;
                unaff_r6 = (GameApp *)0x41a00000;
                if ((pGVar6 != (GameApp *)0x0) &&
                   (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
                  unaff_r8 = (GameApp *)0x0;
                  bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
                  if (!bVar4) {
                    return;
                  }
                  unaff_r6 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                  auVar47._4_12_ = extraout_var_06;
                  auVar47._0_4_ = extraout_s0_00;
                  dir_00.x = extraout_var_06._8_4_;
                  dir_00.y = (float)extraout_s4_12;
                  dir_00.z = extraout_s5_12;
                  PlayerTrackWaveRequest::_ctor
                            ((PlayerTrackWaveRequest *)unaff_r6,0x27,auVar47._0_12_,dir_00,pGVar27);
                  if (((*(byte *)(*(int *)pAVar8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pAVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar6 != (GameApp *)0x0) &&
                     (pNVar29 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                     pNVar29 != (NetworkManager *)0x0)) {
                    NetworkManager::SendRequest(pNVar29,unaff_r6,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0006f2e0:
    uVar32 = func_0x00e899f0();
    method_01 = (Enemy *)((ulonglong)uVar32 >> 0x20);
    unaff_r4 = (GameApp *)uVar32;
    pcStackY_310 = LocalPlayer::GravityForce + 1;
    unaff_r7 = (GameApp *)&ppuStackY_314;
    pGStackY_32c = unaff_r8;
    pGStackY_328 = unaff_r10;
    pGStackY_324 = unaff_r11;
    pAStackY_320 = pAVar8;
    pGStackY_31c = pGVar17;
    pGStackY_318 = unaff_r6;
    ppuStackY_314 = &puStack_19c;
    if (cRam0141c4e4 == '\0') {
      uVar5 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
      uVar5 = func_0x00e8e7f8(0x103);
      method_01 = (Enemy *)PTR_DAT_0127cc2c;
      *(undefined4 *)PTR_DAT_0127cc2c = uVar5;
      cRam0141c4e4 = '\x01';
    }
    unaff_r5 = (Enemy *)&cRam0141c4e4;
    if (unaff_r4[2].monitor == (Enemy *)0x0) {
LAB_0006f50e:
      if ((Player *)unaff_r4[2].gameWorld == (Player *)0x0) {
        return;
      }
      bVar4 = Player::InPlayingState((Player *)unaff_r4[2].gameWorld,method_01);
      if (!bVar4) {
        return;
      }
      if (unaff_r4->networkMgr != (NetworkManager *)0x0) {
        unaff_r5 = (Enemy *)unaff_r4[2].gameWorld;
        UVar33 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStackY_370 + 0xc),unaff_r4->networkMgr);
        if (unaff_r5 != (Enemy *)0x0) {
          Player::OnGravityForce((Player *)unaff_r5,UVar33,(void *)auStackY_370._12_4_);
          unaff_r6 = (GameApp *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar17 != (GameApp *)0x0) &&
             (pGVar7 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
            bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
            if (!bVar4) {
              return;
            }
            pGVar18 = unaff_r4[2].gameWorld;
            pNVar29 = extraout_r1_01;
            if (pGVar18 != (GameWorld *)0x0) {
              pNVar29 = unaff_r4->networkMgr;
            }
            if (pGVar18 != (GameWorld *)0x0 && pNVar29 != (NetworkManager *)0x0) {
              unaff_r5 = pGVar18->lostEnemyList;
              unaff_r11 = (GameApp *)0x0;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_370,pNVar29);
              unaff_r4 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
              auVar49._4_12_ = extraout_var_08;
              auVar49._0_4_ = extraout_s0_02;
              pGStackY_388 = (GameApp *)auStackY_370._8_4_;
              uStackY_384 = 0;
              PlayerGravityForceRequest::_ctor
                        ((PlayerGravityForceRequest *)unaff_r4,(int)unaff_r5,auVar49._0_12_,
                         (void *)auStackY_370._0_4_);
              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r10 = (GameApp *)auStackY_370._8_4_;
              if ((pGVar17 != (GameApp *)0x0) &&
                 (pNVar29 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                 pNVar29 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar29,unaff_r4,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    else {
      unaff_r5 = (Enemy *)Enemy::GetState(unaff_r4[2].monitor,(void *)0x0);
      unaff_r6 = (GameApp *)PTR_DAT_0127cac4;
      iVar16 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)unaff_r6;
      }
      method_01 = *(Enemy **)(*(int *)(iVar16 + 0x50) + 0x14);
      if (unaff_r5 == method_01) goto LAB_0006f50e;
      unaff_r5 = unaff_r4[2].monitor;
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (unaff_r5 != (Enemy *)0x0) {
        unaff_r6 = *(GameApp **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x18);
        func_0x00e97d5c(&UStackY_340.m_UnityRuntimeReferenceData.cachedPtr,0xd,unaff_r5);
        (*(code *)*puStackY_330)(UStackY_340.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
        if (unaff_r4[2].monitor != (Enemy *)0x0) {
          Enemy::SetStartGravityForceTimeNow(unaff_r4[2].monitor,(void *)0x0);
          if (unaff_r4->networkMgr != (NetworkManager *)0x0) {
            unaff_r5 = unaff_r4[2].monitor;
            unaff_r6 = (GameApp *)0x0;
            UVar33 = UnityEngine.Transform::get_position(&UStackY_340,unaff_r4->networkMgr);
            if (unaff_r5 != (Enemy *)0x0) {
              pGStackY_388 = (GameApp *)0x0;
              Enemy::SetGravityForceTarget(unaff_r5,UVar33,UStackY_340.klass);
              if (unaff_r4[2].monitor != (Enemy *)0x0) {
                Enemy::StartGravityForceEffect(unaff_r4[2].monitor,(void *)0x0);
                unaff_r11 = (GameApp *)PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar17 != (GameApp *)0x0) &&
                   (pGVar7 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar7 != (GameMode *)0x0))
                {
                  bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
                  method_01 = extraout_r1;
                  if (!bVar4) goto LAB_0006f50e;
                  if (unaff_r4[2].monitor != (Enemy *)0x0) {
                    enemyID = Enemy::get_EnemyID(unaff_r4[2].monitor,(void *)0x0);
                    unaff_r8 = (GameApp *)(int)enemyID;
                    if ((unaff_r4[2].monitor != (Enemy *)0x0) &&
                       (pUVar10 = Enemy::GetTransform(unaff_r4[2].monitor,(void *)0x0),
                       pUVar10 != (UnityEngine_Transform *)0x0)) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStackY_358 + 0xc),pUVar10);
                      if (unaff_r4->networkMgr != (NetworkManager *)0x0) {
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStackY_358,unaff_r4->networkMgr);
                        unaff_r10 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                        auVar48._4_12_ = extraout_var_07;
                        auVar48._0_4_ = extraout_s0_01;
                        pGStackY_388 = pGStackY_348;
                        uStackY_384 = uStackY_344;
                        pvStackY_380 = (void *)auStackY_358._0_4_;
                        pGStackY_37c = (GameApp *)auStackY_358._4_4_;
                        pEStackY_378 = (Enemy *)auStackY_358._8_4_;
                        uStackY_374 = 0;
                        speed.x = extraout_var_07._8_4_;
                        speed.y = (float)extraout_s4_13;
                        speed.z = extraout_s5_13;
                        EnemyStateRequest::_ctor
                                  ((EnemyStateRequest *)unaff_r10,enemyID,5,auVar48._0_12_,speed,
                                   (void *)auStackY_358._12_4_);
                        if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        unaff_r5 = (Enemy *)auStackY_358._8_4_;
                        unaff_r6 = (GameApp *)auStackY_358._4_4_;
                        if ((pGVar17 != (GameApp *)0x0) &&
                           (pNVar29 = GameApp::GetNetworkManager(pGVar17,(void *)0x0),
                           pNVar29 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar29,unaff_r10,(void *)0x0);
                          method_01 = extraout_r1_00;
                          goto LAB_0006f50e;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar32 = func_0x00e899f0();
    __this_04 = (Player *)uVar32;
    pGStackY_38c = (GameApp *)0x6f5ff;
    if (cRam0141c4b0 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdf);
      *(undefined4 *)PTR_DAT_0127cc24 = uVar5;
      cRam0141c4b0 = '\x01';
    }
    if (__this_04->userState == (UserState *)0x0) {
LAB_0006f6f4:
      func_0x00e899f0();
      return;
    }
    w = UserState::GetWeaponInBag(__this_04->userState,(int)((ulonglong)uVar32 >> 0x20),(void *)0x0)
    ;
    if (w == __this_04->weapon) {
      return;
    }
    if (w != (Weapon *)0x0) {
      Player::ChangeWeapon(__this_04,w,method_03);
    }
    puVar13 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar17 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameMode(pGVar17,(void *)0x0), pGVar7 == (GameMode *)0x0))
    goto LAB_0006f6f4;
    bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    if (!bVar4) {
      return;
    }
    pGVar17 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
    PlayerChangeWeaponRequest::_ctor
              ((PlayerChangeWeaponRequest *)pGVar17,(byte)((ulonglong)uVar32 >> 0x20),(void *)0x0);
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar6 = (GameApp *)GameApp::GetNetworkManager(pGVar6,(void *)0x0), pGVar6 == (GameApp *)0x0
       )) goto LAB_0006f6f4;
    register0x00000054 = (BADSPACEBASE *)&pGStackY_388;
    unaff_lr = pGStackY_38c;
  }
  else {
    bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    if (!bVar4) {
      return;
    }
    uVar52 = FPToFixed(uVar52,0,0,3,0x20);
    pGVar17 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc38);
    PlayerHpRecoveryRequest::_ctor((PlayerHpRecoveryRequest *)pGVar17,0,(short)uVar52,(void *)0x0);
    pGVar6 = (GameApp *)pLVar19->networkMgr;
    if (pGVar6 == (GameApp *)0x0) goto LAB_0006e68a;
    uVar52 = unaff_d8;
  }
  pvVar20 = (void *)0x0;
  *(GameApp **)((int)register0x00000054 + -4) = unaff_lr;
  *(GameApp **)((int)register0x00000054 + -8) = unaff_r7;
  *(GameApp **)((int)register0x00000054 + -0xc) = (GameApp *)unaff_r5;
  *(GameApp **)((int)register0x00000054 + -0x10) = unaff_r4;
  __this_06 = (SendPacketCache *)pGVar6->Base64MinLength;
  if (__this_06 == (SendPacketCache *)0x0) {
    __this_06 = (SendPacketCache *)func_0x00e899f0();
    pvVar20 = extraout_r2;
  }
  SendPacketCache::AddPacket(__this_06,pGVar17,pvVar20);
  pGVar25 = *(GameApp **)((int)register0x00000054 + -0x10);
  pGVar27 = *(GameApp **)((int)register0x00000054 + -0xc);
  *(GameApp **)((int)register0x00000054 + -4) = *(GameApp **)((int)register0x00000054 + -4);
  *(GameApp **)((int)register0x00000054 + -8) = *(GameApp **)((int)register0x00000054 + -8);
  *(GameApp **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(GameApp **)((int)register0x00000054 + -0x10) = pGVar27;
  *(GameApp **)((int)register0x00000054 + -0x14) = pGVar25;
  *(GameApp **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(GameApp **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(GameApp **)((int)register0x00000054 + -0x20) = unaff_r8;
  if (cRam0141dd30 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar5;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar5;
  }
  pGVar25 = (GameApp *)PTR_DAT_0127e81c;
  *(GameApp **)((int)register0x00000054 + -0x2c) = (GameApp *)0x0;
  *(GameApp **)((int)register0x00000054 + -0x30) = (GameApp *)0x0;
  pGVar6->AverageReceivePacket = (float)((int)pGVar6->AverageReceivePacket + 1);
  pGVar27 = (GameApp *)pGVar6->AverageReceiveByte;
  iVar16 = func_0x001a2a3c(pGVar17,pGVar25->klass);
  if (iVar16 != 0) {
    uVar5 = func_0x001a2a3c(pGVar17,pGVar25->klass);
    func_0x00e97d5c((GameApp **)((int)register0x00000054 + -0x28),4,uVar5);
    iVar16 = (*(*(GameApp **)((int)register0x00000054 + -0x24))->klass)
                       (*(GameApp **)((int)register0x00000054 + -0x28));
    pGVar17 = (GameApp *)0x0;
    if (iVar16 != 0) {
      if (*(uint *)(iVar16 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pGVar25 = (GameApp *)PTR_DAT_0127c1ec;
      pGVar6->AverageReceiveByte = (float)((int)&pGVar27->klass + *(byte *)(iVar16 + 0x11) + 2);
      if (((*(byte *)(*(int *)pGVar25 + 0xad) & 1) != 0) && (*(int *)(*(int *)pGVar25 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now
                ((System_DateTime *)((int)register0x00000054 + -0x3c),(void *)0x0,(void *)0x0);
      unaff_r11 = (GameApp *)&pGVar6->gameMode;
      pGVar17 = *(GameApp **)&(((System_DateTime *)unaff_r11)->ticks)._ticks;
      pGVar30 = (GameApp *)pGVar6->AverageSendPacket;
      pGVar27 = (GameApp *)pGVar6->AverageSendByte;
      *(GameApp **)((int)register0x00000054 + -0x68) =
           *(GameApp **)((int)register0x00000054 + -0x34);
      *(GameApp **)((int)register0x00000054 + -100) = pGVar17;
      *(GameApp **)((int)register0x00000054 + -0x60) = pGVar30;
      *(GameApp **)((int)register0x00000054 + -0x5c) = pGVar27;
      *(GameApp **)((int)register0x00000054 + -0x58) = (GameApp *)0x0;
      d1.kind = *(int *)((int)register0x00000054 + -0x68);
      d1.ticks._ticks = *(longlong *)((int)register0x00000054 + -0x3c);
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)((int)register0x00000054 + -0x44),(void *)0x0,d1,
                 *(System_DateTime *)((int)register0x00000054 + -100),
                 *(GameApp **)((int)register0x00000054 + -0x58));
      *(GameApp **)((int)register0x00000054 + -0x2c) =
           *(GameApp **)((int)register0x00000054 + -0x40);
      *(GameApp **)((int)register0x00000054 + -0x30) =
           *(GameApp **)((int)register0x00000054 + -0x44);
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = (GameApp **)((int)register0x00000054 + -0x30);
      System.TimeSpan::get_TotalSeconds(__this_09,method_04);
      unaff_r10 = (GameApp *)PTR_DAT_0127cb14;
      if ((float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_00) <= 1.0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pGVar27 = (GameApp *)pGVar6->AverageReceivePacket;
      __this_10._ticks._4_4_ = 0;
      __this_10._ticks._0_4_ = (GameApp **)((int)register0x00000054 + -0x30);
      System.TimeSpan::get_TotalSeconds(__this_10,method_05);
      pGVar17 = (GameApp *)0x0;
      if (pGVar30 != (GameApp *)0x0) {
        uVar32 = FixedToFP(CONCAT44(pGVar27,pGVar27),0,0,0,0x20);
        pGVar30->AverageSendPacket =
             (float)uVar32 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_01);
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pGVar27 = (GameApp *)pGVar6->AverageReceiveByte;
        __this_11._ticks._4_4_ = 0;
        __this_11._ticks._0_4_ = (GameApp **)((int)register0x00000054 + -0x30);
        System.TimeSpan::get_TotalSeconds(__this_11,method_06);
        if (pGVar17 != (GameApp *)0x0) {
          uVar32 = FixedToFP(CONCAT44(pGVar27,pGVar27),0,0,0,0x20);
          pGVar17->AverageSendByte =
               (float)uVar32 / (float)(double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_02);
          pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar30 != (GameApp *)0x0) {
            if (50.0 < pGVar30->AverageSendPacket) {
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar30 == (GameApp *)0x0) goto LAB_001a293e;
              *(GameApp **)((int)register0x00000054 + -0x48) = (GameApp *)pGVar30->AverageSendPacket
              ;
              pvVar20 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                (GameApp **)((int)register0x00000054 + -0x48));
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar20,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
            }
            pGVar6->AverageReceivePacket = 0.0;
            pGVar6->AverageReceiveByte = 0.0;
            if (((*(byte *)(*(int *)pGVar25 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pGVar25 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now
                      ((System_DateTime *)((int)register0x00000054 + -0x54),(void *)0x0,(void *)0x0)
            ;
            lVar53 = *(longlong *)((int)register0x00000054 + -0x54);
            pGVar6->AverageSendByte = (float)*(GameApp **)((int)register0x00000054 + -0x4c);
            (((System_DateTime *)unaff_r11)->ticks)._ticks = lVar53;
            return;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar16 = -(int)extraout_r1_02;
  *(GameApp **)((int)register0x00000054 + -0x6c) = (GameApp *)0x1a2943;
  *(GameApp **)((int)register0x00000054 + -0x70) = (GameApp *)((int)register0x00000054 + -8);
  *(GameApp **)((int)register0x00000054 + -0x74) = pGVar17;
  *(GameApp **)((int)register0x00000054 + -0x78) = pGVar25;
  puVar13 = extraout_r1_02;
  if (cRam0141dd28 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2f2);
    puVar13 = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar5;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar16 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar16 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
      bVar4 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar16 + 0x38),puVar13);
      cVar1 = bVar4;
      if (!bVar4) {
        cVar1 = *(char *)(iVar16 + 0x40);
      }
      if (bVar4 || cVar1 != '\0') {
        return;
      }
      if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
        pvVar20 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar16 + 0x38),method_02);
        iVar21 = func_0x001a2a3c(pvVar20,*(undefined4 *)PTR_DAT_0127e81c);
        iVar16 = *(int *)(iVar16 + 0x18);
        if (iVar16 != 0) {
          pGVar17 = *(GameApp **)((int)register0x00000054 + -0x78);
          pGVar25 = *(GameApp **)((int)register0x00000054 + -0x74);
          *(GameApp **)((int)register0x00000054 + -0x6c) =
               *(GameApp **)((int)register0x00000054 + -0x6c);
          *(GameApp **)((int)register0x00000054 + -0x70) =
               *(GameApp **)((int)register0x00000054 + -0x70);
          *(GameApp **)((int)register0x00000054 + -0x74) = pGVar27;
          *(GameApp **)((int)register0x00000054 + -0x78) = pGVar25;
          *(GameApp **)((int)register0x00000054 + -0x7c) = pGVar17;
          *(GameApp **)((int)register0x00000054 + -0x80) = unaff_r11;
          *(GameApp **)((int)register0x00000054 + -0x84) = unaff_r10;
          *(GameApp **)((int)register0x00000054 + -0x88) = pGVar6;
          puVar26 = (undefined8 *)((uint)((int)register0x00000054 + -200) & 0xfffffff0);
          *puVar26 = uVar52;
          puVar26[1] = unaff_d9;
          puVar26[2] = unaff_d10;
          puVar26[3] = unaff_d11;
          puVar26[4] = unaff_d12;
          puVar26[5] = unaff_d13;
          puVar26[6] = unaff_d14;
          puVar26[7] = unaff_d15;
          *(int *)(puVar26 + -9) = iVar16;
          cVar1 = cRam0141dd74;
          *(undefined **)((int)puVar26 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar26 + -3) = &UNK_0125aa84;
          *(GameApp ***)((int)puVar26 - 0x14) = (GameApp **)((int)register0x00000054 + -0x70);
          *(undefined8 **)((int)puVar26 - 0xc) = puVar26 + -0xe;
          *(undefined **)(puVar26 + -2) = &UNK_001a2d6d;
          __Unwind_SjLj_Register((int)puVar26 - 0x34);
          if (cVar1 == '\0') {
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            uVar5 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar5;
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            uVar5 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            uVar5 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar5;
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            uVar5 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar5;
            *(undefined4 *)(puVar26 + -6) = 0xffffffff;
            uVar5 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar5;
          }
          if (iVar21 == 0) {
            *(undefined4 *)(puVar26 + -6) = 1;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar26 + -6) = 2;
          *(int *)((int)puVar26 - 0x4c) = iVar21;
          func_0x00e97d5c((int)puVar26 - 0x44,4,iVar21);
          uVar5 = *(undefined4 *)((int)puVar26 - 0x44);
          pcVar23 = (code *)**(undefined4 **)(puVar26 + -8);
          *(undefined4 *)(puVar26 + -6) = 3;
          iVar16 = (*pcVar23)(uVar5);
          iVar21 = *(int *)(*(int *)(puVar26 + -9) + 0x30);
          if (iVar21 == 0) {
            *(undefined4 *)(puVar26 + -6) = 4;
            iVar21 = func_0x00e899f0();
            iVar16 = extraout_r2_00;
          }
          if (iVar16 == 0) {
            *(undefined4 *)(puVar26 + -6) = 5;
            iVar21 = func_0x00e899f0();
            iVar16 = extraout_r2_01;
          }
          *(undefined4 *)(puVar26 + -0xb) = *(undefined4 *)(iVar21 + 0xc);
          puVar13 = PTR_DAT_0127e778;
          *(undefined4 *)((int)puVar26 - 0x54) = *(undefined4 *)PTR_DAT_0127e82c;
          uVar5 = *(undefined4 *)puVar13;
          *(undefined4 *)(puVar26 + -6) = 6;
          *(int *)(puVar26 + -10) = iVar16;
          __this_07 = (System_AsyncCallback *)func_0x00e919f4(uVar5);
          *(undefined4 *)(puVar26 + -6) = 7;
          method_07 = *(void **)((int)puVar26 - 0x54);
          pvVar20 = *(void **)(puVar26 + -9);
          *(System_AsyncCallback **)((int)puVar26 - 0x54) = __this_07;
          System.AsyncCallback::_ctor(__this_07,pvVar20,method_07,(void *)0x0);
          uVar28 = *(undefined4 *)((int)puVar26 - 0x54);
          uVar5 = *(undefined4 *)(puVar26 + -10);
          iVar16 = *(int *)(*(int *)(puVar26 + -9) + 0x30);
          if (iVar16 == 0) {
            *(undefined4 *)(puVar26 + -6) = 8;
            func_0x00e899f0();
            uVar5 = extraout_r1_03;
            iVar16 = extraout_r2_02;
          }
          uVar52 = CONCAT44(uVar5,*(int *)(puVar26 + -0xb));
          if (*(int *)(puVar26 + -0xb) == 0) {
            *(undefined4 *)(puVar26 + -6) = 9;
            uVar52 = func_0x00e899f0();
            iVar16 = extraout_r2_03;
          }
          pvVar20 = (void *)((ulonglong)uVar52 >> 0x20);
          uVar5 = *(undefined4 *)(iVar16 + 0xc);
          iVar16 = *(int *)((int)pvVar20 + 0xc);
          *(undefined4 *)(puVar26 + -6) = 10;
          *(undefined4 *)(puVar26 + -0xe) = 0;
          *(undefined4 *)((int)puVar26 - 0x6c) = uVar28;
          *(undefined4 *)(puVar26 + -0xd) = uVar5;
          *(undefined4 *)((int)puVar26 - 100) = 0;
          System.Net.Sockets.Socket::BeginSend
                    ((System_Net_Sockets_Socket *)uVar52,pvVar20,0,iVar16,*(int *)(puVar26 + -0xe),
                     *(System_AsyncCallback **)((int)puVar26 - 0x6c),*(void **)(puVar26 + -0xd),
                     *(void **)((int)puVar26 - 100));
          *(undefined4 *)(puVar26 + -6) = 0xb;
          UnityEngine.Debug::Log((void *)0x0,*(void **)((int)puVar26 - 0x4c),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar26 - 0x34);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



