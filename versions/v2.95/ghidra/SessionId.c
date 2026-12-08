// SessionId - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SessionId___ctor (SessionId_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x1a284c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SessionId::_ctor(SessionId *__this,int id,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->_id = id;
  return;
}



// int32_t SessionId__get_ID (SessionId_o* __this, const MethodInfo* method);
// RVA 0x1a2a7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SessionId::get_ID(SessionId *__this,void *method)

{
  return __this->_id;
}



// bool SessionId__Equals (SessionId_o* __this, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x1a2a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SessionId::Equals(SessionId *__this,void *obj,void *method)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141ddb8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x307);
    *(undefined4 *)PTR_DAT_0127e868 = uVar1;
    cRam0141ddb8 = '\x01';
  }
  if (obj == (void *)0x0) {
    return __this == (SessionId *)0x0;
  }
  iVar2 = func_0x001a2a3c(obj,*(undefined4 *)PTR_DAT_0127e868);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
    return SUB41(*(undefined4 *)(iVar2 + 8),0);
  }
  return __this->_id == *(int *)(iVar2 + 8);
}



// int32_t SessionId__GetHashCode (SessionId_o* __this, const MethodInfo* method);
// RVA 0x1a2ae4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SessionId::GetHashCode(SessionId *__this,void *method)

{
  return __this->_id;
}



// System_String_o* SessionId__ToString (SessionId_o* __this, const MethodInfo* method);
// RVA 0x1a2ae8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * SessionId::ToString(SessionId *__this,void *method)

{
  int iVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  void *pvVar5;
  System_NumberFormatter *pSVar6;
  System_String *pSVar7;
  System_Globalization_NumberFormatInfo *pSVar8;
  undefined4 uVar9;
  uint *puVar10;
  ushort uVar11;
  void *method_00;
  uint value;
  void *method_01;
  uint value_00;
  void *method_02;
  float extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  int defPrecision;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *extraout_r1_07;
  int extraout_r2;
  int extraout_r2_00;
  void *fp;
  void *method_03;
  System_Globalization_NumberFormatInfo *__this_00;
  System_Globalization_NumberFormatInfo *extraout_r2_01;
  void *extraout_r2_02;
  void *method_04;
  void *extraout_r2_03;
  void *method_05;
  void *method_06;
  void *method_07;
  uint extraout_r2_04;
  System_Globalization_NumberFormatInfo *__this_01;
  System_Globalization_NumberFormatInfo *extraout_r2_05;
  System_Globalization_NumberFormatInfo *extraout_r2_06;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *extraout_r2_07;
  void *method_12;
  void *method_13;
  void *method_14;
  void *extraout_r2_08;
  void *method_15;
  void *extraout_r2_09;
  void *method_16;
  void *extraout_r2_10;
  void *method_17;
  void *method_18;
  void *method_19;
  void *extraout_r2_11;
  void *method_20;
  void *extraout_r2_12;
  void *extraout_r2_13;
  void *method_21;
  void *extraout_r2_14;
  System_Globalization_NumberFormatInfo *__this_02;
  System_Globalization_NumberFormatInfo *extraout_r2_15;
  void *method_22;
  System_Globalization_NumberFormatInfo *nfi;
  void *method_23;
  void *fp_00;
  void *method_24;
  void *fp_01;
  void *method_25;
  void *method_26;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_27;
  void *method_28;
  void *fp_02;
  void *method_29;
  void *method_30;
  void *method_31;
  void *extraout_r3_01;
  void *extraout_r3_02;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  double value_01;
  double value_02;
  ulonglong uVar19;
  undefined8 uVar20;
  longlong lVar21;
  void *in_stack_fffffec0;
  void *in_stack_ffffff64;
  void *in_stack_ffffffa8;
  void *in_stack_ffffffcc;
  void *in_stack_ffffffe8;
  
  if (cRam01424c0c == '\x01') {
    iVar4 = *(int *)PTR_DAT_012840e8;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x92a,0);
    *(int *)PTR_DAT_012840e8 = iVar4;
    cRam01424c0c = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = __this->_id;
  if (cRam01427890 == '\x01') {
    pvVar5 = *(void **)PTR_DAT_012840e8;
  }
  else {
    pvVar5 = (void *)func_0x00e8e7f8(0x92a,iVar4,0,0);
    *(void **)PTR_DAT_012840e8 = pvVar5;
    cRam01427890 = '\x01';
  }
  uVar11 = *(ushort *)((int)pvVar5 + 0xac);
  uVar19 = (ulonglong)CONCAT24(uVar11,pvVar5) & 0x100ffffffff;
  if (0xbebc1fe < iVar4 + 99999999U) {
    if (((uVar11 & 0x100) != 0) && (*(int *)((int)pvVar5 + 0x60) == 0)) {
      pvVar5 = (void *)func_0x00e97f1c();
    }
    pSVar7 = System.NumberFormatter::NumberToString
                       (pvVar5,(System_String *)0x0,iVar4,(void *)0x0,in_stack_ffffffe8);
    return pSVar7;
  }
  if (((uVar11 & 0x100) != 0) &&
     (uVar19 = CONCAT44(*(int *)((int)pvVar5 + 0x60),pvVar5), *(int *)((int)pvVar5 + 0x60) == 0)) {
    uVar19 = func_0x00e97f1c();
  }
  pSVar6 = System.NumberFormatter::GetInstance((void *)uVar19,(void *)(uVar19 >> 0x20));
  if (pSVar6 != (System_NumberFormatter *)0x0) {
    pSVar7 = System.NumberFormatter::FastIntegerToString(pSVar6,iVar4,(void *)0x0,method_23);
    System.NumberFormatter::Release(pSVar6,method_00);
    return pSVar7;
  }
  func_0x00e899f0();
  if (cRam01427894 == '\x01') {
    pvVar5 = *(void **)PTR_DAT_012840e8;
  }
  else {
    pvVar5 = (void *)func_0x00e8e7f8(0x92a);
    *(void **)PTR_DAT_012840e8 = pvVar5;
    cRam01427894 = '\x01';
  }
  uVar11 = *(ushort *)((int)pvVar5 + 0xac);
  uVar19 = (ulonglong)CONCAT24(uVar11,pvVar5) & 0x100ffffffff;
  if (extraout_r2 != 0 || 99999999 < value) {
    if (((uVar11 & 0x100) != 0) && (*(int *)((int)pvVar5 + 0x60) == 0)) {
      pvVar5 = (void *)func_0x00e97f1c();
    }
    pSVar7 = System.NumberFormatter::NumberToString
                       (pvVar5,(System_String *)0x0,CONCAT44(extraout_r2,value),fp_00,
                        in_stack_ffffffcc);
    return pSVar7;
  }
  if (((uVar11 & 0x100) != 0) &&
     (uVar19 = CONCAT44(*(int *)((int)pvVar5 + 0x60),pvVar5), *(int *)((int)pvVar5 + 0x60) == 0)) {
    uVar19 = func_0x00e97f1c();
  }
  pSVar6 = System.NumberFormatter::GetInstance((void *)uVar19,(void *)(uVar19 >> 0x20));
  if (pSVar6 != (System_NumberFormatter *)0x0) {
    pSVar7 = System.NumberFormatter::FastIntegerToString(pSVar6,value,fp_00,method_24);
    System.NumberFormatter::Release(pSVar6,method_01);
    return pSVar7;
  }
  func_0x00e899f0();
  if (cRam01427898 == '\x01') {
    pvVar5 = *(void **)PTR_DAT_012840e8;
  }
  else {
    pvVar5 = (void *)func_0x00e8e7f8(0x92a);
    *(void **)PTR_DAT_012840e8 = pvVar5;
    cRam01427898 = '\x01';
  }
  uVar11 = *(ushort *)((int)pvVar5 + 0xac);
  uVar19 = (ulonglong)CONCAT24(uVar11,pvVar5) & 0x100ffffffff;
  if (extraout_r2_00 + (uint)(0xfa0a1f00 < value_00) != 0 || 0xbebc1fe < value_00 + 99999999) {
    if (((uVar11 & 0x100) != 0) && (*(int *)((int)pvVar5 + 0x60) == 0)) {
      pvVar5 = (void *)func_0x00e97f1c();
    }
    pSVar7 = System.NumberFormatter::NumberToString
                       (pvVar5,(System_String *)0x0,CONCAT44(extraout_r2_00,value_00),fp_01,
                        in_stack_ffffffa8);
    return pSVar7;
  }
  if (((uVar11 & 0x100) != 0) &&
     (uVar19 = CONCAT44(*(int *)((int)pvVar5 + 0x60),pvVar5), *(int *)((int)pvVar5 + 0x60) == 0)) {
    uVar19 = func_0x00e97f1c();
  }
  pSVar6 = System.NumberFormatter::GetInstance((void *)uVar19,(void *)(uVar19 >> 0x20));
  if (pSVar6 != (System_NumberFormatter *)0x0) {
    pSVar7 = System.NumberFormatter::FastIntegerToString(pSVar6,value_00,fp_01,method_25);
    System.NumberFormatter::Release(pSVar6,method_02);
    return pSVar7;
  }
  func_0x00e899f0();
  if (cRam0142789c == '\x01') {
    iVar4 = *(int *)PTR_DAT_012840e8;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x92a);
    *(int *)PTR_DAT_012840e8 = iVar4;
    cRam0142789c = '\x01';
  }
  uVar19 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
     (uVar19 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
    uVar19 = func_0x00e97f1c();
  }
  pSVar6 = System.NumberFormatter::GetInstance((void *)uVar19,(void *)(uVar19 >> 0x20));
  if (pSVar6 != (System_NumberFormatter *)0x0) {
    System.NumberFormatter::Init
              (pSVar6,(System_String *)0x0,value_01,SUB84((double)extraout_r1,0),
               (void *)((ulonglong)(double)extraout_r1 >> 0x20));
    pSVar8 = System.NumberFormatter::GetNumberFormatInstance(pSVar6,fp,method_03);
    if (pSVar6->_NaN == false) {
      if (pSVar6->_infinity == false) {
        pSVar7 = System.NumberFormatter::FormatGeneral(pSVar6,-1,pSVar8,method_26);
        pvVar5 = extraout_r1_02;
LAB_00657d5a:
        System.NumberFormatter::Release(pSVar6,pvVar5);
        return pSVar7;
      }
      if (pSVar8 != (System_Globalization_NumberFormatInfo *)0x0) {
        if (pSVar6->_positive == false) {
          pSVar7 = System.Globalization.NumberFormatInfo::get_NegativeInfinitySymbol
                             (pSVar8,(void *)0x0);
          pvVar5 = extraout_r1_03;
        }
        else {
          pSVar7 = System.Globalization.NumberFormatInfo::get_PositiveInfinitySymbol
                             (pSVar8,(void *)0x0);
          pvVar5 = extraout_r1_01;
        }
        goto LAB_00657d5a;
      }
    }
    else if (pSVar8 != (System_Globalization_NumberFormatInfo *)0x0) {
      pSVar7 = System.Globalization.NumberFormatInfo::get_NaNSymbol(pSVar8,(void *)0x0);
      pvVar5 = extraout_r1_00;
      goto LAB_00657d5a;
    }
  }
  uVar20 = func_0x00e899f0();
  uVar13 = (uint)((ulonglong)uVar20 >> 0x20);
  pSVar6 = (System_NumberFormatter *)uVar20;
  pSVar8 = __this_00;
  if (cRam014278c0 == '\0') {
    uVar9 = func_0x00e8e7f8(1);
    cRam014278c0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    pSVar8 = extraout_r2_01;
  }
  if (uVar13 == 0) {
    uVar13 = pSVar6->_defPrecision;
LAB_00657dc8:
    System.NumberFormatter::RoundBits(pSVar6,pSVar6->_digitsLen - uVar13,pSVar8);
    bVar18 = false;
  }
  else {
    if (uVar13 != 0xffffffff) goto LAB_00657dc8;
    uVar13 = pSVar6->_defPrecision;
    bVar18 = (uVar13 & 0xfffffff7) != 7;
  }
  iVar4 = pSVar6->_decPointPos;
  iVar17 = pSVar6->_digitsLen;
  bVar2 = iVar4 <= (int)uVar13;
  if ((!bVar2 || iVar4 < -3) && !bVar18) {
    pSVar7 = System.NumberFormatter::FormatExponential
                       (pSVar6,iVar17 + -1,__this_00,2,in_stack_ffffff64);
    return pSVar7;
  }
  iVar14 = iVar17 - iVar4;
  if (iVar14 < 0) {
    iVar14 = 0;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  System.NumberFormatter::ResetCharBuf(pSVar6,iVar4 + iVar14 + 3,(void *)(uint)bVar2);
  pvVar5 = extraout_r2_02;
  method_27 = extraout_r3;
  if (pSVar6->_positive == false) {
    if (__this_00 != (System_Globalization_NumberFormatInfo *)0x0) {
      pSVar7 = System.Globalization.NumberFormatInfo::get_NegativeSign(__this_00,(void *)0x0);
      System.NumberFormatter::Append(pSVar6,pSVar7,method_04);
      pvVar5 = extraout_r2_03;
      method_27 = extraout_r3_00;
      goto LAB_00657e3e;
    }
  }
  else {
LAB_00657e3e:
    if (iVar4 == 0) {
      System.NumberFormatter::Append(pSVar6,0x30,pvVar5);
    }
    else {
      System.NumberFormatter::AppendDigits(pSVar6,iVar17 - iVar4,iVar17,method_27);
    }
    if (iVar14 < 1) {
LAB_00657e7c:
      pvVar5 = pSVar6->_cbuf;
      iVar4 = pSVar6->_ind;
      pSVar7 = (System_String *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c380);
      pSVar7 = System.String::CreateString(pSVar7,pvVar5,0,iVar4,(void *)0x0);
      return pSVar7;
    }
    if (__this_00 != (System_Globalization_NumberFormatInfo *)0x0) {
      pSVar7 = System.Globalization.NumberFormatInfo::get_NumberDecimalSeparator
                         (__this_00,(void *)0x0);
      System.NumberFormatter::Append(pSVar6,pSVar7,method_05);
      System.NumberFormatter::AppendDigits(pSVar6,0,iVar14,method_28);
      goto LAB_00657e7c;
    }
  }
  func_0x00e899f0();
  if (cRam014278a0 == '\x01') {
    iVar4 = *(int *)PTR_DAT_012840e8;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x92a);
    *(int *)PTR_DAT_012840e8 = iVar4;
    cRam014278a0 = '\x01';
  }
  uVar19 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
     (uVar19 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
    uVar19 = func_0x00e97f1c();
  }
  pSVar6 = System.NumberFormatter::GetInstance((void *)uVar19,(void *)(uVar19 >> 0x20));
  if (pSVar6 != (System_NumberFormatter *)0x0) {
    pSVar8 = System.NumberFormatter::GetNumberFormatInstance(pSVar6,fp_02,method_07);
    System.NumberFormatter::Init(pSVar6,(System_String *)0x0,value_02,defPrecision,method_06);
    if (pSVar6->_NaN == false) {
      if (pSVar6->_infinity == false) {
        pSVar7 = System.NumberFormatter::FormatGeneral(pSVar6,-1,pSVar8,method_29);
        pvVar5 = extraout_r1_06;
LAB_00657f64:
        System.NumberFormatter::Release(pSVar6,pvVar5);
        return pSVar7;
      }
      if (pSVar8 != (System_Globalization_NumberFormatInfo *)0x0) {
        if (pSVar6->_positive == false) {
          pSVar7 = System.Globalization.NumberFormatInfo::get_NegativeInfinitySymbol
                             (pSVar8,(void *)0x0);
          pvVar5 = extraout_r1_07;
        }
        else {
          pSVar7 = System.Globalization.NumberFormatInfo::get_PositiveInfinitySymbol
                             (pSVar8,(void *)0x0);
          pvVar5 = extraout_r1_05;
        }
        goto LAB_00657f64;
      }
    }
    else if (pSVar8 != (System_Globalization_NumberFormatInfo *)0x0) {
      pSVar7 = System.Globalization.NumberFormatInfo::get_NaNSymbol(pSVar8,(void *)0x0);
      pvVar5 = extraout_r1_04;
      goto LAB_00657f64;
    }
  }
  lVar21 = func_0x00e899f0();
  iVar17 = (int)((ulonglong)lVar21 >> 0x20);
  iVar4 = (int)lVar21;
  if (cRam014278e0 == '\0') {
    uVar9 = func_0x00e8e7f8(0x92a);
    *(undefined4 *)PTR_DAT_012840e8 = uVar9;
    cRam014278e0 = '\x01';
  }
  puVar3 = PTR_DAT_012840e8;
  uVar16 = *(uint *)(iVar4 + 0x40);
  uVar13 = extraout_r2_04 ^ 1;
  if ((lVar21 < 0x6400000000) && (uVar13 != 0)) {
    iVar14 = *(int *)PTR_DAT_012840e8;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar3;
    }
    puVar10 = (uint *)(*(int *)(*(int *)(iVar14 + 0x50) + 0x14) + iVar17 * 4);
LAB_006580c6:
    uVar15 = *puVar10;
    if ((iVar17 < 10 & uVar13) == 0) {
      iVar17 = *(int *)(iVar4 + 0x3c);
      if (iVar17 == 0) goto LAB_00658132;
      uVar13 = uVar16 + 1;
      if (*(uint *)(iVar17 + 0xc) <= uVar16) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(ushort *)(iVar17 + uVar16 * 2 + 0x10) = (ushort)(uVar15 >> 4) | 0x30;
    }
    else {
      uVar13 = uVar16;
    }
    iVar17 = *(int *)(iVar4 + 0x3c);
    if (iVar17 != 0) {
      if (*(uint *)(iVar17 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pSVar7 = (System_String *)(iVar17 + uVar13 * 2);
      *(ushort *)((int)&pSVar7[1].klass + 2) = (ushort)uVar15 & 0xf | 0x30;
      *(uint *)(iVar4 + 0x40) = uVar13 + 1;
      return pSVar7;
    }
  }
  else {
    iVar14 = *(int *)PTR_DAT_012840e8;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar3;
    }
    iVar1 = iVar17 * 0x147b >> 0x13;
    uVar15 = *(uint *)(*(int *)(*(int *)(iVar14 + 0x50) + 0x14) + iVar1 * 4);
    if ((iVar17 < 1000 & uVar13) == 0) {
      iVar14 = *(int *)(iVar4 + 0x3c);
      if (iVar14 != 0) {
        uVar12 = uVar16 + 1;
        if (*(uint *)(iVar14 + 0xc) <= uVar16) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(ushort *)(iVar14 + uVar16 * 2 + 0x10) = (ushort)(uVar15 >> 4) | 0x30;
        goto LAB_00658074;
      }
    }
    else {
      uVar12 = uVar16;
LAB_00658074:
      iVar14 = *(int *)(iVar4 + 0x3c);
      if (iVar14 != 0) {
        if (*(uint *)(iVar14 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(ushort *)(iVar14 + uVar12 * 2 + 0x10) = (ushort)uVar15 & 0xf | 0x30;
        iVar14 = *(int *)puVar3;
        if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar14 = *(int *)puVar3;
        }
        uVar16 = uVar12 + 1;
        puVar10 = (uint *)(*(int *)(*(int *)(iVar14 + 0x50) + 0x14) + (iVar1 * -100 + iVar17) * 4);
        goto LAB_006580c6;
      }
    }
  }
LAB_00658132:
  uVar19 = func_0x00e899f0();
  iVar4 = (int)(uVar19 >> 0x20);
  pSVar6 = (System_NumberFormatter *)uVar19;
  pSVar8 = __this_01;
  if (cRam014278b0 == '\0') {
    uVar9 = func_0x00e8e7f8(1);
    cRam014278b0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    pSVar8 = extraout_r2_05;
  }
  if (0x7fffffffffffffff < uVar19) {
    if (__this_01 == (System_Globalization_NumberFormatInfo *)0x0) goto LAB_00658426;
    iVar4 = System.Globalization.NumberFormatInfo::get_CurrencyDecimalDigits(__this_01,(void *)0x0);
    pSVar8 = extraout_r2_06;
  }
  System.NumberFormatter::RoundBits
            (pSVar6,(pSVar6->_digitsLen - iVar4) - pSVar6->_decPointPos,pSVar8);
  iVar17 = pSVar6->_decPointPos;
  if (iVar17 < 1) {
    iVar17 = 1;
  }
  System.NumberFormatter::ResetCharBuf(pSVar6,(iVar17 + iVar4) * 2 + 0x10,method_08);
  if (__this_01 == (System_Globalization_NumberFormatInfo *)0x0) {
LAB_00658426:
    uVar20 = func_0x00e899f0();
    iVar4 = (int)((ulonglong)uVar20 >> 0x20);
    pSVar6 = (System_NumberFormatter *)uVar20;
    pSVar8 = __this_02;
    if (cRam014278b4 == '\0') {
      uVar9 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar9;
      uVar9 = func_0x00e8f1d0(0x4ef);
      cRam014278b4 = '\x01';
      *(undefined4 *)PTR_DAT_0127f198 = uVar9;
      pSVar8 = extraout_r2_15;
    }
    if (iVar4 < pSVar6->_digitsLen) {
      iVar4 = pSVar6->_digitsLen;
    }
    if (iVar4 == 0) {
      pSVar7 = *(System_String **)PTR_DAT_0127f198;
    }
    else {
      System.NumberFormatter::ResetCharBuf(pSVar6,iVar4 + 1,pSVar8);
      pvVar5 = extraout_r3_01;
      if (pSVar6->_positive == false) {
        if (__this_02 == (System_Globalization_NumberFormatInfo *)0x0) {
          uVar20 = func_0x00e899f0();
          uVar13 = (uint)((ulonglong)uVar20 >> 0x20);
          pSVar6 = (System_NumberFormatter *)uVar20;
          if (uVar13 == 0xffffffff) {
            uVar13 = 6;
          }
          System.NumberFormatter::RoundBits(pSVar6,~uVar13 + pSVar6->_digitsLen,nfi);
          pSVar7 = System.NumberFormatter::FormatExponential(pSVar6,uVar13,nfi,3,in_stack_fffffec0);
          return pSVar7;
        }
        pSVar7 = System.Globalization.NumberFormatInfo::get_NegativeSign(__this_02,(void *)0x0);
        System.NumberFormatter::Append(pSVar6,pSVar7,method_22);
        pvVar5 = extraout_r3_02;
      }
      System.NumberFormatter::AppendDigits(pSVar6,0,iVar4,pvVar5);
      pvVar5 = pSVar6->_cbuf;
      iVar4 = pSVar6->_ind;
      pSVar7 = (System_String *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c380);
      pSVar7 = System.String::CreateString(pSVar7,pvVar5,0,iVar4,(void *)0x0);
    }
    return pSVar7;
  }
  if (pSVar6->_positive != false) {
    iVar17 = System.Globalization.NumberFormatInfo::get_CurrencyPositivePattern
                       (__this_01,(void *)0x0);
    if (iVar17 == 2) goto LAB_006582b4;
    if (iVar17 != 0) goto LAB_006582cc;
    goto LAB_00658266;
  }
  uVar13 = System.Globalization.NumberFormatInfo::get_CurrencyNegativePattern(__this_01,(void *)0x0)
  ;
  switch(uVar13) {
  case 0:
    System.NumberFormatter::Append(pSVar6,0x28,method_09);
    break;
  case 1:
    pSVar7 = System.Globalization.NumberFormatInfo::get_NegativeSign(__this_01,(void *)0x0);
    System.NumberFormatter::Append(pSVar6,pSVar7,method_11);
    break;
  case 2:
    pSVar7 = System.Globalization.NumberFormatInfo::get_CurrencySymbol(__this_01,(void *)0x0);
    System.NumberFormatter::Append(pSVar6,pSVar7,method_12);
    goto code_r0x0065829a;
  case 3:
    break;
  case 4:
code_r0x00658250:
    uVar11 = 0x28;
    pvVar5 = method_09;
    goto code_r0x006582c8;
  case 5:
code_r0x0065829a:
    pSVar7 = System.Globalization.NumberFormatInfo::get_NegativeSign(__this_01,(void *)0x0);
    pvVar5 = extraout_r2_08;
    goto LAB_006582a2;
  default:
    if ((uVar13 & 0xfffffffe) == 6) goto LAB_006582cc;
    switch(uVar13) {
    case 8:
      goto code_r0x0065829a;
    case 9:
      pSVar7 = System.Globalization.NumberFormatInfo::get_NegativeSign(__this_01,(void *)0x0);
      System.NumberFormatter::Append(pSVar6,pSVar7,method_10);
      goto LAB_006582b4;
    case 10:
      break;
    case 0xb:
      goto LAB_006582b4;
    case 0xc:
      pSVar7 = System.Globalization.NumberFormatInfo::get_CurrencySymbol(__this_01,(void *)0x0);
      System.NumberFormatter::Append(pSVar6,pSVar7,method_13);
      System.NumberFormatter::Append(pSVar6,0x20,method_14);
      goto code_r0x0065829a;
    case 0xd:
      break;
    case 0xe:
      System.NumberFormatter::Append(pSVar6,0x28,method_09);
LAB_006582b4:
      pSVar7 = System.Globalization.NumberFormatInfo::get_CurrencySymbol(__this_01,(void *)0x0);
      System.NumberFormatter::Append(pSVar6,pSVar7,method_15);
      uVar11 = 0x20;
      pvVar5 = extraout_r2_09;
code_r0x006582c8:
      System.NumberFormatter::Append(pSVar6,uVar11,pvVar5);
      break;
    case 0xf:
      goto code_r0x00658250;
    }
    goto LAB_006582cc;
  }
LAB_00658266:
  pSVar7 = System.Globalization.NumberFormatInfo::get_CurrencySymbol(__this_01,(void *)0x0);
  pvVar5 = extraout_r2_07;
LAB_006582a2:
  System.NumberFormatter::Append(pSVar6,pSVar7,pvVar5);
LAB_006582cc:
  pvVar5 = System.Globalization.NumberFormatInfo::get_RawCurrencyGroupSizes(__this_01,(void *)0x0);
  pSVar7 = System.Globalization.NumberFormatInfo::get_CurrencyGroupSeparator(__this_01,(void *)0x0);
  System.NumberFormatter::AppendIntegerStringWithGroupSeparator(pSVar6,pvVar5,pSVar7,method_30);
  if (0 < iVar4) {
    pSVar7 = System.Globalization.NumberFormatInfo::get_CurrencyDecimalSeparator
                       (__this_01,(void *)0x0);
    System.NumberFormatter::Append(pSVar6,pSVar7,method_16);
    System.NumberFormatter::AppendDigits
              (pSVar6,(pSVar6->_digitsLen - iVar4) - pSVar6->_decPointPos,
               pSVar6->_digitsLen - pSVar6->_decPointPos,method_31);
  }
  if (pSVar6->_positive != false) {
    iVar4 = System.Globalization.NumberFormatInfo::get_CurrencyPositivePattern
                      (__this_01,(void *)0x0);
    pvVar5 = extraout_r2_10;
    if (iVar4 == 3) goto LAB_006583c0;
    if (iVar4 != 1) goto LAB_006583fa;
    goto LAB_006583c8;
  }
  iVar4 = System.Globalization.NumberFormatInfo::get_CurrencyNegativePattern(__this_01,(void *)0x0);
  pvVar5 = method_17;
  if (iVar4 == 0) goto LAB_006583f2;
  if (iVar4 - 1U < 2) goto LAB_006583fa;
  switch(iVar4) {
  case 3:
    goto code_r0x006583a6;
  case 4:
    goto code_r0x006583e2;
  case 5:
    goto LAB_006583c8;
  case 6:
    pSVar7 = System.Globalization.NumberFormatInfo::get_NegativeSign(__this_01,(void *)0x0);
    System.NumberFormatter::Append(pSVar6,pSVar7,method_18);
    goto LAB_006583c8;
  case 7:
    goto code_r0x00658396;
  case 8:
    goto LAB_006583c0;
  case 9:
    break;
  case 10:
    System.NumberFormatter::Append(pSVar6,0x20,method_17);
code_r0x00658396:
    pSVar7 = System.Globalization.NumberFormatInfo::get_CurrencySymbol(__this_01,(void *)0x0);
    System.NumberFormatter::Append(pSVar6,pSVar7,method_19);
    goto code_r0x006583a6;
  case 0xb:
code_r0x006583a6:
    pSVar7 = System.Globalization.NumberFormatInfo::get_NegativeSign(__this_01,(void *)0x0);
    pvVar5 = extraout_r2_11;
code_r0x006583d0:
    System.NumberFormatter::Append(pSVar6,pSVar7,pvVar5);
    break;
  case 0xc:
    break;
  case 0xd:
    pSVar7 = System.Globalization.NumberFormatInfo::get_NegativeSign(__this_01,(void *)0x0);
    System.NumberFormatter::Append(pSVar6,pSVar7,method_20);
    pvVar5 = extraout_r2_12;
LAB_006583c0:
    System.NumberFormatter::Append(pSVar6,0x20,pvVar5);
LAB_006583c8:
    pSVar7 = System.Globalization.NumberFormatInfo::get_CurrencySymbol(__this_01,(void *)0x0);
    pvVar5 = extraout_r2_13;
    goto code_r0x006583d0;
  case 0xe:
    goto LAB_006583f2;
  case 0xf:
    System.NumberFormatter::Append(pSVar6,0x20,method_17);
code_r0x006583e2:
    pSVar7 = System.Globalization.NumberFormatInfo::get_CurrencySymbol(__this_01,(void *)0x0);
    System.NumberFormatter::Append(pSVar6,pSVar7,method_21);
    pvVar5 = extraout_r2_14;
LAB_006583f2:
    System.NumberFormatter::Append(pSVar6,0x29,pvVar5);
  }
LAB_006583fa:
  pvVar5 = pSVar6->_cbuf;
  iVar4 = pSVar6->_ind;
  pSVar7 = (System_String *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c380);
  pSVar7 = System.String::CreateString(pSVar7,pvVar5,0,iVar4,(void *)0x0);
  return pSVar7;
}



