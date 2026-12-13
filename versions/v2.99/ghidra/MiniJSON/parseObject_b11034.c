// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Hashtable_o* MiniJSON__parseObject (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0xb11034

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Hashtable *
MiniJSON::parseObject(void *__this,void *json,int *index,void *method)

{
  System_Collections_Hashtable *__this_00;
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  System_String *pSVar4;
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
  void *in_stack_ffffffc0;
  bool bStack_25;
  
  if (cRam00e760d8 == '\0') {
    func_0x00b9583c(0x1b5a);
    cRam00e760d8 = '\x01';
  }
  bStack_25 = false;
  __this_00 = (System_Collections_Hashtable *)func_0x00bcd2dc(_DAT_00e63758);
  System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
  pvVar1 = _DAT_00e64f9c;
  pvVar2 = extraout_r3;
  if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
    pvVar1 = (void *)func_0x00ba83b8();
    pvVar2 = extraout_r3_00;
  }
  nextToken(pvVar1,json,index,pvVar2);
  pvVar1 = extraout_r3_01;
  while( true ) {
    while( true ) {
      pvVar2 = _DAT_00e64f9c;
      if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
        pvVar2 = (void *)func_0x00ba83b8();
        pvVar1 = extraout_r3_03;
      }
      iVar3 = lookAhead(pvVar2,json,*index,pvVar1);
      if (iVar3 != 6) break;
      pvVar1 = _DAT_00e64f9c;
      pvVar2 = extraout_r3_04;
      if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
        pvVar1 = (void *)func_0x00ba83b8();
        pvVar2 = extraout_r3_09;
      }
      nextToken(pvVar1,json,index,pvVar2);
      pvVar1 = extraout_r3_02;
    }
    if (iVar3 == 0) {
      return (System_Collections_Hashtable *)0x0;
    }
    if (iVar3 == 2) {
      pvVar1 = _DAT_00e64f9c;
      pvVar2 = extraout_r3_04;
      if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
        pvVar1 = (void *)func_0x00ba83b8();
        pvVar2 = extraout_r3_10;
      }
      nextToken(pvVar1,json,index,pvVar2);
      return __this_00;
    }
    pvVar1 = _DAT_00e64f9c;
    pvVar2 = extraout_r3_04;
    if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
      pvVar1 = (void *)func_0x00ba83b8();
      pvVar2 = extraout_r3_05;
    }
    pSVar4 = parseString(pvVar1,json,index,pvVar2);
    if (pSVar4 == (System_String *)0x0) break;
    pvVar1 = _DAT_00e64f9c;
    pvVar2 = extraout_r3_06;
    if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
      pvVar1 = (void *)func_0x00ba83b8();
      pvVar2 = extraout_r3_07;
    }
    iVar3 = nextToken(pvVar1,json,index,pvVar2);
    if (iVar3 != 5) {
      return (System_Collections_Hashtable *)0x0;
    }
    bStack_25 = true;
    pvVar1 = _DAT_00e64f9c;
    if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
      pvVar1 = (void *)func_0x00ba83b8();
    }
    pvVar1 = parseValue(pvVar1,json,index,&bStack_25,in_stack_ffffffc0);
    if (bStack_25 == false) {
      return (System_Collections_Hashtable *)0x0;
    }
    if (__this_00 == (System_Collections_Hashtable *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)__this_00->klass + 0x184))
              (__this_00,pSVar4,pvVar1,*(undefined4 *)((int)__this_00->klass + 0x188));
    pvVar1 = extraout_r3_08;
  }
  return (System_Collections_Hashtable *)0x0;
}
