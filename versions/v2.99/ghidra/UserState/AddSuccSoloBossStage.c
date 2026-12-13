// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__AddSuccSoloBossStage (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2bd420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddSuccSoloBossStage(UserState *__this,int level,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  pvVar2 = __this->succSoloBoss;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (level < *(int *)((int)pvVar2 + 0xc)) {
    pvVar2 = __this->succSoloBoss;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)level) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    *(char *)((int)pvVar2 + level + 0x10) = *(char *)((int)pvVar2 + level + 0x10) + '\x01';
    pvVar2 = __this->succSoloBoss;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)level) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    if (*(byte *)((int)pvVar2 + level + 0x10) < 3) {
      return;
    }
    pvVar2 = __this->succSoloBoss;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)level) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    *(undefined1 *)((int)pvVar2 + level + 0x10) = 2;
  }
  return;
}
