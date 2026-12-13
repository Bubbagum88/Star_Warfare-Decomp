// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_Rank__o* UserState__GetRankList (UserState_o* __this, const MethodInfo* method);
// RVA 0x2bce54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetRankList(UserState *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_ArgumentOutOfRangeException *__this_00;
  undefined4 *puVar3;
  byte *in_r2;
  uint uVar4;
  uint unaff_r4;
  void *pvVar5;
  int iVar6;
  int unaff_r6;
  undefined4 uStack_c;
  System_ArgumentOutOfRangeException *pSStack_8;
  
  puVar1 = (undefined *)(uint)*in_r2;
  if (puVar1 == (undefined *)0x0) {
    func_0x00b9583c(0x3012);
    puVar1 = &UNK_00ba687e;
    method = (void *)0x1;
    uRam00e72886 = 1;
  }
  pvVar5 = *(void **)(unaff_r6 + 0x4c);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674(puVar1,method);
  }
  pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar5,unaff_r4,_DAT_00e68a98);
  iVar6 = *(int *)(unaff_r6 + 0x18);
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) <= unaff_r4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  uVar4 = *(uint *)(iVar6 + unaff_r4 * 4 + 0x10);
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e75269 == '\0') {
    func_0x00b9583c(0x18c2,uVar4,_DAT_00e68a9c);
    cRam00e75269 = '\x01';
  }
  if (*(uint *)((int)pvVar5 + 0xc) <= uVar4) {
    __this_00 = (System_ArgumentOutOfRangeException *)func_0x00bcd2dc(_DAT_00e63638);
    System.ArgumentOutOfRangeException::_ctor(__this_00,_DAT_00e6c054,(void *)0x0);
    puVar3 = (undefined4 *)func_0x00bbf534(__this_00,_DAT_00e6b1fc);
    pSStack_8 = __this_00;
    func_0x00111f0c(&uStack_c,0);
    *puVar3 = uStack_c;
    return puVar3;
  }
  iVar6 = *(int *)((int)pvVar5 + 8);
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  return *(void **)(iVar6 + uVar4 * 4 + 0x10);
}
