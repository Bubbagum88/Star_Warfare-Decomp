// UIInput.Validator - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_IAsyncResult_o* UIInput_Validator__BeginInvoke (UIInput_Validator_o* __this, System_String_o* currentText, uint16_t nextChar, System_AsyncCallback_o* callback, Il2CppObject* object, const MethodInfo* method);
// RVA 0x4d890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIInput.Validator::BeginInvoke
                 (UIInput_Validator *__this,System_String *currentText,ushort nextChar,
                 System_AsyncCallback *callback,void *object,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  ushort *puVar3;
  undefined4 extraout_r1;
  undefined4 *extraout_r2;
  int iVar4;
  undefined8 uVar5;
  ushort auStack_34 [2];
  System_String *pSStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  iVar4 = *(int *)PTR____stack_chk_guard_0127c00c;
  auStack_34[0] = nextChar;
  iStack_24 = iVar4;
  if (cRam0141c240 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c640;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar1;
    cRam0141c240 = '\x01';
  }
  uStack_2c = 0;
  uStack_28 = 0;
  pSStack_30 = currentText;
  uStack_2c = func_0x00e91990(uVar1,auStack_34);
  pvVar2 = (void *)func_0x00e65948(__this,&pSStack_30,callback,object);
  if (iVar4 == iStack_24) {
    return pvVar2;
  }
  func_0x00e0bf54();
  iVar4 = func_0x00e6594c(extraout_r1,0);
  if (iVar4 == 0) {
    uVar5 = func_0x00e899f0();
    pvVar2 = (void *)uVar5;
    *(undefined4 *)((int)pvVar2 + 8) = *extraout_r2;
    *(int *)((int)pvVar2 + 0x10) = (int)((ulonglong)uVar5 >> 0x20);
    *(undefined4 **)((int)pvVar2 + 0x14) = extraout_r2;
    return pvVar2;
  }
  puVar3 = (ushort *)func_0x00e91bd4();
  return (void *)(uint)*puVar3;
}
