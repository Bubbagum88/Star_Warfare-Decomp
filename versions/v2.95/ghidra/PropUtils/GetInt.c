// PropUtils - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t PropUtils__GetInt (PropUtils_o* __this, System_String_o* key, int32_t ret, const MethodInfo* method);
// RVA 0xe5080

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PropUtils::GetInt(PropUtils *__this,System_String *key,int ret,void *method)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  System_String *pSVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 extraout_r1;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r3;
  uint uVar12;
  undefined4 *__this_00;
  undefined4 in_cr0;
  undefined8 extraout_d6;
  undefined8 in_d16;
  undefined8 uVar13;
  longlong lVar14;
  undefined1 auStack_230 [8];
  int *piStack_228;
  undefined4 *puStack_224;
  int iStack_220;
  undefined4 *puStack_21c;
  undefined1 auStack_218 [4];
  undefined1 auStack_214 [4];
  int iStack_210;
  undefined *puStack_1fc;
  undefined *puStack_1f8;
  int ***pppiStack_1f4;
  undefined *puStack_1f0;
  undefined1 *puStack_1ec;
  undefined1 ***pppuStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  int iStack_174;
  uint uStack_170;
  undefined4 uStack_16c;
  undefined1 **ppuStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [12];
  int *piStack_154;
  int iStack_150;
  undefined4 *puStack_14c;
  undefined1 auStack_148 [4];
  undefined1 auStack_144 [4];
  int iStack_140;
  undefined *puStack_12c;
  undefined *puStack_128;
  undefined1 **ppuStack_124;
  undefined *puStack_120;
  undefined1 *puStack_11c;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_6c = auStack_b0;
  uVar12 = (uint)bRam0141cd08;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012590a0;
  puStack_70 = &UNK_000e9269;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd);
    bRam0141cd08 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
  }
  if (__this->m_Props == (System_Collections_Hashtable *)0x0) {
LAB_000e92be:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar12 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x26);
    uStack_90 = 0xffffffff;
    iVar5 = (*(code *)*puStack_9c)(iStack_a0,key);
    if (iVar5 != 1) {
LAB_000e9226:
      __Unwind_SjLj_Unregister(auStack_94);
      return ret;
    }
    if (__this->m_Props == (System_Collections_Hashtable *)0x0) goto LAB_000e92be;
    uVar12 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    uStack_90 = 0xffffffff;
    iVar5 = (*(code *)*puStack_9c)(iStack_a0,key);
    if (iVar5 == 0) goto LAB_000e9226;
    if (__this->m_Props == (System_Collections_Hashtable *)0x0) goto LAB_000e92be;
    uVar12 = 0xffffffff;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    uStack_90 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_9c)(iStack_a0,key);
    if (piVar6 != (int *)0x0) {
      if (*piVar6 == *(int *)PTR_DAT_0127c380) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&iStack_a0,3,piVar6);
        uStack_90 = 0xffffffff;
        pSVar7 = (System_String *)(*(code *)*puStack_9c)(iStack_a0);
        uStack_90 = 0xffffffff;
        ret = System.Int32::Parse((void *)0x0,pSVar7,(void *)0x0);
      }
      else {
        if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
          uStack_90 = 0xffffffff;
          piStack_a4 = piVar6;
          func_0x00e89e94(&iStack_a0);
          uStack_90 = 1;
          func_0x00e89b0c(iStack_a0);
          uStack_90 = 2;
          func_0x00e89944();
          piVar6 = piStack_a4;
          if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar11 = (int *)(iStack_a0 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar11);
              iVar5 = *piVar11;
              bVar1 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar1);
            *piVar11 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
            }
          }
        }
        uStack_90 = 0xffffffff;
        piVar6 = (int *)func_0x00e91bd4(piVar6);
        ret = *piVar6;
      }
      goto LAB_000e9226;
    }
  }
  uStack_90 = uVar12;
  uVar13 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar5 = (int)uVar13;
  VectorShiftRightAccumulate(in_d16,extraout_d6,0x1c);
  uStack_b4 = 0xe92cf;
  puStack_11c = auStack_160;
  uVar12 = (uint)bRam0141cd0c;
  puStack_12c = PTR____gxx_personality_sj0_0127c070;
  puStack_128 = &UNK_012590a8;
  puStack_120 = &UNK_000e94c9;
  ppuStack_124 = &puStack_b8;
  puStack_b8 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_144);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    iStack_140 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    iStack_140 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x2a);
    *(undefined4 *)PTR_DAT_0127c31c = uVar8;
    bRam0141cd0c = 1;
  }
  if (*(int *)(iVar5 + 8) == 0) {
LAB_000e951e:
    iStack_140 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar12 = 0xffffffff;
    iStack_140 = 0xffffffff;
    func_0x00e97d5c(&iStack_150,0x26);
    iStack_140 = 0xffffffff;
    uVar13 = (*(code *)*puStack_14c)(iStack_150,uVar4);
    lVar14 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),extraout_r2 << 6);
    if ((int)uVar13 != 1) {
LAB_000e9484:
      __Unwind_SjLj_Unregister(auStack_144,(int)((ulonglong)lVar14 >> 0x20));
      return (int)lVar14;
    }
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e951e;
    uVar12 = 0xffffffff;
    iStack_140 = 0xffffffff;
    func_0x00e97d5c(&iStack_150,0x1e);
    iStack_140 = 0xffffffff;
    uVar13 = (*(code *)*puStack_14c)(iStack_150,uVar4);
    lVar14 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),extraout_r2 << 6);
    if ((int)uVar13 == 0) goto LAB_000e9484;
    if (*(int *)(iVar5 + 8) == 0) goto LAB_000e951e;
    iVar5 = -1;
    iStack_140 = 0xffffffff;
    func_0x00e97d5c(&iStack_150,0x1e);
    iStack_140 = 0xffffffff;
    piVar6 = (int *)(*(code *)*puStack_14c)(iStack_150,uVar4);
    uVar12 = 0;
    if (piVar6 != (int *)0x0) {
      if (*piVar6 == *(int *)PTR_DAT_0127c380) {
        iStack_140 = 0xffffffff;
        func_0x00e97d5c(&iStack_150,3,piVar6);
        iStack_140 = 0xffffffff;
        pSVar7 = (System_String *)(*(code *)*puStack_14c)(iStack_150);
        iStack_140 = 0xffffffff;
        lVar14 = System.Int64::Parse((void *)0x0,pSVar7,(void *)0x0);
      }
      else {
        if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c31c + 0x18)) {
          iStack_140 = 0xffffffff;
          piStack_154 = piVar6;
          func_0x00e89e94(&iStack_150);
          iStack_140 = 1;
          func_0x00e89b0c(iStack_150);
          iStack_140 = 2;
          func_0x00e89944();
          piVar6 = piStack_154;
          if ((undefined *)(iStack_150 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar11 = (int *)(iStack_150 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar11);
              iVar5 = *piVar11;
              bVar1 = (bool)hasExclusiveAccess(piVar11);
            } while (!bVar1);
            *piVar11 = iVar5 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar5 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_150 + -0xc),auStack_148);
            }
          }
        }
        iStack_140 = 0xffffffff;
        uVar13 = func_0x00e91bd4(piVar6);
        lVar14 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),*(undefined4 *)uVar13);
      }
      goto LAB_000e9484;
    }
  }
  iStack_140 = iVar5;
  func_0x00e899f0();
  coprocessor_load(1,in_cr0,iVar5 + 0x58);
  iVar9 = extraout_r3 * 0x40;
  uStack_164 = 0xe952f;
  iStack_174 = iVar5;
  uStack_170 = uVar12;
  uStack_16c = uVar4;
  ppuStack_168 = &puStack_b8;
  if (cRam0141cd10 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    cRam0141cd10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (*(int *)(iVar9 + 8) != 0) {
    func_0x00e97d5c(&uStack_180,0x26);
    iVar5 = (*(code *)*puStack_17c)(uStack_180,extraout_r1);
    if (iVar5 != 1) {
LAB_000e95d4:
      puVar2 = PTR_DAT_0127c380;
      iVar5 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      return **(int **)(iVar5 + 0x50);
    }
    if (*(int *)(iVar9 + 8) != 0) {
      func_0x00e97d5c(&uStack_180,0x1e);
      iVar5 = (*(code *)*puStack_17c)(uStack_180,extraout_r1);
      if (iVar5 == 0) goto LAB_000e95d4;
      if (*(int *)(iVar9 + 8) != 0) {
        func_0x00e97d5c(&uStack_180,0x1e);
        iVar5 = (*(code *)*puStack_17c)(uStack_180,extraout_r1);
        if (iVar5 != 0) {
          func_0x00e97d5c(&uStack_180,3);
          iVar5 = (*(code *)*puStack_17c)(uStack_180);
          return iVar5;
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  cVar3 = cRam0141cd14;
  iVar5 = (int)((ulonglong)uVar13 >> 0x20);
  __this_00 = (undefined4 *)uVar13;
  uStack_184 = 0xe9607;
  pppiStack_1f4 = (int ***)&pppuStack_188;
  puStack_1ec = auStack_230;
  puStack_1fc = PTR____gxx_personality_sj0_0127c070;
  puStack_1f8 = &UNK_012590b0;
  puStack_1f0 = &UNK_000e97b1;
  pppuStack_188 = &ppuStack_168;
  __Unwind_SjLj_Register(auStack_214);
  if (cVar3 == '\0') {
    iStack_210 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar4;
    cRam0141cd14 = '\x01';
  }
  if (*(int *)(iVar5 + 8) != 0) {
    iStack_210 = 0xffffffff;
    func_0x00e97d5c(&iStack_220,0x26);
    iStack_210 = 0xffffffff;
    iVar9 = (*(code *)*puStack_21c)(iStack_220,extraout_r2_00);
    if (iVar9 != 1) {
LAB_000e9764:
      iStack_210 = 0xffffffff;
      UnityEngine.Vector2::get_zero(__this_00,(void *)0x0);
LAB_000e9770:
      iVar5 = __Unwind_SjLj_Unregister(auStack_214);
      return iVar5;
    }
    if (*(int *)(iVar5 + 8) != 0) {
      iStack_210 = 0xffffffff;
      func_0x00e97d5c(&iStack_220,0x1e);
      iStack_210 = 0xffffffff;
      iVar9 = (*(code *)*puStack_21c)(iStack_220,extraout_r2_00);
      if (iVar9 == 0) goto LAB_000e9764;
      if (*(int *)(iVar5 + 8) != 0) {
        iVar5 = -1;
        iStack_210 = 0xffffffff;
        func_0x00e97d5c(&iStack_220,0x1e);
        iStack_210 = 0xffffffff;
        piVar6 = (int *)(*(code *)*puStack_21c)(iStack_220,extraout_r2_00);
        if (piVar6 != (int *)0x0) {
          if (*(int *)(*piVar6 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c894 + 0x18)) {
            iStack_210 = 0xffffffff;
            piStack_228 = piVar6;
            puStack_224 = __this_00;
            func_0x00e89e94(&iStack_220);
            iStack_210 = 1;
            func_0x00e89b0c(iStack_220);
            iStack_210 = 2;
            func_0x00e89944();
            __this_00 = puStack_224;
            piVar6 = piStack_228;
            if ((undefined *)(iStack_220 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar11 = (int *)(iStack_220 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar11);
                iVar5 = *piVar11;
                bVar1 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar1);
              *piVar11 = iVar5 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar5 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_220 + -0xc),auStack_218);
              }
            }
          }
          iStack_210 = 0xffffffff;
          puVar10 = (undefined4 *)func_0x00e91bd4(piVar6);
          uVar4 = puVar10[1];
          *__this_00 = *puVar10;
          __this_00[1] = uVar4;
          goto LAB_000e9770;
        }
        goto LAB_000e9810;
      }
    }
  }
  iStack_210 = 0xffffffff;
  func_0x00e899f0();
LAB_000e9810:
  iStack_210 = iVar5;
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
