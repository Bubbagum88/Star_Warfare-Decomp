// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
