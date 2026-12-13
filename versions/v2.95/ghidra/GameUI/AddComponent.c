// GameUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameUI__AddComponent (GameUI_o* __this, ComponentUI_o* componentUI, const MethodInfo* method);
// RVA 0x23775c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::AddComponent(GameUI *__this,ComponentUI *componentUI,void *method)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined1 auStack_c0 [4];
  int iStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)componentUI,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    if (__this->mComponentList == (void *)0x0) {
LAB_0023b7a6:
      uVar5 = func_0x00e899f0();
      iVar2 = (int)((ulonglong)uVar5 >> 0x20);
      uStack_1c = 0x23b7ab;
      ppiStack_94 = &piStack_20;
      puStack_8c = auStack_c0;
      puStack_9c = PTR____gxx_personality_sj0_0127c070;
      puStack_98 = &UNK_0125b770;
      puStack_90 = &UNK_0023b87d;
      piStack_20 = (int *)((int)register0x00000054 + -8);
      __Unwind_SjLj_Register(auStack_b4);
      if (((int *)uVar5 != (int *)0x0) && (iVar3 = *(int *)uVar5, iVar3 != iVar2)) {
        uStack_b0 = 0xffffffff;
        func_0x00e89e94(&iStack_bc,*(undefined4 *)(iVar3 + 0x18),iVar2);
        uStack_b0 = 1;
        func_0x00e89b0c(iStack_bc);
        uStack_b0 = 2;
        func_0x00e89944();
        if ((undefined *)(iStack_bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar4 = (int *)(iStack_bc + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar2 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_bc + -0xc),auStack_b8);
          }
        }
      }
      __Unwind_SjLj_Unregister(auStack_b4);
      return;
    }
    func_0x00e97d5c(&iStack_18,0x18);
    iVar2 = (*(code *)*puStack_14)(iStack_18,componentUI);
    if (iVar2 == 0) {
      if (__this->mComponentList == (void *)0x0) goto LAB_0023b7a6;
      func_0x00e97d5c(&iStack_18,0x16);
      (*(code *)*puStack_14)(iStack_18,componentUI);
    }
  }
  return;
}
