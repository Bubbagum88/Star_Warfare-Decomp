// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetPlaySound (UserState_o* __this, bool isPlay, const MethodInfo* method);
// RVA 0x163bc8

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetPlaySound(UserState *__this,bool isPlay,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Transform *pUVar6;
  System_Type *pSVar7;
  UnityEngine_Component *pUVar8;
  System_Collections_ArrayList *pSVar9;
  UnityEngine_GameObject *pUVar10;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *pUVar11;
  AudioManager *pAVar12;
  UserState *__this_01;
  void *pvVar13;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar14;
  System_RuntimeTypeHandle SVar15;
  undefined4 uVar16;
  UnityEngine_Object *extraout_r1_03;
  int extraout_r1_04;
  System_String *pSVar17;
  UnityEngine_Object *extraout_r1_05;
  code *pcVar18;
  uint extraout_r2;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined8 *puVar19;
  uint uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  int unaff_r5;
  UnityEngine_GameObject *unaff_r6;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined *unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  undefined1 uVar25;
  int iVar26;
  UnityEngine_GameObject **ppUVar27;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar28;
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
  
  iVar26 = (int)register0x00000054 + -8;
  __this->bPlaySound = isPlay;
  pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar4) {
    return;
  }
  __this_01 = (UserState *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    uVar20 = func_0x00e899f0();
    uVar5 = 0x167c13;
    puVar23 = auStack_94 + 0x80;
    *(undefined1 *)(uVar20 + 100) = extraout_r1_00;
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pAVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
      return;
    }
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (pAVar12 != (AudioManager *)0x0) {
      uVar25 = *(char *)(uVar20 + 100) == '\0';
      ppUVar27 = (UnityEngine_GameObject **)((int)register0x00000054 + -0xc);
      goto AudioManager_SetMusicMute;
    }
    uVar28 = func_0x00e899f0();
    pUVar8 = (UnityEngine_Component *)((ulonglong)uVar28 >> 0x20);
    uVar5 = 0x167c5f;
    puVar24 = auStack_94 + 0x74;
    puVar19 = (undefined8 *)(auStack_94 + 0x70);
    *(UnityEngine_Component **)((int)uVar28 + 0x6c) = pUVar8;
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pAVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
      return;
    }
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    uVar28 = CONCAT44(pUVar8,pAVar12);
    if (pAVar12 != (AudioManager *)0x0) {
      puVar22 = (undefined8 *)(auStack_94 + 0x7c);
      goto AudioManager_SetSoundVolume;
    }
    uVar28 = func_0x00e899f0();
    iVar26 = (int)((ulonglong)uVar28 >> 0x20);
    *(int *)((int)uVar28 + 0x68) = iVar26;
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pAVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
      return;
    }
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (pAVar12 == (AudioManager *)0x0) {
      uVar28 = func_0x00e899f0();
      cVar3 = cRam0141da00;
      __Unwind_SjLj_Register(&puStack_c4);
      if (cVar3 == '\0') {
        uVar5 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
        uVar5 = func_0x00e8f1d0(0x3a4);
        *(undefined4 *)PTR_DAT_0127e69c = uVar5;
        cRam0141da00 = '\x01';
      }
      System.Threading.Monitor::Enter((void *)0x0,*(void **)((int)uVar28 + 0xa8),(void *)0x0);
      pvVar13 = *(void **)PTR_DAT_0127cb44;
      if (((*(byte *)((int)pvVar13 + 0xad) & 1) != 0) && (*(int *)((int)pvVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        pvVar13 = pUStack_d0->klass;
      }
      iVar26 = UnityEngine.Mathf::Min
                         ((void *)0x0,*(int *)(*(int *)((int)pvVar13 + 0x50) + 0x80),
                          (int)((ulonglong)uVar28 >> 0x20),(void *)0x0);
      pSVar14 = AntiCracking::CryptBufferStr
                          ((void *)0x0,iVar26,*(System_String **)PTR_DAT_0127e69c,(void *)0x0);
      puStack_cc[0xe] = pSVar14;
      System.Threading.Monitor::Exit((void *)0x0,puStack_c8,(void *)0x0);
      __Unwind_SjLj_Unregister(&puStack_c4);
      return;
    }
    uVar5 = 0x167c9f;
  }
  else {
    bStack_a0 = __this->bPlaySound == false;
    ppUVar27 = &pUStack_d0;
    unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c444;
    func_0x00e0bfbc(auStack_94);
    if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
      uVar5 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar5;
      uVar5 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar5;
      uVar5 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      uVar5 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar5;
      uVar5 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
      uVar5 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
      bRam0141c444 = 1;
    }
    unaff_r5 = -1;
    *(bool *)&__this_01->advertVersion = bStack_a0;
    pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_01,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      func_0x00e97d5c(&uStack_a8,4);
      iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
      if (iStack_98 == 0) {
        uVar28 = func_0x00e899f0();
      }
      else {
        uVar28 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
        puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
        puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
        puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
      }
      while( true ) {
        func_0x00e97d9c((int)uVar28,1,*(undefined4 *)((ulonglong)uVar28 >> 0x20),iStack_98);
        iVar26 = (*(code *)*puStack_ac)(uStack_b0);
        __this_01 = (UserState *)PTR_DAT_0127c314;
        if (iVar26 == 0) break;
        func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
        uVar5 = (*(code *)*puStack_bc)(uStack_c0);
        pUVar11 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_c8);
        if (pUVar11 == (UnityEngine_Object *)0x0) {
          func_0x00e899f0();
          pUVar11 = extraout_r1_01;
        }
        pUStack_d0 = (UnityEngine_GameObject *)pUVar11;
        pSVar14 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
        if (pSVar14 == (System_String *)0x0) {
          pSVar14 = (System_String *)func_0x00e899f0();
        }
        bVar4 = System.String::StartsWith(pSVar14,(System_String *)*puStack_cc,(void *)0x0);
        uVar28 = CONCAT44(puStack_c4,&uStack_b0);
        if (bVar4) {
          pUStack_d0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStack_d0,(void *)0x0);
          if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
            func_0x00e899f0();
          }
          func_0x00e97d5c(&uStack_b8,0x1e,pSStack_9c);
          (*(code *)*puStack_b4)(uStack_b8,pUStack_d0);
          uVar28 = CONCAT44(puStack_c4,&uStack_b0);
        }
      }
      unaff_r8 = (undefined *)0x0;
      unaff_r5 = 0x71;
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      iVar26 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar26 != 0) {
        func_0x00e97d9c(&uStack_a8,0,__this_01->klass);
        (*(code *)*puStack_a4)(uStack_a8);
      }
      if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
        __this_01 = (UserState *)0xffffffff;
        func_0x00e97d5c(&uStack_a8,0x17,pSStack_9c);
        puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
        unaff_r10 = PTR_DAT_0127c9a8;
        unaff_r11 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_c4) {
          unaff_r5 = 0;
          puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            func_0x00e97d5c(&uStack_a8,0x15,pSStack_9c);
            uVar5 = (*(code *)*puStack_a4)(uStack_a8,unaff_r5);
            unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar5,*puStack_c8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar7 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)unaff_r11,
                                (void *)0x0);
            if ((((unaff_r6 == (UnityEngine_GameObject *)0x0) ||
                 (pUVar8 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar7,(void *)0x0),
                 pUVar8 == (UnityEngine_Component *)0x0)) || (pUVar8->klass != *(void **)unaff_r10))
               || (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar8,bStack_a0,(void *)0x0);
            unaff_r5 = unaff_r5 + 1;
          } while (unaff_r5 < (int)puStack_c4);
        }
        func_0x00e0bfa4(auStack_94);
        return;
      }
LAB_00066fce:
      func_0x00e899f0();
    }
    func_0x00e899f0();
    func_0x00047c54(unaff_r8);
    uVar5 = 0x66ff5;
    func_0x00e0bfa0();
    pAVar12 = (AudioManager *)(unaff_r5 >> 5);
    iVar26 = extraout_r3 << 4;
    __this = __this_01;
    uVar25 = extraout_r1;
AudioManager_SetMusicMute:
    *(undefined4 *)((int)ppUVar27 + -4) = uVar5;
    *(int *)((int)ppUVar27 + -8) = iVar26;
    *(UnityEngine_GameObject **)((int)ppUVar27 + -0xc) = unaff_r6;
    *(int *)((int)ppUVar27 + -0x10) = unaff_r5;
    *(UserState **)((int)ppUVar27 + -0x14) = __this;
    *(undefined **)((int)ppUVar27 + -0x18) = unaff_r11;
    *(undefined **)((int)ppUVar27 + -0x1c) = unaff_r10;
    *(undefined **)((int)ppUVar27 + -0x20) = unaff_r8;
    puVar19 = (undefined8 *)((uint)((int)ppUVar27 + -0x60) & 0xfffffff0);
    *puVar19 = unaff_d8;
    puVar19[1] = unaff_d9;
    puVar19[2] = unaff_d10;
    puVar19[3] = unaff_d11;
    puVar19[4] = unaff_d12;
    puVar19[5] = unaff_d13;
    puVar19[6] = unaff_d14;
    puVar19[7] = unaff_d15;
    puVar22 = puVar19 + -0xe;
    *(undefined1 *)(puVar19 + -8) = uVar25;
    unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c448;
    *(undefined **)((int)puVar19 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)(puVar19 + -3) = &UNK_01257da0;
    *(undefined1 **)((int)puVar19 - 0x14) = (undefined1 *)((int)ppUVar27 + -8);
    *(undefined8 **)((int)puVar19 - 0xc) = puVar19 + -0xe;
    *(undefined **)(puVar19 + -2) = &UNK_000672a9;
    func_0x00e0bfbc((int)puVar19 - 0x34);
    if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8f1d0(0x126);
      *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = func_0x00e8f1d0(0x128);
      *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
      bRam0141c448 = 1;
    }
    unaff_r5 = -1;
    pAVar12->bMuteMusic = *(bool *)(puVar19 + -8);
    uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar5 = func_0x00e919f4(uVar5);
    *(undefined4 *)((int)puVar19 - 0x3c) = uVar5;
    pSVar9 = *(System_Collections_ArrayList **)((int)puVar19 - 0x3c);
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    System.Collections.ArrayList::_ctor(pSVar9,(void *)0x0);
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar12,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar19 + -9,4);
      pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      uVar5 = (*pcVar18)(*(undefined4 *)(puVar19 + -9));
      *(undefined4 *)(puVar19 + -7) = uVar5;
      if (*(int *)(puVar19 + -7) == 0) {
        *(undefined4 *)(puVar19 + -6) = 0xc;
        uVar28 = func_0x00e899f0();
      }
      else {
        unaff_r6 = (UnityEngine_GameObject *)0xd;
        uVar28 = CONCAT44(PTR_DAT_0127c754,puVar19 + -10);
        *(undefined **)((int)puVar19 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar19 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar19 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar5 = *(undefined4 *)((ulonglong)uVar28 >> 0x20);
        *(UnityEngine_GameObject **)(puVar19 + -6) = unaff_r6;
        func_0x00e97d9c((int)uVar28,1,uVar5,*(undefined4 *)(puVar19 + -7));
        pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x4c);
        *(undefined4 *)(puVar19 + -6) = 0xe;
        iVar26 = (*pcVar18)(*(undefined4 *)(puVar19 + -10));
        puVar1 = PTR_DAT_0127c314;
        if (iVar26 == 0) break;
        uVar5 = **(undefined4 **)((int)puVar19 - 100);
        *(undefined4 *)(puVar19 + -6) = 1;
        func_0x00e97d9c(puVar19 + -0xc,0,uVar5,*(undefined4 *)(puVar19 + -7));
        pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x5c);
        *(undefined4 *)(puVar19 + -6) = 2;
        uVar5 = (*pcVar18)(*(undefined4 *)(puVar19 + -0xc));
        uVar16 = **(undefined4 **)(puVar19 + -0xd);
        *(undefined4 *)(puVar19 + -6) = 3;
        pUVar11 = (UnityEngine_Object *)func_0x00055ca4(uVar5,uVar16);
        if (pUVar11 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar19 + -6) = 4;
          func_0x00e899f0();
          pUVar11 = extraout_r1_02;
        }
        *(undefined4 *)(puVar19 + -6) = 5;
        *(UnityEngine_Object **)(puVar19 + -0xe) = pUVar11;
        pSVar14 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
        if (pSVar14 == (System_String *)0x0) {
          *(undefined4 *)(puVar19 + -6) = 6;
          pSVar14 = (System_String *)func_0x00e899f0();
        }
        pSVar17 = (System_String *)**(undefined4 **)((int)puVar19 - 0x6c);
        *(undefined4 *)(puVar19 + -6) = 7;
        bVar4 = System.String::StartsWith(pSVar14,pSVar17,(void *)0x0);
        uVar28 = CONCAT44(*(undefined4 *)((int)puVar19 - 100),puVar19 + -10);
        unaff_r6 = (UnityEngine_GameObject *)0xd;
        if (bVar4) {
          *(undefined4 *)(puVar19 + -6) = 8;
          pUVar10 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar19 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar19 + -0xe) = pUVar10;
          if (*(int *)((int)puVar19 - 0x3c) == 0) {
            *(undefined4 *)(puVar19 + -6) = 9;
            func_0x00e899f0();
          }
          uVar5 = *(undefined4 *)((int)puVar19 - 0x3c);
          *(undefined4 *)(puVar19 + -6) = 10;
          func_0x00e97d5c(puVar19 + -0xb,0x1e,uVar5);
          pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x54);
          *(undefined4 *)(puVar19 + -6) = 0xb;
          (*pcVar18)(*(undefined4 *)(puVar19 + -0xb),*(undefined4 *)(puVar19 + -0xe));
          unaff_r6 = (UnityEngine_GameObject *)0xd;
          uVar28 = CONCAT44(*(undefined4 *)((int)puVar19 - 100),puVar19 + -10);
        }
      }
      unaff_r8 = (undefined *)0x0;
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar19 + -7),uVar5);
      if (iVar26 != 0) {
        uVar5 = *(undefined4 *)puVar1;
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar19 + -9,0,uVar5);
        pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        (*pcVar18)(*(undefined4 *)(puVar19 + -9));
      }
      pSVar14 = *(System_String **)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      pUVar10 = UnityEngine.GameObject::Find((void *)0x0,pSVar14,(void *)0x0);
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar4) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        unaff_r5 = -1;
        SVar15.value = *(void **)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar15,(void *)0x0);
        if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
        *(undefined4 *)(puVar19 + -6) = 0xffffffff;
        pUVar8 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar7,(void *)0x0);
        if (((pUVar8 != (UnityEngine_Component *)0x0) &&
            (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar8 != (UnityEngine_Component *)0x0)) {
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar19 + -8),(void *)0x0);
          goto LAB_000673d8;
        }
      }
      else {
LAB_000673d8:
        unaff_r5 = -1;
        if (*(int *)((int)puVar19 - 0x3c) != 0) {
          uVar5 = *(undefined4 *)((int)puVar19 - 0x3c);
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar19 + -9,0x17,uVar5);
          pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
          *(undefined4 *)(puVar19 + -6) = 0xffffffff;
          iVar26 = (*pcVar18)(*(undefined4 *)(puVar19 + -9));
          *(int *)((int)puVar19 - 100) = iVar26;
          if (0 < iVar26) {
            unaff_r5 = 0;
            *(undefined **)(puVar19 + -0xd) = PTR_DAT_0127c750;
            unaff_r10 = PTR_DAT_0127c9a8;
            unaff_r11 = PTR_DAT_0127c9a4;
            unaff_r8 = PTR_DAT_0127c388;
            do {
              uVar5 = *(undefined4 *)((int)puVar19 - 0x3c);
              *(undefined4 *)(puVar19 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar19 + -9,0x15,uVar5);
              pcVar18 = (code *)**(undefined4 **)((int)puVar19 - 0x44);
              *(undefined4 *)(puVar19 + -6) = 0xffffffff;
              uVar5 = (*pcVar18)(*(undefined4 *)(puVar19 + -9),unaff_r5);
              uVar16 = **(undefined4 **)(puVar19 + -0xd);
              *(undefined4 *)(puVar19 + -6) = 0xffffffff;
              unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar5,uVar16);
              if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                *(undefined4 *)(puVar19 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              SVar15.value = *(void **)unaff_r11;
              *(undefined4 *)(puVar19 + -6) = 0xffffffff;
              pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar15,(void *)0x0);
              if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
              *(undefined4 *)(puVar19 + -6) = 0xffffffff;
              pUVar8 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar7,(void *)0x0);
              if (((pUVar8 == (UnityEngine_Component *)0x0) ||
                  (pUVar8->klass != *(void **)unaff_r10)) ||
                 (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
              *(undefined4 *)(puVar19 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar19 + -8),(void *)0x0);
              unaff_r5 = unaff_r5 + 1;
            } while (unaff_r5 < *(int *)((int)puVar19 - 100));
          }
          func_0x00e0bfa4((int)puVar19 - 0x34);
          return;
        }
      }
LAB_000674d8:
      *(undefined4 *)(puVar19 + -6) = 0xffffffff;
      func_0x00e899f0();
    }
LAB_000674e2:
    *(int *)(puVar19 + -6) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    func_0x00047c54(unaff_r8);
    *(undefined4 *)(puVar19 + -6) = 0xffffffff;
    uVar5 = 0x674ff;
    uVar28 = func_0x00e0bfa0();
    uVar20 = extraout_r2 >> 0x15;
    puVar23 = (undefined1 *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
    pUVar8 = (UnityEngine_Component *)uVar28;
    *(undefined4 *)((int)puVar22 + -4) = uVar5;
    *(undefined1 **)((int)puVar22 + -8) = puVar23;
    *(UnityEngine_GameObject **)((int)puVar22 + -0xc) = unaff_r6;
    *(int *)((int)puVar22 + -0x10) = unaff_r5;
    *(uint *)((int)puVar22 + -0x14) = uVar20;
    *(undefined **)((int)puVar22 + -0x18) = unaff_r11;
    *(undefined **)((int)puVar22 + -0x1c) = unaff_r10;
    *(undefined **)((int)puVar22 + -0x20) = unaff_r8;
    puVar21 = (undefined8 *)((uint)((int)puVar22 + -0x60) & 0xfffffff0);
    *puVar21 = unaff_d8;
    puVar21[1] = unaff_d9;
    puVar21[2] = unaff_d10;
    puVar21[3] = unaff_d11;
    puVar21[4] = unaff_d12;
    puVar21[5] = unaff_d13;
    puVar21[6] = unaff_d14;
    puVar21[7] = unaff_d15;
    puVar19 = puVar21 + -0xe;
    *(int *)(puVar21 + -8) = (int)((ulonglong)uVar28 >> 0x20);
    unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
    *(undefined **)((int)puVar21 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)(puVar21 + -3) = &UNK_01257dc8;
    *(undefined1 **)((int)puVar21 - 0x14) = (undefined1 *)((int)puVar22 + -8);
    *(undefined8 **)((int)puVar21 - 0xc) = puVar21 + -0xe;
    *(undefined **)(puVar21 + -2) = &UNK_00067799;
    func_0x00e0bfbc((int)puVar21 - 0x34);
    if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar5;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar5;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar5;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
      bRam0141c44c = 1;
    }
    unaff_r5 = -1;
    pUVar8[1].monitor = *(void **)(puVar21 + -8);
    uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = func_0x00e919f4(uVar5);
    *(undefined4 *)((int)puVar21 - 0x3c) = uVar5;
    pSVar9 = *(System_Collections_ArrayList **)((int)puVar21 - 0x3c);
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    System.Collections.ArrayList::_ctor(pSVar9,(void *)0x0);
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    pUVar6 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar21 + -9,4);
      pcVar18 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      uVar5 = (*pcVar18)(*(undefined4 *)(puVar21 + -9));
      *(undefined4 *)(puVar21 + -7) = uVar5;
      if (*(int *)(puVar21 + -7) == 0) {
        *(undefined4 *)(puVar21 + -6) = 0xc;
        uVar28 = func_0x00e899f0();
      }
      else {
        unaff_r6 = (UnityEngine_GameObject *)0xd;
        uVar28 = CONCAT44(PTR_DAT_0127c754,puVar21 + -10);
        *(undefined **)((int)puVar21 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar21 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar21 - 0x6c) = PTR_DAT_0127cf5c;
      }
      while( true ) {
        uVar5 = *(undefined4 *)((ulonglong)uVar28 >> 0x20);
        *(UnityEngine_GameObject **)(puVar21 + -6) = unaff_r6;
        func_0x00e97d9c((int)uVar28,1,uVar5,*(undefined4 *)(puVar21 + -7));
        pcVar18 = (code *)**(undefined4 **)((int)puVar21 - 0x4c);
        *(undefined4 *)(puVar21 + -6) = 0xe;
        iVar26 = (*pcVar18)(*(undefined4 *)(puVar21 + -10));
        pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
        if (iVar26 == 0) break;
        uVar5 = **(undefined4 **)((int)puVar21 - 100);
        *(undefined4 *)(puVar21 + -6) = 1;
        func_0x00e97d9c(puVar21 + -0xc,0,uVar5,*(undefined4 *)(puVar21 + -7));
        pcVar18 = (code *)**(undefined4 **)((int)puVar21 - 0x5c);
        *(undefined4 *)(puVar21 + -6) = 2;
        uVar5 = (*pcVar18)(*(undefined4 *)(puVar21 + -0xc));
        uVar16 = **(undefined4 **)(puVar21 + -0xd);
        *(undefined4 *)(puVar21 + -6) = 3;
        pUVar11 = (UnityEngine_Object *)func_0x00055ca4(uVar5,uVar16);
        if (pUVar11 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar21 + -6) = 4;
          func_0x00e899f0();
          pUVar11 = extraout_r1_03;
        }
        *(undefined4 *)(puVar21 + -6) = 5;
        *(UnityEngine_Object **)(puVar21 + -0xe) = pUVar11;
        pSVar14 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
        if (pSVar14 == (System_String *)0x0) {
          *(undefined4 *)(puVar21 + -6) = 6;
          pSVar14 = (System_String *)func_0x00e899f0();
        }
        pSVar17 = (System_String *)**(undefined4 **)((int)puVar21 - 0x6c);
        *(undefined4 *)(puVar21 + -6) = 7;
        bVar4 = System.String::StartsWith(pSVar14,pSVar17,(void *)0x0);
        uVar28 = CONCAT44(*(undefined4 *)((int)puVar21 - 100),puVar21 + -10);
        unaff_r6 = (UnityEngine_GameObject *)0xd;
        if (bVar4) {
          *(undefined4 *)(puVar21 + -6) = 8;
          pUVar10 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar21 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar21 + -0xe) = pUVar10;
          if (*(int *)((int)puVar21 - 0x3c) == 0) {
            *(undefined4 *)(puVar21 + -6) = 9;
            func_0x00e899f0();
          }
          uVar5 = *(undefined4 *)((int)puVar21 - 0x3c);
          *(undefined4 *)(puVar21 + -6) = 10;
          func_0x00e97d5c(puVar21 + -0xb,0x1e,uVar5);
          pcVar18 = (code *)**(undefined4 **)((int)puVar21 - 0x54);
          *(undefined4 *)(puVar21 + -6) = 0xb;
          (*pcVar18)(*(undefined4 *)(puVar21 + -0xb),*(undefined4 *)(puVar21 + -0xe));
          unaff_r6 = (UnityEngine_GameObject *)0xd;
          uVar28 = CONCAT44(*(undefined4 *)((int)puVar21 - 100),puVar21 + -10);
        }
      }
      unaff_r8 = (undefined *)0x0;
      unaff_r5 = 0x71;
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar21 + -7),uVar5);
      if (iVar26 != 0) {
        uVar5 = pUVar8->klass;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar21 + -9,0,uVar5);
        pcVar18 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        (*pcVar18)(*(undefined4 *)(puVar21 + -9));
      }
      if (*(int *)((int)puVar21 - 0x3c) != 0) {
        uVar5 = *(undefined4 *)((int)puVar21 - 0x3c);
        pUVar8 = (UnityEngine_Component *)0xffffffff;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00e97d5c(puVar21 + -9,0x17,uVar5);
        pcVar18 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        iVar26 = (*pcVar18)(*(undefined4 *)(puVar21 + -9));
        *(int *)((int)puVar21 - 100) = iVar26;
        if (0 < iVar26) {
          unaff_r5 = 0;
          *(undefined **)(puVar21 + -0xd) = PTR_DAT_0127c750;
          unaff_r10 = PTR_DAT_0127c9a8;
          unaff_r11 = PTR_DAT_0127c9a4;
          unaff_r8 = PTR_DAT_0127c388;
          do {
            uVar5 = *(undefined4 *)((int)puVar21 - 0x3c);
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar21 + -9,0x15,uVar5);
            pcVar18 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            uVar5 = (*pcVar18)(*(undefined4 *)(puVar21 + -9),unaff_r5);
            uVar16 = **(undefined4 **)(puVar21 + -0xd);
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar5,uVar16);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              *(undefined4 *)(puVar21 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            SVar15.value = *(void **)unaff_r11;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar15,(void *)0x0);
            if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            __this_00 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar7,(void *)0x0);
            if (((__this_00 == (UnityEngine_Component *)0x0) ||
                (__this_00->klass != *(void **)unaff_r10)) ||
               (__this_00 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)__this_00,*(float *)(puVar21 + -8),
                       (void *)*(float *)(puVar21 + -8));
            unaff_r5 = unaff_r5 + 1;
          } while (unaff_r5 < *(int *)((int)puVar21 - 100));
        }
        func_0x00e0bfa4((int)puVar21 - 0x34);
        return;
      }
LAB_00067916:
      *(undefined4 *)(puVar21 + -6) = 0xffffffff;
      func_0x00e899f0();
    }
    *(int *)(puVar21 + -6) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    func_0x00047c54(unaff_r8);
    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
    uVar5 = 0x6793d;
    func_0x00e0bfa0();
    puVar24 = (undefined1 *)(extraout_r3_01 << 4);
    pAVar12 = (AudioManager *)(extraout_r1_04 << 9);
    iVar26 = extraout_r1_04;
  }
  *(undefined4 *)((int)puVar19 + -4) = uVar5;
  *(undefined1 **)((int)puVar19 + -8) = puVar24;
  *(UnityEngine_GameObject **)((int)puVar19 + -0xc) = unaff_r6;
  *(int *)((int)puVar19 + -0x10) = unaff_r5;
  *(UnityEngine_Component **)((int)puVar19 + -0x14) = pUVar8;
  *(undefined **)((int)puVar19 + -0x18) = unaff_r11;
  *(undefined **)((int)puVar19 + -0x1c) = unaff_r10;
  *(undefined **)((int)puVar19 + -0x20) = unaff_r8;
  puVar22 = (undefined8 *)((uint)((int)puVar19 + -0x60) & 0xfffffff0);
  *puVar22 = unaff_d8;
  puVar22[1] = unaff_d9;
  puVar22[2] = unaff_d10;
  puVar22[3] = unaff_d11;
  puVar22[4] = unaff_d12;
  puVar22[5] = unaff_d13;
  puVar22[6] = unaff_d14;
  puVar22[7] = unaff_d15;
  *(int *)(puVar22 + -8) = iVar26;
  uVar20 = (uint)bRam0141c450;
  *(undefined **)((int)puVar22 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar22 + -3) = &UNK_01257df0;
  *(undefined1 **)((int)puVar22 - 0x14) = (undefined1 *)((int)puVar19 + -8);
  *(undefined8 **)((int)puVar22 - 0xc) = puVar22 + -0xe;
  *(undefined **)(puVar22 + -2) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar22 - 0x34);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    bRam0141c450 = 1;
  }
  iVar26 = -1;
  pAVar12->musicVolume = *(float *)(puVar22 + -8);
  uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  uVar5 = func_0x00e919f4(uVar5);
  *(undefined4 *)((int)puVar22 - 0x3c) = uVar5;
  pSVar9 = *(System_Collections_ArrayList **)((int)puVar22 - 0x3c);
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSVar9,(void *)0x0);
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar12,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  func_0x00e97d5c(puVar22 + -9,4);
  pcVar18 = (code *)**(undefined4 **)((int)puVar22 - 0x44);
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  uVar5 = (*pcVar18)(*(undefined4 *)(puVar22 + -9));
  *(undefined4 *)(puVar22 + -7) = uVar5;
  if (*(int *)(puVar22 + -7) == 0) {
    *(undefined4 *)(puVar22 + -6) = 0xc;
    uVar28 = func_0x00e899f0();
  }
  else {
    uVar20 = 0xd;
    uVar28 = CONCAT44(PTR_DAT_0127c754,puVar22 + -10);
    *(undefined **)((int)puVar22 - 100) = PTR_DAT_0127c754;
    *(undefined **)(puVar22 + -0xd) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar22 - 0x6c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar5 = *(undefined4 *)((ulonglong)uVar28 >> 0x20);
    *(uint *)(puVar22 + -6) = uVar20;
    func_0x00e97d9c((int)uVar28,1,uVar5,*(undefined4 *)(puVar22 + -7));
    pcVar18 = (code *)**(undefined4 **)((int)puVar22 - 0x4c);
    *(undefined4 *)(puVar22 + -6) = 0xe;
    iVar26 = (*pcVar18)(*(undefined4 *)(puVar22 + -10));
    puVar1 = PTR_DAT_0127c314;
    if (iVar26 == 0) break;
    uVar5 = **(undefined4 **)((int)puVar22 - 100);
    *(undefined4 *)(puVar22 + -6) = 1;
    func_0x00e97d9c(puVar22 + -0xc,0,uVar5,*(undefined4 *)(puVar22 + -7));
    pcVar18 = (code *)**(undefined4 **)((int)puVar22 - 0x5c);
    *(undefined4 *)(puVar22 + -6) = 2;
    uVar5 = (*pcVar18)(*(undefined4 *)(puVar22 + -0xc));
    uVar16 = **(undefined4 **)(puVar22 + -0xd);
    *(undefined4 *)(puVar22 + -6) = 3;
    pUVar11 = (UnityEngine_Object *)func_0x00055ca4(uVar5,uVar16);
    if (pUVar11 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar22 + -6) = 4;
      func_0x00e899f0();
      pUVar11 = extraout_r1_05;
    }
    *(undefined4 *)(puVar22 + -6) = 5;
    *(UnityEngine_Object **)(puVar22 + -0xe) = pUVar11;
    pSVar14 = UnityEngine.Object::get_name(pUVar11,(void *)0x0);
    if (pSVar14 == (System_String *)0x0) {
      *(undefined4 *)(puVar22 + -6) = 6;
      pSVar14 = (System_String *)func_0x00e899f0();
    }
    pSVar17 = (System_String *)**(undefined4 **)((int)puVar22 - 0x6c);
    *(undefined4 *)(puVar22 + -6) = 7;
    bVar4 = System.String::StartsWith(pSVar14,pSVar17,(void *)0x0);
    uVar28 = CONCAT44(*(undefined4 *)((int)puVar22 - 100),puVar22 + -10);
    uVar20 = 0xd;
    if (bVar4) {
      *(undefined4 *)(puVar22 + -6) = 8;
      pUVar10 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(puVar22 + -0xe),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar22 + -0xe) = pUVar10;
      if (*(int *)((int)puVar22 - 0x3c) == 0) {
        *(undefined4 *)(puVar22 + -6) = 9;
        func_0x00e899f0();
      }
      uVar5 = *(undefined4 *)((int)puVar22 - 0x3c);
      *(undefined4 *)(puVar22 + -6) = 10;
      func_0x00e97d5c(puVar22 + -0xb,0x1e,uVar5);
      pcVar18 = (code *)**(undefined4 **)((int)puVar22 - 0x54);
      *(undefined4 *)(puVar22 + -6) = 0xb;
      (*pcVar18)(*(undefined4 *)(puVar22 + -0xb),*(undefined4 *)(puVar22 + -0xe));
      uVar20 = 0xd;
      uVar28 = CONCAT44(*(undefined4 *)((int)puVar22 - 100),puVar22 + -10);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uVar5 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar22 + -7),uVar5);
  if (iVar26 != 0) {
    uVar5 = *(undefined4 *)puVar1;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    func_0x00e97d9c(puVar22 + -9,0,uVar5);
    pcVar18 = (code *)**(undefined4 **)((int)puVar22 - 0x44);
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    (*pcVar18)(*(undefined4 *)(puVar22 + -9));
  }
  pSVar14 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  pUVar10 = UnityEngine.GameObject::Find((void *)0x0,pSVar14,(void *)0x0);
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar22 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar26 = -1;
    SVar15.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar15,(void *)0x0);
    if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar22 + -6) = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar7,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar22 + -6) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar22 + -8),
                 (void *)*(float *)(puVar22 + -8));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar26 = -1;
    if (*(int *)((int)puVar22 - 0x3c) != 0) {
      uVar5 = *(undefined4 *)((int)puVar22 - 0x3c);
      *(undefined4 *)(puVar22 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar22 + -9,0x17,uVar5);
      pcVar18 = (code *)**(undefined4 **)((int)puVar22 - 0x44);
      *(undefined4 *)(puVar22 + -6) = 0xffffffff;
      iVar26 = (*pcVar18)(*(undefined4 *)(puVar22 + -9));
      *(int *)((int)puVar22 - 100) = iVar26;
      if (0 < iVar26) {
        iVar26 = 0;
        *(undefined **)(puVar22 + -0xd) = PTR_DAT_0127c750;
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar5 = *(undefined4 *)((int)puVar22 - 0x3c);
          *(undefined4 *)(puVar22 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar22 + -9,0x15,uVar5);
          pcVar18 = (code *)**(undefined4 **)((int)puVar22 - 0x44);
          *(undefined4 *)(puVar22 + -6) = 0xffffffff;
          uVar5 = (*pcVar18)(*(undefined4 *)(puVar22 + -9),iVar26);
          uVar16 = **(undefined4 **)(puVar22 + -0xd);
          *(undefined4 *)(puVar22 + -6) = 0xffffffff;
          pUVar10 = (UnityEngine_GameObject *)func_0x00065ed8(uVar5,uVar16);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar22 + -6) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar15.value = *(void **)puVar1;
          *(undefined4 *)(puVar22 + -6) = 0xffffffff;
          pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar15,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          *(undefined4 *)(puVar22 + -6) = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar10,pSVar7,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          *(undefined4 *)(puVar22 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar22 + -8),
                     (void *)*(float *)(puVar22 + -8));
          iVar26 = iVar26 + 1;
        } while (iVar26 < *(int *)((int)puVar22 - 100));
      }
      func_0x00e0bfa4((int)puVar22 - 0x34);
      return;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar22 + -6) = iVar26;
  func_0x00e899f0();
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar22 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
