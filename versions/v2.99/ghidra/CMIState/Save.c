// CMIState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIState__Save (CMIState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x258770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIState::Save(CMIState *__this,System_IO_BinaryWriter *bw,void *method)

{
  int iVar1;
  
  iVar1 = __this->maxKills;
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar1,*(undefined4 *)((int)bw->klass + 0x120));
  iVar1 = __this->maxTotalKills;
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar1,*(undefined4 *)((int)bw->klass + 0x120));
  iVar1 = __this->wins;
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar1,*(undefined4 *)((int)bw->klass + 0x120));
  iVar1 = __this->loses;
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar1,*(undefined4 *)((int)bw->klass + 0x120));
  iVar1 = __this->score;
  if (bw == (System_IO_BinaryWriter *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00268848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)bw->klass + 0x11c))(bw,iVar1,*(undefined4 *)((int)bw->klass + 0x120));
  return;
}
