// VSBattleInformation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VSBattleInformation__AddWhoKillsWho (VSBattleInformation_o* __this, System_String_o* killerName, System_String_o* killedName, const MethodInfo* method);
// RVA 0x2cac54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSBattleInformation::AddWhoKillsWho
               (VSBattleInformation *__this,System_String *killerName,System_String *killedName,
               void *method)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  void *pvVar4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 unaff_r6;
  int iVar6;
  undefined4 unaff_r7;
  void *pvVar7;
  int iVar8;
  uint uVar9;
  
  if (cRam00e728e4 == '\0') {
    func_0x00b9583c(0x3139);
    cRam00e728e4 = '\x01';
  }
  pvVar7 = __this->whoKillsWhoList;
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar7,_DAT_00e699dc);
  pvVar7 = (void *)func_0x00bcd2dc(_DAT_00e65df4);
  System.Object::_ctor(pvVar7,(void *)0x0);
  if (pvVar7 == (void *)0x0) {
    func_0x00bbf674();
    pSRam00000008 = killerName;
    func_0x00bbf674();
  }
  else {
    *(System_String **)((int)pvVar7 + 8) = killerName;
  }
  *(System_String **)((int)pvVar7 + 0xc) = killedName;
  pvVar4 = __this->whoKillsWhoList;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = _DAT_00e699e0;
  iVar5 = *(int *)((int)pvVar4 + 8);
  iVar8 = *(int *)((int)pvVar4 + 0xc);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (iVar8 == *(int *)(iVar5 + 0xc)) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar2 = *(undefined4 **)(*(int *)(*(int *)(iVar6 + 0xc) + 0x54) + 0x44);
    pcVar3 = (code *)*puVar2;
    (*pcVar3)(pvVar4,1,puVar2,pcVar3,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
  }
  iVar6 = *(int *)((int)pvVar4 + 8);
  uVar9 = *(uint *)((int)pvVar4 + 0xc);
  *(uint *)((int)pvVar4 + 0xc) = uVar9 + 1;
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar9) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(void **)(iVar6 + uVar9 * 4 + 0x10) = pvVar7;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  return;
}
