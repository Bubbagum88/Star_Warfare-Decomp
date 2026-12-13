// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Enemy_o* ReflectionFirelineScript__GetNearestAimEnemy (ReflectionFirelineScript_o* __this, Enemy_o* fromEnemy, const MethodInfo* method);
// RVA 0x38f5b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * ReflectionFirelineScript::GetNearestAimEnemy
                  (ReflectionFirelineScript *__this,Enemy *fromEnemy,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Animation *pUVar1;
  UnityEngine_Rigidbody *pUVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  GameApp *pGVar6;
  GameMode *pGVar7;
  GameWorld *__this_00;
  System_Collections_Hashtable *pSVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  Enemy *__this_01;
  EnemyState *pEVar15;
  UnityEngine_Transform *pUVar16;
  float extraout_r0;
  int iVar17;
  void *pvVar18;
  UnityEngine_Component *pUVar19;
  UnityEngine_GameObject *pUVar20;
  uint uVar21;
  uint uVar22;
  ushort uVar23;
  UnityEngine_Vector3 UVar24;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float fVar25;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar26;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  float fVar27;
  float fVar28;
  float fVar29;
  Enemy *pEStack_124;
  void *pvStack_110;
  void *pvStack_10c;
  UnityEngine_GameObject *pUStack_108;
  UnityEngine_Transform *pUStack_104;
  UnityEngine_Animation *pUStack_100;
  UnityEngine_Rigidbody *pUStack_fc;
  Player *pPStack_f8;
  UnityEngine_Transform *pUStack_f4;
  float fStack_f0;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined1 auStack_dc [12];
  undefined1 auStack_d0 [8];
  float fStack_c8;
  undefined1 auStack_c4 [12];
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [12];
  undefined1 auStack_94 [12];
  UnityEngine_Transform UStack_88;
  UnityEngine_Transform UStack_7c;
  Player *pPStack_70;
  UnityEngine_Transform *pUStack_6c;
  float fStack_68;
  UnityEngine_Vector3 UStack_60;
  int iStack_54;
  float fStack_50;
  float fStack_4c;
  
  if (cRam00e72b9b == '\0') {
    func_0x00b9583c(0x221f);
    cRam00e72b9b = '\x01';
  }
  func_0x00112de0(&UStack_60,0x18);
  fStack_68 = 0.0;
  pUStack_6c = (UnityEngine_Transform *)0x0;
  pPStack_70 = (Player *)0x0;
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
  if (pGVar7 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = GameMode::IsSingle(pGVar7,(void *)0x0);
  if (!bVar3) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0);
    if (pGVar7 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = GameMode::IsCoopMode(pGVar7,(void *)0x0);
    if (!bVar3) {
      return (Enemy *)0x0;
    }
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pSVar8 = GameWorld::GetEnemies(__this_00,(void *)0x0);
  if (pSVar8 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  uVar9 = (**(code **)((int)pSVar8->klass + 0x154))
                    (pSVar8,*(undefined4 *)((int)pSVar8->klass + 0x158));
  uVar14 = _DAT_00e63614;
  func_0x00b89484(_DAT_00e63614);
  iVar10 = func_0x00bd28a4(uVar14,uVar9);
  if (pSVar8 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  piVar11 = (int *)(**(code **)((int)pSVar8->klass + 0x16c))
                             (pSVar8,*(undefined4 *)((int)pSVar8->klass + 0x170));
  if (piVar11 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar12 = *piVar11;
  if (*(ushort *)(iVar12 + 0xaa) != 0) {
    uVar23 = 0;
    do {
      if (*(int *)(*(int *)(iVar12 + 0x4c) + (uint)uVar23 * 8) == _DAT_00e637b0) {
        puVar13 = (undefined4 *)
                  (iVar12 + *(int *)(*(int *)(iVar12 + 0x4c) + (uint)uVar23 * 8 + 4) * 8 + 0xcc);
        goto LAB_0039f868;
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 < *(ushort *)(iVar12 + 0xaa));
  }
  puVar13 = (undefined4 *)func_0x00b8bcb4(piVar11,_DAT_00e637b0,3);
LAB_0039f868:
  (*(code *)*puVar13)(piVar11,iVar10,0,puVar13[1]);
  uVar22 = 0;
  fVar26 = 99999.0;
  pEStack_124 = (Enemy *)0x0;
  do {
    if (iVar10 == 0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)(iVar10 + 0xc) <= (int)uVar22) {
      return pEStack_124;
    }
    if (*(uint *)(iVar10 + 0xc) <= uVar22) {
      uVar14 = func_0x00bc04b4();
      func_0x00bbf534(uVar14,0);
    }
    uVar14 = *(undefined4 *)(iVar10 + uVar22 * 4 + 0x10);
    if (pSVar8 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = (Enemy *)(**(code **)((int)pSVar8->klass + 0x17c))
                                   (pSVar8,uVar14,*(undefined4 *)((int)pSVar8->klass + 0x180));
    if (__this_01 == (Enemy *)0x0) {
LAB_0039f9b4:
      func_0x00bbf674();
      __this_01 = (Enemy *)0x0;
      bVar3 = true;
    }
    else {
      if (((uint)*(byte *)((int)__this_01->klass + 0xac) < (uint)*(byte *)(_DAT_00e64ff8 + 0xac)) ||
         (*(int *)(*(int *)((int)__this_01->klass + 0x58) +
                   (uint)*(byte *)(_DAT_00e64ff8 + 0xac) * 4 + -4) != _DAT_00e64ff8))
      goto LAB_0039f9b4;
      bVar3 = false;
    }
    pEVar15 = Enemy::GetState(__this_01,(void *)0x0);
    if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (pEVar15 != *(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 0x14)) {
      if (fromEnemy == (Enemy *)0x0) {
        func_0x00bbf674();
      }
      sVar4 = Enemy::get_EnemyID(fromEnemy,(void *)0x0);
      if (bVar3) {
        func_0x00bbf674();
      }
      sVar5 = Enemy::get_EnemyID(__this_01,(void *)0x0);
      if (sVar4 != sVar5) {
        if (fromEnemy == (Enemy *)0x0) {
          func_0x00bbf674();
        }
        pUVar16 = Enemy::GetTransform(fromEnemy,(void *)0x0);
        if (pUVar16 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_position(&UStack_7c,pUVar16);
        if (bVar3) {
          func_0x00bbf674();
        }
        pUVar16 = Enemy::GetTransform(__this_01,(void *)0x0);
        if (pUVar16 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UVar24 = UnityEngine.Transform::get_position(&UStack_88,pUVar16);
        uVar14 = extraout_s3;
        uVar9 = extraout_s4;
        fVar25 = extraout_s5;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          UVar24.x = (float)func_0x00ba83b8();
          UVar24.y = (float)(int)extraout_var;
          UVar24.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          uVar14 = extraout_s3_00;
          uVar9 = extraout_s4_00;
          fVar25 = extraout_s5_00;
        }
        b.y = (float)uVar9;
        b.x = (float)uVar14;
        b.z = fVar25;
        UnityEngine.Vector3::Distance((void *)0x0,UVar24,b,UStack_7c.klass);
        func_0x00112de0(&UStack_60,0x18);
        if (bVar3) {
          func_0x00bbf674();
        }
        Enemy::GetPosition((Enemy *)auStack_94,__this_01);
        UVar24 = UnityEngine.Vector3::get_up(auStack_a0,(void *)0x0);
        UVar24 = UnityEngine.Vector3::op_Multiply(auStack_ac,UVar24,d,(void *)0x0);
        b_00.y = (float)extraout_s4_01;
        b_00.x = (float)extraout_s3_01;
        b_00.z = extraout_s5_01;
        UnityEngine.Vector3::op_Addition(auStack_b8,UVar24,b_00,(void *)0x0);
        if (fromEnemy == (Enemy *)0x0) {
          func_0x00bbf674();
        }
        UVar24 = Enemy::GetPosition((Enemy *)auStack_c4,fromEnemy);
        b_01.y = (float)extraout_s4_02;
        b_01.x = (float)extraout_s3_02;
        b_01.z = extraout_s5_02;
        UnityEngine.Vector3::op_Subtraction(auStack_d0,UVar24,b_01,(void *)0x0);
        UVar24 = UnityEngine.Vector3::get_up(auStack_dc,(void *)0x0);
        UVar24 = UnityEngine.Vector3::op_Multiply(&fStack_e8,UVar24,d_00,(void *)0x0);
        uVar14 = 0;
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_03;
        b_02.z = extraout_s5_03;
        fVar25 = fStack_c8;
        fVar27 = fStack_e8;
        fVar28 = fStack_e4;
        fVar29 = fStack_e0;
        UnityEngine.Vector3::op_Addition(&pPStack_f8,UVar24,b_02,(void *)0x0);
        pPStack_70 = pPStack_f8;
        pUStack_6c = pUStack_f4;
        fStack_68 = fStack_f0;
        func_0x00ae8d14(&pUStack_104,&pPStack_70,0,pUStack_f4,fVar25,fVar27,fVar28,fVar29,uVar14);
        pUVar2 = pUStack_fc;
        pUVar1 = pUStack_100;
        pUVar16 = pUStack_104;
        if (fromEnemy == (Enemy *)0x0) {
          func_0x00bbf674();
        }
        Enemy::GetPosition((Enemy *)&pvStack_110,fromEnemy);
        func_0x00ae8cd0(&UStack_60,pvStack_110,pvStack_10c,pUStack_108,pUVar16,pUVar1,pUVar2,0);
        fVar27 = fStack_4c;
        fVar25 = fStack_50;
        iVar12 = iStack_54;
        UVar24 = UStack_60;
        if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar17 = *(int *)(_DAT_00e64ff4 + 0x50);
        ray.m_Direction.y = fVar25;
        ray.m_Direction.x = (float)iVar12;
        ray.m_Direction.z = fVar27;
        ray.m_Origin = UVar24;
        pvVar18 = UnityEngine.Physics::RaycastAll
                            ((void *)0x0,ray,extraout_r0 + 10.0,(int)(extraout_r0 + 10.0),
                             (void *)(1 << (*(uint *)(iVar17 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar17 + 4) & 0x1f) |
                                     1 << (*(uint *)(iVar17 + 0xc) & 0x1f)));
        if (pvVar18 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (0 < *(int *)((int)pvVar18 + 0xc)) {
          iVar12 = (int)pvVar18 + 0x10;
          uVar21 = 0;
          while( true ) {
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
            if ((int)*(uint *)((int)pvVar18 + 0xc) <= (int)uVar21) break;
            if (*(uint *)((int)pvVar18 + 0xc) <= uVar21) {
              uVar14 = func_0x00bc04b4();
              func_0x00bbf534(uVar14,0);
            }
            pUVar19 = (UnityEngine_Component *)func_0x00b85d88(iVar12,0);
            if (pUVar19 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            pUVar20 = UnityEngine.Component::get_gameObject(pUVar19,(void *)0x0);
            if (pUVar20 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            iVar17 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
            if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            if (iVar17 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4)) break;
            if (pvVar18 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar18 + 0xc) <= uVar21) {
              uVar14 = func_0x00bc04b4();
              func_0x00bbf534(uVar14,0);
            }
            pUVar19 = (UnityEngine_Component *)func_0x00b85d88(iVar12,0);
            if (pUVar19 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            pUVar20 = UnityEngine.Component::get_gameObject(pUVar19,(void *)0x0);
            if (pUVar20 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            iVar17 = UnityEngine.GameObject::get_layer(pUVar20,(void *)0x0);
            if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            if (iVar17 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10)) break;
            iVar12 = iVar12 + 0x2c;
            uVar21 = uVar21 + 1;
            if (extraout_r0 < fVar26) {
              pEStack_124 = __this_01;
              fVar26 = extraout_r0;
            }
          }
        }
      }
    }
    uVar22 = uVar22 + 1;
  } while( true );
}
