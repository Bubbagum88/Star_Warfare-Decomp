// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MiniJSON__serializeString (Il2CppObject* __this, System_String_o* aString, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0xb128d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MiniJSON::serializeString
               (void *__this,System_String *aString,System_Text_StringBuilder *builder,void *method)

{
  ushort value;
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  System_String *pSVar9;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar10;
  ushort *puVar11;
  System_String *pSVar12;
  int targetIndex;
  
  if (cRam00e760e6 == '\0') {
    func_0x00b9583c(0x1b6b);
    cRam00e760e6 = '\x01';
  }
  if (builder == (System_Text_StringBuilder *)0x0) {
    func_0x00bbf674();
  }
  uVar10 = 0;
  System.Text.StringBuilder::Append(builder,_DAT_00e6bf78,(void *)0x0);
  if (aString == (System_String *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = System.String::ToCharArray(aString,(void *)0x0);
  puVar11 = (ushort *)((int)pvVar2 + 0x10);
  puVar3 = (undefined4 *)&DAT_00e70910;
  puVar4 = (undefined4 *)&DAT_00e70920;
  puVar5 = (undefined4 *)&DAT_00e70918;
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar10) break;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar10) {
      uVar6 = func_0x00bc04b4();
      func_0x00bbf534(uVar6,0);
    }
    value = *puVar11;
    switch(value) {
    case 8:
      puVar8 = puVar3;
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
        puVar8 = puVar3;
      }
      puVar3 = puVar8;
      break;
    case 9:
      puVar8 = puVar4;
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
        puVar8 = puVar4;
      }
      puVar4 = puVar8;
      break;
    case 10:
      puVar8 = puVar5;
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
        puVar8 = puVar5;
      }
      puVar5 = puVar8;
      break;
    case 0xb:
LAB_00b22a88:
      if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar7 = System.Convert::ToInt32((void *)0x0,value,(void *)0x0);
      if (0x5e < iVar7 - 0x20U) {
        if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pSVar9 = System.Convert::ToString((void *)0x0,iVar7,0x10,(void *)0x0);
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
        goto LAB_00b22be8;
      }
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      System.Text.StringBuilder::Append(builder,value,(void *)0x0);
      goto LAB_00b229e4;
    case 0xc:
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      puVar8 = (undefined4 *)&DAT_00e70914;
      break;
    case 0xd:
      if (builder == (System_Text_StringBuilder *)0x0) {
        func_0x00bbf674();
      }
      puVar8 = (undefined4 *)&DAT_00e7091c;
      break;
    default:
      if (value == 0x5c) {
        if (builder == (System_Text_StringBuilder *)0x0) {
          func_0x00bbf674();
        }
        puVar8 = (undefined4 *)&DAT_00e6caec;
      }
      else {
        if (value != 0x22) goto LAB_00b22a88;
        if (builder == (System_Text_StringBuilder *)0x0) {
          func_0x00bbf674();
        }
        puVar8 = (undefined4 *)&DAT_00e7090c;
      }
    }
    pSVar9 = (System_String *)*puVar8;
LAB_00b22be8:
    System.Text.StringBuilder::Append(builder,pSVar9,(void *)0x0);
LAB_00b229e4:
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
     (iVar7 = System.String::get_Length(pSVar9,(void *)0x0), iVar7 < builder->_maxCapacity)) {
    iVar7 = System.String::get_Length(pSVar9,(void *)0x0);
    pSVar12 = builder->_str;
    if (pSVar12 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.String::get_Length(pSVar12,(void *)0x0);
    if (iVar1 < iVar7) {
      iVar7 = System.String::get_Length(pSVar9,(void *)0x0);
      builder->_length = iVar7;
      builder->_str = pSVar9;
      builder->_cached_str = pSVar9;
      return;
    }
  }
  iVar1 = builder->_length;
  iVar7 = System.String::get_Length(pSVar9,(void *)0x0);
  iVar7 = iVar7 + iVar1;
  pvVar2 = extraout_r2;
  if (builder->_cached_str == (void *)0x0) {
    pSVar12 = builder->_str;
    if (pSVar12 == (System_String *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.String::get_Length(pSVar12,(void *)0x0);
    pvVar2 = extraout_r2_00;
    if (iVar7 <= iVar1) goto LAB_00936c64;
  }
  System.Text.StringBuilder::InternalEnsureCapacity(builder,iVar7,pvVar2);
LAB_00936c64:
  targetIndex = builder->_length;
  pSVar12 = builder->_str;
  iVar1 = System.String::get_Length(pSVar9,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.String::CharCopy((void *)0x0,pSVar12,targetIndex,pSVar9,0,iVar1,(void *)0x0);
  builder->_length = iVar7;
  return;
}
