// PropUtils - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float PropUtils__GetFloat (PropUtils_o* __this, System_String_o* key, float ret, const MethodInfo* method);
// RVA 0xe4e20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PropUtils::GetFloat(PropUtils *__this,System_String *key,float ret,void *method)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  System_String *pSVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r2;
  undefined4 extraout_r2_00;
  int extraout_r3;
  uint uVar11;
  undefined4 *__this_00;
  undefined4 in_cr0;
  float fVar12;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 extraout_d6;
  undefined8 unaff_d8;
  undefined8 in_d16;
  undefined8 uVar13;
  longlong lVar14;
  undefined1 auStack_2e0 [8];
  int *piStack_2d8;
  undefined4 *puStack_2d4;
  int iStack_2d0;
  undefined4 *puStack_2cc;
  undefined1 auStack_2c8 [4];
  undefined1 auStack_2c4 [4];
  int iStack_2c0;
  undefined *puStack_2ac;
  undefined *puStack_2a8;
  int ****ppppiStack_2a4;
  undefined *puStack_2a0;
  undefined1 *puStack_29c;
  undefined8 uStack_290;
  int ***pppiStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 *puStack_22c;
  int iStack_224;
  uint uStack_220;
  undefined4 uStack_21c;
  int **ppiStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [12];
  int *piStack_204;
  int iStack_200;
  undefined4 *puStack_1fc;
  undefined1 auStack_1f8 [4];
  undefined1 auStack_1f4 [4];
  int iStack_1f0;
  undefined *puStack_1dc;
  undefined *puStack_1d8;
  int **ppiStack_1d4;
  undefined *puStack_1d0;
  undefined1 *puStack_1cc;
  undefined8 uStack_1c0;
  int *piStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [12];
  int *piStack_154;
  int iStack_150;
  undefined4 *puStack_14c;
  undefined1 auStack_148 [4];
  undefined1 auStack_144 [4];
  uint uStack_140;
  undefined *puStack_12c;
  undefined *puStack_128;
  int *piStack_124;
  undefined *puStack_120;
  undefined1 *puStack_11c;
  undefined8 uStack_110;
  int aiStack_b8 [2];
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
  
  cVar2 = cRam0141cd04;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_b0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259098;
  puStack_70 = &UNK_000e9011;
  __Unwind_SjLj_Register(ret,auStack_94);
  if (cVar2 == '\0') {
    pPStack_90 = (PropUtils *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    pPStack_90 = (PropUtils *)0xffffffff;
    uVar3 = func_0x00e8e7f8(9);
    cRam0141cd04 = '\x01';
    *(undefined4 *)PTR_DAT_0127c378 = uVar3;
  }
  if (__this->m_Props == (System_Collections_Hashtable *)0x0) {
LAB_000e9066:
    pPStack_90 = (PropUtils *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    unaff_d8 = CONCAT44(method,method);
    pPStack_90 = (PropUtils *)0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x26);
    pPStack_90 = (PropUtils *)0xffffffff;
    iVar4 = (*(code *)*puStack_9c)(iStack_a0,key);
    if (iVar4 != 1) {
LAB_000e8fcc:
      fVar12 = (float)__Unwind_SjLj_Unregister(auStack_94);
      return fVar12;
    }
    if (__this->m_Props == (System_Collections_Hashtable *)0x0) goto LAB_000e9066;
    pPStack_90 = (PropUtils *)0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    pPStack_90 = (PropUtils *)0xffffffff;
    iVar4 = (*(code *)*puStack_9c)(iStack_a0,key);
    if (iVar4 == 0) goto LAB_000e8fcc;
    if (__this->m_Props == (System_Collections_Hashtable *)0x0) goto LAB_000e9066;
    __this = (PropUtils *)0xffffffff;
    pPStack_90 = (PropUtils *)0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x1e);
    pPStack_90 = (PropUtils *)0xffffffff;
    piVar5 = (int *)(*(code *)*puStack_9c)(iStack_a0,key);
    if (piVar5 != (int *)0x0) {
      if (*piVar5 == *(int *)PTR_DAT_0127c380) {
        pPStack_90 = (PropUtils *)0xffffffff;
        func_0x00e97d5c(&iStack_a0,3,piVar5);
        pPStack_90 = (PropUtils *)0xffffffff;
        pSVar6 = (System_String *)(*(code *)*puStack_9c)(iStack_a0);
        pPStack_90 = (PropUtils *)0xffffffff;
        System.Single::Parse((void *)0x0,pSVar6,(void *)0x0);
      }
      else {
        if (*(int *)(*piVar5 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c378 + 0x18)) {
          pPStack_90 = (PropUtils *)0xffffffff;
          piStack_a4 = piVar5;
          func_0x00e89e94(&iStack_a0);
          pPStack_90 = (PropUtils *)0x1;
          func_0x00e89b0c(iStack_a0);
          pPStack_90 = (PropUtils *)0x2;
          func_0x00e89944();
          piVar5 = piStack_a4;
          if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar10 = (int *)(iStack_a0 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar4 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar4 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar4 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
            }
          }
        }
        pPStack_90 = (PropUtils *)0xffffffff;
        func_0x00e91bd4(piVar5);
      }
      goto LAB_000e8fcc;
    }
  }
  pPStack_90 = __this;
  uVar13 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  aiStack_b8[0] = extraout_r2 << 4;
  aiStack_b8[1] = 0xe9077;
  puStack_11c = auStack_160;
  uVar11 = (uint)bRam0141cd08;
  puStack_12c = PTR____gxx_personality_sj0_0127c070;
  puStack_128 = &UNK_012590a0;
  puStack_120 = &UNK_000e9269;
  piStack_124 = aiStack_b8;
  uStack_110 = unaff_d8;
  __Unwind_SjLj_Register(auStack_144);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_140 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uStack_140 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd);
    bRam0141cd08 = 1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar7;
  }
  if (*(int *)(iVar4 + 8) == 0) {
LAB_000e92be:
    uStack_140 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar11 = 0xffffffff;
    uStack_140 = 0xffffffff;
    func_0x00e97d5c(&iStack_150,0x26);
    uStack_140 = 0xffffffff;
    iVar8 = (*(code *)*puStack_14c)(iStack_150,uVar3);
    if (iVar8 != 1) {
LAB_000e9226:
      fVar12 = (float)__Unwind_SjLj_Unregister(auStack_144);
      return fVar12;
    }
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e92be;
    uVar11 = 0xffffffff;
    uStack_140 = 0xffffffff;
    func_0x00e97d5c(&iStack_150,0x1e);
    uStack_140 = 0xffffffff;
    iVar8 = (*(code *)*puStack_14c)(iStack_150,uVar3);
    if (iVar8 == 0) goto LAB_000e9226;
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e92be;
    uVar11 = 0xffffffff;
    uStack_140 = 0xffffffff;
    func_0x00e97d5c(&iStack_150,0x1e);
    uStack_140 = 0xffffffff;
    piVar5 = (int *)(*(code *)*puStack_14c)(iStack_150,uVar3);
    if (piVar5 != (int *)0x0) {
      if (*piVar5 == *(int *)PTR_DAT_0127c380) {
        uStack_140 = 0xffffffff;
        func_0x00e97d5c(&iStack_150,3,piVar5);
        uStack_140 = 0xffffffff;
        pSVar6 = (System_String *)(*(code *)*puStack_14c)(iStack_150);
        uStack_140 = 0xffffffff;
        System.Int32::Parse((void *)0x0,pSVar6,(void *)0x0);
      }
      else {
        if (*(int *)(*piVar5 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c318 + 0x18)) {
          uStack_140 = 0xffffffff;
          piStack_154 = piVar5;
          func_0x00e89e94(&iStack_150);
          uStack_140 = 1;
          func_0x00e89b0c(iStack_150);
          uStack_140 = 2;
          func_0x00e89944();
          piVar5 = piStack_154;
          if ((undefined *)(iStack_150 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar10 = (int *)(iStack_150 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar4 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar4 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar4 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_150 + -0xc),auStack_148);
            }
          }
        }
        uStack_140 = 0xffffffff;
        func_0x00e91bd4(piVar5);
      }
      goto LAB_000e9226;
    }
  }
  uStack_140 = uVar11;
  uVar13 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  VectorShiftRightAccumulate(in_d16,extraout_d6,0x1c);
  uStack_164 = 0xe92cf;
  puStack_1cc = auStack_210;
  uVar11 = (uint)bRam0141cd0c;
  puStack_1dc = PTR____gxx_personality_sj0_0127c070;
  puStack_1d8 = &UNK_012590a8;
  puStack_1d0 = &UNK_000e94c9;
  ppiStack_1d4 = &piStack_168;
  uStack_1c0 = unaff_d8;
  piStack_168 = aiStack_b8;
  __Unwind_SjLj_Register(auStack_1f4);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    iStack_1f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    iStack_1f0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x2a);
    *(undefined4 *)PTR_DAT_0127c31c = uVar7;
    bRam0141cd0c = 1;
  }
  if (*(int *)(iVar4 + 8) == 0) {
LAB_000e951e:
    iStack_1f0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar11 = 0xffffffff;
    iStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&iStack_200,0x26);
    iStack_1f0 = 0xffffffff;
    uVar13 = (*(code *)*puStack_1fc)(iStack_200,uVar3);
    uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 != 1) {
LAB_000e9484:
      fVar12 = (float)__Unwind_SjLj_Unregister(auStack_1f4,uVar7);
      return fVar12;
    }
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e951e;
    uVar11 = 0xffffffff;
    iStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&iStack_200,0x1e);
    iStack_1f0 = 0xffffffff;
    uVar13 = (*(code *)*puStack_1fc)(iStack_200,uVar3);
    uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 == 0) goto LAB_000e9484;
    if (*(int *)(iVar4 + 8) == 0) goto LAB_000e951e;
    iVar4 = -1;
    iStack_1f0 = 0xffffffff;
    func_0x00e97d5c(&iStack_200,0x1e);
    iStack_1f0 = 0xffffffff;
    piVar5 = (int *)(*(code *)*puStack_1fc)(iStack_200,uVar3);
    uVar11 = 0;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 == *(int *)PTR_DAT_0127c380) {
        iStack_1f0 = 0xffffffff;
        func_0x00e97d5c(&iStack_200,3,piVar5);
        iStack_1f0 = 0xffffffff;
        pSVar6 = (System_String *)(*(code *)*puStack_1fc)(iStack_200);
        iStack_1f0 = 0xffffffff;
        lVar14 = System.Int64::Parse((void *)0x0,pSVar6,(void *)0x0);
        uVar7 = (undefined4)((ulonglong)lVar14 >> 0x20);
      }
      else {
        if (*(int *)(*piVar5 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c31c + 0x18)) {
          iStack_1f0 = 0xffffffff;
          piStack_204 = piVar5;
          func_0x00e89e94(&iStack_200);
          iStack_1f0 = 1;
          func_0x00e89b0c(iStack_200);
          iStack_1f0 = 2;
          func_0x00e89944();
          piVar5 = piStack_204;
          if ((undefined *)(iStack_200 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar10 = (int *)(iStack_200 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar4 = *piVar10;
              bVar1 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar1);
            *piVar10 = iVar4 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar4 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_200 + -0xc),auStack_1f8);
            }
          }
        }
        iStack_1f0 = 0xffffffff;
        func_0x00e91bd4(piVar5);
        uVar7 = extraout_r1;
      }
      goto LAB_000e9484;
    }
  }
  iStack_1f0 = iVar4;
  func_0x00e899f0();
  coprocessor_load(1,in_cr0,iVar4 + 0x58);
  iVar8 = extraout_r3 * 0x40;
  uStack_214 = 0xe952f;
  iStack_224 = iVar4;
  uStack_220 = uVar11;
  uStack_21c = uVar3;
  ppiStack_218 = &piStack_168;
  if (cRam0141cd10 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    cRam0141cd10 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  if (*(int *)(iVar8 + 8) != 0) {
    func_0x00e97d5c(&uStack_230,0x26);
    iVar4 = (*(code *)*puStack_22c)(uStack_230,extraout_r1_00);
    fVar12 = extraout_s0;
    if (iVar4 != 1) {
LAB_000e95d4:
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar12 = (float)func_0x00e97f1c();
      }
      return fVar12;
    }
    if (*(int *)(iVar8 + 8) != 0) {
      func_0x00e97d5c(&uStack_230,0x1e);
      iVar4 = (*(code *)*puStack_22c)(uStack_230,extraout_r1_00);
      fVar12 = extraout_s0_00;
      if (iVar4 == 0) goto LAB_000e95d4;
      if (*(int *)(iVar8 + 8) != 0) {
        func_0x00e97d5c(&uStack_230,0x1e);
        iVar4 = (*(code *)*puStack_22c)(uStack_230,extraout_r1_00);
        if (iVar4 != 0) {
          func_0x00e97d5c(&uStack_230,3);
          fVar12 = (float)(*(code *)*puStack_22c)(uStack_230);
          return fVar12;
        }
      }
    }
  }
  uVar13 = func_0x00e899f0();
  cVar2 = cRam0141cd14;
  iVar4 = (int)((ulonglong)uVar13 >> 0x20);
  __this_00 = (undefined4 *)uVar13;
  uStack_234 = 0xe9607;
  ppppiStack_2a4 = &pppiStack_238;
  puStack_29c = auStack_2e0;
  puStack_2ac = PTR____gxx_personality_sj0_0127c070;
  puStack_2a8 = &UNK_012590b0;
  puStack_2a0 = &UNK_000e97b1;
  uStack_290 = unaff_d8;
  pppiStack_238 = &ppiStack_218;
  __Unwind_SjLj_Register(auStack_2c4);
  if (cVar2 == '\0') {
    iStack_2c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x4d);
    *(undefined4 *)PTR_DAT_0127c894 = uVar3;
    cRam0141cd14 = '\x01';
  }
  if (*(int *)(iVar4 + 8) != 0) {
    iStack_2c0 = 0xffffffff;
    func_0x00e97d5c(&iStack_2d0,0x26);
    iStack_2c0 = 0xffffffff;
    iVar8 = (*(code *)*puStack_2cc)(iStack_2d0,extraout_r2_00);
    if (iVar8 != 1) {
LAB_000e9764:
      iStack_2c0 = 0xffffffff;
      UnityEngine.Vector2::get_zero(__this_00,(void *)0x0);
LAB_000e9770:
      fVar12 = (float)__Unwind_SjLj_Unregister(auStack_2c4);
      return fVar12;
    }
    if (*(int *)(iVar4 + 8) != 0) {
      iStack_2c0 = 0xffffffff;
      func_0x00e97d5c(&iStack_2d0,0x1e);
      iStack_2c0 = 0xffffffff;
      iVar8 = (*(code *)*puStack_2cc)(iStack_2d0,extraout_r2_00);
      if (iVar8 == 0) goto LAB_000e9764;
      if (*(int *)(iVar4 + 8) != 0) {
        iVar4 = -1;
        iStack_2c0 = 0xffffffff;
        func_0x00e97d5c(&iStack_2d0,0x1e);
        iStack_2c0 = 0xffffffff;
        piVar5 = (int *)(*(code *)*puStack_2cc)(iStack_2d0,extraout_r2_00);
        if (piVar5 != (int *)0x0) {
          if (*(int *)(*piVar5 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c894 + 0x18)) {
            iStack_2c0 = 0xffffffff;
            piStack_2d8 = piVar5;
            puStack_2d4 = __this_00;
            func_0x00e89e94(&iStack_2d0);
            iStack_2c0 = 1;
            func_0x00e89b0c(iStack_2d0);
            iStack_2c0 = 2;
            func_0x00e89944();
            __this_00 = puStack_2d4;
            piVar5 = piStack_2d8;
            if ((undefined *)(iStack_2d0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390)
            {
              piVar10 = (int *)(iStack_2d0 + -4);
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar10);
                iVar4 = *piVar10;
                bVar1 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar1);
              *piVar10 = iVar4 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar4 < 1) {
                __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_2d0 + -0xc),auStack_2c8);
              }
            }
          }
          iStack_2c0 = 0xffffffff;
          puVar9 = (undefined4 *)func_0x00e91bd4(piVar5);
          uVar3 = puVar9[1];
          *__this_00 = *puVar9;
          __this_00[1] = uVar3;
          goto LAB_000e9770;
        }
        goto LAB_000e9810;
      }
    }
  }
  iStack_2c0 = 0xffffffff;
  func_0x00e899f0();
LAB_000e9810:
  iStack_2c0 = iVar4;
  func_0x00e899f0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
