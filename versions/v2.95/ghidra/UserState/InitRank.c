// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__InitRank (UserState_o* __this, const MethodInfo* method);
// RVA 0x183b08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitRank(UserState *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  Rank *__this_00;
  void *pvVar4;
  int id;
  int iVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pvVar4 = (void *)0x141d9b8;
  if (cRam0141d9b8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2a5);
    *(undefined4 *)PTR_DAT_0127e358 = uVar2;
    cRam0141d9b8 = '\x01';
  }
  if (__this->rankList != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      pvVar4 = pRVar3->vDataTable;
    }
    if (pRVar3 != (Res2DManager *)0x0 && pvVar4 != (void *)0x0) {
      if (*(uint *)((int)pvVar4 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127e358;
      iVar5 = *(int *)((int)pvVar4 + 0x54);
      if (iVar5 != 0) {
        id = 0;
        while( true ) {
          if (*(short *)(iVar5 + 10) <= id) {
            return;
          }
          __this_00 = (Rank *)func_0x00e919f4(*(undefined4 *)puVar1);
          Rank::_ctor(__this_00,id,(void *)0x0);
          if ((__this_00 == (Rank *)0x0) ||
             (Rank::LoadConfig(__this_00,(void *)0x0), __this->rankList == (void *)0x0)) break;
          func_0x00e97d5c(&uStack_28,0x16);
          (*(code *)*puStack_24)(uStack_28,__this_00);
          id = id + 1;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
