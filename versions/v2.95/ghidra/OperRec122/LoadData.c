// OperRec122 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void OperRec122__LoadData (OperRec122_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16291c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperRec122::LoadData(OperRec122 *__this,System_IO_BinaryReader *br,void *method)

{
  int iVar1;
  void *pvVar2;
  OperatingInfo *pOVar3;
  undefined8 uVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (br != (System_IO_BinaryReader *)0x0) {
    pOVar3 = __this->oper;
    func_0x00e97d5c(&uStack_1c,0x13,br);
    iVar1 = (*(code *)*puStack_18)(uStack_1c);
    if (pOVar3 != (OperatingInfo *)0x0) {
      pOVar3->MithrilRebirthTime = iVar1;
      pOVar3 = __this->oper;
      func_0x00e97d5c(&uStack_1c,0x13,br);
      iVar1 = (*(code *)*puStack_18)(uStack_1c);
      if (pOVar3 != (OperatingInfo *)0x0) {
        pOVar3->payDollars = iVar1;
        pOVar3 = __this->oper;
        func_0x00e97d5c(&uStack_1c,0x16,br);
        pvVar2 = (void *)(*(code *)*puStack_18)(uStack_1c);
        if (pOVar3 != (OperatingInfo *)0x0) {
          pOVar3->UDID = pvVar2;
          return;
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar4,(void *)0x0);
  *(int *)((int)(void *)uVar4 + 8) = (int)((ulonglong)uVar4 >> 0x20);
  return;
}
