// RemotePlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RemotePlayer__Init (RemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x7ab60

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RemotePlayer::Init(RemotePlayer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  bool bVar8;
  Timer *pTVar9;
  undefined4 extraout_r0;
  GameWorld *pGVar10;
  void *pvVar11;
  Player *__this_00;
  float extraout_r0_00;
  PlayerHitPlayerRequest *__this_01;
  NetworkManager *__this_02;
  Enemy *__this_03;
  float extraout_r0_01;
  undefined4 uVar12;
  System_String *pSVar13;
  int iVar14;
  UnityEngine_Transform *__this_04;
  undefined4 extraout_r0_02;
  GameApp *pGVar15;
  GameMode *pGVar16;
  void ***pppvVar17;
  Weapon *pWVar18;
  int iVar19;
  int *args;
  undefined4 *puVar20;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  uint uVar21;
  void *method_00;
  int extraout_r1_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  PlayerHitPlayerRequest *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  int extraout_r3;
  undefined *unaff_r4;
  UnityEngine_Collider *c;
  UnityEngine_Object *__this_05;
  UnityEngine_GameObject *pUVar22;
  UnityEngine_Transform *pUVar23;
  Enemy *unaff_r6;
  undefined *unaff_r10;
  int iVar24;
  undefined4 extraout_s0;
  float fVar25;
  undefined8 uVar26;
  undefined8 extraout_var;
  undefined1 auVar27 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar28;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStackY_210 [128];
  undefined1 auStack_15c [24];
  UnityEngine_Transform UStack_144;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [24];
  void *pvStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  void *pvStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  Player *pPStack_e8;
  undefined1 auStack_e4 [4];
  Enemy *pEStack_e0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  void ****ppppvStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  undefined4 uStack_70;
  RemotePlayer *pRStack_6c;
  undefined *puStack_68;
  undefined4 *in_stack_ffffff9c;
  void ***pppvStack_54;
  UnityEngine_Transform *pUStack_50;
  Enemy *pEStack_4c;
  void ***pppvStack_48;
  undefined *puStack_44;
  UnityEngine_Transform *pUStack_40;
  void **ppvStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *apvStack_30 [3];
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c5d4 == '\0') {
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    uVar12 = func_0x00e8e7f8(0xc2);
    unaff_r6 = (Enemy *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar12;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar12;
    uVar12 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar12;
    uVar12 = func_0x00e8f1d0(0x11d);
    method = PTR_DAT_0127cf34;
    cRam0141c5d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf34 = uVar12;
  }
  Player::InitSkills((Player *)__this,method);
  Player::Init((Player *)__this,method_00);
  __this_05 = (UnityEngine_Object *)__this->playerObj;
  pSVar13 = System.Int32::ToString((int)&__this->userID,(void *)0x0);
  pUVar23 = (UnityEngine_Transform *)0x0;
  if (__this_05 != (UnityEngine_Object *)0x0) {
    UnityEngine.Object::set_name(__this_05,pSVar13,(void *)0x0);
    unaff_r6 = (Enemy *)PTR_DAT_0127cc1c;
    pUVar22 = __this->playerObj;
    if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar23 = (UnityEngine_Transform *)0x0;
    if (pUVar22 != (UnityEngine_GameObject *)0x0) {
      UnityEngine.GameObject::set_layer
                (pUVar22,*(int *)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x24),(void *)0x0);
      unaff_r10 = PTR_DAT_0127c980;
      iVar14 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)unaff_r10;
      }
      pSVar13 = *(System_String **)(*(int *)(iVar14 + 0x50) + 4);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r4 = PTR_DAT_0127cdb8;
      pSVar13 = System.String::Concat
                          ((void *)0x0,pSVar13,*(System_String **)PTR_DAT_0127cdb8,(void *)0x0);
      func_0x00e97d5c(&uStack_24,10,__this);
      (*(code *)*puStack_20)(uStack_24,pSVar13,2);
      pSVar13 = System.String::Concat
                          ((void *)0x0,(System_String *)**(undefined4 **)(*(int *)unaff_r10 + 0x50),
                           *(System_String **)unaff_r4,(void *)0x0);
      func_0x00e97d5c(&uStack_24,10,__this);
      (*(code *)*puStack_20)(uStack_24,pSVar13,2);
      unaff_r6 = (Enemy *)PTR_DAT_0127ca34;
      pUVar23 = __this->playerTransform;
      if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((pUVar23 != (UnityEngine_Transform *)0x0) &&
         (__this_04 = UnityEngine.Transform::FindChild
                                (pUVar23,*(System_String **)
                                          (*(int *)(*(int *)unaff_r6 + 0x50) + 0x24),(void *)0x0),
         __this_04 != (UnityEngine_Transform *)0x0)) {
        pUVar23 = UnityEngine.Transform::FindChild
                            (__this_04,*(System_String **)PTR_DAT_0127cf34,(void *)0x0);
        bVar8 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        pvVar11 = extraout_r2_02;
        if (bVar8) {
          unaff_r6 = (Enemy *)0x0;
          UVar28 = UnityEngine.Vector3::get_zero(apvStack_30,(void *)0x0);
          if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_0007ee52;
          uStack_34 = 0;
          UnityEngine.Transform::set_localPosition(pUVar23,UVar28,apvStack_30[0]);
          pvVar11 = extraout_r2_03;
        }
        if (__this->playerSkill != (PlayerSkill *)0x0) {
          unaff_r4 = (undefined *)__this-><MaxHp>k__BackingField;
          PlayerSkill::GetSkill(__this->playerSkill,0,pvVar11);
          puVar3 = PTR_DAT_0127cb14;
          uVar26 = FPToFixed(CONCAT44(extraout_r0_02,extraout_r0_02),0,0,3,0x20);
          __this-><MaxHp>k__BackingField = (int)(unaff_r4 + (int)uVar26);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar15 != (GameApp *)0x0) &&
             (pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar16 != (GameMode *)0x0)) {
            bVar8 = GameMode::IsVSMode(pGVar16,(void *)0x0);
            iVar14 = __this-><MaxHp>k__BackingField;
            if (bVar8) {
              if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar14 = VSMath::GetHpInVS((void *)0x0,iVar14,(void *)0x0);
              __this-><MaxHp>k__BackingField = iVar14;
            }
            __this-><Hp>k__BackingField = iVar14;
            return;
          }
        }
      }
    }
  }
LAB_0007ee52:
  uVar26 = func_0x00e899f0();
  pppvVar17 = (void ***)uVar26;
  uStack_38 = 0x7ee57;
  pUStack_40 = (UnityEngine_Transform *)unaff_r4;
  ppvStack_3c = apvStack_30 + 10;
  if ((UserState *)pppvVar17[10] == (UserState *)0x0) {
    iVar14 = func_0x00e899f0();
    puStack_44 = (undefined *)0x7ee7f;
    pppvStack_54 = pppvVar17;
    pUStack_50 = pUVar23;
    pEStack_4c = unaff_r6;
    pppvStack_48 = &ppvStack_3c;
    if (cRam0141c5e0 == '\0') {
      uVar12 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar12;
      uVar12 = func_0x00e8e7f8(8);
      *(undefined4 *)PTR_DAT_0127c370 = uVar12;
      uVar12 = func_0x00e8e7f8(0xec);
      *(undefined4 *)PTR_DAT_0127cc9c = uVar12;
      uVar12 = func_0x00e8e7f8(9);
      *(undefined4 *)PTR_DAT_0127c378 = uVar12;
      uVar12 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar12;
      uVar12 = func_0x00e8f1d0(0x182);
      cRam0141c5e0 = '\x01';
      *(undefined4 *)PTR_DAT_0127d0c8 = uVar12;
    }
    puVar3 = PTR_DAT_0127c380;
    iVar19 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar19 = *(int *)puVar3;
    }
    puVar6 = PTR_DAT_0127d0c8;
    puVar5 = PTR_DAT_0127cc9c;
    puVar4 = PTR_DAT_0127c47c;
    puVar2 = PTR_DAT_0127c378;
    puVar1 = PTR_DAT_0127c370;
    iVar24 = 0;
    pSVar13 = (System_String *)**(undefined4 **)(iVar19 + 0x50);
    while( true ) {
      uVar12 = *(undefined4 *)puVar1;
      func_0x00e87108(uVar12);
      args = (int *)func_0x00e860a0(uVar12,5);
      if (args == (int *)0x0) break;
      if (args[3] == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((pSVar13 != (System_String *)0x0) &&
         (iVar19 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar13->klass), iVar19 == 0))
      goto LAB_0007f11a;
      args[4] = (int)pSVar13;
      if (*(int *)(iVar14 + 8) == 0) break;
      func_0x00e97d5c(&puStack_68,0x1f);
      iVar19 = (*(code *)*in_stack_ffffff9c)(puStack_68,iVar24);
      if (iVar19 == 0) break;
      pRStack_6c = *(RemotePlayer **)(iVar19 + 8);
      puVar20 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar5,&pRStack_6c);
      if ((uint)args[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar20 != (undefined4 *)0x0) &&
         (iVar19 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar20), iVar19 == 0))
      goto LAB_0007f11a;
      args[5] = (int)puVar20;
      if ((uint)args[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar20 = *(undefined4 **)puVar4;
      if (puVar20 == (undefined4 *)0x0) {
        iVar19 = 0;
      }
      else {
        iVar19 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar20);
        if (iVar19 != 1) goto LAB_0007f11a;
        iVar19 = *(int *)puVar4;
      }
      args[6] = iVar19;
      if (*(int *)(iVar14 + 8) == 0) break;
      func_0x00e97d5c(&puStack_68,0x1f);
      iVar19 = (*(code *)*in_stack_ffffff9c)(puStack_68,iVar24);
      if (iVar19 == 0) break;
      uStack_70 = *(undefined4 *)(iVar19 + 0xc);
      puVar20 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_70);
      if ((uint)args[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar20 != (undefined4 *)0x0) &&
         (iVar19 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar20), iVar19 == 0))
      goto LAB_0007f11a;
      args[7] = (int)puVar20;
      if ((uint)args[3] < 5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar20 = *(undefined4 **)puVar6;
      if (puVar20 == (undefined4 *)0x0) {
        iVar19 = 0;
      }
      else {
        iVar19 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar20);
        if (iVar19 != 1) goto LAB_0007f11a;
        iVar19 = *(int *)puVar6;
      }
      args[8] = iVar19;
      iVar19 = *(int *)puVar3;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar13 = System.String::Concat((void *)0x0,args,(void *)0x0);
      iVar24 = iVar24 + 1;
      if (0x39 < iVar24) {
        return;
      }
    }
    func_0x00e899f0();
LAB_0007f11a:
    func_0x00e89c8c();
    func_0x00047c54();
    if ((extraout_r1_01 < 0x2e) || (extraout_r1_01 != 0x2e)) {
      return;
    }
    return;
  }
  pWVar18 = UserState::GetWeaponInBag
                      ((UserState *)pppvVar17[10],(int)((ulonglong)uVar26 >> 0x20),(void *)0x0);
  if (pWVar18 == (Weapon *)0x0) {
    return;
  }
  puStack_44 = (undefined *)pUStack_40;
  pUStack_40 = pUVar23;
  if (pppvVar17[7] != (void **)0x0) {
    func_0x00e97d5c(&pEStack_4c,0x1c);
    (*(code *)*pppvStack_48)(pEStack_4c);
  }
  pppvVar17[7] = &pWVar18->klass;
  if (pWVar18 != (Weapon *)0x0) {
    func_0x00e97d5c(&pEStack_4c,0x17,pWVar18);
    (*(code *)*pppvStack_48)(pEStack_4c);
    return;
  }
  pPStack_e8 = (Player *)func_0x00e899f0();
  cVar7 = cRam0141c4b4;
  pUStack_50 = (UnityEngine_Transform *)0x6f739;
  ppppvStack_c4 = &pppvStack_54;
  puStack_bc = auStackY_210 + 0x80;
  iVar14 = 0x141c4b4;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  puStack_c8 = &UNK_01257e4c;
  puStack_c0 = &UNK_0006fb87;
  pRStack_6c = __this;
  puStack_68 = unaff_r10;
  pppvStack_54 = &ppvStack_3c;
  auVar27._0_4_ = func_0x00e0bfbc(auStack_e4);
  auVar27._4_8_ = extraout_var;
  pvVar11 = extraout_r2;
  if (cVar7 == '\0') {
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar12;
    pEStack_e0 = (Enemy *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x136);
    auVar27._4_8_ = extraout_var_00;
    auVar27._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cf98 = uVar12;
    cRam0141c4b4 = '\x01';
    pvVar11 = extraout_r2_00;
  }
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_100 = (void *)0x0;
  pEStack_e0 = (Enemy *)0xffffffff;
  bVar8 = Player::IsPowerUp(pPStack_e8,5,pvVar11);
  if (!bVar8) goto LAB_0006fe42;
  pTVar9 = *(Timer **)((int)&pPStack_e8[1].weaponList + 3);
  if (pTVar9 == (Timer *)0x0) goto LAB_0006fe66;
  pEStack_e0 = (Enemy *)0xffffffff;
  bVar8 = Timer::Ready(pTVar9,(void *)0x0);
  puVar3 = PTR_DAT_0127cb14;
  if (!bVar8) goto LAB_0006fe42;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pEStack_e0 = (Enemy *)0xffffffff;
    auVar27._0_4_ = func_0x00e97f1c();
    auVar27._4_8_ = extraout_var_01;
  }
  iVar14 = -1;
  pEStack_e0 = (Enemy *)0xffffffff;
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar15 != (GameApp *)0x0) {
    pEStack_e0 = (Enemy *)0xffffffff;
    pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0);
    if (pGVar16 != (GameMode *)0x0) {
      pEStack_e0 = (Enemy *)0xffffffff;
      bVar8 = GameMode::IsVSMode(pGVar16,(void *)0x0);
      fVar25 = auVar27._0_4_;
      if (bVar8) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
          pEStack_e0 = (Enemy *)0xffffffff;
          fVar25 = (float)func_0x00e97f1c();
        }
        iVar14 = -1;
        pEStack_e0 = (Enemy *)0xffffffff;
        VSMath::GetDamageInVS((void *)0x0,fVar25,(void *)0x42c80000);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_e0 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_e0 = (Enemy *)0xffffffff;
        pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar15 != (GameApp *)0x0) {
          iVar14 = -1;
          pEStack_e0 = (Enemy *)0xffffffff;
          pGVar10 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
          if (pGVar10 == (GameWorld *)0x0) goto LAB_0006fe70;
          pEStack_e0 = (Enemy *)0xffffffff;
          pvVar11 = GameWorld::GetRemotePlayers(pGVar10,(void *)0x0);
          if (pvVar11 != (void *)0x0) {
            uVar26 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
            pEStack_e0 = (Enemy *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_110,pvVar11);
            puVar4 = PTR_DAT_0127cc34;
            puVar2 = PTR_DAT_0127cae0;
            puVar1 = PTR_DAT_0127cacc;
            pvStack_100 = pvStack_110;
            uStack_fc = uStack_10c;
            uStack_f8 = uStack_108;
            uStack_f4 = uStack_104;
LAB_0006fa3a:
            do {
              pEStack_e0 = (Enemy *)0x11;
              bVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_100,*(void **)puVar1);
              if (!bVar8) goto LAB_0006fe5e;
              pEStack_e0 = (Enemy *)0x12;
              __this_00 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_100,*(void **)puVar2);
              if (__this_00 != (Player *)0x0) {
                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                  pEStack_e0 = (Enemy *)0x1;
                  func_0x00e97f1c();
                }
                pEStack_e0 = (Enemy *)0x2;
                pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar15 == (GameApp *)0x0) {
                  pEStack_e0 = (Enemy *)0x3;
                  pGVar15 = (GameApp *)func_0x00e899f0();
                }
                pEStack_e0 = (Enemy *)0x4;
                pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0);
                if (pGVar16 == (GameMode *)0x0) {
                  pEStack_e0 = (Enemy *)0x5;
                  pGVar16 = (GameMode *)func_0x00e899f0();
                }
                pEStack_e0 = (Enemy *)0x6;
                bVar8 = GameMode::IsTeamMode(pGVar16,(void *)0x0);
                if (bVar8) {
                  pEStack_e0 = (Enemy *)0x7;
                  bVar8 = Player::IsSameTeam(__this_00,pPStack_e8,method_01);
                  if (bVar8) goto LAB_0006fa3a;
                }
                pUVar23 = pPStack_e8->playerTransform;
                if (pUVar23 == (UnityEngine_Transform *)0x0) {
                  pEStack_e0 = (Enemy *)0x8;
                  func_0x00e899f0();
                  pUVar23 = extraout_r1;
                }
                pEStack_e0 = (Enemy *)0x9;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_128 + 0xc),pUVar23);
                pUVar23 = __this_00->playerTransform;
                if (pUVar23 == (UnityEngine_Transform *)0x0) {
                  pEStack_e0 = (Enemy *)0xa;
                  func_0x00e899f0();
                  pUVar23 = extraout_r1_00;
                }
                pEStack_e0 = (Enemy *)0xb;
                UVar28 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_128,pUVar23);
                pEStack_e0 = (Enemy *)0xc;
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::Distance((void *)0x0,UVar28,b,(void *)auStack_128._12_4_);
                if (extraout_r0_00 < 4.0) {
                  iVar14 = __this_00->userID;
                  pEStack_e0 = (Enemy *)0xd;
                  __this_01 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
                  pEStack_e0 = (Enemy *)0xe;
                  PlayerHitPlayerRequest::_ctor(__this_01,(short)uVar26,iVar14,false,0,(void *)0x0);
                  __this_02 = *(NetworkManager **)((int)&pPStack_e8[1].playerTransform + 3);
                  if (__this_02 == (NetworkManager *)0x0) {
                    pEStack_e0 = (Enemy *)0xf;
                    __this_02 = (NetworkManager *)func_0x00e899f0();
                    __this_01 = extraout_r2_01;
                  }
                  pEStack_e0 = (Enemy *)0x10;
                  NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
                }
              }
            } while( true );
          }
        }
      }
      else if (pPStack_e8->playerTransform != (UnityEngine_Transform *)0x0) {
        pEStack_e0 = (Enemy *)0xffffffff;
        iVar14 = 0;
        UVar28 = UnityEngine.Transform::get_position(&UStack_144,pPStack_e8->playerTransform);
        fVar25 = extraout_s3_00;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          pEStack_e0 = (Enemy *)0xffffffff;
          UVar28.x = (float)func_0x00e97f1c();
          UVar28.y = (float)(int)extraout_var_02;
          UVar28.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          fVar25 = extraout_s3_01;
        }
        unaff_r6 = (Enemy *)0x40800000;
        pEStack_e0 = (Enemy *)0xffffffff;
        pvVar11 = UnityEngine.Physics::OverlapSphere
                            ((void *)0x0,UVar28,fVar25,(int)UStack_144.klass,UStack_144.monitor);
        puVar4 = PTR_DAT_0127cf98;
        puVar2 = PTR_DAT_0127cac4;
        puVar1 = PTR_DAT_0127ca9c;
        if (pvVar11 != (void *)0x0) {
          for (__this = (RemotePlayer *)0x0;
              (int)__this < (int)*(RemotePlayer **)((int)pvVar11 + 0xc);
              __this = (RemotePlayer *)((int)&__this->klass + 1)) {
            unaff_r6 = (Enemy *)0xffffffff;
            if (*(RemotePlayer **)((int)pvVar11 + 0xc) <= __this) {
              pEStack_e0 = (Enemy *)0xffffffff;
              func_0x00e89b48();
              pEStack_e0 = (Enemy *)0xffffffff;
              func_0x00e89944();
            }
            c = *(UnityEngine_Collider **)((int)pvVar11 + (int)__this * 4 + 0x10);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              pEStack_e0 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_e0 = (Enemy *)0xffffffff;
            pUVar22 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
            if (pUVar22 == (UnityEngine_GameObject *)0x0) goto LAB_0006fe66;
            pEStack_e0 = (Enemy *)0xffffffff;
            pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar22,(void *)0x0);
            if (pSVar13 == (System_String *)0x0) goto LAB_0006fe66;
            pEStack_e0 = (Enemy *)0xffffffff;
            bVar8 = System.String::StartsWith(pSVar13,*(System_String **)puVar4,(void *)0x0);
            if (bVar8) {
              iVar14 = -1;
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                pEStack_e0 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_e0 = (Enemy *)0xffffffff;
              pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar15 == (GameApp *)0x0) goto LAB_0006fe66;
              pEStack_e0 = (Enemy *)0xffffffff;
              pGVar10 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
              pEStack_e0 = (Enemy *)0xffffffff;
              pSVar13 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar22,(void *)0x0);
              unaff_r6 = (Enemy *)0x0;
              if (pGVar10 == (GameWorld *)0x0) goto LAB_0006fe66;
              pEStack_e0 = (Enemy *)0xffffffff;
              __this_03 = GameWorld::GetEnemyByID(pGVar10,pSVar13,(void *)0x0);
              unaff_r6 = __this_03;
              if (__this_03 != (Enemy *)0x0) {
                pEStack_e0 = (Enemy *)0xffffffff;
                pUVar23 = Enemy::GetTransform(__this_03,(void *)0x0);
                if (pUVar23 == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_e0 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_15c + 0xc),pUVar23);
                if (pPStack_e8->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_e0 = (Enemy *)0xffffffff;
                UVar28 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_15c,pPStack_e8->playerTransform
                                   );
                iVar14 = auStack_15c._8_4_;
                unaff_r6 = (Enemy *)auStack_15c._4_4_;
                pEStack_e0 = (Enemy *)0xffffffff;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_02;
                b_00.z = extraout_s5_00;
                UnityEngine.Vector3::Distance((void *)0x0,UVar28,b_00,(void *)auStack_15c._12_4_);
                if (extraout_r0_01 < 4.0) {
                  iVar14 = -1;
                  pEStack_e0 = (Enemy *)0xffffffff;
                  unaff_r6 = (Enemy *)func_0x00e919f4(*(undefined4 *)puVar1);
                  pEStack_e0 = (Enemy *)0xffffffff;
                  DamageProperty::_ctor((DamageProperty *)unaff_r6,(void *)0x0);
                  if (unaff_r6 == (Enemy *)0x0) goto LAB_0006fe66;
                  *(undefined1 *)((int)&(unaff_r6->spawnCenter).z + 1) = 1;
                  unaff_r6->rigidbody = (UnityEngine_Rigidbody *)0x64;
                  pEStack_e0 = (Enemy *)0xffffffff;
                  Enemy::HitEnemy(__this_03,(DamageProperty *)unaff_r6,(void *)0x0);
                }
              }
            }
          }
          goto LAB_0006fe2e;
        }
      }
    }
    goto LAB_0006fe66;
  }
LAB_0006fe70:
  pEStack_e0 = (Enemy *)iVar14;
  func_0x00e899f0();
  pEStack_e0 = (Enemy *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006fe80:
  pEStack_e0 = unaff_r6;
  func_0x00e899f0();
  pEStack_e0 = (Enemy *)0xffffffff;
  uVar26 = func_0x00047c54(__this);
  uVar21 = (uint)((ulonglong)uVar26 >> 0x20);
  *(short *)(extraout_r3 + 0x36) = (short)uVar26;
  iVar14 = *(int *)((int)uVar26 + 100);
  if (iVar14 != 0) {
    if (*(uint *)(iVar14 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar8 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar14 + uVar21 * 4 + 0x10),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar8) {
      return;
    }
    iVar14 = *(int *)((int)uVar26 + 100);
    if (iVar14 != 0) {
      if (*(uint *)(iVar14 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar22 = *(UnityEngine_GameObject **)(iVar14 + uVar21 * 4 + 0x10);
      if (pUVar22 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::get_active(pUVar22,(void *)0x0);
        return;
      }
    }
  }
  uVar26 = func_0x00e899f0();
  if (cRam0141c504 == '\x01') {
    iVar14 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar14 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar14;
    cRam0141c504 = '\x01';
  }
  if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar15 == (GameApp *)0x0) ||
      (pGVar16 = GameApp::GetGameMode(pGVar15,(void *)0x0), pGVar16 == (GameMode *)0x0)) ||
     ((bVar8 = GameMode::IsTeamMode(pGVar16,(void *)0x0), bVar8 &&
      ((int)((ulonglong)uVar26 >> 0x20) == 0)))) {
    func_0x00e899f0();
    return;
  }
  return;
LAB_0006fe5e:
  __this = (RemotePlayer *)0x0;
  unaff_r6 = (Enemy *)0xffffffff;
  UStack_144.m_UnityRuntimeReferenceData.cachedPtr = pvStack_100;
  uStack_134 = uStack_fc;
  uStack_130 = uStack_f8;
  uStack_12c = uStack_f4;
  pEStack_e0 = (Enemy *)0xffffffff;
  iVar14 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar14 == 0) goto LAB_0006fe80;
  pEStack_e0 = (Enemy *)0xffffffff;
  func_0x00e97d9c(&uStack_f0,0,*(undefined4 *)PTR_DAT_0127c314);
  pEStack_e0 = (Enemy *)0xffffffff;
  (*(code *)*puStack_ec)(uStack_f0);
  iVar14 = 1;
LAB_0006fe2e:
  pTVar9 = *(Timer **)((int)&pPStack_e8[1].weaponList + 3);
  if (pTVar9 != (Timer *)0x0) {
    pEStack_e0 = (Enemy *)0xffffffff;
    Timer::Do(pTVar9,(void *)0x0);
LAB_0006fe42:
    func_0x00e0bfa4(auStack_e4);
    return;
  }
LAB_0006fe66:
  pEStack_e0 = (Enemy *)0xffffffff;
  func_0x00e899f0();
  goto LAB_0006fe70;
}
