// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetSoundVolume (UserState_o* __this, float volume, const MethodInfo* method);
// RVA 0x163c60

/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetSoundVolume(UserState *__this,float volume,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  System_Type *pSVar8;
  UnityEngine_Component *pUVar9;
  AudioManager *__this_00;
  System_Collections_ArrayList *__this_01;
  UnityEngine_Object *pUVar10;
  UnityEngine_GameObject *pUVar11;
  AudioManager *pAVar12;
  UnityEngine_Object *extraout_r1;
  int extraout_r1_00;
  System_String *value;
  UnityEngine_Object *extraout_r1_01;
  System_String *pSVar13;
  System_RuntimeTypeHandle SVar14;
  undefined4 uVar15;
  code *pcVar16;
  int extraout_r3;
  undefined8 *puVar17;
  int unaff_r5;
  uint uVar18;
  UnityEngine_GameObject *unaff_r6;
  undefined1 *puVar19;
  undefined *unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  UnityEngine_GameObject **ppUVar20;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar21;
  UnityEngine_GameObject *pUStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  int *piStack_c0;
  undefined4 *puStack_bc;
  void *pvStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  void *pvStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  undefined *puStack_98;
  undefined1 *puStack_94;
  UnityEngine_GameObject *pUStack_90;
  undefined1 *puStack_8c;
  undefined1 auStack_88 [8];
  
  puVar19 = auStack_88 + 0x80;
  ppUVar20 = (UnityEngine_GameObject **)(auStack_88 + 0x7c);
  __this->soundVolume = (float)method;
  pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar4) {
    return;
  }
  pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar12 == (AudioManager *)0x0) {
    uVar21 = func_0x00e899f0();
    iVar7 = (int)((ulonglong)uVar21 >> 0x20);
    uVar5 = 0x167c9f;
    *(int *)((int)uVar21 + 0x68) = iVar7;
    pAVar12 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pAVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar4) {
      return;
    }
    __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (__this_00 == (AudioManager *)0x0) {
      uVar21 = func_0x00e899f0();
      cVar3 = cRam0141da00;
      puStack_94 = auStack_88 + 0x68;
      puStack_8c = (undefined1 *)&pUStack_d0;
      pSStack_9c = (System_Collections_ArrayList *)PTR____gxx_personality_sj0_0127c070;
      puStack_98 = &UNK_0125a59c;
      pUStack_90 = (UnityEngine_GameObject *)&UNK_00167e1d;
      __Unwind_SjLj_Register(&puStack_b4);
      if (cVar3 == '\0') {
        uStack_b0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0xd6);
        *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
        uStack_b0 = 0xffffffff;
        uVar5 = func_0x00e8f1d0(0x3a4);
        *(undefined4 *)PTR_DAT_0127e69c = uVar5;
        cRam0141da00 = '\x01';
      }
      pvStack_b8 = *(void **)((int)uVar21 + 0xa8);
      uStack_b0 = 0xffffffff;
      System.Threading.Monitor::Enter((void *)0x0,pvStack_b8,(void *)0x0);
      iVar7 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (piStack_c0 = (int *)PTR_DAT_0127cb44, *(int *)(iVar7 + 0x60) == 0)) {
        uStack_b0 = 1;
        puStack_c4 = (undefined4 *)((ulonglong)uVar21 >> 0x20);
        puStack_bc = (undefined4 *)(int)uVar21;
        func_0x00e97f1c();
        uVar21 = CONCAT44(puStack_c4,puStack_bc);
        iVar7 = *piStack_c0;
      }
      puStack_bc = (undefined4 *)uVar21;
      uStack_b0 = 2;
      iVar7 = UnityEngine.Mathf::Min
                        ((void *)0x0,*(int *)(*(int *)(iVar7 + 0x50) + 0x80),
                         (int)((ulonglong)uVar21 >> 0x20),(void *)0x0);
      uStack_b0 = 3;
      pSVar13 = AntiCracking::CryptBufferStr
                          ((void *)0x0,iVar7,*(System_String **)PTR_DAT_0127e69c,(void *)0x0);
      *(System_String **)((int)puStack_bc + 0x38) = pSVar13;
      uStack_b0 = 0xffffffff;
      System.Threading.Monitor::Exit((void *)0x0,pvStack_b8,(void *)0x0);
      __Unwind_SjLj_Unregister(&puStack_b4);
      return;
    }
  }
  else {
    ppUVar20 = &pUStack_d0;
    unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
    pvStack_a0 = method;
    func_0x00e0bfbc(&puStack_94);
    if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e844(0x77);
      *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar5;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar5;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0x3c);
      *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar5;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0x17);
      *(undefined4 *)PTR_DAT_0127c388 = uVar5;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8e7f8(0x77);
      *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      uVar5 = func_0x00e8f1d0(0x127);
      *(undefined4 *)PTR_DAT_0127cf5c = uVar5;
      bRam0141c44c = 1;
    }
    unaff_r5 = -1;
    pAVar12->soundVolume = (float)pvStack_a0;
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar12,(void *)0x0);
    if (pUVar6 != (UnityEngine_Transform *)0x0) {
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e97d5c(&uStack_a8,4);
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      puStack_98 = (undefined *)(*(code *)*puStack_a4)(uStack_a8);
      if (puStack_98 == (undefined *)0x0) {
        pUStack_90 = (UnityEngine_GameObject *)0xc;
        uVar21 = func_0x00e899f0();
      }
      else {
        unaff_r6 = (UnityEngine_GameObject *)0xd;
        uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
        puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
        puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
        puStack_cc = (undefined4 *)PTR_DAT_0127cf5c;
      }
      while( true ) {
        pUStack_90 = unaff_r6;
        func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),puStack_98);
        pUStack_90 = (UnityEngine_GameObject *)0xe;
        iVar7 = (*(code *)*puStack_ac)(uStack_b0);
        pAVar12 = (AudioManager *)PTR_DAT_0127c314;
        if (iVar7 == 0) break;
        pUStack_90 = (UnityEngine_GameObject *)0x1;
        func_0x00e97d9c(&piStack_c0,0,*puStack_c4,puStack_98);
        pUStack_90 = (UnityEngine_GameObject *)0x2;
        uVar5 = (*(code *)*puStack_bc)(piStack_c0);
        pUStack_90 = (UnityEngine_GameObject *)0x3;
        pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar5,*puStack_c8);
        if (pUVar10 == (UnityEngine_Object *)0x0) {
          pUStack_90 = (UnityEngine_GameObject *)0x4;
          func_0x00e899f0();
          pUVar10 = extraout_r1;
        }
        pUStack_90 = (UnityEngine_GameObject *)0x5;
        pUStack_d0 = (UnityEngine_GameObject *)pUVar10;
        pSVar13 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
        if (pSVar13 == (System_String *)0x0) {
          pUStack_90 = (UnityEngine_GameObject *)0x6;
          pSVar13 = (System_String *)func_0x00e899f0();
        }
        pUStack_90 = (UnityEngine_GameObject *)0x7;
        bVar4 = System.String::StartsWith(pSVar13,(System_String *)*puStack_cc,(void *)0x0);
        uVar21 = CONCAT44(puStack_c4,&uStack_b0);
        unaff_r6 = (UnityEngine_GameObject *)0xd;
        if (bVar4) {
          pUStack_90 = (UnityEngine_GameObject *)0x8;
          pUStack_d0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStack_d0,(void *)0x0);
          if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
            pUStack_90 = (UnityEngine_GameObject *)0x9;
            func_0x00e899f0();
          }
          pUStack_90 = (UnityEngine_GameObject *)0xa;
          func_0x00e97d5c(&pvStack_b8,0x1e,pSStack_9c);
          pUStack_90 = (UnityEngine_GameObject *)0xb;
          (*(code *)*puStack_b4)(pvStack_b8,pUStack_d0);
          unaff_r6 = (UnityEngine_GameObject *)0xd;
          uVar21 = CONCAT44(puStack_c4,&uStack_b0);
        }
      }
      unaff_r8 = (undefined *)0x0;
      unaff_r5 = 0x71;
      unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      iVar7 = func_0x00e91ac4(puStack_98,*(undefined4 *)PTR_DAT_0127c314);
      if (iVar7 != 0) {
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97d9c(&uStack_a8,0,pAVar12->klass);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        (*(code *)*puStack_a4)(uStack_a8);
      }
      if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
        pAVar12 = (AudioManager *)0xffffffff;
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00e97d5c(&uStack_a8,0x17,pSStack_9c);
        pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
        puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
        unaff_r10 = PTR_DAT_0127c9a8;
        unaff_r11 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        if (0 < (int)puStack_c4) {
          unaff_r5 = 0;
          puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
          do {
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e97d5c(&uStack_a8,0x15,pSStack_9c);
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            uVar5 = (*(code *)*puStack_a4)(uStack_a8,unaff_r5);
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar5,*puStack_c8);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
              func_0x00e97f1c();
            }
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            pSVar8 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)unaff_r11,
                                (void *)0x0);
            if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            pUVar9 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar8,(void *)0x0);
            if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)unaff_r10))
               || (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
            pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar9,(float)pvStack_a0,pvStack_a0);
            unaff_r5 = unaff_r5 + 1;
          } while (unaff_r5 < (int)puStack_c4);
        }
        func_0x00e0bfa4(&puStack_94);
        return;
      }
LAB_00067916:
      pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
      func_0x00e899f0();
    }
    pUStack_90 = (UnityEngine_GameObject *)unaff_r5;
    func_0x00e899f0();
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    func_0x00047c54(unaff_r8);
    pUStack_90 = (UnityEngine_GameObject *)0xffffffff;
    uVar5 = 0x6793d;
    func_0x00e0bfa0();
    puVar19 = (undefined1 *)(extraout_r3 << 4);
    __this_00 = (AudioManager *)(extraout_r1_00 << 9);
    iVar7 = extraout_r1_00;
    method = pAVar12;
  }
  *(undefined4 *)((int)ppUVar20 + -4) = uVar5;
  *(undefined1 **)((int)ppUVar20 + -8) = puVar19;
  *(UnityEngine_GameObject **)((int)ppUVar20 + -0xc) = unaff_r6;
  *(int *)((int)ppUVar20 + -0x10) = unaff_r5;
  *(void **)((int)ppUVar20 + -0x14) = method;
  *(undefined **)((int)ppUVar20 + -0x18) = unaff_r11;
  *(undefined **)((int)ppUVar20 + -0x1c) = unaff_r10;
  *(undefined **)((int)ppUVar20 + -0x20) = unaff_r8;
  puVar17 = (undefined8 *)((uint)((int)ppUVar20 + -0x60) & 0xfffffff0);
  *puVar17 = unaff_d8;
  puVar17[1] = unaff_d9;
  puVar17[2] = unaff_d10;
  puVar17[3] = unaff_d11;
  puVar17[4] = unaff_d12;
  puVar17[5] = unaff_d13;
  puVar17[6] = unaff_d14;
  puVar17[7] = unaff_d15;
  *(int *)(puVar17 + -8) = iVar7;
  uVar18 = (uint)bRam0141c450;
  *(undefined **)((int)puVar17 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar17 + -3) = &UNK_01257df0;
  *(undefined1 **)((int)puVar17 - 0x14) = (undefined1 *)((int)ppUVar20 + -8);
  *(undefined8 **)((int)puVar17 - 0xc) = puVar17 + -0xe;
  *(undefined **)(puVar17 + -2) = &UNK_00067bed;
  func_0x00e0bfbc((int)puVar17 - 0x34);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar5;
    bRam0141c450 = 1;
  }
  iVar7 = -1;
  __this_00->musicVolume = *(float *)(puVar17 + -8);
  uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  uVar5 = func_0x00e919f4(uVar5);
  *(undefined4 *)((int)puVar17 - 0x3c) = uVar5;
  __this_01 = *(System_Collections_ArrayList **)((int)puVar17 - 0x3c);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  System.Collections.ArrayList::_ctor(__this_01,(void *)0x0);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  func_0x00e97d5c(puVar17 + -9,4);
  pcVar16 = (code *)**(undefined4 **)((int)puVar17 - 0x44);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  uVar5 = (*pcVar16)(*(undefined4 *)(puVar17 + -9));
  *(undefined4 *)(puVar17 + -7) = uVar5;
  if (*(int *)(puVar17 + -7) == 0) {
    *(undefined4 *)(puVar17 + -6) = 0xc;
    uVar21 = func_0x00e899f0();
  }
  else {
    uVar18 = 0xd;
    uVar21 = CONCAT44(PTR_DAT_0127c754,puVar17 + -10);
    *(undefined **)((int)puVar17 - 100) = PTR_DAT_0127c754;
    *(undefined **)(puVar17 + -0xd) = PTR_DAT_0127ccbc;
    *(undefined **)((int)puVar17 - 0x6c) = PTR_DAT_0127cf58;
  }
  while( true ) {
    uVar5 = *(undefined4 *)((ulonglong)uVar21 >> 0x20);
    *(uint *)(puVar17 + -6) = uVar18;
    func_0x00e97d9c((int)uVar21,1,uVar5,*(undefined4 *)(puVar17 + -7));
    pcVar16 = (code *)**(undefined4 **)((int)puVar17 - 0x4c);
    *(undefined4 *)(puVar17 + -6) = 0xe;
    iVar7 = (*pcVar16)(*(undefined4 *)(puVar17 + -10));
    puVar1 = PTR_DAT_0127c314;
    if (iVar7 == 0) break;
    uVar5 = **(undefined4 **)((int)puVar17 - 100);
    *(undefined4 *)(puVar17 + -6) = 1;
    func_0x00e97d9c(puVar17 + -0xc,0,uVar5,*(undefined4 *)(puVar17 + -7));
    pcVar16 = (code *)**(undefined4 **)((int)puVar17 - 0x5c);
    *(undefined4 *)(puVar17 + -6) = 2;
    uVar5 = (*pcVar16)(*(undefined4 *)(puVar17 + -0xc));
    uVar15 = **(undefined4 **)(puVar17 + -0xd);
    *(undefined4 *)(puVar17 + -6) = 3;
    pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar5,uVar15);
    if (pUVar10 == (UnityEngine_Object *)0x0) {
      *(undefined4 *)(puVar17 + -6) = 4;
      func_0x00e899f0();
      pUVar10 = extraout_r1_01;
    }
    *(undefined4 *)(puVar17 + -6) = 5;
    *(UnityEngine_Object **)(puVar17 + -0xe) = pUVar10;
    pSVar13 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
    if (pSVar13 == (System_String *)0x0) {
      *(undefined4 *)(puVar17 + -6) = 6;
      pSVar13 = (System_String *)func_0x00e899f0();
    }
    value = (System_String *)**(undefined4 **)((int)puVar17 - 0x6c);
    *(undefined4 *)(puVar17 + -6) = 7;
    bVar4 = System.String::StartsWith(pSVar13,value,(void *)0x0);
    uVar21 = CONCAT44(*(undefined4 *)((int)puVar17 - 100),puVar17 + -10);
    uVar18 = 0xd;
    if (bVar4) {
      *(undefined4 *)(puVar17 + -6) = 8;
      pUVar11 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)(puVar17 + -0xe),(void *)0x0);
      *(UnityEngine_GameObject **)(puVar17 + -0xe) = pUVar11;
      if (*(int *)((int)puVar17 - 0x3c) == 0) {
        *(undefined4 *)(puVar17 + -6) = 9;
        func_0x00e899f0();
      }
      uVar5 = *(undefined4 *)((int)puVar17 - 0x3c);
      *(undefined4 *)(puVar17 + -6) = 10;
      func_0x00e97d5c(puVar17 + -0xb,0x1e,uVar5);
      pcVar16 = (code *)**(undefined4 **)((int)puVar17 - 0x54);
      *(undefined4 *)(puVar17 + -6) = 0xb;
      (*pcVar16)(*(undefined4 *)(puVar17 + -0xb),*(undefined4 *)(puVar17 + -0xe));
      uVar18 = 0xd;
      uVar21 = CONCAT44(*(undefined4 *)((int)puVar17 - 100),puVar17 + -10);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uVar5 = *(undefined4 *)PTR_DAT_0127c314;
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  iVar7 = func_0x00e91ac4(*(undefined4 *)(puVar17 + -7),uVar5);
  if (iVar7 != 0) {
    uVar5 = *(undefined4 *)puVar1;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    func_0x00e97d9c(puVar17 + -9,0,uVar5);
    pcVar16 = (code *)**(undefined4 **)((int)puVar17 - 0x44);
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    (*pcVar16)(*(undefined4 *)(puVar17 + -9));
  }
  pSVar13 = *(System_String **)PTR_DAT_0127cf60;
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  pUVar11 = UnityEngine.GameObject::Find((void *)0x0,pSVar13,(void *)0x0);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar4) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar7 = -1;
    SVar14.value = *(void **)PTR_DAT_0127c9a4;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar14,(void *)0x0);
    if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    pUVar9 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar8,(void *)0x0);
    if (((pUVar9 != (UnityEngine_Component *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar9 != (UnityEngine_Component *)0x0)) {
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar9,*(float *)(puVar17 + -8),
                 (void *)*(float *)(puVar17 + -8));
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar7 = -1;
    if (*(int *)((int)puVar17 - 0x3c) != 0) {
      uVar5 = *(undefined4 *)((int)puVar17 - 0x3c);
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar17 + -9,0x17,uVar5);
      pcVar16 = (code *)**(undefined4 **)((int)puVar17 - 0x44);
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      iVar7 = (*pcVar16)(*(undefined4 *)(puVar17 + -9));
      *(int *)((int)puVar17 - 100) = iVar7;
      if (0 < iVar7) {
        iVar7 = 0;
        *(undefined **)(puVar17 + -0xd) = PTR_DAT_0127c750;
        puVar2 = PTR_DAT_0127c9a8;
        puVar1 = PTR_DAT_0127c9a4;
        unaff_r8 = PTR_DAT_0127c388;
        do {
          uVar5 = *(undefined4 *)((int)puVar17 - 0x3c);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar17 + -9,0x15,uVar5);
          pcVar16 = (code *)**(undefined4 **)((int)puVar17 - 0x44);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          uVar5 = (*pcVar16)(*(undefined4 *)(puVar17 + -9),iVar7);
          uVar15 = **(undefined4 **)(puVar17 + -0xd);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          pUVar11 = (UnityEngine_GameObject *)func_0x00065ed8(uVar5,uVar15);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            func_0x00e97f1c();
          }
          SVar14.value = *(void **)puVar1;
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar14,(void *)0x0);
          if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          pUVar9 = UnityEngine.GameObject::GetComponent(pUVar11,pSVar8,(void *)0x0);
          if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2)) ||
             (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,*(float *)(puVar17 + -8),
                     (void *)*(float *)(puVar17 + -8));
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)((int)puVar17 - 100));
      }
      func_0x00e0bfa4((int)puVar17 - 0x34);
      return;
    }
  }
LAB_00067e24:
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  *(int *)(puVar17 + -6) = iVar7;
  func_0x00e899f0();
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  func_0x00047c54(unaff_r8);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
