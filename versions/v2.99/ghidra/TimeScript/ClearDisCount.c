// TimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TimeScript__ClearDisCount (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18b368

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::ClearDisCount(TimeScript *__this,void *method)

{
  undefined4 uVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort uVar6;
  UserState *pUVar7;
  ulonglong uVar8;
  
  puVar2 = (undefined *)(uint)bRam00e72300;
  if (puVar2 == (undefined *)0x0) {
    func_0x00b9583c(0x2994);
    puVar2 = &UNK_00cd6f58;
    method = (void *)0x1;
    bRam00e72300 = 1;
  }
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674(puVar2,method);
  }
  UserState::SetDiscountStatus(pUVar7,0,(void *)0x0);
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetDiscountTime(pUVar7,_DAT_00e716dc,(void *)0x0);
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetShowNotify(pUVar7,0,(void *)0x0);
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetDiscountWeapon(pUVar7,-1,(void *)0x0);
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetGameTime(pUVar7,0,(void *)0x0);
  pUVar7 = __this->userState;
  if (pUVar7 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  UserState::SetUseMithril(pUVar7,0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar1 = _DAT_00e7108c;
  if (cRam00e74d88 == '\0') {
    func_0x00b9583c(0xbae,_DAT_00e7108c,0);
    cRam00e74d88 = '\x01';
  }
  uVar8 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
     (uVar8 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
     *(int *)(_DAT_00e64360 + 0x60) == 0)) {
    uVar8 = func_0x00ba83b8();
  }
  piVar3 = UnityEngine.Debug::get_unityLogger((void *)uVar8,(void *)(uVar8 >> 0x20));
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar4 = *piVar3;
  if (*(ushort *)(iVar4 + 0xaa) != 0) {
    uVar6 = 0;
    do {
      if (*(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar6 * 8) == _DAT_00e643d0) {
        puVar5 = (undefined4 *)
                 (iVar4 + *(int *)(*(int *)(iVar4 + 0x4c) + (uint)uVar6 * 8 + 4) * 8 + 0xb4);
        goto LAB_0090e5b8;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(iVar4 + 0xaa));
  }
  puVar5 = (undefined4 *)func_0x00b8bcb4(piVar3,_DAT_00e643d0,0);
LAB_0090e5b8:
                    /* WARNING: Could not recover jumptable at 0x0090e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar5)(piVar3,3,uVar1,puVar5[1]);
  return;
}
