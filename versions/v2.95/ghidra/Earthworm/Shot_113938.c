// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__Shot (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x113938

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::Shot(Earthworm *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  int iVar6;
  UnityEngine_Object *pUVar7;
  System_String *pSVar8;
  UnityEngine_Component *pUVar9;
  UnityEngine_GameObject *pUVar10;
  System_Type *pSVar11;
  undefined4 uVar12;
  AudioManager *pAVar13;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  System_String *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  UnityEngine_Object *extraout_r1_08;
  float extraout_r1_09;
  UnityEngine_Object *extraout_r1_10;
  System_String *pSVar14;
  System_String *extraout_r1_11;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  uint uVar15;
  undefined *unaff_r8;
  undefined4 extraout_s0;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  UnityEngine_Vector3 pos;
  undefined8 uVar16;
  UnityEngine_GameObject *pUStackY_530;
  undefined4 *puStackY_52c;
  undefined4 *puStackY_528;
  undefined4 *puStackY_524;
  undefined4 uStackY_520;
  undefined4 *puStackY_51c;
  undefined4 uStackY_518;
  undefined4 *puStackY_514;
  undefined4 uStackY_510;
  undefined4 *puStackY_50c;
  undefined4 uStackY_508;
  undefined4 *puStackY_504;
  float fStackY_500;
  System_Collections_ArrayList *pSStackY_4fc;
  int iStackY_4f8;
  undefined1 auStackY_4f4 [4];
  uint uStackY_4f0;
  undefined *puStackY_4dc;
  undefined *puStackY_4d8;
  int *piStackY_4d4;
  undefined *puStackY_4d0;
  undefined1 *puStackY_4cc;
  int aiStackY_468 [2];
  UnityEngine_GameObject *pUStackY_460;
  undefined4 *puStackY_45c;
  undefined4 *puStackY_458;
  undefined4 *puStackY_454;
  undefined4 uStackY_450;
  undefined4 *puStackY_44c;
  undefined4 uStackY_448;
  undefined4 *puStackY_444;
  undefined4 uStackY_440;
  undefined4 *puStackY_43c;
  undefined4 uStackY_438;
  undefined4 *puStackY_434;
  void *pvStackY_430;
  System_Collections_ArrayList *pSStackY_42c;
  int iStackY_428;
  undefined1 auStackY_424 [4];
  uint uStackY_420;
  undefined *puStackY_40c;
  undefined *puStackY_408;
  int *piStackY_404;
  undefined *puStackY_400;
  undefined1 *puStackY_3fc;
  int aiStackY_398 [2];
  UnityEngine_GameObject *pUStackY_390;
  undefined4 *puStackY_38c;
  undefined4 *puStackY_388;
  undefined4 *puStackY_384;
  undefined4 uStackY_380;
  undefined4 *puStackY_37c;
  undefined4 uStackY_378;
  undefined4 *puStackY_374;
  undefined4 uStackY_370;
  undefined4 *puStackY_36c;
  undefined4 uStackY_368;
  undefined4 *puStackY_364;
  bool bStackY_360;
  System_Collections_ArrayList *pSStackY_35c;
  int iStackY_358;
  undefined1 auStackY_354 [4];
  uint uStackY_350;
  undefined *puStackY_33c;
  undefined *puStackY_338;
  int *piStackY_334;
  undefined *puStackY_330;
  undefined1 *puStackY_32c;
  int aiStackY_2c8 [2];
  UnityEngine_GameObject *pUStackY_2c0;
  undefined4 *puStackY_2bc;
  undefined4 *puStackY_2b8;
  undefined4 *puStackY_2b4;
  undefined4 uStackY_2b0;
  undefined4 *puStackY_2ac;
  undefined4 uStackY_2a8;
  undefined4 *puStackY_2a4;
  undefined4 uStackY_2a0;
  undefined4 *puStackY_29c;
  undefined4 uStackY_298;
  undefined4 *puStackY_294;
  bool bStackY_290;
  System_Collections_ArrayList *pSStackY_28c;
  int iStackY_288;
  undefined1 auStackY_284 [4];
  uint uStackY_280;
  undefined *puStackY_26c;
  undefined *puStackY_268;
  int *piStackY_264;
  undefined *puStackY_260;
  undefined1 *puStackY_25c;
  int aiStackY_1f8 [2];
  System_String *pSStack_1e4;
  System_String *pSStack_1e0;
  int *piStack_1dc;
  undefined4 *puStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  System_Collections_ArrayList *pSStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  uint uStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int *piStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int aiStack_118 [2];
  undefined1 auStack_110 [8];
  System_String *pSStack_108;
  UnityEngine_GameObject *pUStack_104;
  System_String *pSStack_100;
  int *piStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  System_Collections_ArrayList *pSStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  void ***pppvStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  void **ppvStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  void *apvStack_28 [2];
  int iStack_20;
  
  if (cRam0141d098 == '\0') {
    uVar12 = func_0x00e8f1d0(0x207);
    in_q0._4_8_ = extraout_var;
    in_q0._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127dab8 = uVar12;
    cRam0141d098 = '\x01';
  }
  Shot(__this,in_q0._0_4_,in_q0._4_4_,in_q0._8_4_,(void *)0x0);
  pSVar14 = *(System_String **)PTR_DAT_0127dab8;
  pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if ((__this->enemyTransform != (UnityEngine_Transform *)0x0) &&
     (pos = UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)apvStack_28,__this->enemyTransform),
     pAVar13 != (AudioManager *)0x0)) {
    iStack_30 = iStack_20;
    uStack_2c = 0;
    AudioManager::PlaySoundSingleAt(pAVar13,pSVar14,pos,apvStack_28[0]);
    return;
  }
  func_0x00e899f0();
  uStack_34 = 0x1227a3;
  ppvStack_38 = apvStack_28 + 8;
  pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar13 == (AudioManager *)0x0) {
    pAVar13 = (AudioManager *)func_0x00e899f0();
  }
  puStack_9c = auStack_110;
  uVar15 = (uint)bRam0141c43c;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257d10;
  puStack_a0 = &UNK_00066661;
  pppvStack_a4 = &ppvStack_38;
  func_0x00e0bfbc(auStack_c4,&UNK_00066661,0);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStack_c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_c0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStack_c0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
  }
  uStack_c0 = 0xffffffff;
  pSStack_cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_cc,(void *)0x0);
  uStack_c0 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar13,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
    iVar5 = -1;
    uStack_c0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d4,4);
    uStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_d0)(uStack_d4);
    if (iStack_c8 == 0) {
      uStack_c0 = 0x11;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar15 = 0x12;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_dc);
      puStack_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_f4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_fc = (int *)PTR_DAT_0127c380;
      pSStack_100 = extraout_r1_11;
    }
    while( true ) {
      uStack_c0 = uVar15;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_c8);
      uStack_c0 = 0x13;
      iVar5 = (*(code *)*puStack_d8)(uStack_dc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_ec,0,*puStack_f0,iStack_c8);
      uStack_c0 = 2;
      uVar12 = (*(code *)*puStack_e8)(uStack_ec);
      uStack_c0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,*puStack_f8);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_c0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_01;
      }
      uStack_c0 = 5;
      pUStack_104 = (UnityEngine_GameObject *)pUVar7;
      pSVar14 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar14 == (System_String *)0x0) {
        uStack_c0 = 6;
        pSVar14 = (System_String *)func_0x00e899f0();
      }
      uStack_c0 = 7;
      bVar3 = System.String::StartsWith(pSVar14,(System_String *)*puStack_f4,(void *)0x0);
      uVar16 = CONCAT44(puStack_f0,&uStack_dc);
      uVar15 = 0x12;
      if (bVar3) {
        uStack_c0 = 8;
        pSStack_108 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_104,(void *)0x0);
        if (((*(byte *)(*piStack_fc + 0xad) & 1) != 0) && (*(int *)(*piStack_fc + 0x60) == 0)) {
          uStack_c0 = 9;
          func_0x00e97f1c();
        }
        uStack_c0 = 10;
        pSVar14 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_f4,pSStack_100,(void *)0x0);
        pSVar8 = pSStack_108;
        if (pSStack_108 == (System_String *)0x0) {
          uStack_c0 = 0xb;
          func_0x00e899f0();
          pSVar14 = extraout_r1_02;
          pSVar8 = extraout_r2;
        }
        uStack_c0 = 0xc;
        bVar3 = System.String::Equals(pSVar8,pSVar14,(void *)0x0);
        uVar16 = CONCAT44(puStack_f0,&uStack_dc);
        uVar15 = 0x12;
        if (bVar3) {
          uStack_c0 = 0xd;
          pUStack_104 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_104,(void *)0x0);
          if (pSStack_cc == (System_Collections_ArrayList *)0x0) {
            uStack_c0 = 0xe;
            func_0x00e899f0();
          }
          uStack_c0 = 0xf;
          func_0x00e97d5c(&uStack_e4,0x1e,pSStack_cc);
          uStack_c0 = 0x10;
          (*(code *)*puStack_e0)(uStack_e4,pUStack_104);
          uVar15 = 0x12;
          uVar16 = CONCAT44(puStack_f0,&uStack_dc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x85;
    uStack_c0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d4,0,*(undefined4 *)puVar1);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_d0)(uStack_d4);
    }
    if (pSStack_cc != (System_Collections_ArrayList *)0x0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_d4,0x17,pSStack_cc);
      uStack_c0 = 0xffffffff;
      iVar5 = (*(code *)*puStack_d0)(uStack_d4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar6 = 0;
        do {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x15,pSStack_cc);
          uStack_c0 = 0xffffffff;
          uVar12 = (*(code *)*puStack_d0)(uStack_d4,iVar6);
          uStack_c0 = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar12,*(undefined4 *)puVar1);
          uStack_c0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      func_0x00e0bfa4(auStack_c4);
      return;
    }
  }
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_118[0] = extraout_r3 << 4;
  aiStack_118[1] = 0x66795;
  piStack_184 = aiStack_118;
  puStack_17c = (undefined1 *)(aiStackY_1f8 + 2);
  uVar15 = (uint)bRam0141c440;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_01257d44;
  puStack_180 = &UNK_00066a83;
  func_0x00e0bfbc(auStack_1a4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_1a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStack_1a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_1a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStack_1a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_1a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_1a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStack_1a0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
  }
  uStack_1a0 = 0xffffffff;
  pSStack_1ac = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_1a0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_1ac,(void *)0x0);
  uStack_1a0 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar5),(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    uStack_1a0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1a0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_1a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1b4,4);
    uStack_1a0 = 0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b0)(uStack_1b4);
    if (iStack_1a8 == 0) {
      uStack_1a0 = 0x11;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar15 = 0x12;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStack_1bc);
      puStack_1d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_1d4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_1dc = (int *)PTR_DAT_0127c380;
      pSStack_1e4 = extraout_r1_03;
      pSStack_1e0 = extraout_r2_00;
    }
    while( true ) {
      uStack_1a0 = uVar15;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_1a8);
      uStack_1a0 = 0x13;
      iVar5 = (*(code *)*puStack_1b8)(uStack_1bc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStack_1a0 = 1;
      func_0x00e97d9c(&uStack_1cc,0,*puStack_1d0,iStack_1a8);
      uStack_1a0 = 2;
      uVar12 = (*(code *)*puStack_1c8)(uStack_1cc);
      uStack_1a0 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,*puStack_1d8);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_1a0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_04;
      }
      uStack_1a0 = 5;
      pSVar14 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar14 == (System_String *)0x0) {
        uStack_1a0 = 6;
        pSVar14 = (System_String *)func_0x00e899f0();
      }
      uStack_1a0 = 7;
      bVar3 = System.String::StartsWith(pSVar14,(System_String *)*puStack_1d4,(void *)0x0);
      uVar16 = CONCAT44(puStack_1d0,&uStack_1bc);
      uVar15 = 0x12;
      if (bVar3) {
        uStack_1a0 = 8;
        pSVar14 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
        if (((*(byte *)(*piStack_1dc + 0xad) & 1) != 0) && (*(int *)(*piStack_1dc + 0x60) == 0)) {
          uStack_1a0 = 9;
          func_0x00e97f1c();
        }
        uStack_1a0 = 10;
        pSVar8 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_1d4,pSStack_1e4,pSStack_1e0,
                            (void *)0x0);
        if (pSVar14 == (System_String *)0x0) {
          uStack_1a0 = 0xb;
          func_0x00e899f0();
          pSVar8 = extraout_r1_05;
          pSVar14 = extraout_r2_01;
        }
        uStack_1a0 = 0xc;
        bVar3 = System.String::Equals(pSVar14,pSVar8,(void *)0x0);
        uVar16 = CONCAT44(puStack_1d0,&uStack_1bc);
        uVar15 = 0x12;
        if (bVar3) {
          uStack_1a0 = 0xd;
          pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar7,(void *)0x0);
          if (pSStack_1ac == (System_Collections_ArrayList *)0x0) {
            uStack_1a0 = 0xe;
            func_0x00e899f0();
          }
          uStack_1a0 = 0xf;
          func_0x00e97d5c(&uStack_1c4,0x1e,pSStack_1ac);
          uStack_1a0 = 0x10;
          (*(code *)*puStack_1c0)(uStack_1c4,pUVar10);
          uVar15 = 0x12;
          uVar16 = CONCAT44(puStack_1d0,&uStack_1bc);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_1a0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)puVar1);
      uStack_1a0 = 0xffffffff;
      (*(code *)*puStack_1b0)(uStack_1b4);
    }
    if (pSStack_1ac != (System_Collections_ArrayList *)0x0) {
      uStack_1a0 = 0xffffffff;
      func_0x00e97d5c(&uStack_1b4,0x17,pSStack_1ac);
      uStack_1a0 = 0xffffffff;
      iVar5 = (*(code *)*puStack_1b0)(uStack_1b4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar5) {
        iVar6 = 0;
        do {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b4,0x15,pSStack_1ac);
          uStack_1a0 = 0xffffffff;
          uVar12 = (*(code *)*puStack_1b0)(uStack_1b4,iVar6);
          uStack_1a0 = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar12,*(undefined4 *)puVar1);
          uStack_1a0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      func_0x00e0bfa4(auStack_1a4);
      return;
    }
  }
  uStack_1a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1a0 = 0xffffffff;
  pUVar9 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_1f8[0] = extraout_r3_00 << 4;
  aiStackY_1f8[1] = 0x66bb7;
  piStackY_264 = aiStackY_1f8;
  puStackY_25c = (undefined1 *)&pUStackY_2c0;
  uVar15 = (uint)bRam0141c444;
  puStackY_26c = PTR____gxx_personality_sj0_0127c070;
  puStackY_268 = &UNK_01257d78;
  puStackY_260 = &UNK_00066e55;
  bStackY_290 = (bool)extraout_r1;
  func_0x00e0bfbc(auStackY_284);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStackY_280 = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uStackY_280 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStackY_280 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStackY_280 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStackY_280 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStackY_280 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStackY_280 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uStackY_280 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uStackY_280 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    bRam0141c444 = 1;
  }
  iVar5 = -1;
  *(bool *)&pUVar9[1].klass = bStackY_290;
  uStackY_280 = 0xffffffff;
  pSStackY_28c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_280 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_28c,(void *)0x0);
  uStackY_280 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    uStackY_280 = 0xffffffff;
    func_0x00e97d5c(&uStackY_298,4);
    uStackY_280 = 0xffffffff;
    iStackY_288 = (*(code *)*puStackY_294)(uStackY_298);
    if (iStackY_288 == 0) {
      uStackY_280 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar15 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStackY_2a0);
      puStackY_2b4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_2b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_2bc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_280 = uVar15;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStackY_288);
      uStackY_280 = 0xe;
      iVar5 = (*(code *)*puStackY_29c)(uStackY_2a0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStackY_280 = 1;
      func_0x00e97d9c(&uStackY_2b0,0,*puStackY_2b4,iStackY_288);
      uStackY_280 = 2;
      uVar12 = (*(code *)*puStackY_2ac)(uStackY_2b0);
      uStackY_280 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,*puStackY_2b8);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_280 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_06;
      }
      uStackY_280 = 5;
      pUStackY_2c0 = (UnityEngine_GameObject *)pUVar7;
      pSVar14 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar14 == (System_String *)0x0) {
        uStackY_280 = 6;
        pSVar14 = (System_String *)func_0x00e899f0();
      }
      uStackY_280 = 7;
      bVar3 = System.String::StartsWith(pSVar14,(System_String *)*puStackY_2bc,(void *)0x0);
      uVar16 = CONCAT44(puStackY_2b4,&uStackY_2a0);
      uVar15 = 0xd;
      if (bVar3) {
        uStackY_280 = 8;
        pUStackY_2c0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_2c0,(void *)0x0);
        if (pSStackY_28c == (System_Collections_ArrayList *)0x0) {
          uStackY_280 = 9;
          func_0x00e899f0();
        }
        uStackY_280 = 10;
        func_0x00e97d5c(&uStackY_2a8,0x1e,pSStackY_28c);
        uStackY_280 = 0xb;
        (*(code *)*puStackY_2a4)(uStackY_2a8,pUStackY_2c0);
        uVar15 = 0xd;
        uVar16 = CONCAT44(puStackY_2b4,&uStackY_2a0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x71;
    uStackY_280 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_288,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_280 = 0xffffffff;
      func_0x00e97d9c(&uStackY_298,0,*(undefined4 *)puVar1);
      uStackY_280 = 0xffffffff;
      (*(code *)*puStackY_294)(uStackY_298);
    }
    if (pSStackY_28c != (System_Collections_ArrayList *)0x0) {
      uStackY_280 = 0xffffffff;
      func_0x00e97d5c(&uStackY_298,0x17,pSStackY_28c);
      uStackY_280 = 0xffffffff;
      puStackY_2b4 = (undefined4 *)(*(code *)*puStackY_294)(uStackY_298);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_2b4) {
        iVar5 = 0;
        puStackY_2b8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_280 = 0xffffffff;
          func_0x00e97d5c(&uStackY_298,0x15,pSStackY_28c);
          uStackY_280 = 0xffffffff;
          uVar12 = (*(code *)*puStackY_294)(uStackY_298,iVar5);
          uStackY_280 = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,*puStackY_2b8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_280 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_280 = 0xffffffff;
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_280 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_280 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar9,bStackY_290,(void *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStackY_2b4);
      }
      func_0x00e0bfa4(auStackY_284);
      return;
    }
LAB_00066fce:
    uStackY_280 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_280 = iVar5;
  func_0x00e899f0();
  uStackY_280 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_280 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_2c8[0] = extraout_r3_01 << 4;
  aiStackY_2c8[1] = 0x66ff5;
  piStackY_334 = aiStackY_2c8;
  puStackY_32c = (undefined1 *)&pUStackY_390;
  uVar15 = (uint)bRam0141c448;
  puStackY_33c = PTR____gxx_personality_sj0_0127c070;
  puStackY_338 = &UNK_01257da0;
  puStackY_330 = &UNK_000672a9;
  bStackY_360 = (bool)extraout_r1_00;
  func_0x00e0bfbc(auStackY_354);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStackY_350 = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uStackY_350 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStackY_350 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStackY_350 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStackY_350 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStackY_350 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uStackY_350 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uStackY_350 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStackY_350 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar12;
    uStackY_350 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar12;
    bRam0141c448 = 1;
  }
  iVar6 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar5 >> 5))[1].klass + 1) = bStackY_360;
  uStackY_350 = 0xffffffff;
  pSStackY_35c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_350 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_35c,(void *)0x0);
  uStackY_350 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar5 >> 5),(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    uStackY_350 = 0xffffffff;
    func_0x00e97d5c(&uStackY_368,4);
    uStackY_350 = 0xffffffff;
    iStackY_358 = (*(code *)*puStackY_364)(uStackY_368);
    if (iStackY_358 == 0) {
      uStackY_350 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar15 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStackY_370);
      puStackY_384 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_388 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_38c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_350 = uVar15;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStackY_358);
      uStackY_350 = 0xe;
      iVar5 = (*(code *)*puStackY_36c)(uStackY_370);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStackY_350 = 1;
      func_0x00e97d9c(&uStackY_380,0,*puStackY_384,iStackY_358);
      uStackY_350 = 2;
      uVar12 = (*(code *)*puStackY_37c)(uStackY_380);
      uStackY_350 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,*puStackY_388);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_350 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_07;
      }
      uStackY_350 = 5;
      pUStackY_390 = (UnityEngine_GameObject *)pUVar7;
      pSVar14 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar14 == (System_String *)0x0) {
        uStackY_350 = 6;
        pSVar14 = (System_String *)func_0x00e899f0();
      }
      uStackY_350 = 7;
      bVar3 = System.String::StartsWith(pSVar14,(System_String *)*puStackY_38c,(void *)0x0);
      uVar16 = CONCAT44(puStackY_384,&uStackY_370);
      uVar15 = 0xd;
      if (bVar3) {
        uStackY_350 = 8;
        pUStackY_390 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_390,(void *)0x0);
        if (pSStackY_35c == (System_Collections_ArrayList *)0x0) {
          uStackY_350 = 9;
          func_0x00e899f0();
        }
        uStackY_350 = 10;
        func_0x00e97d5c(&uStackY_378,0x1e,pSStackY_35c);
        uStackY_350 = 0xb;
        (*(code *)*puStackY_374)(uStackY_378,pUStackY_390);
        uVar15 = 0xd;
        uVar16 = CONCAT44(puStackY_384,&uStackY_370);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStackY_350 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStackY_358,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStackY_350 = 0xffffffff;
      func_0x00e97d9c(&uStackY_368,0,*(undefined4 *)puVar1);
      uStackY_350 = 0xffffffff;
      (*(code *)*puStackY_364)(uStackY_368);
    }
    uStackY_350 = 0xffffffff;
    pUVar10 = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_350 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_350 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar6 = -1;
      uStackY_350 = 0xffffffff;
      pSVar11 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_350 = 0xffffffff;
      pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
      if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar9 != (UnityEngine_Component *)0x0)) {
        uStackY_350 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar9,bStackY_360,(void *)0x0)
        ;
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar6 = -1;
      if (pSStackY_35c != (System_Collections_ArrayList *)0x0) {
        uStackY_350 = 0xffffffff;
        func_0x00e97d5c(&uStackY_368,0x17,pSStackY_35c);
        uStackY_350 = 0xffffffff;
        puStackY_384 = (undefined4 *)(*(code *)*puStackY_364)(uStackY_368);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStackY_384) {
          iVar6 = 0;
          puStackY_388 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_350 = 0xffffffff;
            func_0x00e97d5c(&uStackY_368,0x15,pSStackY_35c);
            uStackY_350 = 0xffffffff;
            uVar12 = (*(code *)*puStackY_364)(uStackY_368,iVar6);
            uStackY_350 = 0xffffffff;
            pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,*puStackY_388);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_350 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_350 = 0xffffffff;
            pSVar11 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0)
            ;
            if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_350 = 0xffffffff;
            pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
            if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
               (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_350 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar9,bStackY_360,(void *)0x0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)puStackY_384);
        }
        func_0x00e0bfa4(auStackY_354);
        return;
      }
    }
LAB_000674d8:
    uStackY_350 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_350 = iVar6;
  func_0x00e899f0();
  uStackY_350 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_350 = 0xffffffff;
  uVar16 = func_0x00e0bfa0();
  pvStackY_430 = (void *)((ulonglong)uVar16 >> 0x20);
  aiStackY_398[0] = extraout_r3_02 << 4;
  aiStackY_398[1] = 0x674ff;
  piStackY_404 = aiStackY_398;
  puStackY_3fc = (undefined1 *)&pUStackY_460;
  uVar15 = (uint)bRam0141c44c;
  puStackY_40c = PTR____gxx_personality_sj0_0127c070;
  puStackY_408 = &UNK_01257dc8;
  puStackY_400 = &UNK_00067799;
  func_0x00e0bfbc(auStackY_424);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStackY_420 = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uStackY_420 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStackY_420 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStackY_420 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStackY_420 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStackY_420 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStackY_420 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uStackY_420 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uStackY_420 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar12;
    bRam0141c44c = 1;
  }
  iVar5 = -1;
  ((UnityEngine_Component *)uVar16)[1].monitor = pvStackY_430;
  uStackY_420 = 0xffffffff;
  pSStackY_42c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_420 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_42c,(void *)0x0);
  uStackY_420 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar16,(void *)0x0);
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    uStackY_420 = 0xffffffff;
    func_0x00e97d5c(&uStackY_438,4);
    uStackY_420 = 0xffffffff;
    iStackY_428 = (*(code *)*puStackY_434)(uStackY_438);
    if (iStackY_428 == 0) {
      uStackY_420 = 0xc;
      uVar16 = func_0x00e899f0();
    }
    else {
      uVar15 = 0xd;
      uVar16 = CONCAT44(PTR_DAT_0127c754,&uStackY_440);
      puStackY_454 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_458 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_45c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_420 = uVar15;
      func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStackY_428);
      uStackY_420 = 0xe;
      iVar5 = (*(code *)*puStackY_43c)(uStackY_440);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStackY_420 = 1;
      func_0x00e97d9c(&uStackY_450,0,*puStackY_454,iStackY_428);
      uStackY_420 = 2;
      uVar12 = (*(code *)*puStackY_44c)(uStackY_450);
      uStackY_420 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,*puStackY_458);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_420 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_08;
      }
      uStackY_420 = 5;
      pUStackY_460 = (UnityEngine_GameObject *)pUVar7;
      pSVar14 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar14 == (System_String *)0x0) {
        uStackY_420 = 6;
        pSVar14 = (System_String *)func_0x00e899f0();
      }
      uStackY_420 = 7;
      bVar3 = System.String::StartsWith(pSVar14,(System_String *)*puStackY_45c,(void *)0x0);
      uVar16 = CONCAT44(puStackY_454,&uStackY_440);
      uVar15 = 0xd;
      if (bVar3) {
        uStackY_420 = 8;
        pUStackY_460 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_460,(void *)0x0);
        if (pSStackY_42c == (System_Collections_ArrayList *)0x0) {
          uStackY_420 = 9;
          func_0x00e899f0();
        }
        uStackY_420 = 10;
        func_0x00e97d5c(&uStackY_448,0x1e,pSStackY_42c);
        uStackY_420 = 0xb;
        (*(code *)*puStackY_444)(uStackY_448,pUStackY_460);
        uVar15 = 0xd;
        uVar16 = CONCAT44(puStackY_454,&uStackY_440);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar5 = 0x71;
    uStackY_420 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_428,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_420 = 0xffffffff;
      func_0x00e97d9c(&uStackY_438,0,*(undefined4 *)puVar1);
      uStackY_420 = 0xffffffff;
      (*(code *)*puStackY_434)(uStackY_438);
    }
    if (pSStackY_42c != (System_Collections_ArrayList *)0x0) {
      uStackY_420 = 0xffffffff;
      func_0x00e97d5c(&uStackY_438,0x17,pSStackY_42c);
      uStackY_420 = 0xffffffff;
      puStackY_454 = (undefined4 *)(*(code *)*puStackY_434)(uStackY_438);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_454) {
        iVar5 = 0;
        puStackY_458 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_420 = 0xffffffff;
          func_0x00e97d5c(&uStackY_438,0x15,pSStackY_42c);
          uStackY_420 = 0xffffffff;
          uVar12 = (*(code *)*puStackY_434)(uStackY_438,iVar5);
          uStackY_420 = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,*puStackY_458);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_420 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_420 = 0xffffffff;
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_420 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_420 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,(float)pvStackY_430,pvStackY_430);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStackY_454);
      }
      func_0x00e0bfa4(auStackY_424);
      return;
    }
LAB_00067916:
    uStackY_420 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_420 = iVar5;
  func_0x00e899f0();
  uStackY_420 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_420 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_468[0] = extraout_r3_03 << 4;
  aiStackY_468[1] = 0x6793d;
  piStackY_4d4 = aiStackY_468;
  puStackY_4cc = (undefined1 *)&pUStackY_530;
  uVar15 = (uint)bRam0141c450;
  puStackY_4dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_4d8 = &UNK_01257df0;
  puStackY_4d0 = &UNK_00067bed;
  fStackY_500 = extraout_r1_09;
  func_0x00e0bfbc(auStackY_4f4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStackY_4f0 = 0xffffffff;
    uVar12 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar12;
    uStackY_4f0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar12;
    uStackY_4f0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStackY_4f0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar12;
    uStackY_4f0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStackY_4f0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar12;
    uStackY_4f0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar12;
    uStackY_4f0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar12;
    uStackY_4f0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar12;
    uStackY_4f0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar12;
    bRam0141c450 = 1;
  }
  iVar5 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_500;
  uStackY_4f0 = 0xffffffff;
  pSStackY_4fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_4f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_4fc,(void *)0x0);
  uStackY_4f0 = 0xffffffff;
  pUVar4 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_4f0 = 0xffffffff;
  func_0x00e97d5c(&uStackY_508,4);
  uStackY_4f0 = 0xffffffff;
  iStackY_4f8 = (*(code *)*puStackY_504)(uStackY_508);
  if (iStackY_4f8 == 0) {
    uStackY_4f0 = 0xc;
    uVar16 = func_0x00e899f0();
  }
  else {
    uVar15 = 0xd;
    uVar16 = CONCAT44(PTR_DAT_0127c754,&uStackY_510);
    puStackY_524 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_528 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_52c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_4f0 = uVar15;
    func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStackY_4f8);
    uStackY_4f0 = 0xe;
    iVar5 = (*(code *)*puStackY_50c)(uStackY_510);
    puVar1 = PTR_DAT_0127c314;
    if (iVar5 == 0) break;
    uStackY_4f0 = 1;
    func_0x00e97d9c(&uStackY_520,0,*puStackY_524,iStackY_4f8);
    uStackY_4f0 = 2;
    uVar12 = (*(code *)*puStackY_51c)(uStackY_520);
    uStackY_4f0 = 3;
    pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar12,*puStackY_528);
    if (pUVar7 == (UnityEngine_Object *)0x0) {
      uStackY_4f0 = 4;
      func_0x00e899f0();
      pUVar7 = extraout_r1_10;
    }
    uStackY_4f0 = 5;
    pUStackY_530 = (UnityEngine_GameObject *)pUVar7;
    pSVar14 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
    if (pSVar14 == (System_String *)0x0) {
      uStackY_4f0 = 6;
      pSVar14 = (System_String *)func_0x00e899f0();
    }
    uStackY_4f0 = 7;
    bVar3 = System.String::StartsWith(pSVar14,(System_String *)*puStackY_52c,(void *)0x0);
    uVar16 = CONCAT44(puStackY_524,&uStackY_510);
    uVar15 = 0xd;
    if (bVar3) {
      uStackY_4f0 = 8;
      pUStackY_530 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_530,(void *)0x0);
      if (pSStackY_4fc == (System_Collections_ArrayList *)0x0) {
        uStackY_4f0 = 9;
        func_0x00e899f0();
      }
      uStackY_4f0 = 10;
      func_0x00e97d5c(&uStackY_518,0x1e,pSStackY_4fc);
      uStackY_4f0 = 0xb;
      (*(code *)*puStackY_514)(uStackY_518,pUStackY_530);
      uVar15 = 0xd;
      uVar16 = CONCAT44(puStackY_524,&uStackY_510);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStackY_4f0 = 0xffffffff;
  iVar5 = func_0x00e91ac4(iStackY_4f8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar5 != 0) {
    uStackY_4f0 = 0xffffffff;
    func_0x00e97d9c(&uStackY_508,0,*(undefined4 *)puVar1);
    uStackY_4f0 = 0xffffffff;
    (*(code *)*puStackY_504)(uStackY_508);
  }
  uStackY_4f0 = 0xffffffff;
  pUVar10 = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
  uStackY_4f0 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_4f0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar5 = -1;
    uStackY_4f0 = 0xffffffff;
    pSVar11 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_4f0 = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
    if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar9 != (UnityEngine_Component *)0x0)) {
      uStackY_4f0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar9,fStackY_500,(void *)fStackY_500);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar5 = -1;
    if (pSStackY_4fc != (System_Collections_ArrayList *)0x0) {
      uStackY_4f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_508,0x17,pSStackY_4fc);
      uStackY_4f0 = 0xffffffff;
      puStackY_524 = (undefined4 *)(*(code *)*puStackY_504)(uStackY_508);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_524) {
        iVar5 = 0;
        puStackY_528 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_4f0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_508,0x15,pSStackY_4fc);
          uStackY_4f0 = 0xffffffff;
          uVar12 = (*(code *)*puStackY_504)(uStackY_508,iVar5);
          uStackY_4f0 = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar12,*puStackY_528);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_4f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_4f0 = 0xffffffff;
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_4f0 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar11,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_4f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,fStackY_500,(void *)fStackY_500);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)puStackY_524);
      }
      func_0x00e0bfa4(auStackY_4f4);
      return;
    }
  }
LAB_00067e24:
  uStackY_4f0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_4f0 = iVar5;
  func_0x00e899f0();
  uStackY_4f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_4f0 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
