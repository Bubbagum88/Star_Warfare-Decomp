// StateWeapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWeapon__OnInit (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x122240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::OnInit(StateWeapon *__this,void *method)

{
  UserStateUI *pUVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  void *method_00;
  void *method_01;
  void *extraout_r2;
  void *extraout_r2_00;
  ushort uVar7;
  UIDragList *pUVar8;
  
  if (cRam00e62f83 == '\0') {
    func_0x00b9583c(0x278f);
    cRam00e62f83 = '\x01';
  }
  ComponentUI::OnInit((ComponentUI *)__this,(void *)0x0);
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = UserStateUI::GetWeaponIndex(pUVar1,(void *)0x0);
  pUVar1 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if (pUVar1 == (UserStateUI *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = UserStateUI::GetWeaponList(pUVar1,(void *)0x0);
  AddWeapon(__this,pvVar3,method_01);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e689e8);
  pvVar5 = extraout_r2;
  if (iVar4 != 2) {
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar3,_DAT_00e689e8);
    pvVar5 = extraout_r2_00;
    if (iVar4 != 3) goto LAB_00132348;
  }
  AddWeapon(__this,pvVar3,pvVar5);
LAB_00132348:
  pUVar8 = __this->uiDragList;
  if (pUVar8 == (UIDragList *)0x0) {
    func_0x00bbf674();
  }
  UIDragList::SetIndex(pUVar8,iVar2,(void *)0x0);
  pUVar8 = __this->uiDragList;
  if (pUVar8 == (UIDragList *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72f5f == '\0') {
    func_0x00b9583c(0x2c70,__this,0);
    cRam00e72f5f = '\x01';
  }
  pvVar3 = pUVar8->mPluginList;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add
            (pvVar3,(UnityEngine_Renderer *)__this,_DAT_00e69590);
  pvVar3 = pUVar8->mItemList;
  iVar2 = UIDragList::GetIndex(pUVar8,method_00);
  if (__this == (StateWeapon *)0x0) {
    func_0x00bbf674();
  }
  pvVar5 = __this->klass;
  if (*(ushort *)((int)pvVar5 + 0xaa) != 0) {
    uVar7 = 0;
    do {
      if (*(int *)(*(int *)((int)pvVar5 + 0x4c) + (uint)uVar7 * 8) == _DAT_00e65c40) {
        puVar6 = (undefined4 *)
                 ((int)pvVar5 +
                 *(int *)(*(int *)((int)pvVar5 + 0x4c) + (uint)uVar7 * 8 + 4) * 8 + 0xb4);
        goto LAB_004c3c50;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)((int)pvVar5 + 0xaa));
  }
  puVar6 = (undefined4 *)func_0x00b8bcb4(__this,_DAT_00e65c40,0);
LAB_004c3c50:
                    /* WARNING: Could not recover jumptable at 0x004c3c68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar6)(__this,pvVar3,iVar2,puVar6[1]);
  return;
}
