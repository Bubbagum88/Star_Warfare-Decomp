// TowerScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TowerScript___ctor (TowerScript_o* __this, const MethodInfo* method);
// RVA 0x1c30b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TowerScript::_ctor(TowerScript *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141e2ac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e2ac = '\x01';
  }
  __this->range = 20.0;
  __this->damage = 300;
  __this->rocketFlySpeed = 16.0;
  __this->bombRange = 3.0;
  __this->fireRate = 2.0;
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->fireTimer = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void TowerScript__Start (TowerScript_o* __this, const MethodInfo* method);
// RVA 0x1c312c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TowerScript::Start(TowerScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  UnityEngine_Component *__this_00;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameWorld *__this_01;
  System_Collections_Hashtable *pSVar8;
  int iVar9;
  int iVar10;
  float extraout_r0;
  Enemy *__this_02;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Object *pUVar12;
  UnityEngine_Object *pUVar13;
  ProjectileScript *__this_03;
  GameMode *__this_04;
  PlayerFireRocketRequest *__this_05;
  NetworkManager *__this_06;
  UIPanelX *pUVar14;
  System_String *pSVar15;
  void *pvVar16;
  UIManager *pUVar17;
  Res2DManager *pRVar18;
  UIControl *pUVar19;
  UIImage *pUVar20;
  UIClickButton *pUVar21;
  UIButtonBase *pUVar22;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UserState *pUVar23;
  void *extraout_r1;
  void *extraout_r1_00;
  int iVar24;
  uint uVar25;
  void *extraout_r3;
  void *extraout_r3_00;
  Enemy *__this_07;
  undefined4 uVar26;
  System_Collections_ArrayList *pSVar27;
  void *pvVar28;
  float fVar29;
  uint uVar30;
  UnitUI *ui;
  float in_s0;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar31;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar32 [16];
  UnityEngine_Quaternion UVar33;
  undefined1 extraout_var [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar35 [16];
  undefined1 auVar41 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar36 [16];
  UnityEngine_Rect UVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_09;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float left;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float top;
  float top_00;
  undefined4 extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float width;
  float width_00;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  float unaff_s16;
  UISpriteX *pUVar42;
  void *pvVar43;
  UISpriteX *pUVar44;
  undefined8 unaff_d11;
  undefined8 uVar45;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_390 [32];
  undefined1 auStack_370 [32];
  undefined1 auStack_350 [32];
  undefined1 auStack_330 [32];
  undefined1 auStack_310 [32];
  undefined1 auStack_2f0 [32];
  undefined1 auStack_2d0 [32];
  undefined1 auStack_2b0 [32];
  undefined1 auStack_290 [32];
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [32];
  undefined1 auStack_230 [32];
  void *pvStack_210;
  float fStack_20c;
  undefined1 auStack_208 [32];
  UnityEngine_Vector2 UStack_1e8;
  void *pvStack_1e0;
  UISpriteX *pUStack_1dc;
  UnityEngine_Vector2 UStack_1d8;
  void *pvStack_1d0;
  UISpriteX *pUStack_1cc;
  UnityEngine_Vector2 UStack_1c8;
  void *pvStack_1c0;
  UISpriteX *pUStack_1bc;
  longlong lStack_1b8;
  void *pvStack_1b0;
  UISpriteX *pUStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  float fStack_1a0;
  undefined8 in_stack_fffffe90;
  undefined4 uStack_168;
  UnityEngine_Transform UStack_f4;
  void *apvStack_d8 [3];
  undefined1 auStack_cc [12];
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined8 uStack_b4;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [12];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [24];
  undefined1 auStack_54 [12];
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  
  if (__this->fireTimer != (Timer *)0x0) {
    Timer::SetTimer(__this->fireTimer,in_s0,SUB41(__this->fireRate,0),(void *)0x0);
    __this->damage = 300;
    return;
  }
  __this_00 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141e2b0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar6;
    uVar6 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar6;
    cRam0141e2b0 = '\x01';
  }
  uStack_48 = 0;
  uStack_40 = 0;
  if (__this_00[2].monitor != (Timer *)0x0) {
    bVar4 = Timer::Ready(__this_00[2].monitor,(void *)0x0);
    puVar2 = PTR_DAT_0127cb14;
    if (!bVar4) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar7 != (GameApp *)0x0) &&
        (__this_01 = GameApp::GetGameWorld(pGVar7,(void *)0x0), __this_01 != (GameWorld *)0x0)) &&
       (pSVar8 = GameWorld::GetEnemies(__this_01,(void *)0x0),
       pSVar8 != (System_Collections_Hashtable *)0x0)) {
      func_0x00e97d5c(&uStack_3c,0x17,pSVar8);
      uVar6 = (*(code *)*puStack_38)(uStack_3c);
      uVar26 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar26);
      iVar9 = func_0x00e860a0(uVar26,uVar6);
      func_0x00e97d5c(&uStack_3c,0x1c,pSVar8);
      iVar10 = (*(code *)*puStack_38)(uStack_3c);
      if (iVar10 != 0) {
        func_0x00e97d9c(&uStack_3c,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_38)(uStack_3c,iVar9,0);
        puVar1 = PTR_DAT_0127cac4;
        if (iVar9 != 0) {
          unaff_s16 = 999999.0;
          __this_07 = (Enemy *)0x0;
          uVar30 = 0;
          while ((int)uVar30 < (int)*(uint *)(iVar9 + 0xc)) {
            if (*(uint *)(iVar9 + 0xc) <= uVar30) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar6 = *(undefined4 *)(iVar9 + 0x10 + uVar30 * 4);
            func_0x00e97d5c(&uStack_3c,0x1e,pSVar8);
            __this_02 = (Enemy *)(*(code *)*puStack_38)(uStack_3c,uVar6);
            if (__this_02 == (Enemy *)0x0) {
LAB_001c73c2:
              __this_02 = (Enemy *)0x0;
            }
            else {
              uVar25 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
              if (*(byte *)((int)__this_02->klass + 0xa8) < uVar25) goto LAB_001c73c2;
              if (*(int *)(*(int *)((int)__this_02->klass + 0x58) + uVar25 * 4 + -4) !=
                  *(int *)puVar1) {
                __this_02 = (Enemy *)0x0;
              }
            }
            pUVar11 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
            if (((pUVar11 == (UnityEngine_Transform *)0x0) ||
                (UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_54,pUVar11),
                __this_02 == (Enemy *)0x0)) ||
               (pUVar11 = Enemy::GetTransform(__this_02,(void *)0x0),
               pUVar11 == (UnityEngine_Transform *)0x0)) goto LAB_001c76cc;
            UVar31 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_6c + 0xc),pUVar11);
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UnityEngine.Vector3::Distance((void *)0x0,UVar31,b,(void *)auStack_54._0_4_);
            uVar30 = uVar30 + 1;
            if (extraout_r0 < unaff_s16 && extraout_r0 < (float)__this_00[1].klass) {
              __this_07 = __this_02;
              unaff_s16 = extraout_r0;
            }
          }
          if (__this_07 == (Enemy *)0x0) {
            return;
          }
          pUVar11 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_6c,pUVar11);
            UVar31 = UnityEngine.Vector3::get_one(auStack_78,(void *)0x0);
            UVar31 = UnityEngine.Vector3::op_Multiply(auStack_84,UVar31,d,(void *)0x0);
            b_00.y = (float)extraout_s4_00;
            b_00.x = (float)extraout_s3_00;
            b_00.z = extraout_s5_00;
            UnityEngine.Vector3::op_Addition(auStack_90,UVar31,b_00,(void *)0x0);
            pUVar11 = Enemy::GetTransform(__this_07,(void *)0x0);
            if (pUVar11 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_a8 + 0xc),pUVar11);
              pUVar11 = UnityEngine.Component::get_transform(__this_00,(void *)0x0);
              if (pUVar11 != (UnityEngine_Transform *)0x0) {
                UVar31 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_a8,pUVar11);
                b_01.y = (float)extraout_s4_01;
                b_01.x = (float)extraout_s3_01;
                b_01.z = extraout_s5_01;
                UVar31 = UnityEngine.Vector3::op_Subtraction(&uStack_b4,UVar31,b_01,(void *)0x0);
                uStack_40 = uStack_ac;
                uStack_48 = uStack_b4;
                UVar31 = UnityEngine.Vector3::get_normalized(UVar31,&fStack_c0);
                UVar31 = UnityEngine.Vector3::op_Multiply(auStack_cc,UVar31,d_00,(void *)0x0);
                b_02.y = (float)extraout_s4_02;
                b_02.x = (float)extraout_s3_02;
                b_02.z = extraout_s5_02;
                auVar32._0_12_ =
                     UnityEngine.Vector3::op_Addition(apvStack_d8,UVar31,b_02,(void *)0x0);
                auVar32._12_4_ = extraout_s3_03;
                pUVar12 = UnityEngine.Resources::Load
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127d3d4,(void *)0x0);
                pUVar13 = (UnityEngine_Object *)0x0;
                if (pUVar12 != (UnityEngine_Object *)0x0) {
                  if (pUVar12->klass != *(void **)PTR_DAT_0127c750) {
                    pUVar12 = (UnityEngine_Object *)0x0;
                  }
                  pUVar13 = pUVar12;
                }
                UVar33 = UnityEngine.Quaternion::LookRotation
                                   (&UStack_f4.m_UnityRuntimeReferenceData.cachedPtr,auVar32._0_12_,
                                    (void *)0x0);
                rotation.x = UVar33.w;
                rotation.y = (float)extraout_s4_03;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_03;
                pUVar13 = UnityEngine.Object::Instantiate
                                    ((void *)0x0,pUVar13,UVar33._0_12_,rotation,apvStack_d8[0]);
                if (((pUVar13 != (UnityEngine_Object *)0x0) &&
                    (pUVar13->klass == *(void **)PTR_DAT_0127c750)) &&
                   ((pUVar13 != (UnityEngine_Object *)0x0 &&
                    (__this_03 = (ProjectileScript *)
                                 UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           ((UnityEngine_GameObject *)pUVar13,
                                            *(void **)PTR_DAT_0127d25c),
                    __this_03 != (ProjectileScript *)0x0)))) {
                  (__this_03->dir).x = fStack_c0;
                  (__this_03->dir).y = fStack_bc;
                  (__this_03->dir).z = fStack_b8;
                  __this_03->flySpeed = (float)__this_00[1].m_UnityRuntimeReferenceData.instanceID;
                  __this_03->explodeRadius =
                       (float)__this_00[1].m_UnityRuntimeReferenceData.cachedPtr;
                  __this_03->hitForce = 0.0;
                  __this_03->life = 8.0;
                  __this_03->damage = (int)__this_00[1].monitor;
                  ProjectileScript::set_GunType(__this_03,3,(void *)0x0);
                  pUVar11 = Enemy::GetTransform(__this_07,(void *)0x0);
                  if (pUVar11 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position(&UStack_f4,pUVar11);
                    (__this_03->targetPos).z =
                         (float)UStack_f4.m_UnityRuntimeReferenceData.instanceID;
                    (__this_03->targetPos).x = (float)UStack_f4.klass;
                    (__this_03->targetPos).y = (float)UStack_f4.monitor;
                    iVar9 = *(int *)puVar2;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar7 != (GameApp *)0x0) &&
                       (__this_04 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                       __this_04 != (GameMode *)0x0)) {
                      bVar4 = GameMode::IsMultiPlayer(__this_04,(void *)0x0);
                      if (bVar4) {
                        __this_05 = (PlayerFireRocketRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                        auVar34._4_12_ = extraout_var;
                        auVar34._0_4_ = extraout_s0;
                        UVar31.x = extraout_var._8_4_;
                        UVar31.y = (float)extraout_s4_04;
                        UVar31.z = extraout_s5_04;
                        PlayerFireRocketRequest::_ctor
                                  (__this_05,3,auVar34._0_12_,UVar31,apvStack_d8[0]);
                        iVar9 = *(int *)puVar2;
                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar7 == (GameApp *)0x0) ||
                           (__this_06 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                           __this_06 == (NetworkManager *)0x0)) goto LAB_001c76cc;
                        NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
                      }
                      if (__this_00[2].monitor != (Timer *)0x0) {
                        Timer::Do(__this_00[2].monitor,(void *)0x0);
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
LAB_001c76cc:
  pUVar14 = (UIPanelX *)func_0x00e899f0();
  if (cRam0141e2b4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8f1d0(0x497);
    *(undefined4 *)PTR_DAT_0127f044 = uVar6;
    uVar6 = func_0x00e8f1d0(0x498);
    *(undefined4 *)PTR_DAT_0127f048 = uVar6;
    cRam0141e2b4 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  uVar6 = *(undefined4 *)PTR_DAT_0127f044;
  pUVar14[1].m_Visible = (bool)(char)uVar6;
  pUVar14[1].m_Enable = (bool)(char)((uint)uVar6 >> 8);
  pUVar14[1].m_Clip = (bool)(char)((uint)uVar6 >> 0x10);
  pUVar14[1].field_0x23 = (char)((uint)uVar6 >> 0x18);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 != (GameApp *)0x0) {
    pSVar15 = GameApp::get_UUID(pGVar7,(void *)0x0);
    pUVar14[1].m_ClipRect.m_XMin = (float)pSVar15;
    pUVar14[1].m_ClipRect.m_YMin = *(float *)PTR_DAT_0127f048;
    UIPanelX::_ctor(pUVar14,(void *)0x0);
    pUVar14[1].klass = (void *)0x2800fc21;
    return;
  }
  pUVar14 = (UIPanelX *)func_0x00e899f0();
  pvVar16 = pUVar14[1].klass;
  pUVar17 = (UIManager *)0x0;
  if (pvVar16 != (void *)0x0) {
    pUVar17 = *(UIManager **)((int)pvVar16 + 0x24);
  }
  if (pvVar16 != (void *)0x0 && pUVar17 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar17,true,(void *)0x0);
    UIPanelX::Clear(pUVar14,(void *)0x0);
    UIControl::set_Visible((UIControl *)pUVar14,false,(void *)0x0);
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 != (Res2DManager *)0x0) {
      pvVar16 = (void *)0x0;
      pvVar28 = pRVar18->vUI;
      if (pvVar28 != (void *)0x0) {
        if (*(uint *)((int)pvVar28 + 0xc) < 0x1d) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar16 = extraout_r3;
        }
        if (*(int *)((int)pvVar28 + 0x80) != 0) {
          pvVar28 = pRVar18->vUI;
          if (pvVar28 != (void *)0x0) {
            if (*(uint *)((int)pvVar28 + 0xc) < 0x1d) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar16 = extraout_r3_00;
            }
            if (*(int *)((int)pvVar28 + 0x80) != 0) {
              Res2DManager::UpdateMaterialCount
                        (pRVar18,*(void **)(*(int *)((int)pvVar28 + 0x80) + 0x14),false,pvVar16);
              pvVar16 = pRVar18->vUI;
              if (pvVar16 != (void *)0x0) {
                pvVar28 = extraout_r1;
                if (*(uint *)((int)pvVar16 + 0xc) < 0x1d) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar28 = extraout_r1_00;
                }
                if (*(UnitUI **)((int)pvVar16 + 0x80) != (UnitUI *)0x0) {
                  UnitUI::Free(*(UnitUI **)((int)pvVar16 + 0x80),pvVar28);
                  pvVar16 = pRVar18->vUI;
                  if (pvVar16 != (void *)0x0) {
                    if (*(uint *)((int)pvVar16 + 0xc) < 0x1d) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)((int)pvVar16 + 0x80) = 0;
                    Res2DManager::UpdateMaterial(pRVar18,(void *)0x0);
                    pvVar16 = pRVar18->byUICounts;
                    if (pvVar16 != (void *)0x0) {
                      if (*(uint *)((int)pvVar16 + 0xc) < 0x1d) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined1 *)((int)pvVar16 + 0x2c) = 0;
                      return;
                    }
                  }
                }
              }
            }
          }
          iVar10 = func_0x00e899f0();
          iVar9 = 0x141cf0c;
          if (cRam0141cf0c == '\0') {
            uVar6 = func_0x00e8e7f8(0x179);
            *(undefined4 *)PTR_DAT_0127d7b4 = uVar6;
            cRam0141cf0c = '\x01';
          }
          if (*(int *)(iVar10 + 8) != 0) {
            *(undefined4 *)(*(int *)(iVar10 + 8) + 8) = 0;
            iVar24 = *(int *)(iVar10 + 0xc);
            if (iVar24 != 0) {
              *(undefined4 *)(iVar24 + 8) = 0;
              *(undefined4 *)(iVar24 + 0x10) = 0;
              iVar9 = *(int *)(iVar10 + 0x10);
            }
            if (iVar24 != 0 && iVar9 != 0) {
              if (*(int *)(iVar9 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar2 = PTR_DAT_0127d7b4;
              if (*(int *)(iVar9 + 0x10) != 0) {
                func_0x00e97d9c(auStack_208 + 0x9c,1,*(undefined4 *)PTR_DAT_0127d7b4);
                uVar6 = (undefined4)((ulonglong)in_stack_fffffe90 >> 0x20);
                (*(code *)*uStack_168)(uVar6);
                iVar9 = *(int *)(iVar10 + 0x10);
                if (iVar9 != 0) {
                  if (*(uint *)(iVar9 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(iVar9 + 0x14) != 0) {
                    func_0x00e97d9c(auStack_208 + 0x9c,1,*(undefined4 *)puVar2);
                    (*(code *)*uStack_168)(uVar6);
                    iVar9 = *(int *)(iVar10 + 0x10);
                    if (iVar9 != 0) {
                      if (*(uint *)(iVar9 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (*(int *)(iVar9 + 0x18) != 0) {
                        func_0x00e97d9c(auStack_208 + 0x9c,1,*(undefined4 *)puVar2);
                        (*(code *)*uStack_168)(uVar6);
                        iVar9 = *(int *)(iVar10 + 0x10);
                        if (iVar9 != 0) {
                          if (*(uint *)(iVar9 + 0xc) < 4) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (*(int *)(iVar9 + 0x1c) != 0) {
                            func_0x00e97d9c(auStack_208 + 0x9c,1,*(undefined4 *)puVar2);
                            (*(code *)*uStack_168)(uVar6);
                            *(undefined4 *)(iVar10 + 0x14) = 0;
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
          func_0x00e899f0();
          return;
        }
      }
      return;
    }
  }
  pUVar14 = (UIPanelX *)func_0x00e899f0();
  pvVar16 = (void *)0x141e2b8;
  fStack_1a0 = unaff_s16;
  if (cRam0141e2b8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141e2b8 = '\x01';
  }
  pvVar28 = (void *)0x0;
  pUVar42 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar43 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar44 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_1b8 = ZEXT48(pUVar42) << 0x20;
  pUStack_1ac = pUVar44;
  pvStack_1b0 = pvVar43;
  UStack_1c8 = (UnityEngine_Vector2)(ZEXT48(pUVar42) << 0x20);
  pUStack_1bc = pUVar44;
  pvStack_1c0 = pvVar43;
  UStack_1d8 = (UnityEngine_Vector2)(ZEXT48(pUVar42) << 0x20);
  pUStack_1cc = pUVar44;
  pvStack_1d0 = pvVar43;
  UStack_1e8 = (UnityEngine_Vector2)(ZEXT48(pUVar42) << 0x20);
  pUStack_1dc = pUVar44;
  pvStack_1e0 = pvVar43;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pvVar16 = pRVar18->vUI;
  }
  if (pRVar18 == (Res2DManager *)0x0 || pvVar16 == (void *)0x0) goto LAB_001c8a2e;
  if (*(uint *)((int)pvVar16 + 0xc) < 0x1d) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui = *(UnitUI **)((int)pvVar16 + 0x80);
  if (ui == (UnitUI *)0x0) {
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 == (Res2DManager *)0x0) goto LAB_001c8a2e;
    Res2DManager::LoadImmediately(pRVar18,0x1c,(void *)0x0);
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 != (Res2DManager *)0x0) {
      pvVar16 = pRVar18->vUI;
    }
    if (pRVar18 == (Res2DManager *)0x0 || pvVar16 == (void *)0x0) goto LAB_001c8a2e;
    if (*(uint *)((int)pvVar16 + 0xc) < 0x1d) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar16 + 0x80);
  }
  pUVar19 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
  auVar35._12_4_ = 0;
  auVar35._0_12_ = extraout_var_00;
  auVar35 = auVar35 << 0x20;
  UIBlock::_ctor(pUVar19,(void *)0x0);
  auVar41 = auVar35._4_12_;
  pUVar14[2].m_ClipRect.m_XMin = (float)pUVar19;
  puVar2 = PTR_DAT_0127ccd8;
  iVar9 = *(int *)PTR_DAT_0127ccd8;
  fVar29 = extraout_s4_05;
  top = extraout_s5_05;
  width = extraout_s6_00;
  height = extraout_s7;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar2;
    fVar29 = extraout_s4_06;
    top = extraout_s5_06;
    width = extraout_s6_01;
    height = extraout_s7_00;
    auVar41 = extraout_var_01;
  }
  auVar36._0_4_ = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xc);
  auVar36._4_12_ = auVar41;
  UVar37._0_8_ = auVar36._0_8_;
  UVar37._8_8_ = auVar41._4_8_;
  auStack_208._16_4_ = pvVar28;
  auStack_208._20_4_ = pUVar42;
  auStack_208._24_4_ = pvVar43;
  auStack_208._28_4_ = pUVar44;
  UnityEngine.Rect::_ctor(UVar37,fVar29,top,width,height,auStack_208 + 0x10);
  if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
  UIControl::set_Rect(pUVar19,UVar37,(void *)auStack_208._16_4_);
  fVar29 = pUVar14[2].m_ClipRect.m_XMin;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,fVar29);
  puVar1 = PTR_DAT_0127d3a0;
  pUVar20 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar20,(void *)0x0);
  pUVar14[1].monitor = pUVar20;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar20,ui,0,0,(void *)0x0);
  pUVar20 = pUVar14[1].monitor;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar37 = UIImage::GetObjectRect((UIImage *)auStack_208,pUVar20);
  UIImage::set_Rect(pUVar20,UVar37,(void *)auStack_208._0_4_);
  auVar38._4_12_ = UVar37._4_12_;
  auVar38._0_4_ = 0x42c80000;
  pUVar20 = pUVar14[1].monitor;
  auVar39._12_4_ = UVar37.m_Height;
  auVar39._0_8_ = auVar38._0_8_;
  auVar39._8_4_ = *(float *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
  auVar40._8_8_ = auVar39._8_8_;
  auVar40._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(auVar40._8_8_,auVar39._0_8_,2);
  fStack_20c = 0.0;
  pvStack_210 = (void *)0x0;
  UnityEngine.Vector2::_ctor(auVar40._0_8_,auVar39._8_4_,auVar39._12_4_,&pvStack_210);
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::SetSize(pUVar20,auVar40._0_8_,pvStack_210);
  pUVar20 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar20,(void *)0x0);
  pUVar14[1].m_Parent = pUVar20;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar20,ui,0,1,(void *)0x0);
  pUVar20 = pUVar14[1].m_Parent;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar37 = UIImage::GetObjectRect((UIImage *)(auStack_230 + 0x10),pUVar20);
  UIImage::set_Rect(pUVar20,UVar37,(void *)auStack_230._16_4_);
  puVar2 = PTR_DAT_0127d890;
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[1].m_ClipRect.m_Width = (float)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,2,(void *)0x0);
  pUVar22 = (UIButtonBase *)pUVar14[1].m_ClipRect.m_Width;
  if (pUVar22 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar22,1,ui,0,2,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[1].m_ClipRect.m_Width;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_230,(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_230._0_4_);
  pUVar21 = (UIClickButton *)pUVar14[1].m_ClipRect.m_Width;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIClickButton::get_Rect((UIClickButton *)(auStack_250 + 0x10),pUVar21);
  lStack_1b8 = auStack_250._16_8_;
  pvStack_1b0 = (void *)auStack_250._24_4_;
  pUStack_1ac = (UISpriteX *)auStack_250._28_4_;
  UnityEngine.Rect::get_xMin(UVar37,&lStack_1b8);
  pvVar16 = (void *)pUVar14[1].m_ClipRect.m_Width;
  if (pvVar16 == (void *)0x0) goto LAB_001c8a2e;
  UVar37 = UIClickButton::get_Rect((UIClickButton *)auStack_250,pvVar16);
  UStack_1c8.x = (float)auStack_250._0_4_;
  UStack_1c8.y = (float)auStack_250._4_4_;
  pvStack_1c0 = (void *)auStack_250._8_4_;
  pUStack_1bc = (UISpriteX *)auStack_250._12_4_;
  UnityEngine.Rect::get_yMin(UVar37,&UStack_1c8);
  pvVar16 = (void *)pUVar14[1].m_ClipRect.m_Width;
  if (pvVar16 == (void *)0x0) goto LAB_001c8a2e;
  UVar37 = UIClickButton::get_Rect((UIClickButton *)auStack_260,pvVar16);
  UStack_1d8.x = (float)auStack_260._0_4_;
  UStack_1d8.y = (float)auStack_260._4_4_;
  pvStack_1d0 = (void *)auStack_260._8_4_;
  pUStack_1cc = (UISpriteX *)auStack_260._12_4_;
  UnityEngine.Rect::get_width(UVar37,&UStack_1d8);
  pvVar16 = (void *)pUVar14[1].m_ClipRect.m_Width;
  if (pvVar16 == (void *)0x0) goto LAB_001c8a2e;
  UVar37 = UIClickButton::get_Rect((UIClickButton *)auStack_270,pvVar16);
  __this_08._4_12_ = UVar37._4_12_;
  __this_08.m_XMin = -40.0;
  uVar45 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x42a00000);
  FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),__this_08._0_8_,2);
  FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar45,2);
  FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),__this_08._0_8_,2);
  UStack_1e8.x = (float)auStack_270._0_4_;
  UStack_1e8.y = (float)auStack_270._4_4_;
  pvStack_1e0 = (void *)auStack_270._8_4_;
  pUStack_1dc = (UISpriteX *)auStack_270._12_4_;
  UnityEngine.Rect::get_height(__this_08,&UStack_1e8);
  __this_09._8_8_ = extraout_var_02._4_8_;
  __this_09._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar45,2);
  auStack_290._16_4_ = pvVar28;
  auStack_290._20_4_ = pUVar42;
  auStack_290._24_4_ = pvVar43;
  auStack_290._28_4_ = pUVar44;
  UnityEngine.Rect::_ctor(__this_09,left,top_00,width_00,height_00,auStack_290 + 0x10);
  UIClickButton::set_Rect(pUVar21,__this_09,(void *)auStack_290._16_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[1].m_ClipRect.m_Height = (float)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,3,(void *)0x0);
  pUVar22 = (UIButtonBase *)pUVar14[1].m_ClipRect.m_Height;
  if (pUVar22 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar22,1,ui,0,3,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[1].m_ClipRect.m_Height;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_290,(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_290._0_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[1].m_Controls = (System_Collections_ArrayList *)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,4,(void *)0x0);
  if ((UIButtonBase *)pUVar14[1].m_Controls == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar14[1].m_Controls,1,ui,0,4,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[1].m_Controls;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_2b0 + 0x10),(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_2b0._16_4_);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_TapJoyStatus(pGVar7,(void *)0x0);
  if (iVar9 == 0) {
    if ((UIControl *)pUVar14[1].m_Controls == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)pUVar14[1].m_Controls,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[1].m_ClipRect.m_Height;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[1].m_ClipRect.m_Height;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
    if ((UIControl *)pUVar14[1].m_Controls == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)pUVar14[1].m_Controls,false,(void *)0x0);
  }
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[1].m_UIHandler = pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,5,(void *)0x0);
  if (pUVar14[1].m_UIHandler == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar14[1].m_UIHandler,1,ui,0,5,(void *)0x0);
  pUVar21 = pUVar14[1].m_UIHandler;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_2b0,(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_2b0._0_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[2].klass = pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,6,(void *)0x0);
  if (pUVar14[2].klass == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar14[2].klass,1,ui,0,6,(void *)0x0);
  pUVar21 = pUVar14[2].klass;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_2d0 + 0x10),(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_2d0._16_4_);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_FlurryStatus(pGVar7,(void *)0x0);
  if (iVar9 == 0) {
    if (pUVar14[1].m_UIHandler == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14[1].m_UIHandler,false,(void *)0x0);
    if (pUVar14[2].klass == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14[2].klass,false,(void *)0x0);
    if (pUVar14[2].klass == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14[2].klass,false,(void *)0x0);
    if (pUVar14[1].m_UIHandler == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14[1].m_UIHandler,false,(void *)0x0);
  }
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[2].monitor = pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,7,(void *)0x0);
  if (pUVar14[2].monitor == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar14[2].monitor,1,ui,0,7,(void *)0x0);
  pUVar21 = pUVar14[2].monitor;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_2d0,(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_2d0._0_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[2].m_Parent = pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,0xc,(void *)0x0);
  if (pUVar14[2].m_Parent == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar14[2].m_Parent,1,ui,0,0xc,(void *)0x0);
  pUVar21 = pUVar14[2].m_Parent;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_2f0 + 0x10),(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_2f0._16_4_);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_AdcolonyStatus(pGVar7,(void *)0x0);
  if (iVar9 == 0) {
    if (pUVar14[2].monitor == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14[2].monitor,false,(void *)0x0);
    if (pUVar14[2].m_Parent == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14[2].m_Parent,false,(void *)0x0);
    if (pUVar14[2].m_Parent == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14[2].m_Parent,false,(void *)0x0);
    if (pUVar14[2].monitor == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14[2].monitor,false,(void *)0x0);
  }
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[2].m_Rect.m_Height = (float)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,0x12,(void *)0x0);
  pUVar22 = (UIButtonBase *)pUVar14[2].m_Rect.m_Height;
  if (pUVar22 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar22,1,ui,0,0x12,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[2].m_Rect.m_Height;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_2f0,(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_2f0._0_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  *(UIClickButton **)&pUVar14[2].m_Visible = pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,0x13,(void *)0x0);
  if (*(UIButtonBase **)&pUVar14[2].m_Visible == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(UIButtonBase **)&pUVar14[2].m_Visible,1,ui,0,0x13,(void *)0x0);
  pUVar21 = *(UIClickButton **)&pUVar14[2].m_Visible;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_310 + 0x10),(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_310._16_4_);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_NativeXStatus(pGVar7,(void *)0x0);
  if (iVar9 == 0) {
    pUVar19 = (UIControl *)pUVar14[2].m_Rect.m_Height;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    if (*(UIControl **)&pUVar14[2].m_Visible == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(UIControl **)&pUVar14[2].m_Visible,false,(void *)0x0);
    if (*(UIControl **)&pUVar14[2].m_Visible == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(UIControl **)&pUVar14[2].m_Visible,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_Rect.m_Height;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
  }
  pUVar20 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar20,(void *)0x0);
  pUVar14[2].m_Id = (int)pUVar20;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar20,ui,0,8,(void *)0x0);
  pUVar20 = (UIImage *)pUVar14[2].m_Id;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar37 = UIImage::GetObjectRect((UIImage *)auStack_310,pUVar20);
  UIImage::set_Rect(pUVar20,UVar37,(void *)auStack_310._0_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[2].m_Rect.m_XMin = (float)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,9,(void *)0x0);
  pUVar22 = (UIButtonBase *)pUVar14[2].m_Rect.m_XMin;
  if (pUVar22 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar22,1,ui,0,9,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[2].m_Rect.m_XMin;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_330 + 0x10),(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_330._16_4_);
  pUVar20 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar20,(void *)0x0);
  pUVar14[2].m_Rect.m_YMin = (float)pUVar20;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar20,ui,0,10,(void *)0x0);
  pUVar20 = (UIImage *)pUVar14[2].m_Rect.m_YMin;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar37 = UIImage::GetObjectRect((UIImage *)auStack_330,pUVar20);
  UIImage::set_Rect(pUVar20,UVar37,(void *)auStack_330._0_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[2].m_Rect.m_Width = (float)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,0xb,(void *)0x0);
  pUVar22 = (UIButtonBase *)pUVar14[2].m_Rect.m_Width;
  if (pUVar22 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar22,1,ui,0,0xb,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[2].m_Rect.m_Width;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_350 + 0x10),(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_350._16_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[2].m_ClipRect.m_YMin = (float)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,0xd,(void *)0x0);
  pUVar22 = (UIButtonBase *)pUVar14[2].m_ClipRect.m_YMin;
  if (pUVar22 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar22,1,ui,0,0xd,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[2].m_ClipRect.m_YMin;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_350,(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_350._0_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[1].m_Rect.m_XMin = (float)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,0xf,(void *)0x0);
  pUVar22 = (UIButtonBase *)pUVar14[1].m_Rect.m_XMin;
  if (pUVar22 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar22,1,ui,0,0xf,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[1].m_Rect.m_XMin;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_370 + 0x10),(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_370._16_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[1].m_Rect.m_Width = (float)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,0x10,(void *)0x0);
  pUVar22 = (UIButtonBase *)pUVar14[1].m_Rect.m_Width;
  if (pUVar22 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar22,1,ui,0,0x10,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[1].m_Rect.m_Width;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_370,(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_370._0_4_);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_SponsorPayStatus(pGVar7,(void *)0x0);
  if (iVar9 == 0) {
    pUVar19 = (UIControl *)pUVar14[1].m_Rect.m_XMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[1].m_Rect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[1].m_Rect.m_XMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[1].m_Rect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
  }
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[1].m_Id = (int)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,0xe,(void *)0x0);
  if ((UIButtonBase *)pUVar14[1].m_Id == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar14[1].m_Id,1,ui,0,0xe,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[1].m_Id;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_390 + 0x10),(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_390._16_4_);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_TapJoyStatus(pGVar7,(void *)0x0);
  if (iVar9 == 0) {
    if ((UIControl *)pUVar14[1].m_Id == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)pUVar14[1].m_Id,false,(void *)0x0);
    if ((UIControl *)pUVar14[1].m_Id == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)pUVar14[1].m_Id,false,(void *)0x0);
  }
  pUVar20 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar20,(void *)0x0);
  pUVar14[2].m_ClipRect.m_Width = (float)pUVar20;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar20,ui,0,0x11,(void *)0x0);
  pUVar20 = (UIImage *)pUVar14[2].m_ClipRect.m_Width;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar37 = UIImage::GetObjectRect((UIImage *)auStack_390,pUVar20);
  UIImage::set_Rect(pUVar20,UVar37,(void *)auStack_390._0_4_);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  bVar5 = GameApp::get_AppStatus(pGVar7,(void *)0x0);
  if ((bVar5 == 1) &&
     (iVar9 = UnityEngine.Application::get_systemLanguage((void *)0x0,(void *)0x0), iVar9 != 6)) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
    iVar9 = GameApp::get_SponsorPayStatus(pGVar7,(void *)0x0);
    if (iVar9 == 1) {
      FlurryScript::PlayFyber((void *)0x0,(void *)0x0);
    }
  }
  pvVar16 = pUVar14[1].monitor;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,pvVar16);
  pvVar16 = pUVar14[1].m_Parent;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,pvVar16);
  fVar29 = pUVar14[1].m_ClipRect.m_Width;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,fVar29);
  fVar29 = pUVar14[1].m_ClipRect.m_Height;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,fVar29);
  pSVar27 = pUVar14[1].m_Controls;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,pSVar27);
  fVar29 = pUVar14[1].m_Rect.m_Width;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,fVar29);
  fVar29 = pUVar14[1].m_Rect.m_XMin;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,fVar29);
  iVar9 = pUVar14[1].m_Id;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,iVar9);
  pvVar16 = pUVar14[1].m_UIHandler;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,pvVar16);
  pvVar16 = pUVar14[2].klass;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,pvVar16);
  iVar9 = pUVar14[2].m_Id;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,iVar9);
  fVar29 = pUVar14[2].m_Rect.m_XMin;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,fVar29);
  fVar29 = pUVar14[2].m_Rect.m_YMin;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,fVar29);
  fVar29 = pUVar14[2].m_Rect.m_Width;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,fVar29);
  pvVar16 = pUVar14[2].monitor;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,pvVar16);
  pvVar16 = pUVar14[2].m_Parent;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,pvVar16);
  fVar29 = pUVar14[2].m_Rect.m_Height;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,fVar29);
  uVar6._0_1_ = pUVar14[2].m_Visible;
  uVar6._1_1_ = pUVar14[2].m_Enable;
  uVar6._2_1_ = pUVar14[2].m_Clip;
  uVar6._3_1_ = pUVar14[2].field_0x23;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,uVar6);
  fVar29 = pUVar14[2].m_ClipRect.m_YMin;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,fVar29);
  fVar29 = pUVar14[2].m_ClipRect.m_Width;
  func_0x00e97d5c(&uStack_1a8,0xf,pUVar14);
  (*(code *)*puStack_1a4)(uStack_1a8,fVar29);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (pUVar23 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar23 == (UserState *)0x0))
  goto LAB_001c8a2e;
  bVar4 = UserState::GetFacebook(pUVar23,(void *)0x0);
  if (bVar4) {
    pUVar19 = (UIControl *)pUVar14[2].m_Rect.m_XMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_Rect.m_XMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    if ((UIControl *)pUVar14[2].m_Id == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)pUVar14[2].m_Id,false,(void *)0x0);
    if ((UIControl *)pUVar14[2].m_Id == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)pUVar14[2].m_Id,false,(void *)0x0);
  }
  bVar4 = UserState::GetTwitter(pUVar23,(void *)0x0);
  if (bVar4) {
    pUVar19 = (UIControl *)pUVar14[2].m_Rect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_Rect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_Rect.m_YMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_Rect.m_YMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  bVar5 = GameApp::get_AppStatus(pGVar7,(void *)0x0);
  if (bVar5 == 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pUVar23 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar23 == (UserState *)0x0))
    goto LAB_001c8a2e;
    bVar5 = UserState::GetRewardStatus(pUVar23,(void *)0x0);
    if (bVar5 == 2) goto LAB_001c891a;
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_YMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,true,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_YMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,true,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,true,(void *)0x0);
  }
  else {
LAB_001c891a:
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_YMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_YMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_RushStatus(pGVar7,(void *)0x0);
  if (iVar9 == 0) {
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_YMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_YMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
  }
  pvVar16 = pUVar14[1].klass;
  pUVar17 = (UIManager *)0x0;
  if (pvVar16 != (void *)0x0) {
    pUVar17 = *(UIManager **)((int)pvVar16 + 0x24);
  }
  if (pvVar16 != (void *)0x0 && pUVar17 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar17,false,(void *)0x0);
    UIPanelX::SetUIHandler(pUVar14,pUVar14,(void *)0x0);
    return;
  }
LAB_001c8a2e:
  func_0x00e899f0();
  return;
}



// void TowerScript__Update (TowerScript_o* __this, const MethodInfo* method);
// RVA 0x1c314c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TowerScript::Update(TowerScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  byte bVar5;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameWorld *__this_00;
  System_Collections_Hashtable *pSVar8;
  int iVar9;
  int iVar10;
  float extraout_r0;
  Enemy *__this_01;
  UnityEngine_Transform *pUVar11;
  UnityEngine_Object *pUVar12;
  UnityEngine_Object *pUVar13;
  ProjectileScript *__this_02;
  GameMode *__this_03;
  PlayerFireRocketRequest *__this_04;
  NetworkManager *__this_05;
  UIPanelX *pUVar14;
  System_String *pSVar15;
  void *pvVar16;
  UIManager *pUVar17;
  Res2DManager *pRVar18;
  UIControl *pUVar19;
  UIImage *pUVar20;
  UIClickButton *pUVar21;
  UIButtonBase *pUVar22;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UserState *pUVar23;
  void *extraout_r1;
  void *extraout_r1_00;
  int iVar24;
  uint uVar25;
  void *extraout_r3;
  void *extraout_r3_00;
  Enemy *__this_06;
  undefined4 uVar26;
  System_Collections_ArrayList *pSVar27;
  void *pvVar28;
  float fVar29;
  uint uVar30;
  UnitUI *ui;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar31;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined1 auVar32 [16];
  UnityEngine_Quaternion UVar33;
  undefined1 extraout_var [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar35 [16];
  undefined1 auVar41 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar36 [16];
  UnityEngine_Rect UVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_08;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float left;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float top;
  float top_00;
  undefined4 extraout_s6;
  float extraout_s6_00;
  float extraout_s6_01;
  float width;
  float width_00;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  float unaff_s16;
  UISpriteX *pUVar42;
  void *pvVar43;
  UISpriteX *pUVar44;
  undefined8 unaff_d11;
  undefined8 uVar45;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_380 [32];
  undefined1 auStack_360 [32];
  undefined1 auStack_340 [32];
  undefined1 auStack_320 [32];
  undefined1 auStack_300 [32];
  undefined1 auStack_2e0 [32];
  undefined1 auStack_2c0 [32];
  undefined1 auStack_2a0 [32];
  undefined1 auStack_280 [32];
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [32];
  undefined1 auStack_220 [32];
  void *pvStack_200;
  float fStack_1fc;
  undefined1 auStack_1f8 [32];
  UnityEngine_Vector2 UStack_1d8;
  void *pvStack_1d0;
  UISpriteX *pUStack_1cc;
  UnityEngine_Vector2 UStack_1c8;
  void *pvStack_1c0;
  UISpriteX *pUStack_1bc;
  UnityEngine_Vector2 UStack_1b8;
  void *pvStack_1b0;
  UISpriteX *pUStack_1ac;
  longlong lStack_1a8;
  void *pvStack_1a0;
  UISpriteX *pUStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  float fStack_190;
  undefined4 *puVar46;
  undefined8 in_stack_fffffea0;
  undefined1 auStack_156 [110];
  UnityEngine_Transform UStack_e8;
  void *apvStack_cc [3];
  undefined1 auStack_c0 [12];
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined1 auStack_9c [24];
  undefined1 auStack_84 [12];
  undefined1 auStack_78 [12];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [12];
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141e2b0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar6;
    uVar6 = func_0x00e8f1d0(0x461);
    *(undefined4 *)PTR_DAT_0127d3d4 = uVar6;
    cRam0141e2b0 = '\x01';
  }
  uStack_3c = 0;
  uStack_34 = 0;
  if (__this->fireTimer != (Timer *)0x0) {
    bVar4 = Timer::Ready(__this->fireTimer,(void *)0x0);
    puVar2 = PTR_DAT_0127cb14;
    if (!bVar4) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar7 != (GameApp *)0x0) &&
        (__this_00 = GameApp::GetGameWorld(pGVar7,(void *)0x0), __this_00 != (GameWorld *)0x0)) &&
       (pSVar8 = GameWorld::GetEnemies(__this_00,(void *)0x0),
       pSVar8 != (System_Collections_Hashtable *)0x0)) {
      func_0x00e97d5c(&uStack_30,0x17,pSVar8);
      uVar6 = (*(code *)*puStack_2c)(uStack_30);
      uVar26 = *(undefined4 *)PTR_DAT_0127c370;
      func_0x00e87108(uVar26);
      iVar9 = func_0x00e860a0(uVar26,uVar6);
      func_0x00e97d5c(&uStack_30,0x1c,pSVar8);
      iVar10 = (*(code *)*puStack_2c)(uStack_30);
      if (iVar10 != 0) {
        func_0x00e97d9c(&uStack_30,3,*(undefined4 *)PTR_DAT_0127d288);
        (*(code *)*puStack_2c)(uStack_30,iVar9,0);
        puVar1 = PTR_DAT_0127cac4;
        if (iVar9 != 0) {
          unaff_s16 = 999999.0;
          __this_06 = (Enemy *)0x0;
          uVar30 = 0;
          while ((int)uVar30 < (int)*(uint *)(iVar9 + 0xc)) {
            if (*(uint *)(iVar9 + 0xc) <= uVar30) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            uVar6 = *(undefined4 *)(iVar9 + 0x10 + uVar30 * 4);
            func_0x00e97d5c(&uStack_30,0x1e,pSVar8);
            __this_01 = (Enemy *)(*(code *)*puStack_2c)(uStack_30,uVar6);
            if (__this_01 == (Enemy *)0x0) {
LAB_001c73c2:
              __this_01 = (Enemy *)0x0;
            }
            else {
              uVar25 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
              if (*(byte *)((int)__this_01->klass + 0xa8) < uVar25) goto LAB_001c73c2;
              if (*(int *)(*(int *)((int)__this_01->klass + 0x58) + uVar25 * 4 + -4) !=
                  *(int *)puVar1) {
                __this_01 = (Enemy *)0x0;
              }
            }
            pUVar11 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)__this,(void *)0x0);
            if (((pUVar11 == (UnityEngine_Transform *)0x0) ||
                (UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_48,pUVar11),
                __this_01 == (Enemy *)0x0)) ||
               (pUVar11 = Enemy::GetTransform(__this_01,(void *)0x0),
               pUVar11 == (UnityEngine_Transform *)0x0)) goto LAB_001c76cc;
            UVar31 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(auStack_60 + 0xc),pUVar11);
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UnityEngine.Vector3::Distance((void *)0x0,UVar31,b,(void *)auStack_48._0_4_);
            uVar30 = uVar30 + 1;
            if (extraout_r0 < unaff_s16 && extraout_r0 < __this->range) {
              __this_06 = __this_01;
              unaff_s16 = extraout_r0;
            }
          }
          if (__this_06 == (Enemy *)0x0) {
            return;
          }
          pUVar11 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)__this,(void *)0x0);
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_60,pUVar11);
            UVar31 = UnityEngine.Vector3::get_one(auStack_6c,(void *)0x0);
            UVar31 = UnityEngine.Vector3::op_Multiply(auStack_78,UVar31,d,(void *)0x0);
            b_00.y = (float)extraout_s4_00;
            b_00.x = (float)extraout_s3_00;
            b_00.z = extraout_s5_00;
            UnityEngine.Vector3::op_Addition(auStack_84,UVar31,b_00,(void *)0x0);
            pUVar11 = Enemy::GetTransform(__this_06,(void *)0x0);
            if (pUVar11 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_9c + 0xc),pUVar11);
              pUVar11 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)__this,(void *)0x0);
              if (pUVar11 != (UnityEngine_Transform *)0x0) {
                UVar31 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_9c,pUVar11);
                b_01.y = (float)extraout_s4_01;
                b_01.x = (float)extraout_s3_01;
                b_01.z = extraout_s5_01;
                UVar31 = UnityEngine.Vector3::op_Subtraction(&uStack_a8,UVar31,b_01,(void *)0x0);
                uStack_34 = uStack_a0;
                uStack_3c = uStack_a8;
                UVar31 = UnityEngine.Vector3::get_normalized(UVar31,&fStack_b4);
                UVar31 = UnityEngine.Vector3::op_Multiply(auStack_c0,UVar31,d_00,(void *)0x0);
                b_02.y = (float)extraout_s4_02;
                b_02.x = (float)extraout_s3_02;
                b_02.z = extraout_s5_02;
                auVar32._0_12_ =
                     UnityEngine.Vector3::op_Addition(apvStack_cc,UVar31,b_02,(void *)0x0);
                auVar32._12_4_ = extraout_s3_03;
                pUVar12 = UnityEngine.Resources::Load
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127d3d4,(void *)0x0);
                pUVar13 = (UnityEngine_Object *)0x0;
                if (pUVar12 != (UnityEngine_Object *)0x0) {
                  if (pUVar12->klass != *(void **)PTR_DAT_0127c750) {
                    pUVar12 = (UnityEngine_Object *)0x0;
                  }
                  pUVar13 = pUVar12;
                }
                UVar33 = UnityEngine.Quaternion::LookRotation
                                   (&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,auVar32._0_12_,
                                    (void *)0x0);
                rotation.x = UVar33.w;
                rotation.y = (float)extraout_s4_03;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_03;
                pUVar13 = UnityEngine.Object::Instantiate
                                    ((void *)0x0,pUVar13,UVar33._0_12_,rotation,apvStack_cc[0]);
                if (((pUVar13 != (UnityEngine_Object *)0x0) &&
                    (pUVar13->klass == *(void **)PTR_DAT_0127c750)) &&
                   ((pUVar13 != (UnityEngine_Object *)0x0 &&
                    (__this_02 = (ProjectileScript *)
                                 UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                           ((UnityEngine_GameObject *)pUVar13,
                                            *(void **)PTR_DAT_0127d25c),
                    __this_02 != (ProjectileScript *)0x0)))) {
                  (__this_02->dir).x = fStack_b4;
                  (__this_02->dir).y = fStack_b0;
                  (__this_02->dir).z = fStack_ac;
                  __this_02->flySpeed = __this->rocketFlySpeed;
                  __this_02->explodeRadius = __this->bombRange;
                  __this_02->hitForce = 0.0;
                  __this_02->life = 8.0;
                  __this_02->damage = __this->damage;
                  ProjectileScript::set_GunType(__this_02,3,(void *)0x0);
                  pUVar11 = Enemy::GetTransform(__this_06,(void *)0x0);
                  if (pUVar11 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position(&UStack_e8,pUVar11);
                    (__this_02->targetPos).z =
                         (float)UStack_e8.m_UnityRuntimeReferenceData.instanceID;
                    (__this_02->targetPos).x = (float)UStack_e8.klass;
                    (__this_02->targetPos).y = (float)UStack_e8.monitor;
                    iVar9 = *(int *)puVar2;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if ((pGVar7 != (GameApp *)0x0) &&
                       (__this_03 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                       __this_03 != (GameMode *)0x0)) {
                      bVar4 = GameMode::IsMultiPlayer(__this_03,(void *)0x0);
                      if (bVar4) {
                        __this_04 = (PlayerFireRocketRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                        auVar34._4_12_ = extraout_var;
                        auVar34._0_4_ = extraout_s0;
                        UVar31.x = extraout_var._8_4_;
                        UVar31.y = (float)extraout_s4_04;
                        UVar31.z = extraout_s5_04;
                        PlayerFireRocketRequest::_ctor
                                  (__this_04,3,auVar34._0_12_,UVar31,apvStack_cc[0]);
                        iVar9 = *(int *)puVar2;
                        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar7 == (GameApp *)0x0) ||
                           (__this_05 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                           __this_05 == (NetworkManager *)0x0)) goto LAB_001c76cc;
                        NetworkManager::SendRequest(__this_05,__this_04,(void *)0x0);
                      }
                      if (__this->fireTimer != (Timer *)0x0) {
                        Timer::Do(__this->fireTimer,(void *)0x0);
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
LAB_001c76cc:
  pUVar14 = (UIPanelX *)func_0x00e899f0();
  if (cRam0141e2b4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8f1d0(0x497);
    *(undefined4 *)PTR_DAT_0127f044 = uVar6;
    uVar6 = func_0x00e8f1d0(0x498);
    *(undefined4 *)PTR_DAT_0127f048 = uVar6;
    cRam0141e2b4 = '\x01';
  }
  puVar2 = PTR_DAT_0127cb14;
  uVar6 = *(undefined4 *)PTR_DAT_0127f044;
  pUVar14[1].m_Visible = (bool)(char)uVar6;
  pUVar14[1].m_Enable = (bool)(char)((uint)uVar6 >> 8);
  pUVar14[1].m_Clip = (bool)(char)((uint)uVar6 >> 0x10);
  pUVar14[1].field_0x23 = (char)((uint)uVar6 >> 0x18);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 != (GameApp *)0x0) {
    pSVar15 = GameApp::get_UUID(pGVar7,(void *)0x0);
    pUVar14[1].m_ClipRect.m_XMin = (float)pSVar15;
    pUVar14[1].m_ClipRect.m_YMin = *(float *)PTR_DAT_0127f048;
    UIPanelX::_ctor(pUVar14,(void *)0x0);
    pUVar14[1].klass = (void *)0x2800fc21;
    return;
  }
  pUVar14 = (UIPanelX *)func_0x00e899f0();
  pvVar16 = pUVar14[1].klass;
  pUVar17 = (UIManager *)0x0;
  if (pvVar16 != (void *)0x0) {
    pUVar17 = *(UIManager **)((int)pvVar16 + 0x24);
  }
  if (pvVar16 != (void *)0x0 && pUVar17 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar17,true,(void *)0x0);
    UIPanelX::Clear(pUVar14,(void *)0x0);
    UIControl::set_Visible((UIControl *)pUVar14,false,(void *)0x0);
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 != (Res2DManager *)0x0) {
      pvVar16 = (void *)0x0;
      pvVar28 = pRVar18->vUI;
      if (pvVar28 != (void *)0x0) {
        if (*(uint *)((int)pvVar28 + 0xc) < 0x1d) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar16 = extraout_r3;
        }
        if (*(int *)((int)pvVar28 + 0x80) != 0) {
          pvVar28 = pRVar18->vUI;
          if (pvVar28 != (void *)0x0) {
            if (*(uint *)((int)pvVar28 + 0xc) < 0x1d) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar16 = extraout_r3_00;
            }
            if (*(int *)((int)pvVar28 + 0x80) != 0) {
              Res2DManager::UpdateMaterialCount
                        (pRVar18,*(void **)(*(int *)((int)pvVar28 + 0x80) + 0x14),false,pvVar16);
              pvVar16 = pRVar18->vUI;
              if (pvVar16 != (void *)0x0) {
                pvVar28 = extraout_r1;
                if (*(uint *)((int)pvVar16 + 0xc) < 0x1d) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar28 = extraout_r1_00;
                }
                if (*(UnitUI **)((int)pvVar16 + 0x80) != (UnitUI *)0x0) {
                  UnitUI::Free(*(UnitUI **)((int)pvVar16 + 0x80),pvVar28);
                  pvVar16 = pRVar18->vUI;
                  if (pvVar16 != (void *)0x0) {
                    if (*(uint *)((int)pvVar16 + 0xc) < 0x1d) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    *(undefined4 *)((int)pvVar16 + 0x80) = 0;
                    Res2DManager::UpdateMaterial(pRVar18,(void *)0x0);
                    pvVar16 = pRVar18->byUICounts;
                    if (pvVar16 != (void *)0x0) {
                      if (*(uint *)((int)pvVar16 + 0xc) < 0x1d) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined1 *)((int)pvVar16 + 0x2c) = 0;
                      return;
                    }
                  }
                }
              }
            }
          }
          iVar10 = func_0x00e899f0();
          iVar9 = 0x141cf0c;
          if (cRam0141cf0c == '\0') {
            uVar6 = func_0x00e8e7f8(0x179);
            *(undefined4 *)PTR_DAT_0127d7b4 = uVar6;
            cRam0141cf0c = '\x01';
          }
          if (*(int *)(iVar10 + 8) != 0) {
            *(undefined4 *)(*(int *)(iVar10 + 8) + 8) = 0;
            iVar24 = *(int *)(iVar10 + 0xc);
            if (iVar24 != 0) {
              *(undefined4 *)(iVar24 + 8) = 0;
              *(undefined4 *)(iVar24 + 0x10) = 0;
              iVar9 = *(int *)(iVar10 + 0x10);
            }
            if (iVar24 != 0 && iVar9 != 0) {
              if (*(int *)(iVar9 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar2 = PTR_DAT_0127d7b4;
              if (*(int *)(iVar9 + 0x10) != 0) {
                func_0x00e97d9c(auStack_156 + -10,1,*(undefined4 *)PTR_DAT_0127d7b4);
                uVar6 = (undefined4)in_stack_fffffea0;
                puVar46 = (undefined4 *)((ulonglong)in_stack_fffffea0 >> 0x20);
                (*(code *)*puVar46)(uVar6);
                iVar9 = *(int *)(iVar10 + 0x10);
                if (iVar9 != 0) {
                  if (*(uint *)(iVar9 + 0xc) < 2) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(int *)(iVar9 + 0x14) != 0) {
                    func_0x00e97d9c(auStack_156 + -10,1,*(undefined4 *)puVar2);
                    (*(code *)*puVar46)(uVar6);
                    iVar9 = *(int *)(iVar10 + 0x10);
                    if (iVar9 != 0) {
                      if (*(uint *)(iVar9 + 0xc) < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (*(int *)(iVar9 + 0x18) != 0) {
                        func_0x00e97d9c(auStack_156 + -10,1,*(undefined4 *)puVar2);
                        (*(code *)*puVar46)(uVar6);
                        iVar9 = *(int *)(iVar10 + 0x10);
                        if (iVar9 != 0) {
                          if (*(uint *)(iVar9 + 0xc) < 4) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if (*(int *)(iVar9 + 0x1c) != 0) {
                            func_0x00e97d9c(auStack_156 + -10,1,*(undefined4 *)puVar2);
                            (*(code *)*puVar46)(uVar6);
                            *(undefined4 *)(iVar10 + 0x14) = 0;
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
          func_0x00e899f0();
          return;
        }
      }
      return;
    }
  }
  pUVar14 = (UIPanelX *)func_0x00e899f0();
  pvVar16 = (void *)0x141e2b8;
  fStack_190 = unaff_s16;
  if (cRam0141e2b8 == '\0') {
    uVar6 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141e2b8 = '\x01';
  }
  pvVar28 = (void *)0x0;
  pUVar42 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar43 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar44 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_1a8 = ZEXT48(pUVar42) << 0x20;
  pUStack_19c = pUVar44;
  pvStack_1a0 = pvVar43;
  UStack_1b8 = (UnityEngine_Vector2)(ZEXT48(pUVar42) << 0x20);
  pUStack_1ac = pUVar44;
  pvStack_1b0 = pvVar43;
  UStack_1c8 = (UnityEngine_Vector2)(ZEXT48(pUVar42) << 0x20);
  pUStack_1bc = pUVar44;
  pvStack_1c0 = pvVar43;
  UStack_1d8 = (UnityEngine_Vector2)(ZEXT48(pUVar42) << 0x20);
  pUStack_1cc = pUVar44;
  pvStack_1d0 = pvVar43;
  pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar18 != (Res2DManager *)0x0) {
    pvVar16 = pRVar18->vUI;
  }
  if (pRVar18 == (Res2DManager *)0x0 || pvVar16 == (void *)0x0) goto LAB_001c8a2e;
  if (*(uint *)((int)pvVar16 + 0xc) < 0x1d) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ui = *(UnitUI **)((int)pvVar16 + 0x80);
  if (ui == (UnitUI *)0x0) {
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 == (Res2DManager *)0x0) goto LAB_001c8a2e;
    Res2DManager::LoadImmediately(pRVar18,0x1c,(void *)0x0);
    pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar18 != (Res2DManager *)0x0) {
      pvVar16 = pRVar18->vUI;
    }
    if (pRVar18 == (Res2DManager *)0x0 || pvVar16 == (void *)0x0) goto LAB_001c8a2e;
    if (*(uint *)((int)pvVar16 + 0xc) < 0x1d) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar16 + 0x80);
  }
  pUVar19 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
  auVar35._12_4_ = 0;
  auVar35._0_12_ = extraout_var_00;
  auVar35 = auVar35 << 0x20;
  UIBlock::_ctor(pUVar19,(void *)0x0);
  auVar41 = auVar35._4_12_;
  pUVar14[2].m_ClipRect.m_XMin = (float)pUVar19;
  puVar2 = PTR_DAT_0127ccd8;
  iVar9 = *(int *)PTR_DAT_0127ccd8;
  fVar29 = extraout_s4_05;
  top = extraout_s5_05;
  width = extraout_s6_00;
  height = extraout_s7;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar2;
    fVar29 = extraout_s4_06;
    top = extraout_s5_06;
    width = extraout_s6_01;
    height = extraout_s7_00;
    auVar41 = extraout_var_01;
  }
  auVar36._0_4_ = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0xc);
  auVar36._4_12_ = auVar41;
  UVar37._0_8_ = auVar36._0_8_;
  UVar37._8_8_ = auVar41._4_8_;
  auStack_1f8._16_4_ = pvVar28;
  auStack_1f8._20_4_ = pUVar42;
  auStack_1f8._24_4_ = pvVar43;
  auStack_1f8._28_4_ = pUVar44;
  UnityEngine.Rect::_ctor(UVar37,fVar29,top,width,height,auStack_1f8 + 0x10);
  if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
  UIControl::set_Rect(pUVar19,UVar37,(void *)auStack_1f8._16_4_);
  fVar29 = pUVar14[2].m_ClipRect.m_XMin;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,fVar29);
  puVar1 = PTR_DAT_0127d3a0;
  pUVar20 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar20,(void *)0x0);
  pUVar14[1].monitor = pUVar20;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar20,ui,0,0,(void *)0x0);
  pUVar20 = pUVar14[1].monitor;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar37 = UIImage::GetObjectRect((UIImage *)auStack_1f8,pUVar20);
  UIImage::set_Rect(pUVar20,UVar37,(void *)auStack_1f8._0_4_);
  auVar38._4_12_ = UVar37._4_12_;
  auVar38._0_4_ = 0x42c80000;
  pUVar20 = pUVar14[1].monitor;
  auVar39._12_4_ = UVar37.m_Height;
  auVar39._0_8_ = auVar38._0_8_;
  auVar39._8_4_ = *(float *)(*(int *)(*(int *)puVar2 + 0x50) + 0xc);
  auVar40._8_8_ = auVar39._8_8_;
  auVar40._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(auVar40._8_8_,auVar39._0_8_,2);
  fStack_1fc = 0.0;
  pvStack_200 = (void *)0x0;
  UnityEngine.Vector2::_ctor(auVar40._0_8_,auVar39._8_4_,auVar39._12_4_,&pvStack_200);
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::SetSize(pUVar20,auVar40._0_8_,pvStack_200);
  pUVar20 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar20,(void *)0x0);
  pUVar14[1].m_Parent = pUVar20;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar20,ui,0,1,(void *)0x0);
  pUVar20 = pUVar14[1].m_Parent;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar37 = UIImage::GetObjectRect((UIImage *)(auStack_220 + 0x10),pUVar20);
  UIImage::set_Rect(pUVar20,UVar37,(void *)auStack_220._16_4_);
  puVar2 = PTR_DAT_0127d890;
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[1].m_ClipRect.m_Width = (float)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,2,(void *)0x0);
  pUVar22 = (UIButtonBase *)pUVar14[1].m_ClipRect.m_Width;
  if (pUVar22 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar22,1,ui,0,2,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[1].m_ClipRect.m_Width;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_220,(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_220._0_4_);
  pUVar21 = (UIClickButton *)pUVar14[1].m_ClipRect.m_Width;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIClickButton::get_Rect((UIClickButton *)(auStack_240 + 0x10),pUVar21);
  lStack_1a8 = auStack_240._16_8_;
  pvStack_1a0 = (void *)auStack_240._24_4_;
  pUStack_19c = (UISpriteX *)auStack_240._28_4_;
  UnityEngine.Rect::get_xMin(UVar37,&lStack_1a8);
  pvVar16 = (void *)pUVar14[1].m_ClipRect.m_Width;
  if (pvVar16 == (void *)0x0) goto LAB_001c8a2e;
  UVar37 = UIClickButton::get_Rect((UIClickButton *)auStack_240,pvVar16);
  UStack_1b8.x = (float)auStack_240._0_4_;
  UStack_1b8.y = (float)auStack_240._4_4_;
  pvStack_1b0 = (void *)auStack_240._8_4_;
  pUStack_1ac = (UISpriteX *)auStack_240._12_4_;
  UnityEngine.Rect::get_yMin(UVar37,&UStack_1b8);
  pvVar16 = (void *)pUVar14[1].m_ClipRect.m_Width;
  if (pvVar16 == (void *)0x0) goto LAB_001c8a2e;
  UVar37 = UIClickButton::get_Rect((UIClickButton *)auStack_250,pvVar16);
  UStack_1c8.x = (float)auStack_250._0_4_;
  UStack_1c8.y = (float)auStack_250._4_4_;
  pvStack_1c0 = (void *)auStack_250._8_4_;
  pUStack_1bc = (UISpriteX *)auStack_250._12_4_;
  UnityEngine.Rect::get_width(UVar37,&UStack_1c8);
  pvVar16 = (void *)pUVar14[1].m_ClipRect.m_Width;
  if (pvVar16 == (void *)0x0) goto LAB_001c8a2e;
  UVar37 = UIClickButton::get_Rect((UIClickButton *)auStack_260,pvVar16);
  __this_07._4_12_ = UVar37._4_12_;
  __this_07.m_XMin = -40.0;
  uVar45 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0x42a00000);
  FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),__this_07._0_8_,2);
  FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar45,2);
  FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),__this_07._0_8_,2);
  UStack_1d8.x = (float)auStack_260._0_4_;
  UStack_1d8.y = (float)auStack_260._4_4_;
  pvStack_1d0 = (void *)auStack_260._8_4_;
  pUStack_1cc = (UISpriteX *)auStack_260._12_4_;
  UnityEngine.Rect::get_height(__this_07,&UStack_1d8);
  __this_08._8_8_ = extraout_var_02._4_8_;
  __this_08._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),uVar45,2);
  auStack_280._16_4_ = pvVar28;
  auStack_280._20_4_ = pUVar42;
  auStack_280._24_4_ = pvVar43;
  auStack_280._28_4_ = pUVar44;
  UnityEngine.Rect::_ctor(__this_08,left,top_00,width_00,height_00,auStack_280 + 0x10);
  UIClickButton::set_Rect(pUVar21,__this_08,(void *)auStack_280._16_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[1].m_ClipRect.m_Height = (float)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,3,(void *)0x0);
  pUVar22 = (UIButtonBase *)pUVar14[1].m_ClipRect.m_Height;
  if (pUVar22 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar22,1,ui,0,3,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[1].m_ClipRect.m_Height;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_280,(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_280._0_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[1].m_Controls = (System_Collections_ArrayList *)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,4,(void *)0x0);
  if ((UIButtonBase *)pUVar14[1].m_Controls == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar14[1].m_Controls,1,ui,0,4,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[1].m_Controls;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_2a0 + 0x10),(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_2a0._16_4_);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_TapJoyStatus(pGVar7,(void *)0x0);
  if (iVar9 == 0) {
    if ((UIControl *)pUVar14[1].m_Controls == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)pUVar14[1].m_Controls,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[1].m_ClipRect.m_Height;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[1].m_ClipRect.m_Height;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
    if ((UIControl *)pUVar14[1].m_Controls == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)pUVar14[1].m_Controls,false,(void *)0x0);
  }
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[1].m_UIHandler = pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,5,(void *)0x0);
  if (pUVar14[1].m_UIHandler == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar14[1].m_UIHandler,1,ui,0,5,(void *)0x0);
  pUVar21 = pUVar14[1].m_UIHandler;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_2a0,(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_2a0._0_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[2].klass = pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,6,(void *)0x0);
  if (pUVar14[2].klass == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar14[2].klass,1,ui,0,6,(void *)0x0);
  pUVar21 = pUVar14[2].klass;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_2c0 + 0x10),(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_2c0._16_4_);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_FlurryStatus(pGVar7,(void *)0x0);
  if (iVar9 == 0) {
    if (pUVar14[1].m_UIHandler == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14[1].m_UIHandler,false,(void *)0x0);
    if (pUVar14[2].klass == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14[2].klass,false,(void *)0x0);
    if (pUVar14[2].klass == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14[2].klass,false,(void *)0x0);
    if (pUVar14[1].m_UIHandler == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14[1].m_UIHandler,false,(void *)0x0);
  }
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[2].monitor = pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,7,(void *)0x0);
  if (pUVar14[2].monitor == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar14[2].monitor,1,ui,0,7,(void *)0x0);
  pUVar21 = pUVar14[2].monitor;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_2c0,(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_2c0._0_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[2].m_Parent = pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,0xc,(void *)0x0);
  if (pUVar14[2].m_Parent == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar14[2].m_Parent,1,ui,0,0xc,(void *)0x0);
  pUVar21 = pUVar14[2].m_Parent;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_2e0 + 0x10),(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_2e0._16_4_);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_AdcolonyStatus(pGVar7,(void *)0x0);
  if (iVar9 == 0) {
    if (pUVar14[2].monitor == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14[2].monitor,false,(void *)0x0);
    if (pUVar14[2].m_Parent == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar14[2].m_Parent,false,(void *)0x0);
    if (pUVar14[2].m_Parent == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14[2].m_Parent,false,(void *)0x0);
    if (pUVar14[2].monitor == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar14[2].monitor,false,(void *)0x0);
  }
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[2].m_Rect.m_Height = (float)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,0x12,(void *)0x0);
  pUVar22 = (UIButtonBase *)pUVar14[2].m_Rect.m_Height;
  if (pUVar22 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar22,1,ui,0,0x12,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[2].m_Rect.m_Height;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_2e0,(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_2e0._0_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  *(UIClickButton **)&pUVar14[2].m_Visible = pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,0x13,(void *)0x0);
  if (*(UIButtonBase **)&pUVar14[2].m_Visible == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(*(UIButtonBase **)&pUVar14[2].m_Visible,1,ui,0,0x13,(void *)0x0);
  pUVar21 = *(UIClickButton **)&pUVar14[2].m_Visible;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_300 + 0x10),(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_300._16_4_);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_NativeXStatus(pGVar7,(void *)0x0);
  if (iVar9 == 0) {
    pUVar19 = (UIControl *)pUVar14[2].m_Rect.m_Height;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    if (*(UIControl **)&pUVar14[2].m_Visible == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(*(UIControl **)&pUVar14[2].m_Visible,false,(void *)0x0);
    if (*(UIControl **)&pUVar14[2].m_Visible == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(*(UIControl **)&pUVar14[2].m_Visible,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_Rect.m_Height;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
  }
  pUVar20 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar20,(void *)0x0);
  pUVar14[2].m_Id = (int)pUVar20;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar20,ui,0,8,(void *)0x0);
  pUVar20 = (UIImage *)pUVar14[2].m_Id;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar37 = UIImage::GetObjectRect((UIImage *)auStack_300,pUVar20);
  UIImage::set_Rect(pUVar20,UVar37,(void *)auStack_300._0_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[2].m_Rect.m_XMin = (float)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,9,(void *)0x0);
  pUVar22 = (UIButtonBase *)pUVar14[2].m_Rect.m_XMin;
  if (pUVar22 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar22,1,ui,0,9,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[2].m_Rect.m_XMin;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_320 + 0x10),(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_320._16_4_);
  pUVar20 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar20,(void *)0x0);
  pUVar14[2].m_Rect.m_YMin = (float)pUVar20;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar20,ui,0,10,(void *)0x0);
  pUVar20 = (UIImage *)pUVar14[2].m_Rect.m_YMin;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar37 = UIImage::GetObjectRect((UIImage *)auStack_320,pUVar20);
  UIImage::set_Rect(pUVar20,UVar37,(void *)auStack_320._0_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[2].m_Rect.m_Width = (float)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,0xb,(void *)0x0);
  pUVar22 = (UIButtonBase *)pUVar14[2].m_Rect.m_Width;
  if (pUVar22 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar22,1,ui,0,0xb,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[2].m_Rect.m_Width;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_340 + 0x10),(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_340._16_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[2].m_ClipRect.m_YMin = (float)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,0xd,(void *)0x0);
  pUVar22 = (UIButtonBase *)pUVar14[2].m_ClipRect.m_YMin;
  if (pUVar22 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar22,1,ui,0,0xd,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[2].m_ClipRect.m_YMin;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_340,(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_340._0_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[1].m_Rect.m_XMin = (float)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,0xf,(void *)0x0);
  pUVar22 = (UIButtonBase *)pUVar14[1].m_Rect.m_XMin;
  if (pUVar22 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar22,1,ui,0,0xf,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[1].m_Rect.m_XMin;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_360 + 0x10),(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_360._16_4_);
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[1].m_Rect.m_Width = (float)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,0x10,(void *)0x0);
  pUVar22 = (UIButtonBase *)pUVar14[1].m_Rect.m_Width;
  if (pUVar22 == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject(pUVar22,1,ui,0,0x10,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[1].m_Rect.m_Width;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect((UIButtonBase *)auStack_360,(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_360._0_4_);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_SponsorPayStatus(pGVar7,(void *)0x0);
  if (iVar9 == 0) {
    pUVar19 = (UIControl *)pUVar14[1].m_Rect.m_XMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[1].m_Rect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[1].m_Rect.m_XMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[1].m_Rect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
  }
  pUVar21 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)puVar2);
  UIClickButton::_ctor(pUVar21,(void *)0x0);
  pUVar14[1].m_Id = (int)pUVar21;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar21,0,ui,0,0xe,(void *)0x0);
  if ((UIButtonBase *)pUVar14[1].m_Id == (UIButtonBase *)0x0) goto LAB_001c8a2e;
  UIButtonBase::AddObject((UIButtonBase *)pUVar14[1].m_Id,1,ui,0,0xe,(void *)0x0);
  pUVar21 = (UIClickButton *)pUVar14[1].m_Id;
  if (pUVar21 == (UIClickButton *)0x0) goto LAB_001c8a2e;
  UVar37 = UIButtonBase::GetObjectRect
                     ((UIButtonBase *)(auStack_380 + 0x10),(int)pUVar21,(void *)0x0);
  UIClickButton::set_Rect(pUVar21,UVar37,(void *)auStack_380._16_4_);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_TapJoyStatus(pGVar7,(void *)0x0);
  if (iVar9 == 0) {
    if ((UIControl *)pUVar14[1].m_Id == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)pUVar14[1].m_Id,false,(void *)0x0);
    if ((UIControl *)pUVar14[1].m_Id == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)pUVar14[1].m_Id,false,(void *)0x0);
  }
  pUVar20 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar20,(void *)0x0);
  pUVar14[2].m_ClipRect.m_Width = (float)pUVar20;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UIImage::AddObject(pUVar20,ui,0,0x11,(void *)0x0);
  pUVar20 = (UIImage *)pUVar14[2].m_ClipRect.m_Width;
  if (pUVar20 == (UIImage *)0x0) goto LAB_001c8a2e;
  UVar37 = UIImage::GetObjectRect((UIImage *)auStack_380,pUVar20);
  UIImage::set_Rect(pUVar20,UVar37,(void *)auStack_380._0_4_);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  bVar5 = GameApp::get_AppStatus(pGVar7,(void *)0x0);
  if ((bVar5 == 1) &&
     (iVar9 = UnityEngine.Application::get_systemLanguage((void *)0x0,(void *)0x0), iVar9 != 6)) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
    iVar9 = GameApp::get_SponsorPayStatus(pGVar7,(void *)0x0);
    if (iVar9 == 1) {
      FlurryScript::PlayFyber((void *)0x0,(void *)0x0);
    }
  }
  pvVar16 = pUVar14[1].monitor;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,pvVar16);
  pvVar16 = pUVar14[1].m_Parent;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,pvVar16);
  fVar29 = pUVar14[1].m_ClipRect.m_Width;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,fVar29);
  fVar29 = pUVar14[1].m_ClipRect.m_Height;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,fVar29);
  pSVar27 = pUVar14[1].m_Controls;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,pSVar27);
  fVar29 = pUVar14[1].m_Rect.m_Width;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,fVar29);
  fVar29 = pUVar14[1].m_Rect.m_XMin;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,fVar29);
  iVar9 = pUVar14[1].m_Id;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,iVar9);
  pvVar16 = pUVar14[1].m_UIHandler;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,pvVar16);
  pvVar16 = pUVar14[2].klass;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,pvVar16);
  iVar9 = pUVar14[2].m_Id;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,iVar9);
  fVar29 = pUVar14[2].m_Rect.m_XMin;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,fVar29);
  fVar29 = pUVar14[2].m_Rect.m_YMin;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,fVar29);
  fVar29 = pUVar14[2].m_Rect.m_Width;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,fVar29);
  pvVar16 = pUVar14[2].monitor;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,pvVar16);
  pvVar16 = pUVar14[2].m_Parent;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,pvVar16);
  fVar29 = pUVar14[2].m_Rect.m_Height;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,fVar29);
  uVar6._0_1_ = pUVar14[2].m_Visible;
  uVar6._1_1_ = pUVar14[2].m_Enable;
  uVar6._2_1_ = pUVar14[2].m_Clip;
  uVar6._3_1_ = pUVar14[2].field_0x23;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,uVar6);
  fVar29 = pUVar14[2].m_ClipRect.m_YMin;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,fVar29);
  fVar29 = pUVar14[2].m_ClipRect.m_Width;
  func_0x00e97d5c(&uStack_198,0xf,pUVar14);
  (*(code *)*puStack_194)(uStack_198,fVar29);
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (pUVar23 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar23 == (UserState *)0x0))
  goto LAB_001c8a2e;
  bVar4 = UserState::GetFacebook(pUVar23,(void *)0x0);
  if (bVar4) {
    pUVar19 = (UIControl *)pUVar14[2].m_Rect.m_XMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_Rect.m_XMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    if ((UIControl *)pUVar14[2].m_Id == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable((UIControl *)pUVar14[2].m_Id,false,(void *)0x0);
    if ((UIControl *)pUVar14[2].m_Id == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible((UIControl *)pUVar14[2].m_Id,false,(void *)0x0);
  }
  bVar4 = UserState::GetTwitter(pUVar23,(void *)0x0);
  if (bVar4) {
    pUVar19 = (UIControl *)pUVar14[2].m_Rect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_Rect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_Rect.m_YMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_Rect.m_YMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  bVar5 = GameApp::get_AppStatus(pGVar7,(void *)0x0);
  if (bVar5 == 1) {
    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pUVar23 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar23 == (UserState *)0x0))
    goto LAB_001c8a2e;
    bVar5 = UserState::GetRewardStatus(pUVar23,(void *)0x0);
    if (bVar5 == 2) goto LAB_001c891a;
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_YMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,true,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_YMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,true,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,true,(void *)0x0);
  }
  else {
LAB_001c891a:
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_YMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_YMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_001c8a2e;
  iVar9 = GameApp::get_RushStatus(pGVar7,(void *)0x0);
  if (iVar9 == 0) {
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_YMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_YMin;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Enable(pUVar19,false,(void *)0x0);
    pUVar19 = (UIControl *)pUVar14[2].m_ClipRect.m_Width;
    if (pUVar19 == (UIControl *)0x0) goto LAB_001c8a2e;
    UIControl::set_Visible(pUVar19,false,(void *)0x0);
  }
  pvVar16 = pUVar14[1].klass;
  pUVar17 = (UIManager *)0x0;
  if (pvVar16 != (void *)0x0) {
    pUVar17 = *(UIManager **)((int)pvVar16 + 0x24);
  }
  if (pvVar16 != (void *)0x0 && pUVar17 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar17,false,(void *)0x0);
    UIPanelX::SetUIHandler(pUVar14,pUVar14,(void *)0x0);
    return;
  }
LAB_001c8a2e:
  func_0x00e899f0();
  return;
}



