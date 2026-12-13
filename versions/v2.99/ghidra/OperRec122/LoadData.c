// OperRec122 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OperRec122__LoadData (OperRec122_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2ebaf4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperRec122::LoadData(OperRec122 *__this,System_IO_BinaryReader *br,void *method)

{
  int iVar1;
  void *pvVar2;
  OperatingInfo *pOVar3;
  
  pOVar3 = __this->oper;
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (pOVar3 == (OperatingInfo *)0x0) {
    func_0x00bbf674();
  }
  pOVar3->MithrilRebirthTime = iVar1;
  pOVar3 = __this->oper;
  iVar1 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  if (pOVar3 == (OperatingInfo *)0x0) {
    func_0x00bbf674();
  }
  pOVar3->payDollars = iVar1;
  pOVar3 = __this->oper;
  pvVar2 = (void *)(**(code **)((int)br->klass + 0x164))(br,*(undefined4 *)((int)br->klass + 0x168))
  ;
  if (pOVar3 == (OperatingInfo *)0x0) {
    func_0x00bbf674();
  }
  pOVar3->UDID = pvVar2;
  return;
}
