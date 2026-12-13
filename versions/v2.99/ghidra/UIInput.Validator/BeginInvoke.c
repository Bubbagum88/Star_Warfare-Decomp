// UIInput.Validator - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_IAsyncResult_o* UIInput_Validator__BeginInvoke (UIInput_Validator_o* __this, System_String_o* currentText, uint16_t nextChar, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x40420c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIInput.Validator::BeginInvoke
                 (UIInput_Validator *__this,System_String *currentText,ushort nextChar,
                 System_AsyncCallback *callback,void *object,void *method)

{
  void *pvVar1;
  System_String *pSStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  ushort uStack_1a;
  
  uStack_1a = nextChar;
  if (cRam00e72d5d == '\0') {
    func_0x00b9583c(0x3098);
    cRam00e72d5d = '\x01';
  }
  uStack_20 = 0;
  uStack_24 = 0;
  pSStack_28 = currentText;
  uStack_24 = func_0x00bcd24c(_DAT_00e635f8,&uStack_1a);
  pvVar1 = (void *)func_0x00ba2278(__this,&pSStack_28,callback,object);
  return pvVar1;
}
