// AudioManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool AudioManager__IsPlaying (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x60d64

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AudioManager::IsPlaying(AudioManager *__this,System_String *name,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 pos;
  UnityEngine_Vector3 pos_00;
  undefined8 uVar1;
  undefined *puVar2;
  char cVar3;
  UnityEngine_Component *pUVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  UnityEngine_Object *pUVar10;
  System_String *pSVar11;
  int iVar12;
  AudioManager *pAVar13;
  UnityEngine_AudioClip *pUVar14;
  UnityEngine_AudioClip *pUVar15;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar16;
  System_Type *pSVar17;
  UnityEngine_Component *pUVar18;
  undefined4 extraout_r0;
  undefined4 uVar19;
  System_String *pSVar20;
  undefined4 extraout_r0_00;
  int *piVar21;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_02;
  System_String *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  System_String *extraout_r2_02;
  void *method_00;
  void *extraout_r2_03;
  System_String *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  System_String *extraout_r2_07;
  void *method_01;
  void *extraout_r2_08;
  void *pvVar22;
  int extraout_r3;
  int extraout_r3_00;
  void *extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  uint uVar23;
  void **ppvVar24;
  int **ppiVar25;
  undefined4 unaff_r8;
  int iVar26;
  undefined4 *puVar27;
  float extraout_s0;
  float extraout_s0_00;
  float value_01;
  float value_02;
  float extraout_s0_01;
  float fVar28;
  float extraout_s0_02;
  float value_03;
  float value_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  undefined8 uVar29;
  undefined1 auStackY_490 [4];
  int iStackY_48c;
  undefined1 auStackY_488 [4];
  undefined1 auStackY_484 [4];
  undefined4 uStackY_480;
  undefined *puStackY_46c;
  undefined *puStackY_468;
  int ***pppiStackY_464;
  undefined *puStackY_460;
  undefined1 *puStackY_45c;
  int **ppiStackY_3f8;
  undefined4 uStackY_3f4;
  undefined1 auStackY_3f0 [4];
  UnityEngine_GameObject *pUStackY_3ec;
  undefined4 *puStackY_3e8;
  undefined4 *puStackY_3e4;
  undefined4 *puStackY_3e0;
  undefined4 uStackY_3dc;
  undefined4 *puStackY_3d8;
  undefined4 uStackY_3d4;
  undefined4 *puStackY_3d0;
  undefined4 uStackY_3cc;
  undefined4 *puStackY_3c8;
  undefined4 uStackY_3c4;
  undefined4 *puStackY_3c0;
  System_Collections_ArrayList *pSStackY_3bc;
  int iStackY_3b8;
  undefined1 auStackY_3b4 [4];
  uint uStackY_3b0;
  undefined *puStackY_39c;
  undefined *puStackY_398;
  int **ppiStackY_394;
  undefined *puStackY_390;
  undefined1 *puStackY_38c;
  int *piStackY_320;
  undefined4 uStackY_31c;
  int iStack_2fc;
  int iStack_2f8;
  undefined4 uStack_2f4;
  System_String *pSStack_2ec;
  undefined4 *puStack_2d0;
  int *piStack_2cc;
  UnityEngine_AudioClip *pUStack_2c8;
  undefined4 *puStack_2c4;
  undefined4 *puStack_2c0;
  undefined4 uStack_2bc;
  undefined4 *puStack_2b8;
  undefined4 uStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 uStack_2ac;
  undefined4 *puStack_2a8;
  undefined8 uStack_2a4;
  UnityEngine_Component *pUStack_29c;
  int iStack_298;
  undefined1 auStack_294 [4];
  undefined4 uStack_290;
  undefined *puStack_27c;
  undefined *puStack_278;
  int **ppiStack_274;
  undefined *puStack_270;
  undefined1 *puStack_26c;
  System_String *pSStack_260;
  void *pvStack_25c;
  undefined4 uStack_258;
  int iStack_254;
  int *piStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  UnityEngine_Component *pUStack_1e4;
  undefined4 uStack_1e0;
  int iStack_1c8;
  undefined4 uStack_1c4;
  undefined4 auStack_1c0 [3];
  System_String *pSStack_1b4;
  System_String *pSStack_1b0;
  undefined4 *puStack_1ac;
  int *piStack_1a8;
  UnityEngine_AudioClip *pUStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined8 uStack_180;
  int iStack_178;
  undefined1 auStack_174 [4];
  void **ppvStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  int *piStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  void *apvStack_140 [2];
  undefined4 uStack_138;
  int iStack_134;
  int aiStack_d8 [4];
  System_String *pSStack_c8;
  undefined4 *puStack_c4;
  int *piStack_c0;
  undefined4 *puStack_bc;
  System_String *pSStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStack_d8 + 2);
  uVar23 = (uint)bRam0141c414;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257c44;
  puStack_70 = &UNK_00064f69;
  pSStack_b8 = name;
  func_0x00e0bfbc(auStack_94);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar7;
  }
  uStack_90 = 0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 10;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar23 = 0xb;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
      puStack_b4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_bc = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_c0 = (int *)PTR_DAT_0127c380;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_90 = uVar23;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_98);
      uStack_90 = 0xc;
      iVar9 = (*(code *)*puStack_a4)(uStack_a8);
      if (iVar9 == 0) {
        iVar9 = 0x61;
        bVar5 = false;
        goto LAB_00064fa2;
      }
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b0,0,*puStack_b4,iStack_98);
      uStack_90 = 2;
      uVar7 = (*(code *)*puStack_ac)(uStack_b0);
      uStack_90 = 3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar7,*puStack_bc);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        pUVar10 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_90 = 5;
      pSStack_c8 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      if (((*(byte *)(*piStack_c0 + 0xad) & 1) != 0) && (*(int *)(*piStack_c0 + 0x60) == 0)) {
        uStack_90 = 6;
        func_0x00e97f1c();
      }
      uStack_90 = 7;
      pSVar11 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_c4,pSStack_b8,(void *)0x0);
      pSVar20 = pSStack_c8;
      if (pSStack_c8 == (System_String *)0x0) {
        uStack_90 = 8;
        func_0x00e899f0();
        pSVar11 = extraout_r1;
        pSVar20 = extraout_r2;
      }
      uStack_90 = 9;
      bVar5 = System.String::Equals(pSVar20,pSVar11,(void *)0x0);
      uVar29 = CONCAT44(puStack_b4,&uStack_a8);
      uVar23 = 0xb;
    } while (!bVar5);
    bVar5 = true;
    iVar9 = 99;
LAB_00064fa2:
    puVar2 = PTR_DAT_0127c314;
    uStack_90 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar2);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    if ((iVar9 == 0x61) || (iVar9 != 99)) {
      bVar5 = false;
    }
    func_0x00e0bfa4(auStack_94);
    return bVar5;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  uStack_180 = func_0x00047c54(unaff_r8);
  cVar3 = cRam0141c418;
  aiStack_d8[0] = extraout_r3 << 4;
  apvStack_140[0] = (void *)(uVar23 << 6);
  aiStack_d8[1] = 0x6503b;
  piStack_154 = aiStack_d8;
  puStack_14c = (undefined1 *)auStack_1c0;
  iStack_134 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar24 = apvStack_140;
  uStack_138 = aiStack_d8[2];
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  puStack_158 = &UNK_01257c68;
  puStack_150 = &UNK_00065291;
  pAVar13 = (AudioManager *)func_0x00e0bfbc(auStack_174);
  pvVar22 = extraout_r2_00;
  uVar29 = uStack_180;
  if (cVar3 == '\0') {
    ppvStack_170 = (void **)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    ppvStack_170 = (void **)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    ppvStack_170 = (void **)0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    ppvStack_170 = (void **)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    ppvStack_170 = (void **)0xffffffff;
    pAVar13 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar13;
    pvVar22 = extraout_r2_01;
    uVar29 = uStack_180;
  }
  uStack_180._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
  ppvStack_170 = (void **)0xffffffff;
  pUVar14 = LoadMusic(pAVar13,uStack_180._4_4_,pvVar22);
  uStack_180 = uVar29;
  ppvStack_170 = (void **)0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_180,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    ppvStack_170 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_188,4);
    ppvStack_170 = (void **)0xffffffff;
    iStack_178 = (*(code *)*puStack_184)(uStack_188);
    if (iStack_178 == 0) {
      ppvStack_170 = (void **)0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      ppvVar24 = (void **)0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_190);
      puStack_19c = (undefined4 *)PTR_DAT_0127c754;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1a8 = (int *)PTR_DAT_0127c380;
      puStack_1ac = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1a4 = pUVar14;
    }
    do {
      ppvStack_170 = ppvVar24;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_178);
      ppvStack_170 = (void **)0xe;
      iVar9 = (*(code *)*puStack_18c)(uStack_190);
      if (iVar9 == 0) goto LAB_0006535a;
      ppvStack_170 = (void **)0x1;
      func_0x00e97d9c(&uStack_198,0,*puStack_19c,iStack_178);
      ppvStack_170 = (void **)0x2;
      uVar7 = (*(code *)*puStack_194)(uStack_198);
      ppvStack_170 = (void **)0x3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar7,*puStack_1a0);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        ppvStack_170 = (void **)0x4;
        pUVar10 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_170 = (void **)0x5;
      pSStack_1b0 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      pUVar14 = pUStack_1a4;
      if (pUStack_1a4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_170 = (void **)0x6;
        pUVar14 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_170 = (void **)0x7;
      pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
      if (((*(byte *)(*piStack_1a8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1a8 + 0x60) == 0)) {
        ppvStack_170 = (void **)0x8;
        pSStack_1b4 = pSVar11;
        func_0x00e97f1c();
        pSVar11 = pSStack_1b4;
      }
      ppvStack_170 = (void **)0x9;
      pSVar11 = System.String::Concat((void *)0x0,(System_String *)*puStack_1ac,pSVar11,(void *)0x0)
      ;
      pSVar20 = pSStack_1b0;
      if (pSStack_1b0 == (System_String *)0x0) {
        ppvStack_170 = (void **)0xa;
        func_0x00e899f0();
        pSVar11 = extraout_r1_00;
        pSVar20 = extraout_r2_02;
      }
      ppvStack_170 = (void **)0xb;
      bVar5 = System.String::Equals(pSVar20,pSVar11,(void *)0x0);
      uVar29 = CONCAT44(puStack_19c,&uStack_190);
      ppvVar24 = (void **)0xd;
    } while (!bVar5);
    iVar9 = 0x74;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar26 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_170 = (void **)0xffffffff;
      iVar12 = func_0x00e91ac4(iStack_178,*(undefined4 *)PTR_DAT_0127c314);
      uVar29 = CONCAT44(extraout_s2,extraout_s1);
      fVar28 = extraout_s0;
      uVar1 = uStack_180;
      if (iVar12 != 0) {
        ppvStack_170 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_188,0,*(undefined4 *)puVar2);
        ppvStack_170 = (void **)0xffffffff;
        uVar29 = (*(code *)*puStack_184)(uStack_188);
        fVar28 = (float)uVar29;
        uVar29 = CONCAT44(extraout_s2_00,(int)((ulonglong)uVar29 >> 0x20));
        uVar1 = uStack_180;
      }
      uStack_180._4_4_ = (System_String *)((ulonglong)uVar1 >> 0x20);
      uStack_180._0_4_ = (AudioManager *)uVar1;
      if ((iVar9 == 0x6c) || (iVar9 != 0x74)) {
        ppvStack_170 = (void **)0xffffffff;
        auStack_1c0[0] = uStack_138;
        pos_00.y = (float)(int)uVar29;
        pos_00.z = (float)(int)((ulonglong)uVar29 >> 0x20);
        pos_00.x = fVar28;
        PlaySoundAt((AudioManager *)uStack_180,uStack_180._4_4_,pos_00,apvStack_140[0]);
        uStack_180 = uVar1;
        uVar1 = uStack_180;
      }
      uStack_180 = uVar1;
      func_0x00e0bfa4(auStack_174);
      if (iVar26 == iStack_134) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar9 = 0x6c;
    }
    return false;
  }
  ppvStack_170 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_170 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_170 = (void **)0xffffffff;
  uVar29 = func_0x00047c54(0x141c418);
  pUStack_1e4 = (UnityEngine_Component *)uVar29;
  iStack_1c8 = extraout_r3_00 << 4;
  iStack_2fc = extraout_r3_00 << 7;
  uStack_1c4 = 0x65399;
  uStack_1e0 = 0x141c418;
  pAVar13 = (AudioManager *)(uint)bRam0141c420;
  pvVar22 = method_00;
  if (pAVar13 == (AudioManager *)0x0) {
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    pAVar13 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar13;
    pvVar22 = extraout_r2_03;
  }
  pUVar15 = LoadSound(pAVar13,(System_String *)((ulonglong)uVar29 >> 0x20),pvVar22);
  if (pUVar15 != (UnityEngine_AudioClip *)0x0) {
    pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar11 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar11,(void *)0x0);
    __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    uVar29 = CONCAT44(extraout_s2_01,extraout_s1_00);
    UnityEngine.GameObject::_ctor(__this_00,pSVar11,(void *)0x0);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      pUVar8 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      pUVar16 = UnityEngine.Component::get_transform(pUStack_1e4,(void *)0x0);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar8,pUVar16,(void *)0x0);
        pUVar8 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          uStack_1e8 = 0;
          value.y = (float)(int)uVar29;
          value.z = (float)(int)((ulonglong)uVar29 >> 0x20);
          value.x = extraout_s0_00;
          UnityEngine.Transform::set_position(pUVar8,value,method_00);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar17 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar18 = UnityEngine.GameObject::AddComponent(__this_00,pSVar17,(void *)0x0);
          if (((pUVar18 != (UnityEngine_Component *)0x0) &&
              (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar18 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar18,pUVar15,(void *)0x0);
            pUVar4 = pUStack_1e4;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar18,value_01,pUStack_1e4[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar18,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar18,*(bool *)&pUVar4[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar18,value_02,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar15,(void *)0x0);
            puVar27 = auStack_1c0;
            uVar7 = extraout_r0;
            iVar9 = iStack_1c8;
            uVar19 = uStack_1c4;
            goto UnityEngine_Object_Destroy;
          }
        }
      }
    }
  }
  uStack_2a4 = func_0x00e899f0();
  uVar7 = uStack_1e8;
  cVar3 = cRam0141c41c;
  uStack_1ec = 0x655c9;
  ppiStack_274 = &piStack_1f0;
  puStack_26c = auStack_294 + -0x5c;
  iStack_254 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_258 = uStack_1e8;
  pUStack_29c = pUStack_1e4;
  puStack_27c = PTR____gxx_personality_sj0_0127c070;
  puStack_278 = &UNK_01257c90;
  puStack_270 = &UNK_00065821;
  pSStack_260 = extraout_r2_04;
  pvStack_25c = extraout_r3_01;
  piStack_1f0 = &iStack_1c8;
  pAVar13 = (AudioManager *)func_0x00e0bfbc(auStack_294);
  pvVar22 = extraout_r2_05;
  uVar29 = uStack_2a4;
  if (cVar3 == '\0') {
    uStack_290 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar19;
    uStack_290 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar19;
    uStack_290 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar19;
    uStack_290 = 0xffffffff;
    uVar19 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar19;
    uStack_290 = 0xffffffff;
    pAVar13 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar13;
    pvVar22 = extraout_r2_06;
    uVar29 = uStack_2a4;
  }
  uStack_2a4._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
  uStack_290 = 0xffffffff;
  pUVar14 = LoadMusic(pAVar13,uStack_2a4._4_4_,pvVar22);
  uStack_2a4 = uVar29;
  uStack_290 = 0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2a4,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    uStack_290 = 0xffffffff;
    func_0x00e97d5c(&uStack_2ac,4);
    uStack_290 = 0xffffffff;
    iStack_298 = (*(code *)*puStack_2a8)(uStack_2ac);
    if (iStack_298 == 0) {
      uStack_290 = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar7 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_2b4);
      puStack_2c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2c4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2cc = (int *)PTR_DAT_0127c380;
      puStack_2d0 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_2c8 = pUVar14;
    }
    do {
      uStack_290 = uVar7;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_298);
      uStack_290 = 0xe;
      iVar9 = (*(code *)*puStack_2b0)(uStack_2b4);
      if (iVar9 == 0) goto LAB_000658ee;
      uStack_290 = 1;
      func_0x00e97d9c(&uStack_2bc,0,*puStack_2c0,iStack_298);
      uStack_290 = 2;
      uVar7 = (*(code *)*puStack_2b8)(uStack_2bc);
      uStack_290 = 3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar7,*puStack_2c4);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        uStack_290 = 4;
        pUVar10 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_290 = 5;
      pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      pUVar14 = pUStack_2c8;
      if (pUStack_2c8 == (UnityEngine_AudioClip *)0x0) {
        uStack_290 = 6;
        pUVar14 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_290 = 7;
      pSVar20 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar14,(void *)0x0);
      if (((*(byte *)(*piStack_2cc + 0xad) & 1) != 0) && (*(int *)(*piStack_2cc + 0x60) == 0)) {
        uStack_290 = 8;
        func_0x00e97f1c();
      }
      uStack_290 = 9;
      pSVar20 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_2d0,pSVar20,
                           (System_String *)pUStack_29c,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStack_290 = 10;
        func_0x00e899f0();
        pSVar20 = extraout_r1_01;
        pSVar11 = extraout_r2_07;
      }
      uStack_290 = 0xb;
      bVar5 = System.String::Equals(pSVar11,pSVar20,(void *)0x0);
      uVar29 = CONCAT44(puStack_2c0,&uStack_2b4);
      uVar7 = 0xd;
    } while (!bVar5);
    iVar9 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar26 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_290 = 0xffffffff;
      iVar12 = func_0x00e91ac4(iStack_298,*(undefined4 *)PTR_DAT_0127c314);
      uVar29 = CONCAT44(extraout_s2_02,extraout_s1_01);
      fVar28 = extraout_s0_01;
      uVar1 = uStack_2a4;
      if (iVar12 != 0) {
        uStack_290 = 0xffffffff;
        func_0x00e97d9c(&uStack_2ac,0,*(undefined4 *)puVar2);
        uStack_290 = 0xffffffff;
        uVar29 = (*(code *)*puStack_2a8)(uStack_2ac);
        fVar28 = (float)uVar29;
        uVar29 = CONCAT44(extraout_s2_03,(int)((ulonglong)uVar29 >> 0x20));
        uVar1 = uStack_2a4;
      }
      uStack_2a4._4_4_ = (System_String *)((ulonglong)uVar1 >> 0x20);
      uStack_2a4._0_4_ = (AudioManager *)uVar1;
      if ((iVar9 == 0x6d) || (iVar9 != 0x76)) {
        uStack_290 = 0xffffffff;
        pos.y = (float)(int)uVar29;
        pos.z = (float)(int)((ulonglong)uVar29 >> 0x20);
        pos.x = fVar28;
        PlaySoundAt((AudioManager *)uStack_2a4,uStack_2a4._4_4_,pos,pSStack_260,pvStack_25c);
        uStack_2a4 = uVar1;
        uVar1 = uStack_2a4;
      }
      uStack_2a4 = uVar1;
      func_0x00e0bfa4(auStack_294);
      if (iVar26 == iStack_254) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar9 = 0x6d;
    }
    return false;
  }
  uStack_290 = 0xffffffff;
  func_0x00e899f0();
  uStack_290 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_290 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_2f8 = extraout_r3_02 << 4;
  uStack_2f4 = 0x6592d;
  iStack_2fc = 0x7a;
  pAVar13 = (AudioManager *)(uint)bRam0141c424;
  pvVar22 = method_01;
  if (pAVar13 == (AudioManager *)0x0) {
    uVar7 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar7;
    uVar7 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar7;
    pAVar13 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar13;
    pvVar22 = extraout_r2_08;
  }
  pUVar15 = LoadSound(pAVar13,name_00,pvVar22);
  iVar9 = extraout_r3_02;
  if (pUVar15 != (UnityEngine_AudioClip *)0x0) {
    pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar11 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar11,pSStack_2ec,
                         (void *)0x0);
    __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    uVar29 = CONCAT44(extraout_s2_04,extraout_s1_02);
    UnityEngine.GameObject::_ctor(__this_00,pSVar11,(void *)0x0);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      pUVar8 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      pUVar16 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        iVar9 = 0;
        UnityEngine.Transform::set_parent(pUVar8,pUVar16,(void *)0x0);
        pUVar8 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          value_00.y = (float)(int)uVar29;
          value_00.z = (float)(int)((ulonglong)uVar29 >> 0x20);
          value_00.x = extraout_s0_02;
          UnityEngine.Transform::set_position(pUVar8,value_00,method_01);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar17 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar18 = UnityEngine.GameObject::AddComponent(__this_00,pSVar17,(void *)0x0);
          if (((pUVar18 != (UnityEngine_Component *)0x0) &&
              (pUVar18->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar18 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar18,pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar18,value_03,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar18,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar18,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar18,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar18,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar18,value_04,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar15,(void *)0x0);
            puVar27 = (undefined4 *)(auStack_294 + -0x5c);
            uVar7 = extraout_r0_00;
            iVar9 = iStack_2f8;
            uVar19 = uStack_2f4;
UnityEngine_Object_Destroy:
            puVar27[-1] = uVar19;
            puVar27[-2] = iVar9;
            puVar27[-3] = iStack_2fc;
            puVar27[-4] = pUVar14;
            puVar27[-5] = 0xffffffff;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,__this_00,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar6 = (*pcRam01424a64)(__this_00,uVar7);
            return (bool)uVar6;
          }
        }
      }
    }
  }
  pUVar18 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_31c = 0x65b5b;
  ppiVar25 = &piStackY_320;
  puStackY_38c = auStackY_3f0;
  uVar23 = (uint)bRam0141c434;
  puStackY_39c = PTR____gxx_personality_sj0_0127c070;
  puStackY_398 = &UNK_01257cb8;
  puStackY_390 = &UNK_00065da1;
  ppiStackY_394 = ppiVar25;
  piStackY_320 = &iStack_2f8;
  func_0x00e0bfbc(auStackY_3b4);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStackY_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar7;
    uStackY_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar7;
    uStackY_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    uStackY_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStackY_3b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uStackY_3b0 = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar7;
    bRam0141c434 = 1;
  }
  uStackY_3b0 = 0xffffffff;
  pSStackY_3bc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_3b0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_3bc,(void *)0x0);
  uStackY_3b0 = 0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform(pUVar18,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    uStackY_3b0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_3b0 = 0xffffffff;
    func_0x00047c54(iVar9);
LAB_00065eba:
    uStackY_3b0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_3b0 = 0xffffffff;
    uVar7 = 0x65ecf;
    piVar21 = (int *)func_0x00e0bfa0();
    iVar9 = 0x24;
    ppiVar25 = (int **)(extraout_r3_03 << 4);
  }
  else {
    uStackY_3b0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_3c4,4);
    uStackY_3b0 = 0xffffffff;
    iStackY_3b8 = (*(code *)*puStackY_3c0)(uStackY_3c4);
    if (iStackY_3b8 == 0) {
      uStackY_3b0 = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar23 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStackY_3cc);
      puStackY_3e0 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_3e4 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_3e8 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_3b0 = uVar23;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStackY_3b8);
      uStackY_3b0 = 0xe;
      iVar9 = (*(code *)*puStackY_3c8)(uStackY_3cc);
      puVar2 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStackY_3b0 = 1;
      func_0x00e97d9c(&uStackY_3dc,0,*puStackY_3e0,iStackY_3b8);
      uStackY_3b0 = 2;
      uVar7 = (*(code *)*puStackY_3d8)(uStackY_3dc);
      uStackY_3b0 = 3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar7,*puStackY_3e4);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        uStackY_3b0 = 4;
        func_0x00e899f0();
        pUVar10 = extraout_r1_02;
      }
      uStackY_3b0 = 5;
      pUStackY_3ec = (UnityEngine_GameObject *)pUVar10;
      pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStackY_3b0 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStackY_3b0 = 7;
      bVar5 = System.String::StartsWith(pSVar11,(System_String *)*puStackY_3e8,(void *)0x0);
      uVar29 = CONCAT44(puStackY_3e0,&uStackY_3cc);
      uVar23 = 0xd;
      if (bVar5) {
        uStackY_3b0 = 8;
        pUStackY_3ec = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_3ec,(void *)0x0);
        if (pSStackY_3bc == (System_Collections_ArrayList *)0x0) {
          uStackY_3b0 = 9;
          func_0x00e899f0();
        }
        uStackY_3b0 = 10;
        func_0x00e97d5c(&uStackY_3d4,0x1e,pSStackY_3bc);
        uStackY_3b0 = 0xb;
        (*(code *)*puStackY_3d0)(uStackY_3d4,pUStackY_3ec);
        uVar23 = 0xd;
        uVar29 = CONCAT44(puStackY_3e0,&uStackY_3cc);
      }
    }
    uStackY_3b0 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStackY_3b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStackY_3b0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_3c4,0,*(undefined4 *)puVar2);
      uStackY_3b0 = 0xffffffff;
      (*(code *)*puStackY_3c0)(uStackY_3c4);
    }
    if (pSStackY_3bc == (System_Collections_ArrayList *)0x0) goto LAB_00065eba;
    uStackY_3b0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_3c4,0x17,pSStackY_3bc);
    uStackY_3b0 = 0xffffffff;
    iVar9 = (*(code *)*puStackY_3c0)(uStackY_3c4);
    puVar2 = PTR_DAT_0127c750;
    if (iVar9 < 1) {
      uVar6 = func_0x00e0bfa4(auStackY_3b4);
      return (bool)uVar6;
    }
    uStackY_3b0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_3c4,0x15,pSStackY_3bc);
    uStackY_3b0 = 0xffffffff;
    piVar21 = (int *)(*(code *)*puStackY_3c0)(uStackY_3c4,0);
    iVar9 = *(int *)puVar2;
    uStackY_3b0 = 0xffffffff;
    uVar7 = 0x65e73;
  }
  pppiStackY_464 = &ppiStackY_3f8;
  puStackY_45c = auStackY_490;
  puStackY_46c = PTR____gxx_personality_sj0_0127c070;
  puStackY_468 = &UNK_01257ce0;
  puStackY_460 = &UNK_00065fa9;
  ppiStackY_3f8 = ppiVar25;
  uStackY_3f4 = uVar7;
  func_0x00e0bfbc(auStackY_484);
  if (piVar21 != (int *)0x0) {
    if (*piVar21 == iVar9) goto LAB_00065f66;
    uStackY_480 = 0xffffffff;
    func_0x00e89e94(&iStackY_48c,*(undefined4 *)(*piVar21 + 0x18),iVar9);
    uStackY_480 = 1;
    func_0x00e89b0c(iStackY_48c);
    uStackY_480 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_48c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar21 = (int *)(iStackY_48c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar21);
        iVar9 = *piVar21;
        bVar5 = (bool)hasExclusiveAccess(piVar21);
      } while (!bVar5);
      *piVar21 = iVar9 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar9 < 1) {
        func_0x00e0c148((undefined *)(iStackY_48c + -0xc),auStackY_488);
      }
    }
  }
  piVar21 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStackY_484);
  return SUB41(piVar21,0);
}
