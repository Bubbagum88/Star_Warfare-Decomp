// UIAvatar3D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Int32_array* UIAvatar3D__GetAvatar (UIAvatar3D_o* __this, const MethodInfo* method);
// RVA 0x1a3714

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIAvatar3D::GetAvatar(UIAvatar3D *__this,void *method)

{
  GameApp *pGVar1;
  UserState *pUVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  Weapon *__this_00;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  
  if (cRam00e72384 == '\0') {
    func_0x00b9583c(0x2bb7);
    cRam00e72384 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = GameApp::GetUserState(pGVar1,(void *)0x0);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = UserState::GetAvatar(pUVar2,(void *)0x0);
  iVar7 = 4;
  while( true ) {
    uVar6 = iVar7 - 4;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar6) break;
    pvVar8 = __this->avatar;
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar6) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    uVar4 = *(undefined4 *)((int)pvVar3 + iVar7 * 4);
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) <= uVar6) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    *(undefined4 *)((int)pvVar8 + iVar7 * 4) = uVar4;
    iVar7 = iVar7 + 1;
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar1 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar1 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = GameApp::GetUserState(pGVar1,(void *)0x0);
  if (pUVar2 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = UserState::GetBattleWeapons(pUVar2,(void *)0x0);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar3,0,_DAT_00e689ec)
  ;
  pvVar3 = __this->avatar;
  if (__this_00 == (Weapon *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = Weapon::GetGunID(__this_00,(void *)0x0);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 6) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  *(int *)((int)pvVar3 + 0x24) = iVar7;
  return __this->avatar;
}
