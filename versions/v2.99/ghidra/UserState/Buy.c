// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__Buy (UserState_o* __this, int32_t price, const MethodInfo* method);
// RVA 0x2bde04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::Buy(UserState *__this,int price,void *method)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  void *extraout_r1;
  void *method_00;
  AchievementState *__this_00;
  int a;
  
  if (cRam00e72895 == '\0') {
    func_0x00b9583c(0x300a);
    cRam00e72895 = '\x01';
  }
  pvVar3 = (void *)(uint)*(byte *)(_DAT_00e6504c + 0xb2);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) &&
     (pvVar3 = *(void **)(_DAT_00e6504c + 0x60), pvVar3 == (void *)0x0)) {
    func_0x00ba83b8();
    pvVar3 = extraout_r1;
  }
  a = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x78);
  iVar1 = GetCash(__this,pvVar3);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = UnityEngine.Mathf::Min((void *)0x0,a,iVar1 - price,(void *)0x0);
  SetCash(__this,iVar1,method_00);
  __this_00 = __this-><Achievement>k__BackingField;
  if (__this_00 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  __this_00->wasteMoney = __this_00->wasteMoney + price;
  AchievementState::CheckAchievement_WasteOneMillion(__this_00,(void *)price);
  pvVar3 = __this_00->acheivements;
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar3 + 0xc) < 5) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  iVar1 = *(int *)((int)pvVar3 + 0x20);
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  if (*(char *)(iVar1 + 0xd) == '\0') {
    if (__this_00->wasteMoney < 10000000) {
      return;
    }
    pvVar3 = __this_00->acheivements;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar1 = *(int *)((int)pvVar3 + 0x20);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0xc) = 1;
    pvVar3 = __this_00->acheivements;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 5) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    iVar1 = *(int *)((int)pvVar3 + 0x20);
    if (iVar1 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar1 + 0xd) = 1;
  }
  return;
}
