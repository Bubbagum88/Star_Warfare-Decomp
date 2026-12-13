// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_DateTime_o UserState__GetSoloSuccBossTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x2b4a7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_DateTime *
UserState::GetSoloSuccBossTime
          (System_DateTime *__return_storage_ptr__,UserState *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((int)&(__this->soloSuccBossTime).ticks._ticks + 4);
  iVar2 = (__this->soloSuccBossTime).kind;
  uVar3 = *(undefined4 *)&__this->field_0xac;
  *(int *)&(__return_storage_ptr__->ticks)._ticks = (int)(__this->soloSuccBossTime).ticks._ticks;
  *(undefined4 *)((int)&(__return_storage_ptr__->ticks)._ticks + 4) = uVar1;
  __return_storage_ptr__->kind = iVar2;
  *(undefined4 *)&__return_storage_ptr__[1].ticks._ticks = uVar3;
  return __return_storage_ptr__;
}
