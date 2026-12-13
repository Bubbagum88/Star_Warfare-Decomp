// UIConstant - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* UIConstant__FormatNum (Il2CppObject* __this, int32_t val, const MethodInfo* method);
// RVA 0x241e14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIConstant::FormatNum(void *__this,int val,void *method)

{
  undefined4 uVar1;
  void *arg0;
  System_String *pSVar2;
  int iStack_18;
  
  if (cRam0141eda8 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x4b4);
    cRam0141eda8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar1;
  }
  iStack_18 = val;
  arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_18);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar2 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,arg0,(void *)0x0);
  return pSVar2;
}
