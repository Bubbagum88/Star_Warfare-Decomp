// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* MiniJSON__parseString (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x29fdb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MiniJSON::parseString(void *__this,void *json,int *index,void *method)

{
  short sVar1;
  ushort uVar2;
  void *pvVar3;
  undefined4 uVar4;
  System_Array *destinationArray;
  System_String *str2;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  uint uVar5;
  System_String *str0;
  short sStack_22;
  
  if (cRam00e727eb == '\0') {
    func_0x00b9583c(0x1b5c);
    cRam00e727eb = '\x01';
    method = extraout_r3;
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
    method = extraout_r3_00;
  }
  str0 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  pvVar3 = _DAT_00e65724;
  if (((*(byte *)((int)_DAT_00e65724 + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e65724 + 0x60) == 0)) {
    pvVar3 = (void *)func_0x00ba83b8();
    method = extraout_r3_01;
  }
  eatWhitespace(pvVar3,json,index,method);
  uVar5 = *index;
  *index = uVar5 + 1;
  if (json == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)json + 0xc) <= uVar5) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
LAB_002b01e0:
  if (json == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = *index;
  if (uVar5 == *(uint *)((int)json + 0xc)) {
    return (System_String *)0x0;
  }
  *index = uVar5 + 1;
  if (*(uint *)((int)json + 0xc) <= uVar5) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  sVar1 = *(short *)((int)json + uVar5 * 2 + 0x10);
  if (sVar1 != 0x5c) {
    if (sVar1 == 0x22) {
      return str0;
    }
    sStack_22 = sVar1;
    pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635f8,&sStack_22);
    goto LAB_002aff10;
  }
  uVar5 = *index;
  if (uVar5 == *(uint *)((int)json + 0xc)) {
    return (System_String *)0x0;
  }
  *index = uVar5 + 1;
  if (*(uint *)((int)json + 0xc) <= uVar5) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  uVar4 = _DAT_00e635cc;
  uVar2 = *(ushort *)((int)json + uVar5 * 2 + 0x10);
  if (0x61 < uVar2) goto code_r0x002affc4;
  if (uVar2 == 0x22) {
    sStack_22 = 0x22;
    pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635f8,&sStack_22);
  }
  else {
    if (uVar2 != 0x2f) {
      if (uVar2 == 0x5c) {
        sStack_22 = 0x5c;
        pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635f8,&sStack_22);
        goto LAB_002aff10;
      }
      goto LAB_002b01e0;
    }
    sStack_22 = 0x2f;
    pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635f8,&sStack_22);
  }
  goto LAB_002aff10;
code_r0x002affc4:
  switch(uVar2) {
  case 0x6e:
    sStack_22 = 10;
    pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635f8,&sStack_22);
    break;
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x73:
    goto LAB_002b01e0;
  case 0x72:
    sStack_22 = 0xd;
    pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635f8,&sStack_22);
    break;
  case 0x74:
    sStack_22 = 9;
    pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635f8,&sStack_22);
    break;
  case 0x75:
    if (*(int *)((int)json + 0xc) - *index < 4) {
      return (System_String *)0x0;
    }
    func_0x00b89484(_DAT_00e635cc);
    destinationArray = (System_Array *)func_0x00bd28a4(uVar4,4);
    System.Array::Copy((void *)0x0,json,*index,destinationArray,0,4,(void *)0x0);
    str2 = System.String::CreateString((System_String *)0x0,destinationArray,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    str0 = System.String::Concat((void *)0x0,str0,_DAT_00e70418,str2,_DAT_00e6e8e4,(void *)0x0);
    *index = *index + 4;
    goto LAB_002b01e0;
  default:
    if (uVar2 == 0x62) {
      sStack_22 = 8;
      pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635f8,&sStack_22);
    }
    else {
      if (uVar2 != 0x66) goto LAB_002b01e0;
      sStack_22 = 0xc;
      pvVar3 = (void *)func_0x00bcd24c(_DAT_00e635f8,&sStack_22);
    }
  }
LAB_002aff10:
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  str0 = System.String::Concat((void *)0x0,str0,pvVar3,(void *)0x0);
  goto LAB_002b01e0;
}
