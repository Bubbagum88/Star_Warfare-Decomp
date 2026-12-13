// TrackingGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Enemy_o* TrackingGun__GetNearestAimEnemy (TrackingGun_o* __this, const MethodInfo* method);
// RVA 0x1946dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * TrackingGun::GetNearestAimEnemy(TrackingGun *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Vector2 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector2 b;
  UnityEngine_Vector3 UVar1;
  byte bVar2;
  bool bVar3;
  GameApp *pGVar4;
  GameMode *pGVar5;
  System_Collections_Hashtable *pSVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  Enemy *__this_00;
  UnityEngine_Camera *pUVar13;
  UnityEngine_Transform *pUVar14;
  UnityEngine_Component *__this_01;
  UnityEngine_GameObject *__this_02;
  float extraout_r0;
  GameWorld *__this_03;
  ushort uVar15;
  uint uVar16;
  int iVar17;
  uint in_fpscr;
  uint uVar18;
  uint uVar19;
  float fVar20;
  float extraout_s0;
  float fVar21;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float fVar22;
  float fVar23;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar24;
  float extraout_s3_05;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  void *pvVar25;
  void *pvVar26;
  void *pvVar27;
  void *pvVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  Enemy *pEStack_12c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 auStack_fc [12];
  UnityEngine_Transform UStack_f0;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  UnityEngine_Camera UStack_c8;
  UnityEngine_Transform UStack_bc;
  UnityEngine_RaycastHit UStack_b0;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  void *pvStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (cRam00e72324 == '\0') {
    func_0x00b9583c(0x2a26);
    cRam00e72324 = '\x01';
  }
  uStack_4c = 0;
  fStack_54 = 0.0;
  uStack_50 = 0;
  pvStack_58 = (void *)0x0;
  func_0x00112de0(&uStack_70,0x18);
  uStack_78 = 0;
  uStack_7c = 0;
  uStack_80 = 0;
  func_0x00112de0(&UStack_b0,0x2c);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
  if (pGVar5 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar3 = GameMode::IsSingle(pGVar5,(void *)0x0);
  if (!bVar3) {
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    pGVar5 = GameApp::GetGameMode(pGVar4,(void *)0x0);
    if (pGVar5 == (GameMode *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = GameMode::IsCoopMode(pGVar5,(void *)0x0);
    if (!bVar3) {
      return (Enemy *)0x0;
    }
  }
  __this_03 = __this->gameWorld;
  if (__this_03 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pSVar6 = GameWorld::GetEnemies(__this_03,(void *)0x0);
  if (pSVar6 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  uVar7 = (**(code **)((int)pSVar6->klass + 0x154))
                    (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x158));
  uVar12 = _DAT_00e63614;
  func_0x00b89484(_DAT_00e63614);
  iVar8 = func_0x00bd28a4(uVar12,uVar7);
  if (pSVar6 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  piVar9 = (int *)(**(code **)((int)pSVar6->klass + 0x16c))
                            (pSVar6,*(undefined4 *)((int)pSVar6->klass + 0x170));
  if (piVar9 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar17 = *piVar9;
  if (*(ushort *)(iVar17 + 0xaa) != 0) {
    uVar15 = 0;
    do {
      if (*(int *)(*(int *)(iVar17 + 0x4c) + (uint)uVar15 * 8) == _DAT_00e637b0) {
        puVar10 = (undefined4 *)
                  (iVar17 + *(int *)(*(int *)(iVar17 + 0x4c) + (uint)uVar15 * 8 + 4) * 8 + 0xcc);
        goto LAB_001a4948;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(ushort *)(iVar17 + 0xaa));
  }
  puVar10 = (undefined4 *)func_0x00b8bcb4(piVar9,_DAT_00e637b0,3);
LAB_001a4948:
  (*(code *)*puVar10)(piVar9,iVar8,0,puVar10[1]);
  iVar17 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar20 = (float)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
  fVar22 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
  func_0x00ae916c(&uStack_50,fVar20 * 0.5,fVar22 * 0.5,0);
  uVar16 = 0;
  fVar20 = 1e+10;
  pEStack_12c = (Enemy *)0x0;
  do {
    if (iVar8 == 0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar16) {
      return pEStack_12c;
    }
    if (*(uint *)(iVar8 + 0xc) <= uVar16) {
      uVar12 = func_0x00bc04b4();
      func_0x00bbf534(uVar12,0);
    }
    uVar12 = *(undefined4 *)(iVar8 + 0x10 + uVar16 * 4);
    if (pSVar6 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (Enemy *)(**(code **)((int)pSVar6->klass + 0x17c))
                                   (pSVar6,uVar12,*(undefined4 *)((int)pSVar6->klass + 0x180));
    if (__this_00 == (Enemy *)0x0) {
LAB_001a4ac8:
      __this_00 = (Enemy *)0x0;
      pUVar13 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
      func_0x00bbf674();
      bVar3 = true;
    }
    else {
      if (((uint)*(byte *)((int)__this_00->klass + 0xac) < (uint)*(byte *)(_DAT_00e64ff8 + 0xac)) ||
         (*(int *)(*(int *)((int)__this_00->klass + 0x58) +
                   (uint)*(byte *)(_DAT_00e64ff8 + 0xac) * 4 + -4) != _DAT_00e64ff8))
      goto LAB_001a4ac8;
      bVar3 = false;
      pUVar13 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    }
    pUVar14 = Enemy::GetTransform(__this_00,(void *)0x0);
    if (pUVar14 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar1 = UnityEngine.Transform::get_position(&UStack_bc,pUVar14);
    fVar22 = UVar1.x;
    fVar21 = UVar1.y;
    fVar23 = UVar1.z;
    if (pUVar13 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
      fVar22 = extraout_s0;
      fVar21 = extraout_s1;
      fVar23 = extraout_s2;
    }
    uVar12 = 0;
    UVar1.y = fVar21;
    UVar1.x = fVar22;
    UVar1.z = fVar23;
    pvVar25 = UStack_bc.m_CachedPtr;
    UVar1 = UnityEngine.Camera::WorldToScreenPoint(&UStack_c8,UVar1,pUVar13);
    pvVar26 = UStack_c8.m_CachedPtr;
    func_0x00ae916c(UVar1.x,UVar1.y,UVar1.z,&pvStack_58,UStack_c8.klass,UStack_c8.monitor,0,pvVar25,
                    uVar12);
    pvVar25 = pvStack_58;
    uVar19 = in_fpscr & 0xfffffff | (uint)((float)pvStack_58 < 0.0) << 0x1f |
             (uint)((float)pvStack_58 == 0.0) << 0x1e;
    uVar18 = uVar19 | (uint)NAN((float)pvStack_58) << 0x1c;
    bVar2 = (byte)(uVar19 >> 0x18);
    in_fpscr = uVar18;
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar18 >> 0x1c) & 1)) {
      iVar17 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar22 = fStack_54;
      fVar21 = (float)VectorSignedToFloat(iVar17,(byte)(uVar18 >> 0x16) & 3);
      in_fpscr = uVar18 & 0xfffffff;
      if (((float)pvVar25 < fVar21) &&
         (uVar19 = uVar18 & 0xfffffff | (uint)(fStack_54 < 0.0) << 0x1f |
                   (uint)(fStack_54 == 0.0) << 0x1e,
         in_fpscr = uVar19 | (uint)NAN(fStack_54) << 0x1c, bVar2 = (byte)(uVar19 >> 0x18),
         !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
        iVar17 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        uVar19 = in_fpscr & 0xfffffff;
        uVar18 = uVar19 | (uint)((float)pvVar26 < 0.0) << 0x1f |
                 (uint)((float)pvVar26 == 0.0) << 0x1e;
        in_fpscr = uVar18 | (uint)NAN((float)pvVar26) << 0x1c;
        fVar21 = (float)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
        bVar2 = (byte)(uVar18 >> 0x18);
        if ((!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (in_fpscr = uVar19, fVar22 < fVar21)) {
          pUVar13 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
          in_fpscr = uVar19;
          if (pUVar13 == (UnityEngine_Camera *)0x0) {
            func_0x00bbf674();
            in_fpscr = uVar19;
          }
          pUVar14 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar13,(void *)0x0);
          pUVar13 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
          if (pUVar13 == (UnityEngine_Camera *)0x0) {
            func_0x00bbf674();
          }
          UnityEngine.Component::GetComponent<UISprite>
                    ((UnityEngine_Component *)pUVar13,_DAT_00e688fc);
          func_0x00112de0(&uStack_70,0x18);
          if (bVar3) {
            func_0x00bbf674();
          }
          (**(code **)((int)__this_00->klass + 500))
                    (&UStack_bc,__this_00,*(undefined4 *)((int)__this_00->klass + 0x1f8));
          if (pUVar14 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_c8,pUVar14);
          fVar22 = UVar1.x;
          fVar21 = UVar1.y;
          fVar23 = UVar1.z;
          uVar12 = extraout_s3;
          uVar7 = extraout_s4;
          fVar24 = extraout_s5;
          if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
          {
            func_0x00ba83b8();
            fVar22 = extraout_s0_00;
            fVar21 = extraout_s1_00;
            fVar23 = extraout_s2_00;
            uVar12 = extraout_s3_00;
            uVar7 = extraout_s4_00;
            fVar24 = extraout_s5_00;
          }
          uVar29 = 0;
          b_00.y = (float)uVar7;
          b_00.x = (float)uVar12;
          b_00.z = fVar24;
          a_00.y = fVar21;
          a_00.x = fVar22;
          a_00.z = fVar23;
          pvVar26 = UStack_bc.m_CachedPtr;
          pvVar25 = UStack_c8.klass;
          pvVar27 = UStack_c8.monitor;
          pvVar28 = UStack_c8.m_CachedPtr;
          UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_d8,a_00,b_00,(void *)0x0);
          uStack_80 = uStack_d8;
          uStack_7c = uStack_d4;
          uStack_78 = uStack_d0;
          func_0x00ae8d14(UVar1.x,UVar1.y,UVar1.z,&uStack_e4,&uStack_80,0,uStack_d4,pvVar26,pvVar25,
                          pvVar27,pvVar28,uVar29);
          uVar29 = uStack_dc;
          uVar7 = uStack_e0;
          uVar12 = uStack_e4;
          if (pUVar14 == (UnityEngine_Transform *)0x0) {
            func_0x00bbf674();
          }
          UVar1 = UnityEngine.Transform::get_position(&UStack_f0,pUVar14);
          UVar1 = UnityEngine.Vector3::op_Multiply(auStack_fc,UVar1,d,(void *)0x0);
          uVar30 = 0;
          b_01.y = (float)extraout_s4_01;
          b_01.x = (float)extraout_s3_01;
          b_01.z = extraout_s5_01;
          UVar1 = UnityEngine.Vector3::op_Addition(&uStack_108,UVar1,b_01,(void *)0x0);
          func_0x00ae8cd0(UVar1.x,UVar1.y,UVar1.z,&uStack_70,uStack_108,uStack_104,uStack_100,uVar12
                          ,uVar7,uVar29,0,uVar30);
          fVar21 = (float)func_0x00112de0(&UStack_b0,0x2c);
          fVar22 = fStack_5c;
          uVar7 = uStack_60;
          uVar12 = uStack_64;
          ray.m_Origin.y = (float)uStack_6c;
          ray.m_Origin.x = (float)uStack_70;
          ray.m_Origin.z = fStack_68;
          if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0))
          {
            fVar21 = (float)func_0x00ba83b8();
          }
          iVar17 = *(int *)(_DAT_00e64ff4 + 0x50);
          ray.m_Direction.y = (float)uVar7;
          ray.m_Direction.x = (float)uVar12;
          ray.m_Direction.z = fVar22;
          bVar3 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray,&UStack_b0,fVar21,0x447a0000,
                             (void *)(1 << (*(uint *)(iVar17 + 4) & 0x1f) |
                                      1 << (*(uint *)(iVar17 + 0xc) & 0x1f) |
                                      1 << (*(uint *)(iVar17 + 0x10) & 0x1f) |
                                      1 << (*(uint *)(iVar17 + 8) & 0x1f) |
                                     1 << (*(uint *)(iVar17 + 0x24) & 0x1f)));
          fVar22 = extraout_s0_01;
          fVar21 = extraout_s1_01;
          fVar23 = extraout_s2_01;
          fVar24 = extraout_s3_02;
          if (bVar3) {
            __this_01 = (UnityEngine_Component *)func_0x00b85d88(&UStack_b0,0);
            if (__this_01 == (UnityEngine_Component *)0x0) {
              func_0x00bbf674();
            }
            __this_02 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0);
            if (__this_02 == (UnityEngine_GameObject *)0x0) {
              func_0x00bbf674();
            }
            iVar17 = UnityEngine.GameObject::get_layer(__this_02,(void *)0x0);
            fVar22 = extraout_s0_02;
            fVar21 = extraout_s1_02;
            fVar23 = extraout_s2_02;
            fVar24 = extraout_s3_03;
            if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
              func_0x00ba83b8();
              fVar22 = extraout_s0_03;
              fVar21 = extraout_s1_03;
              fVar23 = extraout_s2_03;
              fVar24 = extraout_s3_04;
            }
            if (iVar17 != *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc)) {
              goto LAB_001a4a30;
            }
          }
          pvVar26 = pvStack_58;
          if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0))
          {
            func_0x00ba83b8();
            fVar22 = extraout_s0_04;
            fVar21 = extraout_s1_04;
            fVar23 = extraout_s2_04;
            fVar24 = extraout_s3_05;
          }
          a.y = fVar21;
          a.x = fVar22;
          b.y = fVar24;
          b.x = fVar23;
          UnityEngine.Vector2::Distance((void *)0x0,a,b,pvVar26);
          in_fpscr = in_fpscr & 0xfffffff;
          if (extraout_r0 < fVar20) {
            fVar20 = extraout_r0;
            pEStack_12c = __this_00;
          }
        }
      }
    }
LAB_001a4a30:
    uVar16 = uVar16 + 1;
  } while( true );
}
