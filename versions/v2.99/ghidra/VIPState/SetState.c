// VIPState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VIPState__SetState (VIPState_o* __this, IBattleState_o* state, const MethodInfo* method);
// RVA 0x2c8d40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::SetState(VIPState *__this,void *state,void *method)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_14;
  
  if (cRam00e728d9 == '\0') {
    func_0x00b9583c(0x312f);
    cRam00e728d9 = '\x01';
  }
  if (state != (void *)0x0) {
    iVar1 = *(int *)state;
    if (((uint)*(byte *)(_DAT_00e64fc8 + 0xac) <= (uint)*(byte *)(iVar1 + 0xac)) &&
       (*(int *)(*(int *)(iVar1 + 0x58) + (uint)*(byte *)(_DAT_00e64fc8 + 0xac) * 4 + -4) ==
        _DAT_00e64fc8)) {
      __this->maxKills = *(int *)((int)state + 8);
      __this->maxTotalKills = *(int *)((int)state + 0xc);
      __this->wins = *(int *)((int)state + 0x10);
      __this->loses = *(int *)((int)state + 0x14);
      __this->score = *(int *)((int)state + 0x18);
      return;
    }
    func_0x00bec858(&uStack_14,*(undefined4 *)(iVar1 + 0x18));
    uVar2 = func_0x00bc0478(uStack_14);
    func_0x00bbf534(uVar2,0);
    func_0x00bf260c(&uStack_14);
  }
  func_0x00bbf674();
  __this->maxKills = iRam00000008;
  func_0x00bbf674();
  __this->maxTotalKills = iRam0000000c;
  func_0x00bbf674();
  __this->wins = iRam00000010;
  func_0x00bbf674();
  __this->loses = iRam00000014;
  uVar2 = func_0x00bbf674();
  func_0x00bf260c(&uStack_14);
  uVar3 = func_0x00112bc8(uVar2);
  if (cRam00e728da == '\0') {
    func_0x00b9583c(0x312e);
    cRam00e728da = '\x01';
  }
  iVar1 = *(int *)((int)uVar3 + 8);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = UnityEngine.Mathf::Max((void *)0x0,iVar1,(int)((ulonglong)uVar3 >> 0x20),(void *)0x0);
  *(int *)((int)uVar3 + 8) = iVar1;
  return;
}
