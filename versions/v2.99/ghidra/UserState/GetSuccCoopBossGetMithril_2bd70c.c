// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserState__GetSuccCoopBossGetMithril (UserState_o* __this, int32_t level, const MethodInfo* method);
// RVA 0x2bd70c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetSuccCoopBossGetMithril(UserState *__this,int level,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  pvVar3 = __this->succCoopBossGetMithril;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar1 = 0;
  if (level < *(int *)((int)pvVar3 + 0xc)) {
    pvVar3 = __this->succCoopBossGetMithril;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) <= (uint)level) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    uVar1 = (uint)*(byte *)((int)pvVar3 + level + 0x10);
  }
  if (5 < uVar1) {
    uVar1 = 5;
  }
  return uVar1;
}
