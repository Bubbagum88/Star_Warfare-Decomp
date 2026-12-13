// PropUtils - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int64_t PropUtils__GetLong (PropUtils_o* __this, System_String_o* key, int64_t ret, const MethodInfo* method);
// RVA 0xe52d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

longlong PropUtils::GetLong(PropUtils *__this,System_String *key,longlong ret,void *method)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined *puVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  longlong *plVar8;
  System_String *s;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  undefined4 extraout_r2;
  int extraout_r3;
  uint uVar13;
  undefined4 *__this_00;
  undefined4 in_cr0;
  longlong lVar14;
  undefined8 uVar15;
  undefined1 auStack_180 [8];
  int *piStack_178;
  undefined4 *puStack_174;
  int iStack_170;
  undefined4 *puStack_16c;
  undefined1 auStack_168 [4];
  undefined1 auStack_164 [4];
  int iStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 ***pppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 **ppuStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  PropUtils *pPStack_c4;
  uint uStack_c0;
  System_String *pSStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  PropUtils *pPStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  uVar9 = (undefined4)((ulonglong)ret >> 0x20);
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  uVar13 = (uint)bRam0141cd0c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012590a8;
  puStack_70 = &UNK_000e94c9;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    pPStack_90 = (PropUtils *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pPStack_90 = (PropUtils *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x2a);
    *(undefined4 *)PTR_DAT_0127c31c = uVar5;
    bRam0141cd0c = 1;
  }
  if (__this->m_Props == (System_Collections_Hashtable *)0x0) {
LAB_000e951e:
    pPStack_90 = (PropUtils *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar13 = 0xffffffff;
    pPStack_90 = (PropUtils *)0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x26);
    pPStack_90 = (PropUtils *)0xffffffff;
    iVar6 = (*(code *)*puStack_9c)(iStack_a0,key);
    if (iVar6 != 1) {
LAB_000e9484:
      __Unwind_SjLj_Unregister(auStack_94);
      return ret;
    }
    if (__this->m_Props == (System_Collections_Hashtable *)0x0) goto LAB_000e951e;
    uVar13 = 0xffffffff;
    pPStack_90 = (PropUtils *)0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    pPStack_90 = (PropUtils *)0xffffffff;
    iVar6 = (*(code *)*puStack_9c)(iStack_a0,key);
    if (iVar6 == 0) goto LAB_000e9484;
    if (__this->m_Props == (System_Collections_Hashtable *)0x0) goto LAB_000e951e;
    __this = (PropUtils *)0xffffffff;
    pPStack_90 = (PropUtils *)0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    pPStack_90 = (PropUtils *)0xffffffff;
    piVar7 = (int *)(*(code *)*puStack_9c)(iStack_a0,key);
    uVar13 = 0;
    if (piVar7 != (int *)0x0) {
      if (*piVar7 == *(int *)PTR_DAT_0127c380) {
        pPStack_90 = (PropUtils *)0xffffffff;
        func_0x00e97d5c(&iStack_a0,3,piVar7);
        pPStack_90 = (PropUtils *)0xffffffff;
        s = (System_String *)(*(code *)*puStack_9c)(iStack_a0);
        pPStack_90 = (PropUtils *)0xffffffff;
        ret = System.Int64::Parse((void *)0x0,s,(void *)0x0);
      }
      else {
        if (*(int *)(*piVar7 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c31c + 0x18)) {
          pPStack_90 = (PropUtils *)0xffffffff;
          piStack_a4 = piVar7;
          func_0x00e89e94(&iStack_a0);
          pPStack_90 = (PropUtils *)0x1;
          func_0x00e89b0c(iStack_a0);
          pPStack_90 = (PropUtils *)0x2;
          func_0x00e89944();
          piVar7 = piStack_a4;
          if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar12 = (int *)(iStack_a0 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar12);
              iVar6 = *piVar12;
              bVar2 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar2);
            *piVar12 = iVar6 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar6 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
            }
          }
        }
        pPStack_90 = (PropUtils *)0xffffffff;
        plVar8 = (longlong *)func_0x00e91bd4(piVar7);
        ret = *plVar8;
      }
      goto LAB_000e9484;
    }
  }
  pPStack_90 = __this;
  func_0x00e899f0();
  coprocessor_load(1,in_cr0,&__this[7].monitor);
  iVar6 = extraout_r3 * 0x40;
  uStack_b4 = 0xe952f;
  uStack_c8 = uVar9;
  pPStack_c4 = __this;
  uStack_c0 = uVar13;
  pSStack_bc = key;
  puStack_b8 = puVar1;
  if (cRam0141cd10 == '\0') {
    uVar9 = func_0x00e8e7f8(1);
    cRam0141cd10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
  }
  if (*(int *)(iVar6 + 8) != 0) {
    func_0x00e97d5c(&uStack_d0,0x26);
    iVar10 = (*(code *)*puStack_cc)(uStack_d0,extraout_r1);
    if (iVar10 != 1) {
LAB_000e95d4:
      puVar3 = PTR_DAT_0127c380;
      iVar6 = *(int *)PTR_DAT_0127c380;
      uVar13 = (uint)*(byte *)(iVar6 + 0xad);
      if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (uVar13 = *(uint *)(iVar6 + 0x60), uVar13 == 0)) {
        func_0x00e97f1c();
        iVar6 = *(int *)puVar3;
        uVar13 = extraout_r1_00;
      }
      return CONCAT44(uVar13,**(undefined4 **)(iVar6 + 0x50));
    }
    if (*(int *)(iVar6 + 8) != 0) {
      func_0x00e97d5c(&uStack_d0,0x1e);
      iVar10 = (*(code *)*puStack_cc)(uStack_d0,extraout_r1);
      if (iVar10 == 0) goto LAB_000e95d4;
      if (*(int *)(iVar6 + 8) != 0) {
        func_0x00e97d5c(&uStack_d0,0x1e);
        iVar6 = (*(code *)*puStack_cc)(uStack_d0,extraout_r1);
        if (iVar6 != 0) {
          func_0x00e97d5c(&uStack_d0,3);
          lVar14 = (*(code *)*puStack_cc)(uStack_d0);
          return lVar14;
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  cVar4 = cRam0141cd14;
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  __this_00 = (undefined4 *)uVar15;
  uStack_d4 = 0xe9607;
  pppuStack_144 = &ppuStack_d8;
  puStack_13c = auStack_180;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_012590b0;
  puStack_140 = &UNK_000e97b1;
  ppuStack_d8 = &puStack_b8;
  __Unwind_SjLj_Register(auStack_164);
  if (cVar4 == '\0') {
    iStack_160 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar9;
    cRam0141cd14 = '\x01';
  }
  if (*(int *)(iVar6 + 8) != 0) {
    iStack_160 = 0xffffffff;
    func_0x00e97d5c(&iStack_170,0x26);
    iStack_160 = 0xffffffff;
    iVar10 = (*(code *)*puStack_16c)(iStack_170,extraout_r2);
    if (iVar10 != 1) {
LAB_000e9764:
      iStack_160 = 0xffffffff;
      UnityEngine.Vector2::get_zero(__this_00,(void *)0x0);
LAB_000e9770:
      lVar14 = __Unwind_SjLj_Unregister(auStack_164);
      return lVar14;
    }
    if (*(int *)(iVar6 + 8) != 0) {
      iStack_160 = 0xffffffff;
      func_0x00e97d5c(&iStack_170,0x1e);
      iStack_160 = 0xffffffff;
      iVar10 = (*(code *)*puStack_16c)(iStack_170,extraout_r2);
      if (iVar10 == 0) goto LAB_000e9764;
      if (*(int *)(iVar6 + 8) != 0) {
        iVar6 = -1;
        iStack_160 = 0xffffffff;
        func_0x00e97d5c(&iStack_170,0x1e);
        iStack_160 = 0xffffffff;
        piVar7 = (int *)(*(code *)*puStack_16c)(iStack_170,extraout_r2);
        if (piVar7 != (int *)0x0) {
          if (*(int *)(*piVar7 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c894 + 0x18)) {
            iStack_160 = 0xffffffff;
            piStack_178 = piVar7;
            puStack_174 = __this_00;
            func_0x00e89e94(&iStack_170);
            iStack_160 = 1;
            func_0x00e89b0c(iStack_170);
            iStack_160 = 2;
            func_0x00e89944();
            __this_00 = puStack_174;
            piVar7 = piStack_178;
            if ((undefined *)(iStack_170 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar12 = (int *)(iStack_170 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar12);
                iVar6 = *piVar12;
                bVar2 = (bool)hasExclusiveAccess(piVar12);
              } while (!bVar2);
              *piVar12 = iVar6 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar6 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_170 + -0xc),auStack_168);
              }
            }
          }
          iStack_160 = 0xffffffff;
          puVar11 = (undefined4 *)func_0x00e91bd4(piVar7);
          uVar9 = puVar11[1];
          *__this_00 = *puVar11;
          __this_00[1] = uVar9;
          goto LAB_000e9770;
        }
        goto LAB_000e9810;
      }
    }
  }
  iStack_160 = 0xffffffff;
  func_0x00e899f0();
LAB_000e9810:
  iStack_160 = iVar6;
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
