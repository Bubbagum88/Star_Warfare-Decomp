// AudioManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AudioManager__SetSoundMute (AudioManager_o* __this, bool bMute, const MethodInfo* method);
// RVA 0x62bc0

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::SetSoundMute(AudioManager *__this,bool bMute,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  UnityEngine_GameObject *pUVar7;
  System_Type *pSVar8;
  UnityEngine_Component *pUVar9;
  UnityEngine_Object *pUVar10;
  System_String *pSVar11;
  undefined1 extraout_r1;
  UnityEngine_Object *extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  float extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int iVar12;
  uint uVar13;
  undefined *unaff_r8;
  undefined8 uVar14;
  UnityEngine_GameObject *pUStack_340;
  undefined4 *puStack_33c;
  undefined4 *puStack_338;
  undefined4 *puStack_334;
  undefined4 uStack_330;
  undefined4 *puStack_32c;
  undefined4 uStack_328;
  undefined4 *puStack_324;
  undefined4 uStack_320;
  undefined4 *puStack_31c;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  float fStack_310;
  System_Collections_ArrayList *pSStack_30c;
  int iStack_308;
  undefined1 auStack_304 [4];
  uint uStack_300;
  undefined *puStack_2ec;
  undefined *puStack_2e8;
  int *piStack_2e4;
  undefined *puStack_2e0;
  undefined1 *puStack_2dc;
  int aiStack_278 [2];
  UnityEngine_GameObject *pUStack_270;
  undefined4 *puStack_26c;
  undefined4 *puStack_268;
  undefined4 *puStack_264;
  undefined4 uStack_260;
  undefined4 *puStack_25c;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  void *pvStack_240;
  System_Collections_ArrayList *pSStack_23c;
  int iStack_238;
  undefined1 auStack_234 [4];
  uint uStack_230;
  undefined *puStack_21c;
  undefined *puStack_218;
  int *piStack_214;
  undefined *puStack_210;
  undefined1 *puStack_20c;
  int aiStack_1a8 [2];
  UnityEngine_GameObject *pUStack_1a0;
  undefined4 *puStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  bool bStack_170;
  System_Collections_ArrayList *pSStack_16c;
  int iStack_168;
  undefined1 auStack_164 [4];
  uint uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  int *piStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  int aiStack_d8 [2];
  UnityEngine_GameObject *pUStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  bool bStack_a0;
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
  puStack_6c = (undefined1 *)&pUStack_d0;
  uVar13 = (uint)bRam0141c444;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257d78;
  puStack_70 = &UNK_00066e55;
  bStack_a0 = bMute;
  func_0x00e0bfbc(auStack_94);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c444 = 1;
  }
  iVar12 = -1;
  __this->bMuteSound = bStack_a0;
  uStack_90 = 0xffffffff;
  pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,4);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
    if (iStack_98 == 0) {
      uStack_90 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
      puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_90 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_98);
      uStack_90 = 0xe;
      iVar12 = (*(code *)*puStack_ac)(uStack_b0);
      puVar1 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
      uStack_90 = 2;
      uVar4 = (*(code *)*puStack_bc)(uStack_c0);
      uStack_90 = 3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_c8);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        pUVar10 = extraout_r1_00;
      }
      uStack_90 = 5;
      pUStack_d0 = (UnityEngine_GameObject *)pUVar10;
      pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStack_90 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStack_90 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStack_cc,(void *)0x0);
      uVar14 = CONCAT44(puStack_c4,&uStack_b0);
      uVar13 = 0xd;
      if (bVar3) {
        uStack_90 = 8;
        pUStack_d0 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStack_d0,(void *)0x0);
        if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
          uStack_90 = 9;
          func_0x00e899f0();
        }
        uStack_90 = 10;
        func_0x00e97d5c(&uStack_b8,0x1e,pSStack_9c);
        uStack_90 = 0xb;
        (*(code *)*puStack_b4)(uStack_b8,pUStack_d0);
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStack_c4,&uStack_b0);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar12 = 0x71;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a8,0x17,pSStack_9c);
      uStack_90 = 0xffffffff;
      puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_c4) {
        iVar12 = 0;
        puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,0x15,pSStack_9c);
          uStack_90 = 0xffffffff;
          uVar4 = (*(code *)*puStack_a4)(uStack_a8,iVar12);
          uStack_90 = 0xffffffff;
          pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStack_c8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_90 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_90 = 0xffffffff;
          pSVar8 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStack_90 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStack_90 = 0xffffffff;
          UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar9,bStack_a0,(void *)0x0)
          ;
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)puStack_c4);
      }
      func_0x00e0bfa4(auStack_94);
      return;
    }
LAB_00066fce:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_90 = iVar12;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_d8[0] = extraout_r3 << 4;
  aiStack_d8[1] = 0x66ff5;
  piStack_144 = aiStack_d8;
  puStack_13c = (undefined1 *)&pUStack_1a0;
  uVar13 = (uint)bRam0141c448;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_01257da0;
  puStack_140 = &UNK_000672a9;
  bStack_170 = (bool)extraout_r1;
  func_0x00e0bfbc(auStack_164);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c448 = 1;
  }
  iVar6 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar12 >> 5))[1].klass + 1) = bStack_170;
  uStack_160 = 0xffffffff;
  pSStack_16c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_160 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_16c,(void *)0x0);
  uStack_160 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar12 >> 5),(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_160 = 0xffffffff;
    func_0x00e97d5c(&uStack_178,4);
    uStack_160 = 0xffffffff;
    iStack_168 = (*(code *)*puStack_174)(uStack_178);
    if (iStack_168 == 0) {
      uStack_160 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_180);
      puStack_194 = (undefined4 *)PTR_DAT_0127c754;
      puStack_198 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_19c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStack_160 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_168);
      uStack_160 = 0xe;
      iVar12 = (*(code *)*puStack_17c)(uStack_180);
      puVar1 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_160 = 1;
      func_0x00e97d9c(&uStack_190,0,*puStack_194,iStack_168);
      uStack_160 = 2;
      uVar4 = (*(code *)*puStack_18c)(uStack_190);
      uStack_160 = 3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_198);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        uStack_160 = 4;
        func_0x00e899f0();
        pUVar10 = extraout_r1_01;
      }
      uStack_160 = 5;
      pUStack_1a0 = (UnityEngine_GameObject *)pUVar10;
      pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStack_160 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStack_160 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStack_19c,(void *)0x0);
      uVar14 = CONCAT44(puStack_194,&uStack_180);
      uVar13 = 0xd;
      if (bVar3) {
        uStack_160 = 8;
        pUStack_1a0 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUStack_1a0,(void *)0x0);
        if (pSStack_16c == (System_Collections_ArrayList *)0x0) {
          uStack_160 = 9;
          func_0x00e899f0();
        }
        uStack_160 = 10;
        func_0x00e97d5c(&uStack_188,0x1e,pSStack_16c);
        uStack_160 = 0xb;
        (*(code *)*puStack_184)(uStack_188,pUStack_1a0);
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStack_194,&uStack_180);
      }
    }
    unaff_r8 = (undefined *)0x0;
    uStack_160 = 0xffffffff;
    iVar12 = func_0x00e91ac4(iStack_168,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar12 != 0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d9c(&uStack_178,0,*(undefined4 *)puVar1);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_174)(uStack_178);
    }
    uStack_160 = 0xffffffff;
    pUVar7 = UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStack_160 = 0xffffffff;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStack_160 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar6 = -1;
      uStack_160 = 0xffffffff;
      pSVar8 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                          (void *)0x0);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStack_160 = 0xffffffff;
      pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
      if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar9 != (UnityEngine_Component *)0x0)) {
        uStack_160 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar9,bStack_170,(void *)0x0);
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar6 = -1;
      if (pSStack_16c != (System_Collections_ArrayList *)0x0) {
        uStack_160 = 0xffffffff;
        func_0x00e97d5c(&uStack_178,0x17,pSStack_16c);
        uStack_160 = 0xffffffff;
        puStack_194 = (undefined4 *)(*(code *)*puStack_174)(uStack_178);
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_194) {
          iVar6 = 0;
          puStack_198 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStack_160 = 0xffffffff;
            func_0x00e97d5c(&uStack_178,0x15,pSStack_16c);
            uStack_160 = 0xffffffff;
            uVar4 = (*(code *)*puStack_174)(uStack_178,iVar6);
            uStack_160 = 0xffffffff;
            pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStack_198);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStack_160 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStack_160 = 0xffffffff;
            pSVar8 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
            if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStack_160 = 0xffffffff;
            pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
            if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
               (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStack_160 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar9,bStack_170,(void *)0x0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)puStack_194);
        }
        func_0x00e0bfa4(auStack_164);
        return;
      }
    }
LAB_000674d8:
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStack_160 = iVar6;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_160 = 0xffffffff;
  uVar14 = func_0x00e0bfa0();
  pvStack_240 = (void *)((ulonglong)uVar14 >> 0x20);
  aiStack_1a8[0] = extraout_r3_00 << 4;
  aiStack_1a8[1] = 0x674ff;
  piStack_214 = aiStack_1a8;
  puStack_20c = (undefined1 *)&pUStack_270;
  uVar13 = (uint)bRam0141c44c;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  puStack_218 = &UNK_01257dc8;
  puStack_210 = &UNK_00067799;
  func_0x00e0bfbc(auStack_234);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_230 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar4;
    bRam0141c44c = 1;
  }
  iVar12 = -1;
  ((UnityEngine_Component *)uVar14)[1].monitor = pvStack_240;
  uStack_230 = 0xffffffff;
  pSStack_23c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_230 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_23c,(void *)0x0);
  uStack_230 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar14,(void *)0x0);
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    uStack_230 = 0xffffffff;
    func_0x00e97d5c(&uStack_248,4);
    uStack_230 = 0xffffffff;
    iStack_238 = (*(code *)*puStack_244)(uStack_248);
    if (iStack_238 == 0) {
      uStack_230 = 0xc;
      uVar14 = func_0x00e899f0();
    }
    else {
      uVar13 = 0xd;
      uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_250);
      puStack_264 = (undefined4 *)PTR_DAT_0127c754;
      puStack_268 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_26c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStack_230 = uVar13;
      func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_238);
      uStack_230 = 0xe;
      iVar12 = (*(code *)*puStack_24c)(uStack_250);
      puVar1 = PTR_DAT_0127c314;
      if (iVar12 == 0) break;
      uStack_230 = 1;
      func_0x00e97d9c(&uStack_260,0,*puStack_264,iStack_238);
      uStack_230 = 2;
      uVar4 = (*(code *)*puStack_25c)(uStack_260);
      uStack_230 = 3;
      pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_268);
      if (pUVar10 == (UnityEngine_Object *)0x0) {
        uStack_230 = 4;
        func_0x00e899f0();
        pUVar10 = extraout_r1_02;
      }
      uStack_230 = 5;
      pUStack_270 = (UnityEngine_GameObject *)pUVar10;
      pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
      if (pSVar11 == (System_String *)0x0) {
        uStack_230 = 6;
        pSVar11 = (System_String *)func_0x00e899f0();
      }
      uStack_230 = 7;
      bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStack_26c,(void *)0x0);
      uVar14 = CONCAT44(puStack_264,&uStack_250);
      uVar13 = 0xd;
      if (bVar3) {
        uStack_230 = 8;
        pUStack_270 = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUStack_270,(void *)0x0);
        if (pSStack_23c == (System_Collections_ArrayList *)0x0) {
          uStack_230 = 9;
          func_0x00e899f0();
        }
        uStack_230 = 10;
        func_0x00e97d5c(&uStack_258,0x1e,pSStack_23c);
        uStack_230 = 0xb;
        (*(code *)*puStack_254)(uStack_258,pUStack_270);
        uVar13 = 0xd;
        uVar14 = CONCAT44(puStack_264,&uStack_250);
      }
    }
    unaff_r8 = (undefined *)0x0;
    iVar12 = 0x71;
    uStack_230 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_238,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_230 = 0xffffffff;
      func_0x00e97d9c(&uStack_248,0,*(undefined4 *)puVar1);
      uStack_230 = 0xffffffff;
      (*(code *)*puStack_244)(uStack_248);
    }
    if (pSStack_23c != (System_Collections_ArrayList *)0x0) {
      uStack_230 = 0xffffffff;
      func_0x00e97d5c(&uStack_248,0x17,pSStack_23c);
      uStack_230 = 0xffffffff;
      puStack_264 = (undefined4 *)(*(code *)*puStack_244)(uStack_248);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_264) {
        iVar12 = 0;
        puStack_268 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_230 = 0xffffffff;
          func_0x00e97d5c(&uStack_248,0x15,pSStack_23c);
          uStack_230 = 0xffffffff;
          uVar4 = (*(code *)*puStack_244)(uStack_248,iVar12);
          uStack_230 = 0xffffffff;
          pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStack_268);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_230 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_230 = 0xffffffff;
          pSVar8 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStack_230 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStack_230 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,(float)pvStack_240,pvStack_240);
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)puStack_264);
      }
      func_0x00e0bfa4(auStack_234);
      return;
    }
LAB_00067916:
    uStack_230 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_230 = iVar12;
  func_0x00e899f0();
  uStack_230 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_230 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_278[0] = extraout_r3_01 << 4;
  aiStack_278[1] = 0x6793d;
  piStack_2e4 = aiStack_278;
  puStack_2dc = (undefined1 *)&pUStack_340;
  uVar13 = (uint)bRam0141c450;
  puStack_2ec = PTR____gxx_personality_sj0_0127c070;
  puStack_2e8 = &UNK_01257df0;
  puStack_2e0 = &UNK_00067bed;
  fStack_310 = extraout_r1_03;
  func_0x00e0bfbc(auStack_304);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStack_300 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar12 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_03 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStack_310;
  uStack_300 = 0xffffffff;
  pSStack_30c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_300 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_30c,(void *)0x0);
  uStack_300 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform
                     ((UnityEngine_Component *)((int)extraout_r1_03 * 0x200),(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStack_300 = 0xffffffff;
  func_0x00e97d5c(&uStack_318,4);
  uStack_300 = 0xffffffff;
  iStack_308 = (*(code *)*puStack_314)(uStack_318);
  if (iStack_308 == 0) {
    uStack_300 = 0xc;
    uVar14 = func_0x00e899f0();
  }
  else {
    uVar13 = 0xd;
    uVar14 = CONCAT44(PTR_DAT_0127c754,&uStack_320);
    puStack_334 = (undefined4 *)PTR_DAT_0127c754;
    puStack_338 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_33c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_300 = uVar13;
    func_0x00e97d9c((int)uVar14,1,*(undefined4 *)((ulonglong)uVar14 >> 0x20),iStack_308);
    uStack_300 = 0xe;
    iVar12 = (*(code *)*puStack_31c)(uStack_320);
    puVar1 = PTR_DAT_0127c314;
    if (iVar12 == 0) break;
    uStack_300 = 1;
    func_0x00e97d9c(&uStack_330,0,*puStack_334,iStack_308);
    uStack_300 = 2;
    uVar4 = (*(code *)*puStack_32c)(uStack_330);
    uStack_300 = 3;
    pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_338);
    if (pUVar10 == (UnityEngine_Object *)0x0) {
      uStack_300 = 4;
      func_0x00e899f0();
      pUVar10 = extraout_r1_04;
    }
    uStack_300 = 5;
    pUStack_340 = (UnityEngine_GameObject *)pUVar10;
    pSVar11 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
    if (pSVar11 == (System_String *)0x0) {
      uStack_300 = 6;
      pSVar11 = (System_String *)func_0x00e899f0();
    }
    uStack_300 = 7;
    bVar3 = System.String::StartsWith(pSVar11,(System_String *)*puStack_33c,(void *)0x0);
    uVar14 = CONCAT44(puStack_334,&uStack_320);
    uVar13 = 0xd;
    if (bVar3) {
      uStack_300 = 8;
      pUStack_340 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUStack_340,(void *)0x0);
      if (pSStack_30c == (System_Collections_ArrayList *)0x0) {
        uStack_300 = 9;
        func_0x00e899f0();
      }
      uStack_300 = 10;
      func_0x00e97d5c(&uStack_328,0x1e,pSStack_30c);
      uStack_300 = 0xb;
      (*(code *)*puStack_324)(uStack_328,pUStack_340);
      uVar13 = 0xd;
      uVar14 = CONCAT44(puStack_334,&uStack_320);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_300 = 0xffffffff;
  iVar12 = func_0x00e91ac4(iStack_308,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar12 != 0) {
    uStack_300 = 0xffffffff;
    func_0x00e97d9c(&uStack_318,0,*(undefined4 *)puVar1);
    uStack_300 = 0xffffffff;
    (*(code *)*puStack_314)(uStack_318);
  }
  uStack_300 = 0xffffffff;
  pUVar7 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStack_300 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_300 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar12 = -1;
    uStack_300 = 0xffffffff;
    pSVar8 = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,(void *)0x0
                       );
    if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStack_300 = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
    if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar9 != (UnityEngine_Component *)0x0)) {
      uStack_300 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar9,fStack_310,(void *)fStack_310);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar12 = -1;
    if (pSStack_30c != (System_Collections_ArrayList *)0x0) {
      uStack_300 = 0xffffffff;
      func_0x00e97d5c(&uStack_318,0x17,pSStack_30c);
      uStack_300 = 0xffffffff;
      puStack_334 = (undefined4 *)(*(code *)*puStack_314)(uStack_318);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_334) {
        iVar12 = 0;
        puStack_338 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_300 = 0xffffffff;
          func_0x00e97d5c(&uStack_318,0x15,pSStack_30c);
          uStack_300 = 0xffffffff;
          uVar4 = (*(code *)*puStack_314)(uStack_318,iVar12);
          uStack_300 = 0xffffffff;
          pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStack_338);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_300 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_300 = 0xffffffff;
          pSVar8 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStack_300 = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStack_300 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,fStack_310,(void *)fStack_310);
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)puStack_334);
      }
      func_0x00e0bfa4(auStack_304);
      return;
    }
  }
LAB_00067e24:
  uStack_300 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_300 = iVar12;
  func_0x00e899f0();
  uStack_300 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_300 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
