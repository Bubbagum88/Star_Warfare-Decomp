// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MiniJSON___ctor (MiniJSON_o* __this, const MethodInfo* method);
// RVA 0x191590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::_ctor(MiniJSON *__this,void *method)

{
  return;
}



// void MiniJSON___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x191598

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (cRam0141dbd0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar3;
    iVar2 = func_0x00e8e7f8(1);
    cRam0141dbd0 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  puVar1 = PTR_DAT_0127e32c;
  puVar4 = *(undefined4 **)(*(int *)PTR_DAT_0127e32c + 0x50);
  *puVar4 = 0xffffffff;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    puVar4 = *(undefined4 **)(*(int *)puVar1 + 0x50);
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  puVar4[1] = **(undefined4 **)(iVar2 + 0x50);
  return;
}



// Il2CppObject* MiniJSON__jsonDecode (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0x19162c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * MiniJSON::jsonDecode(void *__this,System_String *json,void *method)

{
  undefined *puVar1;
  int iVar2;
  void *__this_00;
  int iVar3;
  void *pvVar4;
  void *in_stack_ffffffe0;
  bool abStack_1c [4];
  int iStack_18;
  
  if (cRam0141dbd4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127e32c;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x2d5);
    *(int *)PTR_DAT_0127e32c = iVar2;
    cRam0141dbd4 = '\x01';
  }
  iStack_18 = 0;
  abStack_1c[0] = false;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127e32c;
  }
  pvVar4 = (void *)0x0;
  *(System_String **)(*(int *)(iVar2 + 0x50) + 4) = json;
  if (json != (System_String *)0x0) {
    pvVar4 = System.String::ToCharArray(json,(void *)0x0);
    puVar1 = PTR_DAT_0127e32c;
    iStack_18 = 0;
    abStack_1c[0] = true;
    __this_00 = *(void **)PTR_DAT_0127e32c;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
    }
    pvVar4 = parseValue(__this_00,pvVar4,&iStack_18,abStack_1c,in_stack_ffffffe0);
    iVar2 = iStack_18;
    if (abStack_1c[0] == false) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      **(int **)(iVar3 + 0x50) = iVar2;
    }
    else {
      iVar2 = *(int *)puVar1;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      **(undefined4 **)(iVar2 + 0x50) = 0xffffffff;
    }
  }
  return pvVar4;
}



// Il2CppObject* MiniJSON__parseValue (Il2CppObject* __this, System_Char_array* json, int32_t* index, bool* success, const MethodInfo* method);
// RVA 0x191728

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * MiniJSON::parseValue(void *__this,void *json,int *index,bool *success,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  System_Collections_Hashtable *pSVar5;
  void *pvVar6;
  bool *extraout_r3;
  bool *extraout_r3_00;
  bool *method_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];
  
  method_00 = success;
  if (cRam0141dbf0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar2;
    uVar2 = func_0x00e8e7f8(0x2d6);
    *(undefined4 *)PTR_DAT_0127e1f0 = uVar2;
    uVar2 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3c5);
    *(undefined4 *)PTR_DAT_0127e720 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3c6);
    *(undefined4 *)PTR_DAT_0127e724 = uVar2;
    cRam0141dbf0 = '\x01';
    method_00 = extraout_r3;
  }
  puVar1 = PTR_DAT_0127e32c;
  pvVar3 = *(void **)PTR_DAT_0127e32c;
  if (((*(byte *)((int)pvVar3 + 0xad) & 1) != 0) && (*(int *)((int)pvVar3 + 0x60) == 0)) {
    pvVar3 = (void *)func_0x00e97f1c();
    method_00 = extraout_r3_00;
  }
  iVar4 = lookAhead(pvVar3,json,*index,method_00);
  switch(iVar4) {
  case 1:
    pvVar6 = *(void **)puVar1;
    pvVar3 = extraout_r3_01;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar3 = extraout_r3_02;
    }
    pSVar5 = parseObject(pvVar6,json,index,pvVar3);
    break;
  default:
    pSVar5 = (System_Collections_Hashtable *)0x0;
    *success = false;
    break;
  case 3:
    pvVar6 = *(void **)puVar1;
    pvVar3 = extraout_r3_01;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar3 = extraout_r3_03;
    }
    pSVar5 = (System_Collections_Hashtable *)parseArray(pvVar6,json,index,pvVar3);
    break;
  case 7:
    pvVar6 = *(void **)puVar1;
    pvVar3 = extraout_r3_01;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar3 = extraout_r3_04;
    }
    pSVar5 = (System_Collections_Hashtable *)parseString(pvVar6,json,index,pvVar3);
    break;
  case 8:
    pvVar6 = *(void **)puVar1;
    pvVar3 = extraout_r3_01;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar3 = extraout_r3_05;
    }
    parseNumber(pvVar6,json,index,pvVar3);
    pSVar5 = (System_Collections_Hashtable *)
             func_0x00e91990(*(undefined4 *)PTR_DAT_0127e1f0,auStack_20);
    break;
  case 9:
    pvVar6 = *(void **)puVar1;
    pvVar3 = extraout_r3_01;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar3 = extraout_r3_06;
    }
    nextToken(pvVar6,json,index,pvVar3);
    puVar1 = PTR_DAT_0127c1e8;
    if (((*(byte *)(*(int *)PTR_DAT_0127c1e8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1e8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    auStack_24[0] =
         System.Boolean::Parse((void *)0x0,*(System_String **)PTR_DAT_0127e720,(void *)0x0);
    pSVar5 = (System_Collections_Hashtable *)func_0x00e91990(*(undefined4 *)puVar1,auStack_24);
    break;
  case 10:
    pvVar6 = *(void **)puVar1;
    pvVar3 = extraout_r3_01;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar3 = extraout_r3_07;
    }
    nextToken(pvVar6,json,index,pvVar3);
    puVar1 = PTR_DAT_0127c1e8;
    if (((*(byte *)(*(int *)PTR_DAT_0127c1e8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1e8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    auStack_28[0] =
         System.Boolean::Parse((void *)0x0,*(System_String **)PTR_DAT_0127e724,(void *)0x0);
    pSVar5 = (System_Collections_Hashtable *)func_0x00e91990(*(undefined4 *)puVar1,auStack_28);
    break;
  case 0xb:
    pvVar6 = *(void **)puVar1;
    pvVar3 = extraout_r3_01;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar3 = extraout_r3_08;
    }
    nextToken(pvVar6,json,index,pvVar3);
    pSVar5 = (System_Collections_Hashtable *)0x0;
  }
  return pSVar5;
}



// System_String_o* MiniJSON__jsonEncode (Il2CppObject* __this, Il2CppObject* json, const MethodInfo* method);
// RVA 0x191994

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MiniJSON::jsonEncode(void *__this,void *json,void *method)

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
  System_String *pSVar20;
  System_Security_Cryptography_AsymmetricAlgorithm *__this_01;
  System_Security_Cryptography_RSACryptoServiceProvider *__this_02;
  Mono_Security_Cryptography_KeyPairPersistence *pMVar21;
  int iVar22;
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
  bVar9 = serializeValue(pvVar12,json,pSVar11,pvVar15);
  if (!bVar9) {
    return (System_String *)0x0;
  }
  if (pSVar11 != (System_Text_StringBuilder *)0x0) {
    iVar22 = (int)register0x00000054 + -8;
    if (cRam01427008 == '\0') {
      unaff_r6 = (int *)0x1;
      uVar10 = func_0x00e8e7f8(1);
      cRam01427008 = '\x01';
      *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    }
    puVar26 = PTR_DAT_0127c380;
    iVar27 = pSVar11->_length;
    if (iVar27 == 0) {
      iVar22 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar22 = *(int *)puVar26;
      }
      return (System_String *)**(undefined4 **)(iVar22 + 0x50);
    }
    if (pSVar11->_cached_str != (System_String *)0x0) {
      return pSVar11->_cached_str;
    }
    if (pSVar11->_str != (System_String *)0x0) {
      iVar19 = System.String::get_Length(pSVar11->_str,(void *)0x0);
      pSVar20 = pSVar11->_str;
      if (iVar27 < iVar19 >> 1) {
        if (pSVar20 != (System_String *)0x0) {
          pSVar20 = System.String::SubstringUnchecked(pSVar20,0,pSVar11->_length,(void *)0x0);
          pSVar11->_cached_str = pSVar20;
          return pSVar20;
        }
      }
      else {
        pSVar11->_cached_str = pSVar20;
        if (pSVar20 != (System_String *)0x0) {
          System.String::InternalSetLength(pSVar20,pSVar11->_length,(void *)0x0);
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
      *(int *)(puVar28 + -8) = iVar22;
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
      pMVar21 = (Mono_Security_Cryptography_KeyPairPersistence *)
                func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
      System.Object::_ctor(pMVar21,(void *)0x0);
      pMVar21->_params = (System_Security_Cryptography_CspParameters *)&__mh_execute_header;
      pMVar21->_keyvalue = (void *)0x180;
      pMVar21->_filename = (void *)0x8;
      if (unaff_r6 == (int *)0x0) {
LAB_005f1ba6:
        func_0x00e899f0();
      }
      else {
        if (unaff_r6[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((pMVar21 == (Mono_Security_Cryptography_KeyPairPersistence *)0x0) ||
           (iVar22 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),pMVar21->klass), iVar22 != 0)
           ) {
          unaff_r6[4] = (int)pMVar21;
          System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize
                    ((System_Security_Cryptography_AsymmetricAlgorithm *)__this_02,0x400,(void *)0x0
                    );
          iVar22 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize
                             (__this_02,method_01);
          __this_03 = (Mono_Security_Cryptography_RSAManaged *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
          Mono.Security.Cryptography.RSAManaged::_ctor(__this_03,iVar22,(void *)0x0);
          __this_02->rsa = __this_03;
          puVar26 = *(undefined **)PTR_DAT_01285b9c;
          unaff_r6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
          Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                    (unaff_r6,__this_02,puVar26,(void *)0x0);
          pMVar21 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
          if (__this_03 != (Mono_Security_Cryptography_RSAManaged *)0x0) {
            Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(__this_03,unaff_r6,(void *)0x0);
            __this_02->persistKey = pSVar23 != (System_Security_Cryptography_CspParameters *)0x0;
            if (pSVar23 == (System_Security_Cryptography_CspParameters *)0x0) {
              pSVar23 = (System_Security_Cryptography_CspParameters *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
              System.Security.Cryptography.CspParameters::_ctor(pSVar23,1,(void *)0x0);
              puVar26 = PTR_DAT_0127fb08;
              iVar22 = *(int *)PTR_DAT_0127fb08;
              if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar22 = *(int *)puVar26;
              }
              if (**(char **)(iVar22 + 0x50) == '\0') {
LAB_005f1b7a:
                pMVar21 = (Mono_Security_Cryptography_KeyPairPersistence *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                Mono.Security.Cryptography.KeyPairPersistence::_ctor(pMVar21,pSVar23,(void *)0x0);
                __this_02->store = pMVar21;
                return extraout_r0;
              }
              pMVar21 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
              if (pSVar23 != (System_Security_Cryptography_CspParameters *)0x0) {
                uVar24 = System.Security.Cryptography.CspParameters::get_Flags(pSVar23,(void *)0x0);
                System.Security.Cryptography.CspParameters::set_Flags
                          (pSVar23,uVar24 | 1,(void *)0x0);
                goto LAB_005f1b7a;
              }
            }
            else {
              pMVar21 = (Mono_Security_Cryptography_KeyPairPersistence *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
              Mono.Security.Cryptography.KeyPairPersistence::_ctor(pMVar21,pSVar23,(void *)0x0);
              __this_02->store = pMVar21;
              if (pMVar21 != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                Mono.Security.Cryptography.KeyPairPersistence::Load(pMVar21,(void *)0x0);
                if (__this_02->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                  pSVar20 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                      (__this_02->store,(void *)0x0);
                  if (pSVar20 == (System_String *)0x0) {
                    return (System_String *)0x0;
                  }
                  __this_02->persisted = true;
                  if (__this_02->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                    pSVar20 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                        (__this_02->store,(void *)0x0);
                    func_0x00e97d5c((int)puVar28 + -0x28,8,__this_02);
                    pSVar20 = (System_String *)
                              (*(code *)**(undefined4 **)(puVar28 + -0x24))
                                        (*(undefined4 *)(puVar28 + -0x28),pSVar20);
                    return pSVar20;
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
      *(Mono_Security_Cryptography_KeyPairPersistence **)(puVar28 + -0x34) = pMVar21;
      *(undefined **)(puVar28 + -0x38) = puVar26;
      *(undefined1 *)
       ((int)&((System_Security_Cryptography_AsymmetricAlgorithm *)uVar29)[1].monitor + 2) = 1;
      System.Security.Cryptography.AsymmetricAlgorithm::_ctor
                ((System_Security_Cryptography_AsymmetricAlgorithm *)uVar29,(void *)0x0);
      pSVar11 = *(System_Text_StringBuilder **)(puVar28 + -0x38);
      iVar27 = *(int *)(puVar28 + -0x34);
      iVar22 = *(int *)(puVar28 + -0x30);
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
        iVar22 = *(int *)PTR_DAT_0127e32c;
      }
      else {
        iVar22 = func_0x00e8e7f8(0x2d5);
        *(int *)PTR_DAT_0127e32c = iVar22;
        cRam0141dbdc = '\x01';
      }
      if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar22 = *(int *)PTR_DAT_0127e32c;
      }
      return (System_String *)(uint)(**(int **)(iVar22 + 0x50) == -1);
    }
    uStack_a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_b8,0x15);
    uStack_a0 = 0xffffffff;
    iVar22 = (*(code *)*puStack_b4)(uStack_b8);
    puVar7 = PTR_DAT_0127d284;
    puVar6 = PTR_DAT_0127c98c;
    puVar5 = PTR_DAT_0127c6c4;
    puVar4 = PTR_DAT_0127c640;
    puVar3 = PTR_DAT_0127c380;
    puVar26 = PTR_DAT_0127c1e8;
    pSStack_bc = builder_00;
    if (iVar22 == 1) {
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
            iVar22 = *piVar25;
            bVar9 = (bool)hasExclusiveAccess(piVar25);
          } while (!bVar9);
          *piVar25 = iVar22 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar22 < 1) {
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
      serializeArray(__this_00,pSVar14,pSVar11,pvVar15);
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
              iVar22 = *piVar25;
              pvVar15 = (void *)(iVar22 + -1);
              bVar9 = (bool)hasExclusiveAccess(piVar25);
            } while (!bVar9);
            *piVar25 = (int)pvVar15;
            DataMemoryBarrier(0x1b);
            if (iVar22 < 1) {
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
          iVar22 = *(int *)PTR_DAT_0127d284;
          if ((uVar24 < *(byte *)(iVar22 + 0xa8)) ||
             (*(int *)(*(int *)((int)pvVar15 + 0x58) + (uint)*(byte *)(iVar22 + 0xa8) * 4 + -4) !=
              iVar22)) {
            iVar22 = *(int *)PTR_DAT_0127c6c4;
            if ((uVar24 < *(byte *)(iVar22 + 0xa8)) ||
               (*(int *)(*(int *)((int)pvVar15 + 0x58) + (uint)*(byte *)(iVar22 + 0xa8) * 4 + -4) !=
                iVar22)) {
              iVar22 = *(int *)PTR_DAT_0127c98c;
              if ((*(byte *)(iVar22 + 0xa8) <= uVar24) &&
                 (*(int *)(*(int *)((int)pvVar15 + 0x58) + (uint)*(byte *)(iVar22 + 0xa8) * 4 + -4)
                  == iVar22)) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                  uStack_a0 = 0xffffffff;
                  func_0x00e97f1c();
                  iVar22 = *(int *)puVar6;
                }
                uStack_a0 = 0xffffffff;
                __this_00 = (System_Collections_ArrayList *)func_0x0019720c(__this_04,iVar22);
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
              iVar22 = (*(code *)*puStack_b4)(uStack_b8);
              if (iVar22 != 1) {
                pSVar20 = (System_String *)0x0;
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
              serializeNumber(pvVar15,number,builder,method_00);
            }
            else {
              if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                uStack_a0 = 0xffffffff;
                func_0x00e97f1c();
                iVar22 = *(int *)puVar5;
              }
              uStack_a0 = 0xffffffff;
              pvVar15 = (void *)func_0x0019720c(__this_04,iVar22);
              uStack_a0 = 0xffffffff;
              serializeDictionary(pvVar15,pvVar15,builder_00,method_03);
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
              uStack_a0 = 0xffffffff;
              func_0x00e97f1c();
              iVar22 = *(int *)puVar7;
            }
            uStack_a0 = 0xffffffff;
            pvVar15 = (void *)func_0x0019720c(__this_04,iVar22);
            uStack_a0 = 0xffffffff;
            serializeObject(pvVar15,pvVar15,builder_00,method_02);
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
              iVar22 = *piVar25;
              bVar9 = (bool)hasExclusiveAccess(piVar25);
            } while (!bVar9);
            *piVar25 = iVar22 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar22 < 1) {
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
      serializeString(pvVar12,(System_String *)pSVar14,pSVar11,pvVar15);
    }
  }
LAB_00195ef0:
  pSVar20 = (System_String *)0x1;
LAB_00195ef2:
  __Unwind_SjLj_Unregister(auStack_a4);
  return pSVar20;
}



// bool MiniJSON__serializeValue (Il2CppObject* __this, Il2CppObject* value, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x191a3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::serializeValue
               (void *__this,void *value,System_Text_StringBuilder *builder,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  undefined4 uVar8;
  System_Type *pSVar9;
  int iVar10;
  System_Collections_ArrayList *__this_00;
  void *pvVar11;
  System_Collections_ArrayList *__this_01;
  uint uVar12;
  char *pcVar13;
  undefined **ppuVar14;
  ushort *puVar15;
  System_Text_StringBuilder *builder_00;
  void *method_00;
  int *piVar16;
  void *pvVar17;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_01;
  void *method_02;
  void *extraout_r3_05;
  void *extraout_r3_06;
  bool bVar18;
  undefined4 extraout_s0;
  double number;
  undefined4 extraout_s1;
  undefined1 auStack_c0 [16];
  System_Collections_ArrayList *pSStack_b0;
  System_Text_StringBuilder *pSStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar7 = cRam0141dc1c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_c0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a618;
  puStack_70 = &UNK_0019610f;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar7 == '\0') {
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x1e);
    *(undefined4 *)PTR_DAT_0127c6c4 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x3cf);
    *(undefined4 *)PTR_DAT_0127e748 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x1ad);
    *(undefined4 *)PTR_DAT_0127d950 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x3d0);
    cRam0141dc1c = '\x01';
    *(undefined4 *)PTR_DAT_0127e74c = uVar8;
  }
  if (value == (void *)0x0) {
    if (builder == (System_Text_StringBuilder *)0x0) goto LAB_001961ca;
    ppuVar14 = &PTR_DAT_0127e748;
LAB_00195cbe:
    uStack_90 = 0xffffffff;
    System.Text.StringBuilder::Append(builder,*(System_String **)*ppuVar14,(void *)0x0);
  }
  else {
    uStack_90 = 0xffffffff;
    pSVar9 = System.Object::GetType(value,(void *)0x0);
    if (pSVar9 == (System_Type *)0x0) {
LAB_001961c4:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
LAB_001961ca:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      if (cRam0141dbdc == '\x01') {
        iVar10 = *(int *)PTR_DAT_0127e32c;
      }
      else {
        iVar10 = func_0x00e8e7f8(0x2d5);
        *(int *)PTR_DAT_0127e32c = iVar10;
        cRam0141dbdc = '\x01';
      }
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)PTR_DAT_0127e32c;
      }
      return **(int **)(iVar10 + 0x50) == -1;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,0x15);
    uStack_90 = 0xffffffff;
    iVar10 = (*(code *)*puStack_a4)(uStack_a8);
    puVar6 = PTR_DAT_0127d284;
    puVar5 = PTR_DAT_0127c98c;
    puVar4 = PTR_DAT_0127c6c4;
    puVar3 = PTR_DAT_0127c640;
    puVar2 = PTR_DAT_0127c380;
    puVar1 = PTR_DAT_0127c1e8;
    if (iVar10 == 1) {
      uStack_90 = 0xffffffff;
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
      uVar8 = *(undefined4 *)PTR_DAT_0127d288;
      uStack_90 = 0xffffffff;
      pvVar11 = (void *)func_0x00e91ac4(value,uVar8);
      if (pvVar11 == (void *)0x0) {
        uStack_90 = 0xffffffff;
        pSStack_b0 = __this_00;
        pSStack_ac = builder;
        func_0x00e89e94(&iStack_a0,*(undefined4 *)(*(int *)value + 0x18),uVar8);
        uStack_90 = 1;
        func_0x00e89b0c(iStack_a0);
        uStack_90 = 2;
        func_0x00e89944();
        builder = pSStack_ac;
        __this_00 = pSStack_b0;
        if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar16 = (int *)(iStack_a0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar16);
            iVar10 = *piVar16;
            bVar18 = (bool)hasExclusiveAccess(piVar16);
          } while (!bVar18);
          *piVar16 = iVar10 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar10 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),&uStack_a8);
          }
        }
        pvVar11 = (void *)0x0;
      }
      uStack_90 = 0xffffffff;
      System.Collections.ArrayList::_ctor(__this_00,pvVar11,(void *)0x0);
      __this_01 = *(System_Collections_ArrayList **)PTR_DAT_0127e32c;
      pvVar11 = extraout_r3;
      if ((((uint)__this_01[8]._items & 0x100) != 0) && (__this_01[4]._version == 0)) {
        uStack_90 = 0xffffffff;
        __this_01 = (System_Collections_ArrayList *)func_0x00e97f1c();
        pvVar11 = extraout_r3_00;
      }
LAB_00195ca4:
      uStack_90 = 0xffffffff;
      serializeArray(__this_01,__this_00,builder,pvVar11);
    }
    else {
      pvVar11 = *(void **)value;
      pvVar17 = *(void **)PTR_DAT_0127c380;
      if (pvVar11 == pvVar17) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          uStack_90 = 0xffffffff;
          func_0x00e97f1c();
          pvVar17 = *(void **)puVar2;
          pvVar11 = extraout_r3_01;
        }
        if (*(void **)value != pvVar17) {
          uStack_90 = 0xffffffff;
          pSStack_ac = builder;
          func_0x00e89e94(&iStack_9c,*(undefined4 *)((int)*(void **)value + 0x18));
          uStack_90 = 3;
          func_0x00e89b0c(iStack_9c);
          uStack_90 = 4;
          func_0x00e89944();
          builder = pSStack_ac;
          pvVar11 = extraout_r3_02;
          if ((undefined *)(iStack_9c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar16 = (int *)(iStack_9c + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar16);
              iVar10 = *piVar16;
              pvVar11 = (void *)(iVar10 + -1);
              bVar18 = (bool)hasExclusiveAccess(piVar16);
            } while (!bVar18);
            *piVar16 = (int)pvVar11;
            DataMemoryBarrier(0x1b);
            if (iVar10 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_9c + -0xc),&uStack_a8);
              pvVar11 = extraout_r3_06;
            }
          }
          value = (System_String *)0x0;
        }
        pvVar17 = (void *)0xffffffff;
      }
      else {
        if (pvVar11 != *(void **)PTR_DAT_0127c640) {
          uVar12 = (uint)*(byte *)((int)pvVar11 + 0xa8);
          iVar10 = *(int *)PTR_DAT_0127d284;
          if ((uVar12 < *(byte *)(iVar10 + 0xa8)) ||
             (*(int *)(*(int *)((int)pvVar11 + 0x58) + (uint)*(byte *)(iVar10 + 0xa8) * 4 + -4) !=
              iVar10)) {
            iVar10 = *(int *)PTR_DAT_0127c6c4;
            if ((uVar12 < *(byte *)(iVar10 + 0xa8)) ||
               (*(int *)(*(int *)((int)pvVar11 + 0x58) + (uint)*(byte *)(iVar10 + 0xa8) * 4 + -4) !=
                iVar10)) {
              iVar10 = *(int *)PTR_DAT_0127c98c;
              if ((*(byte *)(iVar10 + 0xa8) <= uVar12) &&
                 (*(int *)(*(int *)((int)pvVar11 + 0x58) + (uint)*(byte *)(iVar10 + 0xa8) * 4 + -4)
                  == iVar10)) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                  uStack_90 = 0xffffffff;
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar5;
                }
                uStack_90 = 0xffffffff;
                __this_01 = (System_Collections_ArrayList *)func_0x0019720c(value,iVar10);
                __this_00 = __this_01;
                pvVar11 = extraout_r3_05;
                goto LAB_00195ca4;
              }
              if (pvVar11 == *(void **)PTR_DAT_0127c1e8) {
                uStack_90 = 0xffffffff;
                pcVar13 = (char *)func_0x00e91bd4(value);
                if (*pcVar13 != '\0') {
                  if (builder == (System_Text_StringBuilder *)0x0) goto LAB_001961ca;
                  ppuVar14 = &PTR_DAT_0127d950;
                  goto LAB_00195cbe;
                }
              }
              if (*(int *)value == *(int *)puVar1) {
                uStack_90 = 0xffffffff;
                pcVar13 = (char *)func_0x00e91bd4(value);
                if (*pcVar13 == '\0') {
                  if (builder == (System_Text_StringBuilder *)0x0) goto LAB_001961ca;
                  ppuVar14 = &PTR_DAT_0127e74c;
                  goto LAB_00195cbe;
                }
              }
              uStack_90 = 0xffffffff;
              pSVar9 = System.Object::GetType(value,(void *)0x0);
              if (pSVar9 == (System_Type *)0x0) goto LAB_001961c4;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_a8,0x1e);
              uStack_90 = 0xffffffff;
              iVar10 = (*(code *)*puStack_a4)(uStack_a8);
              if (iVar10 != 1) {
                bVar18 = false;
                goto LAB_00195ef2;
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                uStack_90 = 0xffffffff;
                func_0x00e97f1c();
              }
              uStack_90 = 0xffffffff;
              number = System.Convert::ToDouble((void *)0x0,value,(void *)0x0);
              pvVar11 = *(void **)PTR_DAT_0127e32c;
              if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar11 + 0x60) == 0)) {
                uStack_90 = 0xffffffff;
                pvVar11 = (void *)func_0x00e97f1c();
                number = (double)CONCAT44(extraout_s1,extraout_s0);
              }
              uStack_90 = 0xffffffff;
              serializeNumber(pvVar11,number,builder_00,method_00);
            }
            else {
              if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                uStack_90 = 0xffffffff;
                func_0x00e97f1c();
                iVar10 = *(int *)puVar4;
              }
              uStack_90 = 0xffffffff;
              pvVar11 = (void *)func_0x0019720c(value,iVar10);
              uStack_90 = 0xffffffff;
              serializeDictionary(pvVar11,pvVar11,builder,method_02);
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
              uStack_90 = 0xffffffff;
              func_0x00e97f1c();
              iVar10 = *(int *)puVar6;
            }
            uStack_90 = 0xffffffff;
            pvVar11 = (void *)func_0x0019720c(value,iVar10);
            uStack_90 = 0xffffffff;
            serializeObject(pvVar11,pvVar11,builder,method_01);
          }
          goto LAB_00195ef0;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          uStack_90 = 0xffffffff;
          func_0x00e97f1c();
          pvVar11 = *(void **)puVar3;
        }
        if (*(int *)(*(int *)value + 0x18) != *(int *)((int)pvVar11 + 0x18)) {
          uStack_90 = 0xffffffff;
          pSStack_b0 = value;
          pSStack_ac = builder;
          func_0x00e89e94(&iStack_98);
          uStack_90 = 5;
          func_0x00e89b0c(iStack_98);
          uStack_90 = 6;
          func_0x00e89944();
          builder = pSStack_ac;
          value = pSStack_b0;
          if ((undefined *)(iStack_98 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar16 = (int *)(iStack_98 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar16);
              iVar10 = *piVar16;
              bVar18 = (bool)hasExclusiveAccess(piVar16);
            } while (!bVar18);
            *piVar16 = iVar10 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar10 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_98 + -0xc),&uStack_a8);
            }
          }
        }
        uStack_90 = 0xffffffff;
        puVar15 = (ushort *)func_0x00e91bd4(value);
        uStack_90 = 0xffffffff;
        value = System.Convert::ToString((void *)0x0,*puVar15,(void *)0x0);
        pvVar17 = *(void **)PTR_DAT_0127e32c;
        pvVar11 = extraout_r3_03;
        if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0)) {
          uStack_90 = 0xffffffff;
          pvVar17 = (void *)func_0x00e97f1c();
          pvVar11 = extraout_r3_04;
        }
      }
      uStack_90 = 0xffffffff;
      serializeString(pvVar17,value,builder,pvVar11);
    }
  }
LAB_00195ef0:
  bVar18 = true;
LAB_00195ef2:
  __Unwind_SjLj_Unregister(auStack_94);
  return bVar18;
}



// bool MiniJSON__lastDecodeSuccessful (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1921dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::lastDecodeSuccessful(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141dbdc == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e32c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2d5);
    *(int *)PTR_DAT_0127e32c = iVar1;
    cRam0141dbdc = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127e32c;
  }
  return **(int **)(iVar1 + 0x50) == -1;
}



// int32_t MiniJSON__getLastErrorIndex (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x19224c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MiniJSON::getLastErrorIndex(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141dbe0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e32c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2d5);
    *(int *)PTR_DAT_0127e32c = iVar1;
    cRam0141dbe0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127e32c;
  }
  return **(int **)(iVar1 + 0x50);
}



// System_String_o* MiniJSON__getLastErrorSnippet (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1922b0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MiniJSON::getLastErrorSnippet(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  System_String *pSVar4;
  System_ArgumentOutOfRangeException *__this_00;
  undefined **ppuVar5;
  void *__this_01;
  void *__this_02;
  int *piVar6;
  undefined **ppuVar7;
  int extraout_r1;
  int *piVar8;
  void *method_00;
  ushort uVar9;
  int extraout_r2;
  int iVar10;
  System_String *__this_03;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  void *in_stack_ffffffdc;
  
  if (cRam0141dbe4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    cRam0141dbe4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  puVar1 = PTR_DAT_0127e32c;
  iVar3 = *(int *)PTR_DAT_0127e32c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  piVar6 = *(int **)(iVar3 + 0x50);
  iVar11 = *piVar6;
  if (iVar11 == -1) goto LAB_001963bc;
  uVar9 = *(ushort *)(iVar3 + 0xac);
  if (((uVar9 & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    piVar6 = *(int **)(iVar3 + 0x50);
    uVar9 = *(ushort *)(iVar3 + 0xac);
    iVar11 = *piVar6;
  }
  iVar10 = iVar11 + -5;
  if (iVar10 < 0) {
    iVar10 = 0;
  }
  if (((uVar9 & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    piVar6 = *(int **)(*(int *)puVar1 + 0x50);
  }
  if ((System_String *)piVar6[1] != (System_String *)0x0) {
    iVar11 = iVar11 + 0xf;
    iVar3 = System.String::get_Length((System_String *)piVar6[1],(void *)0x0);
    if (iVar3 <= iVar11) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      pSVar4 = *(System_String **)(*(int *)(iVar3 + 0x50) + 4);
      if (pSVar4 == (System_String *)0x0) goto LAB_001963b8;
      iVar11 = System.String::get_Length(pSVar4,(void *)0x0);
      iVar11 = iVar11 + -1;
    }
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    pSVar4 = *(System_String **)(*(int *)(iVar3 + 0x50) + 4);
    if (pSVar4 != (System_String *)0x0) {
      iVar11 = (1 - iVar10) + iVar11;
      if (cRam01424f60 == '\0') {
        uVar2 = func_0x00e8e7f8(0x67b,iVar10,iVar11,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar2;
        uVar2 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar2;
        uVar2 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar2;
        uVar2 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar2;
        uVar2 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar2;
        uVar2 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar2;
        cRam01424f60 = '\x01';
      }
      if (iVar11 < 0) {
        __this_00 = (System_ArgumentOutOfRangeException *)
                    func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar5 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar7 = &PTR_DAT_01281500;
      }
      else {
        if (iVar10 < 0) {
          __this_00 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar5 = &PTR_DAT_01284234;
        }
        else {
          iVar3 = pSVar4->length;
          if (iVar10 <= iVar3) {
            if (iVar10 <= iVar3 - iVar11) {
              if (iVar10 == 0 && iVar3 == iVar11) {
                return pSVar4;
              }
              if (cRam01424f64 == '\x01') {
                iVar3 = *(int *)PTR_DAT_0127c380;
              }
              else {
                iVar3 = func_0x00e8e7f8(1);
                cRam01424f64 = '\x01';
                *(int *)PTR_DAT_0127c380 = iVar3;
              }
              if (iVar11 == 0) {
                if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar3 = *(int *)PTR_DAT_0127c380;
                }
                __this_03 = (System_String *)**(undefined4 **)(iVar3 + 0x50);
              }
              else {
                if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                uVar13 = func_0x00e6e6e4(iVar11);
                __this_03 = (System_String *)uVar13;
                __this_01 = (void *)FUN_00e73f58(__this_03,(void *)((ulonglong)uVar13 >> 0x20));
                __this_02 = (void *)FUN_00e73f58(__this_01,method_00);
                System.String::CharCopy
                          (__this_02,(ushort *)((int)&__this_03->klass + (int)__this_01),
                           (ushort *)((int)&pSVar4->klass + iVar10 * 2 + (int)__this_02),iVar11,
                           in_stack_ffffffdc);
              }
              return __this_03;
            }
            __this_00 = (System_ArgumentOutOfRangeException *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            ppuVar5 = &PTR_DAT_01284254;
            goto LAB_005202e4;
          }
          __this_00 = (System_ArgumentOutOfRangeException *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar5 = &PTR_DAT_01284250;
        }
        ppuVar7 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (__this_00,*(System_String **)*ppuVar7,*(System_String **)*ppuVar5,(void *)0x0);
      func_0x0051eca8(__this_00);
      if (cRam014250a0 == '\x01') {
        iVar3 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar3 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar3;
      }
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1 == extraout_r2) {
        return (System_String *)0x1;
      }
      pSVar4 = (System_String *)0x0;
      if (extraout_r1 != 0 && extraout_r2 != 0) {
        iVar3 = *(int *)(extraout_r1 + 8);
        if (iVar3 != *(int *)(extraout_r2 + 8)) {
          return (System_String *)0x0;
        }
        piVar6 = (int *)(extraout_r2 + 0xc);
        piVar8 = (int *)(extraout_r1 + 0xc);
        for (; 7 < iVar3; iVar3 = iVar3 + -8) {
          iVar11 = *piVar6;
          iVar10 = *piVar8;
          bVar12 = iVar10 != iVar11;
          if (!bVar12) {
            iVar10 = piVar6[1];
            iVar11 = piVar8[1];
          }
          if (bVar12 || iVar11 != iVar10) {
            return (System_String *)0x0;
          }
          iVar10 = piVar6[2];
          iVar11 = piVar8[2];
          bVar12 = iVar11 != iVar10;
          if (!bVar12) {
            iVar10 = piVar6[3];
            iVar11 = piVar8[3];
          }
          if (bVar12 || iVar11 != iVar10) {
            return (System_String *)0x0;
          }
          piVar6 = piVar6 + 4;
          piVar8 = piVar8 + 4;
        }
        if (3 < iVar3) {
          if (*piVar8 != *piVar6) {
            return (System_String *)0x0;
          }
          if (piVar8[1] != piVar6[1]) {
            return (System_String *)0x0;
          }
          iVar3 = iVar3 + -4;
          piVar6 = piVar6 + 2;
          piVar8 = piVar8 + 2;
        }
        if (1 < iVar3) {
          if (*piVar8 != *piVar6) {
            return (System_String *)0x0;
          }
          iVar3 = iVar3 + -2;
          piVar6 = piVar6 + 1;
          piVar8 = piVar8 + 1;
        }
        if (iVar3 == 0) {
          return (System_String *)0x1;
        }
        pSVar4 = (System_String *)0x0;
        if ((short)*piVar8 == (short)*piVar6) {
          pSVar4 = (System_String *)0x1;
        }
      }
      return pSVar4;
    }
  }
LAB_001963b8:
  func_0x00e899f0();
LAB_001963bc:
  puVar1 = PTR_DAT_0127c380;
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  return (System_String *)**(undefined4 **)(iVar3 + 0x50);
}



// System_Collections_Hashtable_o* MiniJSON__parseObject (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x1923e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Hashtable *
MiniJSON::parseObject(void *__this,void *json,int *index,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_Collections_Hashtable *__this_00;
  void *pvVar3;
  int iVar4;
  System_String *pSVar5;
  void *pvVar6;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *in_stack_ffffffcc;
  bool abStack_2c [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dbe8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar2;
    cRam0141dbe8 = '\x01';
  }
  abStack_2c[0] = false;
  __this_00 = (System_Collections_Hashtable *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
  puVar1 = PTR_DAT_0127e32c;
  pvVar6 = extraout_r3;
  do {
    pvVar3 = *(void **)puVar1;
    if (((*(byte *)((int)pvVar3 + 0xad) & 1) != 0) && (*(int *)((int)pvVar3 + 0x60) == 0)) {
      pvVar3 = (void *)func_0x00e97f1c();
      pvVar6 = extraout_r3_00;
    }
    nextToken(pvVar3,json,index,pvVar6);
    pvVar6 = extraout_r3_01;
    while( true ) {
      pvVar3 = *(void **)puVar1;
      if (((*(byte *)((int)pvVar3 + 0xad) & 1) != 0) && (*(int *)((int)pvVar3 + 0x60) == 0)) {
        pvVar3 = (void *)func_0x00e97f1c();
        pvVar6 = extraout_r3_03;
      }
      iVar4 = lookAhead(pvVar3,json,*index,pvVar6);
      if (iVar4 == 2) {
        pvVar3 = *(void **)puVar1;
        pvVar6 = extraout_r3_04;
        if (((*(byte *)((int)pvVar3 + 0xad) & 1) != 0) && (*(int *)((int)pvVar3 + 0x60) == 0)) {
          pvVar3 = (void *)func_0x00e97f1c();
          pvVar6 = extraout_r3_08;
        }
        nextToken(pvVar3,json,index,pvVar6);
        return __this_00;
      }
      if (iVar4 == 0) {
        return (System_Collections_Hashtable *)0x0;
      }
      pvVar6 = extraout_r3_04;
      if (iVar4 == 6) break;
      pvVar3 = *(void **)puVar1;
      if (((*(byte *)((int)pvVar3 + 0xad) & 1) != 0) && (*(int *)((int)pvVar3 + 0x60) == 0)) {
        pvVar3 = (void *)func_0x00e97f1c();
        pvVar6 = extraout_r3_05;
      }
      pSVar5 = parseString(pvVar3,json,index,pvVar6);
      if (pSVar5 == (System_String *)0x0) {
        return (System_Collections_Hashtable *)0x0;
      }
      pvVar3 = *(void **)puVar1;
      pvVar6 = extraout_r3_06;
      if (((*(byte *)((int)pvVar3 + 0xad) & 1) != 0) && (*(int *)((int)pvVar3 + 0x60) == 0)) {
        pvVar3 = (void *)func_0x00e97f1c();
        pvVar6 = extraout_r3_07;
      }
      iVar4 = nextToken(pvVar3,json,index,pvVar6);
      if (iVar4 != 5) {
        return (System_Collections_Hashtable *)0x0;
      }
      abStack_2c[0] = true;
      pvVar6 = *(void **)puVar1;
      if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
        pvVar6 = (void *)func_0x00e97f1c();
      }
      pvVar6 = parseValue(pvVar6,json,index,abStack_2c,in_stack_ffffffcc);
      if (abStack_2c[0] == false) {
        return (System_Collections_Hashtable *)0x0;
      }
      if (__this_00 == (System_Collections_Hashtable *)0x0) {
        func_0x00e899f0();
        return (System_Collections_Hashtable *)0x0;
      }
      func_0x00e97d5c(&uStack_28,0x1f);
      (*(code *)*puStack_24)(uStack_28,pSVar5,pvVar6);
      pvVar6 = extraout_r3_02;
    }
  } while( true );
}



// int32_t MiniJSON__nextToken (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x192574

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MiniJSON::nextToken(void *__this,void *json,int *index,void *method)

{
  void *pvVar1;
  uint uVar2;
  void *__this_00;
  uint uVar3;
  void *json_00;
  uint uVar4;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  int iVar5;
  int iStack_30;
  int *piStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141dc08 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127e32c;
  }
  else {
    pvVar1 = (void *)func_0x00e8e7f8(0x2d5);
    *(void **)PTR_DAT_0127e32c = pvVar1;
    cRam0141dc08 = '\x01';
    method = extraout_r3;
  }
  if (((*(byte *)((int)pvVar1 + 0xad) & 1) != 0) && (*(int *)((int)pvVar1 + 0x60) == 0)) {
    pvVar1 = (void *)func_0x00e97f1c();
    method = extraout_r3_00;
  }
  eatWhitespace(pvVar1,json,index,method);
  if (json == (void *)0x0) {
    func_0x00e899f0();
    uStack_1c = 0x1967df;
    uStack_24 = 0x141dc08;
    piStack_2c = index;
    pvStack_28 = json;
    iStack_20 = (int)register0x00000054 + -8;
    if (cRam0141dc04 == '\x01') {
      __this_00 = *(void **)PTR_DAT_0127e32c;
      pvVar1 = extraout_r3_01;
    }
    else {
      __this_00 = (void *)func_0x00e8e7f8(0x2d5);
      *(void **)PTR_DAT_0127e32c = __this_00;
      cRam0141dc04 = '\x01';
      pvVar1 = extraout_r3_02;
    }
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      pvVar1 = extraout_r3_03;
    }
    iVar5 = nextToken(__this_00,json_00,&iStack_30,pvVar1);
    return iVar5;
  }
  uVar2 = *index;
  if (uVar2 != *(uint *)((int)json + 0xc)) {
    if (*(uint *)((int)json + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar2 = *index;
    }
    uVar3 = (uint)*(ushort *)((int)json + uVar2 * 2 + 0x10);
    *index = uVar2 + 1;
    uVar4 = uVar3 - 0x22;
    if ((uVar4 < 0x19) && ((0x1ffcc01U >> (uVar4 & 0xff) & 1) != 0)) {
      return *(int *)(&UNK_011995d0 + uVar4 * 4);
    }
    if (uVar3 == 0x5b) {
      return 3;
    }
    if (uVar3 == 0x5d) {
      return 4;
    }
    if (uVar3 == 0x7b) {
      return 1;
    }
    if (uVar3 == 0x7d) {
      return 2;
    }
    *index = uVar2;
    iVar5 = *(uint *)((int)json + 0xc) - uVar2;
    if (4 < iVar5) {
      if (*(uint *)((int)json + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *index;
      }
      if (*(short *)((int)json + uVar2 * 2 + 0x10) == 0x66) {
        if (*(uint *)((int)json + 0xc) <= uVar2 + 1) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = *index;
        }
        if (*(short *)((int)json + uVar2 * 2 + 0x12) == 0x61) {
          if (*(uint *)((int)json + 0xc) <= uVar2 + 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar2 = *index;
          }
          if (*(short *)((int)json + uVar2 * 2 + 0x14) == 0x6c) {
            if (*(uint *)((int)json + 0xc) <= uVar2 + 3) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = *index;
            }
            if (*(short *)((int)json + uVar2 * 2 + 0x16) == 0x73) {
              if (*(uint *)((int)json + 0xc) <= uVar2 + 4) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar2 = *index;
              }
              if (*(short *)((int)json + uVar2 * 2 + 0x18) == 0x65) {
                *index = uVar2 + 5;
                return 10;
              }
            }
          }
        }
      }
    }
    if (3 < iVar5) {
      if (*(uint *)((int)json + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *index;
      }
      if (*(short *)((int)json + uVar2 * 2 + 0x10) == 0x74) {
        if (*(uint *)((int)json + 0xc) <= uVar2 + 1) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = *index;
        }
        if (*(short *)((int)json + uVar2 * 2 + 0x12) == 0x72) {
          if (*(uint *)((int)json + 0xc) <= uVar2 + 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar2 = *index;
          }
          if (*(short *)((int)json + uVar2 * 2 + 0x14) == 0x75) {
            if (*(uint *)((int)json + 0xc) <= uVar2 + 3) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = *index;
            }
            if (*(short *)((int)json + uVar2 * 2 + 0x16) == 0x65) {
              *index = uVar2 + 4;
              return 9;
            }
          }
        }
      }
      if (*(uint *)((int)json + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *index;
      }
      if (*(short *)((int)json + uVar2 * 2 + 0x10) == 0x6e) {
        if (*(uint *)((int)json + 0xc) <= uVar2 + 1) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = *index;
        }
        if (*(short *)((int)json + uVar2 * 2 + 0x12) == 0x75) {
          if (*(uint *)((int)json + 0xc) <= uVar2 + 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar2 = *index;
          }
          if (*(short *)((int)json + uVar2 * 2 + 0x14) == 0x6c) {
            if (*(uint *)((int)json + 0xc) <= uVar2 + 3) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = *index;
            }
            if (*(short *)((int)json + uVar2 * 2 + 0x16) == 0x6c) {
              *index = uVar2 + 4;
              return 0xb;
            }
          }
        }
      }
    }
  }
  return 0;
}



// int32_t MiniJSON__lookAhead (Il2CppObject* __this, System_Char_array* json, int32_t index, const MethodInfo* method);
// RVA 0x1927e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MiniJSON::lookAhead(void *__this,void *json,int index,void *method)

{
  void *__this_00;
  int iVar1;
  void *extraout_r3;
  void *extraout_r3_00;
  int iStack_18;
  
  if (cRam0141dc04 == '\x01') {
    __this_00 = *(void **)PTR_DAT_0127e32c;
  }
  else {
    __this_00 = (void *)func_0x00e8e7f8(0x2d5);
    *(void **)PTR_DAT_0127e32c = __this_00;
    cRam0141dc04 = '\x01';
    method = extraout_r3;
  }
  iStack_18 = index;
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    method = extraout_r3_00;
  }
  iVar1 = nextToken(__this_00,json,&iStack_18,method);
  return iVar1;
}



// System_String_o* MiniJSON__parseString (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x192848

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MiniJSON::parseString(void *__this,void *json,int *index,void *method)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  void *pvVar9;
  uint uVar10;
  System_String *pSVar11;
  System_Collections_ArrayList *__this_00;
  void *pvVar12;
  void *__this_01;
  void *__this_02;
  System_Array *pSVar13;
  System_String *extraout_r0;
  short *psVar14;
  void *json_00;
  System_Array *sourceArray;
  int *index_00;
  int *index_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *extraout_r3_12;
  void *extraout_r3_13;
  void *method_00;
  int iVar15;
  System_String *pSVar16;
  void *in_stack_ffffff70;
  bool abStack_8c [4];
  undefined4 uStack_88;
  undefined4 *puStack_84;
  System_String *pSStack_80;
  undefined *puStack_7c;
  short asStack_44 [2];
  short asStack_40 [2];
  short asStack_3c [2];
  short asStack_38 [2];
  short asStack_34 [2];
  short asStack_30 [2];
  short asStack_2c [2];
  short asStack_28 [2];
  short asStack_24 [2];
  
  if (cRam0141dbf4 == '\0') {
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar7;
    uVar7 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar7;
    uVar7 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar7;
    uVar7 = func_0x00e8f1d0(0x3c7);
    *(undefined4 *)PTR_DAT_0127e728 = uVar7;
    uVar7 = func_0x00e8f1d0(0x3c8);
    cRam0141dbf4 = '\x01';
    *(undefined4 *)PTR_DAT_0127e72c = uVar7;
    method = extraout_r3;
  }
  puVar6 = PTR_DAT_0127c380;
  iVar8 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar6;
    method = extraout_r3_00;
  }
  pSVar16 = (System_String *)**(undefined4 **)(iVar8 + 0x50);
  pvVar9 = *(void **)PTR_DAT_0127e32c;
  if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
    pvVar9 = (void *)func_0x00e97f1c();
    method = extraout_r3_01;
  }
  eatWhitespace(pvVar9,json,index,method);
  uVar10 = *index;
  *index = uVar10 + 1;
  if (json == (void *)0x0) {
    func_0x00e899f0();
    puStack_7c = puVar6;
    pSStack_80 = pSVar16;
    if (cRam0141dbec == '\0') {
      uVar7 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar7;
      uVar7 = func_0x00e8e7f8(0x2d5);
      *(undefined4 *)PTR_DAT_0127e32c = uVar7;
      cRam0141dbec = '\x01';
    }
    abStack_8c[0] = false;
    __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
    puVar6 = PTR_DAT_0127e32c;
    pvVar12 = *(void **)PTR_DAT_0127e32c;
    pvVar9 = extraout_r3_02;
    if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
      pvVar12 = (void *)func_0x00e97f1c();
      pvVar9 = extraout_r3_03;
    }
    nextToken(pvVar12,json_00,index_00,pvVar9);
    pvVar9 = extraout_r3_04;
    while( true ) {
      pvVar12 = *(void **)puVar6;
      if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
        pvVar12 = (void *)func_0x00e97f1c();
        pvVar9 = extraout_r3_06;
      }
      iVar8 = lookAhead(pvVar12,json_00,*index_00,pvVar9);
      if (iVar8 == 4) break;
      if (iVar8 == 0) {
        return (System_String *)0x0;
      }
      if (iVar8 == 6) {
        pvVar12 = *(void **)puVar6;
        pvVar9 = extraout_r3_07;
        if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
          pvVar12 = (void *)func_0x00e97f1c();
          pvVar9 = extraout_r3_08;
        }
        nextToken(pvVar12,json_00,index_00,pvVar9);
        pvVar9 = extraout_r3_05;
      }
      else {
        abStack_8c[0] = true;
        pvVar9 = *(void **)puVar6;
        if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
          pvVar9 = (void *)func_0x00e97f1c();
        }
        pvVar9 = parseValue(pvVar9,json_00,index_00,abStack_8c,in_stack_ffffff70);
        if (abStack_8c[0] == false) {
          return (System_String *)0x0;
        }
        if (__this_00 == (System_Collections_ArrayList *)0x0) {
          func_0x00e899f0();
          pvVar12 = extraout_r3_11;
          if (cRam0141dbf8 == '\0') {
            uVar7 = func_0x00e8e7f8(0x2d5);
            *(undefined4 *)PTR_DAT_0127e32c = uVar7;
            uVar7 = func_0x00e8e7f8(0x6d);
            *(undefined4 *)PTR_DAT_0127c63c = uVar7;
            uVar7 = func_0x00e8e7f8(1);
            cRam0141dbf8 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar7;
            pvVar12 = extraout_r3_12;
          }
          __this_01 = *(void **)PTR_DAT_0127e32c;
          if (((*(byte *)((int)__this_01 + 0xad) & 1) != 0) &&
             (*(int *)((int)__this_01 + 0x60) == 0)) {
            __this_01 = (void *)func_0x00e97f1c();
            pvVar12 = extraout_r3_13;
          }
          eatWhitespace(__this_01,sourceArray,index_01,pvVar12);
          iVar8 = getLastIndexOfNumber(__this_02,sourceArray,*index_01,method_00);
          iVar15 = *index_01;
          uVar7 = *(undefined4 *)PTR_DAT_0127c63c;
          func_0x00e87108(uVar7);
          iVar15 = (iVar8 - iVar15) + 1;
          pSVar13 = (System_Array *)func_0x00e860a0(uVar7,iVar15);
          System.Array::Copy((void *)0x0,sourceArray,*index_01,pSVar13,0,iVar15,(void *)0x0);
          *index_01 = iVar8 + 1;
          pSVar16 = (System_String *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c380);
          pSVar16 = System.String::CreateString(pSVar16,pSVar13,(void *)0x0);
          System.Double::Parse((void *)0x0,pSVar16,0xe7,(void *)0x0,pvVar9);
          return extraout_r0;
        }
        func_0x00e97d5c(&uStack_88,0x1e,__this_00);
        (*(code *)*puStack_84)(uStack_88,pvVar9);
        pvVar9 = extraout_r3_09;
      }
    }
    pvVar12 = *(void **)puVar6;
    pvVar9 = extraout_r3_07;
    if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
      pvVar12 = (void *)func_0x00e97f1c();
      pvVar9 = extraout_r3_10;
    }
    nextToken(pvVar12,json_00,index_00,pvVar9);
    return (System_String *)__this_00;
  }
  puVar2 = (undefined4 *)PTR_DAT_0127e72c;
  puVar3 = (undefined4 *)PTR_DAT_0127e728;
  puVar4 = (undefined4 *)PTR_DAT_0127c640;
  puVar5 = (undefined4 *)PTR_DAT_0127c63c;
  if (*(uint *)((int)json + 0xc) <= uVar10) {
    func_0x00e89b48();
    func_0x00e89944();
    puVar2 = (undefined4 *)PTR_DAT_0127e72c;
    puVar3 = (undefined4 *)PTR_DAT_0127e728;
    puVar4 = (undefined4 *)PTR_DAT_0127c640;
    puVar5 = (undefined4 *)PTR_DAT_0127c63c;
  }
LAB_00196a9a:
  uVar10 = *index;
  if (uVar10 == *(uint *)((int)json + 0xc)) {
    return (System_String *)0x0;
  }
  *index = uVar10 + 1;
  if (*(uint *)((int)json + 0xc) <= uVar10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  sVar1 = *(short *)((int)json + uVar10 * 2 + 0x10);
  if (sVar1 == 0x22) {
    return pSVar16;
  }
  if (sVar1 != 0x5c) {
    psVar14 = asStack_44;
    uVar7 = *puVar4;
    asStack_44[0] = sVar1;
    goto LAB_00196a10;
  }
  uVar10 = *index;
  if (uVar10 == *(uint *)((int)json + 0xc)) {
    return (System_String *)0x0;
  }
  *index = uVar10 + 1;
  if (*(uint *)((int)json + 0xc) <= uVar10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  sVar1 = *(short *)((int)json + uVar10 * 2 + 0x10);
  if (sVar1 < 0x2f) goto code_r0x001969f4;
  if (sVar1 < 0x5c) {
    if (sVar1 != 0x2f) goto LAB_00196a9a;
    psVar14 = asStack_2c;
    asStack_2c[0] = 0x2f;
    uVar7 = *puVar4;
  }
  else if (sVar1 < 0x62) {
    if (sVar1 != 0x5c) goto LAB_00196a9a;
    psVar14 = asStack_28;
    asStack_28[0] = 0x5c;
    uVar7 = *puVar4;
  }
  else if (sVar1 < 0x6e) {
    if (sVar1 != 0x62) {
      if (sVar1 == 0x66) {
        psVar14 = asStack_34;
        asStack_34[0] = 0xc;
        uVar7 = *puVar4;
        goto LAB_00196a10;
      }
      goto LAB_00196a9a;
    }
    psVar14 = asStack_30;
    asStack_30[0] = 8;
    uVar7 = *puVar4;
  }
  else {
    switch(sVar1) {
    case 0x6e:
      psVar14 = asStack_38;
      asStack_38[0] = 10;
      uVar7 = *puVar4;
      break;
    default:
      goto LAB_00196a9a;
    case 0x72:
      psVar14 = asStack_3c;
      asStack_3c[0] = 0xd;
      uVar7 = *puVar4;
      break;
    case 0x74:
      psVar14 = asStack_40;
      asStack_40[0] = 9;
      uVar7 = *puVar4;
      break;
    case 0x75:
      if (*(int *)((int)json + 0xc) - *index < 4) {
        return (System_String *)0x0;
      }
      uVar7 = *puVar5;
      func_0x00e87108(uVar7);
      pSVar13 = (System_Array *)func_0x00e860a0(uVar7,4);
      System.Array::Copy((void *)0x0,json,*index,pSVar13,0,4,(void *)0x0);
      pSVar11 = (System_String *)func_0x00e919f4(*(undefined4 *)puVar6);
      pSVar11 = System.String::CreateString(pSVar11,pSVar13,(void *)0x0);
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar16 = System.String::Concat
                          ((void *)0x0,pSVar16,(System_String *)*puVar3,pSVar11,
                           (System_String *)*puVar2,(void *)0x0);
      *index = *index + 4;
      goto LAB_00196a9a;
    }
  }
  goto LAB_00196a10;
code_r0x001969f4:
  if (sVar1 != 0x22) goto LAB_00196a9a;
  psVar14 = asStack_24;
  asStack_24[0] = 0x22;
  uVar7 = *puVar4;
LAB_00196a10:
  pvVar9 = (void *)func_0x00e91990(uVar7,psVar14);
  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar16 = System.String::Concat((void *)0x0,pSVar16,pvVar9,(void *)0x0);
  goto LAB_00196a9a;
}



// System_Collections_ArrayList_o* MiniJSON__parseArray (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x192b64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_ArrayList * MiniJSON::parseArray(void *__this,void *json,int *index,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_Collections_ArrayList *__this_00;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  void *__this_01;
  void *__this_02;
  System_Array *destinationArray;
  System_String *pSVar6;
  System_Collections_ArrayList *extraout_r0;
  System_Array *sourceArray;
  int *index_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *method_00;
  int iVar7;
  void *in_stack_ffffffd0;
  bool abStack_2c [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dbec == '\0') {
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    uVar2 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar2;
    cRam0141dbec = '\x01';
  }
  abStack_2c[0] = false;
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  puVar1 = PTR_DAT_0127e32c;
  pvVar3 = *(void **)PTR_DAT_0127e32c;
  pvVar5 = extraout_r3;
  if (((*(byte *)((int)pvVar3 + 0xad) & 1) != 0) && (*(int *)((int)pvVar3 + 0x60) == 0)) {
    pvVar3 = (void *)func_0x00e97f1c();
    pvVar5 = extraout_r3_00;
  }
  nextToken(pvVar3,json,index,pvVar5);
  pvVar5 = extraout_r3_01;
  while( true ) {
    while( true ) {
      pvVar3 = *(void **)puVar1;
      if (((*(byte *)((int)pvVar3 + 0xad) & 1) != 0) && (*(int *)((int)pvVar3 + 0x60) == 0)) {
        pvVar3 = (void *)func_0x00e97f1c();
        pvVar5 = extraout_r3_03;
      }
      iVar4 = lookAhead(pvVar3,json,*index,pvVar5);
      if (iVar4 == 4) {
        pvVar3 = *(void **)puVar1;
        pvVar5 = extraout_r3_04;
        if (((*(byte *)((int)pvVar3 + 0xad) & 1) != 0) && (*(int *)((int)pvVar3 + 0x60) == 0)) {
          pvVar3 = (void *)func_0x00e97f1c();
          pvVar5 = extraout_r3_07;
        }
        nextToken(pvVar3,json,index,pvVar5);
        return __this_00;
      }
      if (iVar4 == 0) {
        return (System_Collections_ArrayList *)0x0;
      }
      if (iVar4 != 6) break;
      pvVar3 = *(void **)puVar1;
      pvVar5 = extraout_r3_04;
      if (((*(byte *)((int)pvVar3 + 0xad) & 1) != 0) && (*(int *)((int)pvVar3 + 0x60) == 0)) {
        pvVar3 = (void *)func_0x00e97f1c();
        pvVar5 = extraout_r3_05;
      }
      nextToken(pvVar3,json,index,pvVar5);
      pvVar5 = extraout_r3_02;
    }
    abStack_2c[0] = true;
    pvVar5 = *(void **)puVar1;
    if (((*(byte *)((int)pvVar5 + 0xad) & 1) != 0) && (*(int *)((int)pvVar5 + 0x60) == 0)) {
      pvVar5 = (void *)func_0x00e97f1c();
    }
    pvVar5 = parseValue(pvVar5,json,index,abStack_2c,in_stack_ffffffd0);
    if (abStack_2c[0] == false) break;
    if (__this_00 == (System_Collections_ArrayList *)0x0) {
      func_0x00e899f0();
      pvVar3 = extraout_r3_08;
      if (cRam0141dbf8 == '\0') {
        uVar2 = func_0x00e8e7f8(0x2d5);
        *(undefined4 *)PTR_DAT_0127e32c = uVar2;
        uVar2 = func_0x00e8e7f8(0x6d);
        *(undefined4 *)PTR_DAT_0127c63c = uVar2;
        uVar2 = func_0x00e8e7f8(1);
        cRam0141dbf8 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar2;
        pvVar3 = extraout_r3_09;
      }
      __this_01 = *(void **)PTR_DAT_0127e32c;
      if (((*(byte *)((int)__this_01 + 0xad) & 1) != 0) && (*(int *)((int)__this_01 + 0x60) == 0)) {
        __this_01 = (void *)func_0x00e97f1c();
        pvVar3 = extraout_r3_10;
      }
      eatWhitespace(__this_01,sourceArray,index_00,pvVar3);
      iVar4 = getLastIndexOfNumber(__this_02,sourceArray,*index_00,method_00);
      iVar7 = *index_00;
      uVar2 = *(undefined4 *)PTR_DAT_0127c63c;
      func_0x00e87108(uVar2);
      iVar7 = (iVar4 - iVar7) + 1;
      destinationArray = (System_Array *)func_0x00e860a0(uVar2,iVar7);
      System.Array::Copy((void *)0x0,sourceArray,*index_00,destinationArray,0,iVar7,(void *)0x0);
      *index_00 = iVar4 + 1;
      pSVar6 = (System_String *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c380);
      pSVar6 = System.String::CreateString(pSVar6,destinationArray,(void *)0x0);
      System.Double::Parse((void *)0x0,pSVar6,0xe7,(void *)0x0,pvVar5);
      return extraout_r0;
    }
    func_0x00e97d5c(&uStack_28,0x1e,__this_00);
    (*(code *)*puStack_24)(uStack_28,pvVar5);
    pvVar5 = extraout_r3_06;
  }
  return (System_Collections_ArrayList *)0x0;
}



// double MiniJSON__parseNumber (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x192cd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double MiniJSON::parseNumber(void *__this,void *json,int *index,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  void *__this_01;
  int iVar2;
  System_Array *destinationArray;
  System_String *pSVar3;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  int iVar4;
  void *unaff_r6;
  double dVar5;
  
  if (cRam0141dbf8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar1;
    uVar1 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141dbf8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    method = extraout_r3;
  }
  __this_00 = *(void **)PTR_DAT_0127e32c;
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    method = extraout_r3_00;
  }
  eatWhitespace(__this_00,json,index,method);
  iVar2 = getLastIndexOfNumber(__this_01,json,*index,method_00);
  iVar4 = *index;
  uVar1 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar1);
  iVar4 = (iVar2 - iVar4) + 1;
  destinationArray = (System_Array *)func_0x00e860a0(uVar1,iVar4);
  System.Array::Copy((void *)0x0,json,*index,destinationArray,0,iVar4,(void *)0x0);
  *index = iVar2 + 1;
  pSVar3 = (System_String *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c380);
  pSVar3 = System.String::CreateString(pSVar3,destinationArray,(void *)0x0);
  dVar5 = System.Double::Parse((void *)0x0,pSVar3,0xe7,(void *)0x0,unaff_r6);
  return dVar5;
}



// void MiniJSON__eatWhitespace (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x192dd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::eatWhitespace(void *__this,void *json,int *index,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  int extraout_r1;
  int *extraout_r1_00;
  int iVar7;
  uint extraout_r2;
  System_Text_StringBuilder *builder;
  void *method_00;
  void *method_01;
  
  if (cRam0141dc00 == '\0') {
    uVar3 = func_0x00e8f1d0(0x3ca);
    *(undefined4 *)PTR_DAT_0127e734 = uVar3;
    cRam0141dc00 = '\x01';
  }
  puVar1 = PTR_DAT_0127e734;
  if (json != (void *)0x0) {
    uVar4 = *index;
    while( true ) {
      if ((int)*(uint *)((int)json + 0xc) <= (int)uVar4) {
        return;
      }
      if (*(uint *)((int)json + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(System_String **)puVar1 == (System_String *)0x0) break;
      iVar5 = System.String::IndexOf
                        (*(System_String **)puVar1,*(ushort *)((int)json + *index * 2 + 0x10),
                         (void *)0x0);
      if (iVar5 == -1) {
        return;
      }
      uVar4 = *index + 1;
      *index = uVar4;
    }
  }
  func_0x00e899f0();
  if (cRam0141dbfc == '\0') {
    uVar3 = func_0x00e8f1d0(0x3c9);
    *(undefined4 *)PTR_DAT_0127e730 = uVar3;
    cRam0141dbfc = '\x01';
  }
  puVar1 = PTR_DAT_0127e730;
  uVar4 = extraout_r2;
  if (extraout_r1 != 0) {
    while( true ) {
      if ((int)*(uint *)(extraout_r1 + 0xc) <= (int)uVar4) {
        return;
      }
      if (*(uint *)(extraout_r1 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(System_String **)puVar1 == (System_String *)0x0) break;
      iVar5 = System.String::IndexOf
                        (*(System_String **)puVar1,*(ushort *)(extraout_r1 + uVar4 * 2 + 0x10),
                         (void *)0x0);
      if (iVar5 == -1) {
        return;
      }
      uVar4 = uVar4 + 1;
    }
  }
  func_0x00e899f0();
  if (cRam0141dc0c == '\0') {
    uVar3 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar3;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    cRam0141dc0c = '\x01';
  }
  puVar2 = PTR_DAT_0127d284;
  puVar1 = PTR_DAT_0127c98c;
  if (extraout_r1_00 != (int *)0x0) {
    iVar5 = *extraout_r1_00;
    iVar7 = *(int *)PTR_DAT_0127d284;
    if (((uint)*(byte *)(iVar5 + 0xa8) < (uint)*(byte *)(iVar7 + 0xa8)) ||
       (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar7 + 0xa8) * 4 + -4) != iVar7)) {
      iVar7 = *(int *)PTR_DAT_0127c98c;
      if (((uint)*(byte *)(iVar7 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
         (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar7 + 0xa8) * 4 + -4) == iVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        pvVar6 = (void *)func_0x0019720c(extraout_r1_00,iVar7);
        serializeArray(pvVar6,pvVar6,builder,method_01);
      }
    }
    else {
      if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      pvVar6 = (void *)func_0x0019720c(extraout_r1_00,iVar7);
      serializeObject(pvVar6,pvVar6,builder,method_00);
    }
  }
  return;
}



// int32_t MiniJSON__getLastIndexOfNumber (Il2CppObject* __this, System_Char_array* json, int32_t index, const MethodInfo* method);
// RVA 0x192e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int MiniJSON::getLastIndexOfNumber(void *__this,void *json,int index,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  int *extraout_r1;
  int iVar7;
  System_Text_StringBuilder *builder;
  void *method_00;
  void *method_01;
  
  if (cRam0141dbfc == '\0') {
    uVar4 = func_0x00e8f1d0(0x3c9);
    *(undefined4 *)PTR_DAT_0127e730 = uVar4;
    cRam0141dbfc = '\x01';
  }
  puVar1 = PTR_DAT_0127e730;
  if (json == (void *)0x0) {
LAB_00196ecc:
    func_0x00e899f0();
    if (cRam0141dc0c == '\0') {
      uVar4 = func_0x00e8e7f8(0x139);
      *(undefined4 *)PTR_DAT_0127d284 = uVar4;
      uVar4 = func_0x00e8e7f8(0x2d5);
      *(undefined4 *)PTR_DAT_0127e32c = uVar4;
      uVar4 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar4;
      cRam0141dc0c = '\x01';
    }
    puVar2 = PTR_DAT_0127d284;
    puVar1 = PTR_DAT_0127c98c;
    if (extraout_r1 != (int *)0x0) {
      iVar5 = *extraout_r1;
      iVar7 = *(int *)PTR_DAT_0127d284;
      if (((uint)*(byte *)(iVar7 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
         (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar7 + 0xa8) * 4 + -4) == iVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        pvVar6 = (void *)func_0x0019720c(extraout_r1,iVar7);
        bVar3 = serializeObject(pvVar6,pvVar6,builder,method_00);
        return (uint)bVar3;
      }
      iVar7 = *(int *)PTR_DAT_0127c98c;
      if (((uint)*(byte *)(iVar7 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
         (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar7 + 0xa8) * 4 + -4) == iVar7)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar1;
        }
        pvVar6 = (void *)func_0x0019720c(extraout_r1,iVar7);
        bVar3 = serializeArray(pvVar6,pvVar6,builder,method_01);
        return (uint)bVar3;
      }
    }
    return 0;
  }
  for (; index < (int)*(uint *)((int)json + 0xc); index = index + 1) {
    if (*(uint *)((int)json + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(System_String **)puVar1 == (System_String *)0x0) goto LAB_00196ecc;
    iVar5 = System.String::IndexOf
                      (*(System_String **)puVar1,*(ushort *)((int)json + index * 2 + 0x10),
                       (void *)0x0);
    if (iVar5 == -1) break;
  }
  return index - 1;
}



// bool MiniJSON__serializeObjectOrArray (Il2CppObject* __this, Il2CppObject* objectOrArray, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x192ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::serializeObjectOrArray
               (void *__this,void *objectOrArray,System_Text_StringBuilder *builder,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  void *method_00;
  void *method_01;
  
  if (cRam0141dc0c == '\0') {
    uVar4 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar4;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    cRam0141dc0c = '\x01';
  }
  puVar2 = PTR_DAT_0127d284;
  puVar1 = PTR_DAT_0127c98c;
  if (objectOrArray != (void *)0x0) {
    iVar5 = *(int *)objectOrArray;
    iVar7 = *(int *)PTR_DAT_0127d284;
    if (((uint)*(byte *)(iVar7 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
       (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar7 + 0xa8) * 4 + -4) == iVar7)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      pvVar6 = (void *)func_0x0019720c(objectOrArray,iVar7);
      bVar3 = serializeObject(pvVar6,pvVar6,builder,method_00);
      return bVar3;
    }
    iVar7 = *(int *)PTR_DAT_0127c98c;
    if (((uint)*(byte *)(iVar7 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
       (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar7 + 0xa8) * 4 + -4) == iVar7)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      pvVar6 = (void *)func_0x0019720c(objectOrArray,iVar7);
      bVar3 = serializeArray(pvVar6,pvVar6,builder,method_01);
      return bVar3;
    }
  }
  return false;
}



// bool MiniJSON__serializeObject (Il2CppObject* __this, System_Collections_Hashtable_o* anObject, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x192fec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::serializeObject
               (void *__this,System_Collections_Hashtable *anObject,
               System_Text_StringBuilder *builder,void *method)

{
  bool bVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  System_String *aString;
  void *value;
  void *__this_00;
  System_Text_StringBuilder *__this_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *method_00;
  void *method_01;
  int *piVar7;
  undefined8 uVar8;
  undefined1 auStack_e0 [4];
  int iStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int **ppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dc10 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2d7);
    *(undefined4 *)PTR_DAT_0127e238 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar4;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3cb);
    *(undefined4 *)PTR_DAT_0127e738 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3cc);
    *(undefined4 *)PTR_DAT_0127e73c = uVar4;
    uVar4 = func_0x00e8f1d0(0x1d);
    *(undefined4 *)PTR_DAT_0127c47c = uVar4;
    uVar4 = func_0x00e8f1d0(0x3cd);
    *(undefined4 *)PTR_DAT_0127e740 = uVar4;
    cRam0141dc10 = '\x01';
  }
  if ((builder != (System_Text_StringBuilder *)0x0) &&
     (System.Text.StringBuilder::Append(builder,*(System_String **)PTR_DAT_0127e738,(void *)0x0),
     anObject != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStack_28,0x24,anObject);
    iVar5 = (*(code *)*puStack_24)(uStack_28);
    if (iVar5 != 0) {
      bVar1 = true;
      puStack_2c = (undefined4 *)PTR_DAT_0127c754;
      puStack_30 = (undefined4 *)PTR_DAT_0127e238;
      piStack_34 = (int *)PTR_DAT_0127e32c;
      puStack_38 = (undefined4 *)PTR_DAT_0127c47c;
      puStack_3c = (undefined4 *)PTR_DAT_0127e73c;
      while( true ) {
        puVar2 = puStack_30;
        func_0x00e97d9c(&uStack_28,1,*puStack_2c,iVar5);
        iVar6 = (*(code *)*puStack_24)(uStack_28);
        if (iVar6 != 1) {
          System.Text.StringBuilder::Append(builder,*(System_String **)PTR_DAT_0127e740,(void *)0x0)
          ;
          return true;
        }
        func_0x00e97d9c(&uStack_28,1,*puVar2,iVar5);
        iVar6 = (*(code *)*puStack_24)(uStack_28);
        if (iVar6 == 0) break;
        func_0x00e97d5c(&uStack_28,3);
        aString = (System_String *)(*(code *)*puStack_24)(uStack_28);
        func_0x00e97d9c(&uStack_28,2,*puVar2,iVar5);
        value = (void *)(*(code *)*puStack_24)(uStack_28);
        method_00 = extraout_r3;
        if (!bVar1) {
          System.Text.StringBuilder::Append(builder,(System_String *)*puStack_3c,(void *)0x0);
          method_00 = extraout_r3_00;
        }
        __this_00 = (void *)*piStack_34;
        if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0))
        {
          __this_00 = (void *)func_0x00e97f1c();
          method_00 = extraout_r3_01;
        }
        serializeString(__this_00,aString,builder,method_00);
        bVar1 = false;
        __this_01 = System.Text.StringBuilder::Append
                              (builder,(System_String *)*puStack_38,(void *)0x0);
        bVar3 = serializeValue(__this_01,value,builder,method_01);
        if (!bVar3) {
          return false;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  piVar7 = (int *)uVar8;
  uStack_40 = 0x19720d;
  ppiStack_b4 = &piStack_44;
  puStack_ac = auStack_e0;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_0125a628;
  puStack_b0 = &UNK_001972f3;
  piStack_44 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_d4);
  if (piVar7 != (int *)0x0) {
    iVar6 = *piVar7;
    if (((uint)*(byte *)(iVar5 + 0xa8) <= (uint)*(byte *)(iVar6 + 0xa8)) &&
       (*(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5))
    goto LAB_001972b0;
    uStack_d0 = 0xffffffff;
    func_0x00e89e94(&iStack_dc,*(undefined4 *)(iVar6 + 0x18),iVar5);
    uStack_d0 = 1;
    func_0x00e89b0c(iStack_dc);
    uStack_d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar7 = (int *)(iStack_dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar5 = *piVar7;
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_dc + -0xc),auStack_d8);
      }
    }
  }
  piVar7 = (int *)0x0;
LAB_001972b0:
  __Unwind_SjLj_Unregister(auStack_d4);
  return SUB41(piVar7,0);
}



// bool MiniJSON__serializeArray (Il2CppObject* __this, System_Collections_ArrayList_o* anArray, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x193350

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::serializeArray
               (void *__this,System_Collections_ArrayList *anArray,
               System_Text_StringBuilder *builder,void *method)

{
  ushort value;
  ulonglong uVar1;
  ulonglong uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined1 extraout_r0;
  undefined4 uVar6;
  int iVar7;
  void *value_00;
  void *__this_00;
  void *pvVar8;
  System_String *pSVar9;
  Mono_Xml_DTDNode *aString;
  int *__this_01;
  System_Security_Cryptography_AsymmetricAlgorithm *__this_02;
  System_Security_Cryptography_RSACryptoServiceProvider *__this_03;
  Mono_Security_Cryptography_KeyPairPersistence *pMVar10;
  Mono_Security_Cryptography_RSAManaged *__this_04;
  System_Security_Cryptography_CspParameters *pSVar11;
  uint uVar12;
  System_String *__this_05;
  void *method_00;
  void *method_01;
  System_String *extraout_r1;
  void *method_02;
  System_Text_StringBuilder *__this_06;
  System_Text_StringBuilder *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *method_03;
  System_Text_StringBuilder *extraout_r3_02;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *******pppppppuVar15;
  undefined4 *puVar16;
  System_Text_StringBuilder *unaff_r8;
  System_Text_StringBuilder *pSVar17;
  undefined4 *unaff_r10;
  undefined4 *puVar18;
  undefined4 *unaff_r11;
  System_String *target;
  undefined4 **ppuVar19;
  undefined4 *puVar20;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  double value_01;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar21;
  undefined4 *puStack_194;
  undefined1 auStack_190 [4];
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  int *piStack_180;
  undefined4 *puStack_17c;
  undefined *puStack_178;
  undefined4 *puStack_174;
  System_String *pSStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  System_Text_StringBuilder *pSStack_118;
  undefined1 auStack_114 [4];
  System_Text_StringBuilder *pSStack_110;
  undefined *puStack_fc;
  undefined *puStack_f8;
  undefined4 *******pppppppuStack_f4;
  undefined *puStack_f0;
  undefined1 *puStack_ec;
  undefined4 *******pppppppuStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  int *piStack_5c;
  int *piStack_58;
  undefined4 *puStack_48;
  undefined4 *******pppppppuStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  System_Text_StringBuilder *pSStack_2c;
  undefined4 uStack_28;
  undefined4 ******ppppppuStack_24;
  
  if (cRam0141dc18 == '\0') {
    uVar6 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar6;
    uVar6 = func_0x00e8f1d0(0x3ce);
    *(undefined4 *)PTR_DAT_0127e744 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3cc);
    *(undefined4 *)PTR_DAT_0127e73c = uVar6;
    uVar6 = func_0x00e8f1d0(0xae);
    *(undefined4 *)PTR_DAT_0127cd78 = uVar6;
    cRam0141dc18 = '\x01';
  }
  if (builder == (System_Text_StringBuilder *)0x0) {
    func_0x00e899f0();
  }
  else {
    pSStack_2c = builder;
    System.Text.StringBuilder::Append(builder,*(System_String **)PTR_DAT_0127e744,(void *)0x0);
    if (anArray != (System_Collections_ArrayList *)0x0) {
      iVar14 = 0;
      bVar4 = true;
      piStack_30 = (int *)PTR_DAT_0127e32c;
      puStack_34 = (undefined4 *)PTR_DAT_0127e73c;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x17,anArray);
        iVar7 = (*(code *)*ppppppuStack_24)(uStack_28);
        if (iVar7 <= iVar14) {
          System.Text.StringBuilder::Append
                    (pSStack_2c,*(System_String **)PTR_DAT_0127cd78,(void *)0x0);
          return true;
        }
        func_0x00e97d5c(&uStack_28,0x15,anArray);
        value_00 = (void *)(*(code *)*ppppppuStack_24)(uStack_28,iVar14);
        pSVar17 = pSStack_2c;
        pvVar8 = extraout_r3;
        if (!bVar4) {
          System.Text.StringBuilder::Append(pSStack_2c,(System_String *)*puStack_34,(void *)0x0);
          pvVar8 = extraout_r3_00;
        }
        __this_00 = (void *)*piStack_30;
        if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0))
        {
          __this_00 = (void *)func_0x00e97f1c();
          pvVar8 = extraout_r3_01;
        }
        bVar4 = serializeValue(__this_00,value_00,pSVar17,pvVar8);
        if (!bVar4) break;
        iVar14 = iVar14 + 1;
        bVar4 = false;
      }
      return false;
    }
  }
  func_0x00e899f0();
  puStack_38 = (undefined4 *)0x1974ab;
  puStack_48 = (undefined4 *)0x141dc18;
  pSVar17 = unaff_r8;
  pppppppuStack_3c = (undefined4 *******)((int)register0x00000054 + -8);
  if (cRam0141dc20 == '\0') {
    uVar6 = func_0x00e8e7f8(0x105);
    pSVar17 = (System_Text_StringBuilder *)0x1;
    *(undefined4 *)PTR_DAT_0127ca98 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x90);
    *(undefined4 *)PTR_DAT_0127c940 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3d1);
    *(undefined4 *)PTR_DAT_0127e750 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3d2);
    *(undefined4 *)PTR_DAT_0127e754 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3d3);
    *(undefined4 *)PTR_DAT_0127e758 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3d4);
    *(undefined4 *)PTR_DAT_0127e75c = uVar6;
    uVar6 = func_0x00e8f1d0(0x83);
    *(undefined4 *)PTR_DAT_0127c90c = uVar6;
    uVar6 = func_0x00e8f1d0(0x3d5);
    *(undefined4 *)PTR_DAT_0127e760 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3d6);
    *(undefined4 *)PTR_DAT_0127e764 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3d7);
    cRam0141dc20 = '\x01';
    *(undefined4 *)PTR_DAT_0127e768 = uVar6;
  }
  puVar3 = PTR_DAT_0127c940;
  puVar18 = unaff_r10;
  puVar13 = unaff_r11;
  if ((__this_06 == (System_Text_StringBuilder *)0x0) ||
     (System.Text.StringBuilder::Append(__this_06,*(System_String **)PTR_DAT_0127c940,(void *)0x0),
     __this_05 == (System_String *)0x0)) {
LAB_001977a4:
    unaff_r11 = puVar13;
    unaff_r10 = puVar18;
    func_0x00e899f0();
    uStack_84 = 0x1977a9;
    puStack_ec = auStack_190;
    anArray = (System_Collections_ArrayList *)0x141dc14;
    builder = (System_Text_StringBuilder *)(uint)bRam0141dc14;
    puStack_fc = PTR____gxx_personality_sj0_0127c070;
    puStack_f8 = &UNK_0125a630;
    puStack_f0 = &UNK_00197ab9;
    pSStack_118 = extraout_r2;
    pppppppuStack_f4 = &pppppppuStack_88;
    pppppppuStack_88 = &pppppppuStack_3c;
    __Unwind_SjLj_Register(auStack_114);
    if (builder == (System_Text_StringBuilder *)0x0) {
      builder = (System_Text_StringBuilder *)0xffffffff;
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      uVar6 = func_0x00e8e7f8(0x2d5);
      *(undefined4 *)PTR_DAT_0127e32c = uVar6;
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      uVar6 = func_0x00e8e7f8(0x2d8);
      *(undefined4 *)PTR_DAT_0127e210 = uVar6;
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      uVar6 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar6;
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      uVar6 = func_0x00e8e864(0x800001ae);
      *(undefined4 *)PTR_DAT_0127e1e4 = uVar6;
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      uVar6 = func_0x00e8e864(0x800001af);
      *(undefined4 *)PTR_DAT_0127e208 = uVar6;
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      uVar6 = func_0x00e8e864(0x800001b0);
      *(undefined4 *)PTR_DAT_0127e2c0 = uVar6;
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      uVar6 = func_0x00e8e864(0x800001b1);
      *(undefined4 *)PTR_DAT_0127e2c4 = uVar6;
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      uVar6 = func_0x00e8e864(0x800001b2);
      *(undefined4 *)PTR_DAT_0127e200 = uVar6;
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      uVar6 = func_0x00e8f1d0(0x3cb);
      *(undefined4 *)PTR_DAT_0127e738 = uVar6;
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      uVar6 = func_0x00e8f1d0(0x3cc);
      *(undefined4 *)PTR_DAT_0127e73c = uVar6;
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      uVar6 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar6;
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      uVar6 = func_0x00e8f1d0(0x3cd);
      *(undefined4 *)PTR_DAT_0127e740 = uVar6;
      bRam0141dc14 = 1;
    }
    uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_130 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_124 = 0;
    uStack_13c = 0;
    uStack_128 = 0;
    uStack_12c = 0;
    if (pSStack_118 == (System_Text_StringBuilder *)0x0) {
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      func_0x00e899f0();
LAB_00197b96:
      pSStack_110 = (System_Text_StringBuilder *)anArray;
      func_0x00e899f0();
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      __Unwind_SjLj_Resume();
      unaff_r8 = pSVar17;
    }
    else {
      anArray = (System_Collections_ArrayList *)0xffffffff;
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      System.Text.StringBuilder::Append(pSStack_118,*(System_String **)PTR_DAT_0127e738,(void *)0x0)
      ;
      if (method_00 == (void *)0x0) goto LAB_00197b96;
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      System.Collections.Generic.Dictionary<string,_string>::GetEnumerator(&uStack_150,method_00);
      uStack_13c = uStack_150;
      uStack_138 = uStack_14c;
      uStack_134 = uStack_148;
      uStack_130 = uStack_144;
      uStack_12c = uStack_140;
      puStack_174 = (undefined4 *)PTR_DAT_0127e200;
      puStack_178 = PTR_DAT_0127e208;
      puStack_17c = (undefined4 *)PTR_DAT_0127e2c0;
      piStack_180 = (int *)PTR_DAT_0127e32c;
      puStack_184 = (undefined4 *)PTR_DAT_0127c47c;
      puStack_188 = (undefined4 *)PTR_DAT_0127e2c4;
      puStack_18c = (undefined4 *)PTR_DAT_0127e73c;
      pSStack_170 = (System_String *)0x1;
      while( true ) {
        pSStack_110 = (System_Text_StringBuilder *)0x8;
        bVar4 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                          (&uStack_13c,(void *)*puStack_174);
        if (!bVar4) break;
        pSStack_110 = (System_Text_StringBuilder *)0x9;
        System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                  (&uStack_158,&uStack_13c);
        uStack_124 = uStack_154;
        uStack_128 = uStack_158;
        if (((uint)pSStack_170 & 1) == 0) {
          pSStack_110 = (System_Text_StringBuilder *)0x1;
          System.Text.StringBuilder::Append(pSStack_118,(System_String *)*puStack_18c,(void *)0x0);
        }
        pSStack_110 = (System_Text_StringBuilder *)0x2;
        pSVar9 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Key
                           (&uStack_128,(void *)*puStack_17c);
        if (((*(byte *)(*piStack_180 + 0xad) & 1) != 0) && (*(int *)(*piStack_180 + 0x60) == 0)) {
          pSStack_110 = (System_Text_StringBuilder *)0x3;
          pSStack_170 = pSVar9;
          func_0x00e97f1c();
          pSVar9 = pSStack_170;
        }
        pSStack_110 = (System_Text_StringBuilder *)0x4;
        serializeString((void *)0x4,pSVar9,pSStack_118,pSVar9);
        pSStack_110 = (System_Text_StringBuilder *)0x5;
        System.Text.StringBuilder::Append(pSStack_118,(System_String *)*puStack_184,(void *)0x0);
        pSStack_110 = (System_Text_StringBuilder *)0x6;
        aString = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                            (&uStack_128,(void *)*puStack_188);
        pSStack_110 = (System_Text_StringBuilder *)0x7;
        pSStack_170 = (System_String *)0x0;
        serializeString(aString,(System_String *)aString,pSStack_118,method_03);
      }
      anArray = (System_Collections_ArrayList *)0x1;
      builder = (System_Text_StringBuilder *)0xffffffff;
      uStack_16c = uStack_13c;
      uStack_168 = uStack_138;
      uStack_164 = uStack_134;
      uStack_160 = uStack_130;
      uStack_15c = uStack_12c;
      pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
      iVar14 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e210);
      unaff_r8 = (System_Text_StringBuilder *)0x0;
      if (iVar14 != 0) {
        pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
        func_0x00e97d9c(&uStack_120,0,*(undefined4 *)PTR_DAT_0127c314);
        pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
        (*(code *)*puStack_11c)(uStack_120);
        pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
        System.Text.StringBuilder::Append
                  (pSStack_118,*(System_String **)PTR_DAT_0127e740,(void *)0x0);
        __Unwind_SjLj_Unregister(auStack_114);
        return true;
      }
    }
    pSStack_110 = builder;
    func_0x00e899f0();
    pSStack_110 = (System_Text_StringBuilder *)0xffffffff;
    uVar6 = func_0x001893f8(unaff_r8);
    value_01 = (double)CONCAT44(extraout_s1,uVar6);
    puStack_48 = (undefined4 *)((int)method_01 << 4);
    puStack_194 = (undefined4 *)0x197bb9;
    if (cRam0141dc24 == '\x01') {
      iVar14 = *(int *)PTR_DAT_0127ca98;
    }
    else {
      iVar14 = func_0x00e8e7f8(0x105,method_01,(int)&pppppppuStack_88 * 0x400);
      value_01 = (double)CONCAT44(extraout_s1_00,extraout_s0);
      *(int *)PTR_DAT_0127ca98 = iVar14;
      cRam0141dc24 = '\x01';
    }
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      uVar6 = func_0x00e97f1c();
      value_01 = (double)CONCAT44(extraout_s1_01,uVar6);
    }
    pSVar9 = System.Convert::ToString((void *)0x0,value_01,method_01);
    if (extraout_r3_02 == (System_Text_StringBuilder *)0x0) {
      func_0x00e899f0();
      pSVar9 = extraout_r1;
    }
    ppuVar19 = (undefined4 **)auStack_190;
    pSVar17 = extraout_r3_02;
    pppppppuVar15 = &pppppppuStack_88;
  }
  else {
    puStack_6c = (undefined4 *)puVar3;
    pvVar8 = System.String::ToCharArray(__this_05,(void *)0x0);
    if (pvVar8 == (void *)0x0) goto LAB_001977a4;
    puStack_70 = (undefined4 *)PTR_DAT_0127e758;
    puStack_74 = (undefined4 *)PTR_DAT_0127e764;
    puStack_78 = (undefined4 *)PTR_DAT_0127c90c;
    puStack_7c = (undefined4 *)PTR_DAT_0127e75c;
    puStack_80 = (undefined4 *)PTR_DAT_0127e760;
    puStack_68 = (undefined4 *)PTR_DAT_0127e750;
    piStack_58 = (int *)PTR_DAT_0127ca98;
    piStack_5c = (int *)PTR_DAT_0127c380;
    puStack_60 = (undefined4 *)PTR_DAT_0127e768;
    puStack_64 = (undefined4 *)PTR_DAT_0127e754;
    for (puVar18 = (undefined4 *)0x0; (int)puVar18 < (int)*(undefined4 **)((int)pvVar8 + 0xc);
        puVar18 = (undefined4 *)((int)puVar18 + 1)) {
      if (*(undefined4 **)((int)pvVar8 + 0xc) <= puVar18) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      value = *(ushort *)((int)pvVar8 + 0x10 + (int)puVar18 * 2);
      if (0x5b < (short)value) {
        if (value != 0x5c) goto LAB_001976da;
        puVar13 = puStack_64;
        goto LAB_001976d6;
      }
      if (0x21 < (short)value) {
        if (value != 0x22) goto LAB_001976da;
        puVar13 = puStack_68;
        goto LAB_001976d6;
      }
      switch(value) {
      case 8:
        puVar13 = puStack_70;
        break;
      case 9:
        puVar13 = puStack_74;
        break;
      case 10:
        puVar13 = puStack_78;
        break;
      default:
LAB_001976da:
        if (((*(byte *)(*piStack_58 + 0xad) & 1) != 0) && (*(int *)(*piStack_58 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar14 = System.Convert::ToInt32((void *)0x0,value,(void *)0x0);
        if (iVar14 - 0x20U < 0x5f) {
          System.Text.StringBuilder::Append(__this_06,value,(void *)0x0);
          goto LAB_0019768a;
        }
        if (((*(byte *)(*piStack_58 + 0xad) & 1) != 0) && (*(int *)(*piStack_58 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar9 = System.Convert::ToString((void *)0x0,iVar14,0x10,(void *)0x0);
        pSVar17 = __this_06;
        puVar13 = (undefined4 *)((int)pvVar8 + 0x10);
        if (pSVar9 != (System_String *)0x0) {
          pSVar9 = System.String::PadLeft(pSVar9,4,0x30,(void *)0x0);
          if (((*(byte *)(*piStack_5c + 0xad) & 1) != 0) && (*(int *)(*piStack_5c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar9 = System.String::Concat
                             ((void *)0x0,(System_String *)*puStack_60,pSVar9,(void *)0x0);
          goto LAB_00197766;
        }
        goto LAB_001977a4;
      case 0xc:
        puVar13 = puStack_7c;
        break;
      case 0xd:
        puVar13 = puStack_80;
      }
LAB_001976d6:
      pSVar9 = (System_String *)*puVar13;
LAB_00197766:
      System.Text.StringBuilder::Append(__this_06,pSVar9,(void *)0x0);
LAB_0019768a:
    }
    pSVar9 = (System_String *)*puStack_6c;
    ppuVar19 = &puStack_34;
    pSVar17 = __this_06;
    pppppppuVar15 = pppppppuStack_3c;
    puStack_194 = puStack_38;
  }
  ppuVar19[-1] = puStack_194;
  ppuVar19[-2] = pppppppuVar15;
  ppuVar19[-3] = &builder->klass;
  ppuVar19[-4] = &anArray->klass;
  ppuVar19[-5] = puStack_48;
  ppuVar19[-6] = unaff_r11;
  ppuVar19[-7] = unaff_r10;
  ppuVar19[-8] = &unaff_r8->klass;
  if (cRam01427020 == '\0') {
    unaff_r8 = (System_Text_StringBuilder *)0x1;
    uVar6 = func_0x00e8e7f8(1,pSVar9,0);
    cRam01427020 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
  }
  if (pSVar9 == (System_String *)0x0) goto LAB_005f1820;
  if ((pSVar17->_length == 0) &&
     (iVar14 = System.String::get_Length(pSVar9,(void *)0x0), iVar14 < pSVar17->_maxCapacity)) {
    __this_01 = (int *)System.String::get_Length(pSVar9,(void *)0x0);
    if (pSVar17->_str == (System_String *)0x0) goto LAB_005f182a;
    iVar14 = System.String::get_Length(pSVar17->_str,(void *)0x0);
    if (iVar14 < (int)__this_01) {
      iVar14 = System.String::get_Length(pSVar9,(void *)0x0);
      pSVar17->_length = iVar14;
      pSVar17->_str = pSVar9;
      pSVar17->_cached_str = pSVar9;
      goto LAB_005f1820;
    }
  }
  __this_01 = (int *)pSVar17->_length;
  iVar14 = System.String::get_Length(pSVar9,(void *)0x0);
  unaff_r8 = (System_Text_StringBuilder *)(iVar14 + (int)__this_01);
  pvVar8 = extraout_r2_00;
  if (pSVar17->_cached_str == (void *)0x0) {
    if (pSVar17->_str == (System_String *)0x0) {
LAB_005f182a:
      puVar18 = (undefined4 *)func_0x00e899f0();
      ppuVar19[-0xc] = (undefined4 *)0x5f182f;
      ppuVar19[-0xd] = ppuVar19 + -2;
      ppuVar19[-0xe] = __this_01;
      ppuVar19[-0xf] = &pSVar9->klass;
      ppuVar19[-0x10] = &pSVar17->klass;
      if (cRam01427008 == '\0') {
        __this_01 = (int *)0x1;
        uVar6 = func_0x00e8e7f8(1);
        cRam01427008 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      }
      puVar3 = PTR_DAT_0127c380;
      puVar13 = (undefined4 *)puVar18[2];
      if (puVar13 == (undefined4 *)0x0) {
        iVar14 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar3;
        }
        return SUB41(**(undefined4 **)(iVar14 + 0x50),0);
      }
      if (puVar18[4] != 0) {
        return SUB41(puVar18[4],0);
      }
      if ((System_String *)puVar18[3] != (System_String *)0x0) {
        iVar14 = System.String::get_Length((System_String *)puVar18[3],(void *)0x0);
        pSVar9 = (System_String *)puVar18[3];
        if ((int)puVar13 < iVar14 >> 1) {
          if (pSVar9 != (System_String *)0x0) {
            pSVar9 = System.String::SubstringUnchecked(pSVar9,0,puVar18[2],(void *)0x0);
            puVar18[4] = pSVar9;
            return SUB41(pSVar9,0);
          }
        }
        else {
          puVar18[4] = pSVar9;
          if (pSVar9 != (System_String *)0x0) {
            System.String::InternalSetLength(pSVar9,puVar18[2],(void *)0x0);
            return SUB41(puVar18[3],0);
          }
        }
      }
      __this_02 = (System_Security_Cryptography_AsymmetricAlgorithm *)func_0x00e899f0();
      ppuVar19[-0x11] = (undefined4 *)0x5f18cb;
      ppuVar19[-0x12] = ppuVar19 + -0xd;
      ppuVar19[-0x13] = puVar18;
      *(undefined1 *)((int)&__this_02[1].monitor + 2) = 1;
      System.Security.Cryptography.AsymmetricAlgorithm::_ctor(__this_02,(void *)0x0);
      puVar18 = ppuVar19[-0x13];
      puVar16 = ppuVar19[-0x12];
      puVar20 = ppuVar19[-0x11];
      ppuVar19 = ppuVar19 + -0x10;
      uVar21 = ZEXT48(__this_02);
      uVar2 = CONCAT44(unaff_r10,unaff_r11);
      do {
        uVar1 = uVar21;
        pSVar11 = (System_Security_Cryptography_CspParameters *)(uVar1 >> 0x20);
        __this_03 = (System_Security_Cryptography_RSACryptoServiceProvider *)uVar1;
        ppuVar19[-1] = puVar20;
        ppuVar19[-2] = puVar16;
        ppuVar19[-3] = __this_01;
        ppuVar19[-4] = puVar13;
        ppuVar19[-5] = puVar18;
        ppuVar19[-6] = (undefined4 *)uVar2;
        ppuVar19[-7] = (undefined4 *)(uVar2 >> 0x20);
        ppuVar19[-8] = &unaff_r8->klass;
        puVar18 = (undefined4 *)0x1426c70;
        if (cRam01426c70 == '\0') {
          uVar6 = func_0x00e8e7f8(0x7ec);
          *(undefined4 *)PTR_DAT_0127facc = uVar6;
          uVar6 = func_0x00e8e7f8(0x7ed);
          *(undefined4 *)PTR_DAT_0127fad0 = uVar6;
          uVar6 = func_0x00e8e7f8(0xaa5);
          *(undefined4 *)PTR_DAT_01285ba0 = uVar6;
          uVar6 = func_0x00e8e7f8(0x976);
          *(undefined4 *)PTR_DAT_012845ec = uVar6;
          uVar6 = func_0x00e8e7f8(0x8e2);
          *(undefined4 *)PTR_DAT_0127fa68 = uVar6;
          uVar6 = func_0x00e8e7f8(0x872);
          *(undefined4 *)PTR_DAT_0127fb08 = uVar6;
          uVar6 = func_0x00e8e7f8(0x972);
          *(undefined4 *)PTR_DAT_01284088 = uVar6;
          uVar6 = func_0x00e8e864(0x45d);
          *(undefined4 *)PTR_DAT_01285b9c = uVar6;
          cRam01426c70 = '\x01';
        }
        uVar6 = *(undefined4 *)PTR_DAT_0127facc;
        func_0x00e87108(uVar6);
        __this_01 = (int *)func_0x00e860a0(uVar6,1);
        __this_03->LegalKeySizesValue = __this_01;
        pMVar10 = (Mono_Security_Cryptography_KeyPairPersistence *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
        System.Object::_ctor(pMVar10,(void *)0x0);
        pMVar10->_params = (System_Security_Cryptography_CspParameters *)&__mh_execute_header;
        pMVar10->_keyvalue = (void *)0x180;
        pMVar10->_filename = (void *)0x8;
        if (__this_01 == (int *)0x0) {
LAB_005f1ba6:
          func_0x00e899f0();
        }
        else {
          if (__this_01[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((pMVar10 == (Mono_Security_Cryptography_KeyPairPersistence *)0x0) ||
             (iVar14 = func_0x00e87760(*(undefined4 *)(*__this_01 + 0x18),pMVar10->klass),
             iVar14 != 0)) {
            __this_01[4] = (int)pMVar10;
            System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize
                      ((System_Security_Cryptography_AsymmetricAlgorithm *)__this_03,0x400,
                       (void *)0x0);
            iVar14 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize
                               (__this_03,method_02);
            __this_04 = (Mono_Security_Cryptography_RSAManaged *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
            Mono.Security.Cryptography.RSAManaged::_ctor(__this_04,iVar14,(void *)0x0);
            __this_03->rsa = __this_04;
            puVar18 = *(undefined4 **)PTR_DAT_01285b9c;
            __this_01 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
            Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                      (__this_01,__this_03,puVar18,(void *)0x0);
            pMVar10 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
            if (__this_04 != (Mono_Security_Cryptography_RSAManaged *)0x0) {
              Mono.Security.Cryptography.RSAManaged::add_KeyGenerated
                        (__this_04,__this_01,(void *)0x0);
              __this_03->persistKey = pSVar11 != (System_Security_Cryptography_CspParameters *)0x0;
              if (pSVar11 == (System_Security_Cryptography_CspParameters *)0x0) {
                pSVar11 = (System_Security_Cryptography_CspParameters *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                System.Security.Cryptography.CspParameters::_ctor(pSVar11,1,(void *)0x0);
                puVar18 = (undefined4 *)PTR_DAT_0127fb08;
                iVar14 = *(int *)PTR_DAT_0127fb08;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *puVar18;
                }
                if (**(char **)(iVar14 + 0x50) == '\0') {
LAB_005f1b7a:
                  pMVar10 = (Mono_Security_Cryptography_KeyPairPersistence *)
                            func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  Mono.Security.Cryptography.KeyPairPersistence::_ctor(pMVar10,pSVar11,(void *)0x0);
                  __this_03->store = pMVar10;
                  return (bool)extraout_r0;
                }
                pMVar10 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
                if (pSVar11 != (System_Security_Cryptography_CspParameters *)0x0) {
                  uVar12 = System.Security.Cryptography.CspParameters::get_Flags
                                     (pSVar11,(void *)0x0);
                  System.Security.Cryptography.CspParameters::set_Flags
                            (pSVar11,uVar12 | 1,(void *)0x0);
                  goto LAB_005f1b7a;
                }
              }
              else {
                pMVar10 = (Mono_Security_Cryptography_KeyPairPersistence *)
                          func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                Mono.Security.Cryptography.KeyPairPersistence::_ctor(pMVar10,pSVar11,(void *)0x0);
                __this_03->store = pMVar10;
                if (pMVar10 != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                  Mono.Security.Cryptography.KeyPairPersistence::Load(pMVar10,(void *)0x0);
                  if (__this_03->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                    pSVar9 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                       (__this_03->store,(void *)0x0);
                    if (pSVar9 == (System_String *)0x0) {
                      return false;
                    }
                    __this_03->persisted = true;
                    if (__this_03->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                      pSVar9 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                         (__this_03->store,(void *)0x0);
                      func_0x00e97d5c(ppuVar19 + -10,8,__this_03);
                      uVar5 = (*(code *)*ppuVar19[-9])(ppuVar19[-10],pSVar9);
                      return (bool)uVar5;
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
        uVar21 = func_0x005e8400();
        ppuVar19[-0xb] = (undefined4 *)0x5f1bb3;
        ppuVar19[-0xc] = ppuVar19 + -2;
        ppuVar19[-0xd] = &pMVar10->klass;
        ppuVar19[-0xe] = puVar18;
        *(undefined1 *)
         ((int)&((System_Security_Cryptography_AsymmetricAlgorithm *)uVar21)[1].monitor + 2) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor
                  ((System_Security_Cryptography_AsymmetricAlgorithm *)uVar21,(void *)0x0);
        puVar18 = ppuVar19[-0xe];
        puVar13 = ppuVar19[-0xd];
        puVar16 = ppuVar19[-0xc];
        puVar20 = ppuVar19[-0xb];
        ppuVar19 = ppuVar19 + -10;
        unaff_r8 = (System_Text_StringBuilder *)0x400;
        uVar2 = uVar1;
      } while( true );
    }
    iVar14 = System.String::get_Length(pSVar17->_str,(void *)0x0);
    pvVar8 = extraout_r2_01;
    if (iVar14 < (int)unaff_r8) goto LAB_005f17d0;
  }
  else {
LAB_005f17d0:
    System.Text.StringBuilder::InternalEnsureCapacity(pSVar17,(int)unaff_r8,pvVar8);
  }
  iVar14 = pSVar17->_length;
  target = pSVar17->_str;
  puVar18 = (undefined4 *)System.String::get_Length(pSVar9,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  ppuVar19[-0xb] = (undefined4 *)0x0;
  ppuVar19[-10] = puVar18;
  ppuVar19[-9] = (undefined4 *)0x0;
  System.String::CharCopy
            ((void *)0x0,target,iVar14,pSVar9,(int)ppuVar19[-0xb],(int)ppuVar19[-10],ppuVar19[-9]);
  pSVar17->_length = (int)unaff_r8;
LAB_005f1820:
  return SUB41(pSVar17,0);
}



// void MiniJSON__serializeString (Il2CppObject* __this, System_String_o* aString, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x1934ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::serializeString
               (void *__this,System_String *aString,System_Text_StringBuilder *builder,void *method)

{
  ushort value;
  ulonglong uVar1;
  ulonglong uVar2;
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  System_String *pSVar8;
  Mono_Xml_DTDNode *aString_00;
  int *__this_00;
  int iVar9;
  System_Security_Cryptography_AsymmetricAlgorithm *__this_01;
  System_Security_Cryptography_RSACryptoServiceProvider *__this_02;
  Mono_Security_Cryptography_KeyPairPersistence *pMVar10;
  Mono_Security_Cryptography_RSAManaged *__this_03;
  System_Security_Cryptography_CspParameters *pSVar11;
  void *method_00;
  void *method_01;
  System_String *extraout_r1;
  void *method_02;
  System_Text_StringBuilder *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_03;
  System_Text_StringBuilder *extraout_r3;
  int unaff_r4;
  undefined *puVar12;
  undefined4 unaff_r5;
  uint unaff_r6;
  int **unaff_r7;
  System_Text_StringBuilder *unaff_r8;
  System_Text_StringBuilder *pSVar13;
  uint unaff_r10;
  uint uVar14;
  int iVar15;
  int unaff_r11;
  System_String *target;
  undefined4 unaff_lr;
  undefined1 *puVar16;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  double value_00;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  ulonglong uVar17;
  undefined4 uStack_164;
  undefined1 auStack_160 [4];
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  undefined4 *puStack_154;
  int *piStack_150;
  undefined4 *puStack_14c;
  undefined *puStack_148;
  undefined4 *puStack_144;
  System_String *pSStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  System_Text_StringBuilder *pSStack_e8;
  undefined1 auStack_e4 [4];
  uint uStack_e0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  int **ppiStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  int *piStack_24;
  
  pSVar13 = unaff_r8;
  if (cRam0141dc20 == '\0') {
    uVar4 = func_0x00e8e7f8(0x105);
    pSVar13 = (System_Text_StringBuilder *)0x1;
    *(undefined4 *)PTR_DAT_0127ca98 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x90);
    *(undefined4 *)PTR_DAT_0127c940 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3d1);
    *(undefined4 *)PTR_DAT_0127e750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3d2);
    *(undefined4 *)PTR_DAT_0127e754 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3d3);
    *(undefined4 *)PTR_DAT_0127e758 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3d4);
    *(undefined4 *)PTR_DAT_0127e75c = uVar4;
    uVar4 = func_0x00e8f1d0(0x83);
    *(undefined4 *)PTR_DAT_0127c90c = uVar4;
    uVar4 = func_0x00e8f1d0(0x3d5);
    *(undefined4 *)PTR_DAT_0127e760 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3d6);
    *(undefined4 *)PTR_DAT_0127e764 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3d7);
    cRam0141dc20 = '\x01';
    *(undefined4 *)PTR_DAT_0127e768 = uVar4;
  }
  puVar12 = PTR_DAT_0127c940;
  uVar14 = unaff_r10;
  iVar7 = unaff_r11;
  if ((builder == (System_Text_StringBuilder *)0x0) ||
     (System.Text.StringBuilder::Append(builder,*(System_String **)PTR_DAT_0127c940,(void *)0x0),
     aString == (System_String *)0x0)) {
LAB_001977a4:
    unaff_r11 = iVar7;
    unaff_r10 = uVar14;
    func_0x00e899f0();
    uStack_50 = 0x1977a9;
    unaff_r7 = &piStack_54;
    puStack_bc = auStack_160;
    unaff_r5 = 0x141dc14;
    unaff_r6 = (uint)bRam0141dc14;
    puStack_cc = PTR____gxx_personality_sj0_0127c070;
    puStack_c8 = &UNK_0125a630;
    puStack_c0 = &UNK_00197ab9;
    pSStack_e8 = extraout_r2;
    ppiStack_c4 = unaff_r7;
    piStack_54 = (int *)((int)register0x00000054 + -8);
    __Unwind_SjLj_Register(auStack_e4);
    if (unaff_r6 == 0) {
      unaff_r6 = 0xffffffff;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x2d5);
      *(undefined4 *)PTR_DAT_0127e32c = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x2d8);
      *(undefined4 *)PTR_DAT_0127e210 = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001ae);
      *(undefined4 *)PTR_DAT_0127e1e4 = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001af);
      *(undefined4 *)PTR_DAT_0127e208 = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001b0);
      *(undefined4 *)PTR_DAT_0127e2c0 = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001b1);
      *(undefined4 *)PTR_DAT_0127e2c4 = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001b2);
      *(undefined4 *)PTR_DAT_0127e200 = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x3cb);
      *(undefined4 *)PTR_DAT_0127e738 = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x3cc);
      *(undefined4 *)PTR_DAT_0127e73c = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x3cd);
      *(undefined4 *)PTR_DAT_0127e740 = uVar4;
      bRam0141dc14 = 1;
    }
    uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_f4 = 0;
    uStack_10c = 0;
    uStack_f8 = 0;
    uStack_fc = 0;
    if (pSStack_e8 == (System_Text_StringBuilder *)0x0) {
      uStack_e0 = 0xffffffff;
      func_0x00e899f0();
LAB_00197b96:
      uStack_e0 = unaff_r5;
      func_0x00e899f0();
      uStack_e0 = 0xffffffff;
      __Unwind_SjLj_Resume();
      unaff_r8 = pSVar13;
    }
    else {
      unaff_r5 = 0xffffffff;
      uStack_e0 = 0xffffffff;
      System.Text.StringBuilder::Append(pSStack_e8,*(System_String **)PTR_DAT_0127e738,(void *)0x0);
      if (method_00 == (void *)0x0) goto LAB_00197b96;
      uStack_e0 = 0xffffffff;
      System.Collections.Generic.Dictionary<string,_string>::GetEnumerator(&uStack_120,method_00);
      uStack_10c = uStack_120;
      uStack_108 = uStack_11c;
      uStack_104 = uStack_118;
      uStack_100 = uStack_114;
      uStack_fc = uStack_110;
      puStack_144 = (undefined4 *)PTR_DAT_0127e200;
      puStack_148 = PTR_DAT_0127e208;
      puStack_14c = (undefined4 *)PTR_DAT_0127e2c0;
      piStack_150 = (int *)PTR_DAT_0127e32c;
      puStack_154 = (undefined4 *)PTR_DAT_0127c47c;
      puStack_158 = (undefined4 *)PTR_DAT_0127e2c4;
      puStack_15c = (undefined4 *)PTR_DAT_0127e73c;
      pSStack_140 = (System_String *)0x1;
      while( true ) {
        uStack_e0 = 8;
        bVar3 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                          (&uStack_10c,(void *)*puStack_144);
        if (!bVar3) break;
        uStack_e0 = 9;
        System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                  (&uStack_128,&uStack_10c);
        uStack_f4 = uStack_124;
        uStack_f8 = uStack_128;
        if (((uint)pSStack_140 & 1) == 0) {
          uStack_e0 = 1;
          System.Text.StringBuilder::Append(pSStack_e8,(System_String *)*puStack_15c,(void *)0x0);
        }
        uStack_e0 = 2;
        pSVar8 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Key
                           (&uStack_f8,(void *)*puStack_14c);
        if (((*(byte *)(*piStack_150 + 0xad) & 1) != 0) && (*(int *)(*piStack_150 + 0x60) == 0)) {
          uStack_e0 = 3;
          pSStack_140 = pSVar8;
          func_0x00e97f1c();
          pSVar8 = pSStack_140;
        }
        uStack_e0 = 4;
        serializeString((void *)0x4,pSVar8,pSStack_e8,pSVar8);
        uStack_e0 = 5;
        System.Text.StringBuilder::Append(pSStack_e8,(System_String *)*puStack_154,(void *)0x0);
        uStack_e0 = 6;
        aString_00 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                               (&uStack_f8,(void *)*puStack_158);
        uStack_e0 = 7;
        pSStack_140 = (System_String *)0x0;
        serializeString(aString_00,(System_String *)aString_00,pSStack_e8,method_03);
      }
      unaff_r5 = 1;
      unaff_r6 = 0xffffffff;
      uStack_13c = uStack_10c;
      uStack_138 = uStack_108;
      uStack_134 = uStack_104;
      uStack_130 = uStack_100;
      uStack_12c = uStack_fc;
      uStack_e0 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e210);
      unaff_r8 = (System_Text_StringBuilder *)0x0;
      if (iVar7 != 0) {
        uStack_e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_f0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_e0 = 0xffffffff;
        (*(code *)*puStack_ec)(uStack_f0);
        uStack_e0 = 0xffffffff;
        System.Text.StringBuilder::Append
                  (pSStack_e8,*(System_String **)PTR_DAT_0127e740,(void *)0x0);
        __Unwind_SjLj_Unregister(auStack_e4);
        return;
      }
    }
    uStack_e0 = unaff_r6;
    func_0x00e899f0();
    uStack_e0 = 0xffffffff;
    uVar4 = func_0x001893f8(unaff_r8);
    value_00 = (double)CONCAT44(extraout_s1,uVar4);
    unaff_r4 = (int)method_01 << 4;
    uStack_164 = 0x197bb9;
    if (cRam0141dc24 == '\x01') {
      iVar7 = *(int *)PTR_DAT_0127ca98;
    }
    else {
      iVar7 = func_0x00e8e7f8(0x105,method_01,(int)unaff_r7 * 0x400);
      value_00 = (double)CONCAT44(extraout_s1_00,extraout_s0);
      *(int *)PTR_DAT_0127ca98 = iVar7;
      cRam0141dc24 = '\x01';
    }
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      uVar4 = func_0x00e97f1c();
      value_00 = (double)CONCAT44(extraout_s1_01,uVar4);
    }
    pSVar8 = System.Convert::ToString((void *)0x0,value_00,method_01);
    if (extraout_r3 == (System_Text_StringBuilder *)0x0) {
      func_0x00e899f0();
      pSVar8 = extraout_r1;
    }
    register0x00000054 = (BADSPACEBASE *)auStack_160;
    builder = extraout_r3;
  }
  else {
    puStack_38 = (undefined4 *)puVar12;
    pvVar5 = System.String::ToCharArray(aString,(void *)0x0);
    if (pvVar5 == (void *)0x0) goto LAB_001977a4;
    puStack_3c = (undefined4 *)PTR_DAT_0127e758;
    puStack_40 = (undefined4 *)PTR_DAT_0127e764;
    puStack_44 = (undefined4 *)PTR_DAT_0127c90c;
    puStack_48 = (undefined4 *)PTR_DAT_0127e75c;
    puStack_4c = (undefined4 *)PTR_DAT_0127e760;
    puStack_34 = (undefined4 *)PTR_DAT_0127e750;
    piStack_24 = (int *)PTR_DAT_0127ca98;
    piStack_28 = (int *)PTR_DAT_0127c380;
    puStack_2c = (undefined4 *)PTR_DAT_0127e768;
    puStack_30 = (undefined4 *)PTR_DAT_0127e754;
    for (uVar14 = 0; (int)uVar14 < (int)*(uint *)((int)pvVar5 + 0xc); uVar14 = uVar14 + 1) {
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar14) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      value = *(ushort *)((int)pvVar5 + 0x10 + uVar14 * 2);
      if (0x5b < (short)value) {
        if (value != 0x5c) goto LAB_001976da;
        puVar6 = puStack_30;
        goto LAB_001976d6;
      }
      if (0x21 < (short)value) {
        if (value != 0x22) goto LAB_001976da;
        puVar6 = puStack_34;
        goto LAB_001976d6;
      }
      switch(value) {
      case 8:
        puVar6 = puStack_3c;
        break;
      case 9:
        puVar6 = puStack_40;
        break;
      case 10:
        puVar6 = puStack_44;
        break;
      default:
LAB_001976da:
        if (((*(byte *)(*piStack_24 + 0xad) & 1) != 0) && (*(int *)(*piStack_24 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = System.Convert::ToInt32((void *)0x0,value,(void *)0x0);
        if (iVar7 - 0x20U < 0x5f) {
          System.Text.StringBuilder::Append(builder,value,(void *)0x0);
          goto LAB_0019768a;
        }
        if (((*(byte *)(*piStack_24 + 0xad) & 1) != 0) && (*(int *)(*piStack_24 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar8 = System.Convert::ToString((void *)0x0,iVar7,0x10,(void *)0x0);
        pSVar13 = builder;
        iVar7 = (int)pvVar5 + 0x10;
        if (pSVar8 != (System_String *)0x0) {
          pSVar8 = System.String::PadLeft(pSVar8,4,0x30,(void *)0x0);
          if (((*(byte *)(*piStack_28 + 0xad) & 1) != 0) && (*(int *)(*piStack_28 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar8 = System.String::Concat
                             ((void *)0x0,(System_String *)*puStack_2c,pSVar8,(void *)0x0);
          goto LAB_00197766;
        }
        goto LAB_001977a4;
      case 0xc:
        puVar6 = puStack_48;
        break;
      case 0xd:
        puVar6 = puStack_4c;
      }
LAB_001976d6:
      pSVar8 = (System_String *)*puVar6;
LAB_00197766:
      System.Text.StringBuilder::Append(builder,pSVar8,(void *)0x0);
LAB_0019768a:
    }
    pSVar8 = (System_String *)*puStack_38;
    uStack_164 = unaff_lr;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = uStack_164;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(uint *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(System_Text_StringBuilder **)((int)register0x00000054 + -0x20) = unaff_r8;
  if (cRam01427020 == '\0') {
    unaff_r8 = (System_Text_StringBuilder *)0x1;
    uVar4 = func_0x00e8e7f8(1,pSVar8,0);
    cRam01427020 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (pSVar8 == (System_String *)0x0) {
    return;
  }
  if ((builder->_length == 0) &&
     (iVar7 = System.String::get_Length(pSVar8,(void *)0x0), iVar7 < builder->_maxCapacity)) {
    __this_00 = (int *)System.String::get_Length(pSVar8,(void *)0x0);
    if (builder->_str == (System_String *)0x0) goto LAB_005f182a;
    iVar7 = System.String::get_Length(builder->_str,(void *)0x0);
    if (iVar7 < (int)__this_00) {
      iVar7 = System.String::get_Length(pSVar8,(void *)0x0);
      builder->_length = iVar7;
      builder->_str = pSVar8;
      builder->_cached_str = pSVar8;
      return;
    }
  }
  __this_00 = (int *)builder->_length;
  iVar7 = System.String::get_Length(pSVar8,(void *)0x0);
  unaff_r8 = (System_Text_StringBuilder *)(iVar7 + (int)__this_00);
  pvVar5 = extraout_r2_00;
  if (builder->_cached_str == (void *)0x0) {
    if (builder->_str == (System_String *)0x0) {
LAB_005f182a:
      iVar7 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x30) = 0x5f182f;
      *(undefined1 **)((int)register0x00000054 + -0x34) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(int **)((int)register0x00000054 + -0x38) = __this_00;
      *(System_String **)((int)register0x00000054 + -0x3c) = pSVar8;
      *(System_Text_StringBuilder **)((int)register0x00000054 + -0x40) = builder;
      if (cRam01427008 == '\0') {
        __this_00 = (int *)0x1;
        uVar4 = func_0x00e8e7f8(1);
        cRam01427008 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      }
      iVar15 = *(int *)(iVar7 + 8);
      if (iVar15 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        return;
      }
      if (*(int *)(iVar7 + 0x10) != 0) {
        return;
      }
      if (*(System_String **)(iVar7 + 0xc) != (System_String *)0x0) {
        iVar9 = System.String::get_Length(*(System_String **)(iVar7 + 0xc),(void *)0x0);
        pSVar8 = *(System_String **)(iVar7 + 0xc);
        if (iVar15 < iVar9 >> 1) {
          if (pSVar8 != (System_String *)0x0) {
            pSVar8 = System.String::SubstringUnchecked(pSVar8,0,*(int *)(iVar7 + 8),(void *)0x0);
            *(System_String **)(iVar7 + 0x10) = pSVar8;
            return;
          }
        }
        else {
          *(System_String **)(iVar7 + 0x10) = pSVar8;
          if (pSVar8 != (System_String *)0x0) {
            System.String::InternalSetLength(pSVar8,*(int *)(iVar7 + 8),(void *)0x0);
            return;
          }
        }
      }
      __this_01 = (System_Security_Cryptography_AsymmetricAlgorithm *)func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x44) = 0x5f18cb;
      *(int *)((int)register0x00000054 + -0x48) = (int)((int)register0x00000054 + -0x34);
      *(int *)((int)register0x00000054 + -0x4c) = iVar7;
      *(undefined1 *)((int)&__this_01[1].monitor + 2) = 1;
      System.Security.Cryptography.AsymmetricAlgorithm::_ctor(__this_01,(void *)0x0);
      iVar7 = *(int *)((int)register0x00000054 + -0x4c);
      iVar9 = *(int *)((int)register0x00000054 + -0x48);
      uVar4 = *(undefined4 *)((int)register0x00000054 + -0x44);
      puVar16 = (undefined1 *)((int)register0x00000054 + -0x40);
      uVar17 = ZEXT48(__this_01);
      uVar2 = CONCAT44(unaff_r10,unaff_r11);
      do {
        uVar1 = uVar17;
        pSVar11 = (System_Security_Cryptography_CspParameters *)(uVar1 >> 0x20);
        __this_02 = (System_Security_Cryptography_RSACryptoServiceProvider *)uVar1;
        *(undefined4 *)(puVar16 + -4) = uVar4;
        *(int *)(puVar16 + -8) = iVar9;
        *(int **)(puVar16 + -0xc) = __this_00;
        *(int *)(puVar16 + -0x10) = iVar15;
        *(int *)(puVar16 + -0x14) = iVar7;
        *(int *)(puVar16 + -0x18) = (int)uVar2;
        *(int *)(puVar16 + -0x1c) = (int)(uVar2 >> 0x20);
        *(System_Text_StringBuilder **)(puVar16 + -0x20) = unaff_r8;
        puVar12 = (undefined *)0x1426c70;
        if (cRam01426c70 == '\0') {
          uVar4 = func_0x00e8e7f8(0x7ec);
          *(undefined4 *)PTR_DAT_0127facc = uVar4;
          uVar4 = func_0x00e8e7f8(0x7ed);
          *(undefined4 *)PTR_DAT_0127fad0 = uVar4;
          uVar4 = func_0x00e8e7f8(0xaa5);
          *(undefined4 *)PTR_DAT_01285ba0 = uVar4;
          uVar4 = func_0x00e8e7f8(0x976);
          *(undefined4 *)PTR_DAT_012845ec = uVar4;
          uVar4 = func_0x00e8e7f8(0x8e2);
          *(undefined4 *)PTR_DAT_0127fa68 = uVar4;
          uVar4 = func_0x00e8e7f8(0x872);
          *(undefined4 *)PTR_DAT_0127fb08 = uVar4;
          uVar4 = func_0x00e8e7f8(0x972);
          *(undefined4 *)PTR_DAT_01284088 = uVar4;
          uVar4 = func_0x00e8e864(0x45d);
          *(undefined4 *)PTR_DAT_01285b9c = uVar4;
          cRam01426c70 = '\x01';
        }
        uVar4 = *(undefined4 *)PTR_DAT_0127facc;
        func_0x00e87108(uVar4);
        __this_00 = (int *)func_0x00e860a0(uVar4,1);
        __this_02->LegalKeySizesValue = __this_00;
        pMVar10 = (Mono_Security_Cryptography_KeyPairPersistence *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
        System.Object::_ctor(pMVar10,(void *)0x0);
        pMVar10->_params = (System_Security_Cryptography_CspParameters *)&__mh_execute_header;
        pMVar10->_keyvalue = (void *)0x180;
        pMVar10->_filename = (void *)0x8;
        if (__this_00 == (int *)0x0) {
LAB_005f1ba6:
          func_0x00e899f0();
        }
        else {
          if (__this_00[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((pMVar10 == (Mono_Security_Cryptography_KeyPairPersistence *)0x0) ||
             (iVar7 = func_0x00e87760(*(undefined4 *)(*__this_00 + 0x18),pMVar10->klass), iVar7 != 0
             )) {
            __this_00[4] = (int)pMVar10;
            System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize
                      ((System_Security_Cryptography_AsymmetricAlgorithm *)__this_02,0x400,
                       (void *)0x0);
            iVar7 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize
                              (__this_02,method_02);
            __this_03 = (Mono_Security_Cryptography_RSAManaged *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
            Mono.Security.Cryptography.RSAManaged::_ctor(__this_03,iVar7,(void *)0x0);
            __this_02->rsa = __this_03;
            puVar12 = *(undefined **)PTR_DAT_01285b9c;
            __this_00 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
            Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                      (__this_00,__this_02,puVar12,(void *)0x0);
            pMVar10 = (Mono_Security_Cryptography_KeyPairPersistence *)0x0;
            if (__this_03 != (Mono_Security_Cryptography_RSAManaged *)0x0) {
              Mono.Security.Cryptography.RSAManaged::add_KeyGenerated
                        (__this_03,__this_00,(void *)0x0);
              __this_02->persistKey = pSVar11 != (System_Security_Cryptography_CspParameters *)0x0;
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
                  __this_02->store = pMVar10;
                  return;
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
                __this_02->store = pMVar10;
                if (pMVar10 != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                  Mono.Security.Cryptography.KeyPairPersistence::Load(pMVar10,(void *)0x0);
                  if (__this_02->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                    pSVar8 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                       (__this_02->store,(void *)0x0);
                    if (pSVar8 == (System_String *)0x0) {
                      return;
                    }
                    __this_02->persisted = true;
                    if (__this_02->store != (Mono_Security_Cryptography_KeyPairPersistence *)0x0) {
                      pSVar8 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                         (__this_02->store,(void *)0x0);
                      func_0x00e97d5c(puVar16 + -0x28,8,__this_02);
                      (*(code *)**(undefined4 **)(puVar16 + -0x24))
                                (*(undefined4 *)(puVar16 + -0x28),pSVar8);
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
        uVar17 = func_0x005e8400();
        *(undefined4 *)(puVar16 + -0x2c) = 0x5f1bb3;
        *(undefined1 **)(puVar16 + -0x30) = puVar16 + -8;
        *(Mono_Security_Cryptography_KeyPairPersistence **)(puVar16 + -0x34) = pMVar10;
        *(undefined **)(puVar16 + -0x38) = puVar12;
        *(undefined1 *)
         ((int)&((System_Security_Cryptography_AsymmetricAlgorithm *)uVar17)[1].monitor + 2) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor
                  ((System_Security_Cryptography_AsymmetricAlgorithm *)uVar17,(void *)0x0);
        iVar7 = *(int *)(puVar16 + -0x38);
        iVar15 = *(int *)(puVar16 + -0x34);
        iVar9 = *(int *)(puVar16 + -0x30);
        uVar4 = *(undefined4 *)(puVar16 + -0x2c);
        puVar16 = puVar16 + -0x28;
        unaff_r8 = (System_Text_StringBuilder *)0x400;
        uVar2 = uVar1;
      } while( true );
    }
    iVar7 = System.String::get_Length(builder->_str,(void *)0x0);
    pvVar5 = extraout_r2_01;
    if ((int)unaff_r8 <= iVar7) goto LAB_005f17d8;
  }
  System.Text.StringBuilder::InternalEnsureCapacity(builder,(int)unaff_r8,pvVar5);
LAB_005f17d8:
  iVar15 = builder->_length;
  target = builder->_str;
  iVar7 = System.String::get_Length(pSVar8,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
  *(int *)((int)register0x00000054 + -0x28) = iVar7;
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
  System.String::CharCopy
            ((void *)0x0,target,iVar15,pSVar8,*(int *)((int)register0x00000054 + -0x2c),
             *(int *)((int)register0x00000054 + -0x28),*(void **)((int)register0x00000054 + -0x24));
  builder->_length = (int)unaff_r8;
  return;
}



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



