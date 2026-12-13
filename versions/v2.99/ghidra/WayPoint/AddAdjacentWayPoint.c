// WayPoint - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WayPoint__AddAdjacentWayPoint (WayPoint_o* __this, WayPoint_o* point, const MethodInfo* method);
// RVA 0x2cfa94

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WayPoint::AddAdjacentWayPoint(WayPoint *__this,WayPoint *point,void *method)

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
  
  if (cRam00e728fc == '\0') {
    func_0x00b9583c(0x3154);
    cRam00e728fc = '\x01';
  }
  pvVar6 = __this->adjacentWayPoints;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = System.Collections.Generic.List<WayPoint>::Contains(pvVar6,point,_DAT_00e699f4);
  if (bVar1) {
    return;
  }
  pvVar6 = __this->adjacentWayPoints;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar7 = _DAT_00e68dd4;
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
  *(WayPoint **)(iVar7 + uVar9 * 4 + 0x10) = point;
  *(int *)((int)pvVar6 + 0x10) = *(int *)((int)pvVar6 + 0x10) + 1;
  return;
}
