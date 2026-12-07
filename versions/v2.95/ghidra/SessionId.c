// SessionId - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SessionId___ctor (SessionId_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x1a284c

void SessionId::_ctor(int param_1,undefined4 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// int32_t SessionId__get_ID (SessionId_o* __this, const MethodInfo* method);
// RVA 0x1a2a7c

undefined4 SessionId::get_ID(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// bool SessionId__Equals (SessionId_o* __this, Il2CppObject* obj, const MethodInfo* method);
// RVA 0x1a2a80

uint SessionId::Equals(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141ddb8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x307);
    *(undefined4 *)PTR_DAT_0127e868 = uVar1;
    cRam0141ddb8 = '\x01';
  }
  if (param_2 == 0) {
    return (uint)(param_1 == 0);
  }
  iVar2 = func_0x001a2a3c(param_2,*(undefined4 *)PTR_DAT_0127e868);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
    return *(uint *)(iVar2 + 8);
  }
  return (uint)(*(int *)(param_1 + 8) == *(int *)(iVar2 + 8));
}



// int32_t SessionId__GetHashCode (SessionId_o* __this, const MethodInfo* method);
// RVA 0x1a2ae4

undefined4 SessionId::GetHashCode(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// System_String_o* SessionId__ToString (SessionId_o* __this, const MethodInfo* method);
// RVA 0x1a2ae8

int SessionId::ToString(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  float extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r2_03;
  uint extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  longlong lVar16;
  ulonglong uVar17;
  
  if (cRam01424c0c == '\x01') {
    iVar2 = *(int *)PTR_DAT_012840e8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x92a,0);
    *(int *)PTR_DAT_012840e8 = iVar2;
    cRam01424c0c = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = *(int *)(param_1 + 8);
  if (cRam01427890 == '\x01') {
    iVar3 = *(int *)PTR_DAT_012840e8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x92a,iVar2,0,0);
    *(int *)PTR_DAT_012840e8 = iVar3;
    cRam01427890 = '\x01';
  }
  if (0xbebc1fe < iVar2 + 99999999U) {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    iVar2 = System.NumberFormatter::NumberToString(iVar3,0,iVar2,0);
    return iVar2;
  }
  if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.NumberFormatter::GetInstance();
  if (iVar3 != 0) {
    iVar2 = System.NumberFormatter::FastIntegerToString(iVar3,iVar2,0);
    System.NumberFormatter::Release(iVar3);
    return iVar2;
  }
  func_0x00e899f0();
  if (cRam01427894 == '\x01') {
    iVar2 = *(int *)PTR_DAT_012840e8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x92a);
    *(int *)PTR_DAT_012840e8 = iVar2;
    cRam01427894 = '\x01';
  }
  if (extraout_r2 != 0 || 99999999 < extraout_r1) {
    if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      iVar2 = func_0x00e97f1c();
    }
    iVar2 = System.NumberFormatter::NumberToString(iVar2,0,extraout_r1,extraout_r2);
    return iVar2;
  }
  if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.NumberFormatter::GetInstance();
  if (iVar2 != 0) {
    iVar3 = System.NumberFormatter::FastIntegerToString(iVar2,extraout_r1,extraout_r3);
    System.NumberFormatter::Release(iVar2);
    return iVar3;
  }
  func_0x00e899f0();
  if (cRam01427898 == '\x01') {
    iVar2 = *(int *)PTR_DAT_012840e8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x92a);
    *(int *)PTR_DAT_012840e8 = iVar2;
    cRam01427898 = '\x01';
  }
  if (extraout_r2_00 + (uint)(0xfa0a1f00 < extraout_r1_00) != 0 ||
      0xbebc1fe < extraout_r1_00 + 99999999) {
    if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      iVar2 = func_0x00e97f1c();
    }
    iVar2 = System.NumberFormatter::NumberToString(iVar2,0,extraout_r1_00,extraout_r2_00);
    return iVar2;
  }
  if (((*(ushort *)(iVar2 + 0xac) & 0x100) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.NumberFormatter::GetInstance();
  if (iVar2 != 0) {
    iVar3 = System.NumberFormatter::FastIntegerToString(iVar2,extraout_r1_00,extraout_r3_00);
    System.NumberFormatter::Release(iVar2);
    return iVar3;
  }
  func_0x00e899f0();
  if (cRam0142789c == '\x01') {
    iVar2 = *(int *)PTR_DAT_012840e8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x92a);
    *(int *)PTR_DAT_012840e8 = iVar2;
    cRam0142789c = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.NumberFormatter::GetInstance();
  if (iVar2 != 0) {
    System.NumberFormatter::Init
              (iVar2,0,SUB84((double)extraout_r1_01,0),
               (int)((ulonglong)(double)extraout_r1_01 >> 0x20));
    iVar3 = System.NumberFormatter::GetNumberFormatInstance(iVar2,extraout_r2_01);
    if (*(char *)(iVar2 + 0x10) == '\0') {
      if (*(char *)(iVar2 + 0x11) == '\0') {
        iVar3 = System.NumberFormatter::FormatGeneral(iVar2,0xffffffff);
LAB_00657d5a:
        System.NumberFormatter::Release(iVar2);
        return iVar3;
      }
      if (iVar3 != 0) {
        if (*(char *)(iVar2 + 0x14) == '\0') {
          iVar3 = System.Globalization.NumberFormatInfo::get_NegativeInfinitySymbol(iVar3,0);
        }
        else {
          iVar3 = System.Globalization.NumberFormatInfo::get_PositiveInfinitySymbol(iVar3,0);
        }
        goto LAB_00657d5a;
      }
    }
    else if (iVar3 != 0) {
      iVar3 = System.Globalization.NumberFormatInfo::get_NaNSymbol(iVar3,0);
      goto LAB_00657d5a;
    }
  }
  uVar15 = func_0x00e899f0();
  uVar9 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar2 = (int)uVar15;
  if (cRam014278c0 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    cRam014278c0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (uVar9 == 0) {
    uVar9 = *(uint *)(iVar2 + 0x1c);
LAB_00657dc8:
    System.NumberFormatter::RoundBits(iVar2,*(int *)(iVar2 + 0x20) - uVar9);
    bVar14 = false;
  }
  else {
    if (uVar9 != 0xffffffff) goto LAB_00657dc8;
    uVar9 = *(uint *)(iVar2 + 0x1c);
    bVar14 = (uVar9 & 0xfffffff7) != 7;
  }
  iVar3 = *(int *)(iVar2 + 0x28);
  iVar13 = *(int *)(iVar2 + 0x20);
  if (((int)uVar9 < iVar3 || iVar3 < -3) && !bVar14) {
    iVar2 = System.NumberFormatter::FormatExponential(iVar2,iVar13 + -1,extraout_r2_02,2);
    return iVar2;
  }
  iVar10 = iVar13 - iVar3;
  if (iVar10 < 0) {
    iVar10 = 0;
  }
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  System.NumberFormatter::ResetCharBuf(iVar2,iVar3 + iVar10 + 3);
  if (*(char *)(iVar2 + 0x14) == '\0') {
    if (extraout_r2_02 != 0) {
      uVar4 = System.Globalization.NumberFormatInfo::get_NegativeSign(extraout_r2_02,0);
      System.NumberFormatter::Append(iVar2,uVar4);
      goto LAB_00657e3e;
    }
  }
  else {
LAB_00657e3e:
    if (iVar3 == 0) {
      System.NumberFormatter::Append(iVar2,0x30);
    }
    else {
      System.NumberFormatter::AppendDigits(iVar2,iVar13 - iVar3,iVar13);
    }
    if (iVar10 < 1) {
LAB_00657e7c:
      uVar6 = *(undefined4 *)(iVar2 + 0x3c);
      uVar7 = *(undefined4 *)(iVar2 + 0x40);
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c380);
      iVar2 = System.String::CreateString(uVar4,uVar6,0,uVar7);
      return iVar2;
    }
    if (extraout_r2_02 != 0) {
      uVar4 = System.Globalization.NumberFormatInfo::get_NumberDecimalSeparator(extraout_r2_02,0);
      System.NumberFormatter::Append(iVar2,uVar4);
      System.NumberFormatter::AppendDigits(iVar2,0,iVar10);
      goto LAB_00657e7c;
    }
  }
  func_0x00e899f0();
  if (cRam014278a0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_012840e8;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x92a);
    *(int *)PTR_DAT_012840e8 = iVar2;
    cRam014278a0 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.NumberFormatter::GetInstance();
  if (iVar2 != 0) {
    iVar3 = System.NumberFormatter::GetNumberFormatInstance(iVar2,extraout_r3_01);
    System.NumberFormatter::Init(iVar2,0,extraout_r1_02,extraout_r2_03);
    if (*(char *)(iVar2 + 0x10) == '\0') {
      if (*(char *)(iVar2 + 0x11) == '\0') {
        iVar3 = System.NumberFormatter::FormatGeneral(iVar2,0xffffffff,iVar3);
LAB_00657f64:
        System.NumberFormatter::Release(iVar2);
        return iVar3;
      }
      if (iVar3 != 0) {
        if (*(char *)(iVar2 + 0x14) == '\0') {
          iVar3 = System.Globalization.NumberFormatInfo::get_NegativeInfinitySymbol(iVar3,0);
        }
        else {
          iVar3 = System.Globalization.NumberFormatInfo::get_PositiveInfinitySymbol(iVar3,0);
        }
        goto LAB_00657f64;
      }
    }
    else if (iVar3 != 0) {
      iVar3 = System.Globalization.NumberFormatInfo::get_NaNSymbol(iVar3,0);
      goto LAB_00657f64;
    }
  }
  lVar16 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)lVar16 >> 0x20);
  iVar2 = (int)lVar16;
  if (cRam014278e0 == '\0') {
    uVar4 = func_0x00e8e7f8(0x92a);
    *(undefined4 *)PTR_DAT_012840e8 = uVar4;
    cRam014278e0 = '\x01';
  }
  puVar1 = PTR_DAT_012840e8;
  uVar12 = *(uint *)(iVar2 + 0x40);
  uVar9 = extraout_r2_04 ^ 1;
  if ((lVar16 < 0x6400000000) && (uVar9 != 0)) {
    iVar13 = *(int *)PTR_DAT_012840e8;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar1;
    }
    puVar5 = (uint *)(*(int *)(*(int *)(iVar13 + 0x50) + 0x14) + iVar3 * 4);
LAB_006580c6:
    uVar11 = *puVar5;
    if ((iVar3 < 10 & uVar9) == 0) {
      iVar3 = *(int *)(iVar2 + 0x3c);
      if (iVar3 == 0) goto LAB_00658132;
      uVar9 = uVar12 + 1;
      if (*(uint *)(iVar3 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(ushort *)(iVar3 + uVar12 * 2 + 0x10) = (ushort)(uVar11 >> 4) | 0x30;
    }
    else {
      uVar9 = uVar12;
    }
    iVar3 = *(int *)(iVar2 + 0x3c);
    if (iVar3 != 0) {
      if (*(uint *)(iVar3 + 0xc) <= uVar9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar3 = iVar3 + uVar9 * 2;
      *(ushort *)(iVar3 + 0x10) = (ushort)uVar11 & 0xf | 0x30;
      *(uint *)(iVar2 + 0x40) = uVar9 + 1;
      return iVar3;
    }
  }
  else {
    iVar13 = *(int *)PTR_DAT_012840e8;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar1;
    }
    iVar10 = iVar3 * 0x147b >> 0x13;
    uVar11 = *(uint *)(*(int *)(*(int *)(iVar13 + 0x50) + 0x14) + iVar10 * 4);
    if ((iVar3 < 1000 & uVar9) == 0) {
      iVar13 = *(int *)(iVar2 + 0x3c);
      if (iVar13 != 0) {
        uVar8 = uVar12 + 1;
        if (*(uint *)(iVar13 + 0xc) <= uVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(ushort *)(iVar13 + uVar12 * 2 + 0x10) = (ushort)(uVar11 >> 4) | 0x30;
        goto LAB_00658074;
      }
    }
    else {
      uVar8 = uVar12;
LAB_00658074:
      iVar13 = *(int *)(iVar2 + 0x3c);
      if (iVar13 != 0) {
        if (*(uint *)(iVar13 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(ushort *)(iVar13 + uVar8 * 2 + 0x10) = (ushort)uVar11 & 0xf | 0x30;
        iVar13 = *(int *)puVar1;
        if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar13 = *(int *)puVar1;
        }
        uVar12 = uVar8 + 1;
        puVar5 = (uint *)(*(int *)(*(int *)(iVar13 + 0x50) + 0x14) + (iVar10 * -100 + iVar3) * 4);
        goto LAB_006580c6;
      }
    }
  }
LAB_00658132:
  uVar17 = func_0x00e899f0();
  iVar3 = (int)(uVar17 >> 0x20);
  iVar2 = (int)uVar17;
  if (cRam014278b0 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    cRam014278b0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (0x7fffffffffffffff < uVar17) {
    if (extraout_r2_05 == 0) goto LAB_00658426;
    iVar3 = System.Globalization.NumberFormatInfo::get_CurrencyDecimalDigits(extraout_r2_05,0);
  }
  System.NumberFormatter::RoundBits(iVar2,(*(int *)(iVar2 + 0x20) - iVar3) - *(int *)(iVar2 + 0x28))
  ;
  iVar13 = *(int *)(iVar2 + 0x28);
  if (iVar13 < 1) {
    iVar13 = 1;
  }
  System.NumberFormatter::ResetCharBuf(iVar2,(iVar13 + iVar3) * 2 + 0x10);
  if (extraout_r2_05 == 0) {
LAB_00658426:
    uVar15 = func_0x00e899f0();
    iVar2 = (int)((ulonglong)uVar15 >> 0x20);
    iVar3 = (int)uVar15;
    if (cRam014278b4 == '\0') {
      uVar4 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      uVar4 = func_0x00e8f1d0(0x4ef);
      cRam014278b4 = '\x01';
      *(undefined4 *)PTR_DAT_0127f198 = uVar4;
    }
    if (iVar2 < *(int *)(iVar3 + 0x20)) {
      iVar2 = *(int *)(iVar3 + 0x20);
    }
    if (iVar2 == 0) {
      iVar2 = *(int *)PTR_DAT_0127f198;
    }
    else {
      System.NumberFormatter::ResetCharBuf(iVar3,iVar2 + 1);
      if (*(char *)(iVar3 + 0x14) == '\0') {
        if (extraout_r2_06 == 0) {
          uVar15 = func_0x00e899f0();
          uVar9 = (uint)((ulonglong)uVar15 >> 0x20);
          iVar2 = (int)uVar15;
          if (uVar9 == 0xffffffff) {
            uVar9 = 6;
          }
          System.NumberFormatter::RoundBits(iVar2,~uVar9 + *(int *)(iVar2 + 0x20));
          iVar2 = System.NumberFormatter::FormatExponential(iVar2,uVar9,extraout_r2_07,3);
          return iVar2;
        }
        uVar4 = System.Globalization.NumberFormatInfo::get_NegativeSign(extraout_r2_06,0);
        System.NumberFormatter::Append(iVar3,uVar4);
      }
      System.NumberFormatter::AppendDigits(iVar3,0,iVar2);
      uVar6 = *(undefined4 *)(iVar3 + 0x3c);
      uVar7 = *(undefined4 *)(iVar3 + 0x40);
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c380);
      iVar2 = System.String::CreateString(uVar4,uVar6,0,uVar7,0);
    }
    return iVar2;
  }
  if (*(char *)(iVar2 + 0x14) != '\0') {
    iVar13 = System.Globalization.NumberFormatInfo::get_CurrencyPositivePattern(extraout_r2_05,0);
    if (iVar13 == 2) goto LAB_006582b4;
    if (iVar13 != 0) goto LAB_006582cc;
    goto LAB_00658266;
  }
  uVar9 = System.Globalization.NumberFormatInfo::get_CurrencyNegativePattern(extraout_r2_05,0);
  switch(uVar9) {
  case 0:
    System.NumberFormatter::Append(iVar2,0x28);
    break;
  case 1:
    uVar4 = System.Globalization.NumberFormatInfo::get_NegativeSign(extraout_r2_05,0);
    System.NumberFormatter::Append(iVar2,uVar4);
    break;
  case 2:
    uVar4 = System.Globalization.NumberFormatInfo::get_CurrencySymbol(extraout_r2_05,0);
    System.NumberFormatter::Append(iVar2,uVar4);
    goto code_r0x0065829a;
  case 3:
    break;
  case 4:
code_r0x00658250:
    uVar4 = 0x28;
    goto code_r0x006582c8;
  case 5:
code_r0x0065829a:
    uVar4 = System.Globalization.NumberFormatInfo::get_NegativeSign(extraout_r2_05,0);
    goto LAB_006582a2;
  default:
    if ((uVar9 & 0xfffffffe) == 6) goto LAB_006582cc;
    switch(uVar9) {
    case 8:
      goto code_r0x0065829a;
    case 9:
      uVar4 = System.Globalization.NumberFormatInfo::get_NegativeSign(extraout_r2_05,0);
      System.NumberFormatter::Append(iVar2,uVar4);
      goto LAB_006582b4;
    case 10:
      break;
    case 0xb:
      goto LAB_006582b4;
    case 0xc:
      uVar4 = System.Globalization.NumberFormatInfo::get_CurrencySymbol(extraout_r2_05,0);
      System.NumberFormatter::Append(iVar2,uVar4);
      System.NumberFormatter::Append(iVar2,0x20);
      goto code_r0x0065829a;
    case 0xd:
      break;
    case 0xe:
      System.NumberFormatter::Append(iVar2,0x28);
LAB_006582b4:
      uVar4 = System.Globalization.NumberFormatInfo::get_CurrencySymbol(extraout_r2_05,0);
      System.NumberFormatter::Append(iVar2,uVar4);
      uVar4 = 0x20;
code_r0x006582c8:
      System.NumberFormatter::Append(iVar2,uVar4);
      break;
    case 0xf:
      goto code_r0x00658250;
    }
    goto LAB_006582cc;
  }
LAB_00658266:
  uVar4 = System.Globalization.NumberFormatInfo::get_CurrencySymbol(extraout_r2_05,0);
LAB_006582a2:
  System.NumberFormatter::Append(iVar2,uVar4);
LAB_006582cc:
  uVar4 = System.Globalization.NumberFormatInfo::get_RawCurrencyGroupSizes(extraout_r2_05,0);
  uVar6 = System.Globalization.NumberFormatInfo::get_CurrencyGroupSeparator(extraout_r2_05,0);
  System.NumberFormatter::AppendIntegerStringWithGroupSeparator(iVar2,uVar4,uVar6);
  if (0 < iVar3) {
    uVar4 = System.Globalization.NumberFormatInfo::get_CurrencyDecimalSeparator(extraout_r2_05,0);
    System.NumberFormatter::Append(iVar2,uVar4);
    System.NumberFormatter::AppendDigits
              (iVar2,(*(int *)(iVar2 + 0x20) - iVar3) - *(int *)(iVar2 + 0x28),
               *(int *)(iVar2 + 0x20) - *(int *)(iVar2 + 0x28));
  }
  if (*(char *)(iVar2 + 0x14) != '\0') {
    iVar3 = System.Globalization.NumberFormatInfo::get_CurrencyPositivePattern(extraout_r2_05,0);
    if (iVar3 == 3) goto LAB_006583c0;
    if (iVar3 != 1) goto LAB_006583fa;
    goto LAB_006583c8;
  }
  iVar3 = System.Globalization.NumberFormatInfo::get_CurrencyNegativePattern(extraout_r2_05,0);
  if (iVar3 == 0) goto LAB_006583f2;
  if (iVar3 - 1U < 2) goto LAB_006583fa;
  switch(iVar3) {
  case 3:
    goto code_r0x006583a6;
  case 4:
    goto code_r0x006583e2;
  case 5:
    goto LAB_006583c8;
  case 6:
    uVar4 = System.Globalization.NumberFormatInfo::get_NegativeSign(extraout_r2_05,0);
    System.NumberFormatter::Append(iVar2,uVar4);
    goto LAB_006583c8;
  case 7:
    goto code_r0x00658396;
  case 8:
    goto LAB_006583c0;
  case 9:
    break;
  case 10:
    System.NumberFormatter::Append(iVar2,0x20);
code_r0x00658396:
    uVar4 = System.Globalization.NumberFormatInfo::get_CurrencySymbol(extraout_r2_05,0);
    System.NumberFormatter::Append(iVar2,uVar4);
    goto code_r0x006583a6;
  case 0xb:
code_r0x006583a6:
    uVar4 = System.Globalization.NumberFormatInfo::get_NegativeSign(extraout_r2_05,0);
code_r0x006583d0:
    System.NumberFormatter::Append(iVar2,uVar4);
    break;
  case 0xc:
    break;
  case 0xd:
    uVar4 = System.Globalization.NumberFormatInfo::get_NegativeSign(extraout_r2_05,0);
    System.NumberFormatter::Append(iVar2,uVar4);
LAB_006583c0:
    System.NumberFormatter::Append(iVar2,0x20);
LAB_006583c8:
    uVar4 = System.Globalization.NumberFormatInfo::get_CurrencySymbol(extraout_r2_05,0);
    goto code_r0x006583d0;
  case 0xe:
    goto LAB_006583f2;
  case 0xf:
    System.NumberFormatter::Append(iVar2,0x20);
code_r0x006583e2:
    uVar4 = System.Globalization.NumberFormatInfo::get_CurrencySymbol(extraout_r2_05,0);
    System.NumberFormatter::Append(iVar2,uVar4);
LAB_006583f2:
    System.NumberFormatter::Append(iVar2,0x29);
  }
LAB_006583fa:
  uVar6 = *(undefined4 *)(iVar2 + 0x3c);
  uVar7 = *(undefined4 *)(iVar2 + 0x40);
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c380);
  iVar2 = System.String::CreateString(uVar4,uVar6,0,uVar7);
  return iVar2;
}



