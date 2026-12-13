// ReflectionFirelineScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReflectionFirelineScript__OnTriggerEnter (ReflectionFirelineScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0xc7400

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionFirelineScript::OnTriggerEnter
               (ReflectionFirelineScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined8 *puVar1;
  byte weaponType;
  char cVar2;
  System_DateTime d1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_Ray __this_06;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined *puVar11;
  bool bVar12;
  short sVar13;
  ushort uVar14;
  undefined4 uVar15;
  GameApp *pGVar16;
  GameMode *pGVar17;
  UnityEngine_GameObject *__this_09;
  UnityEngine_GameObject *pUVar18;
  int iVar19;
  DamageProperty *pDVar20;
  System_String *pSVar21;
  GameWorld *pGVar22;
  Enemy *pEVar23;
  EnemyState *pEVar24;
  RemotePlayer *__this_10;
  Enemy *pEVar25;
  UnityEngine_Object *pUVar26;
  UnityEngine_SpriteRenderer *pUVar27;
  NetworkManager *pNVar28;
  Player *pPVar29;
  UnityEngine_Transform *pUVar30;
  PlayerHitPlayerRequest *pPVar31;
  PlayerFireRocketRequest *__this_11;
  Enemy *pEVar32;
  float extraout_r0;
  UnityEngine_Collider *pUVar33;
  int *piVar34;
  float extraout_r0_00;
  UnityEngine_Component *pUVar35;
  Timer *__this_12;
  SendPacketCache *__this_13;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *pvVar36;
  void *method_00;
  System_AsyncCallback *__this_14;
  Enemy *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  UnityEngine_Transform *extraout_r1_02;
  UnityEngine_Transform *extraout_r1_03;
  undefined4 *extraout_r1_04;
  undefined *extraout_r1_05;
  undefined *puVar37;
  void *method_01;
  int extraout_r1_06;
  void *extraout_r2;
  void *method_02;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  uint uVar38;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  uint extraout_r2_11;
  int extraout_r2_12;
  code *pcVar39;
  undefined4 extraout_r2_13;
  void *extraout_r2_14;
  void *method_03;
  void *method_04;
  void *method_05;
  int extraout_r2_15;
  int extraout_r2_16;
  int extraout_r2_17;
  int extraout_r2_18;
  uint extraout_r3;
  int iVar40;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  float fVar41;
  void *extraout_r3_07;
  int extraout_r3_08;
  int extraout_r3_09;
  ReflectionFirelineScript *unaff_r4;
  void *pvVar42;
  undefined8 *puVar43;
  UnityEngine_Collider *unaff_r5;
  Enemy *pEVar44;
  int iVar45;
  Player *pPVar46;
  float fVar47;
  uint uVar48;
  DamageProperty *unaff_r6;
  ReflectionFirelineScript *reflectionID;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined1 *unaff_r7;
  undefined1 *puVar51;
  UnityEngine_GameObject *unaff_r8;
  Enemy *__this_15;
  uint uVar52;
  uint uVar53;
  Enemy *unaff_r10;
  Enemy *unaff_r11;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined1 *puVar56;
  undefined4 unaff_lr;
  undefined4 uVar57;
  float in_s0;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float distance;
  float extraout_s1_02;
  UnityEngine_Vector3 UVar58;
  float in_s1;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var [12];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar62 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  UnityEngine_Quaternion UVar63;
  float d_00;
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  float d_02;
  undefined4 extraout_s3_04;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined4 extraout_s3_05;
  float d_03;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float d_04;
  undefined4 extraout_s3_09;
  float d_05;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar68 [16];
  undefined4 extraout_s3_13;
  float d_06;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  float d_07;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  float x;
  undefined1 auVar69 [16];
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  float y;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float extraout_s5_18;
  float z;
  float extraout_s5_19;
  float extraout_s5_20;
  float extraout_s5_21;
  float extraout_s5_22;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float fVar70;
  undefined8 unaff_d8;
  undefined4 *puVar71;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar72;
  System_TimeSpan __this_16;
  System_TimeSpan __this_17;
  System_TimeSpan __this_18;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_13;
  UnityEngine_Vector3 b_14;
  UnityEngine_Vector3 direction_02;
  UnityEngine_Vector3 b_15;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  undefined1 auStackY_1c0 [128];
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  undefined1 **ppuStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_54 [12];
  undefined4 uStack_48;
  Player *pPStack_3c;
  int *piStack_38;
  undefined8 uStack_34;
  undefined4 uStack_2c;
  
  puVar51 = auStack_54 + 0x4c;
  puVar56 = auStack_54 + 0x10;
  if (cRam0141caec == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar15;
    uVar15 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar15;
    uVar15 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar15;
    uVar15 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar15;
    uVar15 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar15;
    uVar15 = func_0x00e8f1d0(0x490);
    *(undefined4 *)PTR_DAT_0127d404 = uVar15;
    cRam0141caec = '\x01';
    in_s0 = extraout_s0;
    in_s1 = extraout_s1;
  }
  if (__this->isTouch != false) {
    return;
  }
  piStack_38 = (int *)PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
    in_s1 = extraout_s1_00;
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pDVar20 = (DamageProperty *)&cRam0141caec;
  pUVar18 = unaff_r8;
  pEVar25 = unaff_r11;
  if ((pGVar16 == (GameApp *)0x0) ||
     (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 == (GameMode *)0x0))
  goto LAB_000cb9da;
  bVar12 = GameMode::IsVSMode(pGVar17,(void *)0x0);
  if ((bVar12) && (__this->isLocal != false)) {
    if ((other == (UnityEngine_Collider *)0x0) ||
       (__this_09 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)other,(void *)0x0),
       __this_09 == (UnityEngine_GameObject *)0x0)) goto LAB_000cb9da;
    pUVar18 = (UnityEngine_GameObject *)UnityEngine.GameObject::get_layer(__this_09,(void *)0x0);
    puVar37 = PTR_DAT_0127cc1c;
    iVar19 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
      iVar19 = *(int *)puVar37;
      in_s1 = extraout_s1_01;
    }
    if (pUVar18 == *(UnityEngine_GameObject **)(*(int *)(iVar19 + 0x50) + 0x14)) {
      return;
    }
  }
  if (__this->isLocal == false) goto LAB_000cb9b0;
  pDVar20 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
  auVar59._12_4_ = 0;
  auVar59._0_12_ = extraout_var;
  auVar59 = auVar59 << 0x20;
  DamageProperty::_ctor(pDVar20,(void *)0x0);
  uStack_34._0_4_ = (int)(__this->hitForce).x;
  uStack_34._4_4_ = (__this->hitForce).y;
  uStack_2c = (__this->hitForce).z;
  if (pDVar20 == (DamageProperty *)0x0) {
LAB_000cb9da:
    unaff_r11 = pEVar25;
    unaff_r8 = pUVar18;
    unaff_r6 = pDVar20;
    unaff_r5 = other;
    unaff_lr = 0xcb9df;
    uVar72 = func_0x00e899f0();
    pEVar23 = (Enemy *)((ulonglong)uVar72 >> 0x20);
    reflectionID = (ReflectionFirelineScript *)uVar72;
    pvVar42 = extraout_r2_00;
  }
  else {
    (pDVar20->hitForce).z = uStack_2c;
    (pDVar20->hitForce).x = (float)(int)uStack_34;
    pEVar25 = (Enemy *)PTR_DAT_0127cac4;
    (pDVar20->hitForce).y = (float)uStack_34._4_4_;
    auVar60._4_12_ = auVar59._4_12_;
    auVar60._0_4_ = __this->damage;
    auVar61._8_8_ = auVar59._8_8_;
    auVar61._0_8_ = FPToFixed(auVar60._0_8_,0,0,3,0x20);
    pDVar20->damage = (int)auVar61._0_8_;
    pDVar20->criticalAttack = __this->criticalAttack;
    pDVar20->isLocal = __this->isLocal;
    pDVar20->wType = __this->wType;
    if (((*(byte *)(*(int *)pEVar25 + 0xad) & 1) != 0) && (*(int *)(*(int *)pEVar25 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar3._12_4_ = 0;
      auVar3._0_12_ = extraout_var_00;
      auVar61 = auVar3 << 0x20;
    }
    pUVar18 = Enemy::GetEnemyByCollider((void *)0x0,other,(void *)0x0);
    if ((pUVar18 == (UnityEngine_GameObject *)0x0) ||
       (pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0),
       pSVar21 == (System_String *)0x0)) goto LAB_000cb9da;
    bVar12 = System.String::StartsWith(pSVar21,*(System_String **)PTR_DAT_0127cf98,(void *)0x0);
    if (!bVar12) {
LAB_000cb6d2:
      iVar19 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
      puVar37 = PTR_DAT_0127cc1c;
      iVar45 = *(int *)PTR_DAT_0127cc1c;
      if (((*(byte *)(iVar45 + 0xad) & 1) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
        func_0x00e97f1c();
        auVar6._12_4_ = 0;
        auVar6._0_12_ = extraout_var_03;
        auVar61 = auVar6 << 0x20;
        iVar45 = *(int *)puVar37;
      }
      puVar71 = (undefined4 *)((ulonglong)unaff_d8 >> 0x20);
      if ((iVar19 == *(int *)(*(int *)(iVar45 + 0x50) + 0x24)) && (__this->isLocal != false)) {
        if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar7._12_4_ = 0;
          auVar7._0_12_ = extraout_var_04;
          auVar61 = auVar7 << 0x20;
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar16 != (GameApp *)0x0) &&
           (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
          bVar12 = GameMode::IsVSMode(pGVar17,(void *)0x0);
          if (!bVar12) goto LAB_000cb8bc;
          if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
            bVar12 = GameMode::IsTeamMode(pGVar17,(void *)0x0);
            if (bVar12) {
              pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0);
              iVar19 = System.Int32::Parse((void *)0x0,pSVar21,(void *)0x0);
              if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0))
              {
                func_0x00e97f1c();
              }
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar16 == (GameApp *)0x0) ||
                 (pGVar22 = GameApp::GetGameWorld(pGVar16,(void *)0x0), pGVar22 == (GameWorld *)0x0)
                 ) goto LAB_000cb9ac;
              __this_10 = GameWorld::GetRemotePlayerByUserID(pGVar22,iVar19,(void *)0x0);
              if ((__this_10 != (RemotePlayer *)0x0) &&
                 (bVar12 = Player::IsSameTeam((Player *)__this_10,__this->localPlayer,(void *)0x0),
                 bVar12)) {
                return;
              }
            }
            __this->isTouch = true;
            if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar16 != (GameApp *)0x0) {
              pGVar22 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
              pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0);
              iVar19 = System.Int32::Parse((void *)0x0,pSVar21,(void *)0x0);
              if (pGVar22 != (GameWorld *)0x0) {
                pPStack_3c = GameWorld::GetPlayerByUserID(pGVar22,iVar19,(void *)0x0);
                fVar70 = __this->damage;
                pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0);
                iVar45 = System.Int32::Parse((void *)0x0,pSVar21,(void *)0x0);
                iVar19 = __this->wType;
                uVar72 = FPToFixed(CONCAT44(puVar71,fVar70),0,0,3,0x20);
                pPVar31 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34)
                ;
                auVar8._12_4_ = 0;
                auVar8._0_12_ = extraout_var_05;
                auVar61 = auVar8 << 0x20;
                PlayerHitPlayerRequest::_ctor
                          (pPVar31,(short)uVar72,iVar45,true,(byte)iVar19,(void *)0x0);
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar16 != (GameApp *)0x0) &&
                   (pNVar28 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                   pNVar28 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar28,pPVar31,(void *)0x0);
                  ReflectionAttack(__this,pPStack_3c,method_02);
                  goto LAB_000cb8bc;
                }
              }
            }
          }
        }
      }
      else {
LAB_000cb8bc:
        iVar19 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
        iVar45 = *(int *)puVar37;
        if (((*(byte *)(iVar45 + 0xad) & 1) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar9._12_4_ = 0;
          auVar9._0_12_ = extraout_var_06;
          auVar61 = auVar9 << 0x20;
          iVar45 = *(int *)puVar37;
        }
        if (iVar19 != *(int *)(*(int *)(iVar45 + 0x50) + 0x40)) {
          return;
        }
        if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
          func_0x00e97f1c();
          auVar10._12_4_ = 0;
          auVar10._0_12_ = extraout_var_07;
          auVar61 = auVar10 << 0x20;
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar16 != (GameApp *)0x0) &&
           (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
          iVar19 = GameMode::get_ModePlay(pGVar17,(void *)0x0);
          if (iVar19 != 9) {
            return;
          }
          pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0);
          iVar19 = CMIGift::GetIdByName((void *)0x0,pSVar21,(void *)0x0);
          auVar62._4_12_ = auVar61._4_12_;
          auVar62._0_4_ = __this->damage;
          weaponType = (byte)__this->wType;
          uVar38 = (uint)weaponType;
          uVar72 = FPToFixed(auVar62._0_8_,0,0,3,0x20);
          __this = (ReflectionFirelineScript *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d374);
          uVar15 = 0;
          PlayerHitItemRequest::_ctor
                    ((PlayerHitItemRequest *)__this,(short)uVar72,iVar19,false,weaponType,
                     (void *)0x0);
          if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pNVar28 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
             pNVar28 != (NetworkManager *)0x0)) {
            pvVar42 = (void *)0x0;
            __this_13 = pNVar28->sendPacketCache;
            if (__this_13 == (SendPacketCache *)0x0) {
              __this_13 = (SendPacketCache *)func_0x00e899f0();
              pvVar42 = extraout_r2_14;
            }
            SendPacketCache::AddPacket(__this_13,__this,pvVar42);
            if (cRam0141dd30 == '\0') {
              uVar54 = func_0x00e8e7f8(0x2f2);
              *(undefined4 *)PTR_DAT_0127e81c = uVar54;
              uVar54 = func_0x00e8e7f8(10);
              *(undefined4 *)PTR_DAT_0127c1ec = uVar54;
              uVar54 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar54;
              uVar54 = func_0x00e8e7f8(9);
              *(undefined4 *)PTR_DAT_0127c378 = uVar54;
              uVar54 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar54;
              uVar54 = func_0x00e8f1d0(0x427);
              cRam0141dd30 = '\x01';
              *(undefined4 *)PTR_DAT_0127ea0c = uVar54;
            }
            puVar37 = PTR_DAT_0127e81c;
            uStack_2c = 0.0;
            uStack_34 = 0;
            pNVar28->packetNum = pNVar28->packetNum + 1;
            iVar45 = pNVar28->byteNum;
            iVar19 = func_0x001a2a3c(__this,*(undefined4 *)puVar37);
            if (iVar19 != 0) {
              uVar54 = func_0x001a2a3c(__this,*(undefined4 *)puVar37);
              func_0x00e97d5c(auStack_54 + 0x2c,4,uVar54);
              iVar19 = (*(code *)*puVar71)((int)unaff_d8);
              if (iVar19 != 0) {
                if (*(uint *)(iVar19 + 0xc) < 2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar37 = PTR_DAT_0127c1ec;
                pNVar28->byteNum = iVar45 + (uint)*(byte *)(iVar19 + 0x11) + 2;
                iVar19 = *(int *)puVar37;
                if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now((System_DateTime *)&pPStack_3c,(void *)0x0,(void *)0x0);
                d1.ticks._ticks._4_4_ = piStack_38;
                d1.ticks._ticks._0_4_ = pPStack_3c;
                d1.kind = (int)uStack_34;
                System.DateTime::op_Subtraction
                          ((System_TimeSpan *)(auStack_54 + 0x10),(void *)0x0,d1,pNVar28->lastTime,
                           (void *)0x0);
                uStack_34 = (ulonglong)uVar38;
                __this_16._ticks._4_4_ = 0;
                __this_16._ticks._0_4_ = (int)&uStack_34 + 4;
                uStack_2c = (float)uVar15;
                System.TimeSpan::get_TotalSeconds(__this_16,method_03);
                puVar11 = PTR_DAT_0127cb14;
                if ((float)(double)CONCAT44(__this_16._ticks._4_4_,extraout_r0_01) <= 1.0) {
                  return;
                }
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                iVar19 = pNVar28->packetNum;
                __this_17._ticks._4_4_ = 0;
                __this_17._ticks._0_4_ = (int)&uStack_34 + 4;
                System.TimeSpan::get_TotalSeconds(__this_17,method_04);
                if (pGVar16 != (GameApp *)0x0) {
                  uVar72 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                  pGVar16->AverageSendPacket =
                       (float)uVar72 /
                       (float)(double)CONCAT44(__this_17._ticks._4_4_,extraout_r0_02);
                  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  iVar19 = pNVar28->byteNum;
                  __this_18._ticks._4_4_ = 0;
                  __this_18._ticks._0_4_ = (int)&uStack_34 + 4;
                  System.TimeSpan::get_TotalSeconds(__this_18,method_05);
                  if (pGVar16 != (GameApp *)0x0) {
                    uVar72 = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
                    pGVar16->AverageSendByte =
                         (float)uVar72 /
                         (float)(double)CONCAT44(__this_18._ticks._4_4_,extraout_r0_03);
                    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar16 != (GameApp *)0x0) {
                      if (50.0 < pGVar16->AverageSendPacket) {
                        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar16 == (GameApp *)0x0) goto LAB_001a293e;
                        uStack_48 = pGVar16->AverageSendPacket;
                        pvVar42 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&uStack_48
                                                         );
                        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar21 = System.String::Concat
                                            ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar42,
                                             (void *)0x0);
                        UnityEngine.Debug::Log((void *)0x0,pSVar21,(void *)0x0);
                      }
                      pNVar28->packetNum = 0;
                      pNVar28->byteNum = 0;
                      iVar19 = *(int *)puVar37;
                      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      System.DateTime::get_Now
                                ((System_DateTime *)auStack_54,(void *)0x0,(void *)0x0);
                      (pNVar28->lastTime).kind = auStack_54._8_4_;
                      (pNVar28->lastTime).ticks._ticks = auStack_54._0_8_;
                      return;
                    }
                  }
                }
              }
            }
LAB_001a293e:
            func_0x00e899f0();
            iVar19 = -(int)extraout_r1_05;
            uStack_6c = 0x1a2943;
            puVar37 = extraout_r1_05;
            puStack_70 = auStack_54 + 0x4c;
            if (cRam0141dd28 == '\0') {
              uVar15 = func_0x00e8e7f8(0x2f2);
              puVar37 = PTR_DAT_0127e81c;
              *(undefined4 *)PTR_DAT_0127e81c = uVar15;
              cRam0141dd28 = '\x01';
            }
            if (*(int *)(iVar19 + 0x18) != 0) {
              if (*(char *)(*(int *)(iVar19 + 0x18) + 0x2c) == '\0') {
                return;
              }
              if (*(SendPacketCache **)(iVar19 + 0x38) != (SendPacketCache *)0x0) {
                bVar12 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar19 + 0x38),puVar37);
                cVar2 = bVar12;
                if (!bVar12) {
                  cVar2 = *(char *)(iVar19 + 0x40);
                }
                if (bVar12 || cVar2 != '\0') {
                  return;
                }
                if (*(SendPacketCache **)(iVar19 + 0x38) != (SendPacketCache *)0x0) {
                  pvVar42 = SendPacketCache::SendPacket
                                      (*(SendPacketCache **)(iVar19 + 0x38),method_01);
                  pvVar42 = (void *)func_0x001a2a3c(pvVar42,*(undefined4 *)PTR_DAT_0127e81c);
                  cVar2 = cRam0141dd74;
                  pvVar36 = *(void **)(iVar19 + 0x18);
                  if (pvVar36 != (void *)0x0) {
                    ppuStack_e4 = &puStack_70;
                    puStack_dc = auStackY_1c0 + 0x80;
                    puStack_ec = PTR____gxx_personality_sj0_0127c070;
                    puStack_e8 = &UNK_0125aa84;
                    puStack_e0 = &UNK_001a2d6d;
                    __Unwind_SjLj_Register(auStack_104);
                    if (cVar2 == '\0') {
                      uStack_100 = 0xffffffff;
                      uVar15 = func_0x00e8e7f8(0x305);
                      *(undefined4 *)PTR_DAT_0127e778 = uVar15;
                      uStack_100 = 0xffffffff;
                      uVar15 = func_0x00e8e7f8(0x79);
                      *(undefined4 *)PTR_DAT_0127c6cc = uVar15;
                      uStack_100 = 0xffffffff;
                      uVar15 = func_0x00e8e7f8(1);
                      *(undefined4 *)PTR_DAT_0127c380 = uVar15;
                      uStack_100 = 0xffffffff;
                      uVar15 = func_0x00e8e864(0x1b9);
                      *(undefined4 *)PTR_DAT_0127e82c = uVar15;
                      uStack_100 = 0xffffffff;
                      uVar15 = func_0x00e8f1d0(0x42c);
                      cRam0141dd74 = '\x01';
                      *(undefined4 *)PTR_DAT_0127ea20 = uVar15;
                    }
                    if (pvVar42 == (void *)0x0) {
                      uStack_100 = 1;
                      func_0x00e899f0();
                    }
                    uStack_100 = 2;
                    func_0x00e97d5c(&uStack_114,4,pvVar42);
                    uStack_100 = 3;
                    iVar19 = (*(code *)*puStack_110)(uStack_114);
                    iVar45 = *(int *)((int)pvVar36 + 0x30);
                    if (iVar45 == 0) {
                      uStack_100 = 4;
                      iVar45 = func_0x00e899f0();
                      iVar19 = extraout_r2_15;
                    }
                    if (iVar19 == 0) {
                      uStack_100 = 5;
                      iVar45 = func_0x00e899f0();
                      iVar19 = extraout_r2_16;
                    }
                    iVar40 = *(int *)(iVar45 + 0xc);
                    method_00 = *(void **)PTR_DAT_0127e82c;
                    uStack_100 = 6;
                    __this_14 = (System_AsyncCallback *)
                                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
                    uStack_100 = 7;
                    System.AsyncCallback::_ctor(__this_14,pvVar36,method_00,(void *)0x0);
                    iVar45 = *(int *)((int)pvVar36 + 0x30);
                    if (iVar45 == 0) {
                      uStack_100 = 8;
                      func_0x00e899f0();
                      iVar19 = extraout_r1_06;
                      iVar45 = extraout_r2_17;
                    }
                    uVar72 = CONCAT44(iVar19,iVar40);
                    if (iVar40 == 0) {
                      uStack_100 = 9;
                      uVar72 = func_0x00e899f0();
                      iVar45 = extraout_r2_18;
                    }
                    pvVar36 = (void *)((ulonglong)uVar72 >> 0x20);
                    uStack_100 = 10;
                    System.Net.Sockets.Socket::BeginSend
                              ((System_Net_Sockets_Socket *)uVar72,pvVar36,0,
                               *(int *)((int)pvVar36 + 0xc),0,__this_14,*(void **)(iVar45 + 0xc),
                               (void *)0x0);
                    uStack_100 = 0xb;
                    UnityEngine.Debug::Log((void *)0x0,pvVar42,(void *)0x0);
                    __Unwind_SjLj_Unregister(auStack_104);
                    return;
                  }
                }
              }
            }
            func_0x00e899f0();
            return;
          }
        }
      }
LAB_000cb9ac:
      in_s0 = (float)func_0x00e899f0();
      in_s1 = extraout_s1_02;
LAB_000cb9b0:
      UnityEngine.MonoBehaviour::InvokeRepeating
                ((UnityEngine_MonoBehaviour *)__this,*(System_String **)PTR_DAT_0127d404,in_s0,in_s1
                 ,(void *)0x3f800000);
      return;
    }
    if (((*(byte *)(*piStack_38 + 0xad) & 1) != 0) && (*(int *)(*piStack_38 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar4._12_4_ = 0;
      auVar4._0_12_ = extraout_var_01;
      auVar61 = auVar4 << 0x20;
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar16 == (GameApp *)0x0) goto LAB_000cb9da;
    pGVar22 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
    pSVar21 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar18,(void *)0x0);
    other = (UnityEngine_Collider *)0x0;
    if (pGVar22 == (GameWorld *)0x0) goto LAB_000cb9da;
    pEVar23 = GameWorld::GetEnemyByID(pGVar22,pSVar21,(void *)0x0);
    other = (UnityEngine_Collider *)0x0;
    if (pEVar23 == (Enemy *)0x0) goto LAB_000cb9da;
    pEVar24 = Enemy::GetState(pEVar23,(void *)0x0);
    iVar19 = *(int *)pEVar25;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      auVar5._12_4_ = 0;
      auVar5._0_12_ = extraout_var_02;
      auVar61 = auVar5 << 0x20;
      iVar19 = *(int *)pEVar25;
    }
    if (pEVar24 == *(EnemyState **)(*(int *)(iVar19 + 0x50) + 0x14)) goto LAB_000cb6d2;
    __this->isTouch = true;
    Enemy::HitEnemy(pEVar23,pDVar20,(void *)0x0);
    reflectionID = __this;
    pvVar42 = extraout_r2;
    __this = unaff_r4;
    puVar51 = unaff_r7;
    puVar56 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar56 + -4) = unaff_lr;
  *(undefined1 **)(puVar56 + -8) = puVar51;
  *(DamageProperty **)(puVar56 + -0xc) = unaff_r6;
  *(UnityEngine_Collider **)(puVar56 + -0x10) = unaff_r5;
  *(ReflectionFirelineScript **)(puVar56 + -0x14) = __this;
  *(Enemy **)(puVar56 + -0x18) = unaff_r11;
  *(Enemy **)(puVar56 + -0x1c) = unaff_r10;
  *(UnityEngine_GameObject **)(puVar56 + -0x20) = unaff_r8;
  if (cRam0141cafc == '\0') {
    uVar15 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar15;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uVar15 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x4a1);
    *(undefined4 *)PTR_DAT_0127d37c = uVar15;
    uVar15 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar15;
    uVar15 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar15;
    uVar15 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar15;
    cRam0141cafc = '\x01';
    pvVar42 = extraout_r2_01;
  }
  *(undefined4 *)(puVar56 + -0x38) = 0;
  *(undefined4 *)(puVar56 + -0x34) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar56 + -0x30) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(puVar56 + -0x2c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(puVar56 + -0x24) = 0;
  *(undefined4 *)(puVar56 + -0x40) = 0;
  *(undefined4 *)(puVar56 + -0x44) = 0;
  *(undefined4 *)(puVar56 + -0x28) = 0;
  *(undefined4 *)(puVar56 + -0x3c) = 0;
  if ((ReflectionFirelineScript *)(uint)reflectionID->isLocal == (ReflectionFirelineScript *)0x0) {
    return;
  }
  pEVar25 = GetNearestAimEnemy((ReflectionFirelineScript *)(uint)reflectionID->isLocal,pEVar23,
                               pvVar42);
  if (pEVar25 == (Enemy *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    *(undefined4 *)(puVar56 + -0x38) = 0;
  }
  else {
    _memset(puVar56 + -0x38,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  *(ReflectionFirelineScript **)(puVar56 + -0x160) = reflectionID;
  __this_15 = (Enemy *)0x0;
  *(Enemy **)(puVar56 + -0x158) = pEVar25;
  Enemy::GetPosition((Enemy *)(puVar56 + -0x50),pEVar25);
  pEVar44 = (Enemy *)0x0;
  if (pEVar23 != (Enemy *)0x0) {
    UVar58 = Enemy::GetPosition((Enemy *)(puVar56 + -0x5c),pEVar23);
    *(Enemy **)(puVar56 + -0x15c) = pEVar23;
    *(undefined4 *)(puVar56 + -0x178) = *(undefined4 *)(puVar56 + -0x48);
    *(undefined4 *)(puVar56 + -0x174) = *(undefined4 *)(puVar56 + -0x5c);
    *(undefined4 *)(puVar56 + -0x170) = *(undefined4 *)(puVar56 + -0x58);
    *(undefined4 *)(puVar56 + -0x16c) = *(undefined4 *)(puVar56 + -0x54);
    *(undefined4 *)(puVar56 + -0x168) = 0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UVar58 = UnityEngine.Vector3::op_Subtraction(puVar56 + -0x68,UVar58,b,(void *)0x0);
    *(undefined4 *)(puVar56 + -0x3c) = *(undefined4 *)(puVar56 + -0x60);
    *(undefined8 *)(puVar56 + -0x44) = *(undefined8 *)(puVar56 + -0x68);
    UnityEngine.Vector3::get_normalized(UVar58,puVar56 + -0x74);
    uVar54 = *(undefined4 *)(puVar56 + -0x74);
    uVar15 = *(undefined4 *)(puVar56 + -0x70);
    unaff_r10 = *(Enemy **)(puVar56 + -0x6c);
    UVar58 = Enemy::GetPosition((Enemy *)(puVar56 + -0x80),pEVar23);
    *(Enemy **)(puVar56 + -0x178) = unaff_r10;
    *(undefined4 *)(puVar56 + -0x174) = 0x3fe66666;
    *(undefined4 *)(puVar56 + -0x170) = 0;
    UVar58 = UnityEngine.Vector3::op_Multiply(puVar56 + -0x8c,UVar58,d,(void *)0x0);
    *(undefined4 *)(puVar56 + -0x178) = *(undefined4 *)(puVar56 + -0x78);
    *(undefined4 *)(puVar56 + -0x174) = *(undefined4 *)(puVar56 + -0x8c);
    *(undefined4 *)(puVar56 + -0x170) = *(undefined4 *)(puVar56 + -0x88);
    *(undefined4 *)(puVar56 + -0x16c) = *(undefined4 *)(puVar56 + -0x84);
    *(undefined4 *)(puVar56 + -0x168) = 0;
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UVar58 = UnityEngine.Vector3::op_Addition(puVar56 + -0x98,UVar58,b_00,(void *)0x0);
    *(undefined4 *)(puVar56 + -0x178) = uVar54;
    *(undefined4 *)(puVar56 + -0x174) = uVar15;
    *(Enemy **)(puVar56 + -0x170) = unaff_r10;
    *(undefined4 *)(puVar56 + -0x16c) = 0;
    __this_00.m_Origin.y = (float)*(undefined4 *)(puVar56 + -0x98);
    __this_00.m_Origin.x = (float)(puVar56 + -0x38);
    __this_00._8_8_ = *(undefined8 *)(puVar56 + -0x94);
    __this_00.m_Direction._4_8_ = *(undefined8 *)(puVar56 + -0x178);
    direction.y = (float)b_00.y;
    direction.x = (float)extraout_s3_01;
    direction.z = b_00.z;
    UnityEngine.Ray::_ctor(__this_00,UVar58,direction,*(void **)(puVar56 + -0x170));
    pEVar25 = (Enemy *)UnityEngine.Resources::Load
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
    if (pEVar25 != (Enemy *)0x0) {
      if (pEVar25->klass != *(void **)PTR_DAT_0127c750) {
        pEVar25 = (Enemy *)0x0;
      }
      __this_15 = pEVar25;
    }
    pvVar42 = *(void **)(puVar56 + -0x158);
    unaff_r11 = (Enemy *)0x0;
    Enemy::GetPosition((Enemy *)(puVar56 + -0xa4),pvVar42);
    UVar58 = Enemy::GetPosition((Enemy *)(puVar56 + -0xb0),pvVar42);
    *(undefined4 *)(puVar56 + -0x178) = *(undefined4 *)(puVar56 + -0xa8);
    *(undefined4 *)(puVar56 + -0x174) = 0;
    UVar63 = UnityEngine.Quaternion::LookRotation(puVar56 + -0xc0,UVar58,(void *)0x0);
    reflectionID = *(ReflectionFirelineScript **)(puVar56 + -0xb8);
    pEVar25 = *(Enemy **)(puVar56 + -0xb4);
    pEVar44 = *(Enemy **)(puVar56 + -0x9c);
    *(Enemy **)(puVar56 + -0x178) = pEVar44;
    *(undefined4 *)(puVar56 + -0x174) = *(undefined4 *)(puVar56 + -0xc0);
    *(undefined4 *)(puVar56 + -0x170) = *(undefined4 *)(puVar56 + -0xbc);
    *(ReflectionFirelineScript **)(puVar56 + -0x16c) = reflectionID;
    *(Enemy **)(puVar56 + -0x168) = pEVar25;
    *(undefined4 *)(puVar56 + -0x164) = 0;
    rotation.x = UVar63.w;
    rotation.y = (float)extraout_s4_01;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_01;
    pUVar26 = UnityEngine.Object::Instantiate
                        ((void *)0x0,(UnityEngine_Object *)__this_15,UVar63._0_12_,rotation,
                         *(void **)(puVar56 + -0xa4));
    puVar37 = PTR_DAT_0127c750;
    if (((pUVar26 != (UnityEngine_Object *)0x0) &&
        (unaff_r10 = (Enemy *)puVar37, pUVar26->klass == *(void **)PTR_DAT_0127c750)) &&
       (pUVar26 != (UnityEngine_Object *)0x0)) {
      pUVar27 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          ((UnityEngine_GameObject *)pUVar26,*(void **)PTR_DAT_0127d260);
      unaff_r11 = (Enemy *)0x0;
      Enemy::GetPosition((Enemy *)(puVar56 + -0xcc),*(void **)(puVar56 + -0x15c));
      UVar58 = UnityEngine.Vector3::get_up(puVar56 + -0xd8,(void *)0x0);
      __this_15 = (Enemy *)0x3f800000;
      *(undefined4 *)(puVar56 + -0x178) = *(undefined4 *)(puVar56 + -0xd0);
      *(undefined4 *)(puVar56 + -0x174) = 0x3f800000;
      *(undefined4 *)(puVar56 + -0x170) = 0;
      UVar58 = UnityEngine.Vector3::op_Multiply(puVar56 + -0xe4,UVar58,d_00,(void *)0x0);
      reflectionID = *(ReflectionFirelineScript **)(puVar56 + -0xe0);
      pEVar44 = *(Enemy **)(puVar56 + -0xdc);
      *(undefined4 *)(puVar56 + -0x178) = *(undefined4 *)(puVar56 + -0xc4);
      *(undefined4 *)(puVar56 + -0x174) = *(undefined4 *)(puVar56 + -0xe4);
      *(ReflectionFirelineScript **)(puVar56 + -0x170) = reflectionID;
      *(Enemy **)(puVar56 + -0x16c) = pEVar44;
      *(undefined4 *)(puVar56 + -0x168) = 0;
      b_01.y = (float)extraout_s4_02;
      b_01.x = (float)extraout_s3_02;
      b_01.z = extraout_s5_02;
      UnityEngine.Vector3::op_Addition(puVar56 + -0xf0,UVar58,b_01,(void *)0x0);
      pEVar25 = (Enemy *)0x0;
      if (pUVar27 != (UnityEngine_SpriteRenderer *)0x0) {
        pvVar42 = *(void **)(puVar56 + -0x158);
        uVar72 = *(undefined8 *)(puVar56 + -0xf0);
        pUVar27[1].m_UnityRuntimeReferenceData.instanceID = *(int *)(puVar56 + -0xe8);
        pUVar27[1].klass = (void *)(int)uVar72;
        pUVar27[1].monitor = (void *)(int)((ulonglong)uVar72 >> 0x20);
        Enemy::GetPosition((Enemy *)(puVar56 + -0xfc),pvVar42);
        UVar58 = UnityEngine.Vector3::get_up(puVar56 + -0x108,(void *)0x0);
        *(undefined4 *)(puVar56 + -0x178) = *(undefined4 *)(puVar56 + -0x100);
        *(undefined4 *)(puVar56 + -0x174) = 0x3f800000;
        *(undefined4 *)(puVar56 + -0x170) = 0;
        UVar58 = UnityEngine.Vector3::op_Multiply(puVar56 + -0x114,UVar58,d_01,(void *)0x0);
        *(undefined4 *)(puVar56 + -0x178) = *(undefined4 *)(puVar56 + -0xf4);
        *(undefined4 *)(puVar56 + -0x174) = *(undefined4 *)(puVar56 + -0x114);
        *(undefined4 *)(puVar56 + -0x170) = *(undefined4 *)(puVar56 + -0x110);
        *(undefined4 *)(puVar56 + -0x16c) = *(undefined4 *)(puVar56 + -0x10c);
        *(undefined4 *)(puVar56 + -0x168) = 0;
        b_02.y = (float)extraout_s4_03;
        b_02.x = (float)extraout_s3_03;
        b_02.z = extraout_s5_03;
        UnityEngine.Vector3::op_Addition(puVar56 + -0x120,UVar58,b_02,(void *)0x0);
        uVar72 = *(undefined8 *)(puVar56 + -0x120);
        pUVar27[2].monitor = *(void **)(puVar56 + -0x118);
        puVar11 = PTR_DAT_0127d530;
        *(undefined8 *)&pUVar27[1].m_UnityRuntimeReferenceData.cachedPtr = uVar72;
        pEVar25 = (Enemy *)UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)puVar11,(void *)0x0);
        if (pEVar25 != (Enemy *)0x0) {
          if (pEVar25->klass != *(void **)puVar37) {
            pEVar25 = (Enemy *)0x0;
          }
          unaff_r11 = pEVar25;
        }
        unaff_r10 = *(Enemy **)(puVar56 + -0x158);
        __this_15 = (Enemy *)0x0;
        Enemy::GetPosition((Enemy *)(puVar56 + -300),unaff_r10);
        UVar63 = UnityEngine.Quaternion::get_identity(puVar56 + -0x13c,(void *)0x0);
        pEVar44 = *(Enemy **)(puVar56 + -0x134);
        reflectionID = *(ReflectionFirelineScript **)(puVar56 + -0x124);
        *(ReflectionFirelineScript **)(puVar56 + -0x178) = reflectionID;
        *(undefined4 *)(puVar56 + -0x174) = *(undefined4 *)(puVar56 + -0x13c);
        *(undefined4 *)(puVar56 + -0x170) = *(undefined4 *)(puVar56 + -0x138);
        *(Enemy **)(puVar56 + -0x16c) = pEVar44;
        *(undefined4 *)(puVar56 + -0x168) = *(undefined4 *)(puVar56 + -0x130);
        *(undefined4 *)(puVar56 + -0x164) = 0;
        rotation_00.x = UVar63.w;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_00;
        rotation_00.z = (float)extraout_s5_04;
        UnityEngine.Object::Instantiate
                  ((void *)0x0,(UnityEngine_Object *)unaff_r11,UVar63._0_12_,rotation_00,
                   *(void **)(puVar56 + -300));
        pDVar20 = (DamageProperty *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca9c);
        DamageProperty::_ctor(pDVar20,(void *)0x0);
        __this_01.m_Origin.y = (float)(puVar56 + -0x38);
        __this_01.m_Origin.x = (float)(puVar56 + -0x148);
        __this_01.m_Origin.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
        __this_01.m_Direction.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
        __this_01.m_Direction._4_8_ = *(undefined8 *)(puVar56 + -0x178);
        UVar58 = UnityEngine.Ray::get_direction(__this_01,*(void **)(puVar56 + -0x170));
        *(undefined4 *)(puVar56 + -0x178) = *(undefined4 *)(puVar56 + -0x140);
        *(undefined4 *)(puVar56 + -0x174) = 0x40000000;
        *(undefined4 *)(puVar56 + -0x170) = 0;
        auVar64._0_12_ = UnityEngine.Vector3::op_Multiply(puVar56 + -0x154,UVar58,d_02,(void *)0x0);
        auVar64._12_4_ = extraout_s3_04;
        pEVar25 = (Enemy *)0x0;
        if (pDVar20 != (DamageProperty *)0x0) {
          uVar72 = *(undefined8 *)(puVar56 + -0x154);
          iVar45 = *(int *)(puVar56 + -0x160);
          (pDVar20->hitForce).z = *(float *)(puVar56 + -0x14c);
          (pDVar20->hitForce).x = (float)(int)uVar72;
          (pDVar20->hitForce).y = (float)(int)((ulonglong)uVar72 >> 0x20);
          auVar65._4_12_ = auVar64._4_12_;
          auVar65._0_4_ = *(undefined4 *)(iVar45 + 0x44);
          uVar72 = FPToFixed(auVar65._0_8_,0,0,3,0x20);
          pDVar20->damage = (int)uVar72 / 2;
          iVar19 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
          pDVar20->wType = 0x29;
          pDVar20->criticalAttack = iVar19 < 0x28;
          pDVar20->isLocal = *(bool *)(iVar45 + 0x5c);
          Enemy::HitEnemy(unaff_r10,pDVar20,(void *)0x0);
          pEVar25 = (Enemy *)PTR_DAT_0127cb14;
          pEVar44 = *(Enemy **)(puVar56 + -0x15c);
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar16 != (GameApp *)0x0) &&
             (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
            bVar12 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
            if (!bVar12) {
              return;
            }
            sVar13 = Enemy::get_EnemyID(pEVar44,(void *)0x0);
            pEVar44 = (Enemy *)(int)sVar13;
            sVar13 = Enemy::get_EnemyID(unaff_r10,(void *)0x0);
            reflectionID = (ReflectionFirelineScript *)(int)sVar13;
            __this_15 = (Enemy *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d37c);
            ReflectionEnemyRequest::_ctor
                      ((ReflectionEnemyRequest *)__this_15,(int)pEVar44,(int)reflectionID,
                       (void *)0x0);
            if (((*(byte *)(*(int *)pEVar25 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pEVar25 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar16 != (GameApp *)0x0) &&
               (pNVar28 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
               pNVar28 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar28,__this_15,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  uVar72 = func_0x00e899f0();
  pPVar46 = (Player *)((ulonglong)uVar72 >> 0x20);
  *(undefined4 *)(puVar56 + -0x17c) = 0xcbed7;
  *(undefined1 **)(puVar56 + -0x180) = puVar56 + -8;
  *(ReflectionFirelineScript **)(puVar56 + -0x184) = reflectionID;
  *(Enemy **)(puVar56 + -0x188) = pEVar44;
  *(Enemy **)(puVar56 + -0x18c) = pEVar25;
  *(Enemy **)(puVar56 + -400) = unaff_r11;
  *(Enemy **)(puVar56 + -0x194) = unaff_r10;
  *(Enemy **)(puVar56 + -0x198) = __this_15;
  *(undefined8 *)(puVar56 + -0x1a0) = unaff_d8;
  pvVar42 = extraout_r2_02;
  if (cRam0141caf8 == '\0') {
    uVar15 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar15;
    uVar15 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar15;
    uVar15 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar15;
    uVar15 = func_0x00e8e864(0x800001d2);
    *(undefined4 *)PTR_DAT_0127d260 = uVar15;
    uVar15 = func_0x00e8f1d0(0x46e);
    *(undefined4 *)PTR_DAT_0127d400 = uVar15;
    uVar15 = func_0x00e8f1d0(0x245);
    *(undefined4 *)PTR_DAT_0127d530 = uVar15;
    cRam0141caf8 = '\x01';
    pvVar42 = extraout_r2_03;
  }
  *(undefined4 *)(puVar56 + -0x1b8) = 0;
  *(undefined4 *)(puVar56 + -0x1b4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
  ;
  *(undefined4 *)(puVar56 + -0x1b0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
  ;
  *(undefined4 *)(puVar56 + -0x1ac) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
  ;
  *(undefined4 *)(puVar56 + -0x1a4) = 0;
  *(undefined4 *)(puVar56 + -0x1c0) = 0;
  *(undefined4 *)(puVar56 + -0x1c4) = 0;
  *(undefined4 *)(puVar56 + -0x1cc) = 0;
  *(undefined4 *)(puVar56 + -0x1d0) = 0;
  *(undefined4 *)(puVar56 + -0x1a8) = 0;
  *(undefined4 *)(puVar56 + -0x1bc) = 0;
  *(undefined4 *)(puVar56 + -0x1c8) = 0;
  pPVar29 = GetNearestAimPlayer((ReflectionFirelineScript *)uVar72,pPVar46,pvVar42);
  if (pPVar29 == (Player *)0x0) {
    return;
  }
  if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
    *(undefined4 *)(puVar56 + -0x1b8) = 0;
  }
  else {
    _memset(puVar56 + -0x1b8,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
  }
  pUVar30 = Player::GetTransform(pPVar29,(void *)0x0);
  if ((pUVar30 != (UnityEngine_Transform *)0x0) &&
     (UnityEngine.Transform::get_position((UnityEngine_Transform *)(puVar56 + -0x1dc),pUVar30),
     pPVar46 != (Player *)0x0)) {
    *(ReflectionFirelineScript **)(puVar56 + -0x31c) = (ReflectionFirelineScript *)uVar72;
    pUVar30 = Player::GetTransform(pPVar46,(void *)0x0);
    __this_15 = (Enemy *)0x0;
    if (pUVar30 != (UnityEngine_Transform *)0x0) {
      *(Player **)(puVar56 + -0x314) = pPVar29;
      UVar58 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(puVar56 + -0x1e8),pUVar30);
      uVar15 = *(undefined4 *)(puVar56 + -0x1e0);
      *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x1d4);
      *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -0x1e8);
      *(undefined4 *)(puVar56 + -0x33c) = *(undefined4 *)(puVar56 + -0x1e4);
      *(undefined4 *)(puVar56 + -0x338) = uVar15;
      *(undefined4 *)(puVar56 + -0x334) = 0;
      b_03.y = (float)extraout_s4_05;
      b_03.x = (float)extraout_s3_05;
      b_03.z = extraout_s5_05;
      UVar58 = UnityEngine.Vector3::op_Subtraction(puVar56 + -500,UVar58,b_03,(void *)0x0);
      *(undefined4 *)(puVar56 + -0x1bc) = *(undefined4 *)(puVar56 + -0x1ec);
      *(undefined8 *)(puVar56 + -0x1c4) = *(undefined8 *)(puVar56 + -500);
      UnityEngine.Vector3::get_normalized(UVar58,puVar56 + -0x200);
      unaff_r11 = *(Enemy **)(puVar56 + -0x200);
      pPVar29 = *(Player **)(puVar56 + -0x1fc);
      __this_15 = *(Enemy **)(puVar56 + -0x1f8);
      *(Player **)(puVar56 + -0x318) = pPVar46;
      pUVar30 = Player::GetTransform(pPVar46,(void *)0x0);
      uVar72 = CONCAT44(pPVar46,uVar15);
      if (pUVar30 != (UnityEngine_Transform *)0x0) {
        UVar58 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(puVar56 + -0x20c),pUVar30);
        *(Enemy **)(puVar56 + -0x344) = __this_15;
        *(undefined4 *)(puVar56 + -0x340) = 0x3fe66666;
        *(undefined4 *)(puVar56 + -0x33c) = 0;
        UVar58 = UnityEngine.Vector3::op_Multiply(puVar56 + -0x218,UVar58,d_03,(void *)0x0);
        *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x204);
        *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -0x218);
        *(undefined4 *)(puVar56 + -0x33c) = *(undefined4 *)(puVar56 + -0x214);
        *(undefined4 *)(puVar56 + -0x338) = *(undefined4 *)(puVar56 + -0x210);
        *(undefined4 *)(puVar56 + -0x334) = 0;
        b_04.y = (float)extraout_s4_06;
        b_04.x = (float)extraout_s3_06;
        b_04.z = extraout_s5_06;
        UVar58 = UnityEngine.Vector3::op_Addition(puVar56 + -0x224,UVar58,b_04,(void *)0x0);
        *(Enemy **)(puVar56 + -0x344) = unaff_r11;
        *(Player **)(puVar56 + -0x340) = pPVar29;
        *(Enemy **)(puVar56 + -0x33c) = __this_15;
        *(undefined4 *)(puVar56 + -0x338) = 0;
        __this_02.m_Origin.y = (float)*(undefined4 *)(puVar56 + -0x224);
        __this_02.m_Origin.x = (float)(puVar56 + -0x1b8);
        __this_02._8_8_ = *(undefined8 *)(puVar56 + -0x220);
        __this_02.m_Direction._4_8_ = *(undefined8 *)(puVar56 + -0x344);
        direction_00.y = (float)b_04.y;
        direction_00.x = (float)extraout_s3_07;
        direction_00.z = b_04.z;
        UnityEngine.Ray::_ctor(__this_02,UVar58,direction_00,*(void **)(puVar56 + -0x33c));
        pEVar25 = (Enemy *)UnityEngine.Resources::Load
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127d400,(void *)0x0);
        unaff_r10 = (Enemy *)0x0;
        if ((pEVar25 != (Enemy *)0x0) && (pEVar25->klass == *(void **)PTR_DAT_0127c750)) {
          unaff_r10 = pEVar25;
        }
        pPVar46 = *(Player **)(puVar56 + -0x314);
        pUVar30 = Player::GetTransform(pPVar46,(void *)0x0);
        iVar19 = *(int *)(puVar56 + -0x31c);
        uVar72 = CONCAT44(iVar19,pPVar46);
        if (pUVar30 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(puVar56 + -0x230),pUVar30);
          unaff_r11 = *(Enemy **)(iVar19 + 0x1c);
          pPVar29 = *(Player **)(iVar19 + 0x20);
          uVar15 = *(undefined4 *)(iVar19 + 0x24);
          pUVar30 = Player::GetTransform(pPVar46,(void *)0x0);
          __this_15 = (Enemy *)0x0;
          uVar72 = CONCAT44(uVar15,pPVar46);
          if (pUVar30 != (UnityEngine_Transform *)0x0) {
            UVar58 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)(puVar56 + -0x23c),pUVar30);
            *(undefined4 *)(puVar56 + -0x344) = uVar15;
            *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -0x23c);
            *(undefined4 *)(puVar56 + -0x33c) = *(undefined4 *)(puVar56 + -0x238);
            *(undefined4 *)(puVar56 + -0x338) = *(undefined4 *)(puVar56 + -0x234);
            *(undefined4 *)(puVar56 + -0x334) = 0;
            b_05.y = (float)extraout_s4_07;
            b_05.x = (float)extraout_s3_08;
            b_05.z = extraout_s5_07;
            UVar58 = UnityEngine.Vector3::op_Subtraction(puVar56 + -0x248,UVar58,b_05,(void *)0x0);
            *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x240);
            *(undefined4 *)(puVar56 + -0x340) = 0;
            UVar63 = UnityEngine.Quaternion::LookRotation(puVar56 + -600,UVar58,(void *)0x0);
            pPVar29 = *(Player **)(puVar56 + -0x250);
            uVar54 = *(undefined4 *)(puVar56 + -0x24c);
            uVar15 = *(undefined4 *)(puVar56 + -0x228);
            *(undefined4 *)(puVar56 + -0x344) = uVar15;
            *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -600);
            *(undefined4 *)(puVar56 + -0x33c) = *(undefined4 *)(puVar56 + -0x254);
            *(Player **)(puVar56 + -0x338) = pPVar29;
            *(undefined4 *)(puVar56 + -0x334) = uVar54;
            *(undefined4 *)(puVar56 + -0x330) = 0;
            rotation_01.x = UVar63.w;
            rotation_01.y = (float)extraout_s4_08;
            rotation_01.w = (float)extraout_s6_01;
            rotation_01.z = (float)extraout_s5_08;
            pUVar26 = UnityEngine.Object::Instantiate
                                ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar63._0_12_,
                                 rotation_01,*(void **)(puVar56 + -0x230));
            puVar37 = PTR_DAT_0127c750;
            uVar72 = CONCAT44(uVar15,uVar54);
            if (((pUVar26 != (UnityEngine_Object *)0x0) &&
                (__this_15 = (Enemy *)puVar37, uVar72 = CONCAT44(uVar15,uVar54),
                pUVar26->klass == *(void **)PTR_DAT_0127c750)) &&
               (uVar72 = CONCAT44(uVar15,uVar54), pUVar26 != (UnityEngine_Object *)0x0)) {
              pUVar27 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                  ((UnityEngine_GameObject *)pUVar26,*(void **)PTR_DAT_0127d260);
              pUVar30 = Player::GetTransform(*(Player **)(puVar56 + -0x318),(void *)0x0);
              unaff_r10 = (Enemy *)0x0;
              uVar72 = CONCAT44(pUVar27,uVar54);
              if (pUVar30 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(puVar56 + -0x264),pUVar30);
                UVar58 = UnityEngine.Vector3::get_up(puVar56 + -0x270,(void *)0x0);
                *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x268);
                *(undefined4 *)(puVar56 + -0x340) = 0x3f800000;
                *(undefined4 *)(puVar56 + -0x33c) = 0;
                UVar58 = UnityEngine.Vector3::op_Multiply(puVar56 + -0x27c,UVar58,d_04,(void *)0x0);
                pPVar29 = *(Player **)(puVar56 + -0x278);
                uVar15 = *(undefined4 *)(puVar56 + -0x274);
                *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x25c);
                *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -0x27c);
                *(Player **)(puVar56 + -0x33c) = pPVar29;
                *(undefined4 *)(puVar56 + -0x338) = uVar15;
                *(undefined4 *)(puVar56 + -0x334) = 0;
                b_06.y = (float)extraout_s4_09;
                b_06.x = (float)extraout_s3_09;
                b_06.z = extraout_s5_09;
                UnityEngine.Vector3::op_Addition(puVar56 + -0x288,UVar58,b_06,(void *)0x0);
                uVar72 = CONCAT44(pUVar27,uVar15);
                if (pUVar27 != (UnityEngine_SpriteRenderer *)0x0) {
                  uVar72 = *(undefined8 *)(puVar56 + -0x288);
                  pUVar27[1].m_UnityRuntimeReferenceData.instanceID = *(int *)(puVar56 + -0x280);
                  pPVar46 = *(Player **)(puVar56 + -0x314);
                  pUVar27[1].klass = (void *)(int)uVar72;
                  pUVar27[1].monitor = (void *)(int)((ulonglong)uVar72 >> 0x20);
                  pUVar30 = Player::GetTransform(pPVar46,(void *)0x0);
                  unaff_r10 = (Enemy *)0x0;
                  uVar72 = CONCAT44(pUVar27,uVar15);
                  if (pUVar30 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(puVar56 + -0x294),pUVar30);
                    UVar58 = UnityEngine.Vector3::get_up(puVar56 + -0x2a0,(void *)0x0);
                    *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x298);
                    *(undefined4 *)(puVar56 + -0x340) = 0x3f800000;
                    *(undefined4 *)(puVar56 + -0x33c) = 0;
                    UVar58 = UnityEngine.Vector3::op_Multiply
                                       (puVar56 + -0x2ac,UVar58,d_05,(void *)0x0);
                    pPVar29 = *(Player **)(puVar56 + -0x2a8);
                    uVar15 = *(undefined4 *)(puVar56 + -0x2a4);
                    *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x28c);
                    *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -0x2ac);
                    *(Player **)(puVar56 + -0x33c) = pPVar29;
                    *(undefined4 *)(puVar56 + -0x338) = uVar15;
                    *(undefined4 *)(puVar56 + -0x334) = 0;
                    b_07.y = (float)extraout_s4_10;
                    b_07.x = (float)extraout_s3_10;
                    b_07.z = extraout_s5_10;
                    UnityEngine.Vector3::op_Addition(puVar56 + -0x2b8,UVar58,b_07,(void *)0x0);
                    uVar72 = *(undefined8 *)(puVar56 + -0x2b8);
                    pUVar27[2].monitor = *(void **)(puVar56 + -0x2b0);
                    puVar11 = PTR_DAT_0127d530;
                    *(undefined8 *)&pUVar27[1].m_UnityRuntimeReferenceData.cachedPtr = uVar72;
                    pEVar25 = (Enemy *)UnityEngine.Resources::Load
                                                 ((void *)0x0,*(System_String **)puVar11,(void *)0x0
                                                 );
                    if (pEVar25 != (Enemy *)0x0) {
                      if (pEVar25->klass != *(void **)puVar37) {
                        pEVar25 = (Enemy *)0x0;
                      }
                      unaff_r10 = pEVar25;
                    }
                    unaff_r11 = *(Enemy **)(puVar56 + -0x314);
                    __this_15 = (Enemy *)0x0;
                    pUVar30 = Player::GetTransform((Player *)unaff_r11,(void *)0x0);
                    uVar72 = CONCAT44(pUVar27,uVar15);
                    if (pUVar30 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(puVar56 + -0x2c4),pUVar30);
                      UVar63 = UnityEngine.Quaternion::get_identity(puVar56 + -0x2d4,(void *)0x0);
                      pPVar29 = *(Player **)(puVar56 + -0x2cc);
                      uVar54 = *(undefined4 *)(puVar56 + -0x2c8);
                      uVar15 = *(undefined4 *)(puVar56 + -700);
                      *(undefined4 *)(puVar56 + -0x344) = uVar15;
                      *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -0x2d4);
                      *(undefined4 *)(puVar56 + -0x33c) = *(undefined4 *)(puVar56 + -0x2d0);
                      *(Player **)(puVar56 + -0x338) = pPVar29;
                      *(undefined4 *)(puVar56 + -0x334) = uVar54;
                      *(undefined4 *)(puVar56 + -0x330) = 0;
                      rotation_02.x = UVar63.w;
                      rotation_02.y = (float)extraout_s4_11;
                      rotation_02.w = (float)extraout_s6_02;
                      rotation_02.z = (float)extraout_s5_11;
                      UnityEngine.Object::Instantiate
                                ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar63._0_12_,
                                 rotation_02,*(void **)(puVar56 + -0x2c4));
                      pUVar30 = Player::GetTransform((Player *)unaff_r11,(void *)0x0);
                      uVar72 = CONCAT44(uVar15,uVar54);
                      if (pUVar30 != (UnityEngine_Transform *)0x0) {
                        __this_15 = (Enemy *)0x0;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)(puVar56 + -0x2e0),pUVar30);
                        pUVar30 = Player::GetTransform(*(Player **)(puVar56 + -0x318),(void *)0x0);
                        pEVar25 = *(Enemy **)(puVar56 + -0x31c);
                        uVar72 = CONCAT44(pEVar25,uVar54);
                        if (pUVar30 != (UnityEngine_Transform *)0x0) {
                          UVar58 = UnityEngine.Transform::get_position
                                             ((UnityEngine_Transform *)(puVar56 + -0x2ec),pUVar30);
                          *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x2d8);
                          *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -0x2ec);
                          *(undefined4 *)(puVar56 + -0x33c) = *(undefined4 *)(puVar56 + -0x2e8);
                          *(undefined4 *)(puVar56 + -0x338) = *(undefined4 *)(puVar56 + -0x2e4);
                          *(undefined4 *)(puVar56 + -0x334) = 0;
                          b_08.y = (float)extraout_s4_12;
                          b_08.x = (float)extraout_s3_11;
                          b_08.z = extraout_s5_12;
                          UVar58 = UnityEngine.Vector3::op_Subtraction
                                             (puVar56 + -0x2f8,UVar58,b_08,(void *)0x0);
                          *(undefined4 *)(puVar56 + -0x1c8) = *(undefined4 *)(puVar56 + -0x2f0);
                          *(undefined8 *)(puVar56 + -0x1d0) = *(undefined8 *)(puVar56 + -0x2f8);
                          auVar66._0_12_ =
                               UnityEngine.Vector3::get_normalized(UVar58,puVar56 + -0x304);
                          auVar66._12_4_ = extraout_s3_12;
                          auVar67._4_12_ = auVar66._4_12_;
                          auVar67._0_4_ = (pEVar25->lastTarget).y;
                          *(undefined4 *)(puVar56 + -800) = *(undefined4 *)(puVar56 + -0x304);
                          uVar72 = FloatVectorMult(auVar67._0_8_,0x3f0000003f000000,2,0x20);
                          *(undefined4 *)(puVar56 + -0x324) = *(undefined4 *)(puVar56 + -0x300);
                          *(undefined4 *)(puVar56 + -0x328) = *(undefined4 *)(puVar56 + -0x2fc);
                          unaff_d8 = FPToFixed(uVar72,0,0,3,0x20);
                          iVar19 = Player::GetUserID((Player *)unaff_r11,(void *)0x0);
                          pPVar29 = (Player *)unaff_d8;
                          pPVar31 = (PlayerHitPlayerRequest *)
                                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc34);
                          *(undefined4 *)(puVar56 + -0x344) = 0;
                          PlayerHitPlayerRequest::_ctor
                                    (pPVar31,(short)unaff_d8,iVar19,0x11,
                                     *(void **)(puVar56 + -0x344));
                          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          unaff_r10 = pEVar25;
                          uVar72 = CONCAT44(pPVar31,iVar19);
                          if ((pGVar16 != (GameApp *)0x0) &&
                             (pNVar28 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                             uVar72 = CONCAT44(pPVar31,iVar19), pNVar28 != (NetworkManager *)0x0)) {
                            __this_15 = (Enemy *)0x0;
                            NetworkManager::SendRequest(pNVar28,pPVar31,(void *)0x0);
                            pUVar30 = Player::GetTransform
                                                (*(Player **)(puVar56 + -0x318),(void *)0x0);
                            uVar72 = CONCAT44(pPVar31,iVar19);
                            if (pUVar30 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)(puVar56 + -0x310),pUVar30);
                              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                                  (pEVar25->lastTarget).y);
                              iVar19 = Player::GetUserID((Player *)unaff_r11,(void *)0x0);
                              uVar72 = FPToFixed(unaff_d8,0,0,3,0x20);
                              __this_11 = (PlayerFireRocketRequest *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d370);
                              auVar68._4_12_ = extraout_var_08;
                              auVar68._0_4_ = extraout_s0_00;
                              *(undefined4 *)(puVar56 + -0x344) = *(undefined4 *)(puVar56 + -0x308);
                              pPVar29 = (Player *)(puVar56 + -0x338);
                              *(undefined4 *)(puVar56 + -0x340) = *(undefined4 *)(puVar56 + -800);
                              *(undefined4 *)(puVar56 + -0x33c) = *(undefined4 *)(puVar56 + -0x324);
                              iVar45 = *(int *)(puVar56 + -0x310);
                              iVar40 = *(int *)(puVar56 + -0x30c);
                              pPVar29->klass = *(void **)(puVar56 + -0x328);
                              *(int *)(puVar56 + -0x334) = (int)uVar72 / 2;
                              *(int *)(puVar56 + -0x330) = iVar19;
                              *(undefined4 *)(puVar56 + -0x32c) = 0;
                              UVar58.x = extraout_var_08._8_4_;
                              UVar58.y = (float)extraout_s4_13;
                              UVar58.z = extraout_s5_13;
                              PlayerFireRocketRequest::_ctor
                                        (__this_11,0x29,auVar68._0_12_,UVar58,iVar45,iVar40,
                                         *(void **)(puVar56 + -0x344));
                              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              uVar72 = CONCAT44(__this_11,iVar19);
                              if ((pGVar16 != (GameApp *)0x0) &&
                                 (pNVar28 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                                 uVar72 = CONCAT44(__this_11,iVar19),
                                 pNVar28 != (NetworkManager *)0x0)) {
                                NetworkManager::SendRequest(pNVar28,__this_11,(void *)0x0);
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
  pEVar25 = (Enemy *)uVar72;
  func_0x00e899f0();
  *(undefined4 *)(puVar56 + -0x348) = 0xcc4a9;
  *(undefined1 **)(puVar56 + -0x34c) = puVar56 + -0x180;
  *(Player **)(puVar56 + -0x350) = pPVar29;
  *(Enemy **)(puVar56 + -0x354) = pEVar25;
  *(int *)(puVar56 + -0x358) = (int)((ulonglong)uVar72 >> 0x20);
  *(Enemy **)(puVar56 + -0x35c) = unaff_r11;
  *(Enemy **)(puVar56 + -0x360) = unaff_r10;
  *(Enemy **)(puVar56 + -0x364) = __this_15;
  puVar43 = (undefined8 *)((uint)(puVar56 + -0x37c) & 0xfffffff0);
  *puVar43 = unaff_d8;
  puVar43[1] = unaff_d9;
  puVar43[2] = unaff_d10;
  *(Enemy **)(puVar43 + -0x1b) = extraout_r1;
  if (cRam0141caf0 == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar15;
    uVar15 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar15;
    uVar15 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar15;
    uVar15 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar15;
    cRam0141caf0 = '\x01';
  }
  *(undefined4 *)(puVar43 + -4) = 0;
  *(undefined4 *)((int)puVar43 - 0x1c) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar43 + -3) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar43 - 0x14) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pEVar23 = (Enemy *)PTR_DAT_0127cb14;
  *(undefined4 *)((int)puVar43 - 0xc) = 0;
  *(undefined4 *)(puVar43 + -5) = 0;
  *(undefined4 *)((int)puVar43 - 0x2c) = 0;
  *(undefined4 *)(puVar43 + -2) = 0;
  *(undefined4 *)((int)puVar43 - 0x24) = 0;
  if (((*(byte *)(*(int *)pEVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)pEVar23 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pEVar44 = extraout_r1;
  if ((pGVar16 != (GameApp *)0x0) &&
     (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pEVar44 = extraout_r1,
     pGVar17 != (GameMode *)0x0)) {
    bVar12 = GameMode::IsSingle(pGVar17,(void *)0x0);
    if (!bVar12) {
      if (((*(byte *)(*(int *)pEVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)pEVar23 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pEVar44 = extraout_r1;
      if ((pGVar16 == (GameApp *)0x0) ||
         (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pEVar44 = extraout_r1,
         pGVar17 == (GameMode *)0x0)) goto LAB_000cca82;
      pEVar25 = (Enemy *)0x0;
      bVar12 = GameMode::IsCoopMode(pGVar17,(void *)0x0);
      if (!bVar12) {
        return;
      }
    }
    if (((*(byte *)(*(int *)pEVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)pEVar23 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pEVar44 = extraout_r1;
    if (pGVar16 != (GameApp *)0x0) {
      *(Enemy **)(puVar43 + -0x1b) = extraout_r1;
      pGVar22 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
      pEVar44 = extraout_r1;
      if ((pGVar22 != (GameWorld *)0x0) &&
         (pEVar32 = (Enemy *)GameWorld::GetEnemies(pGVar22,(void *)0x0), pEVar44 = pEVar32,
         pEVar32 != (Enemy *)0x0)) {
        func_0x00e97d5c(puVar43 + -1,0x17,pEVar32);
        uVar15 = (*(code *)**(undefined4 **)((int)puVar43 - 4))(*(undefined4 *)(puVar43 + -1));
        uVar54 = *(undefined4 *)PTR_DAT_0127c370;
        func_0x00e87108(uVar54);
        pEVar25 = (Enemy *)func_0x00e860a0(uVar54,uVar15);
        func_0x00e97d5c(puVar43 + -1,0x1c,pEVar32);
        iVar19 = (*(code *)**(undefined4 **)((int)puVar43 - 4))(*(undefined4 *)(puVar43 + -1));
        pEVar23 = pEVar32;
        if (iVar19 != 0) {
          func_0x00e97d9c(puVar43 + -1,3,*(undefined4 *)PTR_DAT_0127d288);
          pEVar44 = (Enemy *)**(undefined4 **)((int)puVar43 - 4);
          (*(code *)pEVar44)(*(undefined4 *)(puVar43 + -1),pEVar25,0);
          *(Enemy **)(puVar43 + -0x1e) = pEVar25;
          __this_15 = pEVar25;
          if (pEVar25 != (Enemy *)0x0) {
            *(UnityEngine_Animation ***)((int)puVar43 - 0xdc) = &pEVar25->animation;
            unaff_d10 = 0x4120000041200000;
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x47c34f80);
            pEVar44 = (Enemy *)0x0;
            *(undefined **)(puVar43 + -0x1a) = PTR_DAT_0127cac4;
            *(undefined **)(puVar43 + -0x1d) = PTR_DAT_0127cc70;
            *(Enemy **)((int)puVar43 - 0xec) = pEVar32;
            unaff_r10 = (Enemy *)PTR_DAT_0127cc1c;
            *(undefined **)(puVar43 + -0x1c) = PTR_DAT_0127cc1c;
            *(undefined4 *)((int)puVar43 - 0xcc) = 0;
            do {
              pEVar25 = pEVar32;
              if ((int)__this_15->enemyTransform <= (int)pEVar44) {
                return;
              }
              if ((Enemy *)__this_15->enemyTransform <= pEVar44) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar19 = *(int *)((int)puVar43 - 0xdc);
              *(Enemy **)((int)puVar43 - 0xd4) = pEVar44;
              pEVar23 = *(Enemy **)(iVar19 + (int)pEVar44 * 4);
              func_0x00e97d5c(puVar43 + -1,0x1e,pEVar25);
              unaff_r11 = (Enemy *)(*(code *)**(undefined4 **)((int)puVar43 - 4))
                                             (*(undefined4 *)(puVar43 + -1),pEVar23);
              if (unaff_r11 == (Enemy *)0x0) break;
              uVar38 = (uint)*(byte *)(**(int **)(puVar43 + -0x1a) + 0xa8);
              if (((*(byte *)((int)unaff_r11->klass + 0xa8) < uVar38) ||
                  (*(int *)(*(int *)((int)unaff_r11->klass + 0x58) + uVar38 * 4 + -4) !=
                   **(int **)(puVar43 + -0x1a))) || (unaff_r11 == (Enemy *)0x0)) break;
              pEVar23 = (Enemy *)Enemy::GetState(unaff_r11,(void *)0x0);
              pEVar44 = *(Enemy **)(puVar43 + -0x1b);
              iVar19 = **(int **)(puVar43 + -0x1a);
              if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar19 = **(int **)(puVar43 + -0x1a);
              }
              if (pEVar23 != *(Enemy **)(*(int *)(iVar19 + 0x50) + 0x14)) {
                if (pEVar44 == (Enemy *)0x0) break;
                uVar14 = Enemy::get_EnemyID(pEVar44,(void *)0x0);
                pEVar23 = (Enemy *)(uint)uVar14;
                uVar14 = Enemy::get_EnemyID(unaff_r11,(void *)0x0);
                if (pEVar23 != (Enemy *)(uint)uVar14) {
                  pUVar30 = Enemy::GetTransform(pEVar44,(void *)0x0);
                  if (pUVar30 == (UnityEngine_Transform *)0x0) break;
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(puVar43 + -7),pUVar30);
                  pUVar30 = Enemy::GetTransform(unaff_r11,(void *)0x0);
                  if (pUVar30 == (UnityEngine_Transform *)0x0) break;
                  UVar58 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)((int)puVar43 - 0x44),pUVar30);
                  pvVar42 = *(void **)(puVar43 + -7);
                  uVar15 = *(undefined4 *)((int)puVar43 - 0x3c);
                  *(undefined4 *)(puVar43 + -0x22) = *(undefined4 *)((int)puVar43 - 0x44);
                  *(undefined4 *)((int)puVar43 - 0x10c) = *(undefined4 *)(puVar43 + -8);
                  *(undefined4 *)(puVar43 + -0x21) = uVar15;
                  *(undefined4 *)((int)puVar43 - 0x104) = 0;
                  b_09.y = (float)extraout_s4_14;
                  b_09.x = (float)extraout_s3_13;
                  b_09.z = extraout_s5_14;
                  UnityEngine.Vector3::Distance((void *)0x0,UVar58,b_09,pvVar42);
                  unaff_d9 = CONCAT44(extraout_r0,extraout_r0);
                  if ((*(byte *)(**(int **)(puVar43 + -0x1d) + 0xac) & 1) == 0) {
                    *(undefined4 *)(puVar43 + -4) = 0;
                  }
                  else {
                    _memset(puVar43 + -4,0,*(int *)(**(int **)(puVar43 + -0x1d) + 0x78) + -8);
                  }
                  Enemy::GetPosition((Enemy *)(puVar43 + -10),unaff_r11);
                  UVar58 = UnityEngine.Vector3::get_up((void *)((int)puVar43 - 0x5c),(void *)0x0);
                  *(undefined4 *)(puVar43 + -0x22) = *(undefined4 *)((int)puVar43 - 0x54);
                  *(undefined4 *)((int)puVar43 - 0x10c) = 0x3f800000;
                  *(undefined4 *)(puVar43 + -0x21) = 0;
                  UVar58 = UnityEngine.Vector3::op_Multiply(puVar43 + -0xd,UVar58,d_06,(void *)0x0);
                  uVar54 = *(undefined4 *)((int)puVar43 - 100);
                  uVar15 = *(undefined4 *)(puVar43 + -0xc);
                  *(undefined4 *)(puVar43 + -0x22) = *(undefined4 *)(puVar43 + -9);
                  *(undefined4 *)((int)puVar43 - 0x10c) = *(undefined4 *)(puVar43 + -0xd);
                  *(undefined4 *)(puVar43 + -0x21) = uVar54;
                  *(undefined4 *)((int)puVar43 - 0x104) = uVar15;
                  *(undefined4 *)(puVar43 + -0x20) = 0;
                  b_10.y = (float)extraout_s4_15;
                  b_10.x = (float)extraout_s3_14;
                  b_10.z = extraout_s5_15;
                  UnityEngine.Vector3::op_Addition
                            ((void *)((int)puVar43 - 0x74),UVar58,b_10,(void *)0x0);
                  UVar58 = Enemy::GetPosition((Enemy *)(puVar43 + -0x10),pEVar44);
                  uVar54 = *(undefined4 *)((int)puVar43 - 0x7c);
                  uVar15 = *(undefined4 *)(puVar43 + -0xf);
                  *(undefined4 *)(puVar43 + -0x22) = *(undefined4 *)((int)puVar43 - 0x6c);
                  *(undefined4 *)((int)puVar43 - 0x10c) = *(undefined4 *)(puVar43 + -0x10);
                  *(undefined4 *)(puVar43 + -0x21) = uVar54;
                  *(undefined4 *)((int)puVar43 - 0x104) = uVar15;
                  *(undefined4 *)(puVar43 + -0x20) = 0;
                  b_11.y = (float)extraout_s4_16;
                  b_11.x = (float)extraout_s3_15;
                  b_11.z = extraout_s5_16;
                  UnityEngine.Vector3::op_Subtraction
                            ((void *)((int)puVar43 - 0x8c),UVar58,b_11,(void *)0x0);
                  UVar58 = UnityEngine.Vector3::get_up(puVar43 + -0x13,(void *)0x0);
                  *(undefined4 *)(puVar43 + -0x22) = *(undefined4 *)(puVar43 + -0x12);
                  *(undefined4 *)((int)puVar43 - 0x10c) = 0x3f800000;
                  *(undefined4 *)(puVar43 + -0x21) = 0;
                  UVar58 = UnityEngine.Vector3::op_Multiply
                                     ((void *)((int)puVar43 - 0xa4),UVar58,d_07,(void *)0x0);
                  uVar15 = *(undefined4 *)((int)puVar43 - 0xa4);
                  uVar49 = *(undefined4 *)(puVar43 + -0x14);
                  uVar54 = *(undefined4 *)((int)puVar43 - 0x9c);
                  *(undefined4 *)(puVar43 + -0x22) = *(undefined4 *)((int)puVar43 - 0x84);
                  *(undefined4 *)((int)puVar43 - 0x10c) = uVar15;
                  *(undefined4 *)(puVar43 + -0x21) = uVar49;
                  *(undefined4 *)((int)puVar43 - 0x104) = uVar54;
                  *(undefined4 *)(puVar43 + -0x20) = 0;
                  b_12.y = (float)extraout_s4_17;
                  b_12.x = (float)extraout_s3_16;
                  b_12.z = extraout_s5_17;
                  UVar58 = UnityEngine.Vector3::op_Addition(puVar43 + -0x16,UVar58,b_12,(void *)0x0)
                  ;
                  *(undefined4 *)((int)puVar43 - 0x24) = *(undefined4 *)(puVar43 + -0x15);
                  uVar15 = *(undefined4 *)((int)puVar43 - 0xac);
                  *(undefined4 *)((int)puVar43 - 0x2c) = *(undefined4 *)(puVar43 + -0x16);
                  *(undefined4 *)(puVar43 + -5) = uVar15;
                  UnityEngine.Vector3::get_normalized(UVar58,(void *)((int)puVar43 - 0xbc));
                  uVar54 = *(undefined4 *)((int)puVar43 - 0xbc);
                  uVar49 = *(undefined4 *)(puVar43 + -0x17);
                  uVar50 = *(undefined4 *)((int)puVar43 - 0xb4);
                  UVar58 = Enemy::GetPosition((Enemy *)(puVar43 + -0x19),pEVar44);
                  uVar15 = *(undefined4 *)(puVar43 + -0x19);
                  uVar72 = *(undefined8 *)((int)puVar43 - 0xc4);
                  *(undefined4 *)(puVar43 + -0x22) = uVar54;
                  *(undefined4 *)((int)puVar43 - 0x10c) = uVar49;
                  *(undefined4 *)(puVar43 + -0x21) = uVar50;
                  *(undefined4 *)((int)puVar43 - 0x104) = 0;
                  __this_03.m_Origin.y = (float)uVar15;
                  __this_03.m_Origin.x = (float)(puVar43 + -4);
                  __this_03._8_8_ = uVar72;
                  __this_03.m_Direction._4_8_ = puVar43[-0x22];
                  direction_01.y = (float)extraout_s4_18;
                  direction_01.x = (float)extraout_s3_17;
                  direction_01.z = extraout_s5_18;
                  UnityEngine.Ray::_ctor(__this_03,UVar58,direction_01,*(void **)(puVar43 + -0x21));
                  pvVar42 = unaff_r10->klass;
                  uVar54 = *(undefined4 *)((int)puVar43 - 0xc);
                  UVar58 = *(UnityEngine_Vector3 *)(puVar43 + -4);
                  uVar15 = *(undefined4 *)((int)puVar43 - 0x14);
                  unaff_r10 = *(Enemy **)(puVar43 + -2);
                  if ((*(byte *)((int)pvVar42 + 0xad) & 1) != 0) {
                    iVar19 = *(int *)((int)pvVar42 + 0x60);
                    *(undefined4 *)((int)puVar43 - 0xe4) = uVar15;
                    if (iVar19 == 0) {
                      func_0x00e97f1c();
                      pvVar42 = (void *)**(int **)(puVar43 + -0x1c);
                    }
                    uVar15 = *(undefined4 *)((int)puVar43 - 0xe4);
                  }
                  iVar19 = *(int *)((int)pvVar42 + 0x50);
                  uVar72 = FloatVectorAdd(unaff_d9,0x4120000041200000,2);
                  pEVar23 = *(Enemy **)(iVar19 + 4);
                  uVar52 = *(uint *)(iVar19 + 0xc);
                  uVar38 = *(uint *)(iVar19 + 0x10);
                  *(undefined4 *)((int)puVar43 - 0xfc) = 0;
                  *(float *)((int)puVar43 - 0x104) = (float)uVar72;
                  *(undefined4 *)(puVar43 + -0x21) = uVar54;
                  pEVar44 = (Enemy *)0x1;
                  *(undefined4 *)(puVar43 + -0x22) = uVar15;
                  *(Enemy **)((int)puVar43 - 0x10c) = unaff_r10;
                  pEVar25 = (Enemy *)(1 << ((uint)pEVar23 & 0x1f));
                  *(uint *)(puVar43 + -0x20) =
                       1 << (uVar52 & 0x1f) | 1 << (uVar38 & 0x1f) | (uint)pEVar25;
                  ray.m_Direction = *(UnityEngine_Vector3 *)(puVar43 + -0x22);
                  ray.m_Origin = UVar58;
                  __this_15 = UnityEngine.Physics::RaycastAll
                                        ((void *)0x0,ray,(float)uVar72,
                                         *(int *)((int)puVar43 - 0x104),*(void **)(puVar43 + -0x20))
                  ;
                  if (__this_15 == (Enemy *)0x0) break;
                  pEVar32 = (Enemy *)__this_15->enemyTransform;
                  unaff_r10 = *(Enemy **)(puVar43 + -0x1c);
                  if (0 < (int)pEVar32) {
                    pEVar25 = (Enemy *)&__this_15->animation;
                    pEVar44 = (Enemy *)0x0;
                    uVar15 = extraout_r2_04;
                    uVar54 = extraout_r3_00;
                    while ((int)pEVar44 < (int)pEVar32) {
                      if (pEVar32 <= pEVar44) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar15 = extraout_r2_05;
                        uVar54 = extraout_r3_01;
                      }
                      __this_04.m_Point.y = 0.0;
                      __this_04.m_Point.x = (float)pEVar25;
                      __this_04.m_Normal.x = (float)uVar54;
                      __this_04.m_Point.z = (float)uVar15;
                      __this_04._16_28_ = *(undefined1 (*) [28])(puVar43 + -0x22);
                      pUVar33 = UnityEngine.RaycastHit::get_collider
                                          (__this_04,*(void **)((int)puVar43 - 0xf4));
                      if ((pUVar33 == (UnityEngine_Collider *)0x0) ||
                         (pUVar18 = UnityEngine.Component::get_gameObject
                                              ((UnityEngine_Component *)pUVar33,(void *)0x0),
                         pUVar18 == (UnityEngine_GameObject *)0x0)) goto LAB_000cca82;
                      pEVar23 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                      pvVar42 = unaff_r10->klass;
                      uVar15 = extraout_r2_06;
                      uVar54 = extraout_r3_02;
                      if (((*(byte *)((int)pvVar42 + 0xad) & 1) != 0) &&
                         (*(int *)((int)pvVar42 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        pvVar42 = unaff_r10->klass;
                        uVar15 = extraout_r2_07;
                        uVar54 = extraout_r3_03;
                      }
                      if (pEVar23 == *(Enemy **)(*(int *)((int)pvVar42 + 0x50) + 4)) break;
                      if ((Enemy *)__this_15->enemyTransform <= pEVar44) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar15 = extraout_r2_08;
                        uVar54 = extraout_r3_04;
                      }
                      __this_05.m_Point.y = 0.0;
                      __this_05.m_Point.x = (float)pEVar25;
                      __this_05.m_Normal.x = (float)uVar54;
                      __this_05.m_Point.z = (float)uVar15;
                      __this_05._16_28_ = *(undefined1 (*) [28])(puVar43 + -0x22);
                      pUVar33 = UnityEngine.RaycastHit::get_collider
                                          (__this_05,*(void **)((int)puVar43 - 0xf4));
                      if ((pUVar33 == (UnityEngine_Collider *)0x0) ||
                         (pUVar18 = UnityEngine.Component::get_gameObject
                                              ((UnityEngine_Component *)pUVar33,(void *)0x0),
                         pUVar18 == (UnityEngine_GameObject *)0x0)) goto LAB_000cca82;
                      pEVar23 = (Enemy *)UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                      pvVar42 = unaff_r10->klass;
                      uVar15 = extraout_r2_09;
                      uVar54 = extraout_r3_05;
                      if (((*(byte *)((int)pvVar42 + 0xad) & 1) != 0) &&
                         (*(int *)((int)pvVar42 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        pvVar42 = unaff_r10->klass;
                        uVar15 = extraout_r2_10;
                        uVar54 = extraout_r3_06;
                      }
                      if (pEVar23 == *(Enemy **)(*(int *)((int)pvVar42 + 0x50) + 0x10)) break;
                      fVar70 = (float)unaff_d8;
                      pEVar25 = (Enemy *)&pEVar25->patrolTarget;
                      pEVar44 = (Enemy *)((int)&pEVar44->klass + 1);
                      if (extraout_r0 < fVar70) {
                        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),extraout_r0);
                      }
                      pEVar32 = *(Enemy **)((int)puVar43 - 0xcc);
                      if (extraout_r0 < fVar70) {
                        pEVar32 = unaff_r11;
                      }
                      *(Enemy **)((int)puVar43 - 0xcc) = pEVar32;
                      pEVar32 = (Enemy *)__this_15->enemyTransform;
                    }
                  }
                  pEVar25 = *(Enemy **)((int)puVar43 - 0xec);
                  __this_15 = *(Enemy **)(puVar43 + -0x1e);
                }
              }
              pEVar44 = (Enemy *)(*(int *)((int)puVar43 - 0xd4) + 1);
              pEVar32 = pEVar25;
            } while( true );
          }
        }
      }
    }
  }
LAB_000cca82:
  uVar72 = func_0x00e899f0();
  uVar15 = (undefined4)((ulonglong)uVar72 >> 0x20);
  *(undefined4 *)((int)puVar43 - 0x114) = 0xcca87;
  *(undefined1 **)(puVar43 + -0x23) = puVar56 + -0x34c;
  *(Enemy **)((int)puVar43 - 0x11c) = pEVar44;
  *(Enemy **)(puVar43 + -0x24) = pEVar25;
  *(Enemy **)((int)puVar43 - 0x124) = pEVar23;
  puVar1 = puVar43 + -0x23;
  *(Enemy **)(puVar43 + -0x25) = unaff_r11;
  *(Enemy **)((int)puVar43 - 300) = unaff_r10;
  *(Enemy **)(puVar43 + -0x26) = __this_15;
  puVar43[-0x2e] = unaff_d8;
  puVar43[-0x2d] = unaff_d9;
  puVar43[-0x2c] = unaff_d10;
  puVar43[-0x2b] = unaff_d11;
  puVar43[-0x2a] = unaff_d12;
  puVar43[-0x29] = unaff_d13;
  puVar43[-0x28] = unaff_d14;
  puVar43[-0x27] = unaff_d15;
  *(int *)(puVar43 + -0x51) = (int)uVar72;
  uVar38 = (uint)bRam0141caf4;
  *(undefined **)((int)puVar43 - 0x18c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar43 + -0x31) = &UNK_01258c88;
  *(undefined8 **)((int)puVar43 - 0x184) = puVar1;
  *(undefined8 **)((int)puVar43 - 0x17c) = puVar43 + -0x58;
  *(undefined **)(puVar43 + -0x30) = &UNK_000cd149;
  __Unwind_SjLj_Register((int)puVar43 - 0x1a4);
  if (uVar38 == 0) {
    uVar38 = 0xffffffff;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    uVar54 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar54;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    uVar54 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar54;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    uVar54 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar54;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    uVar54 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar54;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    uVar54 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar54;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    uVar54 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar54;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    uVar54 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar54;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    uVar54 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar54;
    bRam0141caf4 = 1;
  }
  *(undefined4 *)(puVar43 + -0x39) = 0;
  *(undefined4 *)((int)puVar43 - 0x1c4) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar43 + -0x38) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar43 - 0x1bc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar37 = PTR_DAT_0127cb14;
  *(undefined **)(puVar43 + -0x50) = PTR_DAT_0127cb14;
  *(undefined4 *)(puVar43 + -0x3c) = 0;
  *(undefined4 *)((int)puVar43 - 0x1dc) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(puVar43 + -0x3b) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)puVar43 - 0x1d4) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)puVar43 - 0x1cc) = 0;
  *(undefined4 *)(puVar43 + -0x3d) = 0;
  *(undefined4 *)((int)puVar43 - 0x1ec) = 0;
  *(undefined4 *)(puVar43 + -0x3a) = 0;
  *(undefined4 *)((int)puVar43 - 0x1e4) = 0;
  if (((*(byte *)(*(int *)puVar37 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar37 + 0x60) == 0)) {
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    func_0x00e97f1c();
  }
  *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar16 != (GameApp *)0x0) {
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    pGVar22 = GameApp::GetGameWorld(pGVar16,(void *)0x0);
    if (pGVar22 == (GameWorld *)0x0) goto LAB_000cd23e;
    *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
    pvVar42 = GameWorld::GetRemotePlayers(pGVar22,(void *)0x0);
    if (pvVar42 != (void *)0x0) {
      *(undefined4 *)(puVar43 + -0x4f) = uVar15;
      *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar43 - 0x1fcU),pvVar42);
      uVar54 = *(undefined4 *)((int)puVar43 - 500);
      uVar49 = *(undefined4 *)(puVar43 + -0x3e);
      uVar50 = 0;
      *(undefined4 *)(puVar43 + -0x39) = *(undefined4 *)((int)puVar43 - 0x1fcU);
      *(undefined4 *)((int)puVar43 - 0x1c4) = *(undefined4 *)(puVar43 + -0x3f);
      *(undefined4 *)(puVar43 + -0x38) = uVar54;
      *(undefined4 *)((int)puVar43 - 0x1bc) = uVar49;
      fVar70 = 99999.0;
      *(undefined **)(puVar43 + -0x4e) = PTR_DAT_0127cacc;
      *(undefined **)((int)puVar43 - 0x274) = PTR_DAT_0127cae0;
      *(undefined **)((int)puVar43 - 0x28c) = PTR_DAT_0127cc70;
      *(undefined **)(puVar43 + -0x52) = PTR_DAT_0127cc1c;
      do {
        *(undefined4 *)((int)puVar43 - 0x1ac) = uVar50;
LAB_000ccc8e:
        do {
          do {
            do {
              pvVar42 = (void *)**(undefined4 **)(puVar43 + -0x4e);
              *(undefined4 *)(puVar43 + -0x34) = 0x30;
              bVar12 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                 (puVar43 + -0x39,pvVar42);
              puVar37 = PTR_DAT_0127caf4;
              uVar54 = *(undefined4 *)((int)puVar43 - 0x1ac);
              if (!bVar12) {
                __this_15 = (Enemy *)0x0;
                uVar49 = *(undefined4 *)((int)puVar43 - 0x1c4);
                uVar50 = *(undefined4 *)(puVar43 + -0x38);
                uVar55 = *(undefined4 *)((int)puVar43 - 0x1bc);
                uVar38 = 0xffffffff;
                *(undefined4 *)((int)puVar43 - 0x26c) = *(undefined4 *)(puVar43 + -0x39);
                *(undefined4 *)(puVar43 + -0x4d) = uVar49;
                *(undefined4 *)((int)puVar43 - 0x264) = uVar50;
                *(undefined4 *)(puVar43 + -0x4c) = uVar55;
                uVar49 = *(undefined4 *)puVar37;
                *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
                iVar19 = func_0x00e91990(uVar49);
                if (iVar19 != 0) {
                  uVar15 = *(undefined4 *)PTR_DAT_0127c314;
                  *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
                  func_0x00e97d9c(puVar43 + -0x37,0,uVar15);
                  pcVar39 = (code *)**(undefined4 **)((int)puVar43 - 0x1b4);
                  *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
                  (*pcVar39)(*(undefined4 *)(puVar43 + -0x37));
                  __Unwind_SjLj_Unregister((int)puVar43 - 0x1a4);
                  return;
                }
                goto LAB_000cd248;
              }
              pvVar42 = (void *)**(undefined4 **)((int)puVar43 - 0x274);
              *(undefined4 *)(puVar43 + -0x34) = 0x31;
              pPVar46 = (Player *)
                        System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (puVar43 + -0x39,pvVar42);
            } while (pPVar46 == (Player *)0x0);
            *(undefined4 *)(puVar43 + -0x34) = 1;
            *(Player **)((int)puVar43 - 0x284) = pPVar46;
            iVar19 = Player::GetUserID(pPVar46,(void *)0x0);
            *(int *)((int)puVar43 - 0x27c) = iVar19;
            pPVar46 = *(Player **)(puVar43 + -0x4f);
            if (pPVar46 == (Player *)0x0) {
              *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)((int)puVar43 - 0x1ac);
              *(undefined4 *)(puVar43 + -0x34) = 2;
              pPVar46 = (Player *)func_0x00e899f0();
            }
            *(undefined4 *)(puVar43 + -0x34) = 3;
            iVar19 = Player::GetUserID(pPVar46,(void *)0x0);
          } while (*(int *)((int)puVar43 - 0x27c) == iVar19);
          if (((*(byte *)(**(int **)(puVar43 + -0x50) + 0xad) & 1) != 0) &&
             (*(int *)(**(int **)(puVar43 + -0x50) + 0x60) == 0)) {
            *(undefined4 *)(puVar43 + -0x34) = 4;
            func_0x00e97f1c();
          }
          *(undefined4 *)(puVar43 + -0x34) = 5;
          pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar16 == (GameApp *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)((int)puVar43 - 0x1ac);
            *(undefined4 *)(puVar43 + -0x34) = 6;
            pGVar16 = (GameApp *)func_0x00e899f0();
          }
          *(undefined4 *)(puVar43 + -0x34) = 7;
          pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0);
          if (pGVar17 == (GameMode *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)((int)puVar43 - 0x1ac);
            *(undefined4 *)(puVar43 + -0x34) = 8;
            pGVar17 = (GameMode *)func_0x00e899f0();
          }
          *(undefined4 *)(puVar43 + -0x34) = 9;
          bVar12 = GameMode::IsTeamMode(pGVar17,(void *)0x0);
          pPVar46 = *(Player **)((int)puVar43 - 0x284);
          if (bVar12) {
            pPVar29 = *(Player **)(*(int *)(puVar43 + -0x51) + 0x6c);
            *(undefined4 *)(puVar43 + -0x34) = 10;
            bVar12 = Player::IsSameTeam(pPVar46,pPVar29,(void *)0x0);
            pPVar46 = *(Player **)((int)puVar43 - 0x284);
            if (bVar12) goto LAB_000ccc8e;
          }
          *(Player **)((int)puVar43 - 0x284) = pPVar46;
          *(undefined4 *)(puVar43 + -0x34) = 0xb;
          pUVar30 = Player::GetTransform(pPVar46,(void *)0x0);
          if (pUVar30 == (UnityEngine_Transform *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)((int)puVar43 - 0x1ac);
            *(undefined4 *)(puVar43 + -0x34) = 0xc;
            func_0x00e899f0();
            pUVar30 = extraout_r1_00;
          }
          *(undefined4 *)(puVar43 + -0x34) = 0xd;
          auVar69._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(puVar43 + -0x41),pUVar30);
          auVar69._12_4_ = x;
          *(undefined4 *)(puVar43 + -0x42) = 0;
          *(undefined4 *)((int)puVar43 - 0x214) = 0;
          *(undefined4 *)((int)puVar43 - 0x20c) = 0;
          *(undefined4 *)(puVar43 + -0x34) = 0xe;
          *(undefined4 *)(puVar43 + -0x58) = 0;
          UnityEngine.Vector3::_ctor(auVar69._0_12_,x,y,z,(void *)((int)puVar43 - 0x214));
          uVar15 = *(undefined4 *)((int)puVar43 - 0x214);
          uVar49 = *(undefined4 *)(puVar43 + -0x42);
          uVar54 = *(undefined4 *)((int)puVar43 - 0x20c);
          *(undefined4 *)(puVar43 + -0x34) = 0xf;
          *(undefined4 *)(puVar43 + -0x58) = *(undefined4 *)(puVar43 + -0x40);
          *(undefined4 *)((int)puVar43 - 700) = uVar15;
          *(undefined4 *)(puVar43 + -0x57) = uVar49;
          *(undefined4 *)((int)puVar43 - 0x2b4) = uVar54;
          *(undefined4 *)(puVar43 + -0x56) = 0;
          b_13.x = auVar69._12_4_;
          b_13.y = (float)extraout_s4_19;
          b_13.z = extraout_s5_19;
          UnityEngine.Vector3::op_Addition(puVar43 + -0x44,auVar69._0_12_,b_13,(void *)0x0);
          piVar34 = *(int **)((int)puVar43 - 0x28c);
          *(undefined4 *)((int)puVar43 - 0x27c) = *(undefined4 *)(puVar43 + -0x44);
          iVar19 = *piVar34;
          *(undefined4 *)((int)puVar43 - 0x294) = *(undefined4 *)((int)puVar43 - 0x21c);
          *(undefined4 *)(puVar43 + -0x53) = *(undefined4 *)(puVar43 + -0x43);
          if ((*(byte *)(iVar19 + 0xac) & 1) == 0) {
            *(undefined4 *)(puVar43 + -0x3c) = 0;
          }
          else {
            _memset(puVar43 + -0x3c,0,*(int *)(iVar19 + 0x78) + -8);
          }
          pPVar46 = *(Player **)(puVar43 + -0x4f);
          *(Player **)(puVar43 + -0x4f) = pPVar46;
          *(undefined4 *)(puVar43 + -0x34) = 0x10;
          pUVar30 = Player::GetTransform(pPVar46,(void *)0x0);
          if (pUVar30 == (UnityEngine_Transform *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)((int)puVar43 - 0x1ac);
            *(undefined4 *)(puVar43 + -0x34) = 0x11;
            func_0x00e899f0();
            pUVar30 = extraout_r1_01;
          }
          *(undefined4 *)(puVar43 + -0x34) = 0x12;
          UVar58 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)((int)puVar43 - 0x22c),pUVar30);
          uVar15 = *(undefined4 *)((int)puVar43 - 0x22c);
          uVar54 = *(undefined4 *)(puVar43 + -0x45);
          uVar49 = *(undefined4 *)((int)puVar43 - 0x224);
          *(undefined4 *)(puVar43 + -0x34) = 0x13;
          *(undefined4 *)(puVar43 + -0x58) = *(undefined4 *)(puVar43 + -0x53);
          *(undefined4 *)((int)puVar43 - 700) = uVar15;
          *(undefined4 *)(puVar43 + -0x57) = uVar54;
          *(undefined4 *)((int)puVar43 - 0x2b4) = uVar49;
          *(undefined4 *)(puVar43 + -0x56) = 0;
          b_14.y = (float)extraout_s4_20;
          b_14.x = (float)extraout_s3_18;
          b_14.z = extraout_s5_20;
          UVar58 = UnityEngine.Vector3::op_Subtraction(puVar43 + -0x47,UVar58,b_14,(void *)0x0);
          uVar15 = *(undefined4 *)(puVar43 + -0x47);
          uVar54 = *(undefined4 *)((int)puVar43 - 0x234);
          *(undefined4 *)((int)puVar43 - 0x1e4) = *(undefined4 *)(puVar43 + -0x46);
          *(undefined4 *)((int)puVar43 - 0x1ec) = uVar15;
          *(undefined4 *)(puVar43 + -0x3d) = uVar54;
          *(undefined4 *)(puVar43 + -0x34) = 0x14;
          UnityEngine.Vector3::get_normalized(UVar58,(void *)((int)puVar43 - 0x244));
          *(undefined4 *)((int)puVar43 - 0x29c) = *(undefined4 *)((int)puVar43 - 0x244);
          *(undefined4 *)(puVar43 + -0x54) = *(undefined4 *)(puVar43 + -0x48);
          *(undefined4 *)((int)puVar43 - 0x2a4) = *(undefined4 *)((int)puVar43 - 0x23c);
          *(undefined4 *)(puVar43 + -0x34) = 0x15;
          pUVar30 = Player::GetTransform(*(Player **)(puVar43 + -0x4f),(void *)0x0);
          if (pUVar30 == (UnityEngine_Transform *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)((int)puVar43 - 0x1ac);
            *(undefined4 *)(puVar43 + -0x34) = 0x16;
            func_0x00e899f0();
            pUVar30 = extraout_r1_02;
          }
          *(undefined4 *)(puVar43 + -0x34) = 0x17;
          UVar58 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(puVar43 + -0x4a),pUVar30);
          uVar15 = *(undefined4 *)(puVar43 + -0x4a);
          uVar72 = *(undefined8 *)((int)puVar43 - 0x24c);
          *(undefined4 *)(puVar43 + -0x34) = 0x18;
          *(undefined4 *)(puVar43 + -0x58) = *(undefined4 *)((int)puVar43 - 0x29c);
          *(undefined4 *)((int)puVar43 - 700) = *(undefined4 *)(puVar43 + -0x54);
          *(undefined4 *)(puVar43 + -0x57) = *(undefined4 *)((int)puVar43 - 0x2a4);
          *(undefined4 *)((int)puVar43 - 0x2b4) = 0;
          __this_06.m_Origin.y = (float)uVar15;
          __this_06.m_Origin.x = (float)(puVar43 + -0x3c);
          __this_06._8_8_ = uVar72;
          __this_06.m_Direction._4_8_ = puVar43[-0x58];
          direction_02.y = (float)extraout_s4_21;
          direction_02.x = (float)extraout_s3_19;
          direction_02.z = extraout_s5_21;
          UnityEngine.Ray::_ctor(__this_06,UVar58,direction_02,*(void **)(puVar43 + -0x57));
          *(undefined4 *)(puVar43 + -0x34) = 0x19;
          pUVar30 = Player::GetTransform(*(Player **)(puVar43 + -0x4f),(void *)0x0);
          if (pUVar30 == (UnityEngine_Transform *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)((int)puVar43 - 0x1ac);
            *(undefined4 *)(puVar43 + -0x34) = 0x1a;
            func_0x00e899f0();
            pUVar30 = extraout_r1_03;
          }
          *(undefined4 *)(puVar43 + -0x34) = 0x1b;
          UVar58 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)((int)puVar43 - 0x25c),pUVar30);
          pvVar42 = *(void **)((int)puVar43 - 0x25c);
          *(undefined4 *)(puVar43 + -0x34) = 0x1c;
          *(undefined4 *)(puVar43 + -0x58) = *(undefined4 *)((int)puVar43 - 0x27c);
          *(undefined4 *)((int)puVar43 - 700) = *(undefined4 *)((int)puVar43 - 0x294);
          *(undefined4 *)(puVar43 + -0x57) = *(undefined4 *)(puVar43 + -0x53);
          *(undefined4 *)((int)puVar43 - 0x2b4) = 0;
          b_15.y = (float)extraout_s4_22;
          b_15.x = (float)extraout_s3_20;
          b_15.z = extraout_s5_22;
          distance = UnityEngine.Vector3::Distance((void *)0x0,UVar58,b_15,pvVar42);
          uVar50 = *(undefined4 *)((int)puVar43 - 0x1cc);
          iVar19 = **(int **)(puVar43 + -0x52);
          uVar54 = *(undefined4 *)(puVar43 + -0x3c);
          uVar49 = *(undefined4 *)((int)puVar43 - 0x1dc);
          fVar41 = *(float *)(puVar43 + -0x3b);
          uVar55 = *(undefined4 *)((int)puVar43 - 0x1d4);
          uVar57 = *(undefined4 *)(puVar43 + -0x3a);
          fVar47 = extraout_r0_00;
          if ((*(byte *)(iVar19 + 0xad) & 1) != 0) {
            iVar45 = *(int *)(iVar19 + 0x60);
            *(float *)((int)puVar43 - 0x27c) = extraout_r0_00;
            if (iVar45 == 0) {
              *(undefined4 *)((int)puVar43 - 0x294) = uVar54;
              *(undefined4 *)(puVar43 + -0x55) = uVar50;
              *(undefined4 *)((int)puVar43 - 0x2a4) = uVar57;
              *(undefined4 *)(puVar43 + -0x54) = uVar55;
              *(float *)((int)puVar43 - 0x29c) = fVar41;
              *(undefined4 *)(puVar43 + -0x53) = uVar49;
              *(undefined4 *)(puVar43 + -0x34) = 0x1d;
              distance = (float)func_0x00e97f1c();
              fVar47 = *(float *)((int)puVar43 - 0x27c);
              uVar54 = *(undefined4 *)((int)puVar43 - 0x294);
              uVar49 = *(undefined4 *)(puVar43 + -0x53);
              iVar19 = **(int **)(puVar43 + -0x52);
              fVar41 = *(float *)((int)puVar43 - 0x29c);
              uVar55 = *(undefined4 *)(puVar43 + -0x54);
              uVar57 = *(undefined4 *)((int)puVar43 - 0x2a4);
              uVar50 = *(undefined4 *)(puVar43 + -0x55);
            }
            else {
              fVar47 = *(float *)((int)puVar43 - 0x27c);
            }
          }
          iVar19 = *(int *)(iVar19 + 0x50);
          uVar52 = *(uint *)(iVar19 + 4);
          uVar53 = *(uint *)(iVar19 + 8);
          uVar48 = *(uint *)(iVar19 + 0x10);
          uVar38 = *(uint *)(iVar19 + 0x24);
          *(undefined4 *)(puVar43 + -0x34) = 0x1e;
          *(undefined4 *)((int)puVar43 - 0x2ac) = 0;
          uVar15 = 1;
          *(float *)((int)puVar43 - 0x2b4) = fVar47;
          *(undefined4 *)(puVar43 + -0x57) = uVar50;
          *(undefined4 *)(puVar43 + -0x58) = uVar55;
          *(undefined4 *)((int)puVar43 - 700) = uVar57;
          *(int *)(puVar43 + -0x56) =
               1 << (uVar38 & 0x1f) |
               1 << (uVar48 & 0x1f) | 1 << (uVar52 & 0x1f) | 1 << (uVar53 & 0x1f);
          ray_00.m_Origin.y = (float)uVar49;
          ray_00.m_Origin.x = (float)uVar54;
          ray_00.m_Origin.z = fVar41;
          ray_00.m_Direction = *(UnityEngine_Vector3 *)(puVar43 + -0x58);
          pvVar42 = UnityEngine.Physics::RaycastAll
                              ((void *)0x0,ray_00,distance,*(int *)((int)puVar43 - 0x2b4),
                               *(void **)(puVar43 + -0x56));
          if (pvVar42 == (void *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)((int)puVar43 - 0x1ac);
            *(undefined4 *)(puVar43 + -0x34) = 0x1f;
            func_0x00e899f0();
            pvVar42 = extraout_r3_07;
          }
          uVar38 = *(uint *)((int)pvVar42 + 0xc);
        } while ((int)uVar38 < 1);
        uVar54 = *(undefined4 *)((int)puVar43 - 0x1ac);
        *(int *)((int)puVar43 - 0x294) = (int)pvVar42 + 0x10;
        uVar52 = 0;
        while( true ) {
          *(uint *)(puVar43 + -0x53) = uVar52;
          *(undefined4 *)(puVar43 + -0x36) = uVar54;
          uVar50 = *(undefined4 *)(puVar43 + -0x36);
          if ((int)uVar38 <= (int)uVar52) break;
          if (uVar38 <= uVar52) {
            *(undefined4 *)(puVar43 + -0x34) = 0x20;
            *(void **)((int)puVar43 - 0x27c) = pvVar42;
            func_0x00e89b48();
            *(undefined4 *)(puVar43 + -0x34) = 0x21;
            func_0x00e89944();
            pvVar42 = *(void **)((int)puVar43 - 0x27c);
            uVar52 = extraout_r2_11;
          }
          *(void **)((int)puVar43 - 0x27c) = pvVar42;
          *(undefined4 *)(puVar43 + -0x34) = 0x22;
          __this_07.m_Point.y = 0.0;
          __this_07.m_Point.x = (float)*(uint *)((int)puVar43 - 0x294);
          __this_07.m_Normal.x = (float)pvVar42;
          __this_07.m_Point.z = (float)uVar52;
          __this_07._16_28_ = *(undefined1 (*) [28])(puVar43 + -0x58);
          pUVar35 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_07,*(void **)((int)puVar43 - 0x2a4))
          ;
          if (pUVar35 == (UnityEngine_Component *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)(puVar43 + -0x36);
            *(undefined4 *)(puVar43 + -0x34) = 0x23;
            pUVar35 = (UnityEngine_Component *)func_0x00e899f0();
          }
          *(undefined4 *)(puVar43 + -0x34) = 0x24;
          pUVar18 = UnityEngine.Component::get_gameObject(pUVar35,(void *)0x0);
          if (pUVar18 == (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)(puVar43 + -0x36);
            *(undefined4 *)(puVar43 + -0x34) = 0x25;
            pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          *(undefined4 *)(puVar43 + -0x34) = 0x26;
          iVar45 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
          iVar19 = *(int *)((int)puVar43 - 0x27c);
          iVar40 = **(int **)(puVar43 + -0x52);
          if (((*(byte *)(iVar40 + 0xad) & 1) != 0) && (*(int *)(iVar40 + 0x60) == 0)) {
            *(undefined4 *)(puVar43 + -0x34) = 0x27;
            *(int *)((int)puVar43 - 0x29c) = iVar45;
            func_0x00e97f1c();
            iVar45 = *(int *)((int)puVar43 - 0x29c);
            iVar19 = *(int *)((int)puVar43 - 0x27c);
            iVar40 = **(int **)(puVar43 + -0x52);
          }
          uVar50 = *(undefined4 *)(puVar43 + -0x36);
          if (iVar45 == *(int *)(*(int *)(iVar40 + 0x50) + 4)) break;
          if (*(uint *)(iVar19 + 0xc) <= *(uint *)(puVar43 + -0x53)) {
            *(undefined4 *)(puVar43 + -0x34) = 0x28;
            func_0x00e89b48();
            *(undefined4 *)(puVar43 + -0x34) = 0x29;
            func_0x00e89944();
            iVar19 = extraout_r2_12;
            iVar45 = extraout_r3_08;
          }
          *(undefined4 *)(puVar43 + -0x34) = 0x2a;
          __this_08.m_Point.y = 0.0;
          __this_08.m_Point.x = (float)*(uint *)((int)puVar43 - 0x294);
          __this_08.m_Normal.x = (float)iVar45;
          __this_08.m_Point.z = (float)iVar19;
          __this_08._16_28_ = *(undefined1 (*) [28])(puVar43 + -0x58);
          pUVar35 = (UnityEngine_Component *)
                    UnityEngine.RaycastHit::get_collider(__this_08,*(void **)((int)puVar43 - 0x2a4))
          ;
          if (pUVar35 == (UnityEngine_Component *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)(puVar43 + -0x36);
            *(undefined4 *)(puVar43 + -0x34) = 0x2b;
            pUVar35 = (UnityEngine_Component *)func_0x00e899f0();
          }
          *(undefined4 *)(puVar43 + -0x34) = 0x2c;
          pUVar18 = UnityEngine.Component::get_gameObject(pUVar35,(void *)0x0);
          if (pUVar18 == (UnityEngine_GameObject *)0x0) {
            *(undefined4 *)(puVar43 + -0x35) = *(undefined4 *)(puVar43 + -0x36);
            *(undefined4 *)(puVar43 + -0x34) = 0x2d;
            pUVar18 = (UnityEngine_GameObject *)func_0x00e899f0();
          }
          *(undefined4 *)(puVar43 + -0x34) = 0x2e;
          iVar19 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
          pvVar42 = *(void **)((int)puVar43 - 0x27c);
          iVar45 = **(int **)(puVar43 + -0x52);
          if (((*(byte *)(iVar45 + 0xad) & 1) != 0) && (*(int *)(iVar45 + 0x60) == 0)) {
            *(undefined4 *)(puVar43 + -0x34) = 0x2f;
            *(int *)((int)puVar43 - 0x29c) = iVar19;
            func_0x00e97f1c();
            iVar19 = *(int *)((int)puVar43 - 0x29c);
            pvVar42 = *(void **)((int)puVar43 - 0x27c);
            iVar45 = **(int **)(puVar43 + -0x52);
          }
          uVar50 = *(undefined4 *)(puVar43 + -0x36);
          if (iVar19 == *(int *)(*(int *)(iVar45 + 0x50) + 0x10)) break;
          fVar41 = fVar70;
          if (fVar47 < fVar70) {
            fVar41 = fVar47;
          }
          uVar38 = *(uint *)((int)pvVar42 + 0xc);
          uVar54 = *(undefined4 *)(puVar43 + -0x36);
          if (fVar47 < fVar70) {
            uVar54 = *(undefined4 *)((int)puVar43 - 0x284);
          }
          *(int *)((int)puVar43 - 0x294) = *(int *)((int)puVar43 - 0x294) + 0x2c;
          uVar52 = *(int *)(puVar43 + -0x53) + 1;
          fVar70 = fVar41;
        }
      } while( true );
    }
  }
  *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
  func_0x00e899f0();
LAB_000cd23e:
  uVar54 = 0xffffffff;
  *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
  func_0x00e899f0();
LAB_000cd248:
  *(uint *)(puVar43 + -0x34) = uVar38;
  func_0x00e899f0();
  *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
  func_0x00085808(__this_15);
  *(undefined4 *)(puVar43 + -0x34) = 0xffffffff;
  __Unwind_SjLj_Resume();
  *extraout_r1_04 = extraout_r2_13;
  extraout_r1_04[1] = uVar15;
  extraout_r1_04[2] = puVar1;
  iVar19 = extraout_r3_09 * 0x10;
  *(undefined4 *)((int)puVar43 - 0x2c4) = 0xcd265;
  *(undefined8 **)(puVar43 + -0x59) = puVar1;
  *(undefined4 *)((int)puVar43 - 0x2cc) = uVar15;
  *(uint *)(puVar43 + -0x5a) = uVar38;
  *(undefined4 *)((int)puVar43 - 0x2d4) = uVar54;
  if (cRam0141cc3c == '\x01') {
    uVar15 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar15 = func_0x00e8e7f8(0xda,0,uVar38 << 0x19);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar15;
    cRam0141cc3c = '\x01';
  }
  *(undefined4 *)(iVar19 + 0x50) = 1;
  *(undefined4 *)(iVar19 + 0xa4) = 5;
  __this_12 = (Timer *)func_0x00e919f4(uVar15);
  Timer::_ctor(__this_12,(void *)0x0);
  *(Timer **)(iVar19 + 0xd0) = __this_12;
  *(undefined1 *)(iVar19 + 0xd4) = 1;
  return;
}
