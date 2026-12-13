// AudioManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AudioManager__PlaySoundSingle (AudioManager_o* __this, System_String_o* name, System_String_o* prefix, const MethodInfo* method);
// RVA 0x60314

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundSingle
               (AudioManager *__this,System_String *name,System_String *prefix,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  AudioManager *pAVar4;
  undefined4 uVar5;
  UnityEngine_AudioClip *pUVar6;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  UnityEngine_Object *pUVar9;
  System_String *pSVar10;
  System_String *pSVar11;
  int iVar12;
  UnityEngine_Component *pUVar13;
  UnityEngine_Transform *pUVar14;
  System_Type *pSVar15;
  UnityEngine_Component *pUVar16;
  void *method_00;
  UnityEngine_AudioClip *pUVar17;
  void *method_01;
  undefined4 extraout_r0;
  undefined4 uVar18;
  undefined4 extraout_r0_00;
  int *piVar19;
  System_String *extraout_r1;
  System_String *name_00;
  System_String *extraout_r1_00;
  System_String *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  System_String *name_01;
  UnityEngine_Object *extraout_r1_04;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  System_String *str2;
  System_String *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  System_String *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  System_String *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  System_String *extraout_r2_11;
  void *method_02;
  void *extraout_r2_12;
  System_String *extraout_r2_13;
  void *extraout_r2_14;
  void *extraout_r2_15;
  System_String *extraout_r2_16;
  void *method_03;
  void *extraout_r2_17;
  void *pvVar20;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  void *extraout_r3_03;
  int extraout_r3_04;
  int extraout_r3_05;
  UnityEngine_GameObject *pUVar21;
  uint uVar22;
  void **ppvVar23;
  int **ppiVar24;
  undefined4 unaff_r8;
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
  undefined1 auStackY_6b0 [4];
  int iStackY_6ac;
  undefined1 auStackY_6a8 [4];
  undefined1 auStackY_6a4 [4];
  undefined4 uStackY_6a0;
  undefined *puStackY_68c;
  undefined *puStackY_688;
  int ***pppiStackY_684;
  undefined *puStackY_680;
  undefined1 *puStackY_67c;
  int **ppiStackY_618;
  undefined4 uStackY_614;
  undefined1 auStackY_610 [4];
  UnityEngine_GameObject *pUStackY_60c;
  undefined4 *puStackY_608;
  undefined4 *puStackY_604;
  undefined4 *puStackY_600;
  undefined4 uStackY_5fc;
  undefined4 *puStackY_5f8;
  undefined4 uStackY_5f4;
  undefined4 *puStackY_5f0;
  undefined4 uStackY_5ec;
  undefined4 *puStackY_5e8;
  undefined4 uStackY_5e4;
  undefined4 *puStackY_5e0;
  System_Collections_ArrayList *pSStackY_5dc;
  int iStackY_5d8;
  undefined1 auStackY_5d4 [4];
  uint uStackY_5d0;
  undefined *puStackY_5bc;
  undefined *puStackY_5b8;
  int **ppiStackY_5b4;
  undefined *puStackY_5b0;
  undefined1 *puStackY_5ac;
  int *piStackY_540;
  undefined4 uStackY_53c;
  undefined4 uStack_524;
  int iStack_51c;
  int iStack_518;
  undefined4 uStack_514;
  System_String *pSStack_50c;
  undefined4 *puStack_4f0;
  int *piStack_4ec;
  UnityEngine_AudioClip *pUStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 *puStack_4e0;
  undefined4 uStack_4dc;
  undefined4 *puStack_4d8;
  undefined4 uStack_4d4;
  undefined4 *puStack_4d0;
  undefined4 uStack_4cc;
  undefined4 *puStack_4c8;
  undefined8 uStack_4c4;
  UnityEngine_Component *pUStack_4bc;
  int iStack_4b8;
  undefined1 auStack_4b4 [4];
  undefined4 uStack_4b0;
  undefined *puStack_49c;
  undefined *puStack_498;
  int **ppiStack_494;
  undefined *puStack_490;
  undefined1 *puStack_48c;
  System_String *pSStack_480;
  void *pvStack_47c;
  undefined4 uStack_478;
  int iStack_474;
  int *piStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  UnityEngine_Component *pUStack_404;
  undefined4 uStack_400;
  UnityEngine_AudioClip *pUStack_3fc;
  undefined4 uStack_3f4;
  UnityEngine_AudioClip *pUStack_3f0;
  int iStack_3ec;
  int iStack_3e8;
  undefined4 uStack_3e4;
  undefined4 auStack_3e0 [3];
  System_String *pSStack_3d4;
  System_String *pSStack_3d0;
  undefined4 *puStack_3cc;
  int *piStack_3c8;
  UnityEngine_AudioClip *pUStack_3c4;
  undefined4 *puStack_3c0;
  undefined4 *puStack_3bc;
  undefined4 uStack_3b8;
  undefined4 *puStack_3b4;
  undefined4 uStack_3b0;
  undefined4 *puStack_3ac;
  undefined4 uStack_3a8;
  undefined4 *puStack_3a4;
  undefined8 uStack_3a0;
  int iStack_398;
  undefined1 auStack_394 [4];
  void **ppvStack_390;
  undefined *puStack_37c;
  undefined *puStack_378;
  int *piStack_374;
  undefined *puStack_370;
  undefined1 *puStack_36c;
  void *apvStack_360 [2];
  undefined4 uStack_358;
  int iStack_354;
  int aiStack_2f8 [4];
  System_String *pSStack_2e8;
  undefined4 *puStack_2e4;
  int *piStack_2e0;
  undefined4 *puStack_2dc;
  System_String *pSStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined4 uStack_2c0;
  undefined4 *puStack_2bc;
  int iStack_2b8;
  undefined1 auStack_2b4 [4];
  uint uStack_2b0;
  undefined *puStack_29c;
  undefined *puStack_298;
  int **ppiStack_294;
  undefined *puStack_290;
  undefined1 *puStack_28c;
  int *piStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  UnityEngine_Transform UStack_218;
  UnityEngine_AudioClip *pUStack_208;
  undefined4 uStack_204;
  UnityEngine_AudioClip *pUStack_200;
  int iStack_1fc;
  int aiStack_1f8 [2];
  undefined1 auStack_1f0 [12];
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
  UnityEngine_GameObject *pUStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int **ppiStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int *piStack_118;
  undefined4 uStack_114;
  UnityEngine_Transform UStack_10c;
  int aiStack_e8 [2];
  undefined4 *puStack_d0;
  int *piStack_cc;
  UnityEngine_AudioClip *pUStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  AudioManager *pAStack_a4;
  System_String *pSStack_a0;
  System_String *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  UnityEngine_GameObject *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c40c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(aiStack_e8 + 2);
  pUVar21 = (UnityEngine_GameObject *)&UNK_01257bf4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257bf4;
  puStack_70 = &UNK_00064545;
  pAStack_a4 = __this;
  pSStack_a0 = name;
  pSStack_9c = prefix;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_94);
  pvVar20 = extraout_r2;
  if (cVar2 == '\0') {
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    pUVar21 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c40c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_00;
  }
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  pUVar6 = LoadMusic(pAVar4,pSStack_a0,pvVar20);
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_a4,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_ac,4);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    iStack_98 = (*(code *)*puStack_a8)(uStack_ac);
    if (iStack_98 == 0) {
      pUStack_90 = (UnityEngine_GameObject *)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      pUVar21 = (UnityEngine_GameObject *)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_b4);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_cc = (int *)PTR_DAT_0127c380;
      puStack_d0 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_c8 = pUVar6;
    }
    do {
      pUStack_90 = pUVar21;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_98);
      pUStack_90 = (UnityEngine_GameObject *)0xe;
      iVar8 = (*(code *)*puStack_b0)(uStack_b4);
      if (iVar8 == 0) {
        iVar8 = 0x6d;
        goto LAB_0006457c;
      }
      pUStack_90 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      pUStack_90 = (UnityEngine_GameObject *)0x2;
      uVar5 = (*(code *)*puStack_b8)(uStack_bc);
      pUStack_90 = (UnityEngine_GameObject *)0x3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_c4);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        pUStack_90 = (UnityEngine_GameObject *)0x4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_90 = (UnityEngine_GameObject *)0x5;
      pSVar10 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_c8;
      if (pUStack_c8 == (UnityEngine_AudioClip *)0x0) {
        pUStack_90 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_90 = (UnityEngine_GameObject *)0x7;
      pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_cc + 0xad) & 1) != 0) && (*(int *)(*piStack_cc + 0x60) == 0)) {
        pUStack_90 = (UnityEngine_GameObject *)0x8;
        func_0x00e97f1c();
      }
      pUStack_90 = (UnityEngine_GameObject *)0x9;
      pSVar11 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_d0,pSVar11,pSStack_9c,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        pUStack_90 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar11 = extraout_r1;
        pSVar10 = extraout_r2_01;
      }
      pUStack_90 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar10,pSVar11,(void *)0x0);
      uVar28 = CONCAT44(puStack_c0,&uStack_b4);
      pUVar21 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar8 = 0x75;
LAB_0006457c:
    puVar1 = PTR_DAT_0127c314;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_ac,0,*(undefined4 *)puVar1);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_a8)(uStack_ac);
    }
    if ((iVar8 == 0x6d) || (iVar8 != 0x75)) {
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      PlaySound(pAStack_a4,pSStack_a0,pSStack_9c,(void *)0xffffffff);
    }
    func_0x00e0bfa4(auStack_94);
    return;
  }
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00047c54(unaff_r8);
  aiStack_e8[0] = extraout_r3 << 4;
  pUVar13 = (UnityEngine_Component *)((int)pUVar6 * 0x80);
  aiStack_e8[1] = 0x64617;
  pAVar4 = (AudioManager *)(uint)bRam0141c42c;
  pSVar10 = str2;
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
    pSVar10 = extraout_r2_02;
  }
  pUVar6 = LoadSound(pAVar4,name_00,pSVar10);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,str2,(void *)0x0);
    pUVar21 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar21,pSVar10,(void *)0x0);
    if (pUVar21 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar21,(void *)0x0);
      pUVar14 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar14,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar21,(void *)0x0);
        pUVar14 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
        if ((pUVar14 != (UnityEngine_Transform *)0x0) &&
           (value = UnityEngine.Transform::get_position(&UStack_10c,pUVar14),
           pUVar7 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_position(pUVar7,value,UStack_10c.klass);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value.x = (float)func_0x00e97f1c();
            value.y = (float)(int)extraout_var;
            value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
          }
          pSVar15 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar16 = UnityEngine.GameObject::AddComponent(pUVar21,pSVar15,(void *)0x0);
          if (((pUVar16 != (UnityEngine_Component *)0x0) &&
              (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar16 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar16,pUVar6,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar16,value.x,pUVar13[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar16,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar16,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar16,*(bool *)&pUVar13[1].klass,(void *)0x0);
            fVar27 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar21,fVar27,method_00);
            return;
          }
        }
      }
    }
  }
  uStack_1b0 = func_0x00e899f0();
  cVar2 = cRam0141c410;
  uStack_114 = 0x64841;
  ppiStack_184 = &piStack_118;
  puStack_17c = auStack_1f0;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  puStack_188 = &UNK_01257c1c;
  puStack_180 = &UNK_00064a6b;
  piStack_118 = aiStack_e8;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_1a4);
  pvVar20 = extraout_r2_03;
  uVar28 = uStack_1b0;
  if (cVar2 == '\0') {
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    pUVar21 = (UnityEngine_GameObject *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c410 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_04;
    uVar28 = uStack_1b0;
  }
  uStack_1b0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar17 = LoadMusic(pAVar4,uStack_1b0._4_4_,pvVar20);
  uStack_1b0 = uVar28;
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_1b0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00e97d5c(&uStack_1b8,4);
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    iStack_1a8 = (*(code *)*puStack_1b4)(uStack_1b8);
    if (iStack_1a8 == 0) {
      pUStack_1a0 = (UnityEngine_GameObject *)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      pUVar21 = (UnityEngine_GameObject *)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_1c0);
      puStack_1cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_1d0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_1d8 = (int *)PTR_DAT_0127c380;
      puStack_1dc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_1d4 = pUVar17;
    }
    do {
      pUStack_1a0 = pUVar21;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_1a8);
      pUStack_1a0 = (UnityEngine_GameObject *)0xe;
      iVar8 = (*(code *)*puStack_1bc)(uStack_1c0);
      if (iVar8 == 0) {
        iVar8 = 0x6c;
        goto LAB_00064aa2;
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0x1;
      func_0x00e97d9c(&uStack_1c8,0,*puStack_1cc,iStack_1a8);
      pUStack_1a0 = (UnityEngine_GameObject *)0x2;
      uVar5 = (*(code *)*puStack_1c4)(uStack_1c8);
      pUStack_1a0 = (UnityEngine_GameObject *)0x3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_1d0);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        pUStack_1a0 = (UnityEngine_GameObject *)0x4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0x5;
      pSStack_1e0 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_1d4;
      if (pUStack_1d4 == (UnityEngine_AudioClip *)0x0) {
        pUStack_1a0 = (UnityEngine_GameObject *)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0x7;
      pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_1d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1d8 + 0x60) == 0)) {
        pUStack_1a0 = (UnityEngine_GameObject *)0x8;
        pSStack_1e4 = pSVar10;
        func_0x00e97f1c();
        pSVar10 = pSStack_1e4;
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0x9;
      pSVar10 = System.String::Concat((void *)0x0,(System_String *)*puStack_1dc,pSVar10,(void *)0x0)
      ;
      pSVar11 = pSStack_1e0;
      if (pSStack_1e0 == (System_String *)0x0) {
        pUStack_1a0 = (UnityEngine_GameObject *)0xa;
        func_0x00e899f0();
        pSVar10 = extraout_r1_00;
        pSVar11 = extraout_r2_05;
      }
      pUStack_1a0 = (UnityEngine_GameObject *)0xb;
      bVar3 = System.String::Equals(pSVar11,pSVar10,(void *)0x0);
      uVar28 = CONCAT44(puStack_1cc,&uStack_1c0);
      pUVar21 = (UnityEngine_GameObject *)0xd;
    } while (!bVar3);
    iVar8 = 0x73;
LAB_00064aa2:
    puVar1 = PTR_DAT_0127c314;
    pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
    uVar28 = uStack_1b0;
    if (iVar12 != 0) {
      pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d9c(&uStack_1b8,0,*(undefined4 *)puVar1);
      pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
      (*(code *)*puStack_1b4)(uStack_1b8);
      uVar28 = uStack_1b0;
    }
    uStack_1b0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
    uStack_1b0._0_4_ = (AudioManager *)uVar28;
    if ((iVar8 == 0x6c) || (iVar8 != 0x73)) {
      pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
      PlaySoundLoop((AudioManager *)uStack_1b0,uStack_1b0._4_4_,(void *)0xffffffff);
      uStack_1b0 = uVar28;
      uVar28 = uStack_1b0;
    }
    uStack_1b0 = uVar28;
    func_0x00e0bfa4(auStack_1a4);
    return;
  }
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e899f0();
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_1a0 = (UnityEngine_GameObject *)0xffffffff;
  uVar28 = func_0x00047c54(pUVar13);
  pUVar16 = (UnityEngine_Component *)uVar28;
  aiStack_1f8[0] = (extraout_r3_00 + 0xa2) * 0x10;
  iStack_1fc = (extraout_r3_00 + 0xa2) * 0x80;
  aiStack_1f8[1] = 0x64b3b;
  uStack_204 = 0xffffffff;
  pAVar4 = (AudioManager *)(uint)bRam0141c430;
  pvVar20 = extraout_r2_06;
  UStack_218.m_UnityRuntimeReferenceData.cachedPtr = pUVar13;
  pUStack_208 = pUVar6;
  pUStack_200 = pUVar17;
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
    pvVar20 = extraout_r2_07;
  }
  pUVar6 = LoadSound(pAVar4,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar20);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,(void *)0x0);
    pUVar21 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(pUVar21,pSVar10,(void *)0x0);
    if (pUVar21 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar21,(void *)0x0);
      pUVar14 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar14,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar21,(void *)0x0);
        pUVar14 = UnityEngine.Component::get_transform(pUVar16,(void *)0x0);
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          value_00 = UnityEngine.Transform::get_position(&UStack_218,pUVar14);
          if (pUVar7 != (UnityEngine_Transform *)0x0) {
            uStack_21c = 0;
            UnityEngine.Transform::set_position(pUVar7,value_00,UStack_218.klass);
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              value_00.x = (float)func_0x00e97f1c();
              value_00.y = (float)(int)extraout_var_00;
              value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            }
            pSVar15 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                                 (void *)0x0);
            pUVar13 = UnityEngine.GameObject::AddComponent(pUVar21,pSVar15,(void *)0x0);
            if (((pUVar13 != (UnityEngine_Component *)0x0) &&
                (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar13 != (UnityEngine_Component *)0x0)) {
              UnityEngine.AudioSource::set_clip
                        ((UnityEngine_AudioSource *)pUVar13,pUVar6,(void *)0x0);
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar13,value_00.x,pUVar16[1].monitor);
              UnityEngine.AudioSource::set_loop((UnityEngine_AudioSource *)pUVar13,true,(void *)0x0)
              ;
              UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
              UnityEngine.AudioSource::set_playOnAwake
                        ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar13,*(bool *)&pUVar16[1].klass,(void *)0x0);
              fVar27 = UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
              UnityEngine.Object::Destroy
                        ((void *)0x0,(UnityEngine_Object *)pUVar21,fVar27,method_01);
              return;
            }
          }
        }
      }
    }
  }
  uVar28 = func_0x00e899f0();
  pSStack_2d8 = (System_String *)((ulonglong)uVar28 >> 0x20);
  uStack_220 = 0x64d65;
  ppiStack_294 = &piStack_224;
  puStack_28c = (undefined1 *)(aiStack_2f8 + 2);
  uVar22 = (uint)bRam0141c414;
  puStack_29c = PTR____gxx_personality_sj0_0127c070;
  puStack_298 = &UNK_01257c44;
  puStack_290 = &UNK_00064f69;
  piStack_224 = aiStack_1f8;
  func_0x00e0bfbc(auStack_2b4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    pUVar16 = (UnityEngine_Component *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_2b0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x127);
    bRam0141c414 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
  }
  uStack_2b0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar28,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_2b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2c0,4);
    uStack_2b0 = 0xffffffff;
    iStack_2b8 = (*(code *)*puStack_2bc)(uStack_2c0);
    if (iStack_2b8 == 0) {
      uStack_2b0 = 10;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xb;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_2c8);
      puStack_2d4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2dc = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_2e0 = (int *)PTR_DAT_0127c380;
      puStack_2e4 = (undefined4 *)PTR_DAT_0127cf5c;
    }
    do {
      uStack_2b0 = uVar22;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_2b8);
      uStack_2b0 = 0xc;
      iVar8 = (*(code *)*puStack_2c4)(uStack_2c8);
      if (iVar8 == 0) break;
      uStack_2b0 = 1;
      func_0x00e97d9c(&uStack_2d0,0,*puStack_2d4,iStack_2b8);
      uStack_2b0 = 2;
      uVar5 = (*(code *)*puStack_2cc)(uStack_2d0);
      uStack_2b0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_2dc);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStack_2b0 = 4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_2b0 = 5;
      pSStack_2e8 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (((*(byte *)(*piStack_2e0 + 0xad) & 1) != 0) && (*(int *)(*piStack_2e0 + 0x60) == 0)) {
        uStack_2b0 = 6;
        func_0x00e97f1c();
      }
      uStack_2b0 = 7;
      pSVar10 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_2e4,pSStack_2d8,(void *)0x0);
      pSVar11 = pSStack_2e8;
      if (pSStack_2e8 == (System_String *)0x0) {
        uStack_2b0 = 8;
        func_0x00e899f0();
        pSVar10 = extraout_r1_01;
        pSVar11 = extraout_r2_08;
      }
      uStack_2b0 = 9;
      bVar3 = System.String::Equals(pSVar11,pSVar10,(void *)0x0);
      uVar28 = CONCAT44(puStack_2d4,&uStack_2c8);
      uVar22 = 0xb;
    } while (!bVar3);
    puVar1 = PTR_DAT_0127c314;
    uStack_2b0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStack_2b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStack_2b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2c0,0,*(undefined4 *)puVar1);
      uStack_2b0 = 0xffffffff;
      (*(code *)*puStack_2bc)(uStack_2c0);
    }
    func_0x00e0bfa4(auStack_2b4);
    return;
  }
  uStack_2b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2b0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_2b0 = 0xffffffff;
  uStack_3a0 = func_0x00047c54(pUVar16);
  cVar2 = cRam0141c418;
  aiStack_2f8[0] = extraout_r3_01 << 4;
  apvStack_360[0] = (void *)(uVar22 << 6);
  aiStack_2f8[1] = 0x6503b;
  piStack_374 = aiStack_2f8;
  puStack_36c = (undefined1 *)auStack_3e0;
  iStack_354 = *(int *)PTR____stack_chk_guard_0127c00c;
  ppvVar23 = apvStack_360;
  uStack_358 = aiStack_2f8[2];
  puStack_37c = PTR____gxx_personality_sj0_0127c070;
  puStack_378 = &UNK_01257c68;
  puStack_370 = &UNK_00065291;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_394);
  pvVar20 = extraout_r2_09;
  uVar28 = uStack_3a0;
  if (cVar2 == '\0') {
    ppvStack_390 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    ppvStack_390 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    ppvStack_390 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    ppvStack_390 = (void **)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    ppvStack_390 = (void **)0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c418 = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_10;
    uVar28 = uStack_3a0;
  }
  uStack_3a0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  ppvStack_390 = (void **)0xffffffff;
  pUVar17 = LoadMusic(pAVar4,uStack_3a0._4_4_,pvVar20);
  uStack_3a0 = uVar28;
  ppvStack_390 = (void **)0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_3a0,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    ppvStack_390 = (void **)0xffffffff;
    func_0x00e97d5c(&uStack_3a8,4);
    ppvStack_390 = (void **)0xffffffff;
    iStack_398 = (*(code *)*puStack_3a4)(uStack_3a8);
    if (iStack_398 == 0) {
      ppvStack_390 = (void **)0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      ppvVar23 = (void **)0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_3b0);
      puStack_3bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_3c0 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_3c8 = (int *)PTR_DAT_0127c380;
      puStack_3cc = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_3c4 = pUVar17;
    }
    do {
      ppvStack_390 = ppvVar23;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_398);
      ppvStack_390 = (void **)0xe;
      iVar8 = (*(code *)*puStack_3ac)(uStack_3b0);
      if (iVar8 == 0) goto LAB_0006535a;
      ppvStack_390 = (void **)0x1;
      func_0x00e97d9c(&uStack_3b8,0,*puStack_3bc,iStack_398);
      ppvStack_390 = (void **)0x2;
      uVar5 = (*(code *)*puStack_3b4)(uStack_3b8);
      ppvStack_390 = (void **)0x3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_3c0);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        ppvStack_390 = (void **)0x4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      ppvStack_390 = (void **)0x5;
      pSStack_3d0 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_3c4;
      if (pUStack_3c4 == (UnityEngine_AudioClip *)0x0) {
        ppvStack_390 = (void **)0x6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      ppvStack_390 = (void **)0x7;
      pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_3c8 + 0xad) & 1) != 0) && (*(int *)(*piStack_3c8 + 0x60) == 0)) {
        ppvStack_390 = (void **)0x8;
        pSStack_3d4 = pSVar10;
        func_0x00e97f1c();
        pSVar10 = pSStack_3d4;
      }
      ppvStack_390 = (void **)0x9;
      pSVar10 = System.String::Concat((void *)0x0,(System_String *)*puStack_3cc,pSVar10,(void *)0x0)
      ;
      pSVar11 = pSStack_3d0;
      if (pSStack_3d0 == (System_String *)0x0) {
        ppvStack_390 = (void **)0xa;
        func_0x00e899f0();
        pSVar10 = extraout_r1_02;
        pSVar11 = extraout_r2_11;
      }
      ppvStack_390 = (void **)0xb;
      bVar3 = System.String::Equals(pSVar11,pSVar10,(void *)0x0);
      uVar28 = CONCAT44(puStack_3bc,&uStack_3b0);
      ppvVar23 = (void **)0xd;
    } while (!bVar3);
    iVar8 = 0x74;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      ppvStack_390 = (void **)0xffffffff;
      iVar12 = func_0x00e91ac4(iStack_398,*(undefined4 *)PTR_DAT_0127c314);
      pos.y = (float)(int)extraout_var_01;
      pos.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      pos.x = extraout_s0;
      uVar28 = uStack_3a0;
      if (iVar12 != 0) {
        ppvStack_390 = (void **)0xffffffff;
        func_0x00e97d9c(&uStack_3a8,0,*(undefined4 *)puVar1);
        ppvStack_390 = (void **)0xffffffff;
        pos.x = (float)(*(code *)*puStack_3a4)(uStack_3a8);
        pos.y = (float)(int)extraout_var_02;
        pos.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        uVar28 = uStack_3a0;
      }
      uStack_3a0._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
      uStack_3a0._0_4_ = (AudioManager *)uVar28;
      if ((iVar8 == 0x6c) || (iVar8 != 0x74)) {
        ppvStack_390 = (void **)0xffffffff;
        auStack_3e0[0] = uStack_358;
        PlaySoundAt((AudioManager *)uStack_3a0,uStack_3a0._4_4_,pos,apvStack_360[0]);
        uStack_3a0 = uVar28;
        uVar28 = uStack_3a0;
      }
      uStack_3a0 = uVar28;
      func_0x00e0bfa4(auStack_394);
      if (iVar25 == iStack_354) break;
      func_0x00e0bf54();
LAB_0006535a:
      iVar8 = 0x6c;
    }
    return;
  }
  ppvStack_390 = (void **)0xffffffff;
  func_0x00e899f0();
  ppvStack_390 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_390 = (void **)0xffffffff;
  uVar28 = func_0x00047c54(0x141c418);
  pUStack_404 = (UnityEngine_Component *)uVar28;
  iStack_3e8 = extraout_r3_02 << 4;
  iStack_3ec = extraout_r3_02 << 7;
  uStack_3e4 = 0x65399;
  uStack_3f4 = 0xffffffff;
  uStack_400 = 0x141c418;
  pAVar4 = (AudioManager *)(uint)bRam0141c420;
  pvVar20 = method_02;
  pUStack_3fc = pUVar6;
  pUStack_3f0 = pUVar17;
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
    pvVar20 = extraout_r2_12;
  }
  pUVar6 = LoadSound(pAVar4,(System_String *)((ulonglong)uVar28 >> 0x20),pvVar20);
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,(void *)0x0);
    pUVar21 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_01.y = (float)(int)extraout_var_03;
    value_01.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    value_01.x = extraout_s0_00;
    UnityEngine.GameObject::_ctor(pUVar21,pSVar10,(void *)0x0);
    if (pUVar21 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar21,(void *)0x0);
      pUVar14 = UnityEngine.Component::get_transform(pUStack_404,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar7,pUVar14,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar21,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          uStack_408 = 0;
          UnityEngine.Transform::set_position(pUVar7,value_01,method_02);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_01.x = (float)func_0x00e97f1c();
            value_01.y = (float)(int)extraout_var_04;
            value_01.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
          }
          pSVar15 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar13 = UnityEngine.GameObject::AddComponent(pUVar21,pSVar15,(void *)0x0);
          if (((pUVar13 != (UnityEngine_Component *)0x0) &&
              (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar13 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar13,pUVar6,(void *)0x0)
            ;
            pUVar16 = pUStack_404;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar13,value_01.x,pUStack_404[1].monitor);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar13,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar13,*(bool *)&pUVar16[1].klass,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar13,value_01.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            puVar26 = auStack_3e0;
            uVar5 = extraout_r0;
            uStack_524 = uStack_3f4;
            pUVar6 = pUStack_3f0;
            iStack_51c = iStack_3ec;
            iVar8 = iStack_3e8;
            uVar18 = uStack_3e4;
            goto code_r0x0051c0d4;
          }
        }
      }
    }
  }
  uStack_4c4 = func_0x00e899f0();
  uVar5 = uStack_408;
  cVar2 = cRam0141c41c;
  uStack_40c = 0x655c9;
  ppiStack_494 = &piStack_410;
  puStack_48c = auStack_4b4 + -0x5c;
  iStack_474 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_478 = uStack_408;
  pUStack_4bc = pUStack_404;
  puStack_49c = PTR____gxx_personality_sj0_0127c070;
  puStack_498 = &UNK_01257c90;
  puStack_490 = &UNK_00065821;
  pSStack_480 = extraout_r2_13;
  pvStack_47c = extraout_r3_03;
  piStack_410 = &iStack_3e8;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(auStack_4b4);
  pvVar20 = extraout_r2_14;
  uVar28 = uStack_4c4;
  if (cVar2 == '\0') {
    uStack_4b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar18;
    uStack_4b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar18;
    uStack_4b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar18;
    uStack_4b0 = 0xffffffff;
    uVar18 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar18;
    uStack_4b0 = 0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar20 = extraout_r2_15;
    uVar28 = uStack_4c4;
  }
  uStack_4c4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
  uStack_4b0 = 0xffffffff;
  pUVar6 = LoadMusic(pAVar4,uStack_4c4._4_4_,pvVar20);
  uStack_4c4 = uVar28;
  uStack_4b0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_4c4,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_4b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_4cc,4);
    uStack_4b0 = 0xffffffff;
    iStack_4b8 = (*(code *)*puStack_4c8)(uStack_4cc);
    if (iStack_4b8 == 0) {
      uStack_4b0 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar5 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_4d4);
      puStack_4e0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_4e4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_4ec = (int *)PTR_DAT_0127c380;
      puStack_4f0 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_4e8 = pUVar6;
    }
    do {
      uStack_4b0 = uVar5;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_4b8);
      uStack_4b0 = 0xe;
      iVar8 = (*(code *)*puStack_4d0)(uStack_4d4);
      if (iVar8 == 0) goto LAB_000658ee;
      uStack_4b0 = 1;
      func_0x00e97d9c(&uStack_4dc,0,*puStack_4e0,iStack_4b8);
      uStack_4b0 = 2;
      uVar5 = (*(code *)*puStack_4d8)(uStack_4dc);
      uStack_4b0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_4e4);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStack_4b0 = 4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_4b0 = 5;
      pSVar10 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_4e8;
      if (pUStack_4e8 == (UnityEngine_AudioClip *)0x0) {
        uStack_4b0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_4b0 = 7;
      pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_4ec + 0xad) & 1) != 0) && (*(int *)(*piStack_4ec + 0x60) == 0)) {
        uStack_4b0 = 8;
        func_0x00e97f1c();
      }
      uStack_4b0 = 9;
      pSVar11 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_4f0,pSVar11,
                           (System_String *)pUStack_4bc,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        uStack_4b0 = 10;
        func_0x00e899f0();
        pSVar11 = extraout_r1_03;
        pSVar10 = extraout_r2_16;
      }
      uStack_4b0 = 0xb;
      bVar3 = System.String::Equals(pSVar10,pSVar11,(void *)0x0);
      uVar28 = CONCAT44(puStack_4e0,&uStack_4d4);
      uVar5 = 0xd;
    } while (!bVar3);
    iVar8 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar25 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_4b0 = 0xffffffff;
      iVar12 = func_0x00e91ac4(iStack_4b8,*(undefined4 *)PTR_DAT_0127c314);
      pos_00.y = (float)(int)extraout_var_05;
      pos_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
      pos_00.x = extraout_s0_01;
      uVar28 = uStack_4c4;
      if (iVar12 != 0) {
        uStack_4b0 = 0xffffffff;
        func_0x00e97d9c(&uStack_4cc,0,*(undefined4 *)puVar1);
        uStack_4b0 = 0xffffffff;
        pos_00.x = (float)(*(code *)*puStack_4c8)(uStack_4cc);
        pos_00.y = (float)(int)extraout_var_06;
        pos_00.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
        uVar28 = uStack_4c4;
      }
      uStack_4c4._4_4_ = (System_String *)((ulonglong)uVar28 >> 0x20);
      uStack_4c4._0_4_ = (AudioManager *)uVar28;
      if ((iVar8 == 0x6d) || (iVar8 != 0x76)) {
        uStack_4b0 = 0xffffffff;
        PlaySoundAt((AudioManager *)uStack_4c4,uStack_4c4._4_4_,pos_00,pSStack_480,pvStack_47c);
        uStack_4c4 = uVar28;
        uVar28 = uStack_4c4;
      }
      uStack_4c4 = uVar28;
      func_0x00e0bfa4(auStack_4b4);
      if (iVar25 == iStack_474) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar8 = 0x6d;
    }
    return;
  }
  uStack_4b0 = 0xffffffff;
  func_0x00e899f0();
  uStack_4b0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_4b0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_518 = extraout_r3_04 << 4;
  uStack_514 = 0x6592d;
  iStack_51c = 0x7a;
  uStack_524 = 0xffffffff;
  pAVar4 = (AudioManager *)(uint)bRam0141c424;
  pvVar20 = method_03;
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
    pvVar20 = extraout_r2_17;
  }
  pUVar17 = LoadSound(pAVar4,name_01,pvVar20);
  iVar8 = extraout_r3_04;
  if (pUVar17 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar17,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,pSStack_50c,
                         (void *)0x0);
    pUVar21 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    value_02.y = (float)(int)extraout_var_07;
    value_02.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
    value_02.x = extraout_s0_02;
    UnityEngine.GameObject::_ctor(pUVar21,pSVar10,(void *)0x0);
    if (pUVar21 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(pUVar21,(void *)0x0);
      pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        iVar8 = 0;
        UnityEngine.Transform::set_parent(pUVar7,pUVar14,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar21,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::set_position(pUVar7,value_02,method_03);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            value_02.x = (float)func_0x00e97f1c();
            value_02.y = (float)(int)extraout_var_08;
            value_02.z = (float)(int)((ulonglong)extraout_var_08 >> 0x20);
          }
          pSVar15 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar13 = UnityEngine.GameObject::AddComponent(pUVar21,pSVar15,(void *)0x0);
          if (((pUVar13 != (UnityEngine_Component *)0x0) &&
              (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar13 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar13,pUVar17,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar13,value_02.x,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar13,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar13,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar13,value_02.x,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar17,(void *)0x0);
            puVar26 = (undefined4 *)(auStack_4b4 + -0x5c);
            uVar5 = extraout_r0_00;
            iVar8 = iStack_518;
            uVar18 = uStack_514;
code_r0x0051c0d4:
            puVar26[-1] = uVar18;
            puVar26[-2] = iVar8;
            puVar26[-3] = iStack_51c;
            puVar26[-4] = pUVar6;
            puVar26[-5] = uStack_524;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,pUVar21,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(pUVar21,uVar5);
            return;
          }
        }
      }
    }
  }
  pUVar13 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_53c = 0x65b5b;
  ppiVar24 = &piStackY_540;
  puStackY_5ac = auStackY_610;
  uVar22 = (uint)bRam0141c434;
  puStackY_5bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_5b8 = &UNK_01257cb8;
  puStackY_5b0 = &UNK_00065da1;
  ppiStackY_5b4 = ppiVar24;
  piStackY_540 = &iStack_518;
  func_0x00e0bfbc(auStackY_5d4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStackY_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStackY_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStackY_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStackY_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStackY_5d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStackY_5d0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    bRam0141c434 = 1;
  }
  uStackY_5d0 = 0xffffffff;
  pSStackY_5dc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_5d0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_5dc,(void *)0x0);
  uStackY_5d0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    uStackY_5d0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_5d0 = 0xffffffff;
    func_0x00047c54(iVar8);
  }
  else {
    uStackY_5d0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_5e4,4);
    uStackY_5d0 = 0xffffffff;
    iStackY_5d8 = (*(code *)*puStackY_5e0)(uStackY_5e4);
    if (iStackY_5d8 == 0) {
      uStackY_5d0 = 0xc;
      uVar28 = func_0x00e899f0();
    }
    else {
      uVar22 = 0xd;
      uVar28 = CONCAT44(PTR_DAT_0127c754,&uStackY_5ec);
      puStackY_600 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_604 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_608 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_5d0 = uVar22;
      func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStackY_5d8);
      uStackY_5d0 = 0xe;
      iVar8 = (*(code *)*puStackY_5e8)(uStackY_5ec);
      puVar1 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStackY_5d0 = 1;
      func_0x00e97d9c(&uStackY_5fc,0,*puStackY_600,iStackY_5d8);
      uStackY_5d0 = 2;
      uVar5 = (*(code *)*puStackY_5f8)(uStackY_5fc);
      uStackY_5d0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStackY_604);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStackY_5d0 = 4;
        func_0x00e899f0();
        pUVar9 = extraout_r1_04;
      }
      uStackY_5d0 = 5;
      pUStackY_60c = (UnityEngine_GameObject *)pUVar9;
      pSVar10 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        uStackY_5d0 = 6;
        pSVar10 = (System_String *)func_0x00e899f0();
      }
      uStackY_5d0 = 7;
      bVar3 = System.String::StartsWith(pSVar10,(System_String *)*puStackY_608,(void *)0x0);
      uVar28 = CONCAT44(puStackY_600,&uStackY_5ec);
      uVar22 = 0xd;
      if (bVar3) {
        uStackY_5d0 = 8;
        pUStackY_60c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_60c,(void *)0x0);
        if (pSStackY_5dc == (System_Collections_ArrayList *)0x0) {
          uStackY_5d0 = 9;
          func_0x00e899f0();
        }
        uStackY_5d0 = 10;
        func_0x00e97d5c(&uStackY_5f4,0x1e,pSStackY_5dc);
        uStackY_5d0 = 0xb;
        (*(code *)*puStackY_5f0)(uStackY_5f4,pUStackY_60c);
        uVar22 = 0xd;
        uVar28 = CONCAT44(puStackY_600,&uStackY_5ec);
      }
    }
    uStackY_5d0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStackY_5d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStackY_5d0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_5e4,0,*(undefined4 *)puVar1);
      uStackY_5d0 = 0xffffffff;
      (*(code *)*puStackY_5e0)(uStackY_5e4);
    }
    if (pSStackY_5dc != (System_Collections_ArrayList *)0x0) {
      uStackY_5d0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_5e4,0x17,pSStackY_5dc);
      uStackY_5d0 = 0xffffffff;
      iVar8 = (*(code *)*puStackY_5e0)(uStackY_5e4);
      puVar1 = PTR_DAT_0127c750;
      if (iVar8 < 1) {
        func_0x00e0bfa4(auStackY_5d4);
        return;
      }
      uStackY_5d0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_5e4,0x15,pSStackY_5dc);
      uStackY_5d0 = 0xffffffff;
      piVar19 = (int *)(*(code *)*puStackY_5e0)(uStackY_5e4,0);
      iVar8 = *(int *)puVar1;
      uStackY_5d0 = 0xffffffff;
      uStackY_614 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_5d0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_5d0 = 0xffffffff;
  uStackY_614 = 0x65ecf;
  piVar19 = (int *)func_0x00e0bfa0();
  iVar8 = 0x24;
  ppiVar24 = (int **)(extraout_r3_05 << 4);
SUB_00065ed8:
  pppiStackY_684 = &ppiStackY_618;
  puStackY_67c = auStackY_6b0;
  puStackY_68c = PTR____gxx_personality_sj0_0127c070;
  puStackY_688 = &UNK_01257ce0;
  puStackY_680 = &UNK_00065fa9;
  ppiStackY_618 = ppiVar24;
  func_0x00e0bfbc(auStackY_6a4);
  if ((piVar19 != (int *)0x0) && (*piVar19 != iVar8)) {
    uStackY_6a0 = 0xffffffff;
    func_0x00e89e94(&iStackY_6ac,*(undefined4 *)(*piVar19 + 0x18),iVar8);
    uStackY_6a0 = 1;
    func_0x00e89b0c(iStackY_6ac);
    uStackY_6a0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_6ac + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar19 = (int *)(iStackY_6ac + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar19);
        iVar8 = *piVar19;
        bVar3 = (bool)hasExclusiveAccess(piVar19);
      } while (!bVar3);
      *piVar19 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 < 1) {
        func_0x00e0c148((undefined *)(iStackY_6ac + -0xc),auStackY_6a8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_6a4);
  return;
}
