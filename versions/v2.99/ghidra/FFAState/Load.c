// FFAState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FFAState__Load (FFAState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x23867c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAState::Load(FFAState *__this,System_IO_BinaryReader *br,void *method)

{
  int iVar1;
  
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  __this->maxKills = iVar1;
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
    iVar1 = (**(code **)(iRam00000000 + 0x14c))(0,*(undefined4 *)(iRam00000000 + 0x150));
    __this->maxTotalKills = iVar1;
    func_0x00bbf674();
  }
  else {
    iVar1 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
    __this->maxTotalKills = iVar1;
  }
  iVar1 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  __this->wins = iVar1;
  if (br == (System_IO_BinaryReader *)0x0) {
    func_0x00bbf674();
    iVar1 = (**(code **)(iRam00000000 + 0x14c))(0,*(undefined4 *)(iRam00000000 + 0x150));
    __this->loses = iVar1;
    func_0x00bbf674();
  }
  else {
    iVar1 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
    __this->loses = iVar1;
  }
  iVar1 = (**(code **)((int)br->klass + 0x14c))(br,*(undefined4 *)((int)br->klass + 0x150));
  __this->score = iVar1;
  return;
}
