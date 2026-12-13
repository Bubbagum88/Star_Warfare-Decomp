// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
