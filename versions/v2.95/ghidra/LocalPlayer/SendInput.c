// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LocalPlayer__SendInput (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6c5ec

/* WARNING: Removing unreachable block (ram,0x00071b08) */
/* WARNING: Removing unreachable block (ram,0x00071b12) */
/* WARNING: Removing unreachable block (ram,0x00071b7e) */
/* WARNING: Removing unreachable block (ram,0x00071b80) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendInput(LocalPlayer *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  undefined *puVar20;
  undefined *puVar21;
  undefined *puVar22;
  bool bVar23;
  bool bVar24;
  byte bVar25;
  Weapon *pWVar26;
  undefined4 uVar27;
  int iVar28;
  SnowGun *__this_00;
  LaserCannon *__this_01;
  LocalPlayer *pLVar29;
  GameApp *pGVar30;
  NetworkManager *pNVar31;
  System_String *pSVar32;
  UserState *pUVar33;
  Armor *pAVar34;
  void *pvVar35;
  ArmorVerify *__this_02;
  SendUdidVerifyDataRequest *__this_03;
  UnityEngine_GUILayoutEntry *pUVar36;
  int *piVar37;
  undefined4 *puVar38;
  undefined4 extraout_r0;
  float realValue;
  VerifyData *pVVar39;
  undefined4 extraout_r0_00;
  float realValue_00;
  LocalPlayer *pLVar40;
  Weapon *pWVar41;
  UnityEngine_CharacterController *pUVar42;
  Timer *method_00;
  Timer *method_01;
  Timer *method_02;
  Timer *method_03;
  Timer *method_04;
  Timer *method_05;
  void *method_06;
  WeaponUpgrade *__this_04;
  LocalPlayer *pLVar43;
  TimeManager *__this_05;
  int iVar44;
  SendTransformStateRequest *__this_06;
  undefined4 extraout_r0_01;
  GameWorld *__this_07;
  TeamSkill *pTVar45;
  GameMode *__this_08;
  void *extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  InputController *pIVar46;
  int *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r1_03;
  undefined4 *extraout_r1_04;
  int *extraout_r1_05;
  undefined4 *extraout_r1_06;
  undefined4 *extraout_r1_07;
  undefined4 *extraout_r1_08;
  undefined4 *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *method_07;
  UnityEngine_GUILayoutEntry *extraout_r2;
  ArmorVerify *__this_09;
  ArmorVerify *extraout_r2_00;
  UnityEngine_GUILayoutEntry *extraout_r2_01;
  int *extraout_r2_02;
  int *extraout_r2_03;
  UnityEngine_GUILayoutEntry *extraout_r2_04;
  ArmorRewardsVerify *extraout_r2_05;
  ArmorRewardsVerify *extraout_r2_06;
  void *method_08;
  int *piVar47;
  int *extraout_r3;
  int *extraout_r3_00;
  InputInfo *__this_10;
  TimerInfo *pTVar48;
  Timer *pTVar49;
  Timer *level;
  void *pvVar50;
  LocalPlayer *unaff_r8;
  InputInfo *__this_11;
  float realValue_01;
  float realValue_02;
  float realValue_03;
  float realValue_04;
  float realValue_05;
  float realValue_06;
  float realValue_07;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float verifyValue;
  float verifyValue_00;
  float verifyValue_01;
  float verifyValue_02;
  float verifyValue_03;
  float verifyValue_04;
  float verifyValue_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar51;
  undefined8 unaff_d8;
  undefined8 uVar52;
  undefined8 unaff_d9;
  undefined1 auVar53 [16];
  longlong lVar54;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 elurAngles;
  undefined1 auStackY_2dc [16];
  undefined8 uStackY_2cc;
  undefined1 auStackY_2c4 [24];
  undefined1 auStackY_2ac [24];
  undefined8 uStackY_294;
  LocalPlayer *pLStackY_28c;
  LocalPlayer *pLStackY_288;
  Weapon *pWStackY_284;
  Timer *pTStackY_280;
  LocalPlayer *pLStackY_27c;
  Timer **ppTStackY_278;
  undefined4 uStackY_274;
  ArmorRewardsVerify *pAStack_238;
  LocalPlayer *pLStack_214;
  undefined4 uStack_210;
  ArmorRewards *pAStack_204;
  LocalPlayer *pLStack_1e0;
  int iStack_1d4;
  int iStack_1d0;
  Timer *pTStack_1cc;
  void *pvStack_1c8;
  undefined1 auStack_1c4 [4];
  Weapon *pWStack_1c0;
  undefined1 auStack_1bc [4];
  undefined4 uStack_1b8;
  undefined1 auStack_1b4 [4];
  int iStack_1b0;
  undefined1 auStack_1ac [4];
  UnityEngine_CharacterController *pUStack_1a8;
  undefined1 auStack_1a4 [4];
  UnityEngine_Transform *pUStack_1a0;
  undefined1 auStack_19c [4];
  UnityEngine_GameObject *pUStack_198;
  undefined1 auStack_194 [4];
  int iStack_190;
  undefined8 uStack_18c;
  undefined8 uStack_184;
  undefined1 auStack_17c [4];
  float fStack_178;
  float fStack_174;
  int iStack_170;
  void *pvStack_16c;
  void *pvStack_168;
  UnityEngine_GameObject *pUStack_164;
  UnityEngine_Transform *pUStack_160;
  undefined8 uStack_15c;
  undefined8 uStack_154;
  undefined1 auStack_14c [4];
  float fStack_148;
  float fStack_144;
  byte abStack_140 [4];
  int iStack_13c;
  undefined1 auStack_138 [16];
  void *pvStack_128;
  void *pvStack_124;
  UnityEngine_GameObject *pUStack_120;
  UnityEngine_Transform *pUStack_11c;
  UnityEngine_CharacterController *pUStack_118;
  void *pvStack_114;
  TimerInfo *pTStack_110;
  Weapon *pWStack_10c;
  UnityEngine_CharacterController *pUStack_108;
  Timer *pTStack_104;
  UserState *pUStack_100;
  Weapon *pWStack_fc;
  void *pvStack_f8;
  Timer *pTStack_f4;
  UserState *pUStack_f0;
  undefined4 *puStack_ec;
  void *pvStack_e8;
  Timer *pTStack_e4;
  UnityEngine_GameObject *pUStack_e0;
  undefined4 *puStack_dc;
  UnityEngine_Transform *pUStack_d8;
  Timer *pTStack_d4;
  UnityEngine_Transform *pUStack_d0;
  void *pvStack_cc;
  Timer *pTStack_c8;
  undefined1 auStack_c4 [4];
  LocalPlayer *pLStack_c0;
  undefined *puStack_ac;
  UnityEngine_GameObject *pUStack_a8;
  Timer **ppTStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  Timer *pTStack_38;
  int iStack_34;
  undefined1 auStack_30 [12];
  UVOffsetScript *pUStack_24;
  UnityEngine_GameObject *pUStack_20;
  
  pWVar26 = (Weapon *)(uint)bRam0141c4c8;
  if (pWVar26 == (Weapon *)0x0) {
    uVar27 = func_0x00e8e7f8(0xf2);
    *(undefined4 *)PTR_DAT_0127cca4 = uVar27;
    uVar27 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar27;
    uVar27 = func_0x00e8e7f8(0xf4);
    *(undefined4 *)PTR_DAT_0127cc80 = uVar27;
    uVar27 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    pWVar26 = (Weapon *)0x1;
    bRam0141c4c8 = 1;
  }
  pIVar46 = __this-><inputController>k__BackingField;
  if (pIVar46 != (InputController *)0x0) {
    __this_10 = pIVar46->inputInfo;
    if (__this_10 != (InputInfo *)0x0) {
      pWVar26 = __this->weapon;
    }
    if (__this_10 != (InputInfo *)0x0 && pWVar26 != (Weapon *)0x0) {
      __this_11 = pIVar46->previousInputInfo;
      bVar24 = __this_10->fire;
      bVar23 = Weapon::CheckBullets(pWVar26,(void *)0x0);
      if (__this->weapon != (Weapon *)0x0) {
        unaff_r8 = (LocalPlayer *)(uint)(bVar23 && bVar24 != false);
        func_0x00e97d5c(&pUStack_24,6);
        iVar28 = (*pUStack_20->klass)(pUStack_24);
        if (iVar28 != 8) goto LAB_000706f8;
        if (__this->weapon != (Weapon *)0x0) {
          iVar28 = Weapon::get_GunID(__this->weapon,(void *)0x0);
          if (iVar28 == 0x26) {
            __this_00 = (SnowGun *)func_0x00055ca4(__this->weapon,*(undefined4 *)PTR_DAT_0127cca4);
            if (__this_00 != (SnowGun *)0x0) {
              bVar24 = SnowGun::get_IsOverHeat(__this_00,(void *)0x0);
LAB_000706f0:
              unaff_r8 = (LocalPlayer *)((uint)unaff_r8 & (bVar24 ^ 1));
            }
          }
          else {
            __this_01 = (LaserCannon *)
                        func_0x00055ca4(__this->weapon,*(undefined4 *)PTR_DAT_0127cb6c);
            if (__this_01 != (LaserCannon *)0x0) {
              bVar24 = LaserCannon::get_IsOverHeat(__this_01,(void *)0x0);
              goto LAB_000706f0;
            }
          }
LAB_000706f8:
          bVar24 = InputInfo::IsMoving(__this_10,(void *)0x0);
          __this = (LocalPlayer *)(uint)bVar24;
          if (__this_11 != (InputInfo *)0x0) {
            bVar24 = InputInfo::IsMoving(__this_11,(void *)0x0);
            pLVar29 = (LocalPlayer *)(uint)bVar24;
            bVar24 = __this == pLVar29;
            if (bVar24) {
              pLVar29 = (LocalPlayer *)(uint)__this_11->fire;
            }
            if (bVar24 && unaff_r8 == pLVar29) {
              return;
            }
            bVar24 = InputInfo::IsMoving(__this_10,(void *)0x0);
            __this = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc80);
            SendPlayerInputRequest::_ctor
                      ((SendPlayerInputRequest *)__this,SUB41(unaff_r8,0),bVar24,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar30 != (GameApp *)0x0) &&
               (pNVar31 = GameApp::GetNetworkManager(pGVar30,(void *)0x0),
               pNVar31 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar31,__this,(void *)0x0);
              fVar51 = (__this_10->moveDirection).x;
              fVar2 = (__this_10->moveDirection).y;
              (__this_11->moveDirection).z = (__this_10->moveDirection).z;
              (__this_11->moveDirection).x = fVar51;
              (__this_11->moveDirection).y = fVar2;
              __this_11->fire = SUB41(unaff_r8,0);
              return;
            }
          }
        }
      }
    }
  }
  pUStack_d8 = (UnityEngine_Transform *)func_0x00e899f0();
  iStack_34 = 0x707ab;
  puStack_9c = auStackY_2ac + 0x3c;
  pTVar49 = (Timer *)(uint)bRam0141c4c4;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  pUStack_a8 = (UnityEngine_GameObject *)&UNK_01257e7c;
  puStack_a0 = &UNK_00071963;
  ppTStack_a4 = &pTStack_38;
  pTStack_38 = (Timer *)(auStack_30 + 0x28);
  func_0x00e0bfbc(auStack_c4);
  if (pTVar49 == (Timer *)0x0) {
    pTVar49 = (Timer *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xcd);
    __this = (LocalPlayer *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xe8);
    *(undefined4 *)PTR_DAT_0127cbe0 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xe9);
    *(undefined4 *)PTR_DAT_0127c988 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xea);
    *(undefined4 *)PTR_DAT_0127ca30 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xec);
    *(undefined4 *)PTR_DAT_0127cc9c = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xe6);
    *(undefined4 *)PTR_DAT_0127cd20 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xee);
    *(undefined4 *)PTR_DAT_0127cc8c = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xef);
    *(undefined4 *)PTR_DAT_0127c984 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xf0);
    *(undefined4 *)PTR_DAT_0127cd28 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xf1);
    *(undefined4 *)PTR_DAT_0127cd24 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e864(0x80000111);
    *(undefined4 *)PTR_DAT_0127cba8 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x137);
    *(undefined4 *)PTR_DAT_0127cf9c = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x138);
    *(undefined4 *)PTR_DAT_0127cfa0 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x139);
    *(undefined4 *)PTR_DAT_0127cfa4 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13a);
    *(undefined4 *)PTR_DAT_0127cfa8 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13b);
    *(undefined4 *)PTR_DAT_0127cfac = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13c);
    *(undefined4 *)PTR_DAT_0127cfb0 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13d);
    *(undefined4 *)PTR_DAT_0127cfb4 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13e);
    *(undefined4 *)PTR_DAT_0127cfb8 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13f);
    *(undefined4 *)PTR_DAT_0127cfbc = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x140);
    *(undefined4 *)PTR_DAT_0127cfc0 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x141);
    bRam0141c4c4 = 1;
    *(undefined4 *)PTR_DAT_0127cfc4 = uVar27;
  }
  auVar53 = (undefined1  [16])0x0;
  pUStack_118 = (UnityEngine_CharacterController *)0x0;
  pvStack_114 = (void *)0x0;
  pTStack_110 = (TimerInfo *)0x0;
  pWStack_10c = (Weapon *)0x0;
  pvStack_128 = (void *)0x0;
  pvStack_124 = (void *)0x0;
  pUStack_120 = (UnityEngine_GameObject *)0x0;
  pUStack_11c = (UnityEngine_Transform *)0x0;
  pLStack_214 = unaff_r8;
  pLVar29 = (LocalPlayer *)&pUStack_118;
  if (pUStack_d8[0x16].klass != (Timer *)0x0) {
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    bVar24 = Timer::Ready(pUStack_d8[0x16].klass,(void *)0x0);
    if (!bVar24) goto LAB_00072d0e;
    if (pUStack_d8[0x16].klass != (Timer *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      Timer::Do(pUStack_d8[0x16].klass,(void *)0x0);
      puVar14 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        func_0x00e97f1c();
      }
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar30 != (GameApp *)0x0) {
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        pSVar32 = GameApp::get_UUID(pGVar30,(void *)0x0);
        puVar6 = PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          func_0x00e97f1c();
        }
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        bVar24 = System.String::IsNullOrEmpty((void *)0x0,pSVar32,(void *)0x0);
        puVar17 = PTR_DAT_0127cbe0;
        if (bVar24) goto LAB_00072d0e;
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        pTStack_d4 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe0);
        puVar16 = PTR_DAT_0127cba8;
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        System.Collections.Generic.List<Cookie>::_ctor(pTStack_d4,*(void **)PTR_DAT_0127cba8);
        puVar22 = PTR_DAT_0127cfa0;
        puVar21 = PTR_DAT_0127cf9c;
        puVar20 = PTR_DAT_0127cd20;
        puVar19 = PTR_DAT_0127cc9c;
        puVar18 = PTR_DAT_0127cc8c;
        puVar15 = PTR_DAT_0127cb44;
        puVar13 = PTR_DAT_0127caf8;
        puVar12 = PTR_DAT_0127cae4;
        puVar11 = PTR_DAT_0127cad0;
        puVar10 = PTR_DAT_0127ca3c;
        puVar9 = PTR_DAT_0127ca30;
        puVar8 = PTR_DAT_0127c988;
        puVar7 = PTR_DAT_0127c984;
        pLStack_214 = (LocalPlayer *)PTR_DAT_0127c378;
        puVar5 = PTR_DAT_0127c370;
        puVar4 = PTR_DAT_0127c318;
        puVar3 = PTR_DAT_0127c314;
        pLStack_1e0 = (LocalPlayer *)PTR_DAT_0127c93c;
        uStack_210 = 0;
        pvStack_cc = (void *)0x0;
        while( true ) {
          iVar28 = *(int *)puVar15;
          pUStack_d0 = (UnityEngine_Transform *)0x0;
          if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            func_0x00e97f1c();
            iVar28 = *(int *)puVar15;
          }
          pTVar49 = pTStack_d4;
          __this = pLStack_1e0;
          pLVar29 = (LocalPlayer *)&pUStack_118;
          if (*(int *)(*(int *)(iVar28 + 0x50) + 8) <= (int)pvStack_cc) break;
          pUVar33 = (UserState *)pUStack_d8[2].m_UnityRuntimeReferenceData.instanceID;
          pTVar49 = (Timer *)0x0;
          if (pUVar33 == (UserState *)0x0) goto LAB_00072d38;
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          pAVar34 = UserState::GetArmor(pUVar33,(int)pvStack_cc,(void *)0x0);
          __this = (LocalPlayer *)0x0;
          if (pAVar34 == (Armor *)0x0) goto LAB_00072d38;
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          pvVar35 = Armor::GetSkills(pAVar34,(void *)0x0);
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          pTVar49 = (Timer *)Armor::GetArmorType(pAVar34,(void *)0x0);
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          bVar25 = Armor::GetArmorID(pAVar34,(void *)0x0);
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          __this_02 = (ArmorVerify *)func_0x00e919f4(*(undefined4 *)puVar8);
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          ArmorVerify::_ctor(__this_02,(int)pTVar49,(int)(uint)bVar25,(void *)0x0);
          __this = (LocalPlayer *)(uint)bVar25;
          if (pvVar35 == (void *)0x0) goto LAB_00072d38;
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator((Timer *)auStack_138,pvVar35);
          pUStack_118 = (UnityEngine_CharacterController *)auStack_138._0_4_;
          pvStack_114 = (void *)auStack_138._4_4_;
          pTStack_110 = (TimerInfo *)auStack_138._8_4_;
          pWStack_10c = (Weapon *)auStack_138._12_4_;
          while( true ) {
            pLStack_c0 = (LocalPlayer *)0x51;
            bVar24 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&pUStack_118,*(void **)puVar11);
            if (!bVar24) break;
            pLStack_c0 = (LocalPlayer *)0x52;
            pUVar36 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&pUStack_118,*(void **)puVar12);
            if (pUVar36 == (UnityEngine_GUILayoutEntry *)0x0) {
              pLStack_c0 = (LocalPlayer *)0x1;
              func_0x00e899f0();
              pUVar36 = extraout_r2;
            }
            if ((0x1b < (uint)pUVar36->minWidth) ||
               ((1 << ((uint)pUVar36->minWidth & 0xff) & 0xc000038U) == 0)) {
              uVar27 = *(undefined4 *)puVar5;
              pLStack_c0 = (LocalPlayer *)0x2;
              func_0x00e87108(uVar27);
              pLStack_c0 = (LocalPlayer *)0x3;
              piVar37 = (int *)func_0x00e860a0(uVar27,10);
              if (piVar37 == (int *)0x0) {
                pLStack_c0 = (LocalPlayer *)0x4;
                func_0x00e899f0();
                piVar37 = extraout_r1;
              }
              if (piVar37[3] == 0) {
                pLStack_c0 = (LocalPlayer *)0x5;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x6;
                func_0x00e89944();
              }
              puVar38 = *(undefined4 **)puVar21;
              if (puVar38 == (undefined4 *)0x0) {
                lVar54 = ZEXT48(piVar37) << 0x20;
              }
              else {
                pLStack_c0 = (LocalPlayer *)0x7;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
                if (iVar28 == 1) {
                  lVar54 = CONCAT44(piVar37,*(undefined4 *)puVar21);
                }
                else {
                  pLStack_c0 = (LocalPlayer *)0x8;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x9;
                  lVar54 = func_0x00047c54();
                }
              }
              piVar37 = (int *)((ulonglong)lVar54 >> 0x20);
              piVar37[4] = (int)lVar54;
              pLStack_c0 = (LocalPlayer *)0xa;
              iStack_13c = Armor::GetArmorType(pAVar34,(void *)0x0);
              pLStack_c0 = (LocalPlayer *)0xb;
              iVar28 = func_0x00e91990(*(undefined4 *)puVar9,&iStack_13c);
              if (iVar28 == 0) {
                pLStack_c0 = (LocalPlayer *)0xc;
                func_0x00e899f0();
              }
              pLStack_c0 = (LocalPlayer *)0xd;
              func_0x00e97d5c(&pUStack_108,3);
              pLStack_c0 = (LocalPlayer *)0xe;
              puVar38 = (undefined4 *)(*pTStack_104->klass)(pUStack_108);
              if ((uint)piVar37[3] < 2) {
                pLStack_c0 = (LocalPlayer *)0xf;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x10;
                func_0x00e89944();
              }
              if (puVar38 != (undefined4 *)0x0) {
                pLStack_c0 = (LocalPlayer *)0x11;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
                if (iVar28 == 0) {
                  pLStack_c0 = (LocalPlayer *)0x12;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x13;
                  func_0x00047c54();
                  puVar38 = extraout_r1_00;
                }
              }
              piVar37[5] = (int)puVar38;
              if ((uint)piVar37[3] < 3) {
                pLStack_c0 = (LocalPlayer *)0x14;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x15;
                func_0x00e89944();
              }
              if (pLStack_1e0->klass == (undefined4 *)0x0) {
                lVar54 = ZEXT48(piVar37) << 0x20;
              }
              else {
                pLStack_c0 = (LocalPlayer *)0x16;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),
                                         *(undefined4 *)pLStack_1e0->klass);
                if (iVar28 == 1) {
                  lVar54 = CONCAT44(piVar37,pLStack_1e0->klass);
                }
                else {
                  pLStack_c0 = (LocalPlayer *)0x17;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x18;
                  lVar54 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar54 >> 0x20) + 0x18) = (int)lVar54;
              pLStack_c0 = (LocalPlayer *)0x19;
              abStack_140[0] = Armor::GetArmorID(pAVar34,(void *)0x0);
              pLStack_c0 = (LocalPlayer *)0x1a;
              puVar38 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar10,abStack_140);
              if ((uint)piVar37[3] < 4) {
                pLStack_c0 = (LocalPlayer *)0x1b;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x1c;
                func_0x00e89944();
              }
              if (puVar38 != (undefined4 *)0x0) {
                pLStack_c0 = (LocalPlayer *)0x1d;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
                if (iVar28 == 0) {
                  pLStack_c0 = (LocalPlayer *)0x1e;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x1f;
                  func_0x00047c54();
                  puVar38 = extraout_r1_01;
                }
              }
              piVar37[7] = (int)puVar38;
              if ((uint)piVar37[3] < 5) {
                pLStack_c0 = (LocalPlayer *)0x20;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x21;
                func_0x00e89944();
              }
              if (pLStack_1e0->klass == (undefined4 *)0x0) {
                lVar54 = ZEXT48(piVar37) << 0x20;
              }
              else {
                pLStack_c0 = (LocalPlayer *)0x22;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),
                                         *(undefined4 *)pLStack_1e0->klass);
                if (iVar28 == 1) {
                  lVar54 = CONCAT44(piVar37,pLStack_1e0->klass);
                }
                else {
                  pLStack_c0 = (LocalPlayer *)0x23;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x24;
                  lVar54 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar54 >> 0x20) + 0x20) = (int)lVar54;
              fStack_144 = pUVar36->minWidth;
              pLStack_c0 = (LocalPlayer *)0x25;
              iVar28 = func_0x00e91990(*(undefined4 *)puVar19,&fStack_144);
              if (iVar28 == 0) {
                pLStack_c0 = (LocalPlayer *)0x26;
                func_0x00e899f0();
              }
              pLStack_c0 = (LocalPlayer *)0x27;
              func_0x00e97d5c(&pUStack_100,3);
              pLStack_c0 = (LocalPlayer *)0x28;
              puVar38 = (undefined4 *)(*pWStack_fc->klass)(pUStack_100);
              if ((uint)piVar37[3] < 6) {
                pLStack_c0 = (LocalPlayer *)0x29;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x2a;
                func_0x00e89944();
              }
              if (puVar38 != (undefined4 *)0x0) {
                pLStack_c0 = (LocalPlayer *)0x2b;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
                if (iVar28 == 0) {
                  pLStack_c0 = (LocalPlayer *)0x2c;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x2d;
                  func_0x00047c54();
                  puVar38 = extraout_r1_02;
                }
              }
              piVar37[9] = (int)puVar38;
              if ((uint)piVar37[3] < 7) {
                pLStack_c0 = (LocalPlayer *)0x2e;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x2f;
                func_0x00e89944();
              }
              if (pLStack_1e0->klass == (undefined4 *)0x0) {
                lVar54 = ZEXT48(piVar37) << 0x20;
              }
              else {
                pLStack_c0 = (LocalPlayer *)0x30;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),
                                         *(undefined4 *)pLStack_1e0->klass);
                if (iVar28 == 1) {
                  lVar54 = CONCAT44(piVar37,pLStack_1e0->klass);
                }
                else {
                  pLStack_c0 = (LocalPlayer *)0x31;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x32;
                  lVar54 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar54 >> 0x20) + 0x28) = (int)lVar54;
              fStack_148 = pUVar36->maxWidth;
              pLStack_c0 = (LocalPlayer *)0x33;
              puVar38 = (undefined4 *)func_0x00e91990(pLStack_214->klass,&fStack_148);
              if ((uint)piVar37[3] < 8) {
                pLStack_c0 = (LocalPlayer *)0x34;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x35;
                func_0x00e89944();
              }
              if (puVar38 != (undefined4 *)0x0) {
                pLStack_c0 = (LocalPlayer *)0x36;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
                if (iVar28 == 0) {
                  pLStack_c0 = (LocalPlayer *)0x37;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x38;
                  func_0x00047c54();
                  puVar38 = extraout_r1_03;
                }
              }
              piVar37[0xb] = (int)puVar38;
              if ((uint)piVar37[3] < 9) {
                pLStack_c0 = (LocalPlayer *)0x39;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x3a;
                func_0x00e89944();
              }
              if (pLStack_1e0->klass == (undefined4 *)0x0) {
                lVar54 = ZEXT48(pLStack_1e0) << 0x20;
              }
              else {
                pLStack_c0 = (LocalPlayer *)0x3b;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),
                                         *(undefined4 *)pLStack_1e0->klass);
                if (iVar28 == 1) {
                  lVar54 = CONCAT44(pLStack_1e0,pLStack_1e0->klass);
                }
                else {
                  pLStack_c0 = (LocalPlayer *)0x3c;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x3d;
                  lVar54 = func_0x00047c54();
                }
              }
              pLStack_1e0 = (LocalPlayer *)((ulonglong)lVar54 >> 0x20);
              piVar37[0xc] = (int)lVar54;
              __this_09 = __this_02;
              if (__this_02 == (ArmorVerify *)0x0) {
                pLStack_c0 = (LocalPlayer *)0x3e;
                func_0x00e899f0();
                __this_09 = extraout_r2_00;
              }
              pLStack_c0 = (LocalPlayer *)0x3f;
              ArmorVerify::GetSkill(__this_09,(int)pUVar36->minWidth,(void *)0x0);
              pLStack_c0 = (LocalPlayer *)0x40;
              puVar38 = (undefined4 *)
                        func_0x00e91990(extraout_r0,extraout_r0,pLStack_214->klass,auStack_14c);
              if ((uint)piVar37[3] < 10) {
                pLStack_c0 = (LocalPlayer *)0x41;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x42;
                func_0x00e89944();
              }
              if (puVar38 != (undefined4 *)0x0) {
                pLStack_c0 = (LocalPlayer *)0x43;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
                if (iVar28 == 0) {
                  pLStack_c0 = (LocalPlayer *)0x44;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x45;
                  func_0x00047c54();
                  puVar38 = extraout_r1_04;
                }
              }
              piVar37[0xd] = (int)puVar38;
              if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                pLStack_c0 = (LocalPlayer *)0x46;
                func_0x00e97f1c();
              }
              pLStack_c0 = (LocalPlayer *)0x47;
              pSVar32 = System.String::Concat((void *)0x0,piVar37,(void *)0x0);
              pLStack_c0 = (LocalPlayer *)0x48;
              UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
              pLStack_c0 = (LocalPlayer *)0x49;
              iVar28 = Armor::GetArmorType(pAVar34,(void *)0x0);
              pLStack_c0 = (LocalPlayer *)0x4a;
              bVar25 = Armor::GetArmorID(pAVar34,(void *)0x0);
              pvVar35 = (void *)pUVar36->maxWidth;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar35);
              fVar51 = pUVar36->minWidth;
              pLStack_c0 = (LocalPlayer *)0x4b;
              ArmorVerify::GetSkill(__this_02,(int)fVar51,(void *)0x0);
              pLStack_c0 = (LocalPlayer *)0x4c;
              pVVar39 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
              pLStack_c0 = (LocalPlayer *)0x4d;
              VerifyData::_ctor(pVVar39,iVar28,bVar25,(int)fVar51,realValue,realValue,pvVar35);
              if (pTStack_d4 == (Timer *)0x0) {
                pLStack_c0 = (LocalPlayer *)0x4e;
                func_0x00e899f0();
              }
              pLStack_c0 = (LocalPlayer *)0x4f;
              func_0x00e97d5c(&pvStack_f8,0x16,pTStack_d4);
              pLStack_c0 = (LocalPlayer *)0x50;
              (*pTStack_f4->klass)(pvStack_f8,pVVar39);
            }
          }
          uStack_15c = CONCAT44(pvStack_114,pUStack_118);
          auVar53._8_4_ = pTStack_110;
          auVar53._0_8_ = uStack_15c;
          auVar53._12_4_ = pWStack_10c;
          uStack_154 = auVar53._8_8_;
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          iVar28 = func_0x00e91990(*(undefined4 *)puVar13);
          pTVar49 = (Timer *)auStack_138;
          __this = pLStack_1e0;
          pLVar29 = (LocalPlayer *)&pUStack_118;
          if (iVar28 == 0) goto LAB_00072d38;
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          func_0x00e97d9c(&pUStack_e0,0,*(undefined4 *)puVar3);
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          (*(code *)*puStack_dc)(pUStack_e0);
          pvStack_cc = (void *)((int)pvStack_cc + 1);
        }
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        __this_03 = (SendUdidVerifyDataRequest *)func_0x00e919f4(*(undefined4 *)puVar18);
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        SendUdidVerifyDataRequest::_ctor(__this_03,pTVar49,(void *)0x0);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          func_0x00e97f1c();
        }
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar30 != (GameApp *)0x0) {
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          pNVar31 = GameApp::GetNetworkManager(pGVar30,(void *)0x0);
          pLVar29 = pLStack_1e0;
          if (pNVar31 != (NetworkManager *)0x0) {
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            NetworkManager::SendRequest(pNVar31,__this_03,(void *)0x0);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            pTStack_c8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar17);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            System.Collections.Generic.List<Cookie>::_ctor(pTStack_c8,*(void **)puVar16);
            pUVar33 = (UserState *)pUStack_d8[2].m_UnityRuntimeReferenceData.instanceID;
            if (pUVar33 != (UserState *)0x0) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              bVar24 = UserState::ArmorInOneCollection(pUVar33,(void *)0x0);
              if (!bVar24) goto LAB_00071b86;
              pUVar33 = (UserState *)pUStack_d8[2].m_UnityRuntimeReferenceData.instanceID;
              if (pUVar33 != (UserState *)0x0) {
                pLStack_c0 = (LocalPlayer *)0xffffffff;
                pAVar34 = UserState::GetArmor(pUVar33,0,(void *)0x0);
                __this = (LocalPlayer *)&pvStack_128;
                if (pAVar34 != (Armor *)0x0) {
                  pLStack_c0 = (LocalPlayer *)0xffffffff;
                  bVar25 = Armor::GetArmorGroupID(pAVar34,(void *)0x0);
                  pUVar33 = (UserState *)pUStack_d8[2].m_UnityRuntimeReferenceData.instanceID;
                  if (pUVar33 != (UserState *)0x0) {
                    pLStack_c0 = (LocalPlayer *)0xffffffff;
                    pvVar35 = UserState::GetArmorRewards(pUVar33,(void *)0x0);
                    if (pvVar35 != (void *)0x0) {
                      pLStack_c0 = (LocalPlayer *)0xffffffff;
                      func_0x00e97d5c(&pUStack_e0,0x1f);
                      pLStack_c0 = (LocalPlayer *)0xffffffff;
                      pAStack_204 = (ArmorRewards *)(*(code *)*puStack_dc)(pUStack_e0,bVar25);
                      pTVar49 = (Timer *)0x0;
                      if (pAStack_204 != (ArmorRewards *)0x0) {
                        pLStack_c0 = (LocalPlayer *)0xffffffff;
                        pvVar35 = ArmorRewards::GetSkills(pAStack_204,(void *)0x0);
                        pLStack_c0 = (LocalPlayer *)0xffffffff;
                        pTVar49 = (Timer *)ArmorRewards::GetArmorRewardsID(pAStack_204,(void *)0x0);
                        pLStack_c0 = (LocalPlayer *)0xffffffff;
                        pAStack_238 = (ArmorRewardsVerify *)func_0x00e919f4(*(undefined4 *)puVar7);
                        pLStack_c0 = (LocalPlayer *)0xffffffff;
                        ArmorRewardsVerify::_ctor(pAStack_238,(int)pTVar49,(void *)0x0);
                        if (pvVar35 != (void *)0x0) {
                          pLStack_c0 = (LocalPlayer *)0xffffffff;
                          System.Collections.Generic.List<Cookie>::GetEnumerator
                                    (&pvStack_16c,pvVar35);
                          pvStack_128 = pvStack_16c;
                          pvStack_124 = pvStack_168;
                          pUStack_120 = pUStack_164;
                          pUStack_11c = pUStack_160;
                          goto LAB_000716c4;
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
  goto LAB_00072d38;
LAB_000716c4:
  pLStack_c0 = (LocalPlayer *)0x93;
  bVar24 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                     (&pvStack_128,*(void **)puVar11);
  if (bVar24) {
    pLStack_c0 = (LocalPlayer *)0x94;
    pUVar36 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&pvStack_128,*(void **)puVar12);
    if (pUVar36 == (UnityEngine_GUILayoutEntry *)0x0) {
      pLStack_c0 = (LocalPlayer *)0x53;
      func_0x00e899f0();
      pUVar36 = extraout_r2_01;
    }
    if ((0x1b < (uint)pUVar36->minWidth) ||
       ((1 << ((uint)pUVar36->minWidth & 0xff) & 0xc000038U) == 0)) {
      uVar27 = *(undefined4 *)puVar5;
      pLStack_c0 = (LocalPlayer *)0x54;
      func_0x00e87108(uVar27);
      pLStack_c0 = (LocalPlayer *)0x55;
      piVar37 = (int *)func_0x00e860a0(uVar27,8);
      if (piVar37 == (int *)0x0) {
        pLStack_c0 = (LocalPlayer *)0x56;
        func_0x00e899f0();
        piVar37 = extraout_r1_05;
      }
      if (piVar37[3] == 0) {
        pLStack_c0 = (LocalPlayer *)0x57;
        func_0x00e89b48();
        pLStack_c0 = (LocalPlayer *)0x58;
        func_0x00e89944();
      }
      puVar38 = *(undefined4 **)puVar22;
      if (puVar38 == (undefined4 *)0x0) {
        uVar27 = 0;
LAB_00071566:
        uVar52 = CONCAT44(pAStack_204,uVar27);
      }
      else {
        pLStack_c0 = (LocalPlayer *)0x59;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
        if (iVar28 == 1) {
          uVar27 = *(undefined4 *)puVar22;
          goto LAB_00071566;
        }
        pLStack_c0 = (LocalPlayer *)0x5a;
        func_0x00e89c8c();
        pLStack_c0 = (LocalPlayer *)0x5b;
        uVar52 = func_0x00047c54();
        piVar37 = extraout_r2_02;
      }
      pAStack_204 = (ArmorRewards *)((ulonglong)uVar52 >> 0x20);
      piVar37[4] = (int)uVar52;
      pLStack_c0 = (LocalPlayer *)0x5c;
      iStack_170 = ArmorRewards::GetArmorRewardsID(pAStack_204,(void *)0x0);
      pLStack_c0 = (LocalPlayer *)0x5d;
      puVar38 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_170);
      if ((uint)piVar37[3] < 2) {
        pLStack_c0 = (LocalPlayer *)0x5e;
        func_0x00e89b48();
        pLStack_c0 = (LocalPlayer *)0x5f;
        func_0x00e89944();
      }
      if (puVar38 != (undefined4 *)0x0) {
        pLStack_c0 = (LocalPlayer *)0x60;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
        if (iVar28 == 0) {
          pLStack_c0 = (LocalPlayer *)0x61;
          func_0x00e89c8c();
          pLStack_c0 = (LocalPlayer *)0x62;
          func_0x00047c54();
          puVar38 = extraout_r1_06;
        }
      }
      piVar37[5] = (int)puVar38;
      if ((uint)piVar37[3] < 3) {
        pLStack_c0 = (LocalPlayer *)0x63;
        func_0x00e89b48();
        pLStack_c0 = (LocalPlayer *)0x64;
        func_0x00e89944();
      }
      if (pLStack_1e0->klass == (undefined4 *)0x0) {
        pvVar35 = (void *)0x0;
LAB_00071602:
        uVar52 = CONCAT44(pUVar36,pvVar35);
      }
      else {
        pLStack_c0 = (LocalPlayer *)0x65;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*(undefined4 *)pLStack_1e0->klass)
        ;
        if (iVar28 == 1) {
          pvVar35 = pLStack_1e0->klass;
          goto LAB_00071602;
        }
        pLStack_c0 = (LocalPlayer *)0x66;
        func_0x00e89c8c();
        pLStack_c0 = (LocalPlayer *)0x67;
        uVar52 = func_0x00047c54();
        piVar37 = extraout_r2_03;
      }
      piVar37[6] = (int)uVar52;
      fStack_174 = *(float *)((int)((ulonglong)uVar52 >> 0x20) + 8);
      pLStack_c0 = (LocalPlayer *)0x68;
      iVar28 = func_0x00e91990(*(undefined4 *)puVar19,&fStack_174);
      if (iVar28 == 0) {
        pLStack_c0 = (LocalPlayer *)0x69;
        func_0x00e899f0();
      }
      pLStack_c0 = (LocalPlayer *)0x6a;
      func_0x00e97d5c(&pUStack_f0,3);
      pLStack_c0 = (LocalPlayer *)0x6b;
      puVar38 = (undefined4 *)(*(code *)*puStack_ec)(pUStack_f0);
      if ((uint)piVar37[3] < 4) {
        pLStack_c0 = (LocalPlayer *)0x6c;
        func_0x00e89b48();
        pLStack_c0 = (LocalPlayer *)0x6d;
        func_0x00e89944();
      }
      if (puVar38 != (undefined4 *)0x0) {
        pLStack_c0 = (LocalPlayer *)0x6e;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
        if (iVar28 == 0) {
          pLStack_c0 = (LocalPlayer *)0x6f;
          func_0x00e89c8c();
          pLStack_c0 = (LocalPlayer *)0x70;
          func_0x00047c54();
          puVar38 = extraout_r1_07;
        }
      }
      piVar37[7] = (int)puVar38;
      if ((uint)piVar37[3] < 5) {
        pLStack_c0 = (LocalPlayer *)0x71;
        func_0x00e89b48();
        pLStack_c0 = (LocalPlayer *)0x72;
        func_0x00e89944();
      }
      if (pLStack_1e0->klass == (undefined4 *)0x0) {
        pvVar35 = (void *)0x0;
LAB_000716e6:
        uVar52 = CONCAT44(pLStack_214,pvVar35);
        piVar47 = piVar37;
      }
      else {
        pLStack_c0 = (LocalPlayer *)0x73;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*(undefined4 *)pLStack_1e0->klass)
        ;
        if (iVar28 == 1) {
          pvVar35 = pLStack_1e0->klass;
          goto LAB_000716e6;
        }
        pLStack_c0 = (LocalPlayer *)0x74;
        func_0x00e89c8c();
        pLStack_c0 = (LocalPlayer *)0x75;
        uVar52 = func_0x00047c54();
        pUVar36 = extraout_r2_04;
        piVar47 = extraout_r3;
      }
      pLStack_214 = (LocalPlayer *)((ulonglong)uVar52 >> 0x20);
      piVar47[8] = (int)uVar52;
      fStack_178 = pUVar36->maxWidth;
      pLStack_c0 = (LocalPlayer *)0x76;
      puVar38 = (undefined4 *)func_0x00e91990(pLStack_214->klass,&fStack_178);
      if ((uint)piVar37[3] < 6) {
        pLStack_c0 = (LocalPlayer *)0x77;
        func_0x00e89b48();
        pLStack_c0 = (LocalPlayer *)0x78;
        func_0x00e89944();
      }
      if (puVar38 != (undefined4 *)0x0) {
        pLStack_c0 = (LocalPlayer *)0x79;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
        if (iVar28 == 0) {
          pLStack_c0 = (LocalPlayer *)0x7a;
          func_0x00e89c8c();
          pLStack_c0 = (LocalPlayer *)0x7b;
          func_0x00047c54();
          puVar38 = extraout_r1_08;
        }
      }
      piVar37[9] = (int)puVar38;
      if ((uint)piVar37[3] < 7) {
        pLStack_c0 = (LocalPlayer *)0x7c;
        func_0x00e89b48();
        pLStack_c0 = (LocalPlayer *)0x7d;
        func_0x00e89944();
      }
      if (pLStack_1e0->klass == (undefined4 *)0x0) {
        pvVar35 = (void *)0x0;
LAB_00071778:
        uVar52 = CONCAT44(pLStack_1e0,pvVar35);
      }
      else {
        pLStack_c0 = (LocalPlayer *)0x7e;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*(undefined4 *)pLStack_1e0->klass)
        ;
        if (iVar28 == 1) {
          pvVar35 = pLStack_1e0->klass;
          goto LAB_00071778;
        }
        pLStack_c0 = (LocalPlayer *)0x7f;
        func_0x00e89c8c();
        pLStack_c0 = (LocalPlayer *)0x80;
        uVar52 = func_0x00047c54();
        pAStack_238 = extraout_r2_06;
        piVar37 = extraout_r3_00;
      }
      pLStack_1e0 = (LocalPlayer *)((ulonglong)uVar52 >> 0x20);
      piVar37[10] = (int)uVar52;
      if (pAStack_238 == (ArmorRewardsVerify *)0x0) {
        pLStack_c0 = (LocalPlayer *)0x81;
        func_0x00e899f0();
        pAStack_238 = extraout_r2_05;
      }
      pLStack_c0 = (LocalPlayer *)0x82;
      ArmorRewardsVerify::GetSkill(pAStack_238,(int)pUVar36->minWidth,(void *)0x0);
      pLStack_c0 = (LocalPlayer *)0x83;
      puVar38 = (undefined4 *)
                func_0x00e91990(extraout_r0_00,extraout_r0_00,pLStack_214->klass,auStack_17c);
      if ((uint)piVar37[3] < 8) {
        pLStack_c0 = (LocalPlayer *)0x84;
        func_0x00e89b48();
        pLStack_c0 = (LocalPlayer *)0x85;
        func_0x00e89944();
      }
      if (puVar38 != (undefined4 *)0x0) {
        pLStack_c0 = (LocalPlayer *)0x86;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
        if (iVar28 == 0) {
          pLStack_c0 = (LocalPlayer *)0x87;
          func_0x00e89c8c();
          pLStack_c0 = (LocalPlayer *)0x88;
          func_0x00047c54();
          puVar38 = extraout_r1_09;
        }
      }
      piVar37[0xb] = (int)puVar38;
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        pLStack_c0 = (LocalPlayer *)0x89;
        func_0x00e97f1c();
      }
      pLStack_c0 = (LocalPlayer *)0x8a;
      pSVar32 = System.String::Concat((void *)0x0,piVar37,(void *)0x0);
      pLStack_c0 = (LocalPlayer *)0x8b;
      UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
      pLStack_c0 = (LocalPlayer *)0x8c;
      iVar28 = ArmorRewards::GetArmorRewardsID(pAStack_204,(void *)0x0);
      pvVar35 = (void *)pUVar36->maxWidth;
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar35);
      fVar51 = pUVar36->minWidth;
      pLStack_c0 = (LocalPlayer *)0x8d;
      ArmorRewardsVerify::GetSkill(pAStack_238,(int)fVar51,(void *)0x0);
      pLStack_c0 = (LocalPlayer *)0x8e;
      pVVar39 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
      pLStack_c0 = (LocalPlayer *)0x8f;
      VerifyData::_ctor(pVVar39,iVar28,(int)fVar51,realValue_00,realValue_00,pvVar35);
      if (pTStack_c8 == (Timer *)0x0) {
        pLStack_c0 = (LocalPlayer *)0x90;
        func_0x00e899f0();
      }
      pLStack_c0 = (LocalPlayer *)0x91;
      func_0x00e97d5c(&pvStack_e8,0x16,pTStack_c8);
      pLStack_c0 = (LocalPlayer *)0x92;
      (*pTStack_e4->klass)(pvStack_e8,pVVar39);
    }
    goto LAB_000716c4;
  }
  pWVar26 = (Weapon *)0x394;
  uStack_18c = CONCAT44(pvStack_124,pvStack_128);
  auVar53._8_4_ = pUStack_120;
  auVar53._0_8_ = uStack_18c;
  auVar53._12_4_ = pUStack_11c;
  pTVar49 = (Timer *)0xffffffff;
  uStack_184 = auVar53._8_8_;
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  iVar28 = func_0x00e91990(*(undefined4 *)puVar13);
  __this = pLStack_1e0;
  pLVar43 = pLStack_214;
  pLVar40 = pLStack_1e0;
  if (iVar28 == 0) goto LAB_00072d5e;
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  func_0x00e97d9c(&pUStack_e0,0,*(undefined4 *)puVar3);
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  (*(code *)*puStack_dc)(pUStack_e0);
LAB_00071b86:
  pTVar49 = pTStack_c8;
  __this = (LocalPlayer *)0xffffffff;
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  pWVar26 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar18);
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pWVar26,pTVar49,(void *)0x0);
  if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e97f1c();
  }
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pLVar29 = pLStack_1e0;
  if (pGVar30 == (GameApp *)0x0) goto LAB_00072d38;
  pTVar49 = (Timer *)0xffffffff;
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  pNVar31 = GameApp::GetNetworkManager(pGVar30,(void *)0x0);
  pLVar43 = pLStack_1e0;
  pLVar40 = pLStack_1e0;
  if (pNVar31 == (NetworkManager *)0x0) goto LAB_00072d5e;
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  NetworkManager::SendRequest(pNVar31,pWVar26,(void *)0x0);
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  pvVar35 = (void *)func_0x00e919f4(*(undefined4 *)puVar17);
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar35,*(void **)puVar16);
  pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
  if (pWVar26 == (Weapon *)0x0) {
LAB_0007291c:
    __this = (LocalPlayer *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pTVar49 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar18);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pTVar49,pvVar35,(void *)0x0);
    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e97f1c();
    }
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pLStack_214 = pLStack_1e0;
    if (pGVar30 == (GameApp *)0x0) {
LAB_00072d38:
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e899f0();
      pLVar40 = pLVar29;
LAB_00072d46:
      pWVar26 = (Weapon *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89c8c();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00047c54();
LAB_00072d52:
      pLStack_c0 = (LocalPlayer *)pTVar49;
      func_0x00e89c8c();
      pLStack_c0 = (LocalPlayer *)pTVar49;
      func_0x00047c54();
      pLVar43 = pLStack_214;
      goto LAB_00072d5e;
    }
    pWVar26 = (Weapon *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pNVar31 = GameApp::GetNetworkManager(pGVar30,(void *)0x0);
    pLStack_214 = pLStack_1e0;
    if (pNVar31 != (NetworkManager *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      NetworkManager::SendRequest(pNVar31,pTVar49,(void *)0x0);
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      pvVar35 = (void *)func_0x00e919f4(*(undefined4 *)puVar17);
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvVar35,*(void **)puVar16);
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar30 != (GameApp *)0x0) {
        pWVar26 = (Weapon *)0xffffffff;
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        pUVar33 = GameApp::GetUserState(pGVar30,(void *)0x0);
        __this = (LocalPlayer *)puVar4;
        if (pUVar33 == (UserState *)0x0) goto LAB_00072d64;
        __this_04 = pUVar33->weaponUpgrade;
        if (__this_04 == (WeaponUpgrade *)0x0) {
LAB_00072cb4:
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          pTVar49 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar18);
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pTVar49,pvVar35,(void *)0x0)
          ;
          if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            func_0x00e97f1c();
          }
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          __this = (LocalPlayer *)puVar4;
          pLStack_214 = pLStack_1e0;
          if (pGVar30 != (GameApp *)0x0) {
            pWVar26 = (Weapon *)0xffffffff;
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            pNVar31 = GameApp::GetNetworkManager(pGVar30,(void *)0x0);
            pLStack_214 = pLStack_1e0;
            if (pNVar31 != (NetworkManager *)0x0) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              NetworkManager::SendRequest(pNVar31,pTVar49,(void *)0x0);
LAB_00072d0e:
              func_0x00e0bfa4(auStack_c4);
              return;
            }
            goto LAB_00072d64;
          }
        }
        else {
          pLVar29 = (LocalPlayer *)0xffffffff;
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          pLVar43 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd24);
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          WeaponUpgradeVerify::_ctor((WeaponUpgradeVerify *)pLVar43,(void *)0x0);
          puVar17 = PTR_DAT_0127cfc4;
          level = (Timer *)0x0;
          while( true ) {
            iVar28 = *(int *)puVar15;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e97f1c();
              iVar28 = *(int *)puVar15;
            }
            if (*(int *)(*(int *)(iVar28 + 0x50) + 0x84) <= (int)level) goto LAB_00072cb4;
            uVar27 = *(undefined4 *)puVar5;
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            func_0x00e87108(uVar27);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            piVar37 = (int *)func_0x00e860a0(uVar27,6);
            pTVar49 = level;
            __this = (LocalPlayer *)puVar4;
            pLStack_214 = pLStack_1e0;
            if (piVar37 == (int *)0x0) break;
            if (piVar37[3] == 0) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89b48();
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89944();
            }
            puVar38 = *(undefined4 **)puVar17;
            pLVar40 = pLVar29;
            if (puVar38 == (undefined4 *)0x0) {
              iVar28 = 0;
            }
            else {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
              pLStack_214 = pLStack_1e0;
              if (iVar28 != 1) goto LAB_00072d46;
              iVar28 = *(int *)puVar17;
            }
            piVar37[4] = iVar28;
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            pTStack_1cc = level;
            pLStack_214 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar4,&pTStack_1cc);
            if ((uint)piVar37[3] < 2) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89b48();
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89944();
            }
            pTVar49 = (Timer *)puVar4;
            if (pLStack_214 != (LocalPlayer *)0x0) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),pLStack_214->klass);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar37[5] = (int)pLStack_214;
            if ((uint)piVar37[3] < 3) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89b48();
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89944();
            }
            __this = pLStack_1e0;
            if (pLStack_1e0->klass == (undefined4 *)0x0) {
              pvVar50 = (void *)0x0;
            }
            else {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),
                                       *(undefined4 *)pLStack_1e0->klass);
              if (iVar28 != 1) goto LAB_00072d46;
              pvVar50 = pLStack_1e0->klass;
            }
            piVar37[6] = (int)pvVar50;
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            iStack_1d0 = WeaponUpgrade::GetDamage(__this_04,(int)level,(void *)0x0);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            puVar38 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_1d0);
            if ((uint)piVar37[3] < 4) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89b48();
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar38 != (undefined4 *)0x0) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar37[7] = (int)puVar38;
            if ((uint)piVar37[3] < 5) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89b48();
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89944();
            }
            if (pLStack_1e0->klass == (undefined4 *)0x0) {
              pvVar50 = (void *)0x0;
            }
            else {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),
                                       *(undefined4 *)pLStack_1e0->klass);
              if (iVar28 != 1) goto LAB_00072d46;
              pvVar50 = pLStack_1e0->klass;
            }
            piVar37[8] = (int)pvVar50;
            __this = pLVar43;
            if (pLVar43 == (LocalPlayer *)0x0) break;
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            iStack_1d4 = WeaponUpgradeVerify::GetDamage
                                   ((WeaponUpgradeVerify *)pLVar43,(int)level,(void *)0x0);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            puVar38 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_1d4);
            if ((uint)piVar37[3] < 6) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89b48();
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar38 != (undefined4 *)0x0) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar37[9] = (int)puVar38;
            if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e97f1c();
            }
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            pSVar32 = System.String::Concat((void *)0x0,piVar37,(void *)0x0);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            iVar28 = WeaponUpgrade::GetDamage(__this_04,(int)level,(void *)0x0);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            __this = (LocalPlayer *)
                     WeaponUpgradeVerify::GetDamage
                               ((WeaponUpgradeVerify *)pLVar43,(int)level,(void *)0x0);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            pVVar39 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            VerifyData::_ctor(pVVar39,(int)level,iVar28,(int)__this,(void *)0x0);
            pTVar49 = level;
            pLStack_214 = (LocalPlayer *)puVar4;
            if (pvVar35 == (void *)0x0) break;
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            func_0x00e97d5c(&pUStack_e0,0x16);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            (*(code *)*puStack_dc)(pUStack_e0,pVVar39);
            level = (Timer *)((int)&level->klass + 1);
          }
        }
      }
      goto LAB_00072d38;
    }
LAB_00072d64:
    pLStack_c0 = (LocalPlayer *)pWVar26;
    func_0x00e899f0();
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e0bfa0();
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00047c54(uStack_210);
LAB_00072d80:
    pLVar40 = pLStack_214;
    pLStack_c0 = __this;
    func_0x00e899f0();
  }
  else {
    pTVar49 = (Timer *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)Weapon::get_GunID(pWVar26,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pLVar40 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd28);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    WeaponVerify::_ctor((WeaponVerify *)pLVar40,(int)pWVar26,(void *)0x0);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pLVar43 = pLStack_1e0;
    if (pWVar41 == (Weapon *)0x0) {
LAB_00072d5e:
      pLStack_214 = pLVar43;
      pLStack_c0 = (LocalPlayer *)pTVar49;
      func_0x00e899f0();
      pLVar29 = pLVar40;
      goto LAB_00072d64;
    }
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    iStack_190 = Weapon::get_GunID(pWVar41,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pvVar50 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_190);
    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e97f1c();
    }
    pTVar49 = (Timer *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pSVar32 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cfa4,pvVar50,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
    pWVar26 = *(Weapon **)puVar5;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e87108(pWVar26);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e860a0(pWVar26,4);
    pLVar43 = pLStack_214;
    if (__this == (LocalPlayer *)0x0) goto LAB_00072d5e;
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    pWVar26 = (Weapon *)PTR_DAT_0127cfa8;
    if (*(undefined4 **)PTR_DAT_0127cfa8 != (undefined4 *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfa8);
      if (iVar28 == 1) {
        pUVar42 = pWVar26->klass;
        goto LAB_00071d12;
      }
      goto LAB_00072d52;
    }
    pUVar42 = (UnityEngine_CharacterController *)0x0;
LAB_00071d12:
    __this->cc = pUVar42;
    pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = (Timer *)0xffffffff;
    pLVar29 = pLVar40;
    if (pWVar26 == (Weapon *)0x0) goto LAB_00072d38;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetRange(pWVar26,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,auStack_194);
    if (__this->playerTransform < (UnityEngine_Transform *)0x2) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    __this->userID = (int)pWVar26;
    if (__this->playerTransform < (UnityEngine_Transform *)0x3) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    pTVar49 = (Timer *)0xffffffff;
    if (pLStack_1e0->klass != (undefined4 *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               *(undefined4 *)pLStack_1e0->klass);
      if (iVar28 == 1) {
        pvVar50 = pLStack_1e0->klass;
        goto LAB_00071da2;
      }
      goto LAB_00072d46;
    }
    pvVar50 = (void *)0x0;
LAB_00071da2:
    *(void **)&__this->seatID = pvVar50;
    if (pLVar40 == (LocalPlayer *)0x0) goto LAB_00072d38;
    pUStack_198 = pLVar40->playerObj;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,&pUStack_198);
    if (__this->playerTransform < (UnityEngine_Transform *)0x4) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar49 = (Timer *)0xffffffff;
    __this->weapon = pWVar26;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pSVar32 = System.String::Concat((void *)0x0,__this,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
    pWVar26 = *(Weapon **)puVar5;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e87108(pWVar26);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e860a0(pWVar26,4);
    if (__this == (LocalPlayer *)0x0) goto LAB_00072d5e;
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    pWVar26 = (Weapon *)PTR_DAT_0127cfac;
    if (*(undefined4 **)PTR_DAT_0127cfac == (undefined4 *)0x0) {
      pUVar42 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfac);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar42 = pWVar26->klass;
    }
    __this->cc = pUVar42;
    pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = (Timer *)0xffffffff;
    if (pWVar26 == (Weapon *)0x0) goto LAB_00072d38;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetDamageInit(pWVar26,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,auStack_19c);
    if (__this->playerTransform < (UnityEngine_Transform *)0x2) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    __this->userID = (int)pWVar26;
    if (__this->playerTransform < (UnityEngine_Transform *)0x3) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pLStack_1e0->klass == (undefined4 *)0x0) {
      pvVar50 = (void *)0x0;
    }
    else {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               *(undefined4 *)pLStack_1e0->klass);
      pTVar49 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar50 = pLStack_1e0->klass;
    }
    *(void **)&__this->seatID = pvVar50;
    pUStack_1a0 = pLVar40->playerTransform;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,&pUStack_1a0);
    if (__this->playerTransform < (UnityEngine_Transform *)0x4) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar49 = (Timer *)0xffffffff;
    __this->weapon = pWVar26;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pSVar32 = System.String::Concat((void *)0x0,__this,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
    pWVar26 = *(Weapon **)puVar5;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e87108(pWVar26);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e860a0(pWVar26,4);
    if (__this == (LocalPlayer *)0x0) goto LAB_00072d5e;
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    pWVar26 = (Weapon *)PTR_DAT_0127cfb0;
    if (*(undefined4 **)PTR_DAT_0127cfb0 == (undefined4 *)0x0) {
      pUVar42 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb0);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar42 = pWVar26->klass;
    }
    __this->cc = pUVar42;
    pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = (Timer *)0xffffffff;
    if (pWVar26 == (Weapon *)0x0) goto LAB_00072d38;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetSplashDamageInit(pWVar26,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,auStack_1a4);
    if (__this->playerTransform < (UnityEngine_Transform *)0x2) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    __this->userID = (int)pWVar26;
    if (__this->playerTransform < (UnityEngine_Transform *)0x3) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pLStack_1e0->klass == (undefined4 *)0x0) {
      pvVar50 = (void *)0x0;
    }
    else {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               *(undefined4 *)pLStack_1e0->klass);
      pTVar49 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar50 = pLStack_1e0->klass;
    }
    *(void **)&__this->seatID = pvVar50;
    pUStack_1a8 = pLVar40->cc;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,&pUStack_1a8);
    if (__this->playerTransform < (UnityEngine_Transform *)0x4) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar49 = (Timer *)0xffffffff;
    __this->weapon = pWVar26;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pSVar32 = System.String::Concat((void *)0x0,__this,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
    pWVar26 = *(Weapon **)puVar5;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e87108(pWVar26);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e860a0(pWVar26,4);
    if (__this == (LocalPlayer *)0x0) goto LAB_00072d5e;
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    pWVar26 = (Weapon *)PTR_DAT_0127cfb4;
    if (*(undefined4 **)PTR_DAT_0127cfb4 == (undefined4 *)0x0) {
      pUVar42 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb4);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar42 = pWVar26->klass;
    }
    __this->cc = pUVar42;
    pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = (Timer *)0xffffffff;
    if (pWVar26 == (Weapon *)0x0) goto LAB_00072d38;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetSplashDuration(pWVar26,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,auStack_1ac);
    if (__this->playerTransform < (UnityEngine_Transform *)0x2) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    __this->userID = (int)pWVar26;
    if (__this->playerTransform < (UnityEngine_Transform *)0x3) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pLStack_1e0->klass == (undefined4 *)0x0) {
      pvVar50 = (void *)0x0;
    }
    else {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               *(undefined4 *)pLStack_1e0->klass);
      pTVar49 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar50 = pLStack_1e0->klass;
    }
    *(void **)&__this->seatID = pvVar50;
    iStack_1b0 = pLVar40->userID;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,&iStack_1b0);
    if (__this->playerTransform < (UnityEngine_Transform *)0x4) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar49 = (Timer *)0xffffffff;
    __this->weapon = pWVar26;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pSVar32 = System.String::Concat((void *)0x0,__this,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
    pWVar26 = *(Weapon **)puVar5;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e87108(pWVar26);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e860a0(pWVar26,4);
    if (__this == (LocalPlayer *)0x0) goto LAB_00072d5e;
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    pWVar26 = (Weapon *)PTR_DAT_0127cfb8;
    if (*(undefined4 **)PTR_DAT_0127cfb8 == (undefined4 *)0x0) {
      pUVar42 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb8);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar42 = pWVar26->klass;
    }
    __this->cc = pUVar42;
    pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = (Timer *)0xffffffff;
    if (pWVar26 == (Weapon *)0x0) goto LAB_00072d38;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetBombRangeInit(pWVar26,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,auStack_1b4);
    if (__this->playerTransform < (UnityEngine_Transform *)0x2) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    __this->userID = (int)pWVar26;
    if (__this->playerTransform < (UnityEngine_Transform *)0x3) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pLStack_1e0->klass == (undefined4 *)0x0) {
      pvVar50 = (void *)0x0;
    }
    else {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               *(undefined4 *)pLStack_1e0->klass);
      pTVar49 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar50 = pLStack_1e0->klass;
    }
    *(void **)&__this->seatID = pvVar50;
    uStack_1b8 = *(undefined4 *)&pLVar40->seatID;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,&uStack_1b8);
    if (__this->playerTransform < (UnityEngine_Transform *)0x4) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar49 = (Timer *)0xffffffff;
    __this->weapon = pWVar26;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pSVar32 = System.String::Concat((void *)0x0,__this,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
    pWVar26 = *(Weapon **)puVar5;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e87108(pWVar26);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e860a0(pWVar26,4);
    if (__this == (LocalPlayer *)0x0) goto LAB_00072d5e;
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    pWVar26 = (Weapon *)PTR_DAT_0127cfbc;
    if (*(undefined4 **)PTR_DAT_0127cfbc == (undefined4 *)0x0) {
      pUVar42 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfbc);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar42 = pWVar26->klass;
    }
    __this->cc = pUVar42;
    pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = (Timer *)0xffffffff;
    if (pWVar26 == (Weapon *)0x0) goto LAB_00072d38;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetAttackFrenquencyInit(pWVar26,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,auStack_1bc);
    if (__this->playerTransform < (UnityEngine_Transform *)0x2) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    __this->userID = (int)pWVar26;
    if (__this->playerTransform < (UnityEngine_Transform *)0x3) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pLStack_1e0->klass == (undefined4 *)0x0) {
      pvVar50 = (void *)0x0;
    }
    else {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               *(undefined4 *)pLStack_1e0->klass);
      pTVar49 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar50 = pLStack_1e0->klass;
    }
    *(void **)&__this->seatID = pvVar50;
    pWStack_1c0 = pLVar40->weapon;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,&pWStack_1c0);
    if (__this->playerTransform < (UnityEngine_Transform *)0x4) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar49 = (Timer *)0xffffffff;
    __this->weapon = pWVar26;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pSVar32 = System.String::Concat((void *)0x0,__this,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
    pWVar26 = *(Weapon **)puVar5;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e87108(pWVar26);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e860a0(pWVar26,4);
    if (__this == (LocalPlayer *)0x0) goto LAB_00072d5e;
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    pWVar26 = (Weapon *)PTR_DAT_0127cfc0;
    if (*(undefined4 **)PTR_DAT_0127cfc0 == (undefined4 *)0x0) {
      pUVar42 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfc0);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar42 = pWVar26->klass;
    }
    __this->cc = pUVar42;
    pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = (Timer *)0xffffffff;
    if (pWVar26 == (Weapon *)0x0) goto LAB_00072d38;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetSpeedDrag(pWVar26,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,auStack_1c4);
    if (__this->playerTransform < (UnityEngine_Transform *)0x2) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    __this->userID = (int)pWVar26;
    if (__this->playerTransform < (UnityEngine_Transform *)0x3) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pLStack_1e0->klass == (undefined4 *)0x0) {
      pvVar50 = (void *)0x0;
    }
    else {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               *(undefined4 *)pLStack_1e0->klass);
      pTVar49 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar50 = pLStack_1e0->klass;
    }
    *(void **)&__this->seatID = pvVar50;
    pvStack_1c8 = pLVar40->weaponList;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,&pvStack_1c8);
    if (__this->playerTransform < (UnityEngine_Transform *)0x4) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar49 = (Timer *)0xffffffff;
    __this->weapon = pWVar26;
    pWVar26 = (Weapon *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pSVar32 = System.String::Concat((void *)0x0,__this,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d64;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pLStack_214 = (LocalPlayer *)0x0;
    iVar28 = Weapon::get_GunID(pWVar41,(void *)0x0);
    pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar26 == (Weapon *)0x0) goto LAB_00072d38;
    __this = (LocalPlayer *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetRange(pWVar26,(void *)0x0);
    uVar27 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar27,pLVar40->playerObj);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar20);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pWVar26,iVar28,0,realValue_01,verifyValue,method_00);
    pTVar49 = method_00;
    if (pvVar35 == (void *)0x0) goto LAB_00072d80;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e97d5c(&pUStack_e0,0x16);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    (*(code *)*puStack_dc)(pUStack_e0,pWVar26);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar26 = (Weapon *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pLStack_214 = (LocalPlayer *)0x0;
    iVar28 = Weapon::get_GunID(pWVar41,(void *)0x0);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d64;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetDamageInit(pWVar41,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,pLVar40->playerTransform);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)puVar20);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    VerifyData::_ctor((VerifyData *)__this,iVar28,1,realValue_02,verifyValue_00,method_01);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e97d5c(&pUStack_e0,0x16,pvVar35);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    (*(code *)*puStack_dc)(pUStack_e0,__this);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_01;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar26 = (Weapon *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pLStack_214 = (LocalPlayer *)0x0;
    iVar28 = Weapon::get_GunID(pWVar41,(void *)0x0);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_01;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d64;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetSplashDamageInit(pWVar41,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,pLVar40->cc);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)puVar20);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    VerifyData::_ctor((VerifyData *)__this,iVar28,2,realValue_03,verifyValue_01,method_02);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e97d5c(&pUStack_e0,0x16,pvVar35);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    (*(code *)*puStack_dc)(pUStack_e0,__this);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_02;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar26 = (Weapon *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pLStack_214 = (LocalPlayer *)0x0;
    iVar28 = Weapon::get_GunID(pWVar41,(void *)0x0);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_02;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d64;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetSplashDuration(pWVar41,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,pLVar40->userID);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)puVar20);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    VerifyData::_ctor((VerifyData *)__this,iVar28,3,realValue_04,verifyValue_02,method_03);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e97d5c(&pUStack_e0,0x16,pvVar35);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    (*(code *)*puStack_dc)(pUStack_e0,__this);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_03;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar26 = (Weapon *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pLStack_214 = (LocalPlayer *)0x0;
    iVar28 = Weapon::get_GunID(pWVar41,(void *)0x0);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_03;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d64;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetBombRangeInit(pWVar41,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,*(undefined4 *)&pLVar40->seatID);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)puVar20);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    VerifyData::_ctor((VerifyData *)__this,iVar28,4,realValue_05,verifyValue_03,method_04);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e97d5c(&pUStack_e0,0x16,pvVar35);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    (*(code *)*puStack_dc)(pUStack_e0,__this);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_04;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar26 = (Weapon *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    iVar28 = Weapon::get_GunID(pWVar41,(void *)0x0);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_04;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d64;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetAttackFrenquencyInit(pWVar41,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,pLVar40->weapon);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)puVar20);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    VerifyData::_ctor((VerifyData *)__this,iVar28,5,realValue_06,verifyValue_04,method_05);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e97d5c(&pUStack_e0,0x16,pvVar35);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    (*(code *)*puStack_dc)(pUStack_e0,__this);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_05;
    pLStack_214 = pLVar40;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d38;
    pLVar29 = (LocalPlayer *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)0x0;
    iVar28 = Weapon::get_GunID(pWVar41,(void *)0x0);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_05;
    if (pWVar41 != (Weapon *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      Weapon::GetSpeedDrag(pWVar41,(void *)0x0);
      unaff_d8 = CONCAT44(uVar27,pLVar40->weaponList);
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      pVVar39 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      VerifyData::_ctor(pVVar39,iVar28,6,realValue_07,verifyValue_05,method_06);
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e97d5c(&pUStack_e0,0x16,pvVar35);
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      (*(code *)*puStack_dc)(pUStack_e0,pVVar39);
      goto LAB_0007291c;
    }
  }
  pLStack_c0 = pLVar29;
  iVar28 = func_0x00e899f0();
  uStackY_274 = 0x72d8f;
  uStackY_294 = unaff_d8;
  pLStackY_28c = pLVar40;
  pLStackY_288 = pLVar29;
  pWStackY_284 = pWVar26;
  pTStackY_280 = pTVar49;
  pLStackY_27c = __this;
  ppTStackY_278 = &pTStack_38;
  if (cRam0141c4cc == '\0') {
    uVar27 = func_0x00e8e7f8(0xf5);
    *(undefined4 *)PTR_DAT_0127cc88 = uVar27;
    cRam0141c4cc = '\x01';
  }
  if (*(Timer **)(iVar28 + 0x158) == (Timer *)0x0) goto LAB_00072f06;
  bVar24 = Timer::Ready(*(Timer **)(iVar28 + 0x158),(void *)0x0);
  if (!bVar24) {
    return;
  }
  __this_05 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_05 == (TimeManager *)0x0) goto LAB_00072f06;
  bVar24 = TimeManager::get_NetworkTimeSynchronized(__this_05,(void *)0x0);
  if (!bVar24) {
    return;
  }
  iVar44 = *(int *)(iVar28 + 0x168);
  pvVar35 = extraout_r1_10;
  if (iVar44 != 0) {
    pvVar35 = *(void **)(iVar28 + 0xc);
  }
  if (iVar44 == 0 || pvVar35 == (void *)0x0) goto LAB_00072f06;
  pvVar50 = *(void **)(iVar44 + 8);
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStackY_2ac + 0xc),pvVar35)
  ;
  rhs.y = (float)extraout_s4;
  rhs.x = (float)extraout_s3;
  rhs.z = extraout_s5;
  bVar24 = UnityEngine.Vector3::op_Inequality((void *)0x0,UVar1,rhs,pvVar50);
  if (bVar24) {
LAB_00072e58:
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_2c4 + 0xc),*(void **)(iVar28 + 0xc));
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    UVar1 = UnityEngine.Transform::get_eulerAngles
                      ((UnityEngine_Transform *)auStackY_2c4,*(void **)(iVar28 + 0xc));
    __this_06 = (SendTransformStateRequest *)
                func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cc88);
    elurAngles.y = (float)extraout_s4_00;
    elurAngles.x = (float)extraout_s3_00;
    elurAngles.z = extraout_s5_00;
    UVar1.y = (float)extraout_s1;
    UVar1.x = (float)extraout_s0;
    UVar1.z = extraout_s2;
    SendTransformStateRequest::_ctor(__this_06,UVar1,elurAngles,(void *)auStackY_2c4._12_4_);
    if (*(NetworkManager **)(iVar28 + 0x164) == (NetworkManager *)0x0) goto LAB_00072f06;
    NetworkManager::SendRequest(*(NetworkManager **)(iVar28 + 0x164),__this_06,(void *)0x0);
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    iVar44 = *(int *)(iVar28 + 0x168);
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_2dc + 0xc),*(void **)(iVar28 + 0xc));
    pvVar35 = extraout_r1_12;
    if (iVar44 != 0) {
      auVar53._0_8_ = uStackY_2cc;
      *(undefined4 *)(iVar44 + 8) = auStackY_2dc._12_4_;
      *(undefined8 *)(iVar44 + 0xc) = uStackY_2cc;
      pvVar35 = *(void **)(iVar28 + 0xc);
    }
    if (iVar44 == 0 || pvVar35 == (void *)0x0) goto LAB_00072f06;
    iVar44 = *(int *)(iVar28 + 0x168);
    UnityEngine.Transform::get_eulerAngles((UnityEngine_Transform *)auStackY_2dc,pvVar35);
    if (iVar44 == 0) goto LAB_00072f06;
    *(undefined4 *)(iVar44 + 0x14) = auStackY_2dc._4_4_;
  }
  else {
    iVar44 = *(int *)(iVar28 + 0x168);
    pvVar35 = extraout_r1_11;
    if (iVar44 != 0) {
      pvVar35 = *(void **)(iVar28 + 0xc);
    }
    if (iVar44 == 0 || pvVar35 == (void *)0x0) goto LAB_00072f06;
    fVar51 = *(float *)(iVar44 + 0x14);
    UnityEngine.Transform::get_eulerAngles((UnityEngine_Transform *)auStackY_2ac,pvVar35);
    if (fVar51 != (float)auStackY_2ac._4_4_) goto LAB_00072e58;
  }
  if (*(Timer **)(iVar28 + 0x158) != (Timer *)0x0) {
    Timer::Do(*(Timer **)(iVar28 + 0x158),(void *)0x0);
    return;
  }
LAB_00072f06:
  pLVar29 = (LocalPlayer *)func_0x00e899f0();
  if (cRam0141c4bc == '\0') {
    uVar27 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    uVar27 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar27;
    cRam0141c4bc = '\x01';
  }
  if (pLVar29->hpRecoveryTimer != (Timer *)0x0) {
    bVar24 = Timer::Ready(pLVar29->hpRecoveryTimer,(void *)0x0);
    if (!bVar24) {
      return;
    }
    bVar24 = Player::InPlayingState((Player *)pLVar29,method_07);
    if (!bVar24) {
      return;
    }
    if (pLVar29->playerSkill != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pLVar29->playerSkill,7,method_08);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar30 != (GameApp *)0x0) &&
          (__this_07 = GameApp::GetGameWorld(pGVar30,(void *)0x0), __this_07 != (GameWorld *)0x0))
         && (pTVar45 = GameWorld::get_TeamSkills(__this_07,(void *)0x0), pTVar45 != (TeamSkill *)0x0
            )) {
        fVar51 = pTVar45->teamHpRecovery;
        pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar30 != (GameApp *)0x0) &&
           (__this_08 = GameApp::GetGameMode(pGVar30,(void *)0x0), __this_08 != (GameMode *)0x0)) {
          uVar52 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                  CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar51),2);
          pvVar35 = (void *)uVar52;
          bVar24 = GameMode::IsVSMode(__this_08,(void *)0x0);
          fVar51 = extraout_s0_00;
          if (bVar24) {
            if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
              fVar51 = (float)func_0x00e97f1c();
            }
            fVar51 = VSMath::GetAutoRecoverInVS((void *)0x0,fVar51,pvVar35);
            pvVar35 = extraout_r0_02;
          }
          RecoveHP(pLVar29,fVar51,pvVar35);
          if (pLVar29->hpRecoveryTimer != (Timer *)0x0) {
            pTVar48 = pLVar29->hpRecoveryTimer->info;
            fVar51 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            if (pTVar48 != (TimerInfo *)0x0) {
              pTVar48->lastDoTime = extraout_r0_03;
              return;
            }
            iVar28 = func_0x00e899f0(fVar51,extraout_s1_00);
            if (*(char *)(iVar28 + 0xc) != '\0') {
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar28 = *(int *)(iVar28 + 8);
              if (iVar28 == 0) {
                iVar28 = func_0x00e899f0();
                if (*(int *)(iVar28 + 8) != 0) {
                  return;
                }
                iVar28 = func_0x00e899f0(0);
                if (*(char *)(iVar28 + 0xc) == '\0') {
                  return;
                }
                fVar51 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                uVar52 = auVar53._0_8_;
                iVar28 = *(int *)(iVar28 + 8);
                if (iVar28 != 0) {
                  uVar52 = CONCAT44(extraout_r0_05,extraout_r0_05);
                  fVar51 = *(float *)(iVar28 + 8);
                }
                uVar52 = FloatVectorSub(uVar52,CONCAT44(extraout_s1_02,fVar51),2,0x20);
                if (iVar28 != 0) {
                  return;
                }
                iVar28 = func_0x00e899f0((int)uVar52,(int)((ulonglong)uVar52 >> 0x20));
                if (cRam0141dc80 == '\0') {
                  uVar27 = func_0x00e8f1d0(0x3d9);
                  *(undefined4 *)PTR_DAT_0127e770 = uVar27;
                  uVar27 = func_0x00e8f1d0(0x130);
                  *(undefined4 *)PTR_DAT_0127cf80 = uVar27;
                  cRam0141dc80 = '\x01';
                }
                puVar6 = PTR_DAT_0127e770;
                *(undefined1 *)(iVar28 + 0x10) = 1;
                *(undefined1 *)(iVar28 + 0x11) = 1;
                *(undefined4 *)(iVar28 + 0x14) = 0x3f800000;
                *(undefined1 *)(iVar28 + 0x18) = 1;
                *(undefined1 *)(iVar28 + 0x19) = 1;
                *(undefined4 *)(iVar28 + 0x1c) = 0x3f800000;
                puVar14 = PTR_DAT_0127cf80;
                *(undefined4 *)(iVar28 + 0x28) = *(undefined4 *)puVar6;
                *(undefined4 *)(iVar28 + 0x2c) = *(undefined4 *)puVar14;
                if (pcRam014249f4 == (code *)0x0) {
                  pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam014249f4)(iVar28);
                return;
              }
              uVar52 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                                      CONCAT44(extraout_s1_01,*(undefined4 *)(iVar28 + 8)),2,0x20);
              if (*(float *)(iVar28 + 0xc) < (float)uVar52) {
                return;
              }
            }
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
