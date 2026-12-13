// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool MiniJSON__serializeValue (Il2CppObject* __this, Il2CppObject* value, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x191a3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MiniJSON::serializeValue
               (void *__this,void *value,System_Text_StringBuilder *builder,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  undefined4 uVar8;
  System_Type *pSVar9;
  int iVar10;
  System_Collections_ArrayList *__this_00;
  void *pvVar11;
  System_Collections_ArrayList *__this_01;
  uint uVar12;
  char *pcVar13;
  undefined **ppuVar14;
  ushort *puVar15;
  System_Text_StringBuilder *builder_00;
  void *method_00;
  int *piVar16;
  void *pvVar17;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_01;
  void *method_02;
  void *extraout_r3_05;
  void *extraout_r3_06;
  bool bVar18;
  undefined4 extraout_s0;
  double number;
  undefined4 extraout_s1;
  undefined1 auStack_c0 [16];
  System_Collections_ArrayList *pSStack_b0;
  System_Text_StringBuilder *pSStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar7 = cRam0141dc1c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_c0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a618;
  puStack_70 = &UNK_0019610f;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar7 == '\0') {
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x1e);
    *(undefined4 *)PTR_DAT_0127c6c4 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x3cf);
    *(undefined4 *)PTR_DAT_0127e748 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x1ad);
    *(undefined4 *)PTR_DAT_0127d950 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x3d0);
    cRam0141dc1c = '\x01';
    *(undefined4 *)PTR_DAT_0127e74c = uVar8;
  }
  if (value == (void *)0x0) {
    if (builder == (System_Text_StringBuilder *)0x0) goto LAB_001961ca;
    ppuVar14 = &PTR_DAT_0127e748;
LAB_00195cbe:
    uStack_90 = 0xffffffff;
    System.Text.StringBuilder::Append(builder,*(System_String **)*ppuVar14,(void *)0x0);
  }
  else {
    uStack_90 = 0xffffffff;
    pSVar9 = System.Object::GetType(value,(void *)0x0);
    if (pSVar9 == (System_Type *)0x0) {
LAB_001961c4:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
LAB_001961ca:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      if (cRam0141dbdc == '\x01') {
        iVar10 = *(int *)PTR_DAT_0127e32c;
      }
      else {
        iVar10 = func_0x00e8e7f8(0x2d5);
        *(int *)PTR_DAT_0127e32c = iVar10;
        cRam0141dbdc = '\x01';
      }
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)PTR_DAT_0127e32c;
      }
      return **(int **)(iVar10 + 0x50) == -1;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,0x15);
    uStack_90 = 0xffffffff;
    iVar10 = (*(code *)*puStack_a4)(uStack_a8);
    puVar6 = PTR_DAT_0127d284;
    puVar5 = PTR_DAT_0127c98c;
    puVar4 = PTR_DAT_0127c6c4;
    puVar3 = PTR_DAT_0127c640;
    puVar2 = PTR_DAT_0127c380;
    puVar1 = PTR_DAT_0127c1e8;
    if (iVar10 == 1) {
      uStack_90 = 0xffffffff;
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
      uVar8 = *(undefined4 *)PTR_DAT_0127d288;
      uStack_90 = 0xffffffff;
      pvVar11 = (void *)func_0x00e91ac4(value,uVar8);
      if (pvVar11 == (void *)0x0) {
        uStack_90 = 0xffffffff;
        pSStack_b0 = __this_00;
        pSStack_ac = builder;
        func_0x00e89e94(&iStack_a0,*(undefined4 *)(*(int *)value + 0x18),uVar8);
        uStack_90 = 1;
        func_0x00e89b0c(iStack_a0);
        uStack_90 = 2;
        func_0x00e89944();
        builder = pSStack_ac;
        __this_00 = pSStack_b0;
        if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar16 = (int *)(iStack_a0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar16);
            iVar10 = *piVar16;
            bVar18 = (bool)hasExclusiveAccess(piVar16);
          } while (!bVar18);
          *piVar16 = iVar10 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar10 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),&uStack_a8);
          }
        }
        pvVar11 = (void *)0x0;
      }
      uStack_90 = 0xffffffff;
      System.Collections.ArrayList::_ctor(__this_00,pvVar11,(void *)0x0);
      __this_01 = *(System_Collections_ArrayList **)PTR_DAT_0127e32c;
      pvVar11 = extraout_r3;
      if ((((uint)__this_01[8]._items & 0x100) != 0) && (__this_01[4]._version == 0)) {
        uStack_90 = 0xffffffff;
        __this_01 = (System_Collections_ArrayList *)func_0x00e97f1c();
        pvVar11 = extraout_r3_00;
      }
LAB_00195ca4:
      uStack_90 = 0xffffffff;
      serializeArray(__this_01,__this_00,builder,pvVar11);
    }
    else {
      pvVar11 = *(void **)value;
      pvVar17 = *(void **)PTR_DAT_0127c380;
      if (pvVar11 == pvVar17) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          uStack_90 = 0xffffffff;
          func_0x00e97f1c();
          pvVar17 = *(void **)puVar2;
          pvVar11 = extraout_r3_01;
        }
        if (*(void **)value != pvVar17) {
          uStack_90 = 0xffffffff;
          pSStack_ac = builder;
          func_0x00e89e94(&iStack_9c,*(undefined4 *)((int)*(void **)value + 0x18));
          uStack_90 = 3;
          func_0x00e89b0c(iStack_9c);
          uStack_90 = 4;
          func_0x00e89944();
          builder = pSStack_ac;
          pvVar11 = extraout_r3_02;
          if ((undefined *)(iStack_9c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar16 = (int *)(iStack_9c + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar16);
              iVar10 = *piVar16;
              pvVar11 = (void *)(iVar10 + -1);
              bVar18 = (bool)hasExclusiveAccess(piVar16);
            } while (!bVar18);
            *piVar16 = (int)pvVar11;
            DataMemoryBarrier(0x1b);
            if (iVar10 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_9c + -0xc),&uStack_a8);
              pvVar11 = extraout_r3_06;
            }
          }
          value = (System_String *)0x0;
        }
        pvVar17 = (void *)0xffffffff;
      }
      else {
        if (pvVar11 != *(void **)PTR_DAT_0127c640) {
          uVar12 = (uint)*(byte *)((int)pvVar11 + 0xa8);
          iVar10 = *(int *)PTR_DAT_0127d284;
          if ((uVar12 < *(byte *)(iVar10 + 0xa8)) ||
             (*(int *)(*(int *)((int)pvVar11 + 0x58) + (uint)*(byte *)(iVar10 + 0xa8) * 4 + -4) !=
              iVar10)) {
            iVar10 = *(int *)PTR_DAT_0127c6c4;
            if ((uVar12 < *(byte *)(iVar10 + 0xa8)) ||
               (*(int *)(*(int *)((int)pvVar11 + 0x58) + (uint)*(byte *)(iVar10 + 0xa8) * 4 + -4) !=
                iVar10)) {
              iVar10 = *(int *)PTR_DAT_0127c98c;
              if ((*(byte *)(iVar10 + 0xa8) <= uVar12) &&
                 (*(int *)(*(int *)((int)pvVar11 + 0x58) + (uint)*(byte *)(iVar10 + 0xa8) * 4 + -4)
                  == iVar10)) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                  uStack_90 = 0xffffffff;
                  func_0x00e97f1c();
                  iVar10 = *(int *)puVar5;
                }
                uStack_90 = 0xffffffff;
                __this_01 = (System_Collections_ArrayList *)func_0x0019720c(value,iVar10);
                __this_00 = __this_01;
                pvVar11 = extraout_r3_05;
                goto LAB_00195ca4;
              }
              if (pvVar11 == *(void **)PTR_DAT_0127c1e8) {
                uStack_90 = 0xffffffff;
                pcVar13 = (char *)func_0x00e91bd4(value);
                if (*pcVar13 != '\0') {
                  if (builder == (System_Text_StringBuilder *)0x0) goto LAB_001961ca;
                  ppuVar14 = &PTR_DAT_0127d950;
                  goto LAB_00195cbe;
                }
              }
              if (*(int *)value == *(int *)puVar1) {
                uStack_90 = 0xffffffff;
                pcVar13 = (char *)func_0x00e91bd4(value);
                if (*pcVar13 == '\0') {
                  if (builder == (System_Text_StringBuilder *)0x0) goto LAB_001961ca;
                  ppuVar14 = &PTR_DAT_0127e74c;
                  goto LAB_00195cbe;
                }
              }
              uStack_90 = 0xffffffff;
              pSVar9 = System.Object::GetType(value,(void *)0x0);
              if (pSVar9 == (System_Type *)0x0) goto LAB_001961c4;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_a8,0x1e);
              uStack_90 = 0xffffffff;
              iVar10 = (*(code *)*puStack_a4)(uStack_a8);
              if (iVar10 != 1) {
                bVar18 = false;
                goto LAB_00195ef2;
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                uStack_90 = 0xffffffff;
                func_0x00e97f1c();
              }
              uStack_90 = 0xffffffff;
              number = System.Convert::ToDouble((void *)0x0,value,(void *)0x0);
              pvVar11 = *(void **)PTR_DAT_0127e32c;
              if (((*(byte *)((int)pvVar11 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar11 + 0x60) == 0)) {
                uStack_90 = 0xffffffff;
                pvVar11 = (void *)func_0x00e97f1c();
                number = (double)CONCAT44(extraout_s1,extraout_s0);
              }
              uStack_90 = 0xffffffff;
              serializeNumber(pvVar11,number,builder_00,method_00);
            }
            else {
              if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                uStack_90 = 0xffffffff;
                func_0x00e97f1c();
                iVar10 = *(int *)puVar4;
              }
              uStack_90 = 0xffffffff;
              pvVar11 = (void *)func_0x0019720c(value,iVar10);
              uStack_90 = 0xffffffff;
              serializeDictionary(pvVar11,pvVar11,builder,method_02);
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
              uStack_90 = 0xffffffff;
              func_0x00e97f1c();
              iVar10 = *(int *)puVar6;
            }
            uStack_90 = 0xffffffff;
            pvVar11 = (void *)func_0x0019720c(value,iVar10);
            uStack_90 = 0xffffffff;
            serializeObject(pvVar11,pvVar11,builder,method_01);
          }
          goto LAB_00195ef0;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          uStack_90 = 0xffffffff;
          func_0x00e97f1c();
          pvVar11 = *(void **)puVar3;
        }
        if (*(int *)(*(int *)value + 0x18) != *(int *)((int)pvVar11 + 0x18)) {
          uStack_90 = 0xffffffff;
          pSStack_b0 = value;
          pSStack_ac = builder;
          func_0x00e89e94(&iStack_98);
          uStack_90 = 5;
          func_0x00e89b0c(iStack_98);
          uStack_90 = 6;
          func_0x00e89944();
          builder = pSStack_ac;
          value = pSStack_b0;
          if ((undefined *)(iStack_98 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar16 = (int *)(iStack_98 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar16);
              iVar10 = *piVar16;
              bVar18 = (bool)hasExclusiveAccess(piVar16);
            } while (!bVar18);
            *piVar16 = iVar10 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar10 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_98 + -0xc),&uStack_a8);
            }
          }
        }
        uStack_90 = 0xffffffff;
        puVar15 = (ushort *)func_0x00e91bd4(value);
        uStack_90 = 0xffffffff;
        value = System.Convert::ToString((void *)0x0,*puVar15,(void *)0x0);
        pvVar17 = *(void **)PTR_DAT_0127e32c;
        pvVar11 = extraout_r3_03;
        if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0)) {
          uStack_90 = 0xffffffff;
          pvVar17 = (void *)func_0x00e97f1c();
          pvVar11 = extraout_r3_04;
        }
      }
      uStack_90 = 0xffffffff;
      serializeString(pvVar17,value,builder,pvVar11);
    }
  }
LAB_00195ef0:
  bVar18 = true;
LAB_00195ef2:
  __Unwind_SjLj_Unregister(auStack_94);
  return bVar18;
}
