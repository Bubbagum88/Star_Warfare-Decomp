// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool MiniJSON__serializeDictionary (Il2CppObject* __this, System_Collections_Generic_Dictionary_string__string__o* dict, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x1937a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::serializeDictionary
               (void *__this,void *dict,System_Text_StringBuilder *builder,void *method)

{
  ulonglong uVar1;
  ulonglong uVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined1 extraout_r0;
  undefined4 uVar5;
  System_String *pSVar6;
  Mono_Xml_DTDNode *aString;
  int iVar7;
  int *piVar8;
  int iVar9;
  System_Security_Cryptography_AsymmetricAlgorithm *__this_00;
  System_Security_Cryptography_RSACryptoServiceProvider *__this_01;
  Mono_Security_Cryptography_KeyPairPersistence *pMVar10;
  Mono_Security_Cryptography_RSAManaged *__this_02;
  System_Security_Cryptography_CspParameters *pSVar11;
  void *method_00;
  System_String *extraout_r1;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_02;
  void *method_03;
  System_Text_StringBuilder *__this_03;
  undefined *puVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined1 ***pppuVar15;
  int unaff_r8;
  undefined4 unaff_r10;
  int iVar16;
  undefined4 unaff_r11;
  System_String *target;
  undefined1 *puVar17;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  double value;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar18;
  undefined4 uStackY_154;
  undefined1 auStackY_150 [4];
  System_String *pSStackY_14c;
  int *piStackY_148;
  undefined1 **ppuStackY_144;
  undefined4 uStackY_140;
  undefined1 *puStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [4];
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  int *piStack_100;
  undefined4 *puStack_fc;
  undefined *puStack_f8;
  undefined4 *puStack_f4;
  System_String *pSStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  System_Text_StringBuilder *pSStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar17 = auStack_68 + 0x60;
  puStack_6c = auStack_110;
  uVar13 = 0x141dc14;
  uVar14 = (uint)bRam0141dc14;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a630;
  puStack_70 = &UNK_00197ab9;
  pSStack_98 = builder;
  puStack_74 = puVar17;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x2d8);
    *(undefined4 *)PTR_DAT_0127e210 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001ae);
    *(undefined4 *)PTR_DAT_0127e1e4 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001af);
    *(undefined4 *)PTR_DAT_0127e208 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001b0);
    *(undefined4 *)PTR_DAT_0127e2c0 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001b1);
    *(undefined4 *)PTR_DAT_0127e2c4 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x800001b2);
    *(undefined4 *)PTR_DAT_0127e200 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x3cb);
    *(undefined4 *)PTR_DAT_0127e738 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x3cc);
    *(undefined4 *)PTR_DAT_0127e73c = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x1d);
    *(undefined4 *)PTR_DAT_0127c47c = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x3cd);
    *(undefined4 *)PTR_DAT_0127e740 = uVar5;
    bRam0141dc14 = 1;
  }
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a4 = 0;
  uStack_bc = 0;
  uStack_a8 = 0;
  uStack_ac = 0;
  if (pSStack_98 == (System_Text_StringBuilder *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_00197b96:
    uStack_90 = uVar13;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    uVar13 = 0xffffffff;
    uStack_90 = 0xffffffff;
    System.Text.StringBuilder::Append(pSStack_98,*(System_String **)PTR_DAT_0127e738,(void *)0x0);
    if (dict == (void *)0x0) goto LAB_00197b96;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.Dictionary<string,_string>::GetEnumerator(&uStack_d0,dict);
    uStack_bc = uStack_d0;
    uStack_b8 = uStack_cc;
    uStack_b4 = uStack_c8;
    uStack_b0 = uStack_c4;
    uStack_ac = uStack_c0;
    puStack_f4 = (undefined4 *)PTR_DAT_0127e200;
    puStack_f8 = PTR_DAT_0127e208;
    puStack_fc = (undefined4 *)PTR_DAT_0127e2c0;
    piStack_100 = (int *)PTR_DAT_0127e32c;
    puStack_104 = (undefined4 *)PTR_DAT_0127c47c;
    puStack_108 = (undefined4 *)PTR_DAT_0127e2c4;
    puStack_10c = (undefined4 *)PTR_DAT_0127e73c;
    pSStack_f0 = (System_String *)0x1;
    while( true ) {
      uStack_90 = 8;
      bVar3 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                        (&uStack_bc,(void *)*puStack_f4);
      if (!bVar3) break;
      uStack_90 = 9;
      System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                (&uStack_d8,&uStack_bc);
      uStack_a4 = uStack_d4;
      uStack_a8 = uStack_d8;
      if (((uint)pSStack_f0 & 1) == 0) {
        uStack_90 = 1;
        System.Text.StringBuilder::Append(pSStack_98,(System_String *)*puStack_10c,(void *)0x0);
      }
      uStack_90 = 2;
      pSVar6 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Key
                         (&uStack_a8,(void *)*puStack_fc);
      if (((*(byte *)(*piStack_100 + 0xad) & 1) != 0) && (*(int *)(*piStack_100 + 0x60) == 0)) {
        uStack_90 = 3;
        pSStack_f0 = pSVar6;
        func_0x00e97f1c();
        pSVar6 = pSStack_f0;
      }
      uStack_90 = 4;
      serializeString((void *)0x4,pSVar6,pSStack_98,pSVar6);
      uStack_90 = 5;
      System.Text.StringBuilder::Append(pSStack_98,(System_String *)*puStack_104,(void *)0x0);
      uStack_90 = 6;
      aString = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                          (&uStack_a8,(void *)*puStack_108);
      uStack_90 = 7;
      pSStack_f0 = (System_String *)0x0;
      serializeString(aString,(System_String *)aString,pSStack_98,method_03);
    }
    unaff_r8 = 0;
    uVar14 = 0xffffffff;
    uStack_ec = uStack_bc;
    uStack_e8 = uStack_b8;
    uStack_e4 = uStack_b4;
    uStack_e0 = uStack_b0;
    uStack_dc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e210);
    if (iVar7 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      System.Text.StringBuilder::Append(pSStack_98,*(System_String **)PTR_DAT_0127e740,(void *)0x0);
      __Unwind_SjLj_Unregister(auStack_94);
      return true;
    }
  }
  uStack_90 = uVar14;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  uVar13 = func_0x001893f8(unaff_r8);
  value = (double)CONCAT44(extraout_s1,uVar13);
  uStack_114 = 0x197bb9;
  puStack_118 = puVar17;
  if (cRam0141dc24 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127ca98;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x105,method_00,(int)puVar17 * 0x400);
    value = (double)CONCAT44(extraout_s1_00,extraout_s0);
    *(int *)PTR_DAT_0127ca98 = iVar7;
    cRam0141dc24 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    uVar13 = func_0x00e97f1c();
    value = (double)CONCAT44(extraout_s1_01,uVar13);
  }
  pSVar6 = System.Convert::ToString((void *)0x0,value,method_00);
  if (__this_03 == (System_Text_StringBuilder *)0x0) {
    func_0x00e899f0();
    pSVar6 = extraout_r1;
  }
  if (cRam01427020 == '\0') {
    unaff_r8 = 1;
    uVar13 = func_0x00e8e7f8(1,pSVar6,0);
    cRam01427020 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
  }
  if (pSVar6 == (System_String *)0x0) goto LAB_005f1820;
  if ((__this_03->_length == 0) &&
     (iVar7 = System.String::get_Length(pSVar6,(void *)0x0), iVar7 < __this_03->_maxCapacity)) {
    piVar8 = (int *)System.String::get_Length(pSVar6,(void *)0x0);
    if (__this_03->_str == (System_String *)0x0) goto LAB_005f182a;
    iVar7 = System.String::get_Length(__this_03->_str,(void *)0x0);
    if (iVar7 < (int)piVar8) {
      iVar7 = System.String::get_Length(pSVar6,(void *)0x0);
      __this_03->_length = iVar7;
      __this_03->_str = pSVar6;
      __this_03->_cached_str = pSVar6;
      goto LAB_005f1820;
    }
  }
  piVar8 = (int *)__this_03->_length;
  iVar7 = System.String::get_Length(pSVar6,(void *)0x0);
  unaff_r8 = iVar7 + (int)piVar8;
  method_02 = extraout_r2;
  if (__this_03->_cached_str == (void *)0x0) {
    if (__this_03->_str == (System_String *)0x0) {
LAB_005f182a:
      iVar7 = func_0x00e899f0();
      uStackY_140 = 0x5f182f;
      pppuVar15 = &ppuStackY_144;
      pSStackY_14c = pSVar6;
      piStackY_148 = piVar8;
      ppuStackY_144 = &puStack_118;
      if (cRam01427008 == '\0') {
        piVar8 = (int *)0x1;
        uVar13 = func_0x00e8e7f8(1);
        cRam01427008 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar13;
      }
      puVar12 = PTR_DAT_0127c380;
      iVar16 = *(int *)(iVar7 + 8);
      if (iVar16 == 0) {
        iVar7 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar12;
        }
        return SUB41(**(undefined4 **)(iVar7 + 0x50),0);
      }
      if (*(int *)(iVar7 + 0x10) != 0) {
        return SUB41(*(int *)(iVar7 + 0x10),0);
      }
      if (*(System_String **)(iVar7 + 0xc) != (System_String *)0x0) {
        iVar9 = System.String::get_Length(*(System_String **)(iVar7 + 0xc),(void *)0x0);
        pSVar6 = *(System_String **)(iVar7 + 0xc);
        if (iVar16 < iVar9 >> 1) {
          if (pSVar6 != (System_String *)0x0) {
            pSVar6 = System.String::SubstringUnchecked(pSVar6,0,*(int *)(iVar7 + 8),(void *)0x0);
            *(System_String **)(iVar7 + 0x10) = pSVar6;
            return SUB41(pSVar6,0);
          }
        }
        else {
          *(System_String **)(iVar7 + 0x10) = pSVar6;
          if (pSVar6 != (System_String *)0x0) {
            System.String::InternalSetLength(pSVar6,*(int *)(iVar7 + 8),(void *)0x0);
            return SUB41(*(undefined4 *)(iVar7 + 0xc),0);
          }
        }
      }
      __this_00 = (System_Security_Cryptography_AsymmetricAlgorithm *)func_0x00e899f0();
      uStackY_154 = 0x5f18cb;
      *(undefined1 *)((int)&__this_00[1].monitor + 2) = 1;
      System.Security.Cryptography.AsymmetricAlgorithm::_ctor(__this_00,(void *)0x0);
      puVar17 = auStackY_150;
      uVar18 = ZEXT48(__this_00);
      uVar2 = CONCAT44(unaff_r10,unaff_r11);
      do {
        uVar1 = uVar18;
        pSVar11 = (System_Security_Cryptography_CspParameters *)(uVar1 >> 0x20);
        __this_01 = (System_Security_Cryptography_RSACryptoServiceProvider *)uVar1;
        *(undefined4 *)(puVar17 + -4) = uStackY_154;
        *(undefined1 ****)(puVar17 + -8) = pppuVar15;
        *(int **)(puVar17 + -0xc) = piVar8;
        *(int *)(puVar17 + -0x10) = iVar16;
        *(int *)(puVar17 + -0x14) = iVar7;
        *(int *)(puVar17 + -0x18) = (int)uVar2;
        *(int *)(puVar17 + -0x1c) = (int)(uVar2 >> 0x20);
        *(int *)(puVar17 + -0x20) = unaff_r8;
        puVar12 = (undefined *)0x1426c70;
        if (cRam01426c70 == '\0') {
          uVar13 = func_0x00e8e7f8(0x7ec);
          *(undefined4 *)PTR_DAT_0127facc = uVar13;
          uVar13 = func_0x00e8e7f8(0x7ed);
          *(undefined4 *)PTR_DAT_0127fad0 = uVar13;
          uVar13 = func_0x00e8e7f8(0xaa5);
          *(undefined4 *)PTR_DAT_01285ba0 = uVar13;
          uVar13 = func_0x00e8e7f8(0x976);
          *(undefined4 *)PTR_DAT_012845ec = uVar13;
          uVar13 = func_0x00e8e7f8(0x8e2);
          *(undefined4 *)PTR_DAT_0127fa68 = uVar13;
          uVar13 = func_0x00e8e7f8(0x872);
          *(undefined4 *)PTR_DAT_0127fb08 = uVar13;
          uVar13 = func_0x00e8e7f8(0x972);
          *(undefined4 *)PTR_DAT_01284088 = uVar13;
          uVar13 = func_0x00e8e864(0x45d);
          *(undefined4 *)PTR_DAT_01285b9c = uVar13;
          cRam01426c70 = '\x01';
        }
        uVar13 = *(undefined4 *)PTR_DAT_0127facc;
        func_0x00e87108(uVar13);
        piVar8 = (int *)func_0x00e860a0(uVar13,1);
        __this_01->LegalKeySizesValue = piVar8;
        pMVar10 = (Mono_Security_Cryptography_KeyPairPersistence *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
        System.Object::_ctor(pMVar10,(void *)0x0);
        pMVar10->_params = (System_Security_Cryptography_CspParameters *)&__mh_execute_header;
        pMVar10->_keyvalue = (void *)0x180;
        pMVar10->_filename = (void *)0x8;
        if (piVar8 == (int *)0x0) {
LAB_005f1ba6:
          func_0x00e899f0();
        }
        else {
          if (piVar8[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((pMVar10 == (Mono_Security_Cryptography_KeyPairPersistence *)0x0) ||
             (iVar7 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),pMVar10->klass), iVar7 != 0))
          {
            piVar8[4] = (int)pMVar10;
            System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize
                      ((System_Security_Cryptography_AsymmetricAlgorithm *)__this_01,0x400,
                       (void *)0x0);
            iVar7 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize
                              (__this_01,method_01);
            __this_02 = (Mono_Security_Cryptography_RSAManaged *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
            Mono.Security.Cryptography.RSAManaged::_ctor(__this_02,iVar7,(void *)0x0);
            __this_01->rsa = __this_02;
            puVar12 = *(undefined **)PTR_DAT_01285b9c;
            piVar8 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
            Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                      (piVar8,__this_01,puVar12,(void *)0x0);
            pMVar10 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
            if (__this_02 != (Mono_Security_Cryptography_RSAManaged *)0x0) {
              Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(__this_02,piVar8,(void *)0x0);
              __this_01->persistKey = pSVar11 != (System_Security_Cryptography_CspParameters *)0x0;
              if (pSVar11 == (System_Security_Cryptography_CspParameters *)0x0) {
                pSVar11 = (System_Security_Cryptography_CspParameters *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                System.Security.Cryptography.CspParameters::_ctor(pSVar11,1,(void *)0x0);
                puVar12 = PTR_DAT_0127fb08;
                iVar7 = *(int *)PTR_DAT_0127fb08;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar12;
                }
                if (**(char **)(iVar7 + 0x50) == '\0') {
LAB_005f1b7a:
                  pMVar10 = (Mono_Security_Cryptography_KeyPairPersistence *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor(pMVar10,pSVar11,(void *)0x0);
                  __this_01->store = pMVar10;
                  return (bool)extraout_r0;
                }
                pMVar10 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
                if (pSVar11 != (System_Security_Cryptography_CspParameters *)0x0) {
                  uVar14 = System.Security.Cryptography.CspParameters::get_Flags
                                     (pSVar11,(void *)0x0);
                  System.Security.Cryptography.CspParameters::set_Flags
                            (pSVar11,uVar14 | 1,(void *)0x0);
                  goto LAB_005f1b7a;
                }
              }
              else {
                pMVar10 = (Mono_Security_Cryptography_KeyPairPersistence *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                Mono.Security.Cryptography.KeyPairPersistence::_ctor(pMVar10,pSVar11,(void *)0x0);
                __this_01->store = pMVar10;
                if (pMVar10 != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                  Mono.Security.Cryptography.KeyPairPersistence::Load(pMVar10,(void *)0x0);
                  if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                    pSVar6 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                       (__this_01->store,(void *)0x0);
                    if (pSVar6 == (System_String *)0x0) {
                      return false;
                    }
                    __this_01->persisted = true;
                    if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                      pSVar6 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                         (__this_01->store,(void *)0x0);
                      func_0x00e97d5c(puVar17 + -0x28,8,__this_01);
                      uVar4 = (*(code *)**(undefined4 **)(puVar17 + -0x24))
                                        (*(undefined4 *)(puVar17 + -0x28),pSVar6);
                      return (bool)uVar4;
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
        uVar18 = func_0x005e8400();
        *(undefined4 *)(puVar17 + -0x2c) = 0x5f1bb3;
        *(undefined1 **)(puVar17 + -0x30) = puVar17 + -8;
        *(Mono_Security_Cryptography_KeyPairPersistence **)(puVar17 + -0x34) = pMVar10;
        *(undefined **)(puVar17 + -0x38) = puVar12;
        *(undefined1 *)
         ((int)&((System_Security_Cryptography_AsymmetricAlgorithm *)uVar18)[1].monitor + 2) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor
                  ((System_Security_Cryptography_AsymmetricAlgorithm *)uVar18,(void *)0x0);
        iVar7 = *(int *)(puVar17 + -0x38);
        iVar16 = *(int *)(puVar17 + -0x34);
        pppuVar15 = *(undefined1 ****)(puVar17 + -0x30);
        uStackY_154 = *(undefined4 *)(puVar17 + -0x2c);
        puVar17 = puVar17 + -0x28;
        unaff_r8 = 0x400;
        uVar2 = uVar1;
      } while( true );
    }
    iVar7 = System.String::get_Length(__this_03->_str,(void *)0x0);
    method_02 = extraout_r2_00;
    if (iVar7 < unaff_r8) goto LAB_005f17d0;
  }
  else {
LAB_005f17d0:
    System.Text.StringBuilder::InternalEnsureCapacity(__this_03,unaff_r8,method_02);
  }
  iVar16 = __this_03->_length;
  target = __this_03->_str;
  iVar7 = System.String::get_Length(pSVar6,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.String::CharCopy((void *)0x0,target,iVar16,pSVar6,0,iVar7,(void *)0x0);
  __this_03->_length = unaff_r8;
LAB_005f1820:
  return SUB41(__this_03,0);
}
