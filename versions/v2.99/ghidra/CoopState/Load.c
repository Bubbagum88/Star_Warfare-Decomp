// CoopState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CoopState__Load (CoopState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x2698a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::Load(CoopState *__this,System_IO_BinaryReader *br,void *method)

{
  int iVar1;
  
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  __this->maxKills = iVar1;
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  __this->maxTotalKills = iVar1;
  return;
}
