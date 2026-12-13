// GameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameUI__AddComponent (GameUI_o* __this, ComponentUI_o* componentUI, const MethodInfo* method);
// RVA 0x156560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::AddComponent(GameUI *__this,ComponentUI *componentUI,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 unaff_r6;
  void *pvVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  if (cRam00e6300b == '\0') {
    func_0x00b9583c(0x12e3);
    cRam00e6300b = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)componentUI,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return;
  }
  pvVar6 = __this->mComponentList;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.List<WayPoint>::Contains
                    (pvVar6,(WayPoint *)componentUI,_DAT_00e68d34);
  if (bVar1) {
    return;
  }
  pvVar6 = __this->mComponentList;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = _DAT_00e68d38;
  iVar5 = *(int *)((int)pvVar6 + 8);
  iVar8 = *(int *)((int)pvVar6 + 0xc);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (iVar8 == *(int *)(iVar5 + 0xc)) {
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar3 = *(undefined4 **)(*(int *)(*(int *)(iVar7 + 0xc) + 0x54) + 0x44);
    pcVar4 = (code *)*puVar3;
    (*pcVar4)(pvVar6,1,puVar3,pcVar4,unaff_r4,unaff_r5,unaff_r6);
  }
  iVar7 = *(int *)((int)pvVar6 + 8);
  uVar9 = *(uint *)((int)pvVar6 + 0xc);
  *(uint *)((int)pvVar6 + 0xc) = uVar9 + 1;
  if (iVar7 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar7 + 0xc) <= uVar9) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(ComponentUI **)(iVar7 + uVar9 * 4 + 0x10) = componentUI;
  *(int *)((int)pvVar6 + 0x10) = *(int *)((int)pvVar6 + 0x10) + 1;
  return;
}
