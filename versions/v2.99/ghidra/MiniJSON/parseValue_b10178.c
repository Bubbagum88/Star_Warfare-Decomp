// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Il2CppObject* MiniJSON__parseValue (Il2CppObject* __this, System_Char_array* json, int32_t* index, bool* success, const MethodInfo* method);
// RVA 0xb10178

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * MiniJSON::parseValue(void *__this,void *json,int *index,bool *success,void *method)

{
  void *pvVar1;
  System_Collections_Hashtable *pSVar2;
  bool *extraout_r3;
  bool *extraout_r3_00;
  bool *method_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *pvVar3;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 auStack_20 [8];
  
  method_00 = success;
  if (cRam00e760da == '\0') {
    func_0x00b9583c(0x1b60);
    cRam00e760da = '\x01';
    method_00 = extraout_r3;
  }
  pvVar1 = _DAT_00e64f9c;
  if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
    pvVar1 = (void *)func_0x00ba83b8();
    method_00 = extraout_r3_00;
  }
  pvVar1 = (void *)lookAhead(pvVar1,json,*index,method_00);
  if (pvVar1 < (void *)0xc) {
    if (0xd < *(uint *)(&UNK_00c66a90 + (int)pvVar1 * 4)) {
      return pvVar1;
    }
    switch(pvVar1) {
    default:
      goto LAB_00b20258;
    case (void *)0x1:
      pvVar1 = _DAT_00e64f9c;
      pvVar3 = extraout_r3_01;
      if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
        pvVar1 = (void *)func_0x00ba83b8();
        pvVar3 = extraout_r3_02;
      }
      pSVar2 = parseObject(pvVar1,json,index,pvVar3);
      break;
    case (void *)0x3:
      pvVar1 = _DAT_00e64f9c;
      pvVar3 = extraout_r3_01;
      if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
        pvVar1 = (void *)func_0x00ba83b8();
        pvVar3 = extraout_r3_03;
      }
      pSVar2 = (System_Collections_Hashtable *)parseArray(pvVar1,json,index,pvVar3);
      break;
    case (void *)0x7:
      pvVar1 = _DAT_00e64f9c;
      pvVar3 = extraout_r3_01;
      if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
        pvVar1 = (void *)func_0x00ba83b8();
        pvVar3 = extraout_r3_04;
      }
      pSVar2 = (System_Collections_Hashtable *)parseString(pvVar1,json,index,pvVar3);
      break;
    case (void *)0x8:
      pvVar1 = _DAT_00e64f9c;
      pvVar3 = extraout_r3_01;
      if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
        pvVar1 = (void *)func_0x00ba83b8();
        pvVar3 = extraout_r3_05;
      }
      parseNumber(pvVar1,json,index,pvVar3);
      pSVar2 = (System_Collections_Hashtable *)func_0x00bcd24c(_DAT_00e6386c,auStack_20);
      break;
    case (void *)0x9:
      pvVar1 = _DAT_00e64f9c;
      pvVar3 = extraout_r3_01;
      if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
        pvVar1 = (void *)func_0x00ba83b8();
        pvVar3 = extraout_r3_06;
      }
      nextToken(pvVar1,json,index,pvVar3);
      if (((*(byte *)(_DAT_00e63798 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63798 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uStack_21 = System.Boolean::Parse((void *)0x0,_DAT_00e6eea0,(void *)0x0);
      pSVar2 = (System_Collections_Hashtable *)func_0x00bcd24c(_DAT_00e63798,&uStack_21);
      break;
    case (void *)0xa:
      pvVar1 = _DAT_00e64f9c;
      pvVar3 = extraout_r3_01;
      if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
        pvVar1 = (void *)func_0x00ba83b8();
        pvVar3 = extraout_r3_07;
      }
      nextToken(pvVar1,json,index,pvVar3);
      if (((*(byte *)(_DAT_00e63798 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63798 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uStack_22 = System.Boolean::Parse((void *)0x0,_DAT_00e6eea4,(void *)0x0);
      pSVar2 = (System_Collections_Hashtable *)func_0x00bcd24c(_DAT_00e63798,&uStack_22);
      break;
    case (void *)0xb:
      pvVar1 = _DAT_00e64f9c;
      pvVar3 = extraout_r3_01;
      if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
         (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
        pvVar1 = (void *)func_0x00ba83b8();
        pvVar3 = extraout_r3_08;
      }
      nextToken(pvVar1,json,index,pvVar3);
      pSVar2 = (System_Collections_Hashtable *)0x0;
    }
  }
  else {
LAB_00b20258:
    pSVar2 = (System_Collections_Hashtable *)0x0;
    *success = false;
  }
  return pSVar2;
}
