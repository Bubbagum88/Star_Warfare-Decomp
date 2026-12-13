// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Il2CppObject* MiniJSON__parseValue (Il2CppObject* __this, System_Char_array* json, int32_t* index, bool* success, const MethodInfo* method);
// RVA 0x191728

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * MiniJSON::parseValue(void *__this,void *json,int *index,bool *success,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  System_Collections_Hashtable *pSVar5;
  void *pvVar6;
  bool *extraout_r3;
  bool *extraout_r3_00;
  bool *method_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];
  
  method_00 = success;
  if (cRam0141dbf0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar2;
    uVar2 = func_0x00e8e7f8(0x2d6);
    *(undefined4 *)PTR_DAT_0127e1f0 = uVar2;
    uVar2 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3c5);
    *(undefined4 *)PTR_DAT_0127e720 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3c6);
    *(undefined4 *)PTR_DAT_0127e724 = uVar2;
    cRam0141dbf0 = '\x01';
    method_00 = extraout_r3;
  }
  puVar1 = PTR_DAT_0127e32c;
  pvVar3 = *(void **)PTR_DAT_0127e32c;
  if (((*(byte *)((int)pvVar3 + 0xad) & 1) != 0) && (*(int *)((int)pvVar3 + 0x60) == 0)) {
    pvVar3 = (void *)func_0x00e97f1c();
    method_00 = extraout_r3_00;
  }
  iVar4 = lookAhead(pvVar3,json,*index,method_00);
  switch(iVar4) {
  case 1:
    pvVar6 = *(void **)puVar1;
    pvVar3 = extraout_r3_01;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar3 = extraout_r3_02;
    }
    pSVar5 = parseObject(pvVar6,json,index,pvVar3);
    break;
  default:
    pSVar5 = (System_Collections_Hashtable *)0x0;
    *success = false;
    break;
  case 3:
    pvVar6 = *(void **)puVar1;
    pvVar3 = extraout_r3_01;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar3 = extraout_r3_03;
    }
    pSVar5 = (System_Collections_Hashtable *)parseArray(pvVar6,json,index,pvVar3);
    break;
  case 7:
    pvVar6 = *(void **)puVar1;
    pvVar3 = extraout_r3_01;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar3 = extraout_r3_04;
    }
    pSVar5 = (System_Collections_Hashtable *)parseString(pvVar6,json,index,pvVar3);
    break;
  case 8:
    pvVar6 = *(void **)puVar1;
    pvVar3 = extraout_r3_01;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar3 = extraout_r3_05;
    }
    parseNumber(pvVar6,json,index,pvVar3);
    pSVar5 = (System_Collections_Hashtable *)
             func_0x00e91990(*(undefined4 *)PTR_DAT_0127e1f0,auStack_20);
    break;
  case 9:
    pvVar6 = *(void **)puVar1;
    pvVar3 = extraout_r3_01;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar3 = extraout_r3_06;
    }
    nextToken(pvVar6,json,index,pvVar3);
    puVar1 = PTR_DAT_0127c1e8;
    if (((*(byte *)(*(int *)PTR_DAT_0127c1e8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1e8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    auStack_24[0] =
         System.Boolean::Parse((void *)0x0,*(System_String **)PTR_DAT_0127e720,(void *)0x0);
    pSVar5 = (System_Collections_Hashtable *)func_0x00e91990(*(undefined4 *)puVar1,auStack_24);
    break;
  case 10:
    pvVar6 = *(void **)puVar1;
    pvVar3 = extraout_r3_01;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar3 = extraout_r3_07;
    }
    nextToken(pvVar6,json,index,pvVar3);
    puVar1 = PTR_DAT_0127c1e8;
    if (((*(byte *)(*(int *)PTR_DAT_0127c1e8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1e8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    auStack_28[0] =
         System.Boolean::Parse((void *)0x0,*(System_String **)PTR_DAT_0127e724,(void *)0x0);
    pSVar5 = (System_Collections_Hashtable *)func_0x00e91990(*(undefined4 *)puVar1,auStack_28);
    break;
  case 0xb:
    pvVar6 = *(void **)puVar1;
    pvVar3 = extraout_r3_01;
    if (((*(byte *)((int)pvVar6 + 0xad) & 1) != 0) && (*(int *)((int)pvVar6 + 0x60) == 0)) {
      pvVar6 = (void *)func_0x00e97f1c();
      pvVar3 = extraout_r3_08;
    }
    nextToken(pvVar6,json,index,pvVar3);
    pSVar5 = (System_Collections_Hashtable *)0x0;
  }
  return pSVar5;
}
