// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// double MiniJSON__parseNumber (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x192cd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double MiniJSON::parseNumber(void *__this,void *json,int *index,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  void *__this_01;
  int iVar2;
  System_Array *destinationArray;
  System_String *pSVar3;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  int iVar4;
  void *unaff_r6;
  double dVar5;
  
  if (cRam0141dbf8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar1;
    uVar1 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141dbf8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    method = extraout_r3;
  }
  __this_00 = *(void **)PTR_DAT_0127e32c;
  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
    __this_00 = (void *)func_0x00e97f1c();
    method = extraout_r3_00;
  }
  eatWhitespace(__this_00,json,index,method);
  iVar2 = getLastIndexOfNumber(__this_01,json,*index,method_00);
  iVar4 = *index;
  uVar1 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar1);
  iVar4 = (iVar2 - iVar4) + 1;
  destinationArray = (System_Array *)func_0x00e860a0(uVar1,iVar4);
  System.Array::Copy((void *)0x0,json,*index,destinationArray,0,iVar4,(void *)0x0);
  *index = iVar2 + 1;
  pSVar3 = (System_String *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c380);
  pSVar3 = System.String::CreateString(pSVar3,destinationArray,(void *)0x0);
  dVar5 = System.Double::Parse((void *)0x0,pSVar3,0xe7,(void *)0x0,unaff_r6);
  return dVar5;
}
