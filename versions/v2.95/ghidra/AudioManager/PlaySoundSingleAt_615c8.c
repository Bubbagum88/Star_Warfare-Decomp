// AudioManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AudioManager__PlaySoundSingleAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, System_String_o* prefix, const MethodInfo* method);
// RVA 0x615c8

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundSingleAt
               (AudioManager *__this,System_String *name,UnityEngine_Vector3 pos,
               System_String *prefix,void *method)

{
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 pos_00;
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
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *value_00;
  System_Type *componentType;
  UnityEngine_Component *pUVar13;
  undefined4 extraout_r0;
  int *piVar14;
  System_String *extraout_r1;
  System_String *name_00;
  UnityEngine_Object *extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  System_String *extraout_r2_01;
  void *method_00;
  void *extraout_r2_02;
  void *pvVar15;
  int extraout_r3;
  int extraout_r3_00;
  uint uVar16;
  int **ppiVar17;
  int iVar18;
  float extraout_s0;
  float fVar19;
  float extraout_s0_00;
  float value_01;
  float value_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined8 uVar20;
  undefined4 in_stack_00000000;
  System_String *in_stack_00000004;
  undefined1 auStackY_2a0 [4];
  int iStackY_29c;
  undefined1 auStackY_298 [4];
  undefined1 auStackY_294 [4];
  undefined4 uStackY_290;
  undefined *puStackY_27c;
  undefined *puStackY_278;
  int ***pppiStackY_274;
  undefined *puStackY_270;
  undefined1 *puStackY_26c;
  int **ppiStackY_208;
  undefined4 uStackY_204;
  undefined1 auStackY_200 [4];
  UnityEngine_GameObject *pUStackY_1fc;
  undefined4 *puStackY_1f8;
  undefined4 *puStackY_1f4;
  undefined4 *puStackY_1f0;
  undefined4 uStackY_1ec;
  undefined4 *puStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 *puStackY_1e0;
  undefined4 uStackY_1dc;
  undefined4 *puStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 *puStackY_1d0;
  System_Collections_ArrayList *pSStackY_1cc;
  int iStackY_1c8;
  undefined1 auStackY_1c4 [4];
  uint uStackY_1c0;
  undefined *puStackY_1ac;
  undefined *puStackY_1a8;
  int **ppiStackY_1a4;
  undefined *puStackY_1a0;
  undefined1 *puStackY_19c;
  int *piStackY_130;
  undefined4 uStackY_12c;
  int aiStack_108 [2];
  System_String *pSStack_fc;
  undefined4 *puStack_e0;
  int *piStack_dc;
  UnityEngine_AudioClip *pUStack_d8;
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  AudioManager *pAStack_b4;
  System_String *pSStack_b0;
  System_String *pSStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int iStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  System_String *pSStack_70;
  void *pvStack_6c;
  undefined4 uStack_64;
  
  cVar2 = cRam0141c41c;
  iStack_84 = (int)register0x00000054 + -8;
  puStack_7c = (undefined1 *)(aiStack_108 + 2);
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  pSStack_ac = in_stack_00000004;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_01257c90;
  puStack_80 = &UNK_00065821;
  pAStack_b4 = __this;
  pSStack_b0 = name;
  pSStack_70 = prefix;
  pvStack_6c = method;
  pAVar4 = (AudioManager *)func_0x00e0bfbc(pos.x,pos.y,auStack_a4);
  pvVar15 = extraout_r2;
  if (cVar2 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_a0 = 0xffffffff;
    pAVar4 = (AudioManager *)func_0x00e8f1d0(0x127);
    cRam0141c41c = '\x01';
    *(AudioManager **)PTR_DAT_0127cf5c = pAVar4;
    pvVar15 = extraout_r2_00;
  }
  uStack_a0 = 0xffffffff;
  pUVar6 = LoadMusic(pAVar4,pSStack_b0,pvVar15);
  uStack_a0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAStack_b4,(void *)0x0);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    uStack_a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_bc,4);
    uStack_a0 = 0xffffffff;
    iStack_a8 = (*(code *)*puStack_b8)(uStack_bc);
    if (iStack_a8 == 0) {
      uStack_a0 = 0xc;
      uVar20 = func_0x00e899f0();
    }
    else {
      in_stack_00000000 = 0xd;
      uVar20 = CONCAT44(PTR_DAT_0127c754,&uStack_c4);
      puStack_d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_d4 = (undefined4 *)PTR_DAT_0127ccbc;
      piStack_dc = (int *)PTR_DAT_0127c380;
      puStack_e0 = (undefined4 *)PTR_DAT_0127cf5c;
      pUStack_d8 = pUVar6;
    }
    do {
      uStack_a0 = in_stack_00000000;
      func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStack_a8);
      uStack_a0 = 0xe;
      iVar8 = (*(code *)*puStack_c0)(uStack_c4);
      if (iVar8 == 0) goto LAB_000658ee;
      uStack_a0 = 1;
      func_0x00e97d9c(&uStack_cc,0,*puStack_d0,iStack_a8);
      uStack_a0 = 2;
      uVar5 = (*(code *)*puStack_c8)(uStack_cc);
      uStack_a0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_d4);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStack_a0 = 4;
        pUVar9 = (UnityEngine_Object *)func_0x00e899f0();
      }
      uStack_a0 = 5;
      pSVar10 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      pUVar6 = pUStack_d8;
      if (pUStack_d8 == (UnityEngine_AudioClip *)0x0) {
        uStack_a0 = 6;
        pUVar6 = (UnityEngine_AudioClip *)func_0x00e899f0();
      }
      uStack_a0 = 7;
      pSVar11 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
      if (((*(byte *)(*piStack_dc + 0xad) & 1) != 0) && (*(int *)(*piStack_dc + 0x60) == 0)) {
        uStack_a0 = 8;
        func_0x00e97f1c();
      }
      uStack_a0 = 9;
      pSVar11 = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_e0,pSVar11,pSStack_ac,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        uStack_a0 = 10;
        func_0x00e899f0();
        pSVar11 = extraout_r1;
        pSVar10 = extraout_r2_01;
      }
      uStack_a0 = 0xb;
      bVar3 = System.String::Equals(pSVar10,pSVar11,(void *)0x0);
      uVar20 = CONCAT44(puStack_d0,&uStack_c4);
      in_stack_00000000 = 0xd;
    } while (!bVar3);
    iVar8 = 0x76;
    while( true ) {
      puVar1 = PTR_DAT_0127c314;
      iVar18 = *(int *)PTR____stack_chk_guard_0127c00c;
      uStack_a0 = 0xffffffff;
      iVar12 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
      uVar20 = CONCAT44(extraout_s2,extraout_s1);
      fVar19 = extraout_s0;
      if (iVar12 != 0) {
        uStack_a0 = 0xffffffff;
        func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)puVar1);
        uStack_a0 = 0xffffffff;
        uVar20 = (*(code *)*puStack_b8)(uStack_bc);
        fVar19 = (float)uVar20;
        uVar20 = CONCAT44(extraout_s2_00,(int)((ulonglong)uVar20 >> 0x20));
      }
      if ((iVar8 == 0x6d) || (iVar8 != 0x76)) {
        uStack_a0 = 0xffffffff;
        pos_00.y = (float)(int)uVar20;
        pos_00.z = (float)(int)((ulonglong)uVar20 >> 0x20);
        pos_00.x = fVar19;
        PlaySoundAt(pAStack_b4,pSStack_b0,pos_00,pSStack_70,pvStack_6c);
      }
      func_0x00e0bfa4(auStack_a4);
      if (iVar18 == uStack_64) break;
      func_0x00e0bf54();
LAB_000658ee:
      iVar8 = 0x6d;
    }
    return;
  }
  uStack_a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_a0 = 0xffffffff;
  func_0x00047c54(0x141c41c);
  aiStack_108[0] = extraout_r3 << 4;
  aiStack_108[1] = 0x6592d;
  pAVar4 = (AudioManager *)(uint)bRam0141c424;
  pvVar15 = method_00;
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
    pvVar15 = extraout_r2_02;
  }
  pUVar6 = LoadSound(pAVar4,name_00,pvVar15);
  iVar8 = extraout_r3;
  if (pUVar6 != (UnityEngine_AudioClip *)0x0) {
    pSVar10 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar6,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar10 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar10,pSStack_fc,
                         (void *)0x0);
    __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    uVar20 = CONCAT44(extraout_s2_01,extraout_s1_00);
    UnityEngine.GameObject::_ctor(__this_00,pSVar10,(void *)0x0);
    if (__this_00 != (UnityEngine_GameObject *)0x0) {
      pUVar7 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
      value_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)0x3d00,(void *)0x0);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        iVar8 = 0;
        UnityEngine.Transform::set_parent(pUVar7,value_00,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
        if (pUVar7 != (UnityEngine_Transform *)0x0) {
          value.y = (float)(int)uVar20;
          value.z = (float)(int)((ulonglong)uVar20 >> 0x20);
          value.x = extraout_s0_00;
          UnityEngine.Transform::set_position(pUVar7,value,method_00);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          componentType =
               System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                          (void *)0x0);
          pUVar13 = UnityEngine.GameObject::AddComponent(__this_00,componentType,(void *)0x0);
          if (((pUVar13 != (UnityEngine_Component *)0x0) &&
              (pUVar13->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar13 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip((UnityEngine_AudioSource *)pUVar13,pUVar6,(void *)0x0)
            ;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar13,value_01,pvRam00003d14);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar13,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar13,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar13,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar13,(bool)uRam00003d10,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar13,value_02,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(pUVar6,(void *)0x0);
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,__this_00,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(__this_00,extraout_r0);
            return;
          }
        }
      }
    }
  }
  pUVar13 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_12c = 0x65b5b;
  ppiVar17 = &piStackY_130;
  puStackY_19c = auStackY_200;
  uVar16 = (uint)bRam0141c434;
  puStackY_1ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_1a8 = &UNK_01257cb8;
  puStackY_1a0 = &UNK_00065da1;
  ppiStackY_1a4 = ppiVar17;
  piStackY_130 = aiStack_108;
  func_0x00e0bfbc(auStackY_1c4);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStackY_1c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    uStackY_1c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStackY_1c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    uStackY_1c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStackY_1c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uStackY_1c0 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    bRam0141c434 = 1;
  }
  uStackY_1c0 = 0xffffffff;
  pSStackY_1cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_1c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_1cc,(void *)0x0);
  uStackY_1c0 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform(pUVar13,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    uStackY_1c0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_1c0 = 0xffffffff;
    func_0x00047c54(iVar8);
  }
  else {
    uStackY_1c0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_1d4,4);
    uStackY_1c0 = 0xffffffff;
    iStackY_1c8 = (*(code *)*puStackY_1d0)(uStackY_1d4);
    if (iStackY_1c8 == 0) {
      uStackY_1c0 = 0xc;
      uVar20 = func_0x00e899f0();
    }
    else {
      uVar16 = 0xd;
      uVar20 = CONCAT44(PTR_DAT_0127c754,&uStackY_1dc);
      puStackY_1f0 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_1f4 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_1f8 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_1c0 = uVar16;
      func_0x00e97d9c((int)uVar20,1,*(undefined4 *)((ulonglong)uVar20 >> 0x20),iStackY_1c8);
      uStackY_1c0 = 0xe;
      iVar8 = (*(code *)*puStackY_1d8)(uStackY_1dc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar8 == 0) break;
      uStackY_1c0 = 1;
      func_0x00e97d9c(&uStackY_1ec,0,*puStackY_1f0,iStackY_1c8);
      uStackY_1c0 = 2;
      uVar5 = (*(code *)*puStackY_1e8)(uStackY_1ec);
      uStackY_1c0 = 3;
      pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStackY_1f4);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        uStackY_1c0 = 4;
        func_0x00e899f0();
        pUVar9 = extraout_r1_00;
      }
      uStackY_1c0 = 5;
      pUStackY_1fc = (UnityEngine_GameObject *)pUVar9;
      pSVar10 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (pSVar10 == (System_String *)0x0) {
        uStackY_1c0 = 6;
        pSVar10 = (System_String *)func_0x00e899f0();
      }
      uStackY_1c0 = 7;
      bVar3 = System.String::StartsWith(pSVar10,(System_String *)*puStackY_1f8,(void *)0x0);
      uVar20 = CONCAT44(puStackY_1f0,&uStackY_1dc);
      uVar16 = 0xd;
      if (bVar3) {
        uStackY_1c0 = 8;
        pUStackY_1fc = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_1fc,(void *)0x0);
        if (pSStackY_1cc == (System_Collections_ArrayList *)0x0) {
          uStackY_1c0 = 9;
          func_0x00e899f0();
        }
        uStackY_1c0 = 10;
        func_0x00e97d5c(&uStackY_1e4,0x1e,pSStackY_1cc);
        uStackY_1c0 = 0xb;
        (*(code *)*puStackY_1e0)(uStackY_1e4,pUStackY_1fc);
        uVar16 = 0xd;
        uVar20 = CONCAT44(puStackY_1f0,&uStackY_1dc);
      }
    }
    uStackY_1c0 = 0xffffffff;
    iVar8 = func_0x00e91ac4(iStackY_1c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar8 != 0) {
      uStackY_1c0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_1d4,0,*(undefined4 *)puVar1);
      uStackY_1c0 = 0xffffffff;
      (*(code *)*puStackY_1d0)(uStackY_1d4);
    }
    if (pSStackY_1cc != (System_Collections_ArrayList *)0x0) {
      uStackY_1c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_1d4,0x17,pSStackY_1cc);
      uStackY_1c0 = 0xffffffff;
      iVar8 = (*(code *)*puStackY_1d0)(uStackY_1d4);
      puVar1 = PTR_DAT_0127c750;
      if (iVar8 < 1) {
        func_0x00e0bfa4(auStackY_1c4);
        return;
      }
      uStackY_1c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_1d4,0x15,pSStackY_1cc);
      uStackY_1c0 = 0xffffffff;
      piVar14 = (int *)(*(code *)*puStackY_1d0)(uStackY_1d4,0);
      iVar8 = *(int *)puVar1;
      uStackY_1c0 = 0xffffffff;
      uVar5 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_1c0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_1c0 = 0xffffffff;
  uVar5 = 0x65ecf;
  piVar14 = (int *)func_0x00e0bfa0();
  iVar8 = 0x24;
  ppiVar17 = (int **)(extraout_r3_00 << 4);
SUB_00065ed8:
  pppiStackY_274 = &ppiStackY_208;
  puStackY_26c = auStackY_2a0;
  puStackY_27c = PTR____gxx_personality_sj0_0127c070;
  puStackY_278 = &UNK_01257ce0;
  puStackY_270 = &UNK_00065fa9;
  ppiStackY_208 = ppiVar17;
  uStackY_204 = uVar5;
  func_0x00e0bfbc(auStackY_294);
  if ((piVar14 != (int *)0x0) && (*piVar14 != iVar8)) {
    uStackY_290 = 0xffffffff;
    func_0x00e89e94(&iStackY_29c,*(undefined4 *)(*piVar14 + 0x18),iVar8);
    uStackY_290 = 1;
    func_0x00e89b0c(iStackY_29c);
    uStackY_290 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_29c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar14 = (int *)(iStackY_29c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar14);
        iVar8 = *piVar14;
        bVar3 = (bool)hasExclusiveAccess(piVar14);
      } while (!bVar3);
      *piVar14 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 < 1) {
        func_0x00e0c148((undefined *)(iStackY_29c + -0xc),auStackY_298);
      }
    }
  }
  func_0x00e0bfa4(auStackY_294);
  return;
}
