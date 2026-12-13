// AudioManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AudioManager__PlaySoundAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x613a0

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundAt
               (AudioManager *__this,System_String *name,UnityEngine_Vector3 pos,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 pos_00;
  undefined8 uVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  AudioManager *pAVar5;
  undefined4 uVar6;
  UnityEngine_AudioClip *pUVar7;
  System_String *pSVar8;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *pUVar9;
  UnityEngine_Transform *pUVar10;
  System_Type *pSVar11;
  UnityEngine_Component *pUVar12;
  undefined4 extraout_r0;
  undefined4 uVar13;
  int iVar14;
  UnityEngine_Object *pUVar15;
  System_String *pSVar16;
  int iVar17;
  undefined4 extraout_r0_00;
  int *piVar18;
  System_String *extraout_r1;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_00;
  void *extraout_r2;
  System_String *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  System_String *extraout_r2_03;
  void *method_00;
  void *extraout_r2_04;
  void *pvVar19;
  void *extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined4 unaff_r4;
  UnityEngine_AudioClip *unaff_r5;
  undefined4 unaff_r6;
  uint uVar20;
  int unaff_r7;
  int **ppiVar21;
  int iVar22;
  undefined4 unaff_lr;
  float extraout_s0;
  float value_01;
  float value_02;
  float extraout_s0_00;
  float fVar23;
  float extraout_s0_01;
  float value_03;
  float value_04;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined8 uVar24;
  undefined1 auStackY_2d0 [4];
  int iStackY_2cc;
  undefined1 auStackY_2c8 [4];
  undefined1 auStackY_2c4 [4];
  undefined4 uStackY_2c0;
  undefined *puStackY_2ac;
  undefined *puStackY_2a8;
  int ***pppiStackY_2a4;
  undefined *puStackY_2a0;
  undefined1 *puStackY_29c;
  int **ppiStackY_238;
  undefined4 uStackY_234;
  undefined1 auStackY_230 [4];
  UnityEngine_GameObject *pUStackY_22c;
  undefined4 *puStackY_228;
  undefined4 *puStackY_224;
  undefined4 *puStackY_220;
  undefined4 uStackY_21c;
  undefined4 *puStackY_218;
  undefined4 uStackY_214;
  undefined4 *puStackY_210;
  undefined4 uStackY_20c;
  undefined4 *puStackY_208;
  undefined4 uStackY_204;
  undefined4 *puStackY_200;
  System_Collections_ArrayList *pSStackY_1fc;
  int iStackY_1f8;
  undefined1 auStackY_1f4 [4];
  uint uStackY_1f0;
  undefined *puStackY_1dc;
  undefined *puStackY_1d8;
  int **ppiStackY_1d4;
  undefined *puStackY_1d0;
  undefined1 *puStackY_1cc;
  int *piStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStack_144;
  undefined4 uStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  System_String *pSStack_12c;
  undefined4 *puStack_110;
  int *piStack_10c;
  UnityEngine_AudioClip *pUStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined8 uStack_e4;
  AudioManager *pAStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int **ppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  System_String *pSStack_a0;
  void *pvStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  AudioManager *pAStack_24;
  
  pAVar5 = (AudioManager *)(uint)bRam0141c420;
  pvVar19 = method;
  pAStack_24 = __this;
  if (pAVar5 == (AudioManager *)0x0) {
    uVar6 = func_0x00e8e844(pos.x,pos.y,0x77);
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
    pvVar19 = extraout_r2;
  }
  pUVar7 = LoadSound(pAVar5,name,pvVar19);
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,(void *)0x0);
    __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    uVar24 = CONCAT44(extraout_s2,extraout_s1);
    UnityEngine.GameObject::_ctor(__this_00,pSVar8,(void *)0x0);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform
                          ((UnityEngine_Component *)pAStack_24,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar9,pUVar10,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          uStack_28 = 0;
          value.y = (float)(int)uVar24;
          value.z = (float)(int)((ulonglong)uVar24 >> 0x20);
          value.x = extraout_s0;
          UnityEngine.Transform::set_position(pUVar9,value,method);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar12 = UnityEngine.GameObject::AddComponent(__this_00,pSVar11,(void *)0x0);
          if (((pUVar12 != (UnityEngine_Component *)0x0) &&
              (pUVar12->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar12 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar12,pUVar7,(void *)0x0)
            ;
            pAVar5 = pAStack_24;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar12,value_01,(void *)pAStack_24->soundVolume);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar12,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar12,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar12,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar12,pAVar5->bMuteSound,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar12,value_02,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar7,(void *)0x0);
            uVar6 = extraout_r0;
            goto UnityEngine_Object_Destroy;
          }
        }
      }
    }
  }
  uStack_e4 = func_0x00e899f0();
  uVar6 = uStack_28;
  cVar3 = cRam0141c41c;
  uStack_2c = 0x655c9;
  ppiStack_b4 = &piStack_30;
  puStack_ac = auStack_d4 + -0x5c;
  iStack_94 = *(int *)PTR____stack_chk_guard_0127c00c;
  uStack_98 = uStack_28;
  pAStack_dc = pAStack_24;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01257c90;
  puStack_b0 = &UNK_00065821;
  pSStack_a0 = extraout_r2_00;
  pvStack_9c = extraout_r3;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  pAVar5 = (AudioManager *)func_0x00e0bfbc(auStack_d4);
  pvVar19 = extraout_r2_01;
  uVar24 = uStack_e4;
  if (cVar3 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar13;
    uStack_d0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar13;
    uStack_d0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uStack_d0 = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    uStack_d0 = 0xffffffff;
    pAVar5 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar5;
    pvVar19 = extraout_r2_02;
    uVar24 = uStack_e4;
  }
  uStack_e4._4_4_ = (System_String *)((ulonglong)uVar24 >> 0x20);
  uStack_d0 = 0xffffffff;
  unaff_r5 = LoadMusic(pAVar5,uStack_e4._4_4_,pvVar19);
  uStack_e4 = uVar24;
  uStack_d0 = 0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)(AudioManager *)uStack_e4,(void *)0x0);
  if (pUVar9 != (UnityEngine_Transform *)0x0) {
    uStack_d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_ec,4);
    uStack_d0 = 0xffffffff;
    iStack_d8 = (*(code *)*puStack_e8)(uStack_ec);
    if (iStack_d8 == 0) {
      uStack_d0 = 0xc;
      uVar24 = func_0x00e899f0();
    }
    else {
      uVar6 = 0xd;
      uVar24 = CONCAT44(PTR_DAT_0127c754,&uStack_f4);
      puStack_100 = (undefined4 *)PTR_DAT_0127c754;
      puStack_104 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_10c = (int *)PTR_DAT_0127c380;
      puStack_110 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_108 = unaff_r5;
    }
    do {
      uStack_d0 = uVar6;
      func_0x00e97d9c((int)uVar24,1,*(undefined4 *)((ulonglong)uVar24 >> 0x20),iStack_d8);
      uStack_d0 = 0xe;
      iVar14 = (*(code *)*puStack_f0)(uStack_f4);
      if (iVar14 == 0) goto LAB_000658ee;
      uStack_d0 = 1;
      func_0x00e97d9c(&uStack_fc,0,*puStack_100,iStack_d8);
      uStack_d0 = 2;
      uVar6 = (*(code *)*puStack_f8)(uStack_fc);
      uStack_d0 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_104);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStack_d0 = 4;
        pUVar15 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_d0 = 5;
      pSVar8 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      pUVar7 = pUStack_108;
      if (pUStack_108 == (UnityEngine_AudioClip *)0x0) {
        uStack_d0 = 6;
        pUVar7 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_d0 = 7;
      pSVar16 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
      if (((*(byte *)(*piStack_10c + 0xad) & 1) != 0) && (*(int *)(*piStack_10c + 0x60) == 0)) {
        uStack_d0 = 8;
        func_0x00e97f1c();
      }
      uStack_d0 = 9;
      pSVar16 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_110,pSVar16,
                           (System_String *)pAStack_dc,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        uStack_d0 = 10;
        func_0x00e899f0();
        pSVar16 = extraout_r1;
        pSVar8 = extraout_r2_03;
      }
      uStack_d0 = 0xb;
      bVar4 = System.String::Equals(pSVar8,pSVar16,(void *)0x0);
      uVar24 = CONCAT44(puStack_100,&uStack_f4);
      uVar6 = 0xd;
    } while (!bVar4);
    iVar14 = 0x76;
    while( true ) {
      puVar2 = PTR_DAT_0127c314;
      iVar22 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_d0 = 0xffffffff;
      iVar17 = func_0x00e91ac4(iStack_d8,*(undefined4 *)PTR_DAT_0127c314);
      uVar24 = CONCAT44(extraout_s2_00,extraout_s1_00);
      fVar23 = extraout_s0_00;
      uVar1 = uStack_e4;
      if (iVar17 != 0) {
        uStack_d0 = 0xffffffff;
        func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)puVar2);
        uStack_d0 = 0xffffffff;
        uVar24 = (*(code *)*puStack_e8)(uStack_ec);
        fVar23 = (float)uVar24;
        uVar24 = CONCAT44(extraout_s2_01,(int)((ulonglong)uVar24 >> 0x20));
        uVar1 = uStack_e4;
      }
      uStack_e4._4_4_ = (System_String *)((ulonglong)uVar1 >> 0x20);
      uStack_e4._0_4_ = (AudioManager *)uVar1;
      if ((iVar14 == 0x6d) || (iVar14 != 0x76)) {
        uStack_d0 = 0xffffffff;
        pos_00.y = (float)(int)uVar24;
        pos_00.z = (float)(int)((ulonglong)uVar24 >> 0x20);
        pos_00.x = fVar23;
        PlaySoundAt((AudioManager *)uStack_e4,uStack_e4._4_4_,pos_00,pSStack_a0,pvStack_9c);
        uStack_e4 = uVar1;
        uVar1 = uStack_e4;
      }
      uStack_e4 = uVar1;
      func_0x00e0bfa4(auStack_d4);
      if (iVar22 == iStack_94) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar14 = 0x6d;
    }
    return;
  }
  uStack_d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_d0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  iStack_138 = extraout_r3_00 << 4;
  uStack_134 = 0x6592d;
  uStack_13c = 0x7a;
  uStack_144 = 0xffffffff;
  pAVar5 = (AudioManager *)(uint)bRam0141c424;
  pvVar19 = method_00;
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
    pvVar19 = extraout_r2_04;
  }
  pUVar7 = LoadSound(pAVar5,name_00,pvVar19);
  iVar14 = extraout_r3_00;
  if (pUVar7 != (UnityEngine_AudioClip *)0x0) {
    pSVar8 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar7,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar8,pSStack_12c,
                        (void *)0x0);
    __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    uVar24 = CONCAT44(extraout_s2_02,extraout_s1_01);
    UnityEngine.GameObject::_ctor(__this_00,pSVar8,(void *)0x0);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      pUVar9 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      pUVar10 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar9 != (UnityEngine_Transform *)0x0) {
        iVar14 = 0;
        UnityEngine.Transform::set_parent(pUVar9,pUVar10,(void *)0x0);
        pUVar9 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          value_00.y = (float)(int)uVar24;
          value_00.z = (float)(int)((ulonglong)uVar24 >> 0x20);
          value_00.x = extraout_s0_01;
          UnityEngine.Transform::set_position(pUVar9,value_00,method_00);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar11 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                               (void *)0x0);
          pUVar12 = UnityEngine.GameObject::AddComponent(__this_00,pSVar11,(void *)0x0);
          if (((pUVar12 != (UnityEngine_Component *)0x0) &&
              (pUVar12->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar12 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar12,pUVar7,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar12,value_03,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar12,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar12,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar12,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar12,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar12,value_04,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar7,(void *)0x0);
            register0x00000054 = (BADSPACEBASE *)(auStack_d4 + -0x5c);
            uVar6 = extraout_r0_00;
            unaff_r4 = uStack_144;
            unaff_r6 = uStack_13c;
            unaff_r7 = iStack_138;
            unaff_lr = uStack_134;
UnityEngine_Object_Destroy:
            *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
            *(int *)((int)register0x00000054 + -8) = unaff_r7;
            *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
            *(UnityEngine_AudioClip **)((int)register0x00000054 + -0x10) = unaff_r5;
            *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,__this_00,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(__this_00,uVar6);
            return;
          }
        }
      }
    }
  }
  pUVar12 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_15c = 0x65b5b;
  ppiVar21 = &piStackY_160;
  puStackY_1cc = auStackY_230;
  uVar20 = (uint)bRam0141c434;
  puStackY_1dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_1d8 = &UNK_01257cb8;
  puStackY_1d0 = &UNK_00065da1;
  ppiStackY_1d4 = ppiVar21;
  piStackY_160 = &iStack_138;
  func_0x00e0bfbc(auStackY_1f4);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStackY_1f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uStackY_1f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStackY_1f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStackY_1f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStackY_1f0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStackY_1f0 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar6;
    bRam0141c434 = 1;
  }
  uStackY_1f0 = 0xffffffff;
  pSStackY_1fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_1f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_1fc,(void *)0x0);
  uStackY_1f0 = 0xffffffff;
  pUVar9 = UnityEngine.Component::get_transform(pUVar12,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    uStackY_1f0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_1f0 = 0xffffffff;
    func_0x00047c54(iVar14);
  }
  else {
    uStackY_1f0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_204,4);
    uStackY_1f0 = 0xffffffff;
    iStackY_1f8 = (*(code *)*puStackY_200)(uStackY_204);
    if (iStackY_1f8 == 0) {
      uStackY_1f0 = 0xc;
      uVar24 = func_0x00e899f0();
    }
    else {
      uVar20 = 0xd;
      uVar24 = CONCAT44(PTR_DAT_0127c754,&uStackY_20c);
      puStackY_220 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_224 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_228 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_1f0 = uVar20;
      func_0x00e97d9c((int)uVar24,1,*(undefined4 *)((ulonglong)uVar24 >> 0x20),iStackY_1f8);
      uStackY_1f0 = 0xe;
      iVar14 = (*(code *)*puStackY_208)(uStackY_20c);
      puVar2 = PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uStackY_1f0 = 1;
      func_0x00e97d9c(&uStackY_21c,0,*puStackY_220,iStackY_1f8);
      uStackY_1f0 = 2;
      uVar6 = (*(code *)*puStackY_218)(uStackY_21c);
      uStackY_1f0 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStackY_224);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStackY_1f0 = 4;
        func_0x00e899f0();
        pUVar15 = extraout_r1_00;
      }
      uStackY_1f0 = 5;
      pUStackY_22c = (UnityEngine_GameObject *)pUVar15;
      pSVar8 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      if (pSVar8 == (System_String *)0x0) {
        uStackY_1f0 = 6;
        pSVar8 = (System_String *)func_0x00e899f0();
      }
      uStackY_1f0 = 7;
      bVar4 = System.String::StartsWith(pSVar8,(System_String *)*puStackY_228,(void *)0x0);
      uVar24 = CONCAT44(puStackY_220,&uStackY_20c);
      uVar20 = 0xd;
      if (bVar4) {
        uStackY_1f0 = 8;
        pUStackY_22c = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_22c,(void *)0x0);
        if (pSStackY_1fc == (System_Collections_ArrayList *)0x0) {
          uStackY_1f0 = 9;
          func_0x00e899f0();
        }
        uStackY_1f0 = 10;
        func_0x00e97d5c(&uStackY_214,0x1e,pSStackY_1fc);
        uStackY_1f0 = 0xb;
        (*(code *)*puStackY_210)(uStackY_214,pUStackY_22c);
        uVar20 = 0xd;
        uVar24 = CONCAT44(puStackY_220,&uStackY_20c);
      }
    }
    uStackY_1f0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStackY_1f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStackY_1f0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_204,0,*(undefined4 *)puVar2);
      uStackY_1f0 = 0xffffffff;
      (*(code *)*puStackY_200)(uStackY_204);
    }
    if (pSStackY_1fc != (System_Collections_ArrayList *)0x0) {
      uStackY_1f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_204,0x17,pSStackY_1fc);
      uStackY_1f0 = 0xffffffff;
      iVar14 = (*(code *)*puStackY_200)(uStackY_204);
      puVar2 = PTR_DAT_0127c750;
      if (iVar14 < 1) {
        func_0x00e0bfa4(auStackY_1f4);
        return;
      }
      uStackY_1f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_204,0x15,pSStackY_1fc);
      uStackY_1f0 = 0xffffffff;
      piVar18 = (int *)(*(code *)*puStackY_200)(uStackY_204,0);
      iVar14 = *(int *)puVar2;
      uStackY_1f0 = 0xffffffff;
      uVar6 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_1f0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_1f0 = 0xffffffff;
  uVar6 = 0x65ecf;
  piVar18 = (int *)func_0x00e0bfa0();
  iVar14 = 0x24;
  ppiVar21 = (int **)(extraout_r3_01 << 4);
SUB_00065ed8:
  pppiStackY_2a4 = &ppiStackY_238;
  puStackY_29c = auStackY_2d0;
  puStackY_2ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_2a8 = &UNK_01257ce0;
  puStackY_2a0 = &UNK_00065fa9;
  ppiStackY_238 = ppiVar21;
  uStackY_234 = uVar6;
  func_0x00e0bfbc(auStackY_2c4);
  if ((piVar18 != (int *)0x0) && (*piVar18 != iVar14)) {
    uStackY_2c0 = 0xffffffff;
    func_0x00e89e94(&iStackY_2cc,*(undefined4 *)(*piVar18 + 0x18),iVar14);
    uStackY_2c0 = 1;
    func_0x00e89b0c(iStackY_2cc);
    uStackY_2c0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_2cc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar18 = (int *)(iStackY_2cc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar18);
        iVar14 = *piVar18;
        bVar4 = (bool)hasExclusiveAccess(piVar18);
      } while (!bVar4);
      *piVar18 = iVar14 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar14 < 1) {
        func_0x00e0c148((undefined *)(iStackY_2cc + -0xc),auStackY_2c8);
      }
    }
  }
  func_0x00e0bfa4(auStackY_2c4);
  return;
}
