// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__OnDestroy (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x35691c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::OnDestroy(DeviceConsole *__this,void *method)

{
  void *pvVar1;
  DebugLogs *pDVar2;
  System_Delegate *pSVar3;
  undefined4 uVar4;
  System_Action *pSVar5;
  DebugCommands *pDVar6;
  void *__this_00;
  undefined4 extraout_r1;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  System_Action *pSVar7;
  System_Delegate *pSVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pvVar1 = (void *)(uint)bRam00e72aea;
  if (pvVar1 == (void *)0x0) {
    func_0x00b9583c(0xc9e);
    pvVar1 = (void *)0xb0c18a;
    method = (void *)0x1;
    bRam00e72aea = 1;
  }
  pDVar2 = DebugLogs::get_Instance(pvVar1,method);
  if (pDVar2 == (DebugLogs *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = _DAT_00e68b14;
  pSVar8 = pDVar2->OnLogAdded;
  pSVar3 = (System_Delegate *)func_0x00bcd2dc(_DAT_00e65244);
  System.Action<DebugLogs.Log>::_ctor(pSVar3,__this,pvVar1,_DAT_00e68b18);
  pSVar3 = System.Delegate::Remove((void *)0x0,pSVar8,pSVar3,(void *)0x0);
  uVar9 = CONCAT44(extraout_r1,pSVar3);
  if (pDVar2 == (DebugLogs *)0x0) {
    uVar9 = func_0x00bbf674();
  }
  pSVar8 = (System_Delegate *)0x0;
  if (pSVar3 != (System_Delegate *)0x0) {
    pvVar1 = pSVar3->klass;
    uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),pvVar1);
    pSVar8 = pSVar3;
    if (pvVar1 != _DAT_00e65244) {
      func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar1 + 0x18));
      uVar4 = func_0x00bc0478(uStack_28);
      pSVar8 = (System_Delegate *)0x0;
      func_0x00bbf534(uVar4,0);
      uVar9 = func_0x00bf260c(&uStack_28);
    }
  }
  pDVar2->OnLogAdded = pSVar8;
  pDVar2 = DebugLogs::get_Instance((void *)uVar9,(void *)((ulonglong)uVar9 >> 0x20));
  if (pDVar2 == (DebugLogs *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = _DAT_00e68b1c;
  pSVar7 = pDVar2->OnLogsCleared;
  pSVar5 = (System_Action *)func_0x00bcd2dc(_DAT_00e64f70);
  System.Action::_ctor(pSVar5,__this,pvVar1,(void *)0x0);
  pSVar5 = (System_Action *)
           System.Delegate::Remove
                     ((void *)0x0,(System_Delegate *)pSVar7,(System_Delegate *)pSVar5,(void *)0x0);
  if (pDVar2 == (DebugLogs *)0x0) {
    func_0x00bbf674();
  }
  pSVar7 = (System_Action *)0x0;
  if (pSVar5 != (System_Action *)0x0) {
    pSVar7 = pSVar5;
    if (pSVar5->klass != _DAT_00e64f70) {
      func_0x00bec858(&uStack_24,*(undefined4 *)((int)pSVar5->klass + 0x18));
      uVar4 = func_0x00bc0478(uStack_24);
      pSVar7 = (System_Action *)0x0;
      func_0x00bbf534(uVar4,0);
      func_0x00bf260c(&uStack_24);
    }
  }
  pDVar2->OnLogsCleared = pSVar7;
  uVar10 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
  if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
     (uVar10 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
     *(int *)(_DAT_00e65228 + 0x60) == 0)) {
    uVar10 = func_0x00ba83b8();
  }
  pDVar6 = DebugCommands::get_Instance((void *)uVar10,(void *)(uVar10 >> 0x20));
  pvVar1 = extraout_r2;
  if (pDVar6 == (DebugCommands *)0x0) {
    func_0x00bbf674();
    pvVar1 = extraout_r2_00;
  }
  DebugCommands::RemoveCommand(pDVar6,_DAT_00e710b8,pvVar1);
  pDVar6 = DebugCommands::get_Instance(__this_00,method_00);
  pvVar1 = extraout_r2_01;
  if (pDVar6 == (DebugCommands *)0x0) {
    func_0x00bbf674();
    pvVar1 = extraout_r2_02;
  }
  DebugCommands::RemoveCommand(pDVar6,_DAT_00e710c4,pvVar1);
  return;
}
