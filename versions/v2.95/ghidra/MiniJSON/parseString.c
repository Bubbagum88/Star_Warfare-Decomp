// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
