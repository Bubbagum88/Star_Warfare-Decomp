// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetMithril (UserState_o* __this, int32_t _mithril, const MethodInfo* method);
// RVA 0x163ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetMithril(UserState *__this,int _mithril,void *method)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  System_String *pSVar4;
  undefined1 auStack_b0 [12];
  int iStack_a4;
  int *piStack_a0;
  UserState *pUStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141da00;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a59c;
  puStack_70 = &UNK_00167e1d;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x3a4);
    *(undefined4 *)PTR_DAT_0127e69c = uVar2;
    cRam0141da00 = '\x01';
  }
  pvStack_98 = __this->syncMithrilLock;
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Enter((void *)0x0,pvStack_98,(void *)0x0);
  iVar3 = *(int *)PTR_DAT_0127cb44;
  pUStack_9c = __this;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) &&
     (piStack_a0 = (int *)PTR_DAT_0127cb44, *(int *)(iVar3 + 0x60) == 0)) {
    uStack_90 = 1;
    iStack_a4 = _mithril;
    func_0x00e97f1c();
    iVar3 = *piStack_a0;
    _mithril = iStack_a4;
  }
  uStack_90 = 2;
  iVar3 = UnityEngine.Mathf::Min
                    ((void *)0x0,*(int *)(*(int *)(iVar3 + 0x50) + 0x80),_mithril,(void *)0x0);
  uStack_90 = 3;
  pSVar4 = AntiCracking::CryptBufferStr
                     ((void *)0x0,iVar3,*(System_String **)PTR_DAT_0127e69c,(void *)0x0);
  pUStack_9c->mithril = pSVar4;
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit((void *)0x0,pvStack_98,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
