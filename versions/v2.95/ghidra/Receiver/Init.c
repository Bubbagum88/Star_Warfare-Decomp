// Receiver - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Receiver__Init (Receiver_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x19a78c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::Init(Receiver *__this,System_IO_BinaryReader *br,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  System_Threading_ThreadStart *__this_00;
  System_Threading_Thread *__this_01;
  System_Threading_ExecutionContext *pSVar4;
  int iVar5;
  System_Threading_Thread *pSVar6;
  void *value2;
  System_SystemException *__this_02;
  undefined *puVar7;
  void *method_00;
  int iVar8;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar9;
  ulonglong uVar10;
  undefined8 uVar11;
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
  
  if (cRam0141dd44 == '\0') {
    uVar3 = func_0x00e8e7f8(0x261);
    *(undefined4 *)PTR_DAT_0127df6c = uVar3;
    uVar3 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    uVar3 = func_0x00e8e864(0x1b7);
    *(undefined4 *)PTR_DAT_0127e814 = uVar3;
    cRam0141dd44 = '\x01';
  }
  __this->isRunning = true;
  puVar1 = PTR_DAT_0127e814;
  puVar7 = PTR_DAT_0127df6c;
  __this->isExit = false;
  __this->br = br;
  pvVar9 = *(void **)puVar1;
  __this_00 = (System_Threading_ThreadStart *)func_0x00e919f4(*(undefined4 *)puVar7);
  System.Threading.ThreadStart::_ctor(__this_00,__this,pvVar9,(void *)0x0);
  __this_01 = (System_Threading_Thread *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
  System.Threading.Thread::_ctor(__this_01,__this_00,(void *)0x0);
  __this->t = __this_01;
  if (__this_01 == (System_Threading_Thread *)0x0) {
    func_0x00e899f0();
  }
  puVar7 = (undefined *)0x0;
  pvVar9 = (void *)(uint)bRam014271b0;
  if (pvVar9 == (void *)0x0) {
    uVar3 = func_0x00e8e7f8(0x262);
    *(undefined4 *)PTR_DAT_0127df70 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7f5);
    *(undefined4 *)PTR_DAT_01282664 = uVar3;
    uVar3 = func_0x00e8f1d0(0x174e);
    puVar7 = PTR_DAT_01286040;
    *(undefined4 *)PTR_DAT_01286040 = uVar3;
    pvVar9 = (void *)0x1;
    bRam014271b0 = 1;
  }
  bVar2 = System.Threading.ExecutionContext::IsFlowSuppressed(pvVar9,puVar7);
  if (!bVar2) {
    pSVar4 = System.Threading.ExecutionContext::Capture((void *)0x0,method_00);
    __this_01->ec_to_set = pSVar4;
  }
  puVar7 = PTR_DAT_0127df70;
  iVar5 = *(int *)PTR_DAT_0127df70;
  uVar10 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
     (uVar10 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
    uVar10 = func_0x00e97f1c();
  }
  pSVar6 = System.Threading.Thread::get_CurrentThread((void *)uVar10,(void *)(uVar10 >> 0x20));
  if (pSVar6 != (System_Threading_Thread *)0x0) {
    pvVar9 = extraout_r2;
    if (pSVar6->_principal != (void *)0x0) {
      iVar5 = *(int *)puVar7;
      uVar10 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
         (uVar10 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
        uVar10 = func_0x00e97f1c();
      }
      pSVar6 = System.Threading.Thread::get_CurrentThread((void *)uVar10,(void *)(uVar10 >> 0x20));
      if (pSVar6 == (System_Threading_Thread *)0x0) goto LAB_00633ac8;
      __this_01->_principal = pSVar6->_principal;
      pvVar9 = extraout_r2_00;
    }
    pvVar9 = FUN_00e74f7c(__this_01,__this_01->threadstart,pvVar9);
    value2 = System.IntPtr::op_Explicit((void *)0x0,0,(void *)0x0);
    bVar2 = System.IntPtr::op_Equality((void *)0x0,pvVar9,value2,(void *)0x0);
    if (!bVar2) {
      return;
    }
    __this_02 = (System_SystemException *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01282664);
    System.SystemException::_ctor(__this_02,*(System_String **)PTR_DAT_01286040,(void *)0x0);
    func_0x0062ccc8(__this_02);
  }
LAB_00633ac8:
  uVar11 = func_0x00e899f0();
  iStack_ac = (int)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  puStack_84 = &uStack_18;
  puStack_7c = (undefined1 *)&iStack_b0;
  iVar8 = *(int *)(iVar5 + 0x6c);
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_012768dc;
  puStack_80 = &UNK_00e75337;
  iStack_a8 = iVar8;
  uStack_18 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_a4);
  if (iVar8 != 0) {
    uStack_a0 = 1;
    iStack_b0 = iVar5;
    FUN_00e7d40c(iStack_a8);
    func_0x008ada6c(iStack_a8);
    iVar5 = iStack_b0;
  }
  *(undefined4 *)(iVar5 + 0x6c) = 0;
  uStack_a0 = 0xffffffff;
  func_0x00e84e24(*(undefined4 *)(iVar5 + 0x1c));
  if (iStack_ac != 0) {
    uStack_a0 = 2;
    FUN_00e7defc(iStack_ac);
    func_0x008ada6c(iStack_ac);
  }
  __Unwind_SjLj_Unregister(auStack_a4);
  return;
}
