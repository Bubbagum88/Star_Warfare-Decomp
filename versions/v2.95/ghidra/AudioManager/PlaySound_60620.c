// AudioManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AudioManager__PlaySound (AudioManager_o* __this, System_String_o* name, System_String_o* prefix, const MethodInfo* method);
// RVA 0x60620

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySound
               (AudioManager *__this,System_String *name,System_String *prefix,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  AudioManager *pAVar4;
  undefined4 uVar5;
  UnityEngine_AudioClip *pUVar6;
  System_String *pSVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Transform *pUVar9;
  System_Type *pSVar10;
  UnityEngine_Component *pUVar11;
  void *method_00;
  UnityEngine_AudioClip *pUVar12;
  int iVar13;
  UnityEngine_Object *pUVar14;
  int iVar15;
  UnityEngine_GameObject *pUVar16;
  UnityEngine_Component *pUVar17;
  void *method_01;
  undefined4 extraout_r0;
  undefined4 uVar18;
  System_String *pSVar19;
  undefined4 extraout_r0_00;
  int *piVar20;
  System_String *extraout_r1;
  System_String *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_03;
  System_String *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  System_String *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  System_String *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  System_String *extraout_r2_08;
  void *method_02;
  void *extraout_r2_09;
  System_String *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  System_String *extraout_r2_13;
  void *method_03;
  void *extraout_r2_14;
  void *pvVar21;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  void *extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  UnityEngine_GameObject *unaff_r6;
  uint uVar22;
  void **ppvVar23;
  int **ppiVar24;
  int iVar25;
  undefined4 *puVar26;
  float fVar27;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 value_01;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 pos_00;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  UnityEngine_Vector3 value_02;
  undefined8 extraout_var_08;
  undefined8 uVar28;
  undefined1 auStackY_5d0 [4];
  int iStackY_5cc;
  undefined1 auStackY_5c8 [4];
  undefined1 auStackY_5c4 [4];
  undefined4 uStackY_5c0;
  undefined *puStackY_5ac;
  undefined *puStackY_5a8;
  int ***pppiStackY_5a4;
  undefined *puStackY_5a0;
  undefined1 *puStackY_59c;
  int **ppiStackY_538;
  undefined4 uStackY_534;
  undefined1 auStackY_530 [4];
  UnityEngine_GameObject *pUStackY_52c;
  undefined4 *puStackY_528;
  undefined4 *puStackY_524;
  undefined4 *puStackY_520;
  undefined4 uStackY_51c;
  undefined4 *puStackY_518;
  undefined4 uStackY_514;
  undefined4 *puStackY_510;
  undefined4 uStackY_50c;
  undefined4 *puStackY_508;
  undefined4 uStackY_504;
  undefined4 *puStackY_500;
  System_Collections_ArrayList *pSStackY_4fc;
  int iStackY_4f8;
  undefined1 auStackY_4f4 [4];
  uint uStackY_4f0;
  undefined *puStackY_4dc;
  undefined *puStackY_4d8;
  int **ppiStackY_4d4;
  undefined *puStackY_4d0;
  undefined1 *puStackY_4cc;
  int *piStackY_460;
  undefined4 uStackY_45c;
  undefined4 uStack_444;
  int iStack_43c;
  int iStack_438;
  undefined4 uStack_434;
  System_String *pSStack_42c;
  undefined4 *puStack_410;
  int *piStack_40c;
  UnityEngine_AudioClip *pUStack_408;
  undefined4 *puStack_404;
  undefined4 *puStack_400;
  undefined4 uStack_3fc;
  undefined4 *puStack_3f8;
  undefined4 uStack_3f4;
  undefined4 *puStack_3f0;
  undefined4 uStack_3ec;
  undefined4 *puStack_3e8;
  undefined8 uStack_3e4;
  UnityEngine_Component *pUStack_3dc;
  int iStack_3d8;
  undefined1 auStack_3d4 [4];
  undefined4 uStack_3d0;
  undefined *puStack_3bc;
  undefined *puStack_3b8;
  int **ppiStack_3b4;
  undefined *puStack_3b0;
  undefined1 *puStack_3ac;
  System_String *pSStack_3a0;
  void *pvStack_39c;
  undefined4 uStack_398;
  int iStack_394;
  int *piStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  UnityEngine_Component *pUStack_324;
  undefined4 uStack_320;
  UnityEngine_AudioClip *pUStack_31c;
  System_String *pSStack_318;
  undefined4 uStack_314;
  UnityEngine_AudioClip *pUStack_310;
  int iStack_30c;
  int iStack_308;
  undefined4 uStack_304;
  undefined4 auStack_300 [3];
  System_String *pSStack_2f4;
  System_String *pSStack_2f0;
  undefined4 *puStack_2ec;
  int *piStack_2e8;
  UnityEngine_AudioClip *pUStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined8 uStack_2c0;
  int iStack_2b8;
  undefined1 auStack_2b4 [4];
  void **ppvStack_2b0;
  undefined *puStack_29c;
  undefined *puStack_298;
  int *piStack_294;
  undefined *puStack_290;
  undefined1 *puStack_28c;
  void *apvStack_280 [2];
  undefined4 uStack_278;
  int iStack_274;
  int aiStack_218 [4];
  System_String *pSStack_208;
  undefined4 *puStack_204;
  int *piStack_200;
  undefined4 *puStack_1fc;
  System_String *pSStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  int iStack_1d8;
  undefined1 auStack_1d4 [4];
  uint uStack_1d0;
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  int **ppiStack_1b4;
  undefined *puStack_1b0;
  undefined1 *puStack_1ac;
  int *piStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  UnityEngine_Transform UStack_138;
  UnityEngine_AudioClip *pUStack_128;
  undefined4 uStack_124;
  UnityEngine_AudioClip *pUStack_120;
  int iStack_11c;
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
  undefined8 uStack_d0;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  UnityEngine_GameObject *pUStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  void ***pppvStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  void **ppvStack_38;
  undefined4 uStack_34;
  void *apvStack_2c [3];
  
  pAVar4 = (AudioManager *)(uint)bRam0141c42c;
  pSVar7 = prefix;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c42c = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pSVar7 = extraout_r2;
  }
  pUVar6 = LoadSound(pAVar4,name,pSVar7);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar7,prefix,(void *)0x0);
    unaff_r6 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(unaff_r6,pSVar7,(void *)0x0);
    if (unaff_r6 != (UnityEngine_GameObject *)0x0) {
      pUVar8 = UnityEngine.GameObject::get_transform(unaff_r6,(void *)0x0);
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar8,pUVar9,(void *)0x0);
        pUVar8 = UnityEngine.GameObject::get_transform(unaff_r6,(void *)0x0);
        pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
        if ((pUVar9 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_2c,pUVar9)
           , pUVar8 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_position(pUVar8,value,apvStack_2c[0]);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar11 = UnityEngine.GameObject::AddComponent(unaff_r6,pSVar10,(void *)0x0);
          if (((pUVar11 != (UnityEngine_Component *)0x0) &&
              (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar11 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar11,pUVar6,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar11,value.x,(void *)__this->soundVolume);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar11,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar11,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar11,__this->bMuteSound,(void *)0x0);
            fVar27 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)unaff_r6,fVar27,method_00)
            ;
            return;
          }
        }
      }
    }
  }
  uStack_d0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_34 = 0x64841;
  pppvStack_a4 = &ppvStack_38;
  puStack_9c = auStack_110;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257c1c;
  puStack_a0 = &UNK_00064a6b;
  ppvStack_38 = apvStack_2c + 9;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_c4);
  pvVar21 = extraout_r2_00;
  uVar28 = uStack_d0;
  if (cVar2 == '\0') {
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    unaff_r6 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_01;
    uVar28 = uStack_d0;
  }
  uStack_d0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar12 = LoadMusic(pAVar4,uStack_d0._4_4_,pvVar21);
  uStack_d0 = uVar28;
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_d0,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_d8,4);
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_c8 = (*(code *)*puStack_d4)(uStack_d8);
    if (iStack_c8 == 0) {
      pUStack_c0 = (UnityEngine_GameObject *)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      unaff_r6 = (UnityEngine_GameObject *)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_e0);
      puStack_ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_f0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_f8 = (int *)PTR_DAT_0127c380;
      puStack_fc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_f4 = pUVar12;
    }
    do {
      pUStack_c0 = unaff_r6;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_c8);
      pUStack_c0 = (UnityEngine_GameObject *)0xe;
      iVar13 = (*(code *)*puStack_dc)(uStack_e0);
      if (iVar13 == 0) {
        iVar13 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_e8,0,*puStack_ec,iStack_c8);
      pUStack_c0 = (UnityEngine_GameObject *)0x2;
      uVar5 = (*(code *)*puStack_e4)(uStack_e8);
      pUStack_c0 = (UnityEngine_GameObject *)0x3;
      pUVar14 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_f0);
      if (pUVar14 == (UnityEngine_Object *)0x0) {
        pUStack_c0 = (UnityEngine_GameObject *)0x4;
        pUVar14 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x5;
      pSStack_100 = UnityEngine.Object::get_name(pUVar14,(void *)0x0);
      pUVar6 = pUStack_f4;
      if (pUStack_f4 == (UnityEngine_AudioClip *)0x0) {
        pUStack_c0 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x7;
      pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_f8 + 0xad) & 1) != 0) && (*(int *)(*piStack_f8 + 0x60) == 0)) {
        pUStack_c0 = (UnityEngine_GameObject *)0x8;
        pSStack_104 = pSVar7;
        func_0x00e97f1c();
        pSVar7 = pSStack_104;
      }
      pUStack_c0 = (UnityEngine_GameObject *)0x9;
      pSVar7 = System.String::Concat((void *)0x0,(System_String *)*puStack_fc,pSVar7,(void *)0x0);
      pSVar19 = pSStack_100;
      if (pSStack_100 == (System_String *)0x0) {
        pUStack_c0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar7 = extraout_r1;
        pSVar19 = extraout_r2_02;
      }
      pUStack_c0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar19,pSVar7,(void *)0x0);
      uVar28 = CONCAT44(puStack_ec,&uStack_e0);
      unaff_r6 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar13 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
    iVar15 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    uVar28 = uStack_d0;
    if (iVar15 != 0) {
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)puVar1);
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_d4)(uStack_d8);
      uVar28 = uStack_d0;
    }
    uStack_d0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
    uStack_d0._0_4_ = (AudioManager *)uVar28;
    if ((iVar13 == 0x6c) || (iVar13 != 0x73)) {
      pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
      PlaySoundLoop((AudioManager *)uStack_d0,uStack_d0._4_4_,(void *)0xffffffff);
      uStack_d0 = uVar28;
      uVar28 = uStack_d0;
    }
    uStack_d0 = uVar28;
    func_0x00e0bfa4(auStack_c4);
    return;
  }
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_c0 = (UnityEngine_GameObject *)0xffffffff;
  uVar28 = func_0x00047c54(__this);
  pUVar11 = (UnityEngine_Component *)uVar28;
  aiStack_118[0] = (extraout_r3 + 0xa2) * 0x10;
  iStack_11c = (extraout_r3 + 0xa2) * 0x80;
  aiStack_118[1] = 0x64b3b;
  uStack_124 = 0xffffffff;
  pAVar4 = (AudioManager *)(uint)bRam0141c430;
  pvVar21 = extraout_r2_03;
  UStack_138.m_UnityRuntimeReferenceData.cachedPtr = __this;
  pUStack_128 = pUVar6;
  pUStack_120 = pUVar12;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c430 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_04;
  }
  pUVar6 = LoadSound(pAVar4,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar21);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar7,(void *)0x0);
    pUVar16 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar16,pSVar7,(void *)0x0);
    if (pUVar16 != (UnityEngine_GameObject *)0x0) {
      pUVar8 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
      pUVar9 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar8,pUVar9,(void *)0x0);
        pUVar8 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
        pUVar9 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_138,pUVar9);
          if (pUVar8 != (UnityEngine_Transform *)0x0) {
            uStack_13c = 0;
            UnityEngine.Transform::set_position(pUVar8,value_00,UStack_138.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_00;
              value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar10 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar17 = UnityEngine.GameObject::AddComponent(pUVar16,pSVar10,(void *)0x0);
            if (((pUVar17 != (UnityEngine_Component *)0x0) &&
                (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar17 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar17,pUVar6,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar17,value_00.x,pUVar11[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar17,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar17,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar17,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar17,*(bool *)&pUVar11[1].klass,(void *)0x0);
              fVar27 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar16,fVar27,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uVar28 = func_0x00e899f0();
  pSStack_1f8 = (System_String *)((ulonglong)uVar28 >> 0x20);
  uStack_140 = 0x64d65;
  ppiStack_1b4 = &piStack_144;
  puStack_1ac = (undefined1 *)(aiStack_218 + 2);
  uVar22 = (uint)bRam0141c414;
  puStack_1bc = PTR____gxx_personality_sj0_0127c070;
  puStack_1b8 = &UNK_01257c44;
  puStack_1b0 = &UNK_00064f69;
  piStack_144 = aiStack_118;
  func_0x00e0bfbc(auStack_1d4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    pUVar11 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_1d0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_1d0 = 0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar28,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    uStack_1d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1e0,4);
    uStack_1d0 = 0xffffffff;
    iStack_1d8 = (*(code *)*puStack_1dc)(uStack_1e0);
    if (iStack_1d8 == 0) {
      uStack_1d0 = 10;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xb;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_1e8);
      puStack_1f4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_1fc = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_200 = (int *)PTR_DAT_0127c380;
      puStack_204 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_1d0 = uVar22;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_1d8);
      uStack_1d0 = 0xc;
      iVar13 = (*(code *)*puStack_1e4)(uStack_1e8);
      if (iVar13 == 0) break;
      uStack_1d0 = 1;
      func_0x00e97d9c(&uStack_1f0,0,*puStack_1f4,iStack_1d8);
      uStack_1d0 = 2;
      uVar5 = (*(code *)*puStack_1ec)(uStack_1f0);
      uStack_1d0 = 3;
      pUVar14 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_1fc);
      if (pUVar14 == (UnityEngine_Object *)0x0) {
        uStack_1d0 = 4;
        pUVar14 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_1d0 = 5;
      pSStack_208 = UnityEngine.Object::get_name(pUVar14,(void *)0x0);
      if (((*(byte *)(*piStack_200 + 0xad) & 1) != 0) && (*(int *)(*piStack_200 + 0x60) == 0)) {
        uStack_1d0 = 6;
        func_0x00e97f1c();
      }
      uStack_1d0 = 7;
      pSVar7 = System.String::Concat
                         ((void *)0x0,(System_String *)*puStack_204,pSStack_1f8,(void *)0x0);
      pSVar19 = pSStack_208;
      if (pSStack_208 == (System_String *)0x0) {
        uStack_1d0 = 8;
        func_0x00e899f0();
        pSVar7 = extraout_r1_00;
        pSVar19 = extraout_r2_05;
      }
      uStack_1d0 = 9;
      bVar3 = System.String::Equals(pSVar19,pSVar7,(void *)0x0);
      uVar28 = CONCAT44(puStack_1f4,&uStack_1e8);
      uVar22 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_1d0 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_1d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStack_1d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1e0,0,*(undefined4 *)puVar1);
      uStack_1d0 = 0xffffffff;
      (*(code *)*puStack_1dc)(uStack_1e0);
    }
    func_0x00e0bfa4(auStack_1d4);
    return;
  }
  uStack_1d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_1d0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_1d0 = 0xffffffff;
  uStack_2c0 = func_0x00047c54(pUVar11);
  cVar2 = cRam0141c418;
  aiStack_218[0] = extraout_r3_00 << 4;
  apvStack_280[0] = (void *)(uVar22 << 6);
  aiStack_218[1] = 0x6503b;
  piStack_294 = aiStack_218;
  puStack_28c = (undefined1 *)auStack_300;
  iStack_274 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar23 = apvStack_280;
  uStack_278 = aiStack_218[2];
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  puStack_298 = &UNK_01257c68;
  puStack_290 = &UNK_00065291;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_2b4);
  pvVar21 = extraout_r2_06;
  uVar28 = uStack_2c0;
  if (cVar2 == '\0') {
    ppvStack_2b0 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    ppvStack_2b0 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    ppvStack_2b0 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    ppvStack_2b0 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    ppvStack_2b0 = (void **)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_07;
    uVar28 = uStack_2c0;
  }
  uStack_2c0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  ppvStack_2b0 = (void **)0xffffffff;
  pUVar12 = LoadMusic(pAVar4,uStack_2c0._4_4_,pvVar21);
  uStack_2c0 = uVar28;
  ppvStack_2b0 = (void **)0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_2c0,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    ppvStack_2b0 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_2c8,4);
    ppvStack_2b0 = (void **)0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2c4)(uStack_2c8);
    if (iStack_2b8 == 0) {
      ppvStack_2b0 = (void **)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      ppvVar23 = (void **)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_2d0);
      puStack_2dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_2e0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2e8 = (int *)PTR_DAT_0127c380;
      puStack_2ec = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_2e4 = pUVar12;
    }
    do {
      ppvStack_2b0 = ppvVar23;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_2b8);
      ppvStack_2b0 = (void **)0xe;
      iVar13 = (*(code *)*puStack_2cc)(uStack_2d0);
      if (iVar13 == 0) goto LAB_0006535a;
      ppvStack_2b0 = (void **)0x1;
      func_0x00e97d9c(&uStack_2d8,0,*puStack_2dc,iStack_2b8);
      ppvStack_2b0 = (void **)0x2;
      uVar5 = (*(code *)*puStack_2d4)(uStack_2d8);
      ppvStack_2b0 = (void **)0x3;
      pUVar14 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_2e0);
      if (pUVar14 == (UnityEngine_Object *)0x0) {
        ppvStack_2b0 = (void **)0x4;
        pUVar14 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_2b0 = (void **)0x5;
      pSStack_2f0 = UnityEngine.Object::get_name(pUVar14,(void *)0x0);
      pUVar6 = pUStack_2e4;
      if (pUStack_2e4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_2b0 = (void **)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_2b0 = (void **)0x7;
      pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_2e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_2e8 + 0x60) == 0)) {
        ppvStack_2b0 = (void **)0x8;
        pSStack_2f4 = pSVar7;
        func_0x00e97f1c();
        pSVar7 = pSStack_2f4;
      }
      ppvStack_2b0 = (void **)0x9;
      pSVar7 = System.String::Concat((void *)0x0,(System_String *)*puStack_2ec,pSVar7,(void *)0x0);
      pSVar19 = pSStack_2f0;
      if (pSStack_2f0 == (System_String *)0x0) {
        ppvStack_2b0 = (void **)0xa;
        func_0x00e899f0();
        pSVar7 = extraout_r1_01;
        pSVar19 = extraout_r2_08;
      }
      ppvStack_2b0 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar19,pSVar7,(void *)0x0);
      uVar28 = CONCAT44(puStack_2dc,&uStack_2d0);
      ppvVar23 = (void **)0xd;
    } while (!bVar3);
    iVar13 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_2b0 = (void **)0xffffffff;
      iVar15 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_01;
      pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      pos.x = extraout_s0;
      uVar28 = uStack_2c0;
      if (iVar15 != 0) {
        ppvStack_2b0 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_2c8,0,*(undefined4 *)puVar1);
        ppvStack_2b0 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_2c4)(uStack_2c8);
        pos.y = (float)(int)extraout_var_02;
        pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        uVar28 = uStack_2c0;
      }
      uStack_2c0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
      uStack_2c0._0_4_ = (AudioManager *)uVar28;
      if ((iVar13 == 0x6c) || (iVar13 != 0x74)) {
        ppvStack_2b0 = (void **)0xffffffff;
        auStack_300[0] = uStack_278;
        PlaySoundAt((AudioManager *)uStack_2c0,uStack_2c0._4_4_,pos,apvStack_280[0]);
        uStack_2c0 = uVar28;
        uVar28 = uStack_2c0;
      }
      uStack_2c0 = uVar28;
      func_0x00e0bfa4(auStack_2b4);
      if (iVar25 == iStack_274) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar13 = 0x6c;
    }
    return;
  }
  ppvStack_2b0 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_2b0 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_2b0 = (void **)0xffffffff;
  uVar28 = func_0x00047c54(0x141c418);
  pUStack_324 = (UnityEngine_Component *)uVar28;
  iStack_308 = extraout_r3_01 << 4;
  iStack_30c = extraout_r3_01 << 7;
  uStack_304 = 0x65399;
  uStack_314 = 0xffffffff;
  uStack_320 = 0x141c418;
  pAVar4 = (AudioManager *)(uint)bRam0141c420;
  pvVar21 = method_02;
  pUStack_31c = pUVar6;
  pSStack_318 = prefix;
  pUStack_310 = pUVar12;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c420 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_09;
  }
  pUVar6 = LoadSound(pAVar4,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar21);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar7,(void *)0x0);
    pUVar16 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_01.y = (float)(int)extraout_var_03;
    value_01.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    value_01.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar16,pSVar7,(void *)0x0);
    if (pUVar16 != (UnityEngine_GameObject *)0x0) {
      pUVar8 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
      pUVar9 = UnityEngine.Component::get_transform(pUStack_324,(void *)0x0);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar8,pUVar9,(void *)0x0);
        pUVar8 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          uStack_328 = 0;
          UnityEngine.Transform::set_position(pUVar8,value_01,method_02);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_01.x = (float)func_0x00e97f1c();
            value_01.y = (float)(int)extraout_var_04;
            value_01.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
          }
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar11 = UnityEngine.GameObject::AddComponent(pUVar16,pSVar10,(void *)0x0);
          if (((pUVar11 != (UnityEngine_Component *)0x0) &&
              (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar11 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar11,pUVar6,(void *)0x0)
            ;
            pUVar17 = pUStack_324;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar11,value_01.x,pUStack_324[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar11,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar11,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar11,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar11,*(bool *)&pUVar17[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar11,value_01.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            puVar26 = auStack_300;
            uVar5 = extraout_r0;
            uStack_444 = uStack_314;
            pUVar6 = pUStack_310;
            iStack_43c = iStack_30c;
            iVar13 = iStack_308;
            uVar18 = uStack_304;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_3e4 = func_0x00e899f0();
  uVar5 = uStack_328;
  cVar2 = cRam0141c41c;
  uStack_32c = 0x655c9;
  ppiStack_3b4 = &piStack_330;
  puStack_3ac = auStack_3d4 + -0x5c;
  iStack_394 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_398 = uStack_328;
  pUStack_3dc = pUStack_324;
  puStack_3bc = PTR____gxx_personality_sj0_0127c070;
  puStack_3b8 = &UNK_01257c90;
  puStack_3b0 = &UNK_00065821;
  pSStack_3a0 = extraout_r2_10;
  pvStack_39c = extraout_r3_02;
  piStack_330 = &iStack_308;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_3d4);
  pvVar21 = extraout_r2_11;
  uVar28 = uStack_3e4;
  if (cVar2 == '\0') {
    uStack_3d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_3d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_3d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_3d0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_3d0 = 0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_12;
    uVar28 = uStack_3e4;
  }
  uStack_3e4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  uStack_3d0 = 0xffffffff;
  pUVar6 = LoadMusic(pAVar4,uStack_3e4._4_4_,pvVar21);
  uStack_3e4 = uVar28;
  uStack_3d0 = 0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_3e4,(void *)0x0);
  if (pUVar8 != (UnityEngine_Transform *)0x0) {
    uStack_3d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3ec,4);
    uStack_3d0 = 0xffffffff;
    iStack_3d8 = (*(code *)*puStack_3e8)(uStack_3ec);
    if (iStack_3d8 == 0) {
      uStack_3d0 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_3f4);
      puStack_400 = (undefined4 *)PTR_DAT_0127c754;
      puStack_404 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_40c = (int *)PTR_DAT_0127c380;
      puStack_410 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_408 = pUVar6;
    }
    do {
      uStack_3d0 = uVar5;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_3d8);
      uStack_3d0 = 0xe;
      iVar13 = (*(code *)*puStack_3f0)(uStack_3f4);
      if (iVar13 == 0) goto LAB_000658ee;
      uStack_3d0 = 1;
      func_0x00e97d9c(&uStack_3fc,0,*puStack_400,iStack_3d8);
      uStack_3d0 = 2;
      uVar5 = (*(code *)*puStack_3f8)(uStack_3fc);
      uStack_3d0 = 3;
      pUVar14 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_404);
      if (pUVar14 == (UnityEngine_Object *)0x0) {
        uStack_3d0 = 4;
        pUVar14 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_3d0 = 5;
      pSVar7 = UnityEngine.Object::get_name(pUVar14,(void *)0x0);
      pUVar6 = pUStack_408;
      if (pUStack_408 == (UnityEngine_AudioClip *)0x0) {
        uStack_3d0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_3d0 = 7;
      pSVar19 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_40c + 0xad) & 1) != 0) && (*(int *)(*piStack_40c + 0x60) == 0)) {
        uStack_3d0 = 8;
        func_0x00e97f1c();
      }
      uStack_3d0 = 9;
      pSVar19 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_410,pSVar19,
                           (System_String *)pUStack_3dc,(void *)0x0);
      if (pSVar7 == (System_String *)0x0) {
        uStack_3d0 = 10;
        func_0x00e899f0();
        pSVar19 = extraout_r1_02;
        pSVar7 = extraout_r2_13;
      }
      uStack_3d0 = 0xb;
      bVar3 = System.String::Equals(pSVar7,pSVar19,(void *)0x0);
      uVar28 = CONCAT44(puStack_400,&uStack_3f4);
      uVar5 = 0xd;
    } while (!bVar3);
    iVar13 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_3d0 = 0xffffffff;
      iVar15 = func_0x00e91ac4(iStack_3d8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_05;
      pos_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar28 = uStack_3e4;
      if (iVar15 != 0) {
        uStack_3d0 = 0xffffffff;
        func_0x00e97d9c(&uStack_3ec,0,*(undefined4 *)puVar1);
        uStack_3d0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_3e8)(uStack_3ec);
        pos_00.y = (float)(int)extraout_var_06;
        pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
        uVar28 = uStack_3e4;
      }
      uStack_3e4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
      uStack_3e4._0_4_ = (AudioManager *)uVar28;
      if ((iVar13 == 0x6d) || (iVar13 != 0x76)) {
        uStack_3d0 = 0xffffffff;
        PlaySoundAt((AudioManager *)uStack_3e4,uStack_3e4._4_4_,pos_00,pSStack_3a0,pvStack_39c);
        uStack_3e4 = uVar28;
        uVar28 = uStack_3e4;
      }
      uStack_3e4 = uVar28;
      func_0x00e0bfa4(auStack_3d4);
      if (iVar25 == iStack_394) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar13 = 0x6d;
    }
    return;
  }
  uStack_3d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3d0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_3d0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_438 = extraout_r3_03 << 4;
  uStack_434 = 0x6592d;
  iStack_43c = 0x7a;
  uStack_444 = 0xffffffff;
  pAVar4 = (AudioManager *)(uint)bRam0141c424;
  pvVar21 = method_03;
  if (pAVar4 == (AudioManager *)0x0) {
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar21 = extraout_r2_14;
  }
  pUVar12 = LoadSound(pAVar4,name_00,pvVar21);
  iVar13 = extraout_r3_03;
  if (pUVar12 != (UnityEngine_AudioClip *)0x0) {
    pSVar7 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar12,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar7 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar7,pSStack_42c,
                        (void *)0x0);
    pUVar16 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_07;
    value_02.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    value_02.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar16,pSVar7,(void *)0x0);
    if (pUVar16 != (UnityEngine_GameObject *)0x0) {
      pUVar8 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        iVar13 = 0;
        UnityEngine.Transform::set_parent(pUVar8,pUVar9,(void *)0x0);
        pUVar8 = UnityEngine.GameObject::get_transform(pUVar16,(void *)0x0);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar8,value_02,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_08;
            value_02.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
          }
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar11 = UnityEngine.GameObject::AddComponent(pUVar16,pSVar10,(void *)0x0);
          if (((pUVar11 != (UnityEngine_Component *)0x0) &&
              (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar11 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar11,pUVar12,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar11,value_02.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar11,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar11,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar11,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar11,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar11,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar12,(void *)0x0);
            puVar26 = (undefined4 *)(auStack_3d4 + -0x5c);
            uVar5 = extraout_r0_00;
            iVar13 = iStack_438;
            uVar18 = uStack_434;
code_r0x0051c0d4:
            puVar26[-1] = uVar18;
            puVar26[-2] = iVar13;
            puVar26[-3] = iStack_43c;
            puVar26[-4] = pUVar6;
            puVar26[-5] = uStack_444;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar16,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar16,uVar5);
            return;
          }
        }
      }
    }
  }
  pUVar11 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_45c = 0x65b5b;
  ppiVar24 = &piStackY_460;
  puStackY_4cc = auStackY_530;
  uVar22 = (uint)bRam0141c434;
  puStackY_4dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_4d8 = &UNK_01257cb8;
  puStackY_4d0 = &UNK_00065da1;
  ppiStackY_4d4 = ppiVar24;
  piStackY_460 = &iStack_438;
  func_0x00e0bfbc(auStackY_4f4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStackY_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStackY_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStackY_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStackY_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStackY_4f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStackY_4f0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    bRam0141c434 = 1;
  }
  uStackY_4f0 = 0xffffffff;
  pSStackY_4fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_4f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_4fc,(void *)0x0);
  uStackY_4f0 = 0xffffffff;
  pUVar8 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    uStackY_4f0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_4f0 = 0xffffffff;
    func_0x00047c54(iVar13);
  }
  else {
    uStackY_4f0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_504,4);
    uStackY_4f0 = 0xffffffff;
    iStackY_4f8 = (*(code *)*puStackY_500)(uStackY_504);
    if (iStackY_4f8 == 0) {
      uStackY_4f0 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStackY_50c);
      puStackY_520 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_524 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_528 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_4f0 = uVar22;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStackY_4f8);
      uStackY_4f0 = 0xe;
      iVar13 = (*(code *)*puStackY_508)(uStackY_50c);
      puVar1 = PTR_DAT_0127c314;
      if (iVar13 == 0) break;
      uStackY_4f0 = 1;
      func_0x00e97d9c(&uStackY_51c,0,*puStackY_520,iStackY_4f8);
      uStackY_4f0 = 2;
      uVar5 = (*(code *)*puStackY_518)(uStackY_51c);
      uStackY_4f0 = 3;
      pUVar14 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStackY_524);
      if (pUVar14 == (UnityEngine_Object *)0x0) {
        uStackY_4f0 = 4;
        func_0x00e899f0();
        pUVar14 = extraout_r1_03;
      }
      uStackY_4f0 = 5;
      pUStackY_52c = (UnityEngine_GameObject *)pUVar14;
      pSVar7 = UnityEngine.Object::get_name(pUVar14,(void *)0x0);
      if (pSVar7 == (System_String *)0x0) {
        uStackY_4f0 = 6;
        pSVar7 = (System_String *)func_0x00e899f0();
      }
      uStackY_4f0 = 7;
      bVar3 = System.String::StartsWith(pSVar7,(System_String *)*puStackY_528,(void *)0x0);
      uVar28 = CONCAT44(puStackY_520,&uStackY_50c);
      uVar22 = 0xd;
      if (bVar3) {
        uStackY_4f0 = 8;
        pUStackY_52c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_52c,(void *)0x0);
        if (pSStackY_4fc == (System_Collections_ArrayList *)0x0) {
          uStackY_4f0 = 9;
          func_0x00e899f0();
        }
        uStackY_4f0 = 10;
        func_0x00e97d5c(&uStackY_514,0x1e,pSStackY_4fc);
        uStackY_4f0 = 0xb;
        (*(code *)*puStackY_510)(uStackY_514,pUStackY_52c);
        uVar22 = 0xd;
        uVar28 = CONCAT44(puStackY_520,&uStackY_50c);
      }
    }
    uStackY_4f0 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStackY_4f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStackY_4f0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_504,0,*(undefined4 *)puVar1);
      uStackY_4f0 = 0xffffffff;
      (*(code *)*puStackY_500)(uStackY_504);
    }
    if (pSStackY_4fc != (System_Collections_ArrayList *)0x0) {
      uStackY_4f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_504,0x17,pSStackY_4fc);
      uStackY_4f0 = 0xffffffff;
      iVar13 = (*(code *)*puStackY_500)(uStackY_504);
      puVar1 = PTR_DAT_0127c750;
      if (iVar13 < 1) {
        func_0x00e0bfa4(auStackY_4f4);
        return;
      }
      uStackY_4f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_504,0x15,pSStackY_4fc);
      uStackY_4f0 = 0xffffffff;
      piVar20 = (int *)(*(code *)*puStackY_500)(uStackY_504,0);
      iVar13 = *(int *)puVar1;
      uStackY_4f0 = 0xffffffff;
      uStackY_534 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_4f0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_4f0 = 0xffffffff;
  uStackY_534 = 0x65ecf;
  piVar20 = (int *)func_0x00e0bfa0();
  iVar13 = 0x24;
  ppiVar24 = (int **)(extraout_r3_04 << 4);
SUB_00065ed8:
  pppiStackY_5a4 = &ppiStackY_538;
  puStackY_59c = auStackY_5d0;
  puStackY_5ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_5a8 = &UNK_01257ce0;
  puStackY_5a0 = &UNK_00065fa9;
  ppiStackY_538 = ppiVar24;
  func_0x00e0bfbc(auStackY_5c4);
  if ((piVar20 != (int *)0x0) && (*piVar20 != iVar13)) {
    uStackY_5c0 = 0xffffffff;
    func_0x00e89e94(&iStackY_5cc,*(undefined4 *)(*piVar20 + 0x18),iVar13);
    uStackY_5c0 = 1;
    func_0x00e89b0c(iStackY_5cc);
    uStackY_5c0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_5cc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar20 = (int *)(iStackY_5cc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar20);
        iVar13 = *piVar20;
        bVar3 = (bool)hasExclusiveAccess(piVar20);
      } while (!bVar3);
      *piVar20 = iVar13 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar13 < 1) {
        func_0x00e0c148((undefined *)(iStackY_5cc + -0xc),auStackY_5c8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_5c4);
  return;
}
