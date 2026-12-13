// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UserState__GetMithril (UserState_o* __this, const MethodInfo* method);
// RVA 0x1630e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetMithril(UserState *__this,void *method)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_a0 [8];
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141d9fc;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_a0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a58c;
  puStack_70 = &UNK_001671b9;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x3a4);
    *(undefined4 *)PTR_DAT_0127e69c = uVar2;
    cRam0141d9fc = '\x01';
  }
  pvStack_98 = __this->syncMithrilLock;
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Enter((void *)0x0,pvStack_98,(void *)0x0);
  uStack_90 = 1;
  iVar3 = AntiCracking::DecryptBufferStr
                    ((void *)0x0,__this->mithril,*(System_String **)PTR_DAT_0127e69c,(void *)0x0);
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit((void *)0x0,pvStack_98,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return iVar3;
}
