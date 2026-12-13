// DeviceConsole - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DeviceConsole__Awake (DeviceConsole_o* __this, const MethodInfo* method);
// RVA 0x35504c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeviceConsole::Awake(DeviceConsole *__this,void *method)

{
  undefined4 *puVar1;
  System_String *pSVar2;
  void *pvVar3;
  void *__this_00;
  DebugLogs *pDVar4;
  System_Delegate *pSVar5;
  undefined4 uVar6;
  System_Action *pSVar7;
  DebugCommands *pDVar8;
  int iVar9;
  void *__this_01;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 extraout_r1;
  void *method_03;
  System_Action *pSVar10;
  System_String *pSVar11;
  System_Delegate *pSVar12;
  DebugCommands_DebugCommand *pDVar13;
  undefined8 uVar14;
  ulonglong uVar15;
  void *in_stack_ffffffd4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e72ae8 == '\0') {
    func_0x00b9583c(0xc99);
    method = (void *)0x1;
    cRam00e72ae8 = '\x01';
  }
  pvVar3 = (void *)func_0x00bcd2dc(_DAT_00e65240,method);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar3,_DAT_00e68b10);
  __this->logs = pvVar3;
  __this->commandHistoryIndex = 0;
  PrintHeader(__this,method_00);
  PrintLogs(__this,method_01);
  pDVar4 = DebugLogs::get_Instance(__this_00,method_02);
  if (pDVar4 == (DebugLogs *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = _DAT_00e68b14;
  pSVar12 = pDVar4->OnLogAdded;
  pSVar5 = (System_Delegate *)func_0x00bcd2dc(_DAT_00e65244);
  System.Action<DebugLogs.Log>::_ctor(pSVar5,__this,pvVar3,_DAT_00e68b18);
  pSVar5 = System.Delegate::Combine((void *)0x0,pSVar12,pSVar5,(void *)0x0);
  uVar14 = CONCAT44(extraout_r1,pSVar5);
  if (pDVar4 == (DebugLogs *)0x0) {
    uVar14 = func_0x00bbf674();
  }
  pSVar12 = (System_Delegate *)0x0;
  if (pSVar5 != (System_Delegate *)0x0) {
    pvVar3 = pSVar5->klass;
    uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),pvVar3);
    pSVar12 = pSVar5;
    if (pvVar3 != _DAT_00e65244) {
      func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar3 + 0x18));
      uVar6 = func_0x00bc0478(uStack_28);
      pSVar12 = (System_Delegate *)0x0;
      func_0x00bbf534(uVar6,0);
      uVar14 = func_0x00bf260c(&uStack_28);
    }
  }
  pDVar4->OnLogAdded = pSVar12;
  pDVar4 = DebugLogs::get_Instance((void *)uVar14,(void *)((ulonglong)uVar14 >> 0x20));
  if (pDVar4 == (DebugLogs *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = _DAT_00e68b1c;
  pSVar10 = pDVar4->OnLogsCleared;
  pSVar7 = (System_Action *)func_0x00bcd2dc(_DAT_00e64f70);
  System.Action::_ctor(pSVar7,__this,pvVar3,(void *)0x0);
  pSVar7 = (System_Action *)
           System.Delegate::Combine
                     ((void *)0x0,(System_Delegate *)pSVar10,(System_Delegate *)pSVar7,(void *)0x0);
  if (pDVar4 == (DebugLogs *)0x0) {
    func_0x00bbf674();
  }
  pSVar10 = (System_Action *)0x0;
  if (pSVar7 != (System_Action *)0x0) {
    pSVar10 = pSVar7;
    if (pSVar7->klass != _DAT_00e64f70) {
      func_0x00bec858(&uStack_24,*(undefined4 *)((int)pSVar7->klass + 0x18));
      uVar6 = func_0x00bc0478(uStack_24);
      pSVar10 = (System_Action *)0x0;
      func_0x00bbf534(uVar6,0);
      func_0x00bf260c(&uStack_24);
    }
  }
  pDVar4->OnLogsCleared = pSVar10;
  uVar15 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
  if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
     (uVar15 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
     *(int *)(_DAT_00e65228 + 0x60) == 0)) {
    uVar15 = func_0x00ba83b8();
  }
  pDVar8 = DebugCommands::get_Instance((void *)uVar15,(void *)(uVar15 >> 0x20));
  if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = _DAT_00e71084;
  puVar1 = _DAT_00e68b20;
  if (*(int *)(*(int *)(_DAT_00e65248 + 0x50) + 4) == 0) {
    iVar9 = func_0x00bcd2dc(_DAT_00e6524c);
    *(undefined4 *)(iVar9 + 8) = *puVar1;
    *(undefined4 *)(iVar9 + 0x10) = 0;
    *(undefined4 **)(iVar9 + 0x14) = puVar1;
    if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(int *)(*(int *)(_DAT_00e65248 + 0x50) + 4) = iVar9;
  }
  if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pDVar13 = *(DebugCommands_DebugCommand **)(*(int *)(_DAT_00e65248 + 0x50) + 4);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar11 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (pDVar8 == (DebugCommands *)0x0) {
    func_0x00bbf674();
  }
  DebugCommands::AddCommand(pDVar8,pSVar2,pDVar13,_DAT_00e71088,pSVar11,in_stack_ffffffd4);
  uVar15 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
  if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
     (uVar15 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
     *(int *)(_DAT_00e65228 + 0x60) == 0)) {
    uVar15 = func_0x00ba83b8();
  }
  pDVar8 = DebugCommands::get_Instance((void *)uVar15,(void *)(uVar15 >> 0x20));
  pSVar2 = _DAT_00e7108c;
  puVar1 = _DAT_00e68b24;
  if (*(int *)(*(int *)(_DAT_00e65248 + 0x50) + 8) == 0) {
    iVar9 = func_0x00bcd2dc(_DAT_00e6524c);
    *(undefined4 *)(iVar9 + 8) = *puVar1;
    *(undefined4 *)(iVar9 + 0x10) = 0;
    *(undefined4 **)(iVar9 + 0x14) = puVar1;
    if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(int *)(*(int *)(_DAT_00e65248 + 0x50) + 8) = iVar9;
  }
  if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pDVar13 = *(DebugCommands_DebugCommand **)(*(int *)(_DAT_00e65248 + 0x50) + 8);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar11 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (pDVar8 == (DebugCommands *)0x0) {
    func_0x00bbf674();
  }
  DebugCommands::AddCommand(pDVar8,pSVar2,pDVar13,_DAT_00e71090,pSVar11,in_stack_ffffffd4);
  uVar15 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
  if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
     (uVar15 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
     *(int *)(_DAT_00e65228 + 0x60) == 0)) {
    uVar15 = func_0x00ba83b8();
  }
  pDVar8 = DebugCommands::get_Instance((void *)uVar15,(void *)(uVar15 >> 0x20));
  pSVar2 = _DAT_00e71094;
  puVar1 = _DAT_00e68b28;
  if (*(int *)(*(int *)(_DAT_00e65248 + 0x50) + 0xc) == 0) {
    iVar9 = func_0x00bcd2dc(_DAT_00e6524c);
    *(undefined4 *)(iVar9 + 8) = *puVar1;
    *(undefined4 *)(iVar9 + 0x10) = 0;
    *(undefined4 **)(iVar9 + 0x14) = puVar1;
    if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(int *)(*(int *)(_DAT_00e65248 + 0x50) + 0xc) = iVar9;
  }
  if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pDVar13 = *(DebugCommands_DebugCommand **)(*(int *)(_DAT_00e65248 + 0x50) + 0xc);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar11 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (pDVar8 == (DebugCommands *)0x0) {
    func_0x00bbf674();
  }
  DebugCommands::AddCommand(pDVar8,pSVar2,pDVar13,_DAT_00e71098,pSVar11,in_stack_ffffffd4);
  uVar15 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
  if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
     (uVar15 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
     *(int *)(_DAT_00e65228 + 0x60) == 0)) {
    uVar15 = func_0x00ba83b8();
  }
  pDVar8 = DebugCommands::get_Instance((void *)uVar15,(void *)(uVar15 >> 0x20));
  pSVar2 = _DAT_00e7109c;
  puVar1 = _DAT_00e68b2c;
  if (*(int *)(*(int *)(_DAT_00e65248 + 0x50) + 0x10) == 0) {
    iVar9 = func_0x00bcd2dc(_DAT_00e6524c);
    *(undefined4 *)(iVar9 + 8) = *puVar1;
    *(undefined4 *)(iVar9 + 0x10) = 0;
    *(undefined4 **)(iVar9 + 0x14) = puVar1;
    if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(int *)(*(int *)(_DAT_00e65248 + 0x50) + 0x10) = iVar9;
  }
  if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pDVar13 = *(DebugCommands_DebugCommand **)(*(int *)(_DAT_00e65248 + 0x50) + 0x10);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar11 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (pDVar8 == (DebugCommands *)0x0) {
    func_0x00bbf674();
  }
  DebugCommands::AddCommand(pDVar8,pSVar2,pDVar13,_DAT_00e710a0,pSVar11,in_stack_ffffffd4);
  uVar15 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
  if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
     (uVar15 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
     *(int *)(_DAT_00e65228 + 0x60) == 0)) {
    uVar15 = func_0x00ba83b8();
  }
  pDVar8 = DebugCommands::get_Instance((void *)uVar15,(void *)(uVar15 >> 0x20));
  pSVar2 = _DAT_00e710a4;
  puVar1 = _DAT_00e68b30;
  if (*(int *)(*(int *)(_DAT_00e65248 + 0x50) + 0x14) == 0) {
    iVar9 = func_0x00bcd2dc(_DAT_00e6524c);
    *(undefined4 *)(iVar9 + 8) = *puVar1;
    *(undefined4 *)(iVar9 + 0x10) = 0;
    *(undefined4 **)(iVar9 + 0x14) = puVar1;
    if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(int *)(*(int *)(_DAT_00e65248 + 0x50) + 0x14) = iVar9;
  }
  if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pDVar13 = *(DebugCommands_DebugCommand **)(*(int *)(_DAT_00e65248 + 0x50) + 0x14);
  if (pDVar8 == (DebugCommands *)0x0) {
    func_0x00bbf674();
  }
  DebugCommands::AddCommand(pDVar8,pSVar2,pDVar13,_DAT_00e710a8,_DAT_00e710ac,in_stack_ffffffd4);
  uVar15 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
  if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
     (uVar15 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
     *(int *)(_DAT_00e65228 + 0x60) == 0)) {
    uVar15 = func_0x00ba83b8();
  }
  pDVar8 = DebugCommands::get_Instance((void *)uVar15,(void *)(uVar15 >> 0x20));
  pSVar2 = _DAT_00e710b0;
  puVar1 = _DAT_00e68b34;
  if (*(int *)(*(int *)(_DAT_00e65248 + 0x50) + 0x18) == 0) {
    iVar9 = func_0x00bcd2dc(_DAT_00e6524c);
    *(undefined4 *)(iVar9 + 8) = *puVar1;
    *(undefined4 *)(iVar9 + 0x10) = 0;
    *(undefined4 **)(iVar9 + 0x14) = puVar1;
    if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    *(int *)(*(int *)(_DAT_00e65248 + 0x50) + 0x18) = iVar9;
  }
  if (((*(byte *)(_DAT_00e65248 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65248 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pDVar13 = *(DebugCommands_DebugCommand **)(*(int *)(_DAT_00e65248 + 0x50) + 0x18);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar11 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  if (pDVar8 == (DebugCommands *)0x0) {
    func_0x00bbf674();
  }
  DebugCommands::AddCommand(pDVar8,pSVar2,pDVar13,_DAT_00e710b4,pSVar11,in_stack_ffffffd4);
  uVar15 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e65228 + 0xb2),_DAT_00e65228);
  if (((*(byte *)(_DAT_00e65228 + 0xb2) & 1) != 0) &&
     (uVar15 = CONCAT44(*(int *)(_DAT_00e65228 + 0x60),_DAT_00e65228),
     *(int *)(_DAT_00e65228 + 0x60) == 0)) {
    uVar15 = func_0x00ba83b8();
  }
  pDVar8 = DebugCommands::get_Instance((void *)uVar15,(void *)(uVar15 >> 0x20));
  puVar1 = _DAT_00e68b38;
  pDVar13 = (DebugCommands_DebugCommand *)func_0x00bcd2dc(_DAT_00e6524c);
  pDVar13->method_ptr = (void *)*puVar1;
  pDVar13->m_target = __this;
  pDVar13->method = puVar1;
  if (pDVar8 == (DebugCommands *)0x0) {
    func_0x00bbf674();
  }
  DebugCommands::AddCommand
            (pDVar8,_DAT_00e710b8,pDVar13,_DAT_00e710bc,_DAT_00e710c0,in_stack_ffffffd4);
  pDVar8 = DebugCommands::get_Instance(__this_01,method_03);
  puVar1 = _DAT_00e68b3c;
  pDVar13 = (DebugCommands_DebugCommand *)func_0x00bcd2dc(_DAT_00e6524c);
  pDVar13->method_ptr = (void *)*puVar1;
  pDVar13->m_target = __this;
  pDVar13->method = puVar1;
  if (pDVar8 == (DebugCommands *)0x0) {
    func_0x00bbf674();
  }
  DebugCommands::AddCommand
            (pDVar8,_DAT_00e710c4,pDVar13,_DAT_00e710c8,_DAT_00e710cc,in_stack_ffffffd4);
  return;
}
