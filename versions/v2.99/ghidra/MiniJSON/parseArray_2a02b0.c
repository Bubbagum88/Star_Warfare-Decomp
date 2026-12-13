// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_ArrayList_o* MiniJSON__parseArray (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x2a02b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_ArrayList * MiniJSON::parseArray(void *__this,void *json,int *index,void *method)

{
  System_Collections_ArrayList *__this_00;
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *in_stack_ffffffd0;
  bool bStack_25;
  
  if (cRam00e727e9 == '\0') {
    func_0x00b9583c(0x1b53);
    cRam00e727e9 = '\x01';
  }
  bStack_25 = false;
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pvVar1 = _DAT_00e65724;
  pvVar2 = extraout_r3;
  if (((*(byte *)((int)_DAT_00e65724 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65724 + 0x60) == 0)) {
    pvVar1 = (void *)func_0x00ba83b8();
    pvVar2 = extraout_r3_00;
  }
  nextToken(pvVar1,json,index,pvVar2);
  pvVar1 = extraout_r3_01;
  while( true ) {
    while( true ) {
      pvVar2 = _DAT_00e65724;
      if (((*(byte *)((int)_DAT_00e65724 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65724 + 0x60) == 0)) {
        pvVar2 = (void *)func_0x00ba83b8();
        pvVar1 = extraout_r3_03;
      }
      iVar3 = lookAhead(pvVar2,json,*index,pvVar1);
      if (iVar3 != 6) break;
      pvVar1 = _DAT_00e65724;
      pvVar2 = extraout_r3_04;
      if (((*(byte *)((int)_DAT_00e65724 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65724 + 0x60) == 0)) {
        pvVar1 = (void *)func_0x00ba83b8();
        pvVar2 = extraout_r3_06;
      }
      nextToken(pvVar1,json,index,pvVar2);
      pvVar1 = extraout_r3_02;
    }
    if (iVar3 == 0) {
      return (System_Collections_ArrayList *)0x0;
    }
    if (iVar3 == 4) {
      pvVar1 = _DAT_00e65724;
      pvVar2 = extraout_r3_04;
      if (((*(byte *)((int)_DAT_00e65724 + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e65724 + 0x60) == 0)) {
        pvVar1 = (void *)func_0x00ba83b8();
        pvVar2 = extraout_r3_07;
      }
      nextToken(pvVar1,json,index,pvVar2);
      return __this_00;
    }
    bStack_25 = true;
    pvVar1 = _DAT_00e65724;
    if (((*(byte *)((int)_DAT_00e65724 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e65724 + 0x60) == 0)) {
      pvVar1 = (void *)func_0x00ba83b8();
    }
    pvVar1 = parseValue(pvVar1,json,index,&bStack_25,in_stack_ffffffd0);
    if (bStack_25 == false) break;
    if (__this_00 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)__this_00->klass + 0x1a4))
              (__this_00,pvVar1,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    pvVar1 = extraout_r3_05;
  }
  return (System_Collections_ArrayList *)0x0;
}
