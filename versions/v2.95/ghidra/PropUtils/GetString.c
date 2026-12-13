// PropUtils - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* PropUtils__GetString (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0xe5538

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * PropUtils::GetString(PropUtils *__this,System_String *key,void *method)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  System_String *pSVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 extraout_r2;
  undefined4 *__this_00;
  undefined8 uVar11;
  undefined1 auStack_d0 [8];
  int *piStack_c8;
  undefined4 *puStack_c4;
  int iStack_c0;
  undefined4 *puStack_bc;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  int iStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141cd10 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    cRam0141cd10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (__this->m_Props != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&iStack_20,0x26);
    iVar5 = (*(code *)*puStack_1c)(iStack_20,key);
    if (iVar5 != 1) {
LAB_000e95d4:
      puVar2 = PTR_DAT_0127c380;
      iVar5 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      return (System_String *)**(undefined4 **)(iVar5 + 0x50);
    }
    if (__this->m_Props != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&iStack_20,0x1e);
      iVar5 = (*(code *)*puStack_1c)(iStack_20,key);
      if (iVar5 == 0) goto LAB_000e95d4;
      if (__this->m_Props != (System_Collections_Hashtable *)0x0) {
        func_0x00e97d5c(&iStack_20,0x1e);
        iVar5 = (*(code *)*puStack_1c)(iStack_20,key);
        if (iVar5 != 0) {
          func_0x00e97d5c(&iStack_20,3);
          pSVar6 = (System_String *)(*(code *)*puStack_1c)(iStack_20);
          return pSVar6;
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  cVar3 = cRam0141cd14;
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  __this_00 = (undefined4 *)uVar11;
  uStack_24 = 0xe9607;
  ppiStack_94 = &piStack_28;
  puStack_8c = auStack_d0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_012590b0;
  puStack_90 = &UNK_000e97b1;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar3 == '\0') {
    iStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar4;
    cRam0141cd14 = '\x01';
  }
  if (*(int *)(iVar5 + 8) != 0) {
    iStack_b0 = 0xffffffff;
    func_0x00e97d5c(&iStack_c0,0x26);
    iStack_b0 = 0xffffffff;
    iVar7 = (*(code *)*puStack_bc)(iStack_c0,extraout_r2);
    if (iVar7 != 1) {
LAB_000e9764:
      iStack_b0 = 0xffffffff;
      UnityEngine.Vector2::get_zero(__this_00,(void *)0x0);
LAB_000e9770:
      pSVar6 = (System_String *)__Unwind_SjLj_Unregister(auStack_b4);
      return pSVar6;
    }
    if (*(int *)(iVar5 + 8) != 0) {
      iStack_b0 = 0xffffffff;
      func_0x00e97d5c(&iStack_c0,0x1e);
      iStack_b0 = 0xffffffff;
      iVar7 = (*(code *)*puStack_bc)(iStack_c0,extraout_r2);
      if (iVar7 == 0) goto LAB_000e9764;
      if (*(int *)(iVar5 + 8) != 0) {
        iVar5 = -1;
        iStack_b0 = 0xffffffff;
        func_0x00e97d5c(&iStack_c0,0x1e);
        iStack_b0 = 0xffffffff;
        piVar8 = (int *)(*(code *)*puStack_bc)(iStack_c0,extraout_r2);
        if (piVar8 != (int *)0x0) {
          if (*(int *)(*piVar8 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c894 + 0x18)) {
            iStack_b0 = 0xffffffff;
            piStack_c8 = piVar8;
            puStack_c4 = __this_00;
            func_0x00e89e94(&iStack_c0);
            iStack_b0 = 1;
            func_0x00e89b0c(iStack_c0);
            iStack_b0 = 2;
            func_0x00e89944();
            __this_00 = puStack_c4;
            piVar8 = piStack_c8;
            if ((undefined *)(iStack_c0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar10 = (int *)(iStack_c0 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar10);
                iVar5 = *piVar10;
                bVar1 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar1);
              *piVar10 = iVar5 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar5 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_c0 + -0xc),auStack_b8);
              }
            }
          }
          iStack_b0 = 0xffffffff;
          puVar9 = (undefined4 *)func_0x00e91bd4(piVar8);
          uVar4 = puVar9[1];
          *__this_00 = *puVar9;
          __this_00[1] = uVar4;
          goto LAB_000e9770;
        }
        goto LAB_000e9810;
      }
    }
  }
  iStack_b0 = 0xffffffff;
  func_0x00e899f0();
LAB_000e9810:
  iStack_b0 = iVar5;
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
