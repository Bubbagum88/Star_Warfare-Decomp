// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
