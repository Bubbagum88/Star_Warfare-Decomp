// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
