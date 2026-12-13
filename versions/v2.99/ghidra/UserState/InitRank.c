// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__InitRank (UserState_o* __this, const MethodInfo* method);
// RVA 0x2ba008

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitRank(UserState *__this,void *method)

{
  undefined *puVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  Rank *__this_00;
  int iVar4;
  void *pvVar5;
  int id;
  
  puVar1 = (undefined *)(uint)bRam00e72873;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x3024);
    puVar1 = &UNK_00ba8827;
    method = (void *)0x1;
    bRam00e72873 = 1;
  }
  pvVar5 = __this->rankList;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar5,_DAT_00e6999c);
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = pRVar2->vDataTable;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar5 + 0xc) < 0x12) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  id = 0;
  iVar4 = *(int *)((int)pvVar5 + 0x54);
  while( true ) {
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    if (*(short *)(iVar4 + 10) <= id) break;
    __this_00 = (Rank *)func_0x00bcd2dc(_DAT_00e65dc4);
    Rank::_ctor(__this_00,id,(void *)0x0);
    if (__this_00 == (Rank *)0x0) {
      func_0x00bbf674();
    }
    Rank::LoadConfig(__this_00,(void *)0x0);
    pvVar5 = __this->rankList;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add
              (pvVar5,(UnityEngine_Renderer *)__this_00,_DAT_00e699a0);
    id = id + 1;
  }
  return;
}
