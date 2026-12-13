// Receiver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Receiver__Init (Receiver_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x32d570

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Receiver::Init(Receiver *__this,System_IO_BinaryReader *br,void *method)

{
  System_Threading_ThreadStart *__this_00;
  System_Threading_Thread *__this_01;
  void *pvVar1;
  System_Threading_ExecutionContext *pSVar2;
  System_Threading_Thread *pSVar3;
  void *value2;
  System_SystemException *__this_02;
  undefined4 *puVar4;
  void *method_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  bool bVar5;
  ulonglong uVar6;
  undefined4 uStack_24;
  System_SystemException *pSStack_20;
  
  if (cRam00e72a98 == '\0') {
    func_0x00b9583c(0x21ac);
    cRam00e72a98 = '\x01';
  }
  __this->isRunning = true;
  __this->isExit = false;
  __this->br = br;
  pvVar1 = _DAT_00e6922c;
  __this_00 = (System_Threading_ThreadStart *)func_0x00bcd2dc(_DAT_00e63e94);
  System.Threading.ThreadStart::_ctor(__this_00,__this,pvVar1,(void *)0x0);
  __this_01 = (System_Threading_Thread *)func_0x00bcd2dc(_DAT_00e63900);
  System.Threading.Thread::_ctor(__this_01,__this_00,(void *)0x0);
  __this->t = __this_01;
  if (__this_01 == (System_Threading_Thread *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = (void *)(uint)bRam00e75069;
  bVar5 = pvVar1 == (void *)0x0;
  if (bVar5) {
    func_0x00b9583c(0x2980);
    pvVar1 = (void *)0x5317c9;
    bRam00e75069 = 1;
  }
  bVar5 = System.Threading.ExecutionContext::IsFlowSuppressed(pvVar1,(void *)(uint)bVar5);
  if (!bVar5) {
    pSVar2 = System.Threading.ExecutionContext::Capture((void *)0x0,method_00);
    __this_01->ec_to_set = pSVar2;
  }
  uVar6 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e63900 + 0xb2),_DAT_00e63900);
  if (((*(byte *)(_DAT_00e63900 + 0xb2) & 1) != 0) &&
     (uVar6 = CONCAT44(*(int *)(_DAT_00e63900 + 0x60),_DAT_00e63900),
     *(int *)(_DAT_00e63900 + 0x60) == 0)) {
    uVar6 = func_0x00ba83b8();
  }
  pSVar3 = System.Threading.Thread::get_CurrentThread((void *)uVar6,(void *)(uVar6 >> 0x20));
  pvVar1 = extraout_r2;
  if (pSVar3 == (System_Threading_Thread *)0x0) {
    func_0x00bbf674();
    pvVar1 = extraout_r2_00;
  }
  if (pSVar3->_principal != (void *)0x0) {
    uVar6 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e63900 + 0xb2),_DAT_00e63900);
    if (((*(byte *)(_DAT_00e63900 + 0xb2) & 1) != 0) &&
       (uVar6 = CONCAT44(*(int *)(_DAT_00e63900 + 0x60),_DAT_00e63900),
       *(int *)(_DAT_00e63900 + 0x60) == 0)) {
      uVar6 = func_0x00ba83b8();
    }
    pSVar3 = System.Threading.Thread::get_CurrentThread((void *)uVar6,(void *)(uVar6 >> 0x20));
    pvVar1 = extraout_r2_01;
    if (pSVar3 == (System_Threading_Thread *)0x0) {
      func_0x00bbf674();
      pvVar1 = extraout_r2_02;
    }
    __this_01->_principal = pSVar3->_principal;
  }
  pvVar1 = FUN_00bbefa8(__this_01,__this_01->threadstart,pvVar1);
  value2 = System.IntPtr::op_Explicit((void *)0x0,0,(void *)0x0);
  bVar5 = System.IntPtr::op_Equality((void *)0x0,pvVar1,value2,(void *)0x0);
  if (bVar5) {
    __this_02 = (System_SystemException *)func_0x00bcd2dc(_DAT_00e6360c);
    System.SystemException::_ctor(__this_02,_DAT_00e6db6c,(void *)0x0);
    puVar4 = (undefined4 *)func_0x00bbf534(__this_02,_DAT_00e6706c);
    pSStack_20 = __this_02;
    func_0x00111f0c(&uStack_24,0);
    *puVar4 = uStack_24;
    return;
  }
  return;
}
