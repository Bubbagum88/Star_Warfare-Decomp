// DebugLogs - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DebugLogs__OnEnable (DebugLogs_o* __this, const MethodInfo* method);
// RVA 0x354a70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugLogs::OnEnable(DebugLogs *__this,void *method)

{
  System_Delegate *pSVar1;
  System_Delegate *__this_00;
  undefined4 uVar2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar3;
  int iVar4;
  undefined4 uStack_1c;
  
  if (cRam00e72ae0 == '\0') {
    func_0x00b9583c(0xbc7);
    cRam00e72ae0 = '\x01';
  }
  pvVar3 = _DAT_00e68b00;
  pSVar1 = (System_Delegate *)func_0x00bcd2dc(_DAT_00e6436c);
  UnityEngine.Application.LogCallback::_ctor(pSVar1,__this,pvVar3,(void *)0x0);
  if (cRam00e74c40 == '\0') {
    func_0x00b9583c(0x10e,pSVar1,0);
    cRam00e74c40 = '\x01';
  }
  __this_00 = System.Delegate::Combine
                        ((void *)0x0,*(System_Delegate **)(*(int *)(_DAT_00e64368 + 0x50) + 4),
                         pSVar1,(void *)0x0);
  iVar4 = *(int *)(_DAT_00e64368 + 0x50);
  pvVar3 = extraout_r2;
  pSVar1 = (System_Delegate *)0x0;
  if (__this_00 != (System_Delegate *)0x0) {
    pvVar3 = _DAT_00e6436c;
    pSVar1 = __this_00;
    if (__this_00->klass != _DAT_00e6436c) {
      func_0x00bec858(&uStack_1c,*(undefined4 *)((int)__this_00->klass + 0x18));
      uVar2 = func_0x00bc0478(uStack_1c);
      pSVar1 = (System_Delegate *)0x0;
      func_0x00bbf534(uVar2,0);
      __this_00 = (System_Delegate *)func_0x00bf260c(&uStack_1c);
      pvVar3 = extraout_r2_00;
    }
  }
  *(System_Delegate **)(iVar4 + 4) = pSVar1;
  UnityEngine.Application::SetLogCallbackDefined(__this_00,true,pvVar3);
  return;
}
