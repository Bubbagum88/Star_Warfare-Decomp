// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* Res2DManager__ReadUncode (Il2CppObject* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0xef05c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Res2DManager::ReadUncode(void *__this,System_IO_BinaryReader *br,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  System_Text_Encoding *pSVar3;
  System_String *pSVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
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
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cd74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    cRam0141cd74 = '\x01';
  }
  if (br != (System_IO_BinaryReader *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x12,br);
    uVar2 = (*(code *)*puStack_18)(uStack_1c);
    uVar7 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar7);
    uVar7 = func_0x00e860a0(uVar7,uVar2);
    func_0x00e97d5c(&uStack_1c,10,br);
    puStack_20 = puStack_18;
    (*(code *)*puStack_18)(uStack_1c,uVar7,0,uVar2);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = System.Text.Encoding::get_Unicode((void *)0x0,(void *)0x0);
    if (pSVar3 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStack_1c,0x16);
      pSVar4 = (System_String *)(*(code *)*puStack_18)(uStack_1c,uVar7);
      return pSVar4;
    }
  }
  uVar8 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
  piVar5 = (int *)uVar8;
  uStack_24 = 0xf3139;
  ppiStack_94 = &piStack_28;
  puStack_8c = auStack_c0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01259930;
  puStack_90 = &UNK_000f3217;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (piVar5 != (int *)0x0) {
    uStack_b0 = 0xffffffff;
    pSVar4 = (System_String *)func_0x00e91ac4(piVar5,uVar2);
    if (pSVar4 != (System_String *)0x0) goto LAB_000f31d4;
    uStack_b0 = 0xffffffff;
    func_0x00e89e94(&iStack_bc,*(undefined4 *)(*piVar5 + 0x18),uVar2);
    uStack_b0 = 1;
    func_0x00e89b0c(iStack_bc);
    uStack_b0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_bc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar5 = (int *)(iStack_bc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar6 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_bc + -0xc),auStack_b8);
      }
    }
  }
  pSVar4 = (System_String *)0x0;
LAB_000f31d4:
  __Unwind_SjLj_Unregister(auStack_b4);
  return pSVar4;
}
