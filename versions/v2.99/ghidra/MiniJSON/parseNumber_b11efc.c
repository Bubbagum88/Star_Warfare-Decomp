// MiniJSON - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// double MiniJSON__parseNumber (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0xb11efc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double MiniJSON::parseNumber(void *__this,void *json,int *index,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  void *__this_01;
  int iVar2;
  System_Array *destinationArray;
  System_String *s;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  int iVar3;
  void *unaff_r8;
  double dVar4;
  
  if (cRam00e760dc == '\0') {
    func_0x00b9583c(0x1b55);
    cRam00e760dc = '\x01';
    method = extraout_r3;
  }
  __this_00 = _DAT_00e64f9c;
  if (((*(byte *)((int)_DAT_00e64f9c + 0xb2) & 1) != 0) &&
     (*(int *)((int)_DAT_00e64f9c + 0x60) == 0)) {
    __this_00 = (void *)func_0x00ba83b8();
    method = extraout_r3_00;
  }
  eatWhitespace(__this_00,json,index,method);
  iVar2 = getLastIndexOfNumber(__this_01,json,*index,method_00);
  uVar1 = _DAT_00e635cc;
  iVar3 = *index;
  func_0x00b89484(_DAT_00e635cc);
  iVar3 = (iVar2 - iVar3) + 1;
  destinationArray = (System_Array *)func_0x00bd28a4(uVar1,iVar3);
  System.Array::Copy((void *)0x0,json,*index,destinationArray,0,iVar3,(void *)0x0);
  *index = iVar2 + 1;
  s = System.String::CreateString((System_String *)0x0,destinationArray,(void *)0x0);
  dVar4 = System.Double::Parse((void *)0x0,s,0xe7,(void *)0x0,unaff_r8);
  return dVar4;
}
