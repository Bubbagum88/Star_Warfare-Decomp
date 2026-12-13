// OperRec121 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void OperRec121__LoadData (OperRec121_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x162874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperRec121::LoadData(OperRec121 *__this,System_IO_BinaryReader *br,void *method)

{
  int iVar1;
  OperatingInfo *pOVar2;
  undefined8 uVar3;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (br != (System_IO_BinaryReader *)0x0) {
    pOVar2 = __this->oper;
    func_0x00e97d5c(&uStack_14,0x13);
    iVar1 = (*(code *)*puStack_10)(uStack_14);
    if (pOVar2 != (OperatingInfo *)0x0) {
      pOVar2->MithrilRebirthTime = iVar1;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar3,(void *)0x0);
  *(int *)((int)(void *)uVar3 + 8) = (int)((ulonglong)uVar3 >> 0x20);
  return;
}
