// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MiniJSON__serializeNumber (Il2CppObject* __this, double number, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x193bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::serializeNumber
               (void *__this,double number,System_Text_StringBuilder *builder,void *method)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  System_String *pSVar4;
  int *piVar5;
  int iVar6;
  System_Security_Cryptography_AsymmetricAlgorithm *__this_00;
  System_Security_Cryptography_RSACryptoServiceProvider *__this_01;
  Mono_Security_Cryptography_KeyPairPersistence *pMVar7;
  Mono_Security_Cryptography_RSAManaged *__this_02;
  System_Security_Cryptography_CspParameters *pSVar8;
  uint uVar9;
  System_String *extraout_r1;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_01;
  System_Text_StringBuilder *in_r3;
  undefined *method_02;
  int **ppiVar10;
  int unaff_r8;
  undefined4 unaff_r10;
  int iVar11;
  undefined4 unaff_r11;
  System_String *target;
  undefined1 *puVar12;
  undefined4 extraout_s0;
  undefined4 uVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar14;
  undefined4 uStackY_44;
  undefined1 auStackY_40 [4];
  System_String *pSStackY_3c;
  int *piStackY_38;
  int *piStackY_34;
  undefined4 uStackY_30;
  
  if (cRam0141dc24 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ca98;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x105);
    number = (double)CONCAT44(extraout_s1,extraout_s0);
    *(int *)PTR_DAT_0127ca98 = iVar3;
    cRam0141dc24 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    uVar13 = func_0x00e97f1c();
    number = (double)CONCAT44(extraout_s1_00,uVar13);
  }
  pSVar4 = System.Convert::ToString((void *)0x0,number,builder);
  if (in_r3 == (System_Text_StringBuilder *)0x0) {
    func_0x00e899f0();
    pSVar4 = extraout_r1;
  }
  if (cRam01427020 == '\0') {
    unaff_r8 = 1;
    uVar13 = func_0x00e8e7f8(1,pSVar4,0);
    cRam01427020 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
  }
  if (pSVar4 == (System_String *)0x0) {
    return;
  }
  if ((in_r3->_length == 0) &&
     (iVar3 = System.String::get_Length(pSVar4,(void *)0x0), iVar3 < in_r3->_maxCapacity)) {
    piVar5 = (int *)System.String::get_Length(pSVar4,(void *)0x0);
    if (in_r3->_str == (System_String *)0x0) goto LAB_005f182a;
    iVar3 = System.String::get_Length(in_r3->_str,(void *)0x0);
    if (iVar3 < (int)piVar5) {
      iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
      in_r3->_length = iVar3;
      in_r3->_str = pSVar4;
      in_r3->_cached_str = pSVar4;
      return;
    }
  }
  piVar5 = (int *)in_r3->_length;
  iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
  unaff_r8 = iVar3 + (int)piVar5;
  method_01 = extraout_r2;
  if (in_r3->_cached_str == (void *)0x0) {
    if (in_r3->_str == (System_String *)0x0) {
LAB_005f182a:
      iVar3 = func_0x00e899f0();
      uStackY_30 = 0x5f182f;
      ppiVar10 = &piStackY_34;
      pSStackY_3c = pSVar4;
      piStackY_38 = piVar5;
      piStackY_34 = (int *)(auStackY_40 + 0x38);
      if (cRam01427008 == '\0') {
        piVar5 = (int *)0x1;
        uVar13 = func_0x00e8e7f8(1);
        cRam01427008 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar13;
      }
      iVar11 = *(int *)(iVar3 + 8);
      if (iVar11 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        return;
      }
      if (*(int *)(iVar3 + 0x10) != 0) {
        return;
      }
      if (*(System_String **)(iVar3 + 0xc) != (System_String *)0x0) {
        iVar6 = System.String::get_Length(*(System_String **)(iVar3 + 0xc),(void *)0x0);
        pSVar4 = *(System_String **)(iVar3 + 0xc);
        if (iVar11 < iVar6 >> 1) {
          if (pSVar4 != (System_String *)0x0) {
            pSVar4 = System.String::SubstringUnchecked(pSVar4,0,*(int *)(iVar3 + 8),(void *)0x0);
            *(System_String **)(iVar3 + 0x10) = pSVar4;
            return;
          }
        }
        else {
          *(System_String **)(iVar3 + 0x10) = pSVar4;
          if (pSVar4 != (System_String *)0x0) {
            System.String::InternalSetLength(pSVar4,*(int *)(iVar3 + 8),(void *)0x0);
            return;
          }
        }
      }
      __this_00 = (System_Security_Cryptography_AsymmetricAlgorithm *)func_0x00e899f0();
      uStackY_44 = 0x5f18cb;
      *(undefined1 *)((int)&__this_00[1].monitor + 2) = 1;
      System.Security.Cryptography.AsymmetricAlgorithm::_ctor(__this_00,(void *)0x0);
      puVar12 = auStackY_40;
      uVar14 = ZEXT48(__this_00);
      uVar2 = CONCAT44(unaff_r10,unaff_r11);
      do {
        uVar1 = uVar14;
        pSVar8 = (System_Security_Cryptography_CspParameters *)(uVar1 >> 0x20);
        __this_01 = (System_Security_Cryptography_RSACryptoServiceProvider *)uVar1;
        *(undefined4 *)(puVar12 + -4) = uStackY_44;
        *(int ***)(puVar12 + -8) = ppiVar10;
        *(int **)(puVar12 + -0xc) = piVar5;
        *(int *)(puVar12 + -0x10) = iVar11;
        *(int *)(puVar12 + -0x14) = iVar3;
        *(int *)(puVar12 + -0x18) = (int)uVar2;
        *(int *)(puVar12 + -0x1c) = (int)(uVar2 >> 0x20);
        *(int *)(puVar12 + -0x20) = unaff_r8;
        method_02 = (undefined *)0x1426c70;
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
        piVar5 = (int *)func_0x00e860a0(uVar13,1);
        __this_01->LegalKeySizesValue = piVar5;
        pMVar7 = (Mono_Security_Cryptography_KeyPairPersistence *)
                 func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
        System.Object::_ctor(pMVar7,(void *)0x0);
        pMVar7->_params = (System_Security_Cryptography_CspParameters *)&__mh_execute_header;
        pMVar7->_keyvalue = (void *)0x180;
        pMVar7->_filename = (void *)0x8;
        if (piVar5 == (int *)0x0) {
LAB_005f1ba6:
          func_0x00e899f0();
        }
        else {
          if (piVar5[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((pMVar7 == (Mono_Security_Cryptography_KeyPairPersistence *)0x0) ||
             (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar5 + 0x18),pMVar7->klass), iVar3 != 0)) {
            piVar5[4] = (int)pMVar7;
            System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize
                      ((System_Security_Cryptography_AsymmetricAlgorithm *)__this_01,0x400,
                       (void *)0x0);
            iVar3 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize
                              (__this_01,method_00);
            __this_02 = (Mono_Security_Cryptography_RSAManaged *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
            Mono.Security.Cryptography.RSAManaged::_ctor(__this_02,iVar3,(void *)0x0);
            __this_01->rsa = __this_02;
            method_02 = *(undefined **)PTR_DAT_01285b9c;
            piVar5 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
            Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                      (piVar5,__this_01,method_02,(void *)0x0);
            pMVar7 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
            if (__this_02 != (Mono_Security_Cryptography_RSAManaged *)0x0) {
              Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(__this_02,piVar5,(void *)0x0);
              __this_01->persistKey = pSVar8 != (System_Security_Cryptography_CspParameters *)0x0;
              if (pSVar8 == (System_Security_Cryptography_CspParameters *)0x0) {
                pSVar8 = (System_Security_Cryptography_CspParameters *)
                         func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                System.Security.Cryptography.CspParameters::_ctor(pSVar8,1,(void *)0x0);
                method_02 = PTR_DAT_0127fb08;
                iVar3 = *(int *)PTR_DAT_0127fb08;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)method_02;
                }
                if (**(char **)(iVar3 + 0x50) == '\0') {
LAB_005f1b7a:
                  pMVar7 = (Mono_Security_Cryptography_KeyPairPersistence *)
                           func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor(pMVar7,pSVar8,(void *)0x0);
                  __this_01->store = pMVar7;
                  return;
                }
                pMVar7 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
                if (pSVar8 != (System_Security_Cryptography_CspParameters *)0x0) {
                  uVar9 = System.Security.Cryptography.CspParameters::get_Flags(pSVar8,(void *)0x0);
                  System.Security.Cryptography.CspParameters::set_Flags
                            (pSVar8,uVar9 | 1,(void *)0x0);
                  goto LAB_005f1b7a;
                }
              }
              else {
                pMVar7 = (Mono_Security_Cryptography_KeyPairPersistence *)
                         func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                Mono.Security.Cryptography.KeyPairPersistence::_ctor(pMVar7,pSVar8,(void *)0x0);
                __this_01->store = pMVar7;
                if (pMVar7 != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                  Mono.Security.Cryptography.KeyPairPersistence::Load(pMVar7,(void *)0x0);
                  if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                    pSVar4 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                       (__this_01->store,(void *)0x0);
                    if (pSVar4 == (System_String *)0x0) {
                      return;
                    }
                    __this_01->persisted = true;
                    if (__this_01->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                      pSVar4 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                         (__this_01->store,(void *)0x0);
                      func_0x00e97d5c(puVar12 + -0x28,8,__this_01);
                      (*(code *)**(undefined4 **)(puVar12 + -0x24))
                                (*(undefined4 *)(puVar12 + -0x28),pSVar4);
                      return;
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
        uVar14 = func_0x005e8400();
        *(undefined4 *)(puVar12 + -0x2c) = 0x5f1bb3;
        *(undefined1 **)(puVar12 + -0x30) = puVar12 + -8;
        *(Mono_Security_Cryptography_KeyPairPersistence **)(puVar12 + -0x34) = pMVar7;
        *(undefined **)(puVar12 + -0x38) = method_02;
        *(undefined1 *)
         ((int)&((System_Security_Cryptography_AsymmetricAlgorithm *)uVar14)[1].monitor + 2) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor
                  ((System_Security_Cryptography_AsymmetricAlgorithm *)uVar14,(void *)0x0);
        iVar3 = *(int *)(puVar12 + -0x38);
        iVar11 = *(int *)(puVar12 + -0x34);
        ppiVar10 = *(int ***)(puVar12 + -0x30);
        uStackY_44 = *(undefined4 *)(puVar12 + -0x2c);
        puVar12 = puVar12 + -0x28;
        unaff_r8 = 0x400;
        uVar2 = uVar1;
      } while( true );
    }
    iVar3 = System.String::get_Length(in_r3->_str,(void *)0x0);
    method_01 = extraout_r2_00;
    if (unaff_r8 <= iVar3) goto LAB_005f17d8;
  }
  System.Text.StringBuilder::InternalEnsureCapacity(in_r3,unaff_r8,method_01);
LAB_005f17d8:
  iVar11 = in_r3->_length;
  target = in_r3->_str;
  iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.String::CharCopy((void *)0x0,target,iVar11,pSVar4,0,iVar3,(void *)0x0);
  in_r3->_length = unaff_r8;
  return;
}
