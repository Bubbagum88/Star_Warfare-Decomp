// StateWeapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWeapon__OnInit (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x234934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::OnInit(StateWeapon *__this,void *method)

{
  UserStateUI *pUVar1;
  int iVar2;
  UIDragList *__this_00;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar3;
  void *weaponList;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  pUVar1 = UserStateUI::GetInstance(__this,method);
  if (pUVar1 == (UserStateUI *)0x0) goto LAB_0023899a;
  iVar4 = pUVar1->mWeaponIndex;
  pUVar1 = UserStateUI::GetInstance(pUVar1,method_00);
  if (pUVar1 == (UserStateUI *)0x0) goto LAB_0023899a;
  weaponList = pUVar1->mWeaponList;
  AddWeapon(__this,weaponList,method_01);
  if (weaponList == (void *)0x0) goto LAB_0023899a;
  func_0x00e97d5c(&uStack_1c,0x14,weaponList);
  iVar2 = (*(code *)*puStack_18)(uStack_1c);
  pvVar3 = extraout_r2;
  if (iVar2 == 2) {
LAB_00238982:
    AddWeapon(__this,weaponList,pvVar3);
    pvVar3 = extraout_r2_01;
  }
  else {
    func_0x00e97d5c(&uStack_1c,0x14,weaponList);
    iVar2 = (*(code *)*puStack_18)(uStack_1c);
    pvVar3 = extraout_r2_00;
    if (iVar2 == 3) goto LAB_00238982;
  }
  __this_00 = __this->uiDragList;
  if (__this_00 != (UIDragList *)0x0) {
    __this_00->mNextIndex = iVar4;
    UIDragList::AddPlugin(__this_00,__this,pvVar3);
    return;
  }
LAB_0023899a:
  func_0x00e899f0();
  return;
}
