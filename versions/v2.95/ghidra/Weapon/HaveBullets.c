// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Weapon__HaveBullets (Weapon_o* __this, const MethodInfo* method);
// RVA 0xdf5d8

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Weapon::HaveBullets(Weapon *__this,void *method)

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
  int iVar10;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_Transform *pUVar12;
  System_Type *pSVar13;
  UnityEngine_Component *pUVar14;
  void *method_00;
  UnityEngine_AudioClip *pUVar15;
  System_String *pSVar16;
  UnityEngine_Component *pUVar17;
  void *method_01;
  void *method_02;
  undefined4 extraout_r0_02;
  undefined4 uVar18;
  undefined4 extraout_r0_03;
  int *piVar19;
  undefined4 uVar20;
  int iVar21;
  GameApp *__this_00;
  UserState *__this_01;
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
  void *pvVar22;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  void *extraout_r3_04;
  int extraout_r3_05;
  int extraout_r3_06;
  uint uVar23;
  void **ppvVar24;
  undefined4 unaff_r6;
  int **ppiVar25;
  undefined4 unaff_r8;
  int iVar26;
  undefined4 *puVar27;
  float fVar28;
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
  undefined8 uVar29;
  undefined1 auStackY_7e0 [4];
  int iStackY_7dc;
  undefined1 auStackY_7d8 [4];
  undefined1 auStackY_7d4 [4];
  undefined4 uStackY_7d0;
  undefined *puStackY_7bc;
  undefined *puStackY_7b8;
  int ***pppiStackY_7b4;
  undefined *puStackY_7b0;
  undefined1 *puStackY_7ac;
  int **ppiStackY_748;
  undefined4 uStackY_744;
  undefined1 auStackY_740 [4];
  UnityEngine_GameObject *pUStackY_73c;
  undefined4 *puStackY_738;
  undefined4 *puStackY_734;
  undefined4 *puStackY_730;
  undefined4 uStackY_72c;
  undefined4 *puStackY_728;
  undefined4 uStackY_724;
  undefined4 *puStackY_720;
  undefined4 uStackY_71c;
  undefined4 *puStackY_718;
  undefined4 uStackY_714;
  undefined4 *puStackY_710;
  System_Collections_ArrayList *pSStackY_70c;
  int iStackY_708;
  undefined1 auStackY_704 [4];
  uint uStackY_700;
  undefined *puStackY_6ec;
  undefined *puStackY_6e8;
  int **ppiStackY_6e4;
  undefined *puStackY_6e0;
  undefined1 *puStackY_6dc;
  int *piStackY_670;
  undefined4 uStackY_66c;
  undefined4 uStack_654;
  int iStack_64c;
  int iStack_648;
  undefined4 uStack_644;
  System_String *pSStack_63c;
  undefined4 *puStack_620;
  int *piStack_61c;
  UnityEngine_AudioClip *pUStack_618;
  undefined4 *puStack_614;
  undefined4 *puStack_610;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  undefined4 uStack_604;
  undefined4 *puStack_600;
  undefined4 uStack_5fc;
  undefined4 *puStack_5f8;
  undefined8 uStack_5f4;
  UnityEngine_Component *pUStack_5ec;
  int iStack_5e8;
  undefined1 auStack_5e4 [4];
  undefined4 uStack_5e0;
  undefined *puStack_5cc;
  undefined *puStack_5c8;
  int **ppiStack_5c4;
  undefined *puStack_5c0;
  undefined1 *puStack_5bc;
  System_String *pSStack_5b0;
  void *pvStack_5ac;
  undefined4 uStack_5a8;
  int iStack_5a4;
  int *piStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  UnityEngine_Component *pUStack_534;
  undefined4 uStack_530;
  UnityEngine_AudioClip *pUStack_52c;
  undefined4 uStack_524;
  UnityEngine_AudioClip *pUStack_520;
  int iStack_51c;
  int iStack_518;
  undefined4 uStack_514;
  undefined4 auStack_510 [3];
  System_String *pSStack_504;
  System_String *pSStack_500;
  undefined4 *puStack_4fc;
  int *piStack_4f8;
  UnityEngine_AudioClip *pUStack_4f4;
  undefined4 *puStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 uStack_4e0;
  undefined4 *puStack_4dc;
  undefined4 uStack_4d8;
  undefined4 *puStack_4d4;
  undefined8 uStack_4d0;
  int iStack_4c8;
  undefined1 auStack_4c4 [4];
  void **ppvStack_4c0;
  undefined *puStack_4ac;
  undefined *puStack_4a8;
  int *piStack_4a4;
  undefined *puStack_4a0;
  undefined1 *puStack_49c;
  void *apvStack_490 [2];
  undefined4 uStack_488;
  int iStack_484;
  int aiStack_428 [4];
  System_String *pSStack_418;
  undefined4 *puStack_414;
  int *piStack_410;
  undefined4 *puStack_40c;
  System_String *pSStack_408;
  undefined4 *puStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  undefined4 uStack_3f0;
  undefined4 *puStack_3ec;
  int iStack_3e8;
  undefined1 auStack_3e4 [4];
  uint uStack_3e0;
  undefined *puStack_3cc;
  undefined *puStack_3c8;
  int **ppiStack_3c4;
  undefined *puStack_3c0;
  undefined1 *puStack_3bc;
  int *piStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  UnityEngine_Transform UStack_348;
  UnityEngine_AudioClip *pUStack_338;
  undefined4 uStack_334;
  UnityEngine_AudioClip *pUStack_330;
  int iStack_32c;
  int aiStack_328 [2];
  undefined1 auStack_320 [12];
  System_String *pSStack_314;
  System_String *pSStack_310;
  undefined4 *puStack_30c;
  int *piStack_308;
  UnityEngine_AudioClip *pUStack_304;
  undefined4 *puStack_300;
  undefined4 *puStack_2fc;
  undefined4 uStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 uStack_2f0;
  undefined4 *puStack_2ec;
  undefined4 uStack_2e8;
  undefined4 *puStack_2e4;
  undefined8 uStack_2e0;
  int iStack_2d8;
  undefined1 auStack_2d4 [4];
  UnityEngine_GameObject *pUStack_2d0;
  undefined *puStack_2bc;
  undefined *puStack_2b8;
  int **ppiStack_2b4;
  undefined *puStack_2b0;
  undefined1 *puStack_2ac;
  int *piStack_248;
  undefined4 uStack_244;
  UnityEngine_Transform UStack_23c;
  UnityEngine_AudioClip *pUStack_22c;
  int aiStack_218 [2];
  undefined4 *puStack_200;
  int *piStack_1fc;
  UnityEngine_AudioClip *pUStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 *puStack_1d8;
  undefined8 uStack_1d4;
  System_String *pSStack_1cc;
  int iStack_1c8;
  undefined1 auStack_1c4 [4];
  UnityEngine_GameObject *pUStack_1c0;
  undefined *puStack_1ac;
  undefined *puStack_1a8;
  int **ppiStack_1a4;
  undefined *puStack_1a0;
  undefined1 *puStack_19c;
  int *piStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  UnityEngine_Transform UStack_128;
  int aiStack_108 [2];
  undefined1 auStack_100 [12];
  System_String *pSStack_f4;
  System_String *pSStack_f0;
  undefined4 *puStack_ec;
  int *piStack_e8;
  UnityEngine_AudioClip *pUStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  AudioManager *pAStack_c0;
  System_String *pSStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141cc6c == '\0') {
    uVar20 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar20;
    cRam0141cc6c = '\x01';
  }
  if (__this->player != (Player *)0x0) {
    func_0x00e97d5c(&iStack_18,4);
    iVar21 = (*(code *)*puStack_14)(iStack_18);
    if (iVar21 != 1) {
      return true;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_00 != (GameApp *)0x0) &&
       (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0)) {
      iVar21 = UserState::get_Enegy(__this_01,(void *)0x0);
      if (iVar21 < __this->enegyConsume) {
        func_0x00e97d5c(&iStack_18,0x19,__this);
        (*(code *)*puStack_14)(iStack_18);
        func_0x00e97d5c(&iStack_18,5,__this);
        (*(code *)*puStack_14)(iStack_18);
        return false;
      }
      return true;
    }
  }
  func_0x00e899f0();
  uStack_1c = 0xe3695;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141cc70 == '\0') {
    uVar20 = func_0x00e8f1d0(0x643);
    *(undefined4 *)PTR_DAT_0127d5f0 = uVar20;
    cRam0141cc70 = '\x01';
  }
  pAStack_c0 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAStack_c0 == (AudioManager *)0x0) {
    pAStack_c0 = (AudioManager *)func_0x00e899f0();
  }
  cVar2 = cRam0141c408;
  pSStack_bc = *(System_String **)PTR_DAT_0127d5f0;
  puStack_8c = auStack_100;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01257bcc;
  puStack_90 = &UNK_00064027;
  ppiStack_94 = &piStack_20;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_b4);
  pvVar22 = extraout_r2;
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStack_b0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStack_b0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uStack_b0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_b0 = 0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c408 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_00;
  }
  uStack_b0 = 0xffffffff;
  pUVar6 = AudioManager::LoadMusic(pAVar5,pSStack_bc,pvVar22);
  uStack_b0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_c0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_c8,4);
    uStack_b0 = 0xffffffff;
    iStack_b8 = (*(code *)*puStack_c4)(uStack_c8);
    if (iStack_b8 == 0) {
      uStack_b0 = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      unaff_r6 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_d0);
      puStack_dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_e8 = (int *)PTR_DAT_0127c380;
      puStack_ec = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_e4 = pUVar6;
    }
    do {
      uStack_b0 = unaff_r6;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_b8);
      uStack_b0 = 0xe;
      iVar21 = (*(code *)*puStack_cc)(uStack_d0);
      if (iVar21 == 0) {
        iVar21 = 0x6c;
        goto LAB_0006405e;
      }
      uStack_b0 = 1;
      func_0x00e97d9c(&uStack_d8,0,*puStack_dc,iStack_b8);
      uStack_b0 = 2;
      uVar20 = (*(code *)*puStack_d4)(uStack_d8);
      uStack_b0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_e0);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_b0 = 4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_b0 = 5;
      pSStack_f0 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_e4;
      if (pUStack_e4 == (UnityEngine_AudioClip *)0x0) {
        uStack_b0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_b0 = 7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_e8 + 0x60) == 0)) {
        uStack_b0 = 8;
        pSStack_f4 = pSVar9;
        func_0x00e97f1c();
        pSVar9 = pSStack_f4;
      }
      uStack_b0 = 9;
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)*puStack_ec,pSVar9,(void *)0x0);
      pSVar16 = pSStack_f0;
      if (pSStack_f0 == (System_String *)0x0) {
        uStack_b0 = 10;
        func_0x00e899f0();
        pSVar9 = extraout_r1;
        pSVar16 = extraout_r2_01;
      }
      uStack_b0 = 0xb;
      bVar3 = System.String::Equals(pSVar16,pSVar9,(void *)0x0);
      uVar29 = CONCAT44(puStack_dc,&uStack_d0);
      unaff_r6 = 0xd;
    } while (!bVar3);
    iVar21 = 0x73;
LAB_0006405e:
    puVar1 = PTR_DAT_0127c314;
    uStack_b0 = 0xffffffff;
    iVar10 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar10 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c8,0,*(undefined4 *)puVar1);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_c4)(uStack_c8);
    }
    if ((iVar21 == 0x6c) || (iVar21 != 0x73)) {
      uStack_b0 = 0xffffffff;
      AudioManager::PlaySound(pAStack_c0,pSStack_bc,(void *)0xffffffff);
    }
    uVar4 = func_0x00e0bfa4(auStack_b4);
    return (bool)uVar4;
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_b0 = 0xffffffff;
  uVar29 = func_0x00047c54(unaff_r8);
  pUVar17 = (UnityEngine_Component *)uVar29;
  aiStack_108[0] = extraout_r3 << 4;
  aiStack_108[1] = 0x640f7;
  pAVar5 = (AudioManager *)(uint)bRam0141c428;
  pvVar22 = extraout_r2_02;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c428 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_03;
  }
  pUVar6 = AudioManager::LoadSound(pAVar5,(System_String *)((ulonglong)uVar29 >> 0x20),pvVar22);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar11 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar11,pSVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar17,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar12,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar17,(void *)0x0);
        if ((pUVar12 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position(&UStack_128,pUVar12),
           pUVar7 != (UnityEngine_Transform *)0x0)) {
          uStack_12c = 0;
          UnityEngine.Transform::set_position(pUVar7,value,UStack_128.klass);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar14 = UnityEngine.GameObject::AddComponent(pUVar11,pSVar13,(void *)0x0);
          if (((pUVar14 != (UnityEngine_Component *)0x0) &&
              (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar14 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar14,pUVar6,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar14,value.x,pUVar17[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar17[1].klass,(void *)0x0);
            fVar28 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar11,fVar28,method_00);
            return (bool)extraout_r0;
          }
        }
      }
    }
  }
  uStack_1d4 = func_0x00e899f0();
  cVar2 = cRam0141c40c;
  uStack_130 = 0x64315;
  ppiStack_1a4 = &piStack_134;
  puStack_19c = (undefined1 *)(aiStack_218 + 2);
  pUVar11 = (UnityEngine_GameObject *)&UNK_01257bf4;
  puStack_1ac = PTR____gxx_personality_sj0_0127c070;
  puStack_1a8 = &UNK_01257bf4;
  puStack_1a0 = &UNK_00064545;
  pSStack_1cc = extraout_r2_04;
  piStack_134 = aiStack_108;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_1c4);
  pvVar22 = extraout_r2_05;
  uVar29 = uStack_1d4;
  if (cVar2 == '\0') {
    pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    pUVar11 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_06;
    uVar29 = uStack_1d4;
  }
  uStack_1d4._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
  pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar5,uStack_1d4._4_4_,pvVar22);
  uStack_1d4 = uVar29;
  pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_1d4,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_1dc,4);
    pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_1c8 = (*(code *)*puStack_1d8)(uStack_1dc);
    if (iStack_1c8 == 0) {
      pUStack_1c0 = (UnityEngine_GameObject *)0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      pUVar11 = (UnityEngine_GameObject *)0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_1e4);
      puStack_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1fc = (int *)PTR_DAT_0127c380;
      puStack_200 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1f8 = pUVar15;
    }
    do {
      pUStack_1c0 = pUVar11;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_1c8);
      pUStack_1c0 = (UnityEngine_GameObject *)0xe;
      iVar21 = (*(code *)*puStack_1e0)(uStack_1e4);
      if (iVar21 == 0) {
        iVar21 = 0x6d;
        goto LAB_0006457c;
      }
      pUStack_1c0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_1ec,0,*puStack_1f0,iStack_1c8);
      pUStack_1c0 = (UnityEngine_GameObject *)0x2;
      uVar20 = (*(code *)*puStack_1e8)(uStack_1ec);
      pUStack_1c0 = (UnityEngine_GameObject *)0x3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_1f4);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        pUStack_1c0 = (UnityEngine_GameObject *)0x4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_1c0 = (UnityEngine_GameObject *)0x5;
      pSVar9 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_1f8;
      if (pUStack_1f8 == (UnityEngine_AudioClip *)0x0) {
        pUStack_1c0 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_1c0 = (UnityEngine_GameObject *)0x7;
      pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_1fc + 0xad) & 1) != 0) && (*(int *)(*piStack_1fc + 0x60) == 0)) {
        pUStack_1c0 = (UnityEngine_GameObject *)0x8;
        func_0x00e97f1c();
      }
      pUStack_1c0 = (UnityEngine_GameObject *)0x9;
      pSVar16 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_200,pSVar16,pSStack_1cc,(void *)0x0
                          );
      if (pSVar9 == (System_String *)0x0) {
        pUStack_1c0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar16 = extraout_r1_00;
        pSVar9 = extraout_r2_07;
      }
      pUStack_1c0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar16,(void *)0x0);
      uVar29 = CONCAT44(puStack_1f0,&uStack_1e4);
      pUVar11 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar21 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
    iVar10 = func_0x00e91ac4(iStack_1c8,*(undefined4 *)PTR_DAT_0127c314);
    uVar29 = uStack_1d4;
    if (iVar10 != 0) {
      pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_1dc,0,*(undefined4 *)puVar1);
      pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_1d8)(uStack_1dc);
      uVar29 = uStack_1d4;
    }
    uStack_1d4._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
    uStack_1d4._0_4_ = (AudioManager *)uVar29;
    if ((iVar21 == 0x6d) || (iVar21 != 0x75)) {
      pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySound
                ((AudioManager *)uStack_1d4,uStack_1d4._4_4_,pSStack_1cc,(void *)0xffffffff);
      uStack_1d4 = uVar29;
      uVar29 = uStack_1d4;
    }
    uStack_1d4 = uVar29;
    uVar4 = func_0x00e0bfa4(auStack_1c4);
    return (bool)uVar4;
  }
  pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_1c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(pUVar17);
  aiStack_218[0] = extraout_r3_00 << 4;
  pUVar14 = (UnityEngine_Component *)((int)pUVar15 * 0x80);
  aiStack_218[1] = 0x64617;
  pAVar5 = (AudioManager *)(uint)bRam0141c42c;
  pSVar9 = str2;
  UStack_23c.m_UnityRuntimeReferenceData.cachedPtr = pUVar17;
  pUStack_22c = pUVar6;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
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
    pUVar11 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar11,pSVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar12,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar14,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_23c,pUVar12);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(pUVar7,value_00,UStack_23c.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_00;
              value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar13 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar17 = UnityEngine.GameObject::AddComponent(pUVar11,pSVar13,(void *)0x0);
            if (((pUVar17 != (UnityEngine_Component *)0x0) &&
                (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar17 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar17,pUVar6,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar17,value_00.x,pUVar14[1].monitor);
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar17,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar17,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar17,*(bool *)&pUVar14[1].klass,(void *)0x0);
              fVar28 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar11,fVar28,method_01);
              return (bool)extraout_r0_00;
            }
          }
        }
      }
    }
  }
  uStack_2e0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_244 = 0x64841;
  ppiStack_2b4 = &piStack_248;
  puStack_2ac = auStack_320;
  puStack_2bc = PTR____gxx_personality_sj0_0127c070;
  puStack_2b8 = &UNK_01257c1c;
  puStack_2b0 = &UNK_00064a6b;
  piStack_248 = aiStack_218;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_2d4);
  pvVar22 = extraout_r2_09;
  uVar29 = uStack_2e0;
  if (cVar2 == '\0') {
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    pUVar11 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_10;
    uVar29 = uStack_2e0;
  }
  uStack_2e0._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar5,uStack_2e0._4_4_,pvVar22);
  uStack_2e0 = uVar29;
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2e0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_2e8,4);
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_2d8 = (*(code *)*puStack_2e4)(uStack_2e8);
    if (iStack_2d8 == 0) {
      pUStack_2d0 = (UnityEngine_GameObject *)0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      pUVar11 = (UnityEngine_GameObject *)0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_2f0);
      puStack_2fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_300 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_308 = (int *)PTR_DAT_0127c380;
      puStack_30c = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_304 = pUVar15;
    }
    do {
      pUStack_2d0 = pUVar11;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_2d8);
      pUStack_2d0 = (UnityEngine_GameObject *)0xe;
      iVar21 = (*(code *)*puStack_2ec)(uStack_2f0);
      if (iVar21 == 0) {
        iVar21 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_2f8,0,*puStack_2fc,iStack_2d8);
      pUStack_2d0 = (UnityEngine_GameObject *)0x2;
      uVar20 = (*(code *)*puStack_2f4)(uStack_2f8);
      pUStack_2d0 = (UnityEngine_GameObject *)0x3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_300);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        pUStack_2d0 = (UnityEngine_GameObject *)0x4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x5;
      pSStack_310 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_304;
      if (pUStack_304 == (UnityEngine_AudioClip *)0x0) {
        pUStack_2d0 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_308 + 0xad) & 1) != 0) && (*(int *)(*piStack_308 + 0x60) == 0)) {
        pUStack_2d0 = (UnityEngine_GameObject *)0x8;
        pSStack_314 = pSVar9;
        func_0x00e97f1c();
        pSVar9 = pSStack_314;
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0x9;
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)*puStack_30c,pSVar9,(void *)0x0);
      pSVar16 = pSStack_310;
      if (pSStack_310 == (System_String *)0x0) {
        pUStack_2d0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar9 = extraout_r1_01;
        pSVar16 = extraout_r2_11;
      }
      pUStack_2d0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar16,pSVar9,(void *)0x0);
      uVar29 = CONCAT44(puStack_2fc,&uStack_2f0);
      pUVar11 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar21 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
    iVar10 = func_0x00e91ac4(iStack_2d8,*(undefined4 *)PTR_DAT_0127c314);
    uVar29 = uStack_2e0;
    if (iVar10 != 0) {
      pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_2e8,0,*(undefined4 *)puVar1);
      pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_2e4)(uStack_2e8);
      uVar29 = uStack_2e0;
    }
    uStack_2e0._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
    uStack_2e0._0_4_ = (AudioManager *)uVar29;
    if ((iVar21 == 0x6c) || (iVar21 != 0x73)) {
      pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
      AudioManager::PlaySoundLoop((AudioManager *)uStack_2e0,uStack_2e0._4_4_,(void *)0xffffffff);
      uStack_2e0 = uVar29;
      uVar29 = uStack_2e0;
    }
    uStack_2e0 = uVar29;
    uVar4 = func_0x00e0bfa4(auStack_2d4);
    return (bool)uVar4;
  }
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_2d0 = (UnityEngine_GameObject *)0xffffffff;
  uVar29 = func_0x00047c54(pUVar14);
  pUVar17 = (UnityEngine_Component *)uVar29;
  aiStack_328[0] = (extraout_r3_01 + 0xa2) * 0x10;
  iStack_32c = (extraout_r3_01 + 0xa2) * 0x80;
  aiStack_328[1] = 0x64b3b;
  uStack_334 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c430;
  pvVar22 = extraout_r2_12;
  UStack_348.m_UnityRuntimeReferenceData.cachedPtr = pUVar14;
  pUStack_338 = pUVar6;
  pUStack_330 = pUVar15;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_13;
  }
  pUVar6 = AudioManager::LoadSound(pAVar5,(System_String *)((ulonglong)uVar29 >> 0x20),pvVar22);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar11 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar11,pSVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUVar17,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar12,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        pUVar12 = UnityEngine.Component::get_transform(pUVar17,(void *)0x0);
        if (pUVar12 != (UnityEngine_Transform *)0x0) {
          value_01 = UnityEngine.Transform::get_position(&UStack_348,pUVar12);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            uStack_34c = 0;
            UnityEngine.Transform::set_position(pUVar7,value_01,UStack_348.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_01.x = (float)func_0x00e97f1c();
              value_01.y = (float)(int)extraout_var_01;
              value_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            }
            pSVar13 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar14 = UnityEngine.GameObject::AddComponent(pUVar11,pSVar13,(void *)0x0);
            if (((pUVar14 != (UnityEngine_Component *)0x0) &&
                (pUVar14->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar14 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar14,pUVar6,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar14,value_01.x,pUVar17[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar14,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar14,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar14,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar14,*(bool *)&pUVar17[1].klass,(void *)0x0);
              fVar28 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar11,fVar28,method_02);
              return (bool)extraout_r0_01;
            }
          }
        }
      }
    }
  }
  uVar29 = func_0x00e899f0();
  pSStack_408 = (System_String *)((ulonglong)uVar29 >> 0x20);
  uStack_350 = 0x64d65;
  ppiStack_3c4 = &piStack_354;
  puStack_3bc = (undefined1 *)(aiStack_428 + 2);
  uVar23 = (uint)bRam0141c414;
  puStack_3cc = PTR____gxx_personality_sj0_0127c070;
  puStack_3c8 = &UNK_01257c44;
  puStack_3c0 = &UNK_00064f69;
  piStack_354 = aiStack_328;
  func_0x00e0bfbc(auStack_3e4);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStack_3e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStack_3e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    pUVar17 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStack_3e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uStack_3e0 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStack_3e0 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar20;
  }
  uStack_3e0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar29,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_3e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3f0,4);
    uStack_3e0 = 0xffffffff;
    iStack_3e8 = (*(code *)*puStack_3ec)(uStack_3f0);
    if (iStack_3e8 == 0) {
      uStack_3e0 = 10;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar23 = 0xb;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_3f8);
      puStack_404 = (undefined4 *)PTR_DAT_0127c754;
      puStack_40c = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_410 = (int *)PTR_DAT_0127c380;
      puStack_414 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_3e0 = uVar23;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_3e8);
      uStack_3e0 = 0xc;
      iVar21 = (*(code *)*puStack_3f4)(uStack_3f8);
      if (iVar21 == 0) {
        iVar21 = 0x61;
        bVar3 = false;
        goto LAB_00064fa2;
      }
      uStack_3e0 = 1;
      func_0x00e97d9c(&uStack_400,0,*puStack_404,iStack_3e8);
      uStack_3e0 = 2;
      uVar20 = (*(code *)*puStack_3fc)(uStack_400);
      uStack_3e0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_40c);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_3e0 = 4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3e0 = 5;
      pSStack_418 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (((*(byte *)(*piStack_410 + 0xad) & 1) != 0) && (*(int *)(*piStack_410 + 0x60) == 0)) {
        uStack_3e0 = 6;
        func_0x00e97f1c();
      }
      uStack_3e0 = 7;
      pSVar9 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_414,pSStack_408,(void *)0x0);
      pSVar16 = pSStack_418;
      if (pSStack_418 == (System_String *)0x0) {
        uStack_3e0 = 8;
        func_0x00e899f0();
        pSVar9 = extraout_r1_02;
        pSVar16 = extraout_r2_14;
      }
      uStack_3e0 = 9;
      bVar3 = System.String::Equals(pSVar16,pSVar9,(void *)0x0);
      uVar29 = CONCAT44(puStack_404,&uStack_3f8);
      uVar23 = 0xb;
    } while (!bVar3);
    bVar3 = true;
    iVar21 = 99;
LAB_00064fa2:
    puVar1 = PTR_DAT_0127c314;
    uStack_3e0 = 0xffffffff;
    iVar10 = func_0x00e91ac4(iStack_3e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar10 != 0) {
      uStack_3e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3f0,0,*(undefined4 *)puVar1);
      uStack_3e0 = 0xffffffff;
      (*(code *)*puStack_3ec)(uStack_3f0);
    }
    if ((iVar21 == 0x61) || (iVar21 != 99)) {
      bVar3 = false;
    }
    func_0x00e0bfa4(auStack_3e4);
    return bVar3;
  }
  uStack_3e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3e0 = 0xffffffff;
  uStack_4d0 = func_0x00047c54(pUVar17);
  cVar2 = cRam0141c418;
  aiStack_428[0] = extraout_r3_02 << 4;
  apvStack_490[0] = (void *)(uVar23 << 6);
  aiStack_428[1] = 0x6503b;
  piStack_4a4 = aiStack_428;
  puStack_49c = (undefined1 *)auStack_510;
  iStack_484 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar24 = apvStack_490;
  uStack_488 = aiStack_428[2];
  puStack_4ac = PTR____gxx_personality_sj0_0127c070;
  puStack_4a8 = &UNK_01257c68;
  puStack_4a0 = &UNK_00065291;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_4c4);
  pvVar22 = extraout_r2_15;
  uVar29 = uStack_4d0;
  if (cVar2 == '\0') {
    ppvStack_4c0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    ppvStack_4c0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    ppvStack_4c0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    ppvStack_4c0 = (void **)0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    ppvStack_4c0 = (void **)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_16;
    uVar29 = uStack_4d0;
  }
  uStack_4d0._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
  ppvStack_4c0 = (void **)0xffffffff;
  pUVar15 = AudioManager::LoadMusic(pAVar5,uStack_4d0._4_4_,pvVar22);
  uStack_4d0 = uVar29;
  ppvStack_4c0 = (void **)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4d0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    ppvStack_4c0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_4d8,4);
    ppvStack_4c0 = (void **)0xffffffff;
    iStack_4c8 = (*(code *)*puStack_4d4)(uStack_4d8);
    if (iStack_4c8 == 0) {
      ppvStack_4c0 = (void **)0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      ppvVar24 = (void **)0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_4e0);
      puStack_4ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_4f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4f8 = (int *)PTR_DAT_0127c380;
      puStack_4fc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_4f4 = pUVar15;
    }
    do {
      ppvStack_4c0 = ppvVar24;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_4c8);
      ppvStack_4c0 = (void **)0xe;
      iVar21 = (*(code *)*puStack_4dc)(uStack_4e0);
      if (iVar21 == 0) goto LAB_0006535a;
      ppvStack_4c0 = (void **)0x1;
      func_0x00e97d9c(&uStack_4e8,0,*puStack_4ec,iStack_4c8);
      ppvStack_4c0 = (void **)0x2;
      uVar20 = (*(code *)*puStack_4e4)(uStack_4e8);
      ppvStack_4c0 = (void **)0x3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_4f0);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        ppvStack_4c0 = (void **)0x4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_4c0 = (void **)0x5;
      pSStack_500 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_4f4;
      if (pUStack_4f4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_4c0 = (void **)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_4c0 = (void **)0x7;
      pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_4f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_4f8 + 0x60) == 0)) {
        ppvStack_4c0 = (void **)0x8;
        pSStack_504 = pSVar9;
        func_0x00e97f1c();
        pSVar9 = pSStack_504;
      }
      ppvStack_4c0 = (void **)0x9;
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)*puStack_4fc,pSVar9,(void *)0x0);
      pSVar16 = pSStack_500;
      if (pSStack_500 == (System_String *)0x0) {
        ppvStack_4c0 = (void **)0xa;
        func_0x00e899f0();
        pSVar9 = extraout_r1_03;
        pSVar16 = extraout_r2_17;
      }
      ppvStack_4c0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar16,pSVar9,(void *)0x0);
      uVar29 = CONCAT44(puStack_4ec,&uStack_4e0);
      ppvVar24 = (void **)0xd;
    } while (!bVar3);
    iVar21 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar26 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_4c0 = (void **)0xffffffff;
      iVar10 = func_0x00e91ac4(iStack_4c8,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_02;
      pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      pos.x = extraout_s0;
      uVar29 = uStack_4d0;
      if (iVar10 != 0) {
        ppvStack_4c0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_4d8,0,*(undefined4 *)puVar1);
        ppvStack_4c0 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_4d4)(uStack_4d8);
        pos.y = (float)(int)extraout_var_03;
        pos.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        uVar29 = uStack_4d0;
      }
      uStack_4d0._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
      uStack_4d0._0_4_ = (AudioManager *)uVar29;
      if ((iVar21 == 0x6c) || (iVar21 != 0x74)) {
        ppvStack_4c0 = (void **)0xffffffff;
        auStack_510[0] = uStack_488;
        AudioManager::PlaySoundAt((AudioManager *)uStack_4d0,uStack_4d0._4_4_,pos,apvStack_490[0]);
        uStack_4d0 = uVar29;
        uVar29 = uStack_4d0;
      }
      uStack_4d0 = uVar29;
      func_0x00e0bfa4(auStack_4c4);
      if (iVar26 == iStack_484) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar21 = 0x6c;
    }
    return false;
  }
  ppvStack_4c0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_4c0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_4c0 = (void **)0xffffffff;
  uVar29 = func_0x00047c54(0x141c418);
  pUStack_534 = (UnityEngine_Component *)uVar29;
  iStack_518 = extraout_r3_03 << 4;
  iStack_51c = extraout_r3_03 << 7;
  uStack_514 = 0x65399;
  uStack_524 = 0xffffffff;
  uStack_530 = 0x141c418;
  pAVar5 = (AudioManager *)(uint)bRam0141c420;
  pvVar22 = method_03;
  pUStack_52c = pUVar6;
  pUStack_520 = pUVar15;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_18;
  }
  pUVar6 = AudioManager::LoadSound(pAVar5,(System_String *)((ulonglong)uVar29 >> 0x20),pvVar22);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,(void *)0x0);
    pUVar11 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_04;
    value_02.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    value_02.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar11,pSVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform(pUStack_534,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar12,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          uStack_538 = 0;
          UnityEngine.Transform::set_position(pUVar7,value_02,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_05;
            value_02.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar17 = UnityEngine.GameObject::AddComponent(pUVar11,pSVar13,(void *)0x0);
          if (((pUVar17 != (UnityEngine_Component *)0x0) &&
              (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar17 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar17,pUVar6,(void *)0x0)
            ;
            pUVar14 = pUStack_534;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar17,value_02.x,pUStack_534[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar17,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar17,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar17,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar17,*(bool *)&pUVar14[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar17,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            puVar27 = auStack_510;
            uVar20 = extraout_r0_02;
            uStack_654 = uStack_524;
            pUVar6 = pUStack_520;
            iStack_64c = iStack_51c;
            iVar21 = iStack_518;
            uVar18 = uStack_514;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_5f4 = func_0x00e899f0();
  uVar20 = uStack_538;
  cVar2 = cRam0141c41c;
  uStack_53c = 0x655c9;
  ppiStack_5c4 = &piStack_540;
  puStack_5bc = auStack_5e4 + -0x5c;
  iStack_5a4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_5a8 = uStack_538;
  pUStack_5ec = pUStack_534;
  puStack_5cc = PTR____gxx_personality_sj0_0127c070;
  puStack_5c8 = &UNK_01257c90;
  puStack_5c0 = &UNK_00065821;
  pSStack_5b0 = extraout_r2_19;
  pvStack_5ac = extraout_r3_04;
  piStack_540 = &iStack_518;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_5e4);
  pvVar22 = extraout_r2_20;
  uVar29 = uStack_5f4;
  if (cVar2 == '\0') {
    uStack_5e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_5e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_5e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_5e0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_5e0 = 0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_21;
    uVar29 = uStack_5f4;
  }
  uStack_5f4._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
  uStack_5e0 = 0xffffffff;
  pUVar6 = AudioManager::LoadMusic(pAVar5,uStack_5f4._4_4_,pvVar22);
  uStack_5f4 = uVar29;
  uStack_5e0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_5f4,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_5e0 = 0xffffffff;
    func_0x00e97d5c(&uStack_5fc,4);
    uStack_5e0 = 0xffffffff;
    iStack_5e8 = (*(code *)*puStack_5f8)(uStack_5fc);
    if (iStack_5e8 == 0) {
      uStack_5e0 = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar20 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStack_604);
      puStack_610 = (undefined4 *)PTR_DAT_0127c754;
      puStack_614 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_61c = (int *)PTR_DAT_0127c380;
      puStack_620 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_618 = pUVar6;
    }
    do {
      uStack_5e0 = uVar20;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStack_5e8);
      uStack_5e0 = 0xe;
      iVar21 = (*(code *)*puStack_600)(uStack_604);
      if (iVar21 == 0) goto LAB_000658ee;
      uStack_5e0 = 1;
      func_0x00e97d9c(&uStack_60c,0,*puStack_610,iStack_5e8);
      uStack_5e0 = 2;
      uVar20 = (*(code *)*puStack_608)(uStack_60c);
      uStack_5e0 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStack_614);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStack_5e0 = 4;
        pUVar8 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_5e0 = 5;
      pSVar9 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      pUVar6 = pUStack_618;
      if (pUStack_618 == (UnityEngine_AudioClip *)0x0) {
        uStack_5e0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_5e0 = 7;
      pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_61c + 0xad) & 1) != 0) && (*(int *)(*piStack_61c + 0x60) == 0)) {
        uStack_5e0 = 8;
        func_0x00e97f1c();
      }
      uStack_5e0 = 9;
      pSVar16 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_620,pSVar16,
                           (System_String *)pUStack_5ec,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        uStack_5e0 = 10;
        func_0x00e899f0();
        pSVar16 = extraout_r1_04;
        pSVar9 = extraout_r2_22;
      }
      uStack_5e0 = 0xb;
      bVar3 = System.String::Equals(pSVar9,pSVar16,(void *)0x0);
      uVar29 = CONCAT44(puStack_610,&uStack_604);
      uVar20 = 0xd;
    } while (!bVar3);
    iVar21 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar26 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_5e0 = 0xffffffff;
      iVar10 = func_0x00e91ac4(iStack_5e8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_06;
      pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar29 = uStack_5f4;
      if (iVar10 != 0) {
        uStack_5e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_5fc,0,*(undefined4 *)puVar1);
        uStack_5e0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_5f8)(uStack_5fc);
        pos_00.y = (float)(int)extraout_var_07;
        pos_00.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
        uVar29 = uStack_5f4;
      }
      uStack_5f4._4_4_ = (System_String *)((ulonglong)uVar29 >> 0x20);
      uStack_5f4._0_4_ = (AudioManager *)uVar29;
      if ((iVar21 == 0x6d) || (iVar21 != 0x76)) {
        uStack_5e0 = 0xffffffff;
        AudioManager::PlaySoundAt
                  ((AudioManager *)uStack_5f4,uStack_5f4._4_4_,pos_00,pSStack_5b0,pvStack_5ac);
        uStack_5f4 = uVar29;
        uVar29 = uStack_5f4;
      }
      uStack_5f4 = uVar29;
      func_0x00e0bfa4(auStack_5e4);
      if (iVar26 == iStack_5a4) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar21 = 0x6d;
    }
    return false;
  }
  uStack_5e0 = 0xffffffff;
  func_0x00e899f0();
  uStack_5e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_5e0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_648 = extraout_r3_05 << 4;
  uStack_644 = 0x6592d;
  iStack_64c = 0x7a;
  uStack_654 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c424;
  pvVar22 = method_04;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar20 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar20;
    uVar20 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar20;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uVar20 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar20;
    uVar20 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar20;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar22 = extraout_r2_23;
  }
  pUVar15 = AudioManager::LoadSound(pAVar5,name_00,pvVar22);
  iVar21 = extraout_r3_05;
  if (pUVar15 != (UnityEngine_AudioClip *)0x0) {
    pSVar9 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar15,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar9 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar9,pSStack_63c,
                        (void *)0x0);
    pUVar11 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_03.y = (float)(int)extraout_var_08;
    value_03.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
    value_03.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar11,pSVar9,(void *)0x0);
    if (pUVar11 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
      pUVar12 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        iVar21 = 0;
        UnityEngine.Transform::set_parent(pUVar7,pUVar12,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar11,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar7,value_03,method_04);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_03.x = (float)func_0x00e97f1c();
            value_03.y = (float)(int)extraout_var_09;
            value_03.z = (float)(int)((ulonglong)extraout_var_09 >> 0x20);
          }
          pSVar13 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar17 = UnityEngine.GameObject::AddComponent(pUVar11,pSVar13,(void *)0x0);
          if (((pUVar17 != (UnityEngine_Component *)0x0) &&
              (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar17 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar17,pUVar15,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar17,value_03.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar17,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar17,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar17,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar17,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar17,value_03.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar15,(void *)0x0);
            puVar27 = (undefined4 *)(auStack_5e4 + -0x5c);
            uVar20 = extraout_r0_03;
            iVar21 = iStack_648;
            uVar18 = uStack_644;
code_r0x0051c0d4:
            puVar27[-1] = uVar18;
            puVar27[-2] = iVar21;
            puVar27[-3] = iStack_64c;
            puVar27[-4] = pUVar6;
            puVar27[-5] = uStack_654;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar11,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar4 = (*pcRam01424a64)(pUVar11,uVar20);
            return (bool)uVar4;
          }
        }
      }
    }
  }
  pUVar17 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_66c = 0x65b5b;
  ppiVar25 = &piStackY_670;
  puStackY_6dc = auStackY_740;
  uVar23 = (uint)bRam0141c434;
  puStackY_6ec = PTR____gxx_personality_sj0_0127c070;
  puStackY_6e8 = &UNK_01257cb8;
  puStackY_6e0 = &UNK_00065da1;
  ppiStackY_6e4 = ppiVar25;
  piStackY_670 = &iStack_648;
  func_0x00e0bfbc(auStackY_704);
  if (uVar23 == 0) {
    uVar23 = 0xffffffff;
    uStackY_700 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar20;
    uStackY_700 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar20;
    uStackY_700 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar20;
    uStackY_700 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar20;
    uStackY_700 = 0xffffffff;
    uVar20 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar20;
    uStackY_700 = 0xffffffff;
    uVar20 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar20;
    bRam0141c434 = 1;
  }
  uStackY_700 = 0xffffffff;
  pSStackY_70c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_700 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_70c,(void *)0x0);
  uStackY_700 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform(pUVar17,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    uStackY_700 = 0xffffffff;
    func_0x00e899f0();
    uStackY_700 = 0xffffffff;
    func_0x00047c54(iVar21);
LAB_00065eba:
    uStackY_700 = 0xffffffff;
    func_0x00e899f0();
    uStackY_700 = 0xffffffff;
    uVar20 = 0x65ecf;
    piVar19 = (int *)func_0x00e0bfa0();
    iVar21 = 0x24;
    ppiVar25 = (int **)(extraout_r3_06 << 4);
  }
  else {
    uStackY_700 = 0xffffffff;
    func_0x00e97d5c(&uStackY_714,4);
    uStackY_700 = 0xffffffff;
    iStackY_708 = (*(code *)*puStackY_710)(uStackY_714);
    if (iStackY_708 == 0) {
      uStackY_700 = 0xc;
      uVar29 = func_0x00e899f0();
    }
    else {
      uVar23 = 0xd;
      uVar29 = CONCAT44(PTR_DAT_0127c754,&uStackY_71c);
      puStackY_730 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_734 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_738 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_700 = uVar23;
      func_0x00e97d9c((int)uVar29,1,*(undefined4 *)((ulonglong)uVar29 >> 0x20),iStackY_708);
      uStackY_700 = 0xe;
      iVar21 = (*(code *)*puStackY_718)(uStackY_71c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar21 == 0) break;
      uStackY_700 = 1;
      func_0x00e97d9c(&uStackY_72c,0,*puStackY_730,iStackY_708);
      uStackY_700 = 2;
      uVar20 = (*(code *)*puStackY_728)(uStackY_72c);
      uStackY_700 = 3;
      pUVar8 = (UnityEngine_Object *)func_0x00055ca4(uVar20,*puStackY_734);
      if (pUVar8 == (UnityEngine_Object *)0x0) {
        uStackY_700 = 4;
        func_0x00e899f0();
        pUVar8 = extraout_r1_05;
      }
      uStackY_700 = 5;
      pUStackY_73c = (UnityEngine_GameObject *)pUVar8;
      pSVar9 = UnityEngine.Object::get_name(pUVar8,(void *)0x0);
      if (pSVar9 == (System_String *)0x0) {
        uStackY_700 = 6;
        pSVar9 = (System_String *)func_0x00e899f0();
      }
      uStackY_700 = 7;
      bVar3 = System.String::StartsWith(pSVar9,(System_String *)*puStackY_738,(void *)0x0);
      uVar29 = CONCAT44(puStackY_730,&uStackY_71c);
      uVar23 = 0xd;
      if (bVar3) {
        uStackY_700 = 8;
        pUStackY_73c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_73c,(void *)0x0);
        if (pSStackY_70c == (System_Collections_ArrayList *)0x0) {
          uStackY_700 = 9;
          func_0x00e899f0();
        }
        uStackY_700 = 10;
        func_0x00e97d5c(&uStackY_724,0x1e,pSStackY_70c);
        uStackY_700 = 0xb;
        (*(code *)*puStackY_720)(uStackY_724,pUStackY_73c);
        uVar23 = 0xd;
        uVar29 = CONCAT44(puStackY_730,&uStackY_71c);
      }
    }
    uStackY_700 = 0xffffffff;
    iVar21 = func_0x00e91ac4(iStackY_708,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar21 != 0) {
      uStackY_700 = 0xffffffff;
      func_0x00e97d9c(&uStackY_714,0,*(undefined4 *)puVar1);
      uStackY_700 = 0xffffffff;
      (*(code *)*puStackY_710)(uStackY_714);
    }
    if (pSStackY_70c == (System_Collections_ArrayList *)0x0) goto LAB_00065eba;
    uStackY_700 = 0xffffffff;
    func_0x00e97d5c(&uStackY_714,0x17,pSStackY_70c);
    uStackY_700 = 0xffffffff;
    iVar21 = (*(code *)*puStackY_710)(uStackY_714);
    puVar1 = PTR_DAT_0127c750;
    if (iVar21 < 1) {
      uVar4 = func_0x00e0bfa4(auStackY_704);
      return (bool)uVar4;
    }
    uStackY_700 = 0xffffffff;
    func_0x00e97d5c(&uStackY_714,0x15,pSStackY_70c);
    uStackY_700 = 0xffffffff;
    piVar19 = (int *)(*(code *)*puStackY_710)(uStackY_714,0);
    iVar21 = *(int *)puVar1;
    uStackY_700 = 0xffffffff;
    uVar20 = 0x65e73;
  }
  pppiStackY_7b4 = &ppiStackY_748;
  puStackY_7ac = auStackY_7e0;
  puStackY_7bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_7b8 = &UNK_01257ce0;
  puStackY_7b0 = &UNK_00065fa9;
  ppiStackY_748 = ppiVar25;
  uStackY_744 = uVar20;
  func_0x00e0bfbc(auStackY_7d4);
  if (piVar19 != (int *)0x0) {
    if (*piVar19 == iVar21) goto LAB_00065f66;
    uStackY_7d0 = 0xffffffff;
    func_0x00e89e94(&iStackY_7dc,*(undefined4 *)(*piVar19 + 0x18),iVar21);
    uStackY_7d0 = 1;
    func_0x00e89b0c(iStackY_7dc);
    uStackY_7d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_7dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar19 = (int *)(iStackY_7dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar19);
        iVar21 = *piVar19;
        bVar3 = (bool)hasExclusiveAccess(piVar19);
      } while (!bVar3);
      *piVar19 = iVar21 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar21 < 1) {
        func_0x00e0c148((undefined *)(iStackY_7dc + -0xc),auStackY_7d8);
      }
    }
  }
  piVar19 = (int *)0x0;
LAB_00065f66:
  func_0x00e0bfa4(auStackY_7d4);
  return SUB41(piVar19,0);
}
