// OperRec121 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void OperRec121___ctor (OperRec121_o* __this, OperatingInfo_o* oper, const MethodInfo* method);
// RVA 0x162830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperRec121::_ctor(OperRec121 *__this,OperatingInfo *oper,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->oper = oper;
  return;
}



// void OperRec121__SaveData (OperRec121_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x162844

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperRec121::SaveData(OperRec121 *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->oper != (OperatingInfo *)0x0 && bw != (System_IO_BinaryWriter *)0x0) {
    iVar2 = __this->oper->MithrilRebirthTime;
    func_0x00e97d5c(&uStack_14,0xd);
    (*(code *)*puStack_10)(uStack_14,iVar2);
    return;
  }
  uVar3 = func_0x00e899f0();
  if ((int)((ulonglong)uVar3 >> 0x20) != 0) {
    iVar2 = *(int *)((int)uVar3 + 8);
    func_0x00e97d5c(&uStack_28,0x13);
    uVar1 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = uVar1;
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar3,(void *)0x0);
  *(int *)((int)(void *)uVar3 + 8) = (int)((ulonglong)uVar3 >> 0x20);
  return;
}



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



