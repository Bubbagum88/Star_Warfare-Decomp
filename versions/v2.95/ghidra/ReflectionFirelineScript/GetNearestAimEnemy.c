// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Enemy_o* ReflectionFirelineScript__GetNearestAimEnemy (ReflectionFirelineScript_o* __this, Enemy_o* fromEnemy, const MethodInfo* method);
// RVA 0xc84a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * ReflectionFirelineScript::GetNearestAimEnemy
                  (ReflectionFirelineScript *__this,Enemy *fromEnemy,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  UnityEngine_Animation *pUVar6;
  UnityEngine_Rigidbody *method_00;
  bool bVar7;
  short sVar8;
  short sVar9;
  undefined4 uVar10;
  GameApp *pGVar11;
  GameMode *pGVar12;
  int iVar13;
  GameWorld *pGVar14;
  System_Collections_Hashtable *pSVar15;
  void *pvVar16;
  Enemy *pEVar17;
  EnemyState *pEVar18;
  UnityEngine_Transform *pUVar19;
  float extraout_r0;
  int iVar20;
  void *pvVar21;
  UnityEngine_Collider *pUVar22;
  UnityEngine_GameObject *pUVar23;
  int iVar24;
  Enemy *__this_06;
  float layerMask;
  Player *__this_07;
  void *method_01;
  void *pvVar25;
  UnityEngine_Component *pUVar26;
  Timer *__this_08;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  undefined4 *extraout_r1_03;
  uint uVar27;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  uint extraout_r2_06;
  void *extraout_r2_07;
  void *pvVar28;
  undefined4 extraout_r2_08;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 uVar29;
  void *extraout_r3_06;
  int extraout_r3_07;
  int extraout_r3_08;
  undefined4 uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  Player *pPVar34;
  Player *__this_09;
  void *unaff_r8;
  float fVar35;
  float fVar36;
  undefined8 uVar37;
  UnityEngine_Vector3 UVar38;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float x;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float y;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float z;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float fVar39;
  undefined8 unaff_d8;
  undefined8 unaff_d10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_05;
  undefined1 auStackY_380 [128];
  float fVar40;
  undefined4 uVar41;
  float in_stack_fffffd18;
  uint uStack_2d4;
  undefined1 auStack_29c [16];
  undefined8 uStack_28c;
  void *pvStack_284;
  undefined4 uStack_280;
  void *pvStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  UnityEngine_Transform UStack_26c;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  UnityEngine_Transform UStack_248;
  undefined4 uStack_238;
  float fStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  float fStack_218;
  undefined4 uStack_214;
  void *pvStack_210;
  float fStack_20c;
  void *pvStack_208;
  undefined4 uStack_204;
  float fStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  Enemy *pEStack_1f0;
  Enemy *pEStack_1ec;
  Enemy *pEStack_1e8;
  undefined1 auStack_1e4 [4];
  uint uStack_1e0;
  undefined *puStack_1cc;
  undefined *puStack_1c8;
  undefined1 **ppuStack_1c4;
  undefined *puStack_1c0;
  undefined1 *puStack_1bc;
  undefined8 uStack_1b0;
  undefined8 uStack_1a0;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  undefined4 in_stack_fffffec8;
  void *in_stack_fffffecc;
  Enemy *pEStack_10c;
  void *apvStack_108 [3];
  UnityEngine_Transform *pUStack_fc;
  UnityEngine_Animation *pUStack_f8;
  UnityEngine_Rigidbody *pUStack_f4;
  UnityEngine_Transform *pUStack_f0;
  UnityEngine_Transform *pUStack_ec;
  float fStack_e8;
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [24];
  UnityEngine_Transform *pUStack_6c;
  UnityEngine_Transform *pUStack_68;
  float fStack_64;
  AStarPathFinding *pAStack_60;
  Timer *pTStack_5c;
  Player *pPStack_58;
  int iStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  GameWorld *pGStack_44;
  
  if (cRam0141caf0 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar10;
    uVar10 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar10;
    uVar10 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar10;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    cRam0141caf0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  pTStack_5c = *(Timer **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pPStack_58 = *(Player **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_54 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pAStack_60 = (AStarPathFinding *)0x0;
  fStack_4c = 0.0;
  pUStack_68 = (UnityEngine_Transform *)0x0;
  pUStack_6c = (UnityEngine_Transform *)0x0;
  fStack_50 = 0.0;
  fStack_64 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 != (GameApp *)0x0) &&
     (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 != (GameMode *)0x0)) {
    bVar7 = GameMode::IsSingle(pGVar12,(void *)0x0);
    if (!bVar7) {
      iVar13 = *(int *)puVar1;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar11 == (GameApp *)0x0) ||
         (pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0), pGVar12 == (GameMode *)0x0))
      goto LAB_000cca82;
      bVar7 = GameMode::IsCoopMode(pGVar12,(void *)0x0);
      if (!bVar7) {
        return (Enemy *)0x0;
      }
    }
    iVar13 = *(int *)puVar1;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar11 != (GameApp *)0x0) &&
        (pGVar14 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar14 != (GameWorld *)0x0)) &&
       (pSVar15 = GameWorld::GetEnemies(pGVar14,(void *)0x0),
       pSVar15 != (System_Collections_Hashtable *)0x0)) {
      func_0x00e97d5c(&fStack_48,0x17,pSVar15);
      uVar10 = (*pGStack_44->klass)(fStack_48);
      uVar30 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar30);
      pvVar16 = (void *)func_0x00e860a0(uVar30,uVar10);
      func_0x00e97d5c(&fStack_48,0x1c,pSVar15);
      iVar13 = (*pGStack_44->klass)(fStack_48);
      if (iVar13 != 0) {
        func_0x00e97d9c(&fStack_48,3,*(undefined4 *)PTR_DAT_0127d288);
        (*pGStack_44->klass)(fStack_48,pvVar16,0);
        puVar3 = PTR_DAT_0127cc70;
        puVar2 = PTR_DAT_0127cc1c;
        puVar1 = PTR_DAT_0127cac4;
        unaff_r8 = pvVar16;
        if (pvVar16 != (void *)0x0) {
          unaff_d10 = 0x4120000041200000;
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x47c34f80);
          uVar32 = 0;
          pEStack_10c = (Enemy *)0x0;
          do {
            if ((int)*(uint *)((int)pvVar16 + 0xc) <= (int)uVar32) {
              return pEStack_10c;
            }
            if (*(uint *)((int)pvVar16 + 0xc) <= uVar32) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar10 = *(undefined4 *)((int)pvVar16 + uVar32 * 4 + 0x10);
            func_0x00e97d5c(&fStack_48,0x1e,pSVar15);
            pEVar17 = (Enemy *)(*pGStack_44->klass)(fStack_48,uVar10);
            unaff_r8 = pvVar16;
            if (pEVar17 == (Enemy *)0x0) break;
            uVar27 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
            if (((*(byte *)((int)pEVar17->klass + 0xa8) < uVar27) ||
                (*(int *)(*(int *)((int)pEVar17->klass + 0x58) + uVar27 * 4 + -4) != *(int *)puVar1)
                ) || (pEVar17 == (Enemy *)0x0)) break;
            pEVar18 = Enemy::GetState(pEVar17,(void *)0x0);
            iVar13 = *(int *)puVar1;
            if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)puVar1;
            }
            if (pEVar18 != *(EnemyState **)(*(int *)(iVar13 + 0x50) + 0x14)) {
              if (fromEnemy == (Enemy *)0x0) break;
              sVar8 = Enemy::get_EnemyID(fromEnemy,(void *)0x0);
              sVar9 = Enemy::get_EnemyID(pEVar17,(void *)0x0);
              if (sVar8 != sVar9) {
                pUVar19 = Enemy::GetTransform(fromEnemy,(void *)0x0);
                if (pUVar19 == (UnityEngine_Transform *)0x0) break;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_84 + 0xc),pUVar19);
                pUVar19 = Enemy::GetTransform(pEVar17,(void *)0x0);
                if (pUVar19 == (UnityEngine_Transform *)0x0) break;
                UVar38 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_84,pUVar19);
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::Distance((void *)0x0,UVar38,b,(void *)auStack_84._12_4_);
                if ((*(byte *)(*(int *)puVar3 + 0xac) & 1) == 0) {
                  pAStack_60 = (AStarPathFinding *)0x0;
                }
                else {
                  _memset(&pAStack_60,0,*(int *)(*(int *)puVar3 + 0x78) + -8);
                }
                Enemy::GetPosition((Enemy *)auStack_90,pEVar17);
                UVar38 = UnityEngine.Vector3::get_up(auStack_9c,(void *)0x0);
                UVar38 = UnityEngine.Vector3::op_Multiply(auStack_a8,UVar38,d,(void *)0x0);
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_00;
                b_00.z = extraout_s5_00;
                UnityEngine.Vector3::op_Addition(auStack_b4,UVar38,b_00,(void *)0x0);
                UVar38 = Enemy::GetPosition((Enemy *)auStack_c0,fromEnemy);
                b_01.y = (float)extraout_s4_01;
                b_01.x = (float)extraout_s3_01;
                b_01.z = extraout_s5_01;
                UnityEngine.Vector3::op_Subtraction(auStack_cc,UVar38,b_01,(void *)0x0);
                UVar38 = UnityEngine.Vector3::get_up(auStack_d8,(void *)0x0);
                UVar38 = UnityEngine.Vector3::op_Multiply(auStack_e4,UVar38,d_00,(void *)0x0);
                b_02.y = (float)extraout_s4_02;
                b_02.x = (float)extraout_s3_02;
                b_02.z = extraout_s5_02;
                UVar38 = UnityEngine.Vector3::op_Addition(&pUStack_f0,UVar38,b_02,(void *)0x0);
                fStack_64 = fStack_e8;
                pUStack_6c = pUStack_f0;
                pUStack_68 = pUStack_ec;
                UnityEngine.Vector3::get_normalized(UVar38,&pUStack_fc);
                method_00 = pUStack_f4;
                pUVar6 = pUStack_f8;
                pUVar19 = pUStack_fc;
                UVar38 = Enemy::GetPosition((Enemy *)apvStack_108,fromEnemy);
                __this_00.m_Direction.z = (float)pUVar6;
                __this_00.m_Direction.y = (float)pUVar19;
                __this_00.m_Origin.y = (float)apvStack_108[0];
                __this_00.m_Origin.x = (float)&pAStack_60;
                __this_00.m_Origin.z = (float)apvStack_108[1];
                __this_00.m_Direction.x = (float)apvStack_108[2];
                direction.y = (float)extraout_s4_03;
                direction.x = (float)extraout_s3_03;
                direction.z = extraout_s5_03;
                UnityEngine.Ray::_ctor(__this_00,UVar38,direction,method_00);
                fVar40 = fStack_4c;
                fVar39 = fStack_50;
                iVar13 = iStack_54;
                iVar20 = *(int *)puVar2;
                ray.m_Origin.y = (float)pTStack_5c;
                ray.m_Origin.x = (float)pAStack_60;
                ray.m_Origin.z = (float)pPStack_58;
                if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar20 = *(int *)puVar2;
                }
                iVar20 = *(int *)(iVar20 + 0x50);
                uVar37 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x4120000041200000,2);
                uVar10 = 0;
                fVar35 = (float)uVar37;
                pvVar21 = (void *)(1 << (*(uint *)(iVar20 + 0xc) & 0x1f) |
                                  1 << (*(uint *)(iVar20 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar20 + 4) & 0x1f));
                ray.m_Direction.y = fVar39;
                ray.m_Direction.x = (float)iVar13;
                ray.m_Direction.z = fVar40;
                unaff_r8 = UnityEngine.Physics::RaycastAll
                                     ((void *)0x0,ray,fVar35,(int)fVar35,pvVar21);
                if (unaff_r8 == (void *)0x0) break;
                uVar27 = *(uint *)((int)unaff_r8 + 0xc);
                if (0 < (int)uVar27) {
                  uVar31 = (int)unaff_r8 + 0x10;
                  uVar33 = 0;
                  uVar30 = extraout_r2;
                  uVar29 = extraout_r3;
                  while ((int)uVar33 < (int)uVar27) {
                    if (uVar27 <= uVar33) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar30 = extraout_r2_00;
                      uVar29 = extraout_r3_00;
                    }
                    __this_01.m_Normal.z = fVar39;
                    __this_01.m_Normal.y = (float)iVar13;
                    __this_01.m_FaceID = (int)fVar40;
                    __this_01.m_Distance = fVar35;
                    __this_01.m_UV.x = (float)pvVar21;
                    __this_01.m_UV.y = (float)uVar10;
                    __this_01.m_Collider = (UnityEngine_Collider *)in_stack_fffffec8;
                    __this_01.m_Point.y = 0.0;
                    __this_01.m_Point.x = (float)uVar31;
                    __this_01.m_Normal.x = (float)uVar29;
                    __this_01.m_Point.z = (float)uVar30;
                    pUVar22 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffecc);
                    if ((pUVar22 == (UnityEngine_Collider *)0x0) ||
                       (pUVar23 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar22,(void *)0x0),
                       pUVar23 == (UnityEngine_GameObject *)0x0)) goto LAB_000cca82;
                    iVar20 = UnityEngine.GameObject::get_layer(pUVar23,(void *)0x0);
                    iVar24 = *(int *)puVar2;
                    uVar30 = extraout_r2_01;
                    uVar29 = extraout_r3_01;
                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar24 = *(int *)puVar2;
                      uVar30 = extraout_r2_02;
                      uVar29 = extraout_r3_02;
                    }
                    if (iVar20 == *(int *)(*(int *)(iVar24 + 0x50) + 4)) break;
                    if (*(uint *)((int)unaff_r8 + 0xc) <= uVar33) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      uVar30 = extraout_r2_03;
                      uVar29 = extraout_r3_03;
                    }
                    __this_02.m_Normal.z = fVar39;
                    __this_02.m_Normal.y = (float)iVar13;
                    __this_02.m_FaceID = (int)fVar40;
                    __this_02.m_Distance = fVar35;
                    __this_02.m_UV.x = (float)pvVar21;
                    __this_02.m_UV.y = (float)uVar10;
                    __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffec8;
                    __this_02.m_Point.y = 0.0;
                    __this_02.m_Point.x = (float)uVar31;
                    __this_02.m_Normal.x = (float)uVar29;
                    __this_02.m_Point.z = (float)uVar30;
                    pUVar22 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffecc);
                    if ((pUVar22 == (UnityEngine_Collider *)0x0) ||
                       (pUVar23 = UnityEngine.Component::get_gameObject
                                            ((UnityEngine_Component *)pUVar22,(void *)0x0),
                       pUVar23 == (UnityEngine_GameObject *)0x0)) goto LAB_000cca82;
                    iVar20 = UnityEngine.GameObject::get_layer(pUVar23,(void *)0x0);
                    iVar24 = *(int *)puVar2;
                    uVar30 = extraout_r2_04;
                    uVar29 = extraout_r3_04;
                    if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar24 = *(int *)puVar2;
                      uVar30 = extraout_r2_05;
                      uVar29 = extraout_r3_05;
                    }
                    if (iVar20 == *(int *)(*(int *)(iVar24 + 0x50) + 0x10)) break;
                    uVar31 = uVar31 + 0x2c;
                    uVar33 = uVar33 + 1;
                    if (extraout_r0 < (float)unaff_d8) {
                      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),extraout_r0);
                      pEStack_10c = pEVar17;
                    }
                    uVar27 = *(uint *)((int)unaff_r8 + 0xc);
                  }
                }
              }
            }
            uVar32 = uVar32 + 1;
          } while( true );
        }
      }
    }
  }
LAB_000cca82:
  uVar37 = func_0x00e899f0();
  __this_09 = (Player *)((ulonglong)uVar37 >> 0x20);
  uStack_154 = 0xcca87;
  puStack_1bc = auStackY_380 + 0x80;
  uVar32 = (uint)bRam0141caf4;
  puStack_1cc = PTR____gxx_personality_sj0_0127c070;
  puStack_1c8 = &UNK_01258c88;
  puStack_1c0 = &UNK_000cd149;
  ppuStack_1c4 = &puStack_158;
  uStack_1b0 = unaff_d8;
  uStack_1a0 = unaff_d10;
  puStack_158 = auStack_84 + 0x7c;
  __Unwind_SjLj_Register(auStack_1e4);
  if (uVar32 == 0) {
    uVar32 = 0xffffffff;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    uStack_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    bRam0141caf4 = 1;
  }
  puVar1 = PTR_DAT_0127cb14;
  uStack_21c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_218 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_214 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_208 = (void *)0x0;
  uStack_220 = 0;
  fStack_20c = 0.0;
  uStack_228 = 0;
  uStack_22c = 0;
  pvStack_210 = (void *)0x0;
  uStack_224 = 0;
  uStack_204 = uStack_21c;
  fStack_200 = fStack_218;
  uStack_1fc = uStack_214;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_1e0 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_1e0 = 0xffffffff;
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 != (GameApp *)0x0) {
    uStack_1e0 = 0xffffffff;
    pGVar14 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
    if (pGVar14 == (GameWorld *)0x0) goto LAB_000cd23e;
    uStack_1e0 = 0xffffffff;
    pvVar16 = GameWorld::GetRemotePlayers(pGVar14,(void *)0x0);
    if (pvVar16 != (void *)0x0) {
      uStack_1e0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_248.m_UnityRuntimeReferenceData.cachedPtr,pvVar16);
      puVar5 = PTR_DAT_0127cc70;
      puVar4 = PTR_DAT_0127cc1c;
      puVar3 = PTR_DAT_0127cae0;
      puVar2 = PTR_DAT_0127cacc;
      pvStack_208 = UStack_248.m_UnityRuntimeReferenceData.cachedPtr;
      uStack_204 = uStack_238;
      fStack_200 = fStack_234;
      uStack_1fc = uStack_230;
      fVar39 = 99999.0;
      pEVar17 = (Enemy *)0x0;
      pPVar34 = __this_09;
      do {
        pEStack_1ec = pEVar17;
LAB_000ccc8e:
        do {
          do {
            do {
              uStack_1e0 = 0x30;
              bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_208,*(void **)puVar2);
              pEVar17 = pEStack_1ec;
              if (!bVar7) {
                unaff_r8 = (void *)0x0;
                uVar32 = 0xffffffff;
                uStack_1e0 = 0xffffffff;
                iVar13 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
                __this_09 = pPVar34;
                if (iVar13 != 0) {
                  uStack_1e0 = 0xffffffff;
                  func_0x00e97d9c(&uStack_1f8,0,*(undefined4 *)PTR_DAT_0127c314);
                  uStack_1e0 = 0xffffffff;
                  (*(code *)*puStack_1f4)(uStack_1f8);
                  __Unwind_SjLj_Unregister(auStack_1e4);
                  return pEVar17;
                }
                goto LAB_000cd248;
              }
              uStack_1e0 = 0x31;
              __this_06 = (Enemy *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   get_Current(&pvStack_208,*(void **)puVar3);
            } while (__this_06 == (Enemy *)0x0);
            uStack_1e0 = 1;
            iVar13 = Player::GetUserID((Player *)__this_06,(void *)0x0);
            __this_07 = __this_09;
            if (__this_09 == (Player *)0x0) {
              pEStack_1e8 = pEStack_1ec;
              uStack_1e0 = 2;
              __this_07 = (Player *)func_0x00e899f0();
            }
            uStack_1e0 = 3;
            iVar20 = Player::GetUserID(__this_07,(void *)0x0);
          } while (iVar13 == iVar20);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uStack_1e0 = 4;
            func_0x00e97f1c();
          }
          uStack_1e0 = 5;
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 == (GameApp *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 6;
            pGVar11 = (GameApp *)func_0x00e899f0();
          }
          uStack_1e0 = 7;
          pGVar12 = GameApp::GetGameMode(pGVar11,(void *)0x0);
          if (pGVar12 == (GameMode *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 8;
            pGVar12 = (GameMode *)func_0x00e899f0();
          }
          uStack_1e0 = 9;
          bVar7 = GameMode::IsTeamMode(pGVar12,(void *)0x0);
          if (bVar7) {
            uStack_1e0 = 10;
            bVar7 = Player::IsSameTeam((Player *)__this_06,*(Player **)((int)uVar37 + 0x6c),
                                       (void *)0x0);
            if (bVar7) goto LAB_000ccc8e;
          }
          uStack_1e0 = 0xb;
          pUVar19 = Player::GetTransform((Player *)__this_06,(void *)0x0);
          if (pUVar19 == (UnityEngine_Transform *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 0xc;
            func_0x00e899f0();
            pUVar19 = extraout_r1;
          }
          uStack_1e0 = 0xd;
          UVar38 = UnityEngine.Transform::get_position(&UStack_248,pUVar19);
          uStack_250 = 0;
          uStack_254 = 0;
          uStack_24c = 0;
          uStack_1e0 = 0xe;
          UnityEngine.Vector3::_ctor(UVar38,x,y,z,&uStack_254);
          uStack_1e0 = 0xf;
          b_03.y = (float)extraout_s4_04;
          b_03.x = (float)extraout_s3_04;
          b_03.z = extraout_s5_04;
          UnityEngine.Vector3::op_Addition
                    (&UStack_26c.m_UnityRuntimeReferenceData.cachedPtr,UVar38,b_03,(void *)0x0);
          if ((*(byte *)(*(int *)puVar5 + 0xac) & 1) == 0) {
            uStack_220 = 0;
          }
          else {
            _memset(&uStack_220,0,*(int *)(*(int *)puVar5 + 0x78) + -8);
          }
          uStack_1e0 = 0x10;
          pUVar19 = Player::GetTransform(__this_09,(void *)0x0);
          if (pUVar19 == (UnityEngine_Transform *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 0x11;
            func_0x00e899f0();
            pUVar19 = extraout_r1_00;
          }
          uStack_1e0 = 0x12;
          UVar38 = UnityEngine.Transform::get_position(&UStack_26c,pUVar19);
          uStack_1e0 = 0x13;
          b_04.y = (float)extraout_s4_05;
          b_04.x = (float)extraout_s3_05;
          b_04.z = extraout_s5_05;
          UVar38 = UnityEngine.Vector3::op_Subtraction(&uStack_278,UVar38,b_04,(void *)0x0);
          uStack_224 = uStack_270;
          uStack_22c = uStack_278;
          uStack_228 = uStack_274;
          uStack_1e0 = 0x14;
          UnityEngine.Vector3::get_normalized(UVar38,&pvStack_284);
          uVar10 = uStack_280;
          pvVar16 = pvStack_284;
          uStack_1e0 = 0x15;
          pvVar21 = pvStack_27c;
          pUVar19 = Player::GetTransform(__this_09,(void *)0x0);
          if (pUVar19 == (UnityEngine_Transform *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 0x16;
            func_0x00e899f0();
            pUVar19 = extraout_r1_01;
          }
          uStack_1e0 = 0x17;
          UVar38 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(auStack_29c + 0xc),pUVar19);
          uStack_1e0 = 0x18;
          __this_03.m_Direction.z = (float)uVar10;
          __this_03.m_Direction.y = (float)pvVar16;
          __this_03.m_Origin.y = (float)auStack_29c._12_4_;
          __this_03.m_Origin.x = (float)&uStack_220;
          __this_03.m_Origin.z = (float)(undefined4)uStack_28c;
          __this_03.m_Direction.x = (float)uStack_28c._4_4_;
          direction_00.y = (float)extraout_s4_06;
          direction_00.x = (float)extraout_s3_06;
          direction_00.z = extraout_s5_06;
          UnityEngine.Ray::_ctor(__this_03,UVar38,direction_00,pvVar21);
          uStack_1e0 = 0x19;
          pUVar19 = Player::GetTransform(__this_09,(void *)0x0);
          if (pUVar19 == (UnityEngine_Transform *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 0x1a;
            func_0x00e899f0();
            pUVar19 = extraout_r1_02;
          }
          uStack_1e0 = 0x1b;
          UVar38 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_29c,pUVar19)
          ;
          uStack_1e0 = 0x1c;
          b_05.y = (float)extraout_s4_07;
          b_05.x = (float)extraout_s3_07;
          b_05.z = extraout_s5_07;
          fVar36 = UnityEngine.Vector3::Distance((void *)0x0,UVar38,b_05,(void *)auStack_29c._0_4_);
          uVar29 = uStack_214;
          fVar40 = fStack_218;
          uVar30 = uStack_21c;
          uVar10 = uStack_220;
          iVar13 = *(int *)puVar4;
          fVar35 = fStack_20c;
          pvVar16 = pvStack_210;
          if ((*(byte *)(iVar13 + 0xad) & 1) != 0) {
            if (*(int *)(iVar13 + 0x60) == 0) {
              uStack_1e0 = 0x1d;
              fVar36 = (float)func_0x00e97f1c();
              iVar13 = *(int *)puVar4;
              in_stack_fffffd18 = fVar35;
              pvVar21 = pvVar16;
            }
            else {
            }
          }
          iVar13 = *(int *)(iVar13 + 0x50);
          uStack_1e0 = 0x1e;
          uVar41 = 0;
          pPVar34 = (Player *)0x1;
          method_01 = (void *)(1 << (*(uint *)(iVar13 + 0x24) & 0x1f) |
                              1 << (*(uint *)(iVar13 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar13 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar13 + 8) & 0x1f));
          ray_00.m_Direction.y = (float)pvVar16;
          ray_00.m_Direction.x = (float)uVar29;
          ray_00.m_Direction.z = fVar35;
          ray_00.m_Origin.y = (float)uVar30;
          ray_00.m_Origin.x = (float)uVar10;
          ray_00.m_Origin.z = fVar40;
          fVar40 = layerMask;
          pvVar25 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,fVar36,(int)layerMask,method_01);
          if (pvVar25 == (void *)0x0) {
            pEStack_1e8 = pEStack_1ec;
            uStack_1e0 = 0x1f;
            func_0x00e899f0();
            pvVar25 = extraout_r3_06;
          }
          uVar32 = *(uint *)((int)pvVar25 + 0xc);
        } while ((int)uVar32 < 1);
        uStack_2d4 = (int)pvVar25 + 0x10;
        pEStack_1f0 = pEStack_1ec;
        for (uVar27 = 0; pEVar17 = pEStack_1f0, (int)uVar27 < (int)uVar32; uVar27 = uVar27 + 1) {
          uVar31 = uVar27;
          if (uVar32 <= uVar27) {
            uStack_1e0 = 0x20;
            func_0x00e89b48();
            uStack_1e0 = 0x21;
            func_0x00e89944();
            uVar31 = extraout_r2_06;
          }
          uStack_1e0 = 0x22;
          __this_04.m_Normal.z = (float)pvVar16;
          __this_04.m_Normal.y = (float)uVar29;
          __this_04.m_FaceID = (int)fVar35;
          __this_04.m_Distance = fVar40;
          __this_04.m_UV.x = (float)method_01;
          __this_04.m_UV.y = (float)uVar41;
          __this_04.m_Collider = (UnityEngine_Collider *)in_stack_fffffd18;
          __this_04.m_Point.y = 0.0;
          __this_04.m_Point.x = (float)uStack_2d4;
          __this_04.m_Normal.x = (float)pvVar25;
          __this_04.m_Point.z = (float)uVar31;
          pUVar26 = (UnityEngine_Component *)UnityEngine.RaycastHit::get_collider(__this_04,pvVar21)
          ;
          if (pUVar26 == (UnityEngine_Component *)0x0) {
            pEStack_1e8 = pEStack_1f0;
            uStack_1e0 = 0x23;
            pUVar26 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_1e0 = 0x24;
          pUVar23 = UnityEngine.Component::get_gameObject(pUVar26,(void *)0x0);
          if (pUVar23 == (UnityEngine_GameObject *)0x0) {
            pEStack_1e8 = pEStack_1f0;
            uStack_1e0 = 0x25;
            pUVar23 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_1e0 = 0x26;
          iVar13 = UnityEngine.GameObject::get_layer(pUVar23,(void *)0x0);
          iVar20 = *(int *)puVar4;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            uStack_1e0 = 0x27;
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
          }
          pEVar17 = pEStack_1f0;
          if (iVar13 == *(int *)(*(int *)(iVar20 + 0x50) + 4)) break;
          pvVar28 = pvVar25;
          if (*(uint *)((int)pvVar25 + 0xc) <= uVar27) {
            uStack_1e0 = 0x28;
            func_0x00e89b48();
            uStack_1e0 = 0x29;
            func_0x00e89944();
            pvVar28 = extraout_r2_07;
            iVar13 = extraout_r3_07;
          }
          uStack_1e0 = 0x2a;
          __this_05.m_Normal.z = (float)pvVar16;
          __this_05.m_Normal.y = (float)uVar29;
          __this_05.m_FaceID = (int)fVar35;
          __this_05.m_Distance = fVar40;
          __this_05.m_UV.x = (float)method_01;
          __this_05.m_UV.y = (float)uVar41;
          __this_05.m_Collider = (UnityEngine_Collider *)in_stack_fffffd18;
          __this_05.m_Point.y = 0.0;
          __this_05.m_Point.x = (float)uStack_2d4;
          __this_05.m_Normal.x = (float)iVar13;
          __this_05.m_Point.z = (float)pvVar28;
          pUVar26 = (UnityEngine_Component *)UnityEngine.RaycastHit::get_collider(__this_05,pvVar21)
          ;
          if (pUVar26 == (UnityEngine_Component *)0x0) {
            pEStack_1e8 = pEStack_1f0;
            uStack_1e0 = 0x2b;
            pUVar26 = (UnityEngine_Component *)func_0x00e899f0();
          }
          uStack_1e0 = 0x2c;
          pUVar23 = UnityEngine.Component::get_gameObject(pUVar26,(void *)0x0);
          if (pUVar23 == (UnityEngine_GameObject *)0x0) {
            pEStack_1e8 = pEStack_1f0;
            uStack_1e0 = 0x2d;
            pUVar23 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          uStack_1e0 = 0x2e;
          iVar13 = UnityEngine.GameObject::get_layer(pUVar23,(void *)0x0);
          iVar20 = *(int *)puVar4;
          if (((*(byte *)(iVar20 + 0xad) & 1) != 0) && (*(int *)(iVar20 + 0x60) == 0)) {
            uStack_1e0 = 0x2f;
            func_0x00e97f1c();
            iVar20 = *(int *)puVar4;
          }
          pEVar17 = pEStack_1f0;
          if (iVar13 == *(int *)(*(int *)(iVar20 + 0x50) + 0x10)) break;
          fVar36 = fVar39;
          if (layerMask < fVar39) {
            fVar36 = layerMask;
          }
          uVar32 = *(uint *)((int)pvVar25 + 0xc);
          if (layerMask < fVar39) {
            pEStack_1f0 = __this_06;
          }
          uStack_2d4 = uStack_2d4 + 0x2c;
          fVar39 = fVar36;
        }
      } while( true );
    }
  }
  uStack_1e0 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd23e:
  uStack_1e0 = 0xffffffff;
  func_0x00e899f0();
LAB_000cd248:
  uStack_1e0 = uVar32;
  func_0x00e899f0();
  uStack_1e0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_1e0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  *extraout_r1_03 = extraout_r2_08;
  extraout_r1_03[1] = __this_09;
  extraout_r1_03[2] = &puStack_158;
  pEVar17 = (Enemy *)(extraout_r3_08 * 0x10);
  if (cRam0141cc3c == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar10 = func_0x00e8e7f8(0xda,0,uVar32 << 0x19);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar10;
    cRam0141cc3c = '\x01';
  }
  pEVar17->player = (Player *)0x1;
  pEVar17->attackFrequency = 7.00649e-45;
  __this_08 = (Timer *)func_0x00e919f4(uVar10);
  Timer::_ctor(__this_08,(void *)0x0);
  pEVar17->lastAttackTime = (float)__this_08;
  *(undefined1 *)&pEVar17->runAnimationName = 1;
  return pEVar17;
}
