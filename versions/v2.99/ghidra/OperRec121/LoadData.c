// OperRec121 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OperRec121__LoadData (OperRec121_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2eb9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperRec121::LoadData(OperRec121 *__this,System_IO_BinaryReader *br,void *method)

{
  int iVar1;
  OperatingInfo *pOVar2;
  
  pOVar2 = __this->oper;
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (pOVar2 == (OperatingInfo *)0x0) {
    func_0x00bbf674();
  }
  pOVar2->MithrilRebirthTime = iVar1;
  return;
}
