// DebugLogs - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DebugLogs__OnDestroy (DebugLogs_o* __this, const MethodInfo* method);
// RVA 0x354b04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DebugLogs::OnDestroy(DebugLogs *__this,void *method)

{
  void *method_00;
  System_Delegate *pSVar1;
  System_Delegate *pSVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_1c;
  
  if (cRam00e72ae1 == '\0') {
    func_0x00b9583c(0xbc6);
    cRam00e72ae1 = '\x01';
  }
  method_00 = _DAT_00e68b00;
  pSVar1 = (System_Delegate *)func_0x00bcd2dc(_DAT_00e6436c);
  UnityEngine.Application.LogCallback::_ctor(pSVar1,__this,method_00,(void *)0x0);
  if (cRam00e74c41 == '\0') {
    func_0x00b9583c(0x113,pSVar1,0);
    cRam00e74c41 = '\x01';
  }
  pSVar2 = System.Delegate::Remove
                     ((void *)0x0,*(System_Delegate **)(*(int *)(_DAT_00e64368 + 0x50) + 4),pSVar1,
                      (void *)0x0);
  iVar4 = *(int *)(_DAT_00e64368 + 0x50);
  pSVar1 = (System_Delegate *)0x0;
  if (pSVar2 != (System_Delegate *)0x0) {
    pSVar1 = pSVar2;
    if (pSVar2->klass != _DAT_00e6436c) {
      func_0x00bec858(&uStack_1c,*(undefined4 *)((int)pSVar2->klass + 0x18));
      uVar3 = func_0x00bc0478(uStack_1c);
      pSVar1 = (System_Delegate *)0x0;
      func_0x00bbf534(uVar3,0);
      func_0x00bf260c(&uStack_1c);
    }
  }
  *(System_Delegate **)(iVar4 + 4) = pSVar1;
  return;
}
