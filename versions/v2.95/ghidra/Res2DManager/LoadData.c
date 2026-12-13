// Res2DManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Il2CppObject* Res2DManager__LoadData (Il2CppObject* __this, System_IO_BinaryReader_o* br, int32_t nc, int32_t nClass, const MethodInfo* method);
// RVA 0xeeb84

/* WARNING: Possible PIC construction at 0x000f3020: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f3038: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f2f96: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f2fb0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f2f08: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f2f24: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f2e78: Changing call to branch */
/* WARNING: Possible PIC construction at 0x000f2e94: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x000f2e7c) */
/* WARNING: Removing unreachable block (ram,0x000f2e7e) */
/* WARNING: Removing unreachable block (ram,0x000f2e8e) */
/* WARNING: Removing unreachable block (ram,0x000f2f28) */
/* WARNING: Removing unreachable block (ram,0x000f2f34) */
/* WARNING: Removing unreachable block (ram,0x000f2f0c) */
/* WARNING: Removing unreachable block (ram,0x000f2f0e) */
/* WARNING: Removing unreachable block (ram,0x000f2f1e) */
/* WARNING: Removing unreachable block (ram,0x000f2fb4) */
/* WARNING: Removing unreachable block (ram,0x000f2fc0) */
/* WARNING: Removing unreachable block (ram,0x000f2f9a) */
/* WARNING: Removing unreachable block (ram,0x000f2f9c) */
/* WARNING: Removing unreachable block (ram,0x000f2faa) */
/* WARNING: Removing unreachable block (ram,0x000f303c) */
/* WARNING: Removing unreachable block (ram,0x000f3048) */
/* WARNING: Removing unreachable block (ram,0x000f3024) */
/* WARNING: Removing unreachable block (ram,0x000f3026) */
/* WARNING: Removing unreachable block (ram,0x000f3032) */
/* WARNING: Removing unreachable block (ram,0x000f2e98) */
/* WARNING: Removing unreachable block (ram,0x000f2ea4) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Res2DManager::LoadData
                 (void *__this,System_IO_BinaryReader *br,int nc,int nClass,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  System_Text_Encoding *pSVar3;
  void *pvVar4;
  int extraout_r1;
  undefined4 uVar5;
  int *piVar6;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  int iVar7;
  System_String *pSVar8;
  int *unaff_r5;
  undefined4 *******pppppppuVar9;
  int *unaff_r10;
  undefined4 **ppuVar10;
  undefined *puVar11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar12;
  undefined4 *puStackY_50;
  undefined4 uStackY_4c;
  undefined4 *puStackY_48;
  System_String *pSStackY_44;
  int *piStackY_40;
  int *piStackY_3c;
  undefined4 *******pppppppuStackY_38;
  undefined4 uStackY_34;
  void *in_stack_ffffffd0;
  undefined4 uStack_28;
  undefined4 ******ppppppuStack_24;
  
  pppppppuVar9 = (undefined4 *******)((int)register0x00000054 + -8);
  ppuVar10 = (undefined4 **)((int)register0x00000054 + -0x30);
  pSVar8 = (System_String *)0x141cd6c;
  if (cRam0141cd6c == '\0') {
    uVar2 = func_0x00e8e7f8(0x34);
    *(undefined4 *)PTR_DAT_0127c37c = uVar2;
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0x157);
    *(undefined4 *)PTR_DAT_0127d7c4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x158);
    *(undefined4 *)PTR_DAT_0127d874 = uVar2;
    uVar2 = func_0x00e8e7f8(0x159);
    *(undefined4 *)PTR_DAT_0127d7c8 = uVar2;
    uVar2 = func_0x00e8e7f8(0x15a);
    *(undefined4 *)PTR_DAT_0127d7c0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x15b);
    *(undefined4 *)PTR_DAT_0127d688 = uVar2;
    cRam0141cd6c = '\x01';
  }
  if (nc < 1) {
    if (br != (System_IO_BinaryReader *)0x0) {
      func_0x00e97d5c(&uStack_28,0x12,br);
      nc = (*(code *)*ppppppuStack_24)(uStack_28);
      if (nc < 1) {
        return (void *)0x0;
      }
      goto LAB_000f2c7c;
    }
  }
  else {
LAB_000f2c7c:
    switch(nClass) {
    case 0:
      uVar2 = *(undefined4 *)PTR_DAT_0127c37c;
      func_0x00e87108(uVar2);
      nClass = func_0x00e860a0(uVar2,nc);
      if (nc < 1) {
        return (int *)nClass;
      }
      unaff_r10 = (int *)(nClass + 0x10);
      unaff_r5 = (int *)0x0;
      piVar6 = (int *)nClass;
      pvVar4 = extraout_r2;
      while (pSVar8 = ReadUncode(piVar6,br,pvVar4), (int *)nClass != (int *)0x0) {
        piVar6 = *(int **)(nClass + 0xc);
        pvVar4 = extraout_r2_00;
        if (piVar6 <= unaff_r5) {
          func_0x00e89b48();
          piVar6 = (int *)func_0x00e89944();
          pvVar4 = extraout_r2_01;
        }
        if ((pSVar8 != (System_String *)0x0) &&
           (piVar6 = (int *)func_0x00e87760(*(undefined4 *)(*(int *)nClass + 0x18),pSVar8->klass),
           pvVar4 = extraout_r2_02, piVar6 == (int *)0x0)) goto code_r0x000f304e;
        unaff_r10[(int)unaff_r5] = (int)pSVar8;
        unaff_r5 = (int *)((int)unaff_r5 + 1);
        if (nc <= (int)unaff_r5) {
          return (int *)nClass;
        }
      }
      break;
    case 1:
      pSVar8 = *(System_String **)PTR_DAT_0127c75c;
      func_0x00e87108(pSVar8);
      nClass = func_0x00e860a0(pSVar8,nc);
      if (nc < 1) {
        return (int *)nClass;
      }
      if (br != (System_IO_BinaryReader *)0x0) {
        unaff_r5 = (int *)(nClass + 0x10);
        unaff_r10 = (int *)0x0;
        while( true ) {
          func_0x00e97d5c(&uStack_28,0x13,br);
          pSVar8 = (System_String *)(*(code *)*ppppppuStack_24)(uStack_28);
          if ((int *)nClass == (int *)0x0) break;
          if (*(int **)(nClass + 0xc) <= unaff_r10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r5[(int)unaff_r10] = (int)pSVar8;
          unaff_r10 = (int *)((int)unaff_r10 + 1);
          if (nc <= (int)unaff_r10) {
            return (int *)nClass;
          }
        }
      }
      break;
    case 2:
      pSVar8 = *(System_String **)PTR_DAT_0127d7c4;
      func_0x00e87108(pSVar8);
      nClass = func_0x00e860a0(pSVar8,nc);
      if (nc < 1) {
        return (int *)nClass;
      }
      if (br != (System_IO_BinaryReader *)0x0) {
        unaff_r5 = (int *)(nClass + 0x10);
        unaff_r10 = (int *)0x0;
        while( true ) {
          func_0x00e97d5c(&uStack_28,0x12,br);
          pSVar8 = (System_String *)(*(code *)*ppppppuStack_24)(uStack_28);
          if ((int *)nClass == (int *)0x0) break;
          if (*(int **)(nClass + 0xc) <= unaff_r10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(short *)((int)unaff_r5 + (int)unaff_r10 * 2) = (short)pSVar8;
          unaff_r10 = (int *)((int)unaff_r10 + 1);
          if (nc <= (int)unaff_r10) {
            return (int *)nClass;
          }
        }
      }
      break;
    case 3:
      pSVar8 = *(System_String **)PTR_DAT_0127ca38;
      func_0x00e87108(pSVar8);
      func_0x00e860a0(pSVar8,nc);
      if (br != (System_IO_BinaryReader *)0x0) {
        func_0x00e97d5c(&uStack_28,0xe,br);
        pvVar4 = (void *)(*(code *)*ppppppuStack_24)(uStack_28,nc);
        return pvVar4;
      }
      break;
    case 4:
      uVar2 = *(undefined4 *)PTR_DAT_0127d874;
      func_0x00e87108(uVar2);
      nClass = func_0x00e860a0(uVar2,nc);
      unaff_r10 = (int *)PTR_DAT_0127c37c;
      if (nc < 1) {
        return (int *)nClass;
      }
      unaff_r5 = (int *)0x0;
      pSVar8 = LoadData(&PTR_DAT_0127c37c,br,0,0,in_stack_ffffffd0);
      if ((int *)nClass == (int *)0x0) break;
      if (*(int *)(nClass + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uVar12 = CONCAT44(*unaff_r10,pSVar8);
      puVar11 = &UNK_000f2e7d;
      goto SUB_000f3138;
    case 5:
      uVar2 = *(undefined4 *)PTR_DAT_0127d7c8;
      func_0x00e87108(uVar2);
      nClass = func_0x00e860a0(uVar2,nc);
      unaff_r10 = (int *)PTR_DAT_0127c75c;
      if (nc < 1) {
        return (int *)nClass;
      }
      unaff_r5 = (int *)0x0;
      pSVar8 = LoadData(&PTR_DAT_0127c75c,br,0,1,in_stack_ffffffd0);
      if ((int *)nClass != (int *)0x0) {
        if (*(int *)(nClass + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar12 = CONCAT44(*unaff_r10,pSVar8);
        puVar11 = &UNK_000f2f0d;
        ppuVar10 = (undefined4 **)((int)register0x00000054 + -0x30);
        goto SUB_000f3138;
      }
      break;
    case 6:
      uVar2 = *(undefined4 *)PTR_DAT_0127d7c0;
      func_0x00e87108(uVar2);
      nClass = func_0x00e860a0(uVar2,nc);
      unaff_r10 = (int *)PTR_DAT_0127d7c4;
      if (nc < 1) {
        return (int *)nClass;
      }
      unaff_r5 = (int *)0x0;
      pSVar8 = LoadData(&PTR_DAT_0127d7c4,br,0,2,in_stack_ffffffd0);
      if ((int *)nClass != (int *)0x0) {
        if (*(int *)(nClass + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar12 = CONCAT44(*unaff_r10,pSVar8);
        puVar11 = &UNK_000f2f9b;
        ppuVar10 = (undefined4 **)((int)register0x00000054 + -0x30);
        goto SUB_000f3138;
      }
      break;
    case 7:
      uVar2 = *(undefined4 *)PTR_DAT_0127d688;
      func_0x00e87108(uVar2);
      nClass = func_0x00e860a0(uVar2,nc);
      unaff_r10 = (int *)PTR_DAT_0127ca38;
      if (nc < 1) {
        return (int *)nClass;
      }
      unaff_r5 = (int *)0x0;
      pSVar8 = LoadData(&PTR_DAT_0127ca38,br,0,3,in_stack_ffffffd0);
      if ((int *)nClass != (int *)0x0) {
        if (*(int *)(nClass + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar12 = CONCAT44(*unaff_r10,pSVar8);
        puVar11 = &UNK_000f3025;
        ppuVar10 = (undefined4 **)((int)register0x00000054 + -0x30);
        goto SUB_000f3138;
      }
      break;
    default:
      return (void *)0x0;
    }
    func_0x00e899f0();
code_r0x000f304e:
    func_0x00e89c8c();
    func_0x000eea40();
  }
  func_0x00e899f0();
  uStackY_34 = 0xf305b;
  pSStackY_44 = pSVar8;
  piStackY_40 = unaff_r5;
  piStackY_3c = (int *)nClass;
  pppppppuStackY_38 = pppppppuVar9;
  if (cRam0141cd74 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar2;
    cRam0141cd74 = '\x01';
  }
  pSVar8 = (System_String *)0x0;
  unaff_r5 = (int *)0x141cd74;
  if (extraout_r1 != 0) {
    func_0x00e97d5c(&uStackY_4c,0x12,extraout_r1);
    nClass = (*(code *)*puStackY_48)(uStackY_4c);
    uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar2);
    unaff_r5 = (int *)func_0x00e860a0(uVar2,nClass);
    func_0x00e97d5c(&uStackY_4c,10,extraout_r1);
    pSVar8 = (System_String *)*puStackY_48;
    puStackY_50 = puStackY_48;
    (*(code *)pSVar8)(uStackY_4c,unaff_r5,0,nClass);
    if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = System.Text.Encoding::get_Unicode((void *)0x0,(void *)0x0);
    if (pSVar3 != (System_Text_Encoding *)0x0) {
      func_0x00e97d5c(&uStackY_4c,0x16);
      pvVar4 = (void *)(*(code *)*puStackY_48)(uStackY_4c,unaff_r5);
      return pvVar4;
    }
  }
  puVar11 = (undefined *)0xf3139;
  uVar12 = func_0x00e899f0();
  pppppppuVar9 = &pppppppuStackY_38;
  ppuVar10 = &puStackY_50;
SUB_000f3138:
  uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
  piVar6 = (int *)uVar12;
  *(undefined **)((int)ppuVar10 + -4) = puVar11;
  *(undefined4 ********)((int)ppuVar10 + -8) = pppppppuVar9;
  *(int *)((int)ppuVar10 + -0xc) = nClass;
  *(int **)((int)ppuVar10 + -0x10) = unaff_r5;
  *(System_String **)((int)ppuVar10 + -0x14) = pSVar8;
  *(int *)((int)ppuVar10 + -0x18) = nc;
  *(int **)((int)ppuVar10 + -0x1c) = unaff_r10;
  *(System_IO_BinaryReader **)((int)ppuVar10 + -0x20) = br;
  *(undefined8 *)((int)ppuVar10 + -0x60) = unaff_d8;
  *(undefined8 *)((int)ppuVar10 + -0x58) = unaff_d9;
  *(undefined8 *)((int)ppuVar10 + -0x50) = unaff_d10;
  *(undefined8 *)((int)ppuVar10 + -0x48) = unaff_d11;
  *(undefined8 *)((int)ppuVar10 + -0x40) = unaff_d12;
  *(undefined8 *)((int)ppuVar10 + -0x38) = unaff_d13;
  *(undefined8 *)((int)ppuVar10 + -0x30) = unaff_d14;
  *(undefined8 *)((int)ppuVar10 + -0x28) = unaff_d15;
  *(undefined **)((int)ppuVar10 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)ppuVar10 + -0x78) = &UNK_01259930;
  *(undefined1 **)((int)ppuVar10 + -0x74) = (undefined1 *)((int)ppuVar10 + -8);
  *(undefined1 **)((int)ppuVar10 + -0x6c) = (undefined1 *)((int)ppuVar10 + -0xa0);
  *(undefined **)((int)ppuVar10 + -0x70) = &UNK_000f3217;
  __Unwind_SjLj_Register((undefined1 *)((int)ppuVar10 + -0x94));
  if (piVar6 != (int *)0x0) {
    *(undefined4 *)((int)ppuVar10 + -0x90) = 0xffffffff;
    pvVar4 = (void *)func_0x00e91ac4(piVar6,uVar2);
    if (pvVar4 != (void *)0x0) goto LAB_000f31d4;
    uVar5 = *(undefined4 *)(*piVar6 + 0x18);
    *(undefined4 *)((int)ppuVar10 + -0x90) = 0xffffffff;
    func_0x00e89e94((undefined1 *)((int)ppuVar10 + -0x9c),uVar5,uVar2);
    *(undefined4 *)((int)ppuVar10 + -0x90) = 1;
    func_0x00e89b0c(*(undefined4 *)((int)ppuVar10 + -0x9c));
    *(undefined4 *)((int)ppuVar10 + -0x90) = 2;
    func_0x00e89944();
    puVar11 = (undefined *)(*(int *)((int)ppuVar10 + -0x9c) + -0xc);
    if (puVar11 != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(*(int *)((int)ppuVar10 + -0x9c) + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar7 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE(puVar11,(undefined1 *)((int)ppuVar10 + -0x98));
      }
    }
  }
  pvVar4 = (void *)0x0;
LAB_000f31d4:
  __Unwind_SjLj_Unregister((undefined1 *)((int)ppuVar10 + -0x94));
  return pvVar4;
}
