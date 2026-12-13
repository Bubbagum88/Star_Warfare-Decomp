// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UIConstant__FormatNum (Il2CppObject* __this, int32_t val, const MethodInfo* method);
// RVA 0x49cfc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIConstant::FormatNum(void *__this,int val,void *method)

{
  void *arg0;
  System_String *pSVar1;
  int iStack_14;
  
  if (cRam00e72f03 == '\0') {
    func_0x00b9583c(0x2c21);
    cRam00e72f03 = '\x01';
  }
  iStack_14 = val;
  arg0 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_14);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = System.String::Format((void *)0x0,_DAT_00e71038,arg0,(void *)0x0);
  return pSVar1;
}
