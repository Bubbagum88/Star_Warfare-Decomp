// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UINode_o* UIPanel__GetNode (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x51c10

/* WARNING: Possible PIC construction at 0x00055c90: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00055c94) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UINode * UIPanel::GetNode(UIPanel *__this,UnityEngine_Transform *t,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  UINode *pUVar6;
  undefined8 uVar7;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int *piStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141c2c0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar2;
    cRam0141c2c0 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)t,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return (UINode *)0x0;
  }
  if (__this->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0) {
LAB_00055ca0:
    uVar2 = 0x55ca5;
    uVar7 = func_0x00e899f0();
  }
  else {
    func_0x00e97d5c(&uStack_1c,0x12);
    iVar3 = (*(code *)*uStack_18)(uStack_1c,t);
    if (iVar3 != 1) {
      return (UINode *)0x0;
    }
    if (__this->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
    goto LAB_00055ca0;
    func_0x00e97d5c(&uStack_1c,0xc);
    uVar2 = (*(code *)*uStack_18)(uStack_1c,t);
    uVar7 = CONCAT44(*(undefined4 *)PTR_DAT_0127ccf8,uVar2);
    uVar2 = 0x55c95;
  }
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  pUVar6 = (UINode *)uVar7;
  piStack_94 = &iStack_24;
  puStack_8c = auStack_c0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01257ba8;
  puStack_90 = &UNK_00055d8b;
  iStack_24 = (int)register0x00000054 + -8;
  uStack_20 = uVar2;
  func_0x00e0bfbc(auStack_b4);
  if (pUVar6 != (UINode *)0x0) {
    pvVar4 = pUVar6->klass;
    if (((uint)*(byte *)(iVar3 + 0xa8) <= (uint)*(byte *)((int)pvVar4 + 0xa8)) &&
       (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(iVar3 + 0xa8) * 4 + -4) == iVar3))
    goto LAB_00055d48;
    uStack_b0 = 0xffffffff;
    func_0x00e89e94(&iStack_bc,*(undefined4 *)((int)pvVar4 + 0x18),iVar3);
    uStack_b0 = 1;
    func_0x00e89b0c(iStack_bc);
    uStack_b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(iStack_bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        func_0x00e0c148((undefined *)(iStack_bc + -0xc),auStack_b8);
      }
    }
  }
  pUVar6 = (UINode *)0x0;
LAB_00055d48:
  func_0x00e0bfa4(auStack_b4);
  return pUVar6;
}
