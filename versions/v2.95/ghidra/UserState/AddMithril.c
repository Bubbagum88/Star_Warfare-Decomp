// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__AddMithril (UserState_o* __this, int32_t _mithrilGot, const MethodInfo* method);
// RVA 0x184568

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddMithril(UserState *__this,int _mithrilGot,void *method)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  void *method_00;
  void *extraout_r1;
  void *method_01;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  int iStack_a0;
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
  
  cVar1 = cRam0141da04;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a5b0;
  puStack_70 = &UNK_00188681;
  iStack_a0 = _mithrilGot;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da04 = '\x01';
  }
  pvStack_98 = __this->syncMithrilLock;
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Enter((void *)0x0,pvStack_98,(void *)0x0);
  iVar3 = *(int *)PTR_DAT_0127cb44;
  method_00 = (void *)(uint)*(byte *)(iVar3 + 0xad);
  if ((*(byte *)(iVar3 + 0xad) & 1) != 0) {
    method_00 = *(void **)(iVar3 + 0x60);
    piStack_a4 = (int *)PTR_DAT_0127cb44;
    if (method_00 == (void *)0x0) {
      uStack_90 = 1;
      pUStack_9c = __this;
      func_0x00e97f1c();
      iVar3 = *piStack_a4;
      method_00 = extraout_r1;
      __this = pUStack_9c;
    }
  }
  piStack_a4 = *(int **)(*(int *)(iVar3 + 0x50) + 0x80);
  uStack_90 = 2;
  pUStack_9c = __this;
  iVar3 = GetMithril(__this,method_00);
  uStack_90 = 3;
  iVar3 = UnityEngine.Mathf::Min((void *)0x0,(int)piStack_a4,iVar3 + iStack_a0,(void *)0x0);
  uStack_90 = 4;
  SetMithril(pUStack_9c,iVar3,method_01);
  uStack_90 = 0xffffffff;
  System.Threading.Monitor::Exit((void *)0x0,pvStack_98,(void *)0x0);
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}
