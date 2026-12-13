// RobotReceiver - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void RobotReceiver__Init (RobotReceiver_o* __this, const MethodInfo* method);
// RVA 0x1a1908

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotReceiver::Init(RobotReceiver *__this,void *method)

{
  bool bVar1;
  System_Threading_ThreadStart *__this_00;
  System_Threading_Thread *__this_01;
  undefined4 uVar2;
  System_Threading_ExecutionContext *pSVar3;
  int iVar4;
  System_Threading_Thread *pSVar5;
  void *value2;
  System_SystemException *__this_02;
  undefined *puVar6;
  void *method_00;
  int iVar7;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  undefined4 *puStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_18;
  
  if (cRam0141dd8c == '\x01') {
    pvVar8 = *(void **)PTR_DAT_0127e834;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar2;
    uVar2 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar2;
    pvVar8 = (void *)func_0x00e8e864(0x1bb);
    *(void **)PTR_DAT_0127e834 = pvVar8;
    cRam0141dd8c = '\x01';
  }
  __this->isRunning = true;
  __this->isExit = false;
  __this_00 = (System_Threading_ThreadStart *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df6c);
  System.Threading.ThreadStart::_ctor(__this_00,__this,pvVar8,(void *)0x0);
  __this_01 = (System_Threading_Thread *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
  System.Threading.Thread::_ctor(__this_01,__this_00,(void *)0x0);
  __this->t = __this_01;
  if (__this_01 == (System_Threading_Thread *)0x0) {
    func_0x00e899f0();
  }
  puVar6 = (undefined *)0x0;
  pvVar8 = (void *)(uint)bRam014271b0;
  if (pvVar8 == (void *)0x0) {
    uVar2 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7f5);
    *(undefined4 *)PTR_DAT_01282664 = uVar2;
    uVar2 = func_0x00e8f1d0(0x174e);
    puVar6 = PTR_DAT_01286040;
    *(undefined4 *)PTR_DAT_01286040 = uVar2;
    pvVar8 = (void *)0x1;
    bRam014271b0 = 1;
  }
  bVar1 = System.Threading.ExecutionContext::IsFlowSuppressed(pvVar8,puVar6);
  if (!bVar1) {
    pSVar3 = System.Threading.ExecutionContext::Capture((void *)0x0,method_00);
    __this_01->ec_to_set = pSVar3;
  }
  puVar6 = PTR_DAT_0127df70;
  iVar4 = *(int *)PTR_DAT_0127df70;
  uVar9 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
     (uVar9 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
    uVar9 = func_0x00e97f1c();
  }
  pSVar5 = System.Threading.Thread::get_CurrentThread((void *)uVar9,(void *)(uVar9 >> 0x20));
  if (pSVar5 != (System_Threading_Thread *)0x0) {
    pvVar8 = extraout_r2;
    if (pSVar5->_principal != (void *)0x0) {
      iVar4 = *(int *)puVar6;
      uVar9 = (ulonglong)CONCAT14(*(byte *)(iVar4 + 0xad),iVar4);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
         (uVar9 = CONCAT44(*(int *)(iVar4 + 0x60),iVar4), *(int *)(iVar4 + 0x60) == 0)) {
        uVar9 = func_0x00e97f1c();
      }
      pSVar5 = System.Threading.Thread::get_CurrentThread((void *)uVar9,(void *)(uVar9 >> 0x20));
      if (pSVar5 == (System_Threading_Thread *)0x0) goto LAB_00633ac8;
      __this_01->_principal = pSVar5->_principal;
      pvVar8 = extraout_r2_00;
    }
    pvVar8 = FUN_00e74f7c(__this_01,__this_01->threadstart,pvVar8);
    value2 = System.IntPtr::op_Explicit((void *)0x0,0,(void *)0x0);
    bVar1 = System.IntPtr::op_Equality((void *)0x0,pvVar8,value2,(void *)0x0);
    if (!bVar1) {
      return;
    }
    __this_02 = (System_SystemException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01282664);
    System.SystemException::_ctor(__this_02,*(System_String **)PTR_DAT_01286040,(void *)0x0);
    func_0x0062ccc8(__this_02);
  }
LAB_00633ac8:
  uVar10 = func_0x00e899f0();
  iStack_ac = (int)((ulonglong)uVar10 >> 0x20);
  iVar4 = (int)uVar10;
  puStack_84 = &uStack_18;
  puStack_7c = (undefined1 *)&iStack_b0;
  iVar7 = *(int *)(iVar4 + 0x6c);
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_012768dc;
  puStack_80 = &UNK_00e75337;
  iStack_a8 = iVar7;
  uStack_18 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_a4);
  if (iVar7 != 0) {
    uStack_a0 = 1;
    iStack_b0 = iVar4;
    FUN_00e7d40c(iStack_a8);
    func_0x008ada6c(iStack_a8);
    iVar4 = iStack_b0;
  }
  *(undefined4 *)(iVar4 + 0x6c) = 0;
  uStack_a0 = 0xffffffff;
  func_0x00e84e24(*(undefined4 *)(iVar4 + 0x1c));
  if (iStack_ac != 0) {
    uStack_a0 = 2;
    FUN_00e7defc(iStack_ac);
    func_0x008ada6c(iStack_ac);
  }
  __Unwind_SjLj_Unregister(auStack_a4);
  return;
}
