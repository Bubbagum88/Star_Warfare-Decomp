// AudioManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AudioManager__StopSound (AudioManager_o* __this, System_String_o* name, System_String_o* prefix, const MethodInfo* method);
// RVA 0x6279c

/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::StopSound
               (AudioManager *__this,System_String *name,System_String *prefix,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  System_String *value;
  int iVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_GameObject *pUVar9;
  System_Type *pSVar10;
  System_String *pSVar11;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  UnityEngine_Object *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  float extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  System_String *extraout_r2;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int iVar12;
  uint uVar13;
  undefined *unaff_r8;
  undefined8 uVar14;
  UnityEngine_GameObject *pUStackY_420;
  undefined4 *puStackY_41c;
  undefined4 *puStackY_418;
  undefined4 *puStackY_414;
  undefined4 uStackY_410;
  undefined4 *puStackY_40c;
  undefined4 uStackY_408;
  undefined4 *puStackY_404;
  undefined4 uStackY_400;
  undefined4 *puStackY_3fc;
  undefined4 uStackY_3f8;
  undefined4 *puStackY_3f4;
  float fStackY_3f0;
  System_Collections_ArrayList *pSStackY_3ec;
  int iStackY_3e8;
  undefined1 auStackY_3e4 [4];
  uint uStackY_3e0;
  undefined *puStackY_3cc;
  undefined *puStackY_3c8;
  int *piStackY_3c4;
  undefined *puStackY_3c0;
  undefined1 *puStackY_3bc;
  int aiStackY_358 [2];
  UnityEngine_GameObject *pUStackY_350;
  undefined4 *puStackY_34c;
  undefined4 *puStackY_348;
  undefined4 *puStackY_344;
  undefined4 uStackY_340;
  undefined4 *puStackY_33c;
  undefined4 uStackY_338;
  undefined4 *puStackY_334;
  undefined4 uStackY_330;
  undefined4 *puStackY_32c;
  undefined4 uStackY_328;
  undefined4 *puStackY_324;
  void *pvStackY_320;
  System_Collections_ArrayList *pSStackY_31c;
  int iStackY_318;
  undefined1 auStackY_314 [4];
  uint uStackY_310;
  undefined *puStackY_2fc;
  undefined *puStackY_2f8;
  int *piStackY_2f4;
  undefined *puStackY_2f0;
  undefined1 *puStackY_2ec;
  int aiStackY_288 [2];
  UnityEngine_GameObject *pUStackY_280;
  undefined4 *puStackY_27c;
  undefined4 *puStackY_278;
  undefined4 *puStackY_274;
  undefined4 uStackY_270;
  undefined4 *puStackY_26c;
  undefined4 uStackY_268;
  undefined4 *puStackY_264;
  undefined4 uStackY_260;
  undefined4 *puStackY_25c;
  undefined4 uStackY_258;
  undefined4 *puStackY_254;
  bool bStackY_250;
  System_Collections_ArrayList *pSStackY_24c;
  int iStackY_248;
  undefined1 auStackY_244 [4];
  uint uStackY_240;
  undefined *puStackY_22c;
  undefined *puStackY_228;
  int *piStackY_224;
  undefined *puStackY_220;
  undefined1 *puStackY_21c;
  int aiStackY_1b8 [2];
  UnityEngine_GameObject *pUStackY_1b0;
  undefined4 *puStackY_1ac;
  undefined4 *puStackY_1a8;
  undefined4 *puStackY_1a4;
  undefined4 uStackY_1a0;
  undefined4 *puStackY_19c;
  undefined4 uStackY_198;
  undefined4 *puStackY_194;
  undefined4 uStackY_190;
  undefined4 *puStackY_18c;
  undefined4 uStackY_188;
  undefined4 *puStackY_184;
  bool bStackY_180;
  System_Collections_ArrayList *pSStackY_17c;
  int iStackY_178;
  undefined1 auStackY_174 [4];
  uint uStackY_170;
  undefined *puStackY_15c;
  undefined *puStackY_158;
  int *piStackY_154;
  undefined *puStackY_150;
  undefined1 *puStackY_14c;
  int aiStackY_e8 [2];
  System_String *pSStack_d4;
  System_String *pSStack_d0;
  int *piStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  System_Collections_ArrayList *pSStack_9c;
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
  puStack_6c = (undefined1 *)(aiStackY_e8 + 2);
  uVar13 = (uint)bRam0141c440;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257d44;
  puStack_70 = &UNK_00066a83;
  func_0x00e0bfbc(auStack_94);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
  }
  uStack_90 = 0xffffffff;
  pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a4,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a0)(uStack_a4);
    if (iStack_98 == 0) {
      uStack_90 = 0x11;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0x12;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_ac);
      puStack_c0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_c4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_cc = (int *)PTR_DAT_0127c380;
      pSStack_d4 = name;
      pSStack_d0 = prefix;
    }
    while( true ) {
      uStack_90 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_98);
      uStack_90 = 0x13;
      iVar6 = (*(code *)*puStack_a8)(uStack_ac);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_bc,0,*puStack_c0,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_b8)(uStack_bc);
      uStack_90 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_c8);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_01;
      }
      uStack_90 = 5;
      pSVar11 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStack_90 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStack_90 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStack_c4,(void *)0x0);
      uVar14 = CONCAT44(puStack_c0,&uStack_ac);
      uVar13 = 0x12;
      if (bVar3) {
        uStack_90 = 8;
        pSVar11 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
        if (((*(byte *)(*piStack_cc + 0xad) & 1) != 0) && (*(int *)(*piStack_cc + 0x60) == 0)) {
          uStack_90 = 9;
          func_0x00e97f1c();
        }
        uStack_90 = 10;
        value = System.String::Concat
                          ((void *)0x0,(System_String *)*puStack_c4,pSStack_d4,pSStack_d0,
                           (void *)0x0);
        if (pSVar11 == (System_String *)0x0) {
          uStack_90 = 0xb;
          func_0x00e899f0();
          value = extraout_r1_02;
          pSVar11 = extraout_r2;
        }
        uStack_90 = 0xc;
        bVar3 = System.String::Equals(pSVar11,value,(void *)0x0);
        uVar14 = CONCAT44(puStack_c0,&uStack_ac);
        uVar13 = 0x12;
        if (bVar3) {
          uStack_90 = 0xd;
          pUVar9 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUVar7,(void *)0x0);
          if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
            uStack_90 = 0xe;
            func_0x00e899f0();
          }
          uStack_90 = 0xf;
          func_0x00e97d5c(&uStack_b4,0x1e,pSStack_9c);
          uStack_90 = 0x10;
          (*(code *)*puStack_b0)(uStack_b4,pUVar9);
          uVar13 = 0x12;
          uVar14 = CONCAT44(puStack_c0,&uStack_ac);
        }
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17,pSStack_9c);
      uStack_90 = 0xffffffff;
      iVar6 = (*(code *)*puStack_a0)(uStack_a4);
      puVar1 = PTR_DAT_0127c750;
      if (0 < iVar6) {
        iVar12 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a4,0x15,pSStack_9c);
          uStack_90 = 0xffffffff;
          uVar4 = (*(code *)*puStack_a0)(uStack_a4,iVar12);
          uStack_90 = 0xffffffff;
          pUVar7 = (UnityEngine_Object *)func_0x00065ed8(uVar4,*(undefined4 *)puVar1);
          uStack_90 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar7,(void *)0x0);
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar6);
      }
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  pUVar8 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_e8[0] = extraout_r3 << 4;
  aiStackY_e8[1] = 0x66bb7;
  piStackY_154 = aiStackY_e8;
  puStackY_14c = (undefined1 *)&pUStackY_1b0;
  uVar13 = (uint)bRam0141c444;
  puStackY_15c = PTR____gxx_personality_sj0_0127c070;
  puStackY_158 = &UNK_01257d78;
  puStackY_150 = &UNK_00066e55;
  bStackY_180 = (bool)extraout_r1;
  func_0x00e0bfbc(auStackY_174);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_170 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c444 = 1;
  }
  iVar6 = -1;
  *(bool *)&pUVar8[1].klass = bStackY_180;
  uStackY_170 = 0xffffffff;
  pSStackY_17c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_170 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_17c,(void *)0x0);
  uStackY_170 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_170 = 0xffffffff;
    func_0x00e97d5c(&uStackY_188,4);
    uStackY_170 = 0xffffffff;
    iStackY_178 = (*(code *)*puStackY_184)(uStackY_188);
    if (iStackY_178 == 0) {
      uStackY_170 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStackY_190);
      puStackY_1a4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_1a8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_1ac = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_170 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStackY_178);
      uStackY_170 = 0xe;
      iVar6 = (*(code *)*puStackY_18c)(uStackY_190);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_170 = 1;
      func_0x00e97d9c(&uStackY_1a0,0,*puStackY_1a4,iStackY_178);
      uStackY_170 = 2;
      uVar4 = (*(code *)*puStackY_19c)(uStackY_1a0);
      uStackY_170 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_1a8);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_170 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_03;
      }
      uStackY_170 = 5;
      pUStackY_1b0 = (UnityEngine_GameObject *)pUVar7;
      pSVar11 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStackY_170 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStackY_170 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStackY_1ac,(void *)0x0);
      uVar14 = CONCAT44(puStackY_1a4,&uStackY_190);
      uVar13 = 0xd;
      if (bVar3) {
        uStackY_170 = 8;
        pUStackY_1b0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_1b0,(void *)0x0);
        if (pSStackY_17c == (System_Collections_ArrayList *)0x0) {
          uStackY_170 = 9;
          func_0x00e899f0();
        }
        uStackY_170 = 10;
        func_0x00e97d5c(&uStackY_198,0x1e,pSStackY_17c);
        uStackY_170 = 0xb;
        (*(code *)*puStackY_194)(uStackY_198,pUStackY_1b0);
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStackY_1a4,&uStackY_190);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStackY_170 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStackY_178,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStackY_170 = 0xffffffff;
      func_0x00e97d9c(&uStackY_188,0,*(undefined4 *)puVar1);
      uStackY_170 = 0xffffffff;
      (*(code *)*puStackY_184)(uStackY_188);
    }
    if (pSStackY_17c != (System_Collections_ArrayList *)0x0) {
      uStackY_170 = 0xffffffff;
      func_0x00e97d5c(&uStackY_188,0x17,pSStackY_17c);
      uStackY_170 = 0xffffffff;
      puStackY_1a4 = (undefined4 *)(*(code *)*puStackY_184)(uStackY_188);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_1a4) {
        iVar6 = 0;
        puStackY_1a8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_170 = 0xffffffff;
          func_0x00e97d5c(&uStackY_188,0x15,pSStackY_17c);
          uStackY_170 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_184)(uStackY_188,iVar6);
          uStackY_170 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_1a8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_170 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_170 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_170 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_170 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar8,bStackY_180,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_1a4);
      }
      func_0x00e0bfa4(auStackY_174);
      return;
    }
LAB_00066fce:
    uStackY_170 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_170 = iVar6;
  func_0x00e899f0();
  uStackY_170 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_170 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_1b8[0] = extraout_r3_00 << 4;
  aiStackY_1b8[1] = 0x66ff5;
  piStackY_224 = aiStackY_1b8;
  puStackY_21c = (undefined1 *)&pUStackY_280;
  uVar13 = (uint)bRam0141c448;
  puStackY_22c = PTR____gxx_personality_sj0_0127c070;
  puStackY_228 = &UNK_01257da0;
  puStackY_220 = &UNK_000672a9;
  bStackY_250 = (bool)extraout_r1_00;
  func_0x00e0bfbc(auStackY_244);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStackY_240 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c448 = 1;
  }
  iVar12 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar6 >> 5))[1].klass + 1) = bStackY_250;
  uStackY_240 = 0xffffffff;
  pSStackY_24c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_240 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_24c,(void *)0x0);
  uStackY_240 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar6 >> 5),(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_240 = 0xffffffff;
    func_0x00e97d5c(&uStackY_258,4);
    uStackY_240 = 0xffffffff;
    iStackY_248 = (*(code *)*puStackY_254)(uStackY_258);
    if (iStackY_248 == 0) {
      uStackY_240 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStackY_260);
      puStackY_274 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_278 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_27c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_240 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStackY_248);
      uStackY_240 = 0xe;
      iVar6 = (*(code *)*puStackY_25c)(uStackY_260);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_240 = 1;
      func_0x00e97d9c(&uStackY_270,0,*puStackY_274,iStackY_248);
      uStackY_240 = 2;
      uVar4 = (*(code *)*puStackY_26c)(uStackY_270);
      uStackY_240 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_278);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_240 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_04;
      }
      uStackY_240 = 5;
      pUStackY_280 = (UnityEngine_GameObject *)pUVar7;
      pSVar11 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStackY_240 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStackY_240 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStackY_27c,(void *)0x0);
      uVar14 = CONCAT44(puStackY_274,&uStackY_260);
      uVar13 = 0xd;
      if (bVar3) {
        uStackY_240 = 8;
        pUStackY_280 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_280,(void *)0x0);
        if (pSStackY_24c == (System_Collections_ArrayList *)0x0) {
          uStackY_240 = 9;
          func_0x00e899f0();
        }
        uStackY_240 = 10;
        func_0x00e97d5c(&uStackY_268,0x1e,pSStackY_24c);
        uStackY_240 = 0xb;
        (*(code *)*puStackY_264)(uStackY_268,pUStackY_280);
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStackY_274,&uStackY_260);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStackY_240 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_248,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_240 = 0xffffffff;
      func_0x00e97d9c(&uStackY_258,0,*(undefined4 *)puVar1);
      uStackY_240 = 0xffffffff;
      (*(code *)*puStackY_254)(uStackY_258);
    }
    uStackY_240 = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_240 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_240 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar12 = -1;
      uStackY_240 = 0xffffffff;
      pSVar10 = System.Type::GetTypeFromHandle
                          ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                           (void *)0x0);
      if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_240 = 0xffffffff;
      pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
      if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar8 != (UnityEngine_Component *)0x0)) {
        uStackY_240 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar8,bStackY_250,(void *)0x0)
        ;
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar12 = -1;
      if (pSStackY_24c != (System_Collections_ArrayList *)0x0) {
        uStackY_240 = 0xffffffff;
        func_0x00e97d5c(&uStackY_258,0x17,pSStackY_24c);
        uStackY_240 = 0xffffffff;
        puStackY_274 = (undefined4 *)(*(code *)*puStackY_254)(uStackY_258);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStackY_274) {
          iVar12 = 0;
          puStackY_278 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_240 = 0xffffffff;
            func_0x00e97d5c(&uStackY_258,0x15,pSStackY_24c);
            uStackY_240 = 0xffffffff;
            uVar4 = (*(code *)*puStackY_254)(uStackY_258,iVar12);
            uStackY_240 = 0xffffffff;
            pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_278);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_240 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_240 = 0xffffffff;
            pSVar10 = System.Type::GetTypeFromHandle
                                ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0)
            ;
            if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_240 = 0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
            if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
               (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_240 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar8,bStackY_250,(void *)0x0);
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)puStackY_274);
        }
        func_0x00e0bfa4(auStackY_244);
        return;
      }
    }
LAB_000674d8:
    uStackY_240 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_240 = iVar12;
  func_0x00e899f0();
  uStackY_240 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_240 = 0xffffffff;
  uVar14 = func_0x00e0bfa0();
  pvStackY_320 = (void *)((ulonglong)uVar14 >> 0x20);
  aiStackY_288[0] = extraout_r3_01 << 4;
  aiStackY_288[1] = 0x674ff;
  piStackY_2f4 = aiStackY_288;
  puStackY_2ec = (undefined1 *)&pUStackY_350;
  uVar13 = (uint)bRam0141c44c;
  puStackY_2fc = PTR____gxx_personality_sj0_0127c070;
  puStackY_2f8 = &UNK_01257dc8;
  puStackY_2f0 = &UNK_00067799;
  func_0x00e0bfbc(auStackY_314);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_310 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c44c = 1;
  }
  iVar6 = -1;
  ((UnityEngine_Component *)uVar14)[1].monitor = pvStackY_320;
  uStackY_310 = 0xffffffff;
  pSStackY_31c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_310 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_31c,(void *)0x0);
  uStackY_310 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar14,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStackY_310 = 0xffffffff;
    func_0x00e97d5c(&uStackY_328,4);
    uStackY_310 = 0xffffffff;
    iStackY_318 = (*(code *)*puStackY_324)(uStackY_328);
    if (iStackY_318 == 0) {
      uStackY_310 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStackY_330);
      puStackY_344 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_348 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_34c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_310 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStackY_318);
      uStackY_310 = 0xe;
      iVar6 = (*(code *)*puStackY_32c)(uStackY_330);
      puVar1 = PTR_DAT_0127c314;
      if (iVar6 == 0) break;
      uStackY_310 = 1;
      func_0x00e97d9c(&uStackY_340,0,*puStackY_344,iStackY_318);
      uStackY_310 = 2;
      uVar4 = (*(code *)*puStackY_33c)(uStackY_340);
      uStackY_310 = 3;
      pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_348);
      if (pUVar7 == (UnityEngine_Object *)0x0) {
        uStackY_310 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r1_05;
      }
      uStackY_310 = 5;
      pUStackY_350 = (UnityEngine_GameObject *)pUVar7;
      pSVar11 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStackY_310 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStackY_310 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStackY_34c,(void *)0x0);
      uVar14 = CONCAT44(puStackY_344,&uStackY_330);
      uVar13 = 0xd;
      if (bVar3) {
        uStackY_310 = 8;
        pUStackY_350 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_350,(void *)0x0);
        if (pSStackY_31c == (System_Collections_ArrayList *)0x0) {
          uStackY_310 = 9;
          func_0x00e899f0();
        }
        uStackY_310 = 10;
        func_0x00e97d5c(&uStackY_338,0x1e,pSStackY_31c);
        uStackY_310 = 0xb;
        (*(code *)*puStackY_334)(uStackY_338,pUStackY_350);
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStackY_344,&uStackY_330);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar6 = 0x71;
    uStackY_310 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStackY_318,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStackY_310 = 0xffffffff;
      func_0x00e97d9c(&uStackY_328,0,*(undefined4 *)puVar1);
      uStackY_310 = 0xffffffff;
      (*(code *)*puStackY_324)(uStackY_328);
    }
    if (pSStackY_31c != (System_Collections_ArrayList *)0x0) {
      uStackY_310 = 0xffffffff;
      func_0x00e97d5c(&uStackY_328,0x17,pSStackY_31c);
      uStackY_310 = 0xffffffff;
      puStackY_344 = (undefined4 *)(*(code *)*puStackY_324)(uStackY_328);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_344) {
        iVar6 = 0;
        puStackY_348 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_310 = 0xffffffff;
          func_0x00e97d5c(&uStackY_328,0x15,pSStackY_31c);
          uStackY_310 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_324)(uStackY_328,iVar6);
          uStackY_310 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_348);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_310 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_310 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_310 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_310 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,(float)pvStackY_320,pvStackY_320);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_344);
      }
      func_0x00e0bfa4(auStackY_314);
      return;
    }
LAB_00067916:
    uStackY_310 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_310 = iVar6;
  func_0x00e899f0();
  uStackY_310 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_310 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_358[0] = extraout_r3_02 << 4;
  aiStackY_358[1] = 0x6793d;
  piStackY_3c4 = aiStackY_358;
  puStackY_3bc = (undefined1 *)&pUStackY_420;
  uVar13 = (uint)bRam0141c450;
  puStackY_3cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_3c8 = &UNK_01257df0;
  puStackY_3c0 = &UNK_00067bed;
  fStackY_3f0 = extraout_r1_06;
  func_0x00e0bfbc(auStackY_3e4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStackY_3e0 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar6 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_06 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_3f0;
  uStackY_3e0 = 0xffffffff;
  pSStackY_3ec = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_3e0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_3ec,(void *)0x0);
  uStackY_3e0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)extraout_r1_06 * 0x200),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_3e0 = 0xffffffff;
  func_0x00e97d5c(&uStackY_3f8,4);
  uStackY_3e0 = 0xffffffff;
  iStackY_3e8 = (*(code *)*puStackY_3f4)(uStackY_3f8);
  if (iStackY_3e8 == 0) {
    uStackY_3e0 = 0xc;
    uVar14 = func_0x00e899f0();
  }
  else {
    uVar13 = 0xd;
    uVar14 = CONCAT44(PTR_DAT_0127c754,&uStackY_400);
    puStackY_414 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_418 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_41c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_3e0 = uVar13;
    func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStackY_3e8);
    uStackY_3e0 = 0xe;
    iVar6 = (*(code *)*puStackY_3fc)(uStackY_400);
    puVar1 = PTR_DAT_0127c314;
    if (iVar6 == 0) break;
    uStackY_3e0 = 1;
    func_0x00e97d9c(&uStackY_410,0,*puStackY_414,iStackY_3e8);
    uStackY_3e0 = 2;
    uVar4 = (*(code *)*puStackY_40c)(uStackY_410);
    uStackY_3e0 = 3;
    pUVar7 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStackY_418);
    if (pUVar7 == (UnityEngine_Object *)0x0) {
      uStackY_3e0 = 4;
      func_0x00e899f0();
      pUVar7 = extraout_r1_07;
    }
    uStackY_3e0 = 5;
    pUStackY_420 = (UnityEngine_GameObject *)pUVar7;
    pSVar11 = UnityEngine.Object::get_name(pUVar7,(void *)0x0);
    if (pSVar11 == (System_String *)0x0) {
      uStackY_3e0 = 6;
      pSVar11 = (System_String *)func_0x00e899f0();
    }
    uStackY_3e0 = 7;
    bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStackY_41c,(void *)0x0);
    uVar14 = CONCAT44(puStackY_414,&uStackY_400);
    uVar13 = 0xd;
    if (bVar3) {
      uStackY_3e0 = 8;
      pUStackY_420 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_420,(void *)0x0);
      if (pSStackY_3ec == (System_Collections_ArrayList *)0x0) {
        uStackY_3e0 = 9;
        func_0x00e899f0();
      }
      uStackY_3e0 = 10;
      func_0x00e97d5c(&uStackY_408,0x1e,pSStackY_3ec);
      uStackY_3e0 = 0xb;
      (*(code *)*puStackY_404)(uStackY_408,pUStackY_420);
      uVar13 = 0xd;
      uVar14 = CONCAT44(puStackY_414,&uStackY_400);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStackY_3e0 = 0xffffffff;
  iVar6 = func_0x00e91ac4(iStackY_3e8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar6 != 0) {
    uStackY_3e0 = 0xffffffff;
    func_0x00e97d9c(&uStackY_3f8,0,*(undefined4 *)puVar1);
    uStackY_3e0 = 0xffffffff;
    (*(code *)*puStackY_3f4)(uStackY_3f8);
  }
  uStackY_3e0 = 0xffffffff;
  pUVar9 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStackY_3e0 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_3e0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar6 = -1;
    uStackY_3e0 = 0xffffffff;
    pSVar10 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_3e0 = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      uStackY_3e0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,fStackY_3f0,(void *)fStackY_3f0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar6 = -1;
    if (pSStackY_3ec != (System_Collections_ArrayList *)0x0) {
      uStackY_3e0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_3f8,0x17,pSStackY_3ec);
      uStackY_3e0 = 0xffffffff;
      puStackY_414 = (undefined4 *)(*(code *)*puStackY_3f4)(uStackY_3f8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStackY_414) {
        iVar6 = 0;
        puStackY_418 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_3e0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_3f8,0x15,pSStackY_3ec);
          uStackY_3e0 = 0xffffffff;
          uVar4 = (*(code *)*puStackY_3f4)(uStackY_3f8,iVar6);
          uStackY_3e0 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStackY_418);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_3e0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_3e0 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_3e0 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_3e0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,fStackY_3f0,(void *)fStackY_3f0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)puStackY_414);
      }
      func_0x00e0bfa4(auStackY_3e4);
      return;
    }
  }
LAB_00067e24:
  uStackY_3e0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_3e0 = iVar6;
  func_0x00e899f0();
  uStackY_3e0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_3e0 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
