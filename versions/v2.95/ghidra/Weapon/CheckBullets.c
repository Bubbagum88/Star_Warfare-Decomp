// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Weapon__CheckBullets (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf52c

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::CheckBullets(Weapon *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined1 extraout_r0;
  undefined1 extraout_r0_00;
  undefined1 extraout_r0_01;
  AudioManager *pAVar5;
  UnityEngine_AudioClip *pUVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Object *pUVar8;
  System_String *pSVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Transform *pUVar11;
  System_Type *pSVar12;
  UnityEngine_Component *pUVar13;
  void *method_00;
  UnityEngine_AudioClip *pUVar14;
  System_String *pSVar15;
  UnityEngine_Component *pUVar16;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0_02;
  undefined4 uVar17;
  undefined4 extraout_r0_03;
  int *piVar18;
  undefined4 uVar19;
  int iVar20;
  GameApp *pGVar21;
  UserState *pUVar22;
  int iVar23;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *name;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *extraout_r1_04;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_05;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  System_String *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  System_String *extraout_r2_07;
  System_String *str2;
  System_String *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  System_String *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  System_String *extraout_r2_14;
  void *extraout_r2_15;
  void *extraout_r2_16;
  System_String *extraout_r2_17;
  void *method_03;
  void *extraout_r2_18;
  System_String *extraout_r2_19;
  void *extraout_r2_20;
  void *extraout_r2_21;
  System_String *extraout_r2_22;
  void *method_04;
  void *extraout_r2_23;
  void *pvVar24;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  uint uVar25;
  void **ppvVar26;
  undefined4 unaff_r6;
  int **ppiVar27;
  undefined4 unaff_r8;
  int iVar28;
  undefined4 *puVar29;
  float fVar30;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  UnityEngine_Vector3 value_03;
  undefined8 extraout_var_09;
  undefined8 uVar31;
  undefined1 auStackY_7f0 [4];
  int iStackY_7ec;
  undefined1 auStackY_7e8 [4];
  undefined1 auStackY_7e4 [4];
  undefined4 uStackY_7e0;
  undefined *puStackY_7cc;
  undefined *puStackY_7c8;
  int ***pppiStackY_7c4;
  undefined *puStackY_7c0;
  undefined1 *puStackY_7bc;
  int **ppiStackY_758;
  undefined4 uStackY_754;
  undefined1 auStackY_750 [4];
  UnityEngine_GameObject *pUStackY_74c;
  undefined4 *puStackY_748;
  undefined4 *puStackY_744;
  undefined4 *puStackY_740;
  undefined4 uStackY_73c;
  undefined4 *puStackY_738;
  undefined4 uStackY_734;
  undefined4 *puStackY_730;
  undefined4 uStackY_72c;
  undefined4 *puStackY_728;
  undefined4 uStackY_724;
  undefined4 *puStackY_720;
  System_Collections_ArrayList *pSStackY_71c;
  int iStackY_718;
  undefined1 auStackY_714 [4];
  uint uStackY_710;
  undefined *puStackY_6fc;
  undefined *puStackY_6f8;
  int **ppiStackY_6f4;
  undefined *puStackY_6f0;
  undefined1 *puStackY_6ec;
  int *piStackY_680;
  undefined4 uStackY_67c;
  undefined4 uStack_664;
  int iStack_65c;
  int iStack_658;
  undefined4 uStack_654;
  System_String *pSStack_64c;
  undefined4 *puStack_630;
  int *piStack_62c;
  UnityEngine_AudioClip *pUStack_628;
  undefined4 *puStack_624;
  undefined4 *puStack_620;
  undefined4 uStack_61c;
  undefined4 *puStack_618;
  undefined4 uStack_614;
  undefined4 *puStack_610;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined8 uStack_604;
  UnityEngine_Component *pUStack_5fc;
  int iStack_5f8;
  undefined1 auStack_5f4 [4];
  undefined4 uStack_5f0;
  undefined *puStack_5dc;
  undefined *puStack_5d8;
  int **ppiStack_5d4;
  undefined *puStack_5d0;
  undefined1 *puStack_5cc;
  System_String *pSStack_5c0;
  void *pvStack_5bc;
  undefined4 uStack_5b8;
  int iStack_5b4;
  int *piStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  UnityEngine_Component *pUStack_544;
  undefined4 uStack_540;
  UnityEngine_AudioClip *pUStack_53c;
  undefined4 uStack_534;
  UnityEngine_AudioClip *pUStack_530;
  int iStack_52c;
  int iStack_528;
  undefined4 uStack_524;
  undefined4 auStack_520 [3];
  System_String *pSStack_514;
  System_String *pSStack_510;
  undefined4 *puStack_50c;
  int *piStack_508;
  UnityEngine_AudioClip *pUStack_504;
  undefined4 *puStack_500;
  undefined4 *puStack_4fc;
  undefined4 uStack_4f8;
  undefined4 *puStack_4f4;
  undefined4 uStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined8 uStack_4e0;
  int iStack_4d8;
  undefined1 auStack_4d4 [4];
  void **ppvStack_4d0;
  undefined *puStack_4bc;
  undefined *puStack_4b8;
  int *piStack_4b4;
  undefined *puStack_4b0;
  undefined1 *puStack_4ac;
  void *apvStack_4a0 [2];
  undefined4 uStack_498;
  int iStack_494;
  int aiStack_438 [4];
  System_String *pSStack_428;
  undefined4 *puStack_424;
  int *piStack_420;
  undefined4 *puStack_41c;
  System_String *pSStack_418;
  undefined4 *puStack_414;
  undefined4 uStack_410;
  undefined4 *puStack_40c;
  undefined4 uStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  int iStack_3f8;
  undefined1 auStack_3f4 [4];
  uint uStack_3f0;
  undefined *puStack_3dc;
  undefined *puStack_3d8;
  int **ppiStack_3d4;
  undefined *puStack_3d0;
  undefined1 *puStack_3cc;
  int *piStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  UnityEngine_Transform UStack_358;
  UnityEngine_AudioClip *pUStack_348;
  undefined4 uStack_344;
  UnityEngine_AudioClip *pUStack_340;
  int iStack_33c;
  int aiStack_338 [2];
  undefined1 auStack_330 [12];
  System_String *pSStack_324;
  System_String *pSStack_320;
  undefined4 *puStack_31c;
  int *piStack_318;
  UnityEngine_AudioClip *pUStack_314;
  undefined4 *puStack_310;
  undefined4 *puStack_30c;
  undefined4 uStack_308;
  undefined4 *puStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined8 uStack_2f0;
  int iStack_2e8;
  undefined1 auStack_2e4 [4];
  UnityEngine_GameObject *pUStack_2e0;
  undefined *puStack_2cc;
  undefined *puStack_2c8;
  int **ppiStack_2c4;
  undefined *puStack_2c0;
  undefined1 *puStack_2bc;
  int *piStack_258;
  undefined4 uStack_254;
  UnityEngine_Transform UStack_24c;
  UnityEngine_AudioClip *pUStack_23c;
  int aiStack_228 [2];
  undefined4 *puStack_210;
  int *piStack_20c;
  UnityEngine_AudioClip *pUStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined8 uStack_1e4;
  System_String *pSStack_1dc;
  int iStack_1d8;
  undefined1 auStack_1d4 [4];
  UnityEngine_GameObject *pUStack_1d0;
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  int **ppiStack_1b4;
  undefined *puStack_1b0;
  undefined1 *puStack_1ac;
  int *piStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  UnityEngine_Transform UStack_138;
  int aiStack_118 [2];
  undefined1 auStack_110 [12];
  System_String *pSStack_104;
  System_String *pSStack_100;
  undefined4 *puStack_fc;
  int *piStack_f8;
  UnityEngine_AudioClip *pUStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  AudioManager *pAStack_d0;
  System_String *pSStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  Weapon *pWStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141cc68 == '\0') {
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    cRam0141cc68 = '\x01';
  }
  if (__this->player != (Player *)0x0) {
    func_0x00e97d5c(&iStack_18,4);
    iVar20 = (*(code *)*puStack_14)(iStack_18);
    if (iVar20 != 1) {
      return true;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar21 != (GameApp *)0x0) &&
       (pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0), pUVar22 != (UserState *)0x0)) {
      iVar20 = UserState::get_Enegy(pUVar22,(void *)0x0);
      if (iVar20 < __this->enegyConsume) {
        func_0x00e97d5c(&iStack_18,5,__this);
        (*(code *)*puStack_14)(iStack_18);
        return false;
      }
      return true;
    }
  }
  iVar20 = func_0x00e899f0();
  uStack_1c = 0xe35d7;
  uStack_24 = 0x141cc68;
  pWStack_28 = __this;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cc6c == '\0') {
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    cRam0141cc6c = '\x01';
  }
  if (*(int *)(iVar20 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_30,4);
    iVar23 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar23 != 1) {
      return true;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar21 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar21 != (GameApp *)0x0) &&
       (pUVar22 = GameApp::GetUserState(pGVar21,(void *)0x0), pUVar22 != (UserState *)0x0)) {
      iVar23 = UserState::get_Enegy(pUVar22,(void *)0x0);
      if (iVar23 < *(int *)(iVar20 + 0xa4)) {
        func_0x00e97d5c(&uStack_30,0x19,iVar20);
        (*(code *)*puStack_2c)(uStack_30);
        func_0x00e97d5c(&uStack_30,5,iVar20);
        (*(code *)*puStack_2c)(uStack_30);
        return false;
      }
      return true;
    }
  }
  func_0x00e899f0();
  uStack_34 = 0xe3695;
  ppiStack_38 = &piStack_20;
  if (cRam0141cc70 == '\0') {
    uVar19 = func_0x00e8f1d0(0x643);
    *(undefined4 *)PTR_DAT_0127d5f0 = uVar19;
    cRam0141cc70 = '\x01';
  }
  pAStack_d0 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAStack_d0 == (AudioManager *)0x0) {
    pAStack_d0 = (AudioManager *)func_0x00e899f0();
  }
  cVar2 = cRam0141c408;
  pSStack_cc = *(System_String **)PTR_DAT_0127d5f0;
  puStack_9c = auStack_110;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257bcc;
  puStack_a0 = &UNK_00064027;
  pppiStack_a4 = &ppiStack_38;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_c4);
  pvVar24 = extraout_r2;
  if (cVar2 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_c0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_c0 = 0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_00;
  }
  uStack_c0 = 0xffffffff;
  pUVar6 = AudioManager::LoadMusic(pAVar5,pSStack_cc,pvVar24);
  uStack_c0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_d0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d8,4);
    uStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_d4)(uStack_d8);
    if (iStack_c8 == 0) {
      uStack_c0 = 0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStack_e0);
      puStack_ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_f8 = (int *)PTR_DAT_0127c380;
      puStack_fc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_f4 = pUVar6;
    }
    do {
      uStack_c0 = unaff_r6;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_c8);
      uStack_c0 = 0xe;
      iVar20 = (*(code *)*puStack_dc)(uStack_e0);
      if (iVar20 == 0) {
        iVar20 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_e8,0,*puStack_ec,iStack_c8);
      uStack_c0 = 2;
      uVar19 = (*(code *)*puStack_e4)(uStack_e8);
      uStack_c0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_f0);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_c0 = 4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_c0 = 5;
      pSStack_100 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_f4;
      if (pUStack_f4 == (UnityEngine_AudioClip *)0x0) {
        uStack_c0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_c0 = 7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_f8 + 0x60) == 0)) {
        uStack_c0 = 8;
        pSStack_104 = pSVar9;
        func_0x00e97f1c();
        pSVar9 = pSStack_104;
      }
      uStack_c0 = 9;
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)*puStack_fc,pSVar9,(void *)0x0);
      pSVar15 = pSStack_100;
      if (pSStack_100 == (System_String *)0x0) {
        uStack_c0 = 10;
        func_0x00e899f0();
        pSVar9 = extraout_r1;
        pSVar15 = extraout_r2_01;
      }
      uStack_c0 = 0xb;
      bVar3 = System.String::Equals(pSVar15,pSVar9,(void *)0x0);
      uVar31 = CONCAT44(puStack_ec,&uStack_e0);
      unaff_r6 = 0xd;
    } while (!bVar3);
    iVar20 = 0x73;
LAB_0006405e:
    puVar1 = PTR_DAT_0127c314;
    uStack_c0 = 0xffffffff;
    iVar23 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar23 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)puVar1);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_d4)(uStack_d8);
    }
    if ((iVar20 == 0x6c) || (iVar20 != 0x73)) {
      uStack_c0 = 0xffffffff;
      AudioManager::PlaySound(pAStack_d0,pSStack_cc,(void *)0xffffffff);
    }
    uVar4 = func_0x00e0bfa4(auStack_c4);
    return (bool)uVar4;
  }
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_c0 = 0xffffffff;
  uVar31 = func_0x00047c54(unaff_r8);
  pUVar16 = (UnityEngine_Component *)uVar31;
  aiStack_118[0] = extraout_r3 << 4;
  aiStack_118[1] = 0x640f7;
  pAVar5 = (AudioManager *)(uint)bRam0141c428;
  pvVar24 = extraout_r2_02;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_03;
  }
  pUVar6 = AudioManager::LoadSound(pAVar5,(System_String *)((ulonglong)uVar31 >> 0x20),pvVar24);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar9,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar11,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar11 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
        if ((pUVar11 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position(&UStack_138,pUVar11),
           pUVar7 != (UnityEngine_Transform *)0x0)) {
          uStack_13c = 0;
          UnityEngine.Transform::set_position(pUVar7,value,UStack_138.klass);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar13 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar12,(void *)0x0);
          if (((pUVar13 != (UnityEngine_Component *)0x0) &&
              (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar13 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar13,pUVar6,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar13,value.x,pUVar16[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar13,*(bool *)&pUVar16[1].klass,(void *)0x0);
            fVar30 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar10,fVar30,method_00);
            return (bool)extraout_r0;
          }
        }
      }
    }
  }
  uStack_1e4 = func_0x00e899f0();
  cVar2 = cRam0141c40c;
  uStack_140 = 0x64315;
  ppiStack_1b4 = &piStack_144;
  puStack_1ac = (undefined1 *)(aiStack_228 + 2);
  pUVar10 = (UnityEngine_GameObject *)&UNK_01257bf4;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  puStack_1b8 = &UNK_01257bf4;
  puStack_1b0 = &UNK_00064545;
  pSStack_1dc = extraout_r2_04;
  piStack_144 = aiStack_118;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_1d4);
  pvVar24 = extraout_r2_05;
  uVar31 = uStack_1e4;
  if (cVar2 == '\0') {
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    pUVar10 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_06;
    uVar31 = uStack_1e4;
  }
  uStack_1e4._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar14 = AudioManager::LoadMusic(pAVar5,uStack_1e4._4_4_,pvVar24);
  uStack_1e4 = uVar31;
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_1e4,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_1ec,4);
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1e8)(uStack_1ec);
    if (iStack_1d8 == 0) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      pUVar10 = (UnityEngine_GameObject *)0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStack_1f4);
      puStack_200 = (undefined4 *)PTR_DAT_0127c754;
      puStack_204 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_20c = (int *)PTR_DAT_0127c380;
      puStack_210 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_208 = pUVar14;
    }
    do {
      pUStack_1d0 = pUVar10;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_1d8);
      pUStack_1d0 = (UnityEngine_GameObject *)0xe;
      iVar20 = (*(code *)*puStack_1f0)(uStack_1f4);
      if (iVar20 == 0) {
        iVar20 = 0x6d;
        goto LAB_0006457c;
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_1fc,0,*puStack_200,iStack_1d8);
      pUStack_1d0 = (UnityEngine_GameObject *)0x2;
      uVar19 = (*(code *)*puStack_1f8)(uStack_1fc);
      pUStack_1d0 = (UnityEngine_GameObject *)0x3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_204);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        pUStack_1d0 = (UnityEngine_GameObject *)0x4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x5;
      pSVar9 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_208;
      if (pUStack_208 == (UnityEngine_AudioClip *)0x0) {
        pUStack_1d0 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x7;
      pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_20c + 0xad) & 1) != 0) && (*(int *)(*piStack_20c + 0x60) == 0)) {
        pUStack_1d0 = (UnityEngine_GameObject *)0x8;
        func_0x00e97f1c();
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0x9;
      pSVar15 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_210,pSVar15,pSStack_1dc,(void *)0x0
                          );
      if (pSVar9 == (System_String *)0x0) {
        pUStack_1d0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar15 = extraout_r1_00;
        pSVar9 = extraout_r2_07;
      }
      pUStack_1d0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar15,(void *)0x0);
      uVar31 = CONCAT44(puStack_200,&uStack_1f4);
      pUVar10 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar20 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
    iVar23 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar31 = uStack_1e4;
    if (iVar23 != 0) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_1ec,0,*(undefined4 *)puVar1);
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_1e8)(uStack_1ec);
      uVar31 = uStack_1e4;
    }
    uStack_1e4._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
    uStack_1e4._0_4_ = (AudioManager *)uVar31;
    if ((iVar20 == 0x6d) || (iVar20 != 0x75)) {
      pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySound
                ((AudioManager *)uStack_1e4,uStack_1e4._4_4_,pSStack_1dc,(void *)0xffffffff);
      uStack_1e4 = uVar31;
      uVar31 = uStack_1e4;
    }
    uStack_1e4 = uVar31;
    uVar4 = func_0x00e0bfa4(auStack_1d4);
    return (bool)uVar4;
  }
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_1d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(pUVar16);
  aiStack_228[0] = extraout_r3_00 << 4;
  pUVar13 = (UnityEngine_Component *)((int)pUVar14 * 0x80);
  aiStack_228[1] = 0x64617;
  pAVar5 = (AudioManager *)(uint)bRam0141c42c;
  pSVar9 = str2;
  UStack_24c.m_UnityRuntimeReferenceData.cachedPtr = pUVar16;
  pUStack_23c = pUVar6;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pSVar9 = extraout_r2_08;
  }
  pUVar6 = AudioManager::LoadSound(pAVar5,name,pSVar9);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,str2,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar9,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar11,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar11 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_24c,pUVar11);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar7,value_00,UStack_24c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_00;
              value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar12 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar16 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar12,(void *)0x0);
            if (((pUVar16 != (UnityEngine_Component *)0x0) &&
                (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar16 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar16,pUVar6,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar16,value_00.x,pUVar13[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar16,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar16,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar16,*(bool *)&pUVar13[1].klass,(void *)0x0);
              fVar30 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,fVar30,method_01);
              return (bool)extraout_r0_00;
            }
          }
        }
      }
    }
  }
  uStack_2f0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_254 = 0x64841;
  ppiStack_2c4 = &piStack_258;
  puStack_2bc = auStack_330;
  puStack_2cc = PTR____gxx_personality_sj0_0127c070;
  puStack_2c8 = &UNK_01257c1c;
  puStack_2c0 = &UNK_00064a6b;
  piStack_258 = aiStack_228;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_2e4);
  pvVar24 = extraout_r2_09;
  uVar31 = uStack_2f0;
  if (cVar2 == '\0') {
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    pUVar10 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_10;
    uVar31 = uStack_2f0;
  }
  uStack_2f0._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar14 = AudioManager::LoadMusic(pAVar5,uStack_2f0._4_4_,pvVar24);
  uStack_2f0 = uVar31;
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2f0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_2f8,4);
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_2e8 = (*(code *)*puStack_2f4)(uStack_2f8);
    if (iStack_2e8 == 0) {
      pUStack_2e0 = (UnityEngine_GameObject *)0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      pUVar10 = (UnityEngine_GameObject *)0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStack_300);
      puStack_30c = (undefined4 *)PTR_DAT_0127c754;
      puStack_310 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_318 = (int *)PTR_DAT_0127c380;
      puStack_31c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_314 = pUVar14;
    }
    do {
      pUStack_2e0 = pUVar10;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_2e8);
      pUStack_2e0 = (UnityEngine_GameObject *)0xe;
      iVar20 = (*(code *)*puStack_2fc)(uStack_300);
      if (iVar20 == 0) {
        iVar20 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_308,0,*puStack_30c,iStack_2e8);
      pUStack_2e0 = (UnityEngine_GameObject *)0x2;
      uVar19 = (*(code *)*puStack_304)(uStack_308);
      pUStack_2e0 = (UnityEngine_GameObject *)0x3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_310);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        pUStack_2e0 = (UnityEngine_GameObject *)0x4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0x5;
      pSStack_320 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_314;
      if (pUStack_314 == (UnityEngine_AudioClip *)0x0) {
        pUStack_2e0 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0x7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_318 + 0xad) & 1) != 0) && (*(int *)(*piStack_318 + 0x60) == 0)) {
        pUStack_2e0 = (UnityEngine_GameObject *)0x8;
        pSStack_324 = pSVar9;
        func_0x00e97f1c();
        pSVar9 = pSStack_324;
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0x9;
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)*puStack_31c,pSVar9,(void *)0x0);
      pSVar15 = pSStack_320;
      if (pSStack_320 == (System_String *)0x0) {
        pUStack_2e0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar9 = extraout_r1_01;
        pSVar15 = extraout_r2_11;
      }
      pUStack_2e0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar15,pSVar9,(void *)0x0);
      uVar31 = CONCAT44(puStack_30c,&uStack_300);
      pUVar10 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar20 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
    iVar23 = func_0x00e91ac4(iStack_2e8,*(undefined4 *)PTR_DAT_0127c314);
    uVar31 = uStack_2f0;
    if (iVar23 != 0) {
      pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_2f8,0,*(undefined4 *)puVar1);
      pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_2f4)(uStack_2f8);
      uVar31 = uStack_2f0;
    }
    uStack_2f0._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
    uStack_2f0._0_4_ = (AudioManager *)uVar31;
    if ((iVar20 == 0x6c) || (iVar20 != 0x73)) {
      pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_2f0,uStack_2f0._4_4_,(void *)0xffffffff);
      uStack_2f0 = uVar31;
      uVar31 = uStack_2f0;
    }
    uStack_2f0 = uVar31;
    uVar4 = func_0x00e0bfa4(auStack_2e4);
    return (bool)uVar4;
  }
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_2e0 = (UnityEngine_GameObject *)0xffffffff;
  uVar31 = func_0x00047c54(pUVar13);
  pUVar16 = (UnityEngine_Component *)uVar31;
  aiStack_338[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_33c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_338[1] = 0x64b3b;
  uStack_344 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c430;
  pvVar24 = extraout_r2_12;
  UStack_358.m_UnityRuntimeReferenceData.cachedPtr = pUVar13;
  pUStack_348 = pUVar6;
  pUStack_340 = pUVar14;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_13;
  }
  pUVar6 = AudioManager::LoadSound(pAVar5,(System_String *)((ulonglong)uVar31 >> 0x20),pvVar24);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar10,pSVar9,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar11,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        pUVar11 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          value_01 = UnityEngine.Transform::get_position(&UStack_358,pUVar11);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            uStack_35c = 0;
            UnityEngine.Transform::set_position(pUVar7,value_01,UStack_358.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_01.x = (float)func_0x00e97f1c();
              value_01.y = (float)(int)extraout_var_01;
              value_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            }
            pSVar12 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar13 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar12,(void *)0x0);
            if (((pUVar13 != (UnityEngine_Component *)0x0) &&
                (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar13 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar13,pUVar6,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar13,value_01.x,pUVar16[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar13,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar13,*(bool *)&pUVar16[1].klass,(void *)0x0);
              fVar30 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,fVar30,method_02);
              return (bool)extraout_r0_01;
            }
          }
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  pSStack_418 = (System_String *)((ulonglong)uVar31 >> 0x20);
  uStack_360 = 0x64d65;
  ppiStack_3d4 = &piStack_364;
  puStack_3cc = (undefined1 *)(aiStack_438 + 2);
  uVar25 = (uint)bRam0141c414;
  puStack_3dc = PTR____gxx_personality_sj0_0127c070;
  puStack_3d8 = &UNK_01257c44;
  puStack_3d0 = &UNK_00064f69;
  piStack_364 = aiStack_338;
  func_0x00e0bfbc(auStack_3f4);
  if (uVar25 == 0) {
    uVar25 = 0xffffffff;
    uStack_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    pUVar16 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_3f0 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_3f0 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar19;
  }
  uStack_3f0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar31,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_3f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_400,4);
    uStack_3f0 = 0xffffffff;
    iStack_3f8 = (*(code *)*puStack_3fc)(uStack_400);
    if (iStack_3f8 == 0) {
      uStack_3f0 = 10;
      uVar31 = func_0x00e899f0();
    }
    else {
      uVar25 = 0xb;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStack_408);
      puStack_414 = (undefined4 *)PTR_DAT_0127c754;
      puStack_41c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_420 = (int *)PTR_DAT_0127c380;
      puStack_424 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3f0 = uVar25;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_3f8);
      uStack_3f0 = 0xc;
      iVar20 = (*(code *)*puStack_404)(uStack_408);
      if (iVar20 == 0) {
        iVar20 = 0x61;
        bVar3 = false;
        goto LAB_00064fa2;
      }
      uStack_3f0 = 1;
      func_0x00e97d9c(&uStack_410,0,*puStack_414,iStack_3f8);
      uStack_3f0 = 2;
      uVar19 = (*(code *)*puStack_40c)(uStack_410);
      uStack_3f0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_41c);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_3f0 = 4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3f0 = 5;
      pSStack_428 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (((*(byte *)(*piStack_420 + 0xad) & 1) != 0) && (*(int *)(*piStack_420 + 0x60) == 0)) {
        uStack_3f0 = 6;
        func_0x00e97f1c();
      }
      uStack_3f0 = 7;
      pSVar9 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_424,pSStack_418,(void *)0x0);
      pSVar15 = pSStack_428;
      if (pSStack_428 == (System_String *)0x0) {
        uStack_3f0 = 8;
        func_0x00e899f0();
        pSVar9 = extraout_r1_02;
        pSVar15 = extraout_r2_14;
      }
      uStack_3f0 = 9;
      bVar3 = System.String::Equals(pSVar15,pSVar9,(void *)0x0);
      uVar31 = CONCAT44(puStack_414,&uStack_408);
      uVar25 = 0xb;
    } while (!bVar3);
    bVar3 = true;
    iVar20 = 99;
LAB_00064fa2:
    puVar1 = PTR_DAT_0127c314;
    uStack_3f0 = 0xffffffff;
    iVar23 = func_0x00e91ac4(iStack_3f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar23 != 0) {
      uStack_3f0 = 0xffffffff;
      func_0x00e97d9c(&uStack_400,0,*(undefined4 *)puVar1);
      uStack_3f0 = 0xffffffff;
      (*(code *)*puStack_3fc)(uStack_400);
    }
    if ((iVar20 == 0x61) || (iVar20 != 99)) {
      bVar3 = false;
    }
    func_0x00e0bfa4(auStack_3f4);
    return bVar3;
  }
  uStack_3f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3f0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3f0 = 0xffffffff;
  uStack_4e0 = func_0x00047c54(pUVar16);
  cVar2 = cRam0141c418;
  aiStack_438[0] = extraout_r3_02 << 4;
  apvStack_4a0[0] = (void *)(uVar25 << 6);
  aiStack_438[1] = 0x6503b;
  piStack_4b4 = aiStack_438;
  puStack_4ac = (undefined1 *)auStack_520;
  iStack_494 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar26 = apvStack_4a0;
  uStack_498 = aiStack_438[2];
  puStack_4bc = PTR____gxx_personality_sj0_0127c070;
  puStack_4b8 = &UNK_01257c68;
  puStack_4b0 = &UNK_00065291;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_4d4);
  pvVar24 = extraout_r2_15;
  uVar31 = uStack_4e0;
  if (cVar2 == '\0') {
    ppvStack_4d0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    ppvStack_4d0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    ppvStack_4d0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    ppvStack_4d0 = (void **)0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    ppvStack_4d0 = (void **)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_16;
    uVar31 = uStack_4e0;
  }
  uStack_4e0._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
  ppvStack_4d0 = (void **)0xffffffff;
  pUVar14 = AudioManager::LoadMusic(pAVar5,uStack_4e0._4_4_,pvVar24);
  uStack_4e0 = uVar31;
  ppvStack_4d0 = (void **)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4e0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    ppvStack_4d0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_4e8,4);
    ppvStack_4d0 = (void **)0xffffffff;
    iStack_4d8 = (*(code *)*puStack_4e4)(uStack_4e8);
    if (iStack_4d8 == 0) {
      ppvStack_4d0 = (void **)0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      ppvVar26 = (void **)0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStack_4f0);
      puStack_4fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_500 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_508 = (int *)PTR_DAT_0127c380;
      puStack_50c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_504 = pUVar14;
    }
    do {
      ppvStack_4d0 = ppvVar26;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_4d8);
      ppvStack_4d0 = (void **)0xe;
      iVar20 = (*(code *)*puStack_4ec)(uStack_4f0);
      if (iVar20 == 0) goto LAB_0006535a;
      ppvStack_4d0 = (void **)0x1;
      func_0x00e97d9c(&uStack_4f8,0,*puStack_4fc,iStack_4d8);
      ppvStack_4d0 = (void **)0x2;
      uVar19 = (*(code *)*puStack_4f4)(uStack_4f8);
      ppvStack_4d0 = (void **)0x3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_500);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        ppvStack_4d0 = (void **)0x4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_4d0 = (void **)0x5;
      pSStack_510 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_504;
      if (pUStack_504 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_4d0 = (void **)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_4d0 = (void **)0x7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_508 + 0xad) & 1) != 0) && (*(int *)(*piStack_508 + 0x60) == 0)) {
        ppvStack_4d0 = (void **)0x8;
        pSStack_514 = pSVar9;
        func_0x00e97f1c();
        pSVar9 = pSStack_514;
      }
      ppvStack_4d0 = (void **)0x9;
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)*puStack_50c,pSVar9,(void *)0x0);
      pSVar15 = pSStack_510;
      if (pSStack_510 == (System_String *)0x0) {
        ppvStack_4d0 = (void **)0xa;
        func_0x00e899f0();
        pSVar9 = extraout_r1_03;
        pSVar15 = extraout_r2_17;
      }
      ppvStack_4d0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar15,pSVar9,(void *)0x0);
      uVar31 = CONCAT44(puStack_4fc,&uStack_4f0);
      ppvVar26 = (void **)0xd;
    } while (!bVar3);
    iVar20 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar28 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_4d0 = (void **)0xffffffff;
      iVar23 = func_0x00e91ac4(iStack_4d8,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_02;
      pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      pos.x = extraout_s0;
      uVar31 = uStack_4e0;
      if (iVar23 != 0) {
        ppvStack_4d0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_4e8,0,*(undefined4 *)puVar1);
        ppvStack_4d0 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_4e4)(uStack_4e8);
        pos.y = (float)(int)extraout_var_03;
        pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        uVar31 = uStack_4e0;
      }
      uStack_4e0._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
      uStack_4e0._0_4_ = (AudioManager *)uVar31;
      if ((iVar20 == 0x6c) || (iVar20 != 0x74)) {
        ppvStack_4d0 = (void **)0xffffffff;
        auStack_520[0] = uStack_498;
        AudioManager::PlaySoundAt((AudioManager *)uStack_4e0,uStack_4e0._4_4_,pos,apvStack_4a0[0]);
        uStack_4e0 = uVar31;
        uVar31 = uStack_4e0;
      }
      uStack_4e0 = uVar31;
      func_0x00e0bfa4(auStack_4d4);
      if (iVar28 == iStack_494) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar20 = 0x6c;
    }
    return false;
  }
  ppvStack_4d0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_4d0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_4d0 = (void **)0xffffffff;
  uVar31 = func_0x00047c54(0x141c418);
  pUStack_544 = (UnityEngine_Component *)uVar31;
  iStack_528 = extraout_r3_03 << 4;
  iStack_52c = extraout_r3_03 << 7;
  uStack_524 = 0x65399;
  uStack_534 = 0xffffffff;
  uStack_540 = 0x141c418;
  pAVar5 = (AudioManager *)(uint)bRam0141c420;
  pvVar24 = method_03;
  pUStack_53c = pUVar6;
  pUStack_530 = pUVar14;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_18;
  }
  pUVar6 = AudioManager::LoadSound(pAVar5,(System_String *)((ulonglong)uVar31 >> 0x20),pvVar24);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_04;
    value_02.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    value_02.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar10,pSVar9,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform(pUStack_544,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar11,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          uStack_548 = 0;
          UnityEngine.Transform::set_position(pUVar7,value_02,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_05;
            value_02.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
          }
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar16 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar12,(void *)0x0);
          if (((pUVar16 != (UnityEngine_Component *)0x0) &&
              (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar16 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar16,pUVar6,(void *)0x0)
            ;
            pUVar13 = pUStack_544;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar16,value_02.x,pUStack_544[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar16,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar16,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar16,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar16,*(bool *)&pUVar13[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar16,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            puVar29 = auStack_520;
            uVar19 = extraout_r0_02;
            uStack_664 = uStack_534;
            pUVar6 = pUStack_530;
            iStack_65c = iStack_52c;
            iVar20 = iStack_528;
            uVar17 = uStack_524;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_604 = func_0x00e899f0();
  uVar19 = uStack_548;
  cVar2 = cRam0141c41c;
  uStack_54c = 0x655c9;
  ppiStack_5d4 = &piStack_550;
  puStack_5cc = auStack_5f4 + -0x5c;
  iStack_5b4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_5b8 = uStack_548;
  pUStack_5fc = pUStack_544;
  puStack_5dc = PTR____gxx_personality_sj0_0127c070;
  puStack_5d8 = &UNK_01257c90;
  puStack_5d0 = &UNK_00065821;
  pSStack_5c0 = extraout_r2_19;
  pvStack_5bc = extraout_r3_04;
  piStack_550 = &iStack_528;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_5f4);
  pvVar24 = extraout_r2_20;
  uVar31 = uStack_604;
  if (cVar2 == '\0') {
    uStack_5f0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar17;
    uStack_5f0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar17;
    uStack_5f0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar17;
    uStack_5f0 = 0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    uStack_5f0 = 0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_21;
    uVar31 = uStack_604;
  }
  uStack_604._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
  uStack_5f0 = 0xffffffff;
  pUVar6 = AudioManager::LoadMusic(pAVar5,uStack_604._4_4_,pvVar24);
  uStack_604 = uVar31;
  uStack_5f0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_604,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_5f0 = 0xffffffff;
    func_0x00e97d5c(&uStack_60c,4);
    uStack_5f0 = 0xffffffff;
    iStack_5f8 = (*(code *)*puStack_608)(uStack_60c);
    if (iStack_5f8 == 0) {
      uStack_5f0 = 0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      uVar19 = 0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStack_614);
      puStack_620 = (undefined4 *)PTR_DAT_0127c754;
      puStack_624 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_62c = (int *)PTR_DAT_0127c380;
      puStack_630 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_628 = pUVar6;
    }
    do {
      uStack_5f0 = uVar19;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStack_5f8);
      uStack_5f0 = 0xe;
      iVar20 = (*(code *)*puStack_610)(uStack_614);
      if (iVar20 == 0) goto LAB_000658ee;
      uStack_5f0 = 1;
      func_0x00e97d9c(&uStack_61c,0,*puStack_620,iStack_5f8);
      uStack_5f0 = 2;
      uVar19 = (*(code *)*puStack_618)(uStack_61c);
      uStack_5f0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStack_624);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_5f0 = 4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_5f0 = 5;
      pSVar9 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_628;
      if (pUStack_628 == (UnityEngine_AudioClip *)0x0) {
        uStack_5f0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_5f0 = 7;
      pSVar15 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_62c + 0xad) & 1) != 0) && (*(int *)(*piStack_62c + 0x60) == 0)) {
        uStack_5f0 = 8;
        func_0x00e97f1c();
      }
      uStack_5f0 = 9;
      pSVar15 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_630,pSVar15,
                           (System_String *)pUStack_5fc,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        uStack_5f0 = 10;
        func_0x00e899f0();
        pSVar15 = extraout_r1_04;
        pSVar9 = extraout_r2_22;
      }
      uStack_5f0 = 0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar15,(void *)0x0);
      uVar31 = CONCAT44(puStack_620,&uStack_614);
      uVar19 = 0xd;
    } while (!bVar3);
    iVar20 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar28 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5f0 = 0xffffffff;
      iVar23 = func_0x00e91ac4(iStack_5f8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_06;
      pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar31 = uStack_604;
      if (iVar23 != 0) {
        uStack_5f0 = 0xffffffff;
        func_0x00e97d9c(&uStack_60c,0,*(undefined4 *)puVar1);
        uStack_5f0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_608)(uStack_60c);
        pos_00.y = (float)(int)extraout_var_07;
        pos_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        uVar31 = uStack_604;
      }
      uStack_604._4_4_ = (System_String *)((ulonglong)uVar31 >> 0x20);
      uStack_604._0_4_ = (AudioManager *)uVar31;
      if ((iVar20 == 0x6d) || (iVar20 != 0x76)) {
        uStack_5f0 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_604,uStack_604._4_4_,pos_00,pSStack_5c0,pvStack_5bc);
        uStack_604 = uVar31;
        uVar31 = uStack_604;
      }
      uStack_604 = uVar31;
      func_0x00e0bfa4(auStack_5f4);
      if (iVar28 == iStack_5b4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar20 = 0x6d;
    }
    return false;
  }
  uStack_5f0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5f0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5f0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_658 = extraout_r3_05 << 4;
  uStack_654 = 0x6592d;
  iStack_65c = 0x7a;
  uStack_664 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c424;
  pvVar24 = method_04;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar19 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar19;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uVar19 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar19;
    uVar19 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar19;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar24 = extraout_r2_23;
  }
  pUVar14 = AudioManager::LoadSound(pAVar5,name_00,pvVar24);
  iVar20 = extraout_r3_05;
  if (pUVar14 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,pSStack_64c,
                        (void *)0x0);
    pUVar10 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_03.y = (float)(int)extraout_var_08;
    value_03.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    value_03.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar10,pSVar9,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        iVar20 = 0;
        UnityEngine.Transform::set_parent(pUVar7,pUVar11,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar7,value_03,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_03.x = (float)func_0x00e97f1c();
            value_03.y = (float)(int)extraout_var_09;
            value_03.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
          }
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar16 = UnityEngine.GameObject::AddComponent(pUVar10,pSVar12,(void *)0x0);
          if (((pUVar16 != (UnityEngine_Component *)0x0) &&
              (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar16 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar16,pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar16,value_03.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar16,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar16,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar16,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar16,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar16,value_03.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar14,(void *)0x0);
            puVar29 = (undefined4 *)(auStack_5f4 + -0x5c);
            uVar19 = extraout_r0_03;
            iVar20 = iStack_658;
            uVar17 = uStack_654;
code_r0x0051c0d4:
            puVar29[-1] = uVar17;
            puVar29[-2] = iVar20;
            puVar29[-3] = iStack_65c;
            puVar29[-4] = pUVar6;
            puVar29[-5] = uStack_664;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar10,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar4 = (*pcRam01424a64)(pUVar10,uVar19);
            return (bool)uVar4;
          }
        }
      }
    }
  }
  pUVar16 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_67c = 0x65b5b;
  ppiVar27 = &piStackY_680;
  puStackY_6ec = auStackY_750;
  uVar25 = (uint)bRam0141c434;
  puStackY_6fc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6f8 = &UNK_01257cb8;
  puStackY_6f0 = &UNK_00065da1;
  ppiStackY_6f4 = ppiVar27;
  piStackY_680 = &iStack_658;
  func_0x00e0bfbc(auStackY_714);
  if (uVar25 == 0) {
    uVar25 = 0xffffffff;
    uStackY_710 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar19;
    uStackY_710 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStackY_710 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStackY_710 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStackY_710 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar19;
    uStackY_710 = 0xffffffff;
    uVar19 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar19;
    bRam0141c434 = 1;
  }
  uStackY_710 = 0xffffffff;
  pSStackY_71c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_710 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_71c,(void *)0x0);
  uStackY_710 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    uStackY_710 = 0xffffffff;
    func_0x00e899f0();
    uStackY_710 = 0xffffffff;
    func_0x00047c54(iVar20);
LAB_00065eba:
    uStackY_710 = 0xffffffff;
    func_0x00e899f0();
    uStackY_710 = 0xffffffff;
    uVar19 = 0x65ecf;
    piVar18 = (int *)func_0x00e0bfa0();
    iVar20 = 0x24;
    ppiVar27 = (int **)(extraout_r3_06 << 4);
  }
  else {
    uStackY_710 = 0xffffffff;
    func_0x00e97d5c(&uStackY_724,4);
    uStackY_710 = 0xffffffff;
    iStackY_718 = (*(code *)*puStackY_720)(uStackY_724);
    if (iStackY_718 == 0) {
      uStackY_710 = 0xc;
      uVar31 = func_0x00e899f0();
    }
    else {
      uVar25 = 0xd;
      uVar31 = CONCAT44(PTR_DAT_0127c754,&uStackY_72c);
      puStackY_740 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_744 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_748 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_710 = uVar25;
      func_0x00e97d9c((int)uVar31,1,*(undefined4 *)((ulonglong)uVar31 >> 0x20),iStackY_718);
      uStackY_710 = 0xe;
      iVar20 = (*(code *)*puStackY_728)(uStackY_72c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar20 == 0) break;
      uStackY_710 = 1;
      func_0x00e97d9c(&uStackY_73c,0,*puStackY_740,iStackY_718);
      uStackY_710 = 2;
      uVar19 = (*(code *)*puStackY_738)(uStackY_73c);
      uStackY_710 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar19,*puStackY_744);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_710 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_05;
      }
      uStackY_710 = 5;
      pUStackY_74c = (UnityEngine_GameObject *)pUVar8;
      pSVar9 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        uStackY_710 = 6;
        pSVar9 = (System_String *)func_0x00e899f0();
      }
      uStackY_710 = 7;
      bVar3 = System.String::StartsWith(pSVar9,(System_String *)*puStackY_748,(void *)0x0);
      uVar31 = CONCAT44(puStackY_740,&uStackY_72c);
      uVar25 = 0xd;
      if (bVar3) {
        uStackY_710 = 8;
        pUStackY_74c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_74c,(void *)0x0);
        if (pSStackY_71c == (System_Collections_ArrayList *)0x0) {
          uStackY_710 = 9;
          func_0x00e899f0();
        }
        uStackY_710 = 10;
        func_0x00e97d5c(&uStackY_734,0x1e,pSStackY_71c);
        uStackY_710 = 0xb;
        (*(code *)*puStackY_730)(uStackY_734,pUStackY_74c);
        uVar25 = 0xd;
        uVar31 = CONCAT44(puStackY_740,&uStackY_72c);
      }
    }
    uStackY_710 = 0xffffffff;
    iVar20 = func_0x00e91ac4(iStackY_718,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar20 != 0) {
      uStackY_710 = 0xffffffff;
      func_0x00e97d9c(&uStackY_724,0,*(undefined4 *)puVar1);
      uStackY_710 = 0xffffffff;
      (*(code *)*puStackY_720)(uStackY_724);
    }
    if (pSStackY_71c == (System_Collections_ArrayList *)0x0) goto LAB_00065eba;
    uStackY_710 = 0xffffffff;
    func_0x00e97d5c(&uStackY_724,0x17,pSStackY_71c);
    uStackY_710 = 0xffffffff;
    iVar20 = (*(code *)*puStackY_720)(uStackY_724);
    puVar1 = PTR_DAT_0127c750;
    if (iVar20 < 1) {
      uVar4 = func_0x00e0bfa4(auStackY_714);
      return (bool)uVar4;
    }
    uStackY_710 = 0xffffffff;
    func_0x00e97d5c(&uStackY_724,0x15,pSStackY_71c);
    uStackY_710 = 0xffffffff;
    piVar18 = (int *)(*(code *)*puStackY_720)(uStackY_724,0);
    iVar20 = *(int *)puVar1;
    uStackY_710 = 0xffffffff;
    uVar19 = 0x65e73;
  }
  pppiStackY_7c4 = &ppiStackY_758;
  puStackY_7bc = auStackY_7f0;
  puStackY_7cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_7c8 = &UNK_01257ce0;
  puStackY_7c0 = &UNK_00065fa9;
  ppiStackY_758 = ppiVar27;
  uStackY_754 = uVar19;
  func_0x00e0bfbc(auStackY_7e4);
  if (piVar18 != (int *)0x0) {
    if (*piVar18 == iVar20) goto LAB_00065f66;
    uStackY_7e0 = 0xffffffff;
    func_0x00e89e94(&iStackY_7ec,*(undefined4 *)(*piVar18 + 0x18),iVar20);
    uStackY_7e0 = 1;
    func_0x00e89b0c(iStackY_7ec);
    uStackY_7e0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_7ec + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar18 = (int *)(iStackY_7ec + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar20 = *piVar18;
        bVar3 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar3);
      *piVar18 = iVar20 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar20 < 1) {
        func_0x00e0c148((undefined *)(iStackY_7ec + -0xc),auStackY_7e8);
      }
    }
  }
  piVar18 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStackY_7e4);
  return SUB41(piVar18,0);
}
