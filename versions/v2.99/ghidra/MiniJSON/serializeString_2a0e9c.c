// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MiniJSON__serializeString (Il2CppObject* __this, System_String_o* aString, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x2a0e9c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::serializeString
               (void *__this,System_String *aString,System_Text_StringBuilder *builder,void *method)

{
  ushort value;
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  System_String *pSVar9;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar10;
  ushort *puVar11;
  System_String *pSVar12;
  int targetIndex;
  
  if (cRam00e727f6 == '\0') {
    func_0x00b9583c(0x1b6c);
    cRam00e727f6 = '\x01';
  }
  if (builder == (System_Text_StringBuilder *)0x0) {
    func_0x00bbf674();
  }
  uVar10 = 0;
  System.Text.StringBuilder::Append(builder,_DAT_00e6bf78,(void *)0x0);
  if (aString == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = System.String::ToCharArray(aString,(void *)0x0);
  puVar11 = (ushort *)((int)pvVar1 + 0x10);
  puVar2 = (undefined4 *)&DAT_00e70910;
  puVar3 = (undefined4 *)&DAT_00e70920;
  puVar4 = (undefined4 *)&DAT_00e70918;
  while( true ) {
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar10) break;
    if (*(uint *)((int)pvVar1 + 0xc) <= uVar10) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    value = *puVar11;
    switch(value) {
    case 8:
      puVar7 = puVar2;
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
        puVar7 = puVar2;
      }
      puVar2 = puVar7;
      break;
    case 9:
      puVar7 = puVar3;
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
        puVar7 = puVar3;
      }
      puVar3 = puVar7;
      break;
    case 10:
      puVar7 = puVar4;
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
        puVar7 = puVar4;
      }
      puVar4 = puVar7;
      break;
    case 0xb:
LAB_002b1050:
      if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar6 = System.Convert::ToInt32((void *)0x0,value,(void *)0x0);
      if (0x5e < iVar6 - 0x20U) {
        if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar9 = System.Convert::ToString((void *)0x0,iVar6,0x10,(void *)0x0);
        if (pSVar9 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        pSVar9 = System.String::PadLeft(pSVar9,4,0x30,(void *)0x0);
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar9 = System.String::Concat((void *)0x0,_DAT_00e70924,pSVar9,(void *)0x0);
        if (builder == (System_Text_StringBuilder *)0x0) {
          func_0x00bbf674();
        }
        goto LAB_002b11b0;
      }
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      System.Text.StringBuilder::Append(builder,value,(void *)0x0);
      goto LAB_002b0fac;
    case 0xc:
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      puVar7 = (undefined4 *)&DAT_00e70914;
      break;
    case 0xd:
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      puVar7 = (undefined4 *)&DAT_00e7091c;
      break;
    default:
      if (value == 0x5c) {
        if (builder == (System_Text_StringBuilder *)0x0) {
          func_0x00bbf674();
        }
        puVar7 = (undefined4 *)&DAT_00e6caec;
      }
      else {
        if (value != 0x22) goto LAB_002b1050;
        if (builder == (System_Text_StringBuilder *)0x0) {
          func_0x00bbf674();
        }
        puVar7 = (undefined4 *)&DAT_00e7090c;
      }
    }
    pSVar9 = (System_String *)*puVar7;
LAB_002b11b0:
    System.Text.StringBuilder::Append(builder,pSVar9,(void *)0x0);
LAB_002b0fac:
    puVar11 = puVar11 + 1;
    uVar10 = uVar10 + 1;
  }
  if (builder == (System_Text_StringBuilder *)0x0) {
    func_0x00bbf674();
  }
  pSVar9 = _DAT_00e6bf78;
  if (cRam00e75005 == '\0') {
    func_0x00b9583c(0x2873,_DAT_00e6bf78,0);
    cRam00e75005 = '\x01';
  }
  if (pSVar9 == (System_String *)0x0) {
    return;
  }
  if ((builder->_length == 0) &&
     (iVar6 = System.String::get_Length(pSVar9,(void *)0x0), iVar6 < builder->_maxCapacity)) {
    iVar6 = System.String::get_Length(pSVar9,(void *)0x0);
    pSVar12 = builder->_str;
    if (pSVar12 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = System.String::get_Length(pSVar12,(void *)0x0);
    if (iVar8 < iVar6) {
      iVar6 = System.String::get_Length(pSVar9,(void *)0x0);
      builder->_length = iVar6;
      builder->_str = pSVar9;
      builder->_cached_str = pSVar9;
      return;
    }
  }
  iVar8 = builder->_length;
  iVar6 = System.String::get_Length(pSVar9,(void *)0x0);
  iVar6 = iVar6 + iVar8;
  pvVar1 = extraout_r2;
  if (builder->_cached_str == (void *)0x0) {
    pSVar12 = builder->_str;
    if (pSVar12 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = System.String::get_Length(pSVar12,(void *)0x0);
    pvVar1 = extraout_r2_00;
    if (iVar6 <= iVar8) goto LAB_00936c64;
  }
  System.Text.StringBuilder::InternalEnsureCapacity(builder,iVar6,pvVar1);
LAB_00936c64:
  targetIndex = builder->_length;
  pSVar12 = builder->_str;
  iVar8 = System.String::get_Length(pSVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.String::CharCopy((void *)0x0,pSVar12,targetIndex,pSVar9,0,iVar8,(void *)0x0);
  builder->_length = iVar6;
  return;
}
