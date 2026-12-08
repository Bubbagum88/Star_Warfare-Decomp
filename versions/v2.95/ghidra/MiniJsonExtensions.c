// MiniJsonExtensions - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// System_String_o* MiniJsonExtensions__toJson (Il2CppObject* __this, System_Collections_Hashtable_o* obj, const MethodInfo* method);
// RVA 0x193c44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String *
MiniJsonExtensions::toJson(void *__this,System_Collections_Hashtable *obj,void *method)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  bool bVar9;
  undefined4 uVar10;
  System_Text_StringBuilder *pSVar11;
  void *pvVar12;
  System_Type *pSVar13;
  System_Collections_ArrayList *pSVar14;
  void *pvVar15;
  System_Collections_ArrayList *__this_00;
  char *pcVar16;
  undefined **ppuVar17;
  ushort *puVar18;
  System_Text_StringBuilder *builder;
  int iVar19;
  int iVar20;
  System_String *pSVar21;
  System_Security_Cryptography_AsymmetricAlgorithm *__this_01;
  System_Security_Cryptography_RSACryptoServiceProvider *__this_02;
  Mono_Security_Cryptography_KeyPairPersistence *pMVar22;
  Mono_Security_Cryptography_RSAManaged *__this_03;
  System_Security_Cryptography_CspParameters *pSVar23;
  uint uVar24;
  System_String *extraout_r0;
  System_Collections_ArrayList *__this_04;
  void *method_00;
  int *piVar25;
  void *method_01;
  System_Text_StringBuilder *builder_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *method_02;
  void *method_03;
  void *extraout_r3_07;
  void *extraout_r3_08;
  undefined *puVar26;
  int iVar27;
  int *unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar28;
  undefined4 extraout_s0;
  double number;
  undefined4 extraout_s1;
  ulonglong uVar29;
  undefined1 auStack_d0 [16];
  System_Collections_ArrayList *pSStack_c0;
  System_Text_StringBuilder *pSStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  undefined4 *puStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_18;
  
  if (cRam0141dc28 == '\x01') {
    iVar19 = *(int *)PTR_DAT_0127e32c;
  }
  else {
    iVar19 = func_0x00e8e7f8(0x2d5);
    *(int *)PTR_DAT_0127e32c = iVar19;
    cRam0141dc28 = '\x01';
  }
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141dbd8 == '\0') {
    uVar10 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar10;
    cRam0141dbd8 = '\x01';
  }
  pSVar11 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  System.Text.StringBuilder::_ctor(pSVar11,2000,(void *)0x0);
  pvVar12 = *(void **)PTR_DAT_0127e32c;
  pvVar15 = extraout_r3;
  if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
    pvVar12 = (void *)func_0x00e97f1c();
    pvVar15 = extraout_r3_00;
  }
  bVar9 = MiniJSON::serializeValue(pvVar12,obj,pSVar11,pvVar15);
  if (!bVar9) {
    return (System_String *)0x0;
  }
  if (pSVar11 != (System_Text_StringBuilder *)0x0) {
    iVar19 = (int)register0x00000054 + -8;
    if (cRam01427008 == '\0') {
      unaff_r6 = (int *)0x1;
      uVar10 = func_0x00e8e7f8(1);
      cRam01427008 = '\x01';
      *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    }
    puVar26 = PTR_DAT_0127c380;
    iVar27 = pSVar11->_length;
    if (iVar27 == 0) {
      iVar19 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar26;
      }
      return (System_String *)**(undefined4 **)(iVar19 + 0x50);
    }
    if (pSVar11->_cached_str != (System_String *)0x0) {
      return pSVar11->_cached_str;
    }
    if (pSVar11->_str != (System_String *)0x0) {
      iVar20 = System.String::get_Length(pSVar11->_str,(void *)0x0);
      pSVar21 = pSVar11->_str;
      if (iVar27 < iVar20 >> 1) {
        if (pSVar21 != (System_String *)0x0) {
          pSVar21 = System.String::SubstringUnchecked(pSVar21,0,pSVar11->_length,(void *)0x0);
          pSVar11->_cached_str = pSVar21;
          return pSVar21;
        }
      }
      else {
        pSVar11->_cached_str = pSVar21;
        if (pSVar21 != (System_String *)0x0) {
          System.String::InternalSetLength(pSVar21,pSVar11->_length,(void *)0x0);
          return pSVar11->_str;
        }
      }
    }
    __this_01 = (System_Security_Cryptography_AsymmetricAlgorithm *)func_0x00e899f0();
    uStack_18 = 0x5f18cb;
    *(undefined1 *)((int)&__this_01[1].monitor + 2) = 1;
    System.Security.Cryptography.AsymmetricAlgorithm::_ctor(__this_01,(void *)0x0);
    puVar28 = (undefined1 *)((int)register0x00000054 + -0x14);
    uVar10 = uStack_18;
    uVar29 = ZEXT48(__this_01);
    uVar2 = CONCAT44(unaff_r10,unaff_r11);
    do {
      uVar1 = uVar29;
      pSVar23 = (System_Security_Cryptography_CspParameters *)(uVar1 >> 0x20);
      __this_02 = (System_Security_Cryptography_RSACryptoServiceProvider *)uVar1;
      *(undefined4 *)(puVar28 + -4) = uVar10;
      *(int *)(puVar28 + -8) = iVar19;
      *(int **)(puVar28 + -0xc) = unaff_r6;
      *(int *)(puVar28 + -0x10) = iVar27;
      *(System_Text_StringBuilder **)(puVar28 + -0x14) = pSVar11;
      *(int *)(puVar28 + -0x18) = (int)uVar2;
      *(int *)(puVar28 + -0x1c) = (int)(uVar2 >> 0x20);
      *(undefined4 *)(puVar28 + -0x20) = unaff_r8;
      puVar26 = (undefined *)0x1426c70;
      if (cRam01426c70 == '\0') {
        uVar10 = func_0x00e8e7f8(0x7ec);
        *(undefined4 *)PTR_DAT_0127facc = uVar10;
        uVar10 = func_0x00e8e7f8(0x7ed);
        *(undefined4 *)PTR_DAT_0127fad0 = uVar10;
        uVar10 = func_0x00e8e7f8(0xaa5);
        *(undefined4 *)PTR_DAT_01285ba0 = uVar10;
        uVar10 = func_0x00e8e7f8(0x976);
        *(undefined4 *)PTR_DAT_012845ec = uVar10;
        uVar10 = func_0x00e8e7f8(0x8e2);
        *(undefined4 *)PTR_DAT_0127fa68 = uVar10;
        uVar10 = func_0x00e8e7f8(0x872);
        *(undefined4 *)PTR_DAT_0127fb08 = uVar10;
        uVar10 = func_0x00e8e7f8(0x972);
        *(undefined4 *)PTR_DAT_01284088 = uVar10;
        uVar10 = func_0x00e8e864(0x45d);
        *(undefined4 *)PTR_DAT_01285b9c = uVar10;
        cRam01426c70 = '\x01';
      }
      uVar10 = *(undefined4 *)PTR_DAT_0127facc;
      func_0x00e87108(uVar10);
      unaff_r6 = (int *)func_0x00e860a0(uVar10,1);
      __this_02->LegalKeySizesValue = unaff_r6;
      pMVar22 = (Mono_Security_Cryptography_KeyPairPersistence *)
                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
      System.Object::_ctor(pMVar22,(void *)0x0);
      pMVar22->_params = (System_Security_Cryptography_CspParameters *)&__mh_execute_header;
      pMVar22->_keyvalue = (void *)0x180;
      pMVar22->_filename = (void *)0x8;
      if (unaff_r6 == (int *)0x0) {
LAB_005f1ba6:
        func_0x00e899f0();
      }
      else {
        if (unaff_r6[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((pMVar22 == (Mono_Security_Cryptography_KeyPairPersistence *)0x0) ||
           (iVar19 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),pMVar22->klass), iVar19 != 0)
           ) {
          unaff_r6[4] = (int)pMVar22;
          System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize
                    ((System_Security_Cryptography_AsymmetricAlgorithm *)__this_02,0x400,(void *)0x0
                    );
          iVar19 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize
                             (__this_02,method_01);
          __this_03 = (Mono_Security_Cryptography_RSAManaged *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
          Mono.Security.Cryptography.RSAManaged::_ctor(__this_03,iVar19,(void *)0x0);
          __this_02->rsa = __this_03;
          puVar26 = *(undefined **)PTR_DAT_01285b9c;
          unaff_r6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
          Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                    (unaff_r6,__this_02,puVar26,(void *)0x0);
          pMVar22 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
          if (__this_03 != (Mono_Security_Cryptography_RSAManaged *)0x0) {
            Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(__this_03,unaff_r6,(void *)0x0);
            __this_02->persistKey = pSVar23 != (System_Security_Cryptography_CspParameters *)0x0;
            if (pSVar23 == (System_Security_Cryptography_CspParameters *)0x0) {
              pSVar23 = (System_Security_Cryptography_CspParameters *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
              System.Security.Cryptography.CspParameters::_ctor(pSVar23,1,(void *)0x0);
              puVar26 = PTR_DAT_0127fb08;
              iVar19 = *(int *)PTR_DAT_0127fb08;
              if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar19 = *(int *)puVar26;
              }
              if (**(char **)(iVar19 + 0x50) == '\0') {
LAB_005f1b7a:
                pMVar22 = (Mono_Security_Cryptography_KeyPairPersistence *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                Mono.Security.Cryptography.KeyPairPersistence::_ctor(pMVar22,pSVar23,(void *)0x0);
                __this_02->store = pMVar22;
                return extraout_r0;
              }
              pMVar22 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
              if (pSVar23 != (System_Security_Cryptography_CspParameters *)0x0) {
                uVar24 = System.Security.Cryptography.CspParameters::get_Flags(pSVar23,(void *)0x0);
                System.Security.Cryptography.CspParameters::set_Flags
                          (pSVar23,uVar24 | 1,(void *)0x0);
                goto LAB_005f1b7a;
              }
            }
            else {
              pMVar22 = (Mono_Security_Cryptography_KeyPairPersistence *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
              Mono.Security.Cryptography.KeyPairPersistence::_ctor(pMVar22,pSVar23,(void *)0x0);
              __this_02->store = pMVar22;
              if (pMVar22 != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                Mono.Security.Cryptography.KeyPairPersistence::Load(pMVar22,(void *)0x0);
                if (__this_02->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                  pSVar21 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                      (__this_02->store,(void *)0x0);
                  if (pSVar21 == (System_String *)0x0) {
                    return (System_String *)0x0;
                  }
                  __this_02->persisted = true;
                  if (__this_02->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                    pSVar21 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                        (__this_02->store,(void *)0x0);
                    func_0x00e97d5c((int)puVar28 + -0x28,8,__this_02);
                    pSVar21 = (System_String *)
                              (*(code *)**(undefined4 **)(puVar28 + -0x24))
                                        (*(undefined4 *)(puVar28 + -0x28),pSVar21);
                    return pSVar21;
                  }
                }
              }
            }
          }
          func_0x00e899f0();
          goto LAB_005f1ba6;
        }
      }
      func_0x00e89c8c();
      uVar29 = func_0x005e8400();
      *(undefined4 *)(puVar28 + -0x2c) = 0x5f1bb3;
      *(int *)(puVar28 + -0x30) = (int)puVar28 + -8;
      *(Mono_Security_Cryptography_KeyPairPersistence **)(puVar28 + -0x34) = pMVar22;
      *(undefined **)(puVar28 + -0x38) = puVar26;
      *(undefined1 *)
       ((int)&((System_Security_Cryptography_AsymmetricAlgorithm *)uVar29)[1].monitor + 2) = 1;
      System.Security.Cryptography.AsymmetricAlgorithm::_ctor
                ((System_Security_Cryptography_AsymmetricAlgorithm *)uVar29,(void *)0x0);
      pSVar11 = *(System_Text_StringBuilder **)(puVar28 + -0x38);
      iVar27 = *(int *)(puVar28 + -0x34);
      iVar19 = *(int *)(puVar28 + -0x30);
      uVar10 = *(undefined4 *)(puVar28 + -0x2c);
      puVar28 = puVar28 + -0x28;
      unaff_r8 = 0x400;
      uVar2 = uVar1;
    } while( true );
  }
  func_0x00e899f0();
  cVar8 = cRam0141dc1c;
  puStack_84 = &uStack_18;
  puStack_7c = auStack_d0;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_0125a618;
  puStack_80 = &UNK_0019610f;
  uStack_18 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_a4);
  if (cVar8 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x1e);
    *(undefined4 *)PTR_DAT_0127c6c4 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x3cf);
    *(undefined4 *)PTR_DAT_0127e748 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x1ad);
    *(undefined4 *)PTR_DAT_0127d950 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x3d0);
    cRam0141dc1c = '\x01';
    *(undefined4 *)PTR_DAT_0127e74c = uVar10;
  }
  if (__this_04 == (System_Collections_ArrayList *)0x0) {
    if (builder_00 == (System_Text_StringBuilder *)0x0) goto LAB_001961ca;
    ppuVar17 = &PTR_DAT_0127e748;
LAB_00195cbe:
    uStack_a0 = 0xffffffff;
    System.Text.StringBuilder::Append(builder_00,*(System_String **)*ppuVar17,(void *)0x0);
  }
  else {
    uStack_a0 = 0xffffffff;
    pSVar13 = System.Object::GetType(__this_04,(void *)0x0);
    if (pSVar13 == (System_Type *)0x0) {
LAB_001961c4:
      uStack_a0 = 0xffffffff;
      func_0x00e899f0();
LAB_001961ca:
      uStack_a0 = 0xffffffff;
      func_0x00e899f0();
      if (cRam0141dbdc == '\x01') {
        iVar19 = *(int *)PTR_DAT_0127e32c;
      }
      else {
        iVar19 = func_0x00e8e7f8(0x2d5);
        *(int *)PTR_DAT_0127e32c = iVar19;
        cRam0141dbdc = '\x01';
      }
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)PTR_DAT_0127e32c;
      }
      return (System_String *)(uint)(**(int **)(iVar19 + 0x50) == -1);
    }
    uStack_a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_b8,0x15);
    uStack_a0 = 0xffffffff;
    iVar19 = (*(code *)*puStack_b4)(uStack_b8);
    puVar7 = PTR_DAT_0127d284;
    puVar6 = PTR_DAT_0127c98c;
    puVar5 = PTR_DAT_0127c6c4;
    puVar4 = PTR_DAT_0127c640;
    puVar3 = PTR_DAT_0127c380;
    puVar26 = PTR_DAT_0127c1e8;
    pSStack_bc = builder_00;
    if (iVar19 == 1) {
      uStack_a0 = 0xffffffff;
      pSVar14 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
      uVar10 = *(undefined4 *)PTR_DAT_0127d288;
      uStack_a0 = 0xffffffff;
      pvVar15 = (void *)func_0x00e91ac4(__this_04,uVar10);
      pSVar11 = builder_00;
      if (pvVar15 == (void *)0x0) {
        uStack_a0 = 0xffffffff;
        pSStack_c0 = pSVar14;
        func_0x00e89e94(&iStack_b0,*(undefined4 *)((int)__this_04->klass + 0x18),uVar10);
        uStack_a0 = 1;
        func_0x00e89b0c(iStack_b0);
        uStack_a0 = 2;
        func_0x00e89944();
        pSVar14 = pSStack_c0;
        if ((undefined *)(iStack_b0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar25 = (int *)(iStack_b0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar25);
            iVar19 = *piVar25;
            bVar9 = (bool)hasExclusiveAccess(piVar25);
          } while (!bVar9);
          *piVar25 = iVar19 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar19 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_b0 + -0xc),&uStack_b8);
          }
        }
        pvVar15 = (void *)0x0;
        pSVar11 = pSStack_bc;
      }
      uStack_a0 = 0xffffffff;
      System.Collections.ArrayList::_ctor(pSVar14,pvVar15,(void *)0x0);
      __this_00 = *(System_Collections_ArrayList **)PTR_DAT_0127e32c;
      pvVar15 = extraout_r3_01;
      if ((((uint)__this_00[8]._items & 0x100) != 0) && (__this_00[4]._version == 0)) {
        uStack_a0 = 0xffffffff;
        __this_00 = (System_Collections_ArrayList *)func_0x00e97f1c();
        pvVar15 = extraout_r3_02;
      }
LAB_00195ca4:
      uStack_a0 = 0xffffffff;
      MiniJSON::serializeArray(__this_00,pSVar14,pSVar11,pvVar15);
    }
    else {
      pvVar15 = __this_04->klass;
      pvVar12 = *(void **)PTR_DAT_0127c380;
      if (pvVar15 == pvVar12) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          uStack_a0 = 0xffffffff;
          func_0x00e97f1c();
          pvVar12 = *(void **)puVar3;
          pvVar15 = extraout_r3_03;
        }
        pSVar11 = builder_00;
        pSVar14 = __this_04;
        if (__this_04->klass != pvVar12) {
          uStack_a0 = 0xffffffff;
          func_0x00e89e94(&iStack_ac,*(undefined4 *)((int)__this_04->klass + 0x18));
          uStack_a0 = 3;
          func_0x00e89b0c(iStack_ac);
          uStack_a0 = 4;
          func_0x00e89944();
          pvVar15 = extraout_r3_04;
          if ((undefined *)(iStack_ac + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar25 = (int *)(iStack_ac + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar25);
              iVar19 = *piVar25;
              pvVar15 = (void *)(iVar19 + -1);
              bVar9 = (bool)hasExclusiveAccess(piVar25);
            } while (!bVar9);
            *piVar25 = (int)pvVar15;
            DataMemoryBarrier(0x1b);
            if (iVar19 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_ac + -0xc),&uStack_b8);
              pvVar15 = extraout_r3_08;
            }
          }
          pSVar14 = (System_Collections_ArrayList *)0x0;
          pSVar11 = pSStack_bc;
        }
        pvVar12 = (void *)0xffffffff;
      }
      else {
        if (pvVar15 != *(void **)PTR_DAT_0127c640) {
          uVar24 = (uint)*(byte *)((int)pvVar15 + 0xa8);
          iVar19 = *(int *)PTR_DAT_0127d284;
          if ((uVar24 < *(byte *)(iVar19 + 0xa8)) ||
             (*(int *)(*(int *)((int)pvVar15 + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4) !=
              iVar19)) {
            iVar19 = *(int *)PTR_DAT_0127c6c4;
            if ((uVar24 < *(byte *)(iVar19 + 0xa8)) ||
               (*(int *)(*(int *)((int)pvVar15 + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4) !=
                iVar19)) {
              iVar19 = *(int *)PTR_DAT_0127c98c;
              if ((*(byte *)(iVar19 + 0xa8) <= uVar24) &&
                 (*(int *)(*(int *)((int)pvVar15 + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
                  == iVar19)) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                  uStack_a0 = 0xffffffff;
                  func_0x00e97f1c();
                  iVar19 = *(int *)puVar6;
                }
                uStack_a0 = 0xffffffff;
                __this_00 = (System_Collections_ArrayList *)func_0x0019720c(__this_04,iVar19);
                pSVar14 = __this_00;
                pvVar15 = extraout_r3_07;
                pSVar11 = builder_00;
                goto LAB_00195ca4;
              }
              if (pvVar15 == *(void **)PTR_DAT_0127c1e8) {
                uStack_a0 = 0xffffffff;
                pcVar16 = (char *)func_0x00e91bd4(__this_04);
                if (*pcVar16 != '\0') {
                  if (builder_00 == (System_Text_StringBuilder *)0x0) goto LAB_001961ca;
                  ppuVar17 = &PTR_DAT_0127d950;
                  goto LAB_00195cbe;
                }
              }
              if (__this_04->klass == *(void **)puVar26) {
                uStack_a0 = 0xffffffff;
                pcVar16 = (char *)func_0x00e91bd4(__this_04);
                if (*pcVar16 == '\0') {
                  if (builder_00 == (System_Text_StringBuilder *)0x0) goto LAB_001961ca;
                  ppuVar17 = &PTR_DAT_0127e74c;
                  goto LAB_00195cbe;
                }
              }
              uStack_a0 = 0xffffffff;
              pSVar13 = System.Object::GetType(__this_04,(void *)0x0);
              if (pSVar13 == (System_Type *)0x0) goto LAB_001961c4;
              uStack_a0 = 0xffffffff;
              func_0x00e97d5c(&uStack_b8,0x1e);
              uStack_a0 = 0xffffffff;
              iVar19 = (*(code *)*puStack_b4)(uStack_b8);
              if (iVar19 != 1) {
                pSVar21 = (System_String *)0x0;
                goto LAB_00195ef2;
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                uStack_a0 = 0xffffffff;
                func_0x00e97f1c();
              }
              uStack_a0 = 0xffffffff;
              number = System.Convert::ToDouble((void *)0x0,__this_04,(void *)0x0);
              pvVar15 = *(void **)PTR_DAT_0127e32c;
              if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar15 + 0x60) == 0)) {
                uStack_a0 = 0xffffffff;
                pvVar15 = (void *)func_0x00e97f1c();
                number = (double)CONCAT44(extraout_s1,extraout_s0);
              }
              uStack_a0 = 0xffffffff;
              MiniJSON::serializeNumber(pvVar15,number,builder,method_00);
            }
            else {
              if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                uStack_a0 = 0xffffffff;
                func_0x00e97f1c();
                iVar19 = *(int *)puVar5;
              }
              uStack_a0 = 0xffffffff;
              pvVar15 = (void *)func_0x0019720c(__this_04,iVar19);
              uStack_a0 = 0xffffffff;
              MiniJSON::serializeDictionary(pvVar15,pvVar15,builder_00,method_03);
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
              uStack_a0 = 0xffffffff;
              func_0x00e97f1c();
              iVar19 = *(int *)puVar7;
            }
            uStack_a0 = 0xffffffff;
            pvVar15 = (void *)func_0x0019720c(__this_04,iVar19);
            uStack_a0 = 0xffffffff;
            MiniJSON::serializeObject(pvVar15,pvVar15,builder_00,method_02);
          }
          goto LAB_00195ef0;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          uStack_a0 = 0xffffffff;
          func_0x00e97f1c();
          pvVar15 = *(void **)puVar4;
        }
        pSVar11 = builder_00;
        pSVar14 = __this_04;
        if (*(int *)((int)__this_04->klass + 0x18) != *(int *)((int)pvVar15 + 0x18)) {
          uStack_a0 = 0xffffffff;
          pSStack_c0 = __this_04;
          func_0x00e89e94(&iStack_a8);
          uStack_a0 = 5;
          func_0x00e89b0c(iStack_a8);
          uStack_a0 = 6;
          func_0x00e89944();
          pSVar14 = pSStack_c0;
          pSVar11 = pSStack_bc;
          if ((undefined *)(iStack_a8 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar25 = (int *)(iStack_a8 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar25);
              iVar19 = *piVar25;
              bVar9 = (bool)hasExclusiveAccess(piVar25);
            } while (!bVar9);
            *piVar25 = iVar19 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar19 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a8 + -0xc),&uStack_b8);
            }
          }
        }
        uStack_a0 = 0xffffffff;
        puVar18 = (ushort *)func_0x00e91bd4(pSVar14);
        uStack_a0 = 0xffffffff;
        pSVar14 = (System_Collections_ArrayList *)
                  System.Convert::ToString((void *)0x0,*puVar18,(void *)0x0);
        pvVar12 = *(void **)PTR_DAT_0127e32c;
        pvVar15 = extraout_r3_05;
        if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
          uStack_a0 = 0xffffffff;
          pvVar12 = (void *)func_0x00e97f1c();
          pvVar15 = extraout_r3_06;
        }
      }
      uStack_a0 = 0xffffffff;
      MiniJSON::serializeString(pvVar12,(System_String *)pSVar14,pSVar11,pvVar15);
    }
  }
LAB_00195ef0:
  pSVar21 = (System_String *)0x1;
LAB_00195ef2:
  __Unwind_SjLj_Unregister(auStack_a4);
  return pSVar21;
}



// System_String_o* MiniJsonExtensions__toJson (Il2CppObject* __this, System_Collections_Generic_Dictionary_string__string__o* obj, const MethodInfo* method);
// RVA 0x193ca4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MiniJsonExtensions::toJson(void *__this,void *obj,void *method)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  bool bVar9;
  undefined4 uVar10;
  System_Text_StringBuilder *pSVar11;
  void *pvVar12;
  System_Type *pSVar13;
  System_Collections_ArrayList *pSVar14;
  void *pvVar15;
  System_Collections_ArrayList *__this_00;
  char *pcVar16;
  undefined **ppuVar17;
  ushort *puVar18;
  System_Text_StringBuilder *builder;
  int iVar19;
  int iVar20;
  System_String *pSVar21;
  System_Security_Cryptography_AsymmetricAlgorithm *__this_01;
  System_Security_Cryptography_RSACryptoServiceProvider *__this_02;
  Mono_Security_Cryptography_KeyPairPersistence *pMVar22;
  Mono_Security_Cryptography_RSAManaged *__this_03;
  System_Security_Cryptography_CspParameters *pSVar23;
  uint uVar24;
  System_String *extraout_r0;
  System_Collections_ArrayList *__this_04;
  void *method_00;
  int *piVar25;
  void *method_01;
  System_Text_StringBuilder *builder_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *method_02;
  void *method_03;
  void *extraout_r3_07;
  void *extraout_r3_08;
  undefined *puVar26;
  int iVar27;
  int *unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar28;
  undefined4 extraout_s0;
  double number;
  undefined4 extraout_s1;
  ulonglong uVar29;
  undefined1 auStack_d0 [16];
  System_Collections_ArrayList *pSStack_c0;
  System_Text_StringBuilder *pSStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  undefined4 *puStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_18;
  
  if (cRam0141dc2c == '\x01') {
    iVar19 = *(int *)PTR_DAT_0127e32c;
  }
  else {
    iVar19 = func_0x00e8e7f8(0x2d5);
    *(int *)PTR_DAT_0127e32c = iVar19;
    cRam0141dc2c = '\x01';
  }
  if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141dbd8 == '\0') {
    uVar10 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar10;
    cRam0141dbd8 = '\x01';
  }
  pSVar11 = (System_Text_StringBuilder *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  System.Text.StringBuilder::_ctor(pSVar11,2000,(void *)0x0);
  pvVar12 = *(void **)PTR_DAT_0127e32c;
  pvVar15 = extraout_r3;
  if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
    pvVar12 = (void *)func_0x00e97f1c();
    pvVar15 = extraout_r3_00;
  }
  bVar9 = MiniJSON::serializeValue(pvVar12,obj,pSVar11,pvVar15);
  if (!bVar9) {
    return (System_String *)0x0;
  }
  if (pSVar11 != (System_Text_StringBuilder *)0x0) {
    iVar19 = (int)register0x00000054 + -8;
    if (cRam01427008 == '\0') {
      unaff_r6 = (int *)0x1;
      uVar10 = func_0x00e8e7f8(1);
      cRam01427008 = '\x01';
      *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    }
    puVar26 = PTR_DAT_0127c380;
    iVar27 = pSVar11->_length;
    if (iVar27 == 0) {
      iVar19 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)puVar26;
      }
      return (System_String *)**(undefined4 **)(iVar19 + 0x50);
    }
    if (pSVar11->_cached_str != (System_String *)0x0) {
      return pSVar11->_cached_str;
    }
    if (pSVar11->_str != (System_String *)0x0) {
      iVar20 = System.String::get_Length(pSVar11->_str,(void *)0x0);
      pSVar21 = pSVar11->_str;
      if (iVar27 < iVar20 >> 1) {
        if (pSVar21 != (System_String *)0x0) {
          pSVar21 = System.String::SubstringUnchecked(pSVar21,0,pSVar11->_length,(void *)0x0);
          pSVar11->_cached_str = pSVar21;
          return pSVar21;
        }
      }
      else {
        pSVar11->_cached_str = pSVar21;
        if (pSVar21 != (System_String *)0x0) {
          System.String::InternalSetLength(pSVar21,pSVar11->_length,(void *)0x0);
          return pSVar11->_str;
        }
      }
    }
    __this_01 = (System_Security_Cryptography_AsymmetricAlgorithm *)func_0x00e899f0();
    uStack_18 = 0x5f18cb;
    *(undefined1 *)((int)&__this_01[1].monitor + 2) = 1;
    System.Security.Cryptography.AsymmetricAlgorithm::_ctor(__this_01,(void *)0x0);
    puVar28 = (undefined1 *)((int)register0x00000054 + -0x14);
    uVar10 = uStack_18;
    uVar29 = ZEXT48(__this_01);
    uVar2 = CONCAT44(unaff_r10,unaff_r11);
    do {
      uVar1 = uVar29;
      pSVar23 = (System_Security_Cryptography_CspParameters *)(uVar1 >> 0x20);
      __this_02 = (System_Security_Cryptography_RSACryptoServiceProvider *)uVar1;
      *(undefined4 *)(puVar28 + -4) = uVar10;
      *(int *)(puVar28 + -8) = iVar19;
      *(int **)(puVar28 + -0xc) = unaff_r6;
      *(int *)(puVar28 + -0x10) = iVar27;
      *(System_Text_StringBuilder **)(puVar28 + -0x14) = pSVar11;
      *(int *)(puVar28 + -0x18) = (int)uVar2;
      *(int *)(puVar28 + -0x1c) = (int)(uVar2 >> 0x20);
      *(undefined4 *)(puVar28 + -0x20) = unaff_r8;
      puVar26 = (undefined *)0x1426c70;
      if (cRam01426c70 == '\0') {
        uVar10 = func_0x00e8e7f8(0x7ec);
        *(undefined4 *)PTR_DAT_0127facc = uVar10;
        uVar10 = func_0x00e8e7f8(0x7ed);
        *(undefined4 *)PTR_DAT_0127fad0 = uVar10;
        uVar10 = func_0x00e8e7f8(0xaa5);
        *(undefined4 *)PTR_DAT_01285ba0 = uVar10;
        uVar10 = func_0x00e8e7f8(0x976);
        *(undefined4 *)PTR_DAT_012845ec = uVar10;
        uVar10 = func_0x00e8e7f8(0x8e2);
        *(undefined4 *)PTR_DAT_0127fa68 = uVar10;
        uVar10 = func_0x00e8e7f8(0x872);
        *(undefined4 *)PTR_DAT_0127fb08 = uVar10;
        uVar10 = func_0x00e8e7f8(0x972);
        *(undefined4 *)PTR_DAT_01284088 = uVar10;
        uVar10 = func_0x00e8e864(0x45d);
        *(undefined4 *)PTR_DAT_01285b9c = uVar10;
        cRam01426c70 = '\x01';
      }
      uVar10 = *(undefined4 *)PTR_DAT_0127facc;
      func_0x00e87108(uVar10);
      unaff_r6 = (int *)func_0x00e860a0(uVar10,1);
      __this_02->LegalKeySizesValue = unaff_r6;
      pMVar22 = (Mono_Security_Cryptography_KeyPairPersistence *)
                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
      System.Object::_ctor(pMVar22,(void *)0x0);
      pMVar22->_params = (System_Security_Cryptography_CspParameters *)&__mh_execute_header;
      pMVar22->_keyvalue = (void *)0x180;
      pMVar22->_filename = (void *)0x8;
      if (unaff_r6 == (int *)0x0) {
LAB_005f1ba6:
        func_0x00e899f0();
      }
      else {
        if (unaff_r6[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((pMVar22 == (Mono_Security_Cryptography_KeyPairPersistence *)0x0) ||
           (iVar19 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),pMVar22->klass), iVar19 != 0)
           ) {
          unaff_r6[4] = (int)pMVar22;
          System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize
                    ((System_Security_Cryptography_AsymmetricAlgorithm *)__this_02,0x400,(void *)0x0
                    );
          iVar19 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize
                             (__this_02,method_01);
          __this_03 = (Mono_Security_Cryptography_RSAManaged *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
          Mono.Security.Cryptography.RSAManaged::_ctor(__this_03,iVar19,(void *)0x0);
          __this_02->rsa = __this_03;
          puVar26 = *(undefined **)PTR_DAT_01285b9c;
          unaff_r6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
          Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                    (unaff_r6,__this_02,puVar26,(void *)0x0);
          pMVar22 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
          if (__this_03 != (Mono_Security_Cryptography_RSAManaged *)0x0) {
            Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(__this_03,unaff_r6,(void *)0x0);
            __this_02->persistKey = pSVar23 != (System_Security_Cryptography_CspParameters *)0x0;
            if (pSVar23 == (System_Security_Cryptography_CspParameters *)0x0) {
              pSVar23 = (System_Security_Cryptography_CspParameters *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
              System.Security.Cryptography.CspParameters::_ctor(pSVar23,1,(void *)0x0);
              puVar26 = PTR_DAT_0127fb08;
              iVar19 = *(int *)PTR_DAT_0127fb08;
              if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar19 = *(int *)puVar26;
              }
              if (**(char **)(iVar19 + 0x50) == '\0') {
LAB_005f1b7a:
                pMVar22 = (Mono_Security_Cryptography_KeyPairPersistence *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                Mono.Security.Cryptography.KeyPairPersistence::_ctor(pMVar22,pSVar23,(void *)0x0);
                __this_02->store = pMVar22;
                return extraout_r0;
              }
              pMVar22 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
              if (pSVar23 != (System_Security_Cryptography_CspParameters *)0x0) {
                uVar24 = System.Security.Cryptography.CspParameters::get_Flags(pSVar23,(void *)0x0);
                System.Security.Cryptography.CspParameters::set_Flags
                          (pSVar23,uVar24 | 1,(void *)0x0);
                goto LAB_005f1b7a;
              }
            }
            else {
              pMVar22 = (Mono_Security_Cryptography_KeyPairPersistence *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
              Mono.Security.Cryptography.KeyPairPersistence::_ctor(pMVar22,pSVar23,(void *)0x0);
              __this_02->store = pMVar22;
              if (pMVar22 != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                Mono.Security.Cryptography.KeyPairPersistence::Load(pMVar22,(void *)0x0);
                if (__this_02->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                  pSVar21 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                      (__this_02->store,(void *)0x0);
                  if (pSVar21 == (System_String *)0x0) {
                    return (System_String *)0x0;
                  }
                  __this_02->persisted = true;
                  if (__this_02->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                    pSVar21 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                        (__this_02->store,(void *)0x0);
                    func_0x00e97d5c((int)puVar28 + -0x28,8,__this_02);
                    pSVar21 = (System_String *)
                              (*(code *)**(undefined4 **)(puVar28 + -0x24))
                                        (*(undefined4 *)(puVar28 + -0x28),pSVar21);
                    return pSVar21;
                  }
                }
              }
            }
          }
          func_0x00e899f0();
          goto LAB_005f1ba6;
        }
      }
      func_0x00e89c8c();
      uVar29 = func_0x005e8400();
      *(undefined4 *)(puVar28 + -0x2c) = 0x5f1bb3;
      *(int *)(puVar28 + -0x30) = (int)puVar28 + -8;
      *(Mono_Security_Cryptography_KeyPairPersistence **)(puVar28 + -0x34) = pMVar22;
      *(undefined **)(puVar28 + -0x38) = puVar26;
      *(undefined1 *)
       ((int)&((System_Security_Cryptography_AsymmetricAlgorithm *)uVar29)[1].monitor + 2) = 1;
      System.Security.Cryptography.AsymmetricAlgorithm::_ctor
                ((System_Security_Cryptography_AsymmetricAlgorithm *)uVar29,(void *)0x0);
      pSVar11 = *(System_Text_StringBuilder **)(puVar28 + -0x38);
      iVar27 = *(int *)(puVar28 + -0x34);
      iVar19 = *(int *)(puVar28 + -0x30);
      uVar10 = *(undefined4 *)(puVar28 + -0x2c);
      puVar28 = puVar28 + -0x28;
      unaff_r8 = 0x400;
      uVar2 = uVar1;
    } while( true );
  }
  func_0x00e899f0();
  cVar8 = cRam0141dc1c;
  puStack_84 = &uStack_18;
  puStack_7c = auStack_d0;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_0125a618;
  puStack_80 = &UNK_0019610f;
  uStack_18 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_a4);
  if (cVar8 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x1e);
    *(undefined4 *)PTR_DAT_0127c6c4 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x3cf);
    *(undefined4 *)PTR_DAT_0127e748 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x1ad);
    *(undefined4 *)PTR_DAT_0127d950 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x3d0);
    cRam0141dc1c = '\x01';
    *(undefined4 *)PTR_DAT_0127e74c = uVar10;
  }
  if (__this_04 == (System_Collections_ArrayList *)0x0) {
    if (builder_00 == (System_Text_StringBuilder *)0x0) goto LAB_001961ca;
    ppuVar17 = &PTR_DAT_0127e748;
LAB_00195cbe:
    uStack_a0 = 0xffffffff;
    System.Text.StringBuilder::Append(builder_00,*(System_String **)*ppuVar17,(void *)0x0);
  }
  else {
    uStack_a0 = 0xffffffff;
    pSVar13 = System.Object::GetType(__this_04,(void *)0x0);
    if (pSVar13 == (System_Type *)0x0) {
LAB_001961c4:
      uStack_a0 = 0xffffffff;
      func_0x00e899f0();
LAB_001961ca:
      uStack_a0 = 0xffffffff;
      func_0x00e899f0();
      if (cRam0141dbdc == '\x01') {
        iVar19 = *(int *)PTR_DAT_0127e32c;
      }
      else {
        iVar19 = func_0x00e8e7f8(0x2d5);
        *(int *)PTR_DAT_0127e32c = iVar19;
        cRam0141dbdc = '\x01';
      }
      if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar19 = *(int *)PTR_DAT_0127e32c;
      }
      return (System_String *)(uint)(**(int **)(iVar19 + 0x50) == -1);
    }
    uStack_a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_b8,0x15);
    uStack_a0 = 0xffffffff;
    iVar19 = (*(code *)*puStack_b4)(uStack_b8);
    puVar7 = PTR_DAT_0127d284;
    puVar6 = PTR_DAT_0127c98c;
    puVar5 = PTR_DAT_0127c6c4;
    puVar4 = PTR_DAT_0127c640;
    puVar3 = PTR_DAT_0127c380;
    puVar26 = PTR_DAT_0127c1e8;
    pSStack_bc = builder_00;
    if (iVar19 == 1) {
      uStack_a0 = 0xffffffff;
      pSVar14 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
      uVar10 = *(undefined4 *)PTR_DAT_0127d288;
      uStack_a0 = 0xffffffff;
      pvVar15 = (void *)func_0x00e91ac4(__this_04,uVar10);
      pSVar11 = builder_00;
      if (pvVar15 == (void *)0x0) {
        uStack_a0 = 0xffffffff;
        pSStack_c0 = pSVar14;
        func_0x00e89e94(&iStack_b0,*(undefined4 *)((int)__this_04->klass + 0x18),uVar10);
        uStack_a0 = 1;
        func_0x00e89b0c(iStack_b0);
        uStack_a0 = 2;
        func_0x00e89944();
        pSVar14 = pSStack_c0;
        if ((undefined *)(iStack_b0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar25 = (int *)(iStack_b0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar25);
            iVar19 = *piVar25;
            bVar9 = (bool)hasExclusiveAccess(piVar25);
          } while (!bVar9);
          *piVar25 = iVar19 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar19 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_b0 + -0xc),&uStack_b8);
          }
        }
        pvVar15 = (void *)0x0;
        pSVar11 = pSStack_bc;
      }
      uStack_a0 = 0xffffffff;
      System.Collections.ArrayList::_ctor(pSVar14,pvVar15,(void *)0x0);
      __this_00 = *(System_Collections_ArrayList **)PTR_DAT_0127e32c;
      pvVar15 = extraout_r3_01;
      if ((((uint)__this_00[8]._items & 0x100) != 0) && (__this_00[4]._version == 0)) {
        uStack_a0 = 0xffffffff;
        __this_00 = (System_Collections_ArrayList *)func_0x00e97f1c();
        pvVar15 = extraout_r3_02;
      }
LAB_00195ca4:
      uStack_a0 = 0xffffffff;
      MiniJSON::serializeArray(__this_00,pSVar14,pSVar11,pvVar15);
    }
    else {
      pvVar15 = __this_04->klass;
      pvVar12 = *(void **)PTR_DAT_0127c380;
      if (pvVar15 == pvVar12) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          uStack_a0 = 0xffffffff;
          func_0x00e97f1c();
          pvVar12 = *(void **)puVar3;
          pvVar15 = extraout_r3_03;
        }
        pSVar11 = builder_00;
        pSVar14 = __this_04;
        if (__this_04->klass != pvVar12) {
          uStack_a0 = 0xffffffff;
          func_0x00e89e94(&iStack_ac,*(undefined4 *)((int)__this_04->klass + 0x18));
          uStack_a0 = 3;
          func_0x00e89b0c(iStack_ac);
          uStack_a0 = 4;
          func_0x00e89944();
          pvVar15 = extraout_r3_04;
          if ((undefined *)(iStack_ac + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar25 = (int *)(iStack_ac + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar25);
              iVar19 = *piVar25;
              pvVar15 = (void *)(iVar19 + -1);
              bVar9 = (bool)hasExclusiveAccess(piVar25);
            } while (!bVar9);
            *piVar25 = (int)pvVar15;
            DataMemoryBarrier(0x1b);
            if (iVar19 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_ac + -0xc),&uStack_b8);
              pvVar15 = extraout_r3_08;
            }
          }
          pSVar14 = (System_Collections_ArrayList *)0x0;
          pSVar11 = pSStack_bc;
        }
        pvVar12 = (void *)0xffffffff;
      }
      else {
        if (pvVar15 != *(void **)PTR_DAT_0127c640) {
          uVar24 = (uint)*(byte *)((int)pvVar15 + 0xa8);
          iVar19 = *(int *)PTR_DAT_0127d284;
          if ((uVar24 < *(byte *)(iVar19 + 0xa8)) ||
             (*(int *)(*(int *)((int)pvVar15 + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4) !=
              iVar19)) {
            iVar19 = *(int *)PTR_DAT_0127c6c4;
            if ((uVar24 < *(byte *)(iVar19 + 0xa8)) ||
               (*(int *)(*(int *)((int)pvVar15 + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4) !=
                iVar19)) {
              iVar19 = *(int *)PTR_DAT_0127c98c;
              if ((*(byte *)(iVar19 + 0xa8) <= uVar24) &&
                 (*(int *)(*(int *)((int)pvVar15 + 0x58) + (uint)*(byte *)(iVar19 + 0xa8) * 4 + -4)
                  == iVar19)) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                  uStack_a0 = 0xffffffff;
                  func_0x00e97f1c();
                  iVar19 = *(int *)puVar6;
                }
                uStack_a0 = 0xffffffff;
                __this_00 = (System_Collections_ArrayList *)func_0x0019720c(__this_04,iVar19);
                pSVar14 = __this_00;
                pvVar15 = extraout_r3_07;
                pSVar11 = builder_00;
                goto LAB_00195ca4;
              }
              if (pvVar15 == *(void **)PTR_DAT_0127c1e8) {
                uStack_a0 = 0xffffffff;
                pcVar16 = (char *)func_0x00e91bd4(__this_04);
                if (*pcVar16 != '\0') {
                  if (builder_00 == (System_Text_StringBuilder *)0x0) goto LAB_001961ca;
                  ppuVar17 = &PTR_DAT_0127d950;
                  goto LAB_00195cbe;
                }
              }
              if (__this_04->klass == *(void **)puVar26) {
                uStack_a0 = 0xffffffff;
                pcVar16 = (char *)func_0x00e91bd4(__this_04);
                if (*pcVar16 == '\0') {
                  if (builder_00 == (System_Text_StringBuilder *)0x0) goto LAB_001961ca;
                  ppuVar17 = &PTR_DAT_0127e74c;
                  goto LAB_00195cbe;
                }
              }
              uStack_a0 = 0xffffffff;
              pSVar13 = System.Object::GetType(__this_04,(void *)0x0);
              if (pSVar13 == (System_Type *)0x0) goto LAB_001961c4;
              uStack_a0 = 0xffffffff;
              func_0x00e97d5c(&uStack_b8,0x1e);
              uStack_a0 = 0xffffffff;
              iVar19 = (*(code *)*puStack_b4)(uStack_b8);
              if (iVar19 != 1) {
                pSVar21 = (System_String *)0x0;
                goto LAB_00195ef2;
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                uStack_a0 = 0xffffffff;
                func_0x00e97f1c();
              }
              uStack_a0 = 0xffffffff;
              number = System.Convert::ToDouble((void *)0x0,__this_04,(void *)0x0);
              pvVar15 = *(void **)PTR_DAT_0127e32c;
              if (((*(byte *)((int)pvVar15 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar15 + 0x60) == 0)) {
                uStack_a0 = 0xffffffff;
                pvVar15 = (void *)func_0x00e97f1c();
                number = (double)CONCAT44(extraout_s1,extraout_s0);
              }
              uStack_a0 = 0xffffffff;
              MiniJSON::serializeNumber(pvVar15,number,builder,method_00);
            }
            else {
              if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                uStack_a0 = 0xffffffff;
                func_0x00e97f1c();
                iVar19 = *(int *)puVar5;
              }
              uStack_a0 = 0xffffffff;
              pvVar15 = (void *)func_0x0019720c(__this_04,iVar19);
              uStack_a0 = 0xffffffff;
              MiniJSON::serializeDictionary(pvVar15,pvVar15,builder_00,method_03);
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
              uStack_a0 = 0xffffffff;
              func_0x00e97f1c();
              iVar19 = *(int *)puVar7;
            }
            uStack_a0 = 0xffffffff;
            pvVar15 = (void *)func_0x0019720c(__this_04,iVar19);
            uStack_a0 = 0xffffffff;
            MiniJSON::serializeObject(pvVar15,pvVar15,builder_00,method_02);
          }
          goto LAB_00195ef0;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          uStack_a0 = 0xffffffff;
          func_0x00e97f1c();
          pvVar15 = *(void **)puVar4;
        }
        pSVar11 = builder_00;
        pSVar14 = __this_04;
        if (*(int *)((int)__this_04->klass + 0x18) != *(int *)((int)pvVar15 + 0x18)) {
          uStack_a0 = 0xffffffff;
          pSStack_c0 = __this_04;
          func_0x00e89e94(&iStack_a8);
          uStack_a0 = 5;
          func_0x00e89b0c(iStack_a8);
          uStack_a0 = 6;
          func_0x00e89944();
          pSVar14 = pSStack_c0;
          pSVar11 = pSStack_bc;
          if ((undefined *)(iStack_a8 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar25 = (int *)(iStack_a8 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar25);
              iVar19 = *piVar25;
              bVar9 = (bool)hasExclusiveAccess(piVar25);
            } while (!bVar9);
            *piVar25 = iVar19 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar19 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a8 + -0xc),&uStack_b8);
            }
          }
        }
        uStack_a0 = 0xffffffff;
        puVar18 = (ushort *)func_0x00e91bd4(pSVar14);
        uStack_a0 = 0xffffffff;
        pSVar14 = (System_Collections_ArrayList *)
                  System.Convert::ToString((void *)0x0,*puVar18,(void *)0x0);
        pvVar12 = *(void **)PTR_DAT_0127e32c;
        pvVar15 = extraout_r3_05;
        if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
          uStack_a0 = 0xffffffff;
          pvVar12 = (void *)func_0x00e97f1c();
          pvVar15 = extraout_r3_06;
        }
      }
      uStack_a0 = 0xffffffff;
      MiniJSON::serializeString(pvVar12,(System_String *)pSVar14,pSVar11,pvVar15);
    }
  }
LAB_00195ef0:
  pSVar21 = (System_String *)0x1;
LAB_00195ef2:
  __Unwind_SjLj_Unregister(auStack_a4);
  return pSVar21;
}



// System_Collections_ArrayList_o* MiniJsonExtensions__arrayListFromJson (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0x193d04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_ArrayList *
MiniJsonExtensions::arrayListFromJson(void *__this,System_String *json,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  System_Collections_ArrayList *pSVar2;
  System_Collections_ArrayList *pSVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar4;
  
  if (cRam0141dc30 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar1;
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141dc30 = '\x01';
    method = extraout_r2;
  }
  __this_00 = *(void **)PTR_DAT_0127e32c;
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    method = extraout_r2_00;
  }
  pSVar2 = MiniJSON::jsonDecode(__this_00,json,method);
  if (pSVar2 == (System_Collections_ArrayList *)0x0) {
    pSVar3 = (System_Collections_ArrayList *)0x0;
  }
  else {
    uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
    pSVar3 = (System_Collections_ArrayList *)0x0;
    if ((uVar4 <= *(byte *)((int)pSVar2->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)pSVar2->klass + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127c98c))
    {
      pSVar3 = pSVar2;
    }
  }
  return pSVar3;
}



// System_Collections_Hashtable_o* MiniJsonExtensions__hashtableFromJson (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0x193da8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Hashtable *
MiniJsonExtensions::hashtableFromJson(void *__this,System_String *json,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  System_Collections_Hashtable *pSVar2;
  System_Collections_Hashtable *pSVar3;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar4;
  
  if (cRam0141dc34 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar1;
    uVar1 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar1;
    cRam0141dc34 = '\x01';
    method = extraout_r2;
  }
  __this_00 = *(void **)PTR_DAT_0127e32c;
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    method = extraout_r2_00;
  }
  pSVar2 = MiniJSON::jsonDecode(__this_00,json,method);
  if (pSVar2 == (System_Collections_Hashtable *)0x0) {
    pSVar3 = (System_Collections_Hashtable *)0x0;
  }
  else {
    uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d284 + 0xa8);
    pSVar3 = (System_Collections_Hashtable *)0x0;
    if ((uVar4 <= *(byte *)((int)pSVar2->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)pSVar2->klass + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d284))
    {
      pSVar3 = pSVar2;
    }
  }
  return pSVar3;
}



