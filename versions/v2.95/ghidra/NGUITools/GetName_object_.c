// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* NGUITools__GetName_object_ (Il2CppObject* __this, const MethodInfo_6648E5* method);
// RVA 0x6648e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUITools::GetName<object>(void *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  System_Type *pSVar3;
  System_String *pSVar4;
  uint uVar5;
  System_ArgumentOutOfRangeException *pSVar6;
  System_NotSupportedException *pSVar7;
  void *pvVar8;
  System_RankException *pSVar9;
  undefined4 *puVar10;
  System_String *extraout_r0;
  System_ArgumentNullException *__this_00;
  System_ArgumentException *__this_01;
  uint uVar11;
  int *piVar12;
  int iVar13;
  System_Array *pSVar14;
  System_Array *__this_02;
  uint extraout_r2;
  int destinationIndex;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int iVar15;
  int ***pppiVar16;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Color __this_03;
  undefined1 extraout_var_00 [12];
  UnityEngine_Color __this_04;
  undefined8 uVar17;
  undefined4 uStackY_180;
  undefined4 uStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  System_ArgumentOutOfRangeException *pSStackY_170;
  undefined4 *******pppppppuStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  undefined4 uStackY_160;
  System_String *pSStackY_15c;
  int ******ppppppiStackY_158;
  undefined4 uStackY_154;
  undefined4 uStackY_150;
  System_String *pSStackY_14c;
  int ******ppppppiStackY_148;
  System_NotSupportedException *pSStackY_140;
  System_RankException *pSStackY_13c;
  undefined4 *puStackY_138;
  undefined4 *******pppppppuStackY_134;
  undefined4 uStackY_130;
  System_String *pSStackY_12c;
  int ******ppppppiStackY_128;
  int iStackY_124;
  undefined4 uStackY_120;
  undefined4 uStackY_11c;
  undefined4 uStackY_118;
  undefined4 uStackY_114;
  undefined4 uStackY_110;
  undefined4 uStackY_10c;
  System_String *pSStackY_108;
  undefined4 uStackY_104;
  undefined4 uStackY_100;
  undefined4 uStackY_fc;
  undefined4 uStackY_f8;
  System_Array *pSStackY_f0;
  int ******ppppppiStackY_dc;
  undefined4 uStackY_d8;
  System_String *pSStackY_d4;
  int *****pppppiStackY_d0;
  undefined4 uStackY_cc;
  int ****ppppiStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 auStack_7c [3];
  System_ArgumentOutOfRangeException *pSStack_70;
  undefined4 *puStack_6c;
  int ***pppiStack_54;
  undefined4 uStack_50;
  System_ArgumentOutOfRangeException *pSStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (cRam01427ba0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1863);
    *(undefined4 *)PTR_DAT_012864e8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x6fc);
    *(undefined4 *)PTR_DAT_01283bbc = uVar2;
    cRam01427ba0 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar3 = System.Type::GetTypeFromHandle
                     ((void *)0x0,(void *)**(undefined4 **)((int)method + 0x18),(void *)0x0);
  if (pSVar3 != (System_Type *)0x0) {
    func_0x00e97d5c(&iStack_18,3);
    pSVar4 = (System_String *)(*(code *)*puStack_14)(iStack_18);
    if (pSVar4 != (System_String *)0x0) {
      bVar1 = System.String::StartsWith(pSVar4,*(System_String **)PTR_DAT_012864e8,(void *)0x0);
      if (bVar1) {
        iVar13 = 2;
      }
      else {
        bVar1 = System.String::StartsWith(pSVar4,*(System_String **)PTR_DAT_01283bbc,(void *)0x0);
        if (!bVar1) {
          return pSVar4;
        }
        iVar13 = 0xc;
      }
      pSVar4 = System.String::Substring(pSVar4,iVar13,(void *)0x0);
      return pSVar4;
    }
  }
  uVar17 = func_0x00e899f0();
  pSVar14 = (System_Array *)((ulonglong)uVar17 >> 0x20);
  puVar10 = (undefined4 *)uVar17;
  uStack_1c = 0x6689d5;
  piStack_20 = auStack_7c + 0x1d;
  if (cRam01427ba4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar2;
    uVar2 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar2;
    cRam01427ba4 = '\x01';
  }
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  if (pSVar14 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar5 = System.Array::get_Length(pSVar14,(void *)0x0);
    if (extraout_r2 < uVar5) {
      pSVar4 = (System_String *)
               _memcpy(&uStack_40,
                       (void **)((int)&pSVar14[2].klass +
                                *(int *)((int)pSVar14->klass + 0x80) * extraout_r2));
      *puVar10 = uStack_40;
      puVar10[1] = uStack_3c;
      puVar10[2] = uStack_38;
      puVar10[3] = uStack_34;
      return pSVar4;
    }
  }
  pSVar6 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar6,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar6);
  uStack_44 = 0x668a95;
  pSStack_4c = pSVar6;
  ppiStack_48 = &piStack_20;
  if (cRam01427ba8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar2;
    uVar2 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar2;
    cRam01427ba8 = '\x01';
  }
  pSVar7 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar7,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar17 = func_0x0066111c(pSVar7);
  auStack_7c[0] = (undefined4)((ulonglong)uVar17 >> 0x20);
  pSVar14 = (System_Array *)uVar17;
  uStack_50 = 0x668b05;
  pSStack_70 = pSStack_4c;
  puStack_6c = puVar10;
  pppiStack_54 = &ppiStack_48;
  if (cRam01427bac == '\0') {
    uVar2 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar2;
    cRam01427bac = '\x01';
  }
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar10 = &uStack_8c;
  uStack_8c = 0;
  if (pSVar14 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    iVar13 = System.Array::get_Rank(pSVar14,(void *)0x0);
    if (iVar13 < 2) {
      iStack_a0 = System.Array::get_Length(pSVar14,(void *)0x0);
      if (0 < iStack_a0) {
        iVar13 = 0;
        do {
          _memcpy(puVar10,(void **)((int)&pSVar14[2].klass +
                                   *(int *)((int)pSVar14->klass + 0x80) * iVar13));
          uStack_9c = uStack_8c;
          uStack_98 = uStack_88;
          uStack_94 = uStack_84;
          uStack_90 = uStack_80;
          iVar15 = *ppiStack_48[6];
          func_0x00e87108(iVar15);
          pvVar8 = (void *)func_0x00e91990(iVar15,&uStack_9c);
          __this_03.g = (float)extraout_var._0_4_;
          __this_03.b = (float)extraout_var._4_4_;
          __this_03.a = (float)extraout_var._8_4_;
          __this_03.r = extraout_s0;
          bVar1 = UnityEngine.Color::Equals(__this_03,auStack_7c,pvVar8);
          if (bVar1) {
            return (System_String *)0x1;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < iStack_a0);
      }
      return (System_String *)0x0;
    }
  }
  pSVar4 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar9 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar9,pSVar4,(void *)0x0);
  uVar17 = func_0x0066111c(pSVar9);
  __this_02 = (System_Array *)((ulonglong)uVar17 >> 0x20);
  pSVar14 = (System_Array *)uVar17;
  uStack_a4 = 0x668c27;
  ppppiStack_a8 = &pppiStack_54;
  if (cRam01427bb0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x588);
    *(undefined4 *)PTR_DAT_0127f8f8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar2;
    uVar2 = func_0x00e8e7f8(0x55c);
    *(undefined4 *)PTR_DAT_0127f8f4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar2;
    uVar2 = func_0x00e8f1d0(0xde1);
    *(undefined4 *)PTR_DAT_0127f944 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1239);
    *(undefined4 *)PTR_DAT_0128442c = uVar2;
    uVar2 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar2;
    uVar2 = func_0x00e8f1d0(0x122b);
    *(undefined4 *)PTR_DAT_012843f4 = uVar2;
    cRam01427bb0 = '\x01';
  }
  if (__this_02 == (System_Array *)0x0) {
LAB_00668dd4:
    __this_00 = (System_ArgumentNullException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f8);
    System.ArgumentNullException::_ctor(__this_00,*(System_String **)PTR_DAT_0127f944,(void *)0x0);
    func_0x0066111c(__this_00);
LAB_00668e04:
    func_0x00e899f0();
LAB_00668e08:
    __this_01 = (System_ArgumentException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8f4);
    System.ArgumentException::_ctor(__this_01,*(System_String **)PTR_DAT_0128442c,(void *)0x0);
    func_0x0066111c(__this_01);
  }
  else {
    if (pSVar14 == (System_Array *)0x0) goto LAB_00668e04;
    iVar13 = System.Array::get_Rank(pSVar14,(void *)0x0);
    if (1 < iVar13) {
LAB_00668d9a:
      pSVar4 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
      pSVar9 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
      System.RankException::_ctor(pSVar9,pSVar4,(void *)0x0);
      func_0x0066111c(pSVar9);
      goto LAB_00668dd4;
    }
    puVar10 = (undefined4 *)System.Array::GetLength(pSVar14,0,(void *)0x0);
    iVar13 = System.Array::GetLowerBound(__this_02,0,(void *)0x0);
    iVar15 = System.Array::GetLength(__this_02,0,(void *)0x0);
    if (iVar15 + iVar13 < (int)puVar10 + destinationIndex) goto LAB_00668e08;
    iVar13 = System.Array::get_Rank(__this_02,(void *)0x0);
    if (1 < iVar13) goto LAB_00668d9a;
    if (-1 < destinationIndex) {
      iVar13 = System.Array::GetLowerBound(pSVar14,0,(void *)0x0);
      iVar15 = System.Array::GetLength(pSVar14,0,(void *)0x0);
      System.Array::Copy((void *)0x0,pSVar14,iVar13,__this_02,destinationIndex,iVar15,(void *)0x0);
      return extraout_r0;
    }
  }
  pSVar4 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_012843f4,(void *)0x0);
  pSVar6 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor
            (pSVar6,*(System_String **)PTR_DAT_0127f940,pSVar4,(void *)0x0);
  func_0x0066111c(pSVar6);
  uStackY_cc = 0x668e83;
  pSStackY_d4 = pSVar4;
  pppppiStackY_d0 = &ppppiStack_a8;
  if (cRam01427bb4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar2;
    uVar2 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar2;
    cRam01427bb4 = '\x01';
  }
  pSVar7 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar7,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar17 = func_0x0066111c(pSVar7);
  uStackY_120 = (undefined4)((ulonglong)uVar17 >> 0x20);
  pSVar14 = (System_Array *)uVar17;
  uStackY_d8 = 0x668ef5;
  uStackY_11c = extraout_r2_00;
  uStackY_118 = extraout_r3;
  pSStackY_f0 = __this_02;
  ppppppiStackY_dc = &pppppiStackY_d0;
  if (cRam01427bb8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x93f);
    *(undefined4 *)PTR_DAT_01284100 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1214);
    *(undefined4 *)PTR_DAT_01284398 = uVar2;
    cRam01427bb8 = '\x01';
  }
  uStackY_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_104 = 0;
  if (pSVar14 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    iVar13 = System.Array::get_Rank(pSVar14,(void *)0x0);
    if (iVar13 < 2) {
      iVar15 = 0;
      iVar13 = System.Array::get_Length(pSVar14,(void *)0x0);
      while( true ) {
        if (iVar13 <= iVar15) {
          iVar13 = System.Array::GetLowerBound(pSVar14,0,(void *)0x0);
          return (System_String *)(iVar13 + -1);
        }
        _memcpy(&uStackY_104,
                (void **)((int)&pSVar14[2].klass + *(int *)((int)pSVar14->klass + 0x80) * iVar15));
        uStackY_114 = uStackY_120;
        uStackY_110 = uStackY_11c;
        uStackY_10c = uStackY_118;
        pSStackY_108 = pSStackY_d4;
        pppiVar16 = *pppppiStackY_d0[6];
        func_0x00e87108(pppiVar16);
        pvVar8 = (void *)func_0x00e91990(pppiVar16,&uStackY_114);
        __this_04.g = (float)extraout_var_00._0_4_;
        __this_04.b = (float)extraout_var_00._4_4_;
        __this_04.a = (float)extraout_var_00._8_4_;
        __this_04.r = extraout_s0_00;
        bVar1 = UnityEngine.Color::Equals(__this_04,&uStackY_104,pvVar8);
        if (bVar1) break;
        iVar15 = iVar15 + 1;
      }
      iVar13 = System.Array::GetLowerBound(pSVar14,0,(void *)0x0);
      return (System_String *)(iVar13 + iVar15);
    }
  }
  pSVar4 = Locale::GetText((void *)0x0,*(System_String **)PTR_DAT_01284398,(void *)0x0);
  pSVar9 = (System_RankException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284100);
  System.RankException::_ctor(pSVar9,pSVar4,(void *)0x0);
  func_0x0066111c(pSVar9);
  iStackY_124 = 0x66901f;
  pSStackY_12c = pSVar4;
  ppppppiStackY_128 = (int ******)&ppppppiStackY_dc;
  if (cRam01427bbc == '\0') {
    uVar2 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar2;
    uVar2 = func_0x00e8f1d0(0xdf8);
    *(undefined4 *)PTR_DAT_01282754 = uVar2;
    cRam01427bbc = '\x01';
  }
  pSVar7 = (System_NotSupportedException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7d8);
  System.NotSupportedException::_ctor(pSVar7,*(System_String **)PTR_DAT_01282754,(void *)0x0);
  uVar17 = func_0x0066111c(pSVar7);
  uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
  pSVar14 = (System_Array *)uVar17;
  uStackY_130 = 0x669091;
  pSStackY_14c = pSStackY_12c;
  ppppppiStackY_148 = ppppppiStackY_128;
  uStackY_154 = extraout_r2_01;
  uStackY_150 = extraout_r3_00;
  pSStackY_140 = pSVar7;
  pSStackY_13c = pSVar9;
  puStackY_138 = puVar10;
  pppppppuStackY_134 = &ppppppiStackY_128;
  if (cRam01427bc0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x67b);
    *(undefined4 *)PTR_DAT_0127f8fc = uVar2;
    uVar2 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar2;
    uVar2 = func_0x00e8f1d0(0xd1d);
    *(undefined4 *)PTR_DAT_0127f940 = uVar2;
    cRam01427bc0 = '\x01';
  }
  if (pSVar14 == (System_Array *)0x0) {
    func_0x00e899f0();
  }
  else {
    uVar11 = System.Array::get_Length(pSVar14,(void *)0x0);
    if (uVar5 < uVar11) {
      piVar12 = (int *)func_0x00e91ac4(pSVar14,*(undefined4 *)PTR_DAT_0127c370);
      if (piVar12 == (int *)0x0) {
        pSVar4 = (System_String *)
                 _memcpy((void **)((int)&pSVar14[2].klass +
                                  *(int *)((int)pSVar14->klass + 0x80) * uVar5),&uStackY_154);
        return pSVar4;
      }
      uStackY_164 = uStackY_154;
      uStackY_160 = uStackY_150;
      pSStackY_15c = pSStackY_14c;
      ppppppiStackY_158 = ppppppiStackY_148;
      pSVar6 = (System_ArgumentOutOfRangeException *)**(undefined4 **)(iStackY_124 + 0x18);
      func_0x00e87108(pSVar6);
      puVar10 = (undefined4 *)func_0x00e91990(pSVar6,&uStackY_164);
      if ((uint)piVar12[3] <= uVar5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar10 == (undefined4 *)0x0) ||
         (iVar13 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar10), iVar13 != 0)) {
        *(undefined4 **)((int)&((System_String *)(piVar12 + uVar5))[1].klass + 2) = puVar10;
        return (System_String *)(piVar12 + uVar5);
      }
      goto LAB_006691b8;
    }
  }
  pSVar6 = (System_ArgumentOutOfRangeException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
  System.ArgumentOutOfRangeException::_ctor(pSVar6,*(System_String **)PTR_DAT_0127f940,(void *)0x0);
  func_0x0066111c(pSVar6);
LAB_006691b8:
  func_0x00e89c8c();
  uVar17 = func_0x0066111c();
  iVar13 = (int)((ulonglong)uVar17 >> 0x20);
  uStackY_168 = 0x6691c1;
  uStackY_174 = 0;
  uStackY_178 = 0;
  pSStackY_170 = pSVar6;
  pppppppuStackY_16c = &pppppppuStackY_134;
  (*(code *)**(undefined4 **)(*(int *)(iVar13 + 0x18) + 4))(&uStackY_178,(int)uVar17);
  uStackY_180 = uStackY_178;
  uStackY_17c = uStackY_174;
  uVar2 = **(undefined4 **)(iVar13 + 0x18);
  func_0x00e87108(uVar2);
  pSVar4 = (System_String *)func_0x00e91990(uVar2,&uStackY_180);
  return pSVar4;
}
