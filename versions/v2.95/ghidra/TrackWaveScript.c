// TrackWaveScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TrackWaveScript___ctor (TrackWaveScript_o* __this, const MethodInfo* method);
// RVA 0xd78e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackWaveScript::_ctor(TrackWaveScript *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *__this_00;
  
  if (cRam0141cbe0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar2;
    uVar2 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar2;
    cRam0141cbe0 = '\x01';
  }
  __this->life = 2.0;
  __this->isLocal = true;
  __this->gravity = 16.0;
  puVar1 = PTR_DAT_0127d27c;
  __this->initAngel = 50.0;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_00,*(void **)PTR_DAT_0127d274);
  __this->enemyhitSet = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void TrackWaveScript__Start (TrackWaveScript_o* __this, const MethodInfo* method);
// RVA 0xd797c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackWaveScript::Start(TrackWaveScript *__this,void *method)

{
  short damage;
  UnityEngine_Ray __this_00;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  UnityEngine_Transform *pUVar6;
  float extraout_r0;
  UnityEngine_GUILayer *x;
  int iVar7;
  UnityEngine_Component *pUVar8;
  int extraout_r0_00;
  undefined4 extraout_r0_01;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_Component *__this_01;
  undefined4 uVar10;
  GameApp *pGVar11;
  GameWorld *__this_02;
  LocalPlayer *player;
  int iVar12;
  UnityEngine_Object *pUVar13;
  DamageProperty *__this_03;
  GameWorld *__this_04;
  Enemy *__this_05;
  GameMode *pGVar14;
  RemotePlayer *__this_06;
  PlayerHitPlayerRequest *__this_07;
  NetworkManager *__this_08;
  void *pvVar15;
  UnityEngine_Component *__this_09;
  void *extraout_r1;
  UnityEngine_Object *pUVar16;
  System_String *pSVar17;
  undefined4 unaff_r11;
  uint uVar18;
  float d;
  undefined8 uVar19;
  UnityEngine_Vector3 UVar20;
  undefined1 extraout_var [12];
  undefined1 auVar21 [16];
  undefined1 auVar29 [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar22 [16];
  UnityEngine_Vector3 a;
  float d_00;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar26 [16];
  UnityEngine_Quaternion UVar27;
  undefined4 extraout_s3;
  undefined1 auVar28 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 unaff_d8;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  void *pvStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [24];
  void *pvStack_118;
  undefined4 uStack_114;
  void *pvStack_110;
  undefined1 auStack_10c [24];
  undefined1 auStack_f4 [16];
  void *pvStack_e4;
  undefined1 auStack_dc [16];
  UnityEngine_Transform UStack_cc;
  UnityEngine_Transform UStack_b0;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  undefined1 auStack_62 [30];
  int iStack_44;
  void *pvStack_40;
  undefined1 auStack_38 [12];
  TrackWaveScript *pTStack_2c;
  undefined4 uStack_28;
  
  if (cRam0141cbe4 == '\x01') {
    pvVar15 = *(void **)PTR_DAT_0127d5dc;
  }
  else {
    uVar10 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar10;
    uVar10 = func_0x00e8e864(0x800002ae);
    *(undefined4 *)PTR_DAT_0127d12c = uVar10;
    pvVar15 = (void *)func_0x00e8f1d0(0x63e);
    *(void **)PTR_DAT_0127d5dc = pvVar15;
    cRam0141cbe4 = '\x01';
  }
  UnityEngine.Debug::Log((void *)0x0,pvVar15,(void *)0x0);
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->proTransform = pUVar6;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar21._12_4_ = 0;
  auVar21._0_12_ = extraout_var;
  auVar21 = auVar21 << 0x20;
  __this->createdTime = extraout_r0;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    x = UnityEngine.Component::GetComponent<GUILayer>
                  ((UnityEngine_Component *)pUVar6,*(void **)PTR_DAT_0127d12c);
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    puVar2 = PTR_DAT_0127cd10;
    auVar29 = auVar21._4_12_;
    if (!bVar5) {
      return;
    }
    __this = (TrackWaveScript *)0x0;
    if (x != (UnityEngine_GUILayer *)0x0) {
      pvVar15 = x[1].klass;
      iVar7 = *(int *)PTR_DAT_0127cd10;
      if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
        if (*(int *)(iVar7 + 0x60) == 0) {
          func_0x00e97f1c();
          auVar29 = extraout_var_00;
        }
        iVar7 = *(int *)puVar2;
      }
      auVar22._0_4_ = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x18);
      auVar22._4_12_ = auVar29;
      uVar19 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar15),auVar22._0_8_,2,
                               0x20);
      x[1].klass = (void *)uVar19;
      x[1].monitor = (void *)0x3f266666;
      *(undefined1 *)&x[1].m_UnityRuntimeReferenceData.instanceID = 1;
      return;
    }
  }
  pUVar8 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_28 = 0x141cbe4;
  pTStack_2c = __this;
  d = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  pUVar8[7].m_UnityRuntimeReferenceData.instanceID = extraout_r0_00;
  pUVar6 = pUVar8[3].klass;
  auVar23._0_12_ = UnityEngine.Vector3::op_Multiply(auStack_38,d,a,(void *)0x0);
  auVar23._12_4_ = d_00;
  auVar24._4_12_ = auVar23._4_12_;
  auVar24._0_4_ = pUVar8[7].m_UnityRuntimeReferenceData.instanceID;
  auVar25._0_8_ = auVar24._0_8_;
  auVar25._8_8_ = auVar23._8_8_;
  UVar20 = UnityEngine.Vector3::op_Multiply(&iStack_44,auVar25._0_12_,d_00,(void *)0x0);
  if (pUVar6 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Translate(pUVar6,UVar20,iStack_44,pvStack_40);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar26._0_8_ = extraout_var_01._0_8_ << 0x20;
    auVar26._12_4_ = extraout_var_01._8_4_;
    auVar26._8_4_ = pUVar8[6].m_UnityRuntimeReferenceData.instanceID;
    uVar19 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar26._8_8_,2,0x20);
    if ((float)pUVar8[5].m_UnityRuntimeReferenceData.cachedPtr < (float)uVar19) {
      pUVar9 = UnityEngine.Component::get_gameObject(pUVar8,(void *)0x0);
      UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
    }
    return;
  }
  uVar19 = func_0x00e899f0();
  __this_09 = (UnityEngine_Component *)((ulonglong)uVar19 >> 0x20);
  __this_01 = (UnityEngine_Component *)uVar19;
  if (cRam0141cbe8 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar10;
    uVar10 = func_0x00e8f1d0(0x63f);
    *(undefined4 *)PTR_DAT_0127d5e0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x640);
    *(undefined4 *)PTR_DAT_0127d5e4 = uVar10;
    uVar10 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar10;
    uVar10 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar10;
    uVar10 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar10;
    cRam0141cbe8 = '\x01';
  }
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_98 = 0;
  uStack_84 = 0;
  uStack_a0 = 0;
  UStack_b0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_88 = 0;
  uStack_9c = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d5e0,(void *)0x0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 != (GameApp *)0x0) &&
     (__this_02 = GameApp::GetGameWorld(pGVar11,(void *)0x0), __this_02 != (GameWorld *)0x0)) {
    player = GameWorld::GetPlayer(__this_02,(void *)0x0);
    if (*(char *)&__this_01[6].monitor != '\0') {
      if ((__this_09 == (UnityEngine_Component *)0x0) ||
         (pUVar9 = UnityEngine.Component::get_gameObject(__this_09,(void *)0x0),
         pUVar9 == (UnityEngine_GameObject *)0x0)) goto LAB_000dc224;
      iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
      puVar3 = PTR_DAT_0127cc1c;
      iVar12 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar3;
      }
      if (iVar7 == *(int *)(*(int *)(iVar12 + 0x50) + 0x14)) {
        iVar7 = *(int *)PTR_DAT_0127d5e4;
        if (cRam01424638 == '\0') {
          uVar10 = func_0x00e8f1d0(0x7c5,iVar7,0);
          *(undefined4 *)PTR_DAT_01283fd8 = uVar10;
          cRam01424638 = '\x01';
        }
        if (iVar7 == 0) {
          uVar10 = *(undefined4 *)PTR_DAT_01283fd8;
        }
        else {
          func_0x00e97d5c(auStack_62 + -6,3,iVar7);
          uVar10 = (*pUVar8->klass)(unaff_r11);
        }
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        (*pcRam014249d8)(0,uVar10,0);
        return;
      }
    }
    pSVar17 = *(System_String **)PTR_DAT_0127d534;
    pUVar13 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d530,(void *)0x0);
    pUVar16 = (UnityEngine_Object *)0x0;
    if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar16 = pUVar13;
    }
    if (__this_01[3].klass != (void *)0x0) {
      UnityEngine.Transform::get_position(&UStack_b0,__this_01[3].klass);
      UVar27 = UnityEngine.Quaternion::get_identity
                         (&UStack_cc.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      rotation.x = UVar27.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar16,UVar27._0_12_,rotation,UStack_b0.klass);
      if (*(char *)((int)&__this_01[6].monitor + 1) == '\0') {
        pUVar13 = UnityEngine.Resources::Load((void *)0x0,pSVar17,(void *)0x0);
        pUVar16 = (UnityEngine_Object *)0x0;
        if ((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750)
           ) {
          pUVar16 = pUVar13;
        }
        if (__this_01[3].klass == (void *)0x0) goto LAB_000dc220;
        UnityEngine.Transform::get_position(&UStack_cc,__this_01[3].klass);
        UVar27 = UnityEngine.Quaternion::get_identity(auStack_dc,(void *)0x0);
        rotation_00.x = UVar27.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,pUVar16,UVar27._0_12_,rotation_00,UStack_cc.klass);
        pUVar9 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar9,(void *)0x0);
      }
      __this_03 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      DamageProperty::_ctor(__this_03,(void *)0x0);
      pvVar15 = extraout_r1;
      if (__this_03 != (DamageProperty *)0x0) {
        __this_03->damage = (int)__this_01[6].klass;
        __this_03->criticalAttack = false;
        __this_03->isLocal = *(bool *)&__this_01[6].monitor;
        __this_03->wType = __this_01[5].m_UnityRuntimeReferenceData.instanceID;
        pvVar15 = __this_01[3].klass;
      }
      if (__this_03 != (DamageProperty *)0x0 && pvVar15 != (void *)0x0) {
        auVar28._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_f4 + 0xc),pvVar15);
        puVar3 = PTR_DAT_0127cc1c;
        auVar28._12_4_ = extraout_s3;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          auVar28._0_4_ = func_0x00e97f1c();
          auVar28._4_12_ = extraout_var_02;
        }
        pvVar15 = UnityEngine.Physics::OverlapSphere
                            ((void *)0x0,auVar28._0_12_,auVar28._12_4_,auStack_f4._12_4_,pvStack_e4)
        ;
        puVar4 = PTR_DAT_0127cf98;
        puVar1 = PTR_DAT_0127cac4;
        if (pvVar15 == (void *)0x0) goto LAB_000dc228;
        uVar18 = 0;
        while( true ) {
          if ((int)*(uint *)((int)pvVar15 + 0xc) <= (int)uVar18) {
            return;
          }
          if (*(uint *)((int)pvVar15 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar8 = *(UnityEngine_Component **)((int)pvVar15 + uVar18 * 4 + 0x10);
          pUVar6 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
          if (((pUVar6 == (UnityEngine_Transform *)0x0) ||
              (UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_f4,pUVar6),
              pUVar8 == (UnityEngine_Component *)0x0)) ||
             (pUVar6 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0),
             pUVar6 == (UnityEngine_Transform *)0x0)) break;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_10c + 0xc),pUVar6);
          pUVar6 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) break;
          UVar20 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_10c,pUVar6);
          b.y = (float)extraout_s4_01;
          b.x = (float)extraout_s3_00;
          b.z = extraout_s5_01;
          UVar20 = UnityEngine.Vector3::op_Subtraction(&pvStack_118,UVar20,b,(void *)0x0);
          __this_00.m_Direction.z = (float)uStack_114;
          __this_00.m_Direction.y = (float)pvStack_118;
          __this_00.m_Origin.y = (float)auStack_f4._0_4_;
          __this_00.m_Origin.x = (float)&uStack_98;
          __this_00.m_Origin.z = (float)auStack_f4._4_4_;
          __this_00.m_Direction.x = (float)auStack_f4._8_4_;
          direction.y = (float)b.y;
          direction.x = (float)extraout_s3_01;
          direction.z = b.z;
          UnityEngine.Ray::_ctor(__this_00,UVar20,direction,pvStack_110);
          pUVar6 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) break;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_130 + 0xc),pUVar6);
          pUVar6 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) break;
          UVar20 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_130,pUVar6);
          b_00.y = (float)extraout_s4_02;
          b_00.x = (float)extraout_s3_02;
          b_00.z = extraout_s5_02;
          UVar20 = UnityEngine.Vector3::op_Subtraction(&pvStack_13c,UVar20,b_00,(void *)0x0);
          uStack_9c = uStack_134;
          UStack_b0.m_UnityRuntimeReferenceData.cachedPtr = pvStack_13c;
          uStack_a0 = uStack_138;
          UnityEngine.Vector3::get_sqrMagnitude
                    (UVar20,&UStack_b0.m_UnityRuntimeReferenceData.cachedPtr);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar9 = Enemy::GetEnemyByCollider((void *)0x0,(UnityEngine_Collider *)pUVar8,(void *)0x0)
          ;
          if ((pUVar9 == (UnityEngine_GameObject *)0x0) ||
             (pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0),
             pSVar17 == (System_String *)0x0)) break;
          bVar5 = System.String::StartsWith(pSVar17,*(System_String **)puVar4,(void *)0x0);
          if (bVar5) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar11 == (GameApp *)0x0) break;
            __this_04 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
            pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
            if (__this_04 == (GameWorld *)0x0) break;
            __this_05 = GameWorld::GetEnemyByID(__this_04,pSVar17,(void *)0x0);
            if (__this_05 != (Enemy *)0x0) {
              if (__this_01[8].klass == (void *)0x0) break;
              func_0x00e97d5c(&uStack_80,8);
              iVar7 = (*(code *)*puStack_7c)(uStack_80,__this_05);
              if (iVar7 == 0) {
                Enemy::HitEnemy(__this_05,__this_03,(void *)0x0);
                return;
              }
            }
          }
          iVar7 = UnityEngine.GameObject::get_layer(pUVar9,(void *)0x0);
          iVar12 = *(int *)puVar3;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar3;
          }
          if (iVar7 == *(int *)(*(int *)(iVar12 + 0x50) + 0x24)) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar11 == (GameApp *)0x0) ||
               (pGVar14 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar14 == (GameMode *)0x0))
            break;
            bVar5 = GameMode::IsVSMode(pGVar14,(void *)0x0);
            if ((bVar5) && (*(char *)&__this_01[6].monitor != '\0')) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar11 != (GameApp *)0x0) &&
                 (pGVar14 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar14 != (GameMode *)0x0))
              {
                bVar5 = GameMode::IsTeamMode(pGVar14,(void *)0x0);
                if (bVar5) {
                  pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
                  iVar7 = System.Int32::Parse((void *)0x0,pSVar17,(void *)0x0);
                  __this_06 = GameWorld::GetRemotePlayerByUserID(__this_02,iVar7,(void *)0x0);
                  if ((__this_06 == (RemotePlayer *)0x0) ||
                     (bVar5 = Player::IsSameTeam((Player *)__this_06,(Player *)player,(void *)0x0),
                     bVar5)) goto LAB_000dbf00;
                }
                damage = *(short *)&__this_01[6].klass;
                pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar9,(void *)0x0);
                iVar7 = System.Int32::Parse((void *)0x0,pSVar17,(void *)0x0);
                __this_07 = (PlayerHitPlayerRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                PlayerHitPlayerRequest::_ctor(__this_07,damage,iVar7,false,0x27,(void *)0x0);
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar11 != (GameApp *)0x0) &&
                   (__this_08 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                   __this_08 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
                  return;
                }
              }
              break;
            }
          }
LAB_000dbf00:
          uVar18 = uVar18 + 1;
        }
      }
    }
LAB_000dc220:
    func_0x00e899f0();
  }
LAB_000dc224:
  func_0x00e899f0();
LAB_000dc228:
  func_0x00e899f0();
  return;
}



// void TrackWaveScript__Update (TrackWaveScript_o* __this, const MethodInfo* method);
// RVA 0xd7a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackWaveScript::Update(TrackWaveScript *__this,void *method)

{
  short damage;
  UnityEngine_Ray __this_00;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  float extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_Component *__this_01;
  undefined4 uVar7;
  GameApp *pGVar8;
  GameWorld *__this_02;
  LocalPlayer *player;
  int iVar9;
  int iVar10;
  UnityEngine_Object *pUVar11;
  DamageProperty *__this_03;
  GameWorld *__this_04;
  Enemy *__this_05;
  GameMode *pGVar12;
  RemotePlayer *__this_06;
  PlayerHitPlayerRequest *__this_07;
  NetworkManager *__this_08;
  void *extraout_r1;
  void *pvVar13;
  UnityEngine_Object *pUVar14;
  UnityEngine_Transform *pUVar15;
  UnityEngine_Component *pUVar16;
  System_String *pSVar17;
  undefined4 unaff_r11;
  uint uVar18;
  float d;
  UnityEngine_Vector3 UVar19;
  UnityEngine_Vector3 a;
  float d_00;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  undefined8 uVar26;
  UnityEngine_Quaternion UVar24;
  undefined4 extraout_s3;
  undefined1 auVar25 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [24];
  void *pvStack_100;
  undefined4 uStack_fc;
  void *pvStack_f8;
  undefined1 auStack_f4 [24];
  undefined1 auStack_dc [16];
  void *pvStack_cc;
  undefined1 auStack_c4 [16];
  UnityEngine_Transform UStack_b4;
  UnityEngine_Transform UStack_98;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_4a [30];
  int iStack_2c;
  void *pvStack_28;
  undefined1 auStack_20 [12];
  
  d = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  __this->deltaTime = extraout_r0;
  pUVar15 = __this->proTransform;
  auVar20._0_12_ = UnityEngine.Vector3::op_Multiply(auStack_20,d,a,(void *)0x0);
  auVar20._12_4_ = d_00;
  auVar21._4_12_ = auVar20._4_12_;
  auVar21._0_4_ = __this->deltaTime;
  auVar22._0_8_ = auVar21._0_8_;
  auVar22._8_8_ = auVar20._8_8_;
  UVar19 = UnityEngine.Vector3::op_Multiply(&iStack_2c,auVar22._0_12_,d_00,(void *)0x0);
  if (pUVar15 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::Translate(pUVar15,UVar19,iStack_2c,pvStack_28);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    auVar23._0_8_ = extraout_var._0_8_ << 0x20;
    auVar23._12_4_ = extraout_var._8_4_;
    auVar23._8_4_ = __this->createdTime;
    uVar26 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),auVar23._8_8_,2,0x20);
    if (__this->life < (float)uVar26) {
      pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
    }
    return;
  }
  uVar26 = func_0x00e899f0();
  pUVar16 = (UnityEngine_Component *)((ulonglong)uVar26 >> 0x20);
  __this_01 = (UnityEngine_Component *)uVar26;
  if (cRam0141cbe8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    uVar7 = func_0x00e8f1d0(0x63f);
    *(undefined4 *)PTR_DAT_0127d5e0 = uVar7;
    uVar7 = func_0x00e8f1d0(0x640);
    *(undefined4 *)PTR_DAT_0127d5e4 = uVar7;
    uVar7 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar7;
    uVar7 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar7;
    uVar7 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141cbe8 = '\x01';
  }
  uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_80 = 0;
  uStack_6c = 0;
  uStack_88 = 0;
  UStack_98.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_70 = 0;
  uStack_84 = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d5e0,(void *)0x0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar8 != (GameApp *)0x0) &&
     (__this_02 = GameApp::GetGameWorld(pGVar8,(void *)0x0), __this_02 != (GameWorld *)0x0)) {
    player = GameWorld::GetPlayer(__this_02,(void *)0x0);
    if (*(char *)&__this_01[6].monitor != '\0') {
      if ((pUVar16 == (UnityEngine_Component *)0x0) ||
         (pUVar6 = UnityEngine.Component::get_gameObject(pUVar16,(void *)0x0),
         pUVar6 == (UnityEngine_GameObject *)0x0)) goto LAB_000dc224;
      iVar9 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
      puVar3 = PTR_DAT_0127cc1c;
      iVar10 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      if (iVar9 == *(int *)(*(int *)(iVar10 + 0x50) + 0x14)) {
        iVar9 = *(int *)PTR_DAT_0127d5e4;
        if (cRam01424638 == '\0') {
          uVar7 = func_0x00e8f1d0(0x7c5,iVar9,0);
          *(undefined4 *)PTR_DAT_01283fd8 = uVar7;
          cRam01424638 = '\x01';
        }
        if (iVar9 == 0) {
          uVar7 = *(undefined4 *)PTR_DAT_01283fd8;
        }
        else {
          func_0x00e97d5c(auStack_4a + -6,3,iVar9);
          uVar7 = (*__this->klass)(unaff_r11);
        }
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        (*pcRam014249d8)(0,uVar7,0);
        return;
      }
    }
    pSVar17 = *(System_String **)PTR_DAT_0127d534;
    pUVar11 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d530,(void *)0x0);
    pUVar14 = (UnityEngine_Object *)0x0;
    if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar14 = pUVar11;
    }
    if (__this_01[3].klass != (void *)0x0) {
      UnityEngine.Transform::get_position(&UStack_98,__this_01[3].klass);
      UVar24 = UnityEngine.Quaternion::get_identity
                         (&UStack_b4.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      rotation.x = UVar24.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar14,UVar24._0_12_,rotation,UStack_98.klass);
      if (*(char *)((int)&__this_01[6].monitor + 1) == '\0') {
        pUVar11 = UnityEngine.Resources::Load((void *)0x0,pSVar17,(void *)0x0);
        pUVar14 = (UnityEngine_Object *)0x0;
        if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)
           ) {
          pUVar14 = pUVar11;
        }
        if (__this_01[3].klass == (void *)0x0) goto LAB_000dc220;
        UnityEngine.Transform::get_position(&UStack_b4,__this_01[3].klass);
        UVar24 = UnityEngine.Quaternion::get_identity(auStack_c4,(void *)0x0);
        rotation_00.x = UVar24.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,pUVar14,UVar24._0_12_,rotation_00,UStack_b4.klass);
        pUVar6 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
      }
      __this_03 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      DamageProperty::_ctor(__this_03,(void *)0x0);
      pvVar13 = extraout_r1;
      if (__this_03 != (DamageProperty *)0x0) {
        __this_03->damage = (int)__this_01[6].klass;
        __this_03->criticalAttack = false;
        __this_03->isLocal = *(bool *)&__this_01[6].monitor;
        __this_03->wType = __this_01[5].m_UnityRuntimeReferenceData.instanceID;
        pvVar13 = __this_01[3].klass;
      }
      if (__this_03 != (DamageProperty *)0x0 && pvVar13 != (void *)0x0) {
        auVar25._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_dc + 0xc),pvVar13);
        puVar3 = PTR_DAT_0127cc1c;
        auVar25._12_4_ = extraout_s3;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          auVar25._0_4_ = func_0x00e97f1c();
          auVar25._4_12_ = extraout_var_00;
        }
        pvVar13 = UnityEngine.Physics::OverlapSphere
                            ((void *)0x0,auVar25._0_12_,auVar25._12_4_,auStack_dc._12_4_,pvStack_cc)
        ;
        puVar4 = PTR_DAT_0127cf98;
        puVar1 = PTR_DAT_0127cac4;
        if (pvVar13 == (void *)0x0) goto LAB_000dc228;
        uVar18 = 0;
        while( true ) {
          if ((int)*(uint *)((int)pvVar13 + 0xc) <= (int)uVar18) {
            return;
          }
          if (*(uint *)((int)pvVar13 + 0xc) <= uVar18) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pUVar16 = *(UnityEngine_Component **)((int)pvVar13 + uVar18 * 4 + 0x10);
          pUVar15 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
          if (((pUVar15 == (UnityEngine_Transform *)0x0) ||
              (UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_dc,pUVar15),
              pUVar16 == (UnityEngine_Component *)0x0)) ||
             (pUVar15 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0),
             pUVar15 == (UnityEngine_Transform *)0x0)) break;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_f4 + 0xc),pUVar15);
          pUVar15 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
          if (pUVar15 == (UnityEngine_Transform *)0x0) break;
          UVar19 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_f4,pUVar15);
          b.y = (float)extraout_s4_01;
          b.x = (float)extraout_s3_00;
          b.z = extraout_s5_01;
          UVar19 = UnityEngine.Vector3::op_Subtraction(&pvStack_100,UVar19,b,(void *)0x0);
          __this_00.m_Direction.z = (float)uStack_fc;
          __this_00.m_Direction.y = (float)pvStack_100;
          __this_00.m_Origin.y = (float)auStack_dc._0_4_;
          __this_00.m_Origin.x = (float)&uStack_80;
          __this_00.m_Origin.z = (float)auStack_dc._4_4_;
          __this_00.m_Direction.x = (float)auStack_dc._8_4_;
          direction.y = (float)b.y;
          direction.x = (float)extraout_s3_01;
          direction.z = b.z;
          UnityEngine.Ray::_ctor(__this_00,UVar19,direction,pvStack_f8);
          pUVar15 = UnityEngine.Component::get_transform(__this_01,(void *)0x0);
          if (pUVar15 == (UnityEngine_Transform *)0x0) break;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_118 + 0xc),pUVar15);
          pUVar15 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
          if (pUVar15 == (UnityEngine_Transform *)0x0) break;
          UVar19 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_118,pUVar15)
          ;
          b_00.y = (float)extraout_s4_02;
          b_00.x = (float)extraout_s3_02;
          b_00.z = extraout_s5_02;
          UVar19 = UnityEngine.Vector3::op_Subtraction(&pvStack_124,UVar19,b_00,(void *)0x0);
          uStack_84 = uStack_11c;
          UStack_98.m_UnityRuntimeReferenceData.cachedPtr = pvStack_124;
          uStack_88 = uStack_120;
          UnityEngine.Vector3::get_sqrMagnitude
                    (UVar19,&UStack_98.m_UnityRuntimeReferenceData.cachedPtr);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar6 = Enemy::GetEnemyByCollider
                             ((void *)0x0,(UnityEngine_Collider *)pUVar16,(void *)0x0);
          if ((pUVar6 == (UnityEngine_GameObject *)0x0) ||
             (pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0),
             pSVar17 == (System_String *)0x0)) break;
          bVar5 = System.String::StartsWith(pSVar17,*(System_String **)puVar4,(void *)0x0);
          if (bVar5) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar8 == (GameApp *)0x0) break;
            __this_04 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
            pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
            if (__this_04 == (GameWorld *)0x0) break;
            __this_05 = GameWorld::GetEnemyByID(__this_04,pSVar17,(void *)0x0);
            if (__this_05 != (Enemy *)0x0) {
              if (__this_01[8].klass == (void *)0x0) break;
              func_0x00e97d5c(&uStack_68,8);
              iVar9 = (*(code *)*puStack_64)(uStack_68,__this_05);
              if (iVar9 == 0) {
                Enemy::HitEnemy(__this_05,__this_03,(void *)0x0);
                return;
              }
            }
          }
          iVar9 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
          iVar10 = *(int *)puVar3;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar3;
          }
          if (iVar9 == *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar8 == (GameApp *)0x0) ||
               (pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar12 == (GameMode *)0x0))
            break;
            bVar5 = GameMode::IsVSMode(pGVar12,(void *)0x0);
            if ((bVar5) && (*(char *)&__this_01[6].monitor != '\0')) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar8 != (GameApp *)0x0) &&
                 (pGVar12 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
                bVar5 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
                if (bVar5) {
                  pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
                  iVar9 = System.Int32::Parse((void *)0x0,pSVar17,(void *)0x0);
                  __this_06 = GameWorld::GetRemotePlayerByUserID(__this_02,iVar9,(void *)0x0);
                  if ((__this_06 == (RemotePlayer *)0x0) ||
                     (bVar5 = Player::IsSameTeam((Player *)__this_06,(Player *)player,(void *)0x0),
                     bVar5)) goto LAB_000dbf00;
                }
                damage = *(short *)&__this_01[6].klass;
                pSVar17 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
                iVar9 = System.Int32::Parse((void *)0x0,pSVar17,(void *)0x0);
                __this_07 = (PlayerHitPlayerRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                PlayerHitPlayerRequest::_ctor(__this_07,damage,iVar9,false,0x27,(void *)0x0);
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar8 != (GameApp *)0x0) &&
                   (__this_08 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                   __this_08 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(__this_08,__this_07,(void *)0x0);
                  return;
                }
              }
              break;
            }
          }
LAB_000dbf00:
          uVar18 = uVar18 + 1;
        }
      }
    }
LAB_000dc220:
    func_0x00e899f0();
  }
LAB_000dc224:
  func_0x00e899f0();
LAB_000dc228:
  func_0x00e899f0();
  return;
}



// void TrackWaveScript__OnTriggerEnter (TrackWaveScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xd7b24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackWaveScript::OnTriggerEnter
               (TrackWaveScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_Ray __this_00;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameWorld *__this_01;
  LocalPlayer *player;
  UnityEngine_GameObject *pUVar8;
  int iVar9;
  int iVar10;
  UnityEngine_Object *pUVar11;
  DamageProperty *__this_02;
  void *pvVar12;
  GameWorld *__this_03;
  Enemy *__this_04;
  GameMode *pGVar13;
  RemotePlayer *__this_05;
  PlayerHitPlayerRequest *__this_06;
  NetworkManager *__this_07;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *pUVar14;
  undefined4 *unaff_r4;
  UnityEngine_Object *pUVar15;
  UnityEngine_Component *__this_08;
  System_String *pSVar16;
  undefined4 unaff_r11;
  uint uVar17;
  UnityEngine_Vector3 UVar18;
  UnityEngine_Quaternion UVar19;
  undefined4 extraout_s3;
  undefined1 auVar20 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  void *pvStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [24];
  void *pvStack_c8;
  undefined4 uStack_c4;
  void *pvStack_c0;
  undefined1 auStack_bc [24];
  undefined1 auStack_a4 [16];
  void *pvStack_94;
  undefined1 auStack_8c [16];
  UnityEngine_Transform UStack_7c;
  UnityEngine_Transform UStack_60;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141cbe8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar6;
    uVar6 = func_0x00e8f1d0(0x63f);
    *(undefined4 *)PTR_DAT_0127d5e0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x640);
    *(undefined4 *)PTR_DAT_0127d5e4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar6;
    uVar6 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar6;
    uVar6 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar6;
    cRam0141cbe8 = '\x01';
  }
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uStack_34 = 0;
  uStack_50 = 0;
  UStack_60.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  uStack_38 = 0;
  uStack_4c = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d5e0,(void *)0x0);
  puVar2 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetGameWorld(pGVar7,(void *)0x0), __this_01 != (GameWorld *)0x0)) {
    player = GameWorld::GetPlayer(__this_01,(void *)0x0);
    if (__this->isLocal != false) {
      if ((other == (UnityEngine_Collider *)0x0) ||
         (pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0)
         , pUVar8 == (UnityEngine_GameObject *)0x0)) goto LAB_000dc224;
      iVar9 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
      puVar3 = PTR_DAT_0127cc1c;
      iVar10 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
      if (iVar9 == *(int *)(*(int *)(iVar10 + 0x50) + 0x14)) {
        iVar9 = *(int *)PTR_DAT_0127d5e4;
        if (cRam01424638 == '\0') {
          uVar6 = func_0x00e8f1d0(0x7c5,iVar9,0);
          *(undefined4 *)PTR_DAT_01283fd8 = uVar6;
          cRam01424638 = '\x01';
        }
        if (iVar9 == 0) {
          uVar6 = *(undefined4 *)PTR_DAT_01283fd8;
        }
        else {
          func_0x00e97d5c(auStack_8c + 0x74,3,iVar9);
          uVar6 = (*(code *)*unaff_r4)(unaff_r11);
        }
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        (*pcRam014249d8)(0,uVar6,0);
        return;
      }
    }
    pSVar16 = *(System_String **)PTR_DAT_0127d534;
    pUVar11 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127d530,(void *)0x0);
    pUVar15 = (UnityEngine_Object *)0x0;
    if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar15 = pUVar11;
    }
    if (__this->proTransform != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_position(&UStack_60,__this->proTransform);
      UVar19 = UnityEngine.Quaternion::get_identity
                         (&UStack_7c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      rotation.x = UVar19.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar15,UVar19._0_12_,rotation,UStack_60.klass);
      if (__this->isPenerating == false) {
        pUVar11 = UnityEngine.Resources::Load((void *)0x0,pSVar16,(void *)0x0);
        pUVar15 = (UnityEngine_Object *)0x0;
        if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)
           ) {
          pUVar15 = pUVar11;
        }
        if (__this->proTransform == (UnityEngine_Transform *)0x0) goto LAB_000dc220;
        UnityEngine.Transform::get_position(&UStack_7c,__this->proTransform);
        UVar19 = UnityEngine.Quaternion::get_identity(auStack_8c,(void *)0x0);
        rotation_00.x = UVar19.w;
        rotation_00.y = (float)extraout_s4_00;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_00;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,pUVar15,UVar19._0_12_,rotation_00,UStack_7c.klass);
        pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
        UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar8,(void *)0x0);
      }
      __this_02 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
      DamageProperty::_ctor(__this_02,(void *)0x0);
      pUVar14 = extraout_r1;
      if (__this_02 != (DamageProperty *)0x0) {
        __this_02->damage = __this->damage;
        __this_02->criticalAttack = false;
        __this_02->isLocal = __this->isLocal;
        __this_02->wType = __this->gunType;
        pUVar14 = __this->proTransform;
      }
      if (__this_02 != (DamageProperty *)0x0 && pUVar14 != (UnityEngine_Transform *)0x0) {
        auVar20._0_12_ =
             UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(auStack_a4 + 0xc),pUVar14);
        puVar3 = PTR_DAT_0127cc1c;
        auVar20._12_4_ = extraout_s3;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          auVar20._0_4_ = func_0x00e97f1c();
          auVar20._4_12_ = extraout_var;
        }
        pvVar12 = UnityEngine.Physics::OverlapSphere
                            ((void *)0x0,auVar20._0_12_,auVar20._12_4_,auStack_a4._12_4_,pvStack_94)
        ;
        puVar4 = PTR_DAT_0127cf98;
        puVar1 = PTR_DAT_0127cac4;
        if (pvVar12 == (void *)0x0) goto LAB_000dc228;
        uVar17 = 0;
        while( true ) {
          if ((int)*(uint *)((int)pvVar12 + 0xc) <= (int)uVar17) {
            return;
          }
          if (*(uint *)((int)pvVar12 + 0xc) <= uVar17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_08 = *(UnityEngine_Component **)((int)pvVar12 + uVar17 * 4 + 0x10);
          pUVar14 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this,(void *)0x0);
          if (((pUVar14 == (UnityEngine_Transform *)0x0) ||
              (UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_a4,pUVar14),
              __this_08 == (UnityEngine_Component *)0x0)) ||
             (pUVar14 = UnityEngine.Component::get_transform(__this_08,(void *)0x0),
             pUVar14 == (UnityEngine_Transform *)0x0)) break;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_bc + 0xc),pUVar14);
          pUVar14 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this,(void *)0x0);
          if (pUVar14 == (UnityEngine_Transform *)0x0) break;
          UVar18 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_bc,pUVar14);
          b.y = (float)extraout_s4_01;
          b.x = (float)extraout_s3_00;
          b.z = extraout_s5_01;
          UVar18 = UnityEngine.Vector3::op_Subtraction(&pvStack_c8,UVar18,b,(void *)0x0);
          __this_00.m_Direction.z = (float)uStack_c4;
          __this_00.m_Direction.y = (float)pvStack_c8;
          __this_00.m_Origin.y = (float)auStack_a4._0_4_;
          __this_00.m_Origin.x = (float)&uStack_48;
          __this_00.m_Origin.z = (float)auStack_a4._4_4_;
          __this_00.m_Direction.x = (float)auStack_a4._8_4_;
          direction.y = (float)b.y;
          direction.x = (float)extraout_s3_01;
          direction.z = b.z;
          UnityEngine.Ray::_ctor(__this_00,UVar18,direction,pvStack_c0);
          pUVar14 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this,(void *)0x0);
          if (pUVar14 == (UnityEngine_Transform *)0x0) break;
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_e0 + 0xc),pUVar14);
          pUVar14 = UnityEngine.Component::get_transform(__this_08,(void *)0x0);
          if (pUVar14 == (UnityEngine_Transform *)0x0) break;
          UVar18 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_e0,pUVar14);
          b_00.y = (float)extraout_s4_02;
          b_00.x = (float)extraout_s3_02;
          b_00.z = extraout_s5_02;
          UVar18 = UnityEngine.Vector3::op_Subtraction(&pvStack_ec,UVar18,b_00,(void *)0x0);
          uStack_4c = uStack_e4;
          UStack_60.m_UnityRuntimeReferenceData.cachedPtr = pvStack_ec;
          uStack_50 = uStack_e8;
          UnityEngine.Vector3::get_sqrMagnitude
                    (UVar18,&UStack_60.m_UnityRuntimeReferenceData.cachedPtr);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pUVar8 = Enemy::GetEnemyByCollider
                             ((void *)0x0,(UnityEngine_Collider *)__this_08,(void *)0x0);
          if ((pUVar8 == (UnityEngine_GameObject *)0x0) ||
             (pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0),
             pSVar16 == (System_String *)0x0)) break;
          bVar5 = System.String::StartsWith(pSVar16,*(System_String **)puVar4,(void *)0x0);
          if (bVar5) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar7 == (GameApp *)0x0) break;
            __this_03 = GameApp::GetGameWorld(pGVar7,(void *)0x0);
            pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
            if (__this_03 == (GameWorld *)0x0) break;
            __this_04 = GameWorld::GetEnemyByID(__this_03,pSVar16,(void *)0x0);
            if (__this_04 != (Enemy *)0x0) {
              if (__this->enemyhitSet == (void *)0x0) break;
              func_0x00e97d5c(&uStack_30,8);
              iVar9 = (*(code *)*uStack_2c)(uStack_30,__this_04);
              if (iVar9 == 0) {
                Enemy::HitEnemy(__this_04,__this_02,(void *)0x0);
                return;
              }
            }
          }
          iVar9 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
          iVar10 = *(int *)puVar3;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar3;
          }
          if (iVar9 == *(int *)(*(int *)(iVar10 + 0x50) + 0x24)) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar7 == (GameApp *)0x0) ||
               (pGVar13 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar13 == (GameMode *)0x0))
            break;
            bVar5 = GameMode::IsVSMode(pGVar13,(void *)0x0);
            if ((bVar5) && (__this->isLocal != false)) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar7 != (GameApp *)0x0) &&
                 (pGVar13 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
                bVar5 = GameMode::IsTeamMode(pGVar13,(void *)0x0);
                if (bVar5) {
                  pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
                  iVar9 = System.Int32::Parse((void *)0x0,pSVar16,(void *)0x0);
                  __this_05 = GameWorld::GetRemotePlayerByUserID(__this_01,iVar9,(void *)0x0);
                  if ((__this_05 == (RemotePlayer *)0x0) ||
                     (bVar5 = Player::IsSameTeam((Player *)__this_05,(Player *)player,(void *)0x0),
                     bVar5)) goto LAB_000dbf00;
                }
                iVar9 = __this->damage;
                pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar8,(void *)0x0);
                iVar10 = System.Int32::Parse((void *)0x0,pSVar16,(void *)0x0);
                __this_06 = (PlayerHitPlayerRequest *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                PlayerHitPlayerRequest::_ctor(__this_06,(short)iVar9,iVar10,false,0x27,(void *)0x0);
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar7 != (GameApp *)0x0) &&
                   (__this_07 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                   __this_07 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
                  return;
                }
              }
              break;
            }
          }
LAB_000dbf00:
          uVar17 = uVar17 + 1;
        }
      }
    }
LAB_000dc220:
    func_0x00e899f0();
  }
LAB_000dc224:
  func_0x00e899f0();
LAB_000dc228:
  func_0x00e899f0();
  return;
}



