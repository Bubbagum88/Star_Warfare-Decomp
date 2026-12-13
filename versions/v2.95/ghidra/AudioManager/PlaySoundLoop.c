// AudioManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AudioManager__PlaySoundLoop (AudioManager_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x60b44

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundLoop(AudioManager *__this,System_String *name,void *method)

{
  undefined *puVar1;
  char cVar2;
  UnityEngine_Component *pUVar3;
  bool bVar4;
  AudioManager *pAVar5;
  undefined4 uVar6;
  UnityEngine_AudioClip *pUVar7;
  System_String *pSVar8;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Transform *pUVar11;
  System_Type *pSVar12;
  UnityEngine_Component *pUVar13;
  void *method_00;
  int iVar14;
  UnityEngine_Object *pUVar15;
  UnityEngine_AudioClip *pUVar16;
  int iVar17;
  undefined4 extraout_r0;
  undefined4 uVar18;
  System_String *pSVar19;
  undefined4 extraout_r0_00;
  int *piVar20;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_02;
  void *extraout_r2;
  System_String *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  System_String *extraout_r2_03;
  void *method_01;
  void *extraout_r2_04;
  System_String *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  System_String *extraout_r2_08;
  void *method_02;
  void *extraout_r2_09;
  void *pvVar21;
  int extraout_r3;
  int extraout_r3_00;
  void *extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  uint uVar22;
  void **ppvVar23;
  int **ppiVar24;
  int iVar25;
  undefined4 *puVar26;
  float t;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_07;
  undefined8 uVar27;
  undefined1 auStackY_4c0 [4];
  int iStackY_4bc;
  undefined1 auStackY_4b8 [4];
  undefined1 auStackY_4b4 [4];
  undefined4 uStackY_4b0;
  undefined *puStackY_49c;
  undefined *puStackY_498;
  int ***pppiStackY_494;
  undefined *puStackY_490;
  undefined1 *puStackY_48c;
  int **ppiStackY_428;
  undefined4 uStackY_424;
  undefined1 auStackY_420 [4];
  UnityEngine_GameObject *pUStackY_41c;
  undefined4 *puStackY_418;
  undefined4 *puStackY_414;
  undefined4 *puStackY_410;
  undefined4 uStackY_40c;
  undefined4 *puStackY_408;
  undefined4 uStackY_404;
  undefined4 *puStackY_400;
  undefined4 uStackY_3fc;
  undefined4 *puStackY_3f8;
  undefined4 uStackY_3f4;
  undefined4 *puStackY_3f0;
  System_Collections_ArrayList *pSStackY_3ec;
  int iStackY_3e8;
  undefined1 auStackY_3e4 [4];
  uint uStackY_3e0;
  undefined *puStackY_3cc;
  undefined *puStackY_3c8;
  int **ppiStackY_3c4;
  undefined *puStackY_3c0;
  undefined1 *puStackY_3bc;
  int *piStackY_350;
  undefined4 uStackY_34c;
  int iStack_32c;
  int iStack_328;
  undefined4 uStack_324;
  System_String *pSStack_31c;
  undefined4 *puStack_300;
  int *piStack_2fc;
  UnityEngine_AudioClip *pUStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 *puStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 uStack_2dc;
  undefined4 *puStack_2d8;
  undefined8 uStack_2d4;
  UnityEngine_Component *pUStack_2cc;
  int iStack_2c8;
  undefined1 auStack_2c4 [4];
  undefined4 uStack_2c0;
  undefined *puStack_2ac;
  undefined *puStack_2a8;
  int **ppiStack_2a4;
  undefined *puStack_2a0;
  undefined1 *puStack_29c;
  System_String *pSStack_290;
  void *pvStack_28c;
  undefined4 uStack_288;
  int iStack_284;
  int *piStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  UnityEngine_Component *pUStack_214;
  undefined4 uStack_210;
  UnityEngine_AudioClip *pUStack_20c;
  int iStack_1f8;
  undefined4 uStack_1f4;
  undefined4 auStack_1f0 [3];
  System_String *pSStack_1e4;
  System_String *pSStack_1e0;
  undefined4 *puStack_1dc;
  int *piStack_1d8;
  UnityEngine_AudioClip *pUStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined8 uStack_1b0;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  void **ppvStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int *piStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  void *apvStack_170 [2];
  undefined4 uStack_168;
  int iStack_164;
  int aiStack_108 [4];
  System_String *pSStack_f8;
  undefined4 *puStack_f4;
  int *piStack_f0;
  undefined4 *puStack_ec;
  System_String *pSStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  void ***pppvStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  void **ppvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  void *apvStack_28 [3];
  
  pAVar5 = (AudioManager *)(uint)bRam0141c430;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    method = extraout_r2;
  }
  pUVar7 = LoadSound(pAVar5,name,method);
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar9,pSVar8,(void *)0x0);
    if (pUVar9 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar10,pUVar11,(void *)0x0);
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if ((pUVar11 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)apvStack_28,pUVar11),
           pUVar10 != (UnityEngine_Transform *)0x0)) {
          uStack_2c = 0;
          UnityEngine.Transform::set_position(pUVar10,value,apvStack_28[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar13 = UnityEngine.GameObject::AddComponent(pUVar9,pSVar12,(void *)0x0);
          if (((pUVar13 != (UnityEngine_Component *)0x0) &&
              (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar13 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar13,pUVar7,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar13,value.x,(void *)__this->soundVolume);
            UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar13,true,(void *)0x0);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar13,__this->bMuteSound,(void *)0x0);
            t = UnityEngine.AudioClip::get_length(pUVar7,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar9,t,method_00);
            return;
          }
        }
      }
    }
  }
  uVar27 = func_0x00e899f0();
  pSStack_e8 = (System_String *)((ulonglong)uVar27 >> 0x20);
  uStack_30 = 0x64d65;
  pppvStack_a4 = &ppvStack_34;
  puStack_9c = (undefined1 *)(aiStack_108 + 2);
  uVar22 = (uint)bRam0141c414;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257c44;
  puStack_a0 = &UNK_00064f69;
  ppvStack_34 = apvStack_28 + 8;
  func_0x00e0bfbc(auStack_c4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    __this = (AudioManager *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_c0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar6;
  }
  uStack_c0 = 0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar27,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d0,4);
    uStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_cc)(uStack_d0);
    if (iStack_c8 == 0) {
      uStack_c0 = 10;
      uVar27 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xb;
      uVar27 = CONCAT44(PTR_DAT_0127c754,&uStack_d8);
      puStack_e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_ec = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_f0 = (int *)PTR_DAT_0127c380;
      puStack_f4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_c0 = uVar22;
      func_0x00e97d9c((int)uVar27,1,*(undefined4 *)((ulonglong)uVar27 >> 0x20),iStack_c8);
      uStack_c0 = 0xc;
      iVar14 = (*(code *)*puStack_d4)(uStack_d8);
      if (iVar14 == 0) break;
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_e0,0,*puStack_e4,iStack_c8);
      uStack_c0 = 2;
      uVar6 = (*(code *)*puStack_dc)(uStack_e0);
      uStack_c0 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_ec);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStack_c0 = 4;
        pUVar15 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_c0 = 5;
      pSStack_f8 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      if (((*(byte *)(*piStack_f0 + 0xad) & 1) != 0) && (*(int *)(*piStack_f0 + 0x60) == 0)) {
        uStack_c0 = 6;
        func_0x00e97f1c();
      }
      uStack_c0 = 7;
      pSVar8 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_f4,pSStack_e8,(void *)0x0);
      pSVar19 = pSStack_f8;
      if (pSStack_f8 == (System_String *)0x0) {
        uStack_c0 = 8;
        func_0x00e899f0();
        pSVar8 = extraout_r1;
        pSVar19 = extraout_r2_00;
      }
      uStack_c0 = 9;
      bVar4 = System.String::Equals(pSVar19,pSVar8,(void *)0x0);
      uVar27 = CONCAT44(puStack_e4,&uStack_d8);
      uVar22 = 0xb;
    } while (!bVar4);
    puVar1 = PTR_DAT_0127c314;
    uStack_c0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)puVar1);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
    }
    func_0x00e0bfa4(auStack_c4);
    return;
  }
  uStack_c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_c0 = 0xffffffff;
  uStack_1b0 = func_0x00047c54(__this);
  cVar2 = cRam0141c418;
  aiStack_108[0] = extraout_r3 << 4;
  apvStack_170[0] = (void *)(uVar22 << 6);
  aiStack_108[1] = 0x6503b;
  piStack_184 = aiStack_108;
  puStack_17c = (undefined1 *)auStack_1f0;
  iStack_164 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar23 = apvStack_170;
  uStack_168 = aiStack_108[2];
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_01257c68;
  puStack_180 = &UNK_00065291;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_1a4);
  pvVar21 = extraout_r2_01;
  uVar27 = uStack_1b0;
  if (cVar2 == '\0') {
    ppvStack_1a0 = (void **)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    ppvStack_1a0 = (void **)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    ppvStack_1a0 = (void **)0xffffffff;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    ppvStack_1a0 = (void **)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    ppvStack_1a0 = (void **)0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar21 = extraout_r2_02;
    uVar27 = uStack_1b0;
  }
  uStack_1b0._4_4_ = (System_String *)((ulonglong)uVar27 >> 0x20);
  ppvStack_1a0 = (void **)0xffffffff;
  pUVar16 = LoadMusic(pAVar5,uStack_1b0._4_4_,pvVar21);
  uStack_1b0 = uVar27;
  ppvStack_1a0 = (void **)0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_1b0,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    ppvStack_1a0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_1b8,4);
    ppvStack_1a0 = (void **)0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b4)(uStack_1b8);
    if (iStack_1a8 == 0) {
      ppvStack_1a0 = (void **)0xc;
      uVar27 = func_0x00e899f0();
    }
    else {
      ppvVar23 = (void **)0xd;
      uVar27 = CONCAT44(PTR_DAT_0127c754,&uStack_1c0);
      puStack_1cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1d8 = (int *)PTR_DAT_0127c380;
      puStack_1dc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1d4 = pUVar16;
    }
    do {
      ppvStack_1a0 = ppvVar23;
      func_0x00e97d9c((int)uVar27,1,*(undefined4 *)((ulonglong)uVar27 >> 0x20),iStack_1a8);
      ppvStack_1a0 = (void **)0xe;
      iVar14 = (*(code *)*puStack_1bc)(uStack_1c0);
      if (iVar14 == 0) goto LAB_0006535a;
      ppvStack_1a0 = (void **)0x1;
      func_0x00e97d9c(&uStack_1c8,0,*puStack_1cc,iStack_1a8);
      ppvStack_1a0 = (void **)0x2;
      uVar6 = (*(code *)*puStack_1c4)(uStack_1c8);
      ppvStack_1a0 = (void **)0x3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_1d0);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        ppvStack_1a0 = (void **)0x4;
        pUVar15 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_1a0 = (void **)0x5;
      pSStack_1e0 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      pUVar7 = pUStack_1d4;
      if (pUStack_1d4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_1a0 = (void **)0x6;
        pUVar7 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_1a0 = (void **)0x7;
      pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_1d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1d8 + 0x60) == 0)) {
        ppvStack_1a0 = (void **)0x8;
        pSStack_1e4 = pSVar8;
        func_0x00e97f1c();
        pSVar8 = pSStack_1e4;
      }
      ppvStack_1a0 = (void **)0x9;
      pSVar8 = System.String::Concat((void *)0x0,(System_String *)*puStack_1dc,pSVar8,(void *)0x0);
      pSVar19 = pSStack_1e0;
      if (pSStack_1e0 == (System_String *)0x0) {
        ppvStack_1a0 = (void **)0xa;
        func_0x00e899f0();
        pSVar8 = extraout_r1_00;
        pSVar19 = extraout_r2_03;
      }
      ppvStack_1a0 = (void **)0xb;
      bVar4 = System.String::Equals(pSVar19,pSVar8,(void *)0x0);
      uVar27 = CONCAT44(puStack_1cc,&uStack_1c0);
      ppvVar23 = (void **)0xd;
    } while (!bVar4);
    iVar14 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_1a0 = (void **)0xffffffff;
      iVar17 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_00;
      pos.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      pos.x = extraout_s0;
      uVar27 = uStack_1b0;
      if (iVar17 != 0) {
        ppvStack_1a0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_1b8,0,*(undefined4 *)puVar1);
        ppvStack_1a0 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_1b4)(uStack_1b8);
        pos.y = (float)(int)extraout_var_01;
        pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        uVar27 = uStack_1b0;
      }
      uStack_1b0._4_4_ = (System_String *)((ulonglong)uVar27 >> 0x20);
      uStack_1b0._0_4_ = (AudioManager *)uVar27;
      if ((iVar14 == 0x6c) || (iVar14 != 0x74)) {
        ppvStack_1a0 = (void **)0xffffffff;
        auStack_1f0[0] = uStack_168;
        PlaySoundAt((AudioManager *)uStack_1b0,uStack_1b0._4_4_,pos,apvStack_170[0]);
        uStack_1b0 = uVar27;
        uVar27 = uStack_1b0;
      }
      uStack_1b0 = uVar27;
      func_0x00e0bfa4(auStack_1a4);
      if (iVar25 == iStack_164) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar14 = 0x6c;
    }
    return;
  }
  ppvStack_1a0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_1a0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_1a0 = (void **)0xffffffff;
  uVar27 = func_0x00047c54(0x141c418);
  pUStack_214 = (UnityEngine_Component *)uVar27;
  iStack_1f8 = extraout_r3_00 << 4;
  iStack_32c = extraout_r3_00 << 7;
  uStack_1f4 = 0x65399;
  uStack_210 = 0x141c418;
  pAVar5 = (AudioManager *)(uint)bRam0141c420;
  pvVar21 = method_01;
  pUStack_20c = pUVar7;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar21 = extraout_r2_04;
  }
  pUVar7 = LoadSound(pAVar5,(System_String *)((ulonglong)uVar27 >> 0x20),pvVar21);
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,(void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_00.y = (float)(int)extraout_var_02;
    value_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    value_00.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar9,pSVar8,(void *)0x0);
    if (pUVar9 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform(pUStack_214,(void *)0x0);
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar10,pUVar11,(void *)0x0);
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          uStack_218 = 0;
          UnityEngine.Transform::set_position(pUVar10,value_00,method_01);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_00.x = (float)func_0x00e97f1c();
            value_00.y = (float)(int)extraout_var_03;
            value_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
          }
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar13 = UnityEngine.GameObject::AddComponent(pUVar9,pSVar12,(void *)0x0);
          if (((pUVar13 != (UnityEngine_Component *)0x0) &&
              (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar13 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar13,pUVar7,(void *)0x0)
            ;
            pUVar3 = pUStack_214;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar13,value_00.x,pUStack_214[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar13,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar13,*(bool *)&pUVar3[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar13,value_00.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar7,(void *)0x0);
            puVar26 = auStack_1f0;
            uVar6 = extraout_r0;
            iVar14 = iStack_1f8;
            uVar18 = uStack_1f4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_2d4 = func_0x00e899f0();
  uVar6 = uStack_218;
  cVar2 = cRam0141c41c;
  uStack_21c = 0x655c9;
  ppiStack_2a4 = &piStack_220;
  puStack_29c = auStack_2c4 + -0x5c;
  iStack_284 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_288 = uStack_218;
  pUStack_2cc = pUStack_214;
  puStack_2ac = PTR____gxx_personality_sj0_0127c070;
  puStack_2a8 = &UNK_01257c90;
  puStack_2a0 = &UNK_00065821;
  pSStack_290 = extraout_r2_05;
  pvStack_28c = extraout_r3_01;
  piStack_220 = &iStack_1f8;
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_2c4);
  pvVar21 = extraout_r2_06;
  uVar27 = uStack_2d4;
  if (cVar2 == '\0') {
    uStack_2c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_2c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_2c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_2c0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_2c0 = 0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar21 = extraout_r2_07;
    uVar27 = uStack_2d4;
  }
  uStack_2d4._4_4_ = (System_String *)((ulonglong)uVar27 >> 0x20);
  uStack_2c0 = 0xffffffff;
  pUVar16 = LoadMusic(pAVar5,uStack_2d4._4_4_,pvVar21);
  uStack_2d4 = uVar27;
  uStack_2c0 = 0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)(AudioManager *)uStack_2d4,(void *)0x0);
  if (pUVar10 != (UnityEngine_Transform *)0x0) {
    uStack_2c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2dc,4);
    uStack_2c0 = 0xffffffff;
    iStack_2c8 = (*(code *)*puStack_2d8)(uStack_2dc);
    if (iStack_2c8 == 0) {
      uStack_2c0 = 0xc;
      uVar27 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar27 = CONCAT44(PTR_DAT_0127c754,&uStack_2e4);
      puStack_2f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2f4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2fc = (int *)PTR_DAT_0127c380;
      puStack_300 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_2f8 = pUVar16;
    }
    do {
      uStack_2c0 = uVar6;
      func_0x00e97d9c((int)uVar27,1,*(undefined4 *)((ulonglong)uVar27 >> 0x20),iStack_2c8);
      uStack_2c0 = 0xe;
      iVar14 = (*(code *)*puStack_2e0)(uStack_2e4);
      if (iVar14 == 0) goto LAB_000658ee;
      uStack_2c0 = 1;
      func_0x00e97d9c(&uStack_2ec,0,*puStack_2f0,iStack_2c8);
      uStack_2c0 = 2;
      uVar6 = (*(code *)*puStack_2e8)(uStack_2ec);
      uStack_2c0 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_2f4);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStack_2c0 = 4;
        pUVar15 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_2c0 = 5;
      pSVar8 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      pUVar7 = pUStack_2f8;
      if (pUStack_2f8 == (UnityEngine_AudioClip *)0x0) {
        uStack_2c0 = 6;
        pUVar7 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_2c0 = 7;
      pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_2fc + 0xad) & 1) != 0) && (*(int *)(*piStack_2fc + 0x60) == 0)) {
        uStack_2c0 = 8;
        func_0x00e97f1c();
      }
      uStack_2c0 = 9;
      pSVar19 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_300,pSVar19,
                           (System_String *)pUStack_2cc,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        uStack_2c0 = 10;
        func_0x00e899f0();
        pSVar19 = extraout_r1_01;
        pSVar8 = extraout_r2_08;
      }
      uStack_2c0 = 0xb;
      bVar4 = System.String::Equals(pSVar8,pSVar19,(void *)0x0);
      uVar27 = CONCAT44(puStack_2f0,&uStack_2e4);
      uVar6 = 0xd;
    } while (!bVar4);
    iVar14 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_2c0 = 0xffffffff;
      iVar17 = func_0x00e91ac4(iStack_2c8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_04;
      pos_00.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar27 = uStack_2d4;
      if (iVar17 != 0) {
        uStack_2c0 = 0xffffffff;
        func_0x00e97d9c(&uStack_2dc,0,*(undefined4 *)puVar1);
        uStack_2c0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_2d8)(uStack_2dc);
        pos_00.y = (float)(int)extraout_var_05;
        pos_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
        uVar27 = uStack_2d4;
      }
      uStack_2d4._4_4_ = (System_String *)((ulonglong)uVar27 >> 0x20);
      uStack_2d4._0_4_ = (AudioManager *)uVar27;
      if ((iVar14 == 0x6d) || (iVar14 != 0x76)) {
        uStack_2c0 = 0xffffffff;
        PlaySoundAt((AudioManager *)uStack_2d4,uStack_2d4._4_4_,pos_00,pSStack_290,pvStack_28c);
        uStack_2d4 = uVar27;
        uVar27 = uStack_2d4;
      }
      uStack_2d4 = uVar27;
      func_0x00e0bfa4(auStack_2c4);
      if (iVar25 == iStack_284) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar14 = 0x6d;
    }
    return;
  }
  uStack_2c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2c0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_2c0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_328 = extraout_r3_02 << 4;
  uStack_324 = 0x6592d;
  iStack_32c = 0x7a;
  pAVar5 = (AudioManager *)(uint)bRam0141c424;
  pvVar21 = method_02;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar21 = extraout_r2_09;
  }
  pUVar7 = LoadSound(pAVar5,name_00,pvVar21);
  iVar14 = extraout_r3_02;
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,pSStack_31c,
                        (void *)0x0);
    pUVar9 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_01.y = (float)(int)extraout_var_06;
    value_01.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
    value_01.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar9,pSVar8,(void *)0x0);
    if (pUVar9 != (UnityEngine_GameObject *)0x0) {
      pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
      pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar10 != (UnityEngine_Transform *)0x0) {
        iVar14 = 0;
        UnityEngine.Transform::set_parent(pUVar10,pUVar11,(void *)0x0);
        pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
        if (pUVar10 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar10,value_01,method_02);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_01.x = (float)func_0x00e97f1c();
            value_01.y = (float)(int)extraout_var_07;
            value_01.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
          }
          pSVar12 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar13 = UnityEngine.GameObject::AddComponent(pUVar9,pSVar12,(void *)0x0);
          if (((pUVar13 != (UnityEngine_Component *)0x0) &&
              (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar13 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar13,pUVar7,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar13,value_01.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar13,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar13,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar13,value_01.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar7,(void *)0x0);
            puVar26 = (undefined4 *)(auStack_2c4 + -0x5c);
            uVar6 = extraout_r0_00;
            iVar14 = iStack_328;
            uVar18 = uStack_324;
code_r0x0051c0d4:
            puVar26[-1] = uVar18;
            puVar26[-2] = iVar14;
            puVar26[-3] = iStack_32c;
            puVar26[-4] = pUVar16;
            puVar26[-5] = 0xffffffff;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar9,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar9,uVar6);
            return;
          }
        }
      }
    }
  }
  pUVar13 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_34c = 0x65b5b;
  ppiVar24 = &piStackY_350;
  puStackY_3bc = auStackY_420;
  uVar22 = (uint)bRam0141c434;
  puStackY_3cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_3c8 = &UNK_01257cb8;
  puStackY_3c0 = &UNK_00065da1;
  ppiStackY_3c4 = ppiVar24;
  piStackY_350 = &iStack_328;
  func_0x00e0bfbc(auStackY_3e4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStackY_3e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uStackY_3e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStackY_3e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStackY_3e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStackY_3e0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStackY_3e0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar6;
    bRam0141c434 = 1;
  }
  uStackY_3e0 = 0xffffffff;
  pSStackY_3ec = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_3e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_3ec,(void *)0x0);
  uStackY_3e0 = 0xffffffff;
  pUVar10 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    uStackY_3e0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_3e0 = 0xffffffff;
    func_0x00047c54(iVar14);
  }
  else {
    uStackY_3e0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_3f4,4);
    uStackY_3e0 = 0xffffffff;
    iStackY_3e8 = (*(code *)*puStackY_3f0)(uStackY_3f4);
    if (iStackY_3e8 == 0) {
      uStackY_3e0 = 0xc;
      uVar27 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xd;
      uVar27 = CONCAT44(PTR_DAT_0127c754,&uStackY_3fc);
      puStackY_410 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_414 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_418 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_3e0 = uVar22;
      func_0x00e97d9c((int)uVar27,1,*(undefined4 *)((ulonglong)uVar27 >> 0x20),iStackY_3e8);
      uStackY_3e0 = 0xe;
      iVar14 = (*(code *)*puStackY_3f8)(uStackY_3fc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uStackY_3e0 = 1;
      func_0x00e97d9c(&uStackY_40c,0,*puStackY_410,iStackY_3e8);
      uStackY_3e0 = 2;
      uVar6 = (*(code *)*puStackY_408)(uStackY_40c);
      uStackY_3e0 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStackY_414);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStackY_3e0 = 4;
        func_0x00e899f0();
        pUVar15 = extraout_r1_02;
      }
      uStackY_3e0 = 5;
      pUStackY_41c = (UnityEngine_GameObject *)pUVar15;
      pSVar8 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        uStackY_3e0 = 6;
        pSVar8 = (System_String *)func_0x00e899f0();
      }
      uStackY_3e0 = 7;
      bVar4 = System.String::StartsWith(pSVar8,(System_String *)*puStackY_418,(void *)0x0);
      uVar27 = CONCAT44(puStackY_410,&uStackY_3fc);
      uVar22 = 0xd;
      if (bVar4) {
        uStackY_3e0 = 8;
        pUStackY_41c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_41c,(void *)0x0);
        if (pSStackY_3ec == (System_Collections_ArrayList *)0x0) {
          uStackY_3e0 = 9;
          func_0x00e899f0();
        }
        uStackY_3e0 = 10;
        func_0x00e97d5c(&uStackY_404,0x1e,pSStackY_3ec);
        uStackY_3e0 = 0xb;
        (*(code *)*puStackY_400)(uStackY_404,pUStackY_41c);
        uVar22 = 0xd;
        uVar27 = CONCAT44(puStackY_410,&uStackY_3fc);
      }
    }
    uStackY_3e0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStackY_3e8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStackY_3e0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_3f4,0,*(undefined4 *)puVar1);
      uStackY_3e0 = 0xffffffff;
      (*(code *)*puStackY_3f0)(uStackY_3f4);
    }
    if (pSStackY_3ec != (System_Collections_ArrayList *)0x0) {
      uStackY_3e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_3f4,0x17,pSStackY_3ec);
      uStackY_3e0 = 0xffffffff;
      iVar14 = (*(code *)*puStackY_3f0)(uStackY_3f4);
      puVar1 = PTR_DAT_0127c750;
      if (iVar14 < 1) {
        func_0x00e0bfa4(auStackY_3e4);
        return;
      }
      uStackY_3e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_3f4,0x15,pSStackY_3ec);
      uStackY_3e0 = 0xffffffff;
      piVar20 = (int *)(*(code *)*puStackY_3f0)(uStackY_3f4,0);
      iVar14 = *(int *)puVar1;
      uStackY_3e0 = 0xffffffff;
      uStackY_424 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_3e0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_3e0 = 0xffffffff;
  uStackY_424 = 0x65ecf;
  piVar20 = (int *)func_0x00e0bfa0();
  iVar14 = 0x24;
  ppiVar24 = (int **)(extraout_r3_03 << 4);
SUB_00065ed8:
  pppiStackY_494 = &ppiStackY_428;
  puStackY_48c = auStackY_4c0;
  puStackY_49c = PTR____gxx_personality_sj0_0127c070;
  puStackY_498 = &UNK_01257ce0;
  puStackY_490 = &UNK_00065fa9;
  ppiStackY_428 = ppiVar24;
  func_0x00e0bfbc(auStackY_4b4);
  if ((piVar20 != (int *)0x0) && (*piVar20 != iVar14)) {
    uStackY_4b0 = 0xffffffff;
    func_0x00e89e94(&iStackY_4bc,*(undefined4 *)(*piVar20 + 0x18),iVar14);
    uStackY_4b0 = 1;
    func_0x00e89b0c(iStackY_4bc);
    uStackY_4b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_4bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar20 = (int *)(iStackY_4bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar14 = *piVar20;
        bVar4 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar4);
      *piVar20 = iVar14 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar14 < 1) {
        func_0x00e0c148((undefined *)(iStackY_4bc + -0xc),auStackY_4b8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_4b4);
  return;
}
