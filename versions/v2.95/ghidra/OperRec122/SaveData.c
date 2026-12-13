// OperRec122 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void OperRec122__SaveData (OperRec122_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x1628b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperRec122::SaveData(OperRec122 *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int unaff_r6;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  System_IO_BinaryWriter *pSStack_30;
  OperRec122 *pOStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (__this->oper != (OperatingInfo *)0x0 && bw != (System_IO_BinaryWriter *)0x0) {
    unaff_r6 = __this->oper->MithrilRebirthTime;
    func_0x00e97d5c(&uStack_1c,0xd,bw);
    (*(code *)*uStack_18)(uStack_1c,unaff_r6);
    if (__this->oper != (OperatingInfo *)0x0) {
      unaff_r6 = __this->oper->payDollars;
      func_0x00e97d5c(&uStack_1c,0xd,bw);
      (*(code *)*uStack_18)(uStack_1c,unaff_r6);
      if (__this->oper != (OperatingInfo *)0x0) {
        pvVar3 = __this->oper->UDID;
        func_0x00e97d5c(&uStack_1c,0xf,bw);
        (*(code *)*uStack_18)(uStack_1c,pvVar3);
        return;
      }
    }
  }
  uVar6 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  iVar4 = (int)uVar6;
  uStack_20 = 0x16691b;
  pSStack_30 = bw;
  pOStack_2c = __this;
  iStack_28 = unaff_r6;
  iStack_24 = (int)register0x00000054 + -8;
  if (iVar2 != 0) {
    iVar5 = *(int *)(iVar4 + 8);
    func_0x00e97d5c(&uStack_38,0x13,iVar2);
    uVar1 = (*(code *)*puStack_34)(uStack_38);
    if (iVar5 != 0) {
      *(undefined4 *)(iVar5 + 8) = uVar1;
      iVar5 = *(int *)(iVar4 + 8);
      func_0x00e97d5c(&uStack_38,0x13,iVar2);
      uVar1 = (*(code *)*puStack_34)(uStack_38);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0xc) = uVar1;
        iVar4 = *(int *)(iVar4 + 8);
        func_0x00e97d5c(&uStack_38,0x16,iVar2);
        uVar1 = (*(code *)*puStack_34)(uStack_38);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x10) = uVar1;
          return;
        }
      }
    }
  }
  uVar6 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar6,(void *)0x0);
  *(int *)((int)(void *)uVar6 + 8) = (int)((ulonglong)uVar6 >> 0x20);
  return;
}
