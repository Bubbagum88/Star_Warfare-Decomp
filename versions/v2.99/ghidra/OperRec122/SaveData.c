// OperRec122 - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void OperRec122__SaveData (OperRec122_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x2eba58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OperRec122::SaveData(OperRec122 *__this,System_IO_BinaryWriter *bw,void *method)

{
  OperatingInfo *pOVar1;
  int iVar2;
  
  pOVar1 = __this->oper;
  if (pOVar1 == (OperatingInfo *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = pOVar1->MithrilRebirthTime;
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar2,*(undefined4 *)((int)bw->klass + 0x120));
  pOVar1 = __this->oper;
  if (pOVar1 == (OperatingInfo *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))
            (bw,pOVar1->payDollars,*(undefined4 *)((int)bw->klass + 0x120));
  pOVar1 = __this->oper;
  if (pOVar1 == (OperatingInfo *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x002fbaf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)bw->klass + 300))(bw,pOVar1->UDID,*(undefined4 *)((int)bw->klass + 0x130));
  return;
}
