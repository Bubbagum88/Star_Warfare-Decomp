// MiniJsonExtensions - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// System_String_o* MiniJsonExtensions__toJson (Il2CppObject* __this, System_Collections_Hashtable_o* obj, const MethodInfo* method);
// RVA 0x193c44

uint MiniJsonExtensions::toJson(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  char *pcVar14;
  undefined **ppuVar15;
  undefined2 *puVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined *puVar21;
  int *extraout_r1;
  int extraout_r2;
  int iVar22;
  int iVar23;
  int *unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  undefined1 auStack_d0 [16];
  int *piStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  undefined4 *puStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_18;
  
  if (cRam0141dc28 == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127e32c;
  }
  else {
    iVar17 = func_0x00e8e7f8(0x2d5);
    *(int *)PTR_DAT_0127e32c = iVar17;
    cRam0141dc28 = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141dbd8 == '\0') {
    uVar10 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar10;
    cRam0141dbd8 = '\x01';
  }
  iVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  System.Text.StringBuilder::_ctor(iVar17,2000,0);
  iVar11 = *(int *)PTR_DAT_0127e32c;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    iVar11 = func_0x00e97f1c();
  }
  uVar25 = MiniJSON::serializeValue(iVar11,param_2,iVar17);
  if ((int)uVar25 != 1) {
    return 0;
  }
  if (iVar17 != 0) {
    puVar21 = (undefined *)0x0;
    iVar11 = (int)register0x00000054 + -8;
    if (cRam01427008 == '\0') {
      unaff_r6 = (int *)0x1;
      uVar10 = func_0x00e8e7f8(1);
      puVar21 = PTR_DAT_0127c380;
      cRam01427008 = '\x01';
      *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    }
    puVar4 = PTR_DAT_0127c380;
    iVar23 = *(int *)(iVar17 + 8);
    if (iVar23 == 0) {
      iVar17 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar4;
      }
      return **(uint **)(iVar17 + 0x50);
    }
    if (*(uint *)(iVar17 + 0x10) != 0) {
      return *(uint *)(iVar17 + 0x10);
    }
    iVar18 = 0;
    if (*(int *)(iVar17 + 0xc) != 0) {
      puVar21 = (undefined *)System.String::get_Length(*(int *)(iVar17 + 0xc),0);
      iVar18 = *(int *)(iVar17 + 0xc);
      if (iVar23 < (int)puVar21 >> 1) {
        if (iVar18 != 0) {
          uVar19 = System.String::SubstringUnchecked(iVar18,0,*(undefined4 *)(iVar17 + 8),0);
          *(uint *)(iVar17 + 0x10) = uVar19;
          return uVar19;
        }
      }
      else {
        *(int *)(iVar17 + 0x10) = iVar18;
        if (iVar18 != 0) {
          System.String::InternalSetLength(iVar18,*(undefined4 *)(iVar17 + 8),0);
          return *(uint *)(iVar17 + 0xc);
        }
      }
    }
    uVar19 = func_0x00e899f0(iVar18,puVar21);
    uStack_18 = 0x5f18cb;
    *(undefined1 *)(uVar19 + 0x16) = 1;
    System.Security.Cryptography.AsymmetricAlgorithm::_ctor(uVar19,0);
    puVar24 = (undefined1 *)((int)register0x00000054 + -0x14);
    uVar10 = uStack_18;
    uVar26 = (ulonglong)uVar19;
    uVar3 = CONCAT44(unaff_r10,unaff_r11);
    do {
      uVar2 = uVar26;
      iVar22 = (int)(uVar2 >> 0x20);
      iVar18 = (int)uVar2;
      *(undefined4 *)(puVar24 + -4) = uVar10;
      *(int *)(puVar24 + -8) = iVar11;
      *(int **)(puVar24 + -0xc) = unaff_r6;
      *(int *)(puVar24 + -0x10) = iVar23;
      *(int *)(puVar24 + -0x14) = iVar17;
      *(int *)(puVar24 + -0x18) = (int)uVar3;
      *(int *)(puVar24 + -0x1c) = (int)(uVar3 >> 0x20);
      *(undefined4 *)(puVar24 + -0x20) = unaff_r8;
      puVar21 = (undefined *)0x1426c70;
      if (cRam01426c70 == '\0') {
        uVar10 = func_0x00e8e7f8(0x7ec);
        *(undefined4 *)PTR_DAT_0127facc = uVar10;
        uVar10 = func_0x00e8e7f8(0x7ed);
        *(undefined4 *)PTR_DAT_0127fad0 = uVar10;
        uVar10 = func_0x00e8e7f8(0xaa5);
        *(undefined4 *)PTR_DAT_01285ba0 = uVar10;
        uVar10 = func_0x00e8e7f8(0x976);
        *(undefined4 *)PTR_DAT_012845ec = uVar10;
        uVar10 = func_0x00e8e7f8(0x8e2);
        *(undefined4 *)PTR_DAT_0127fa68 = uVar10;
        uVar10 = func_0x00e8e7f8(0x872);
        *(undefined4 *)PTR_DAT_0127fb08 = uVar10;
        uVar10 = func_0x00e8e7f8(0x972);
        *(undefined4 *)PTR_DAT_01284088 = uVar10;
        uVar10 = func_0x00e8e864(0x45d);
        *(undefined4 *)PTR_DAT_01285b9c = uVar10;
        cRam01426c70 = '\x01';
      }
      uVar10 = *(undefined4 *)PTR_DAT_0127facc;
      func_0x00e87108(uVar10);
      unaff_r6 = (int *)func_0x00e860a0(uVar10,1);
      *(int **)(iVar18 + 0xc) = unaff_r6;
      puVar20 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
      System.Object::_ctor(puVar20,0);
      puVar20[2] = 0x4000;
      puVar20[3] = 0x180;
      puVar20[4] = 8;
      if (unaff_r6 == (int *)0x0) {
LAB_005f1ba6:
        func_0x00e899f0();
      }
      else {
        if (unaff_r6[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar20 == (undefined4 *)0x0) ||
           (iVar17 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*puVar20), iVar17 != 0)) {
          unaff_r6[4] = (int)puVar20;
          System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize(iVar18,0x400,0);
          uVar10 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize(iVar18);
          iVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
          Mono.Security.Cryptography.RSAManaged::_ctor(iVar17,uVar10,0);
          *(int *)(iVar18 + 0x18) = iVar17;
          puVar21 = *(undefined **)PTR_DAT_01285b9c;
          unaff_r6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
          Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                    (unaff_r6,iVar18,puVar21,0);
          puVar20 = (undefined4 *)0x0;
          if (iVar17 != 0) {
            Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(iVar17,unaff_r6,0);
            *(bool *)(iVar18 + 0x14) = iVar22 != 0;
            if (iVar22 == 0) {
              iVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
              System.Security.Cryptography.CspParameters::_ctor(iVar17,1,0);
              puVar21 = PTR_DAT_0127fb08;
              iVar11 = *(int *)PTR_DAT_0127fb08;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)puVar21;
              }
              if (**(char **)(iVar11 + 0x50) == '\0') {
LAB_005f1b7a:
                uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                uVar19 = Mono.Security.Cryptography.KeyPairPersistence::_ctor(uVar10,iVar17,0);
                *(undefined4 *)(iVar18 + 0x10) = uVar10;
                return uVar19;
              }
              puVar20 = (undefined4 *)0x0;
              if (iVar17 != 0) {
                uVar19 = System.Security.Cryptography.CspParameters::get_Flags(iVar17,0);
                System.Security.Cryptography.CspParameters::set_Flags(iVar17,uVar19 | 1,0);
                goto LAB_005f1b7a;
              }
            }
            else {
              puVar20 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
              Mono.Security.Cryptography.KeyPairPersistence::_ctor(puVar20,iVar22,0);
              *(undefined4 **)(iVar18 + 0x10) = puVar20;
              if (puVar20 != (undefined4 *)0x0) {
                Mono.Security.Cryptography.KeyPairPersistence::Load(puVar20,0);
                if (*(int *)(iVar18 + 0x10) != 0) {
                  iVar17 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                     (*(int *)(iVar18 + 0x10),0);
                  if (iVar17 == 0) {
                    return 0;
                  }
                  *(undefined1 *)(iVar18 + 0x15) = 1;
                  if (*(int *)(iVar18 + 0x10) != 0) {
                    uVar10 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                       (*(int *)(iVar18 + 0x10),0);
                    func_0x00e97d5c((int)puVar24 + -0x28,8,iVar18);
                    uVar19 = (*(code *)**(undefined4 **)(puVar24 + -0x24))
                                       (*(undefined4 *)(puVar24 + -0x28),uVar10);
                    return uVar19;
                  }
                }
              }
            }
          }
          func_0x00e899f0();
          goto LAB_005f1ba6;
        }
      }
      func_0x00e89c8c();
      uVar26 = func_0x005e8400();
      *(undefined4 *)(puVar24 + -0x2c) = 0x5f1bb3;
      *(int *)(puVar24 + -0x30) = (int)puVar24 + -8;
      *(undefined4 **)(puVar24 + -0x34) = puVar20;
      *(undefined **)(puVar24 + -0x38) = puVar21;
      *(undefined1 *)((int)uVar26 + 0x16) = 1;
      System.Security.Cryptography.AsymmetricAlgorithm::_ctor((int)uVar26,0);
      iVar17 = *(int *)(puVar24 + -0x38);
      iVar23 = *(int *)(puVar24 + -0x34);
      iVar11 = *(int *)(puVar24 + -0x30);
      uVar10 = *(undefined4 *)(puVar24 + -0x2c);
      puVar24 = puVar24 + -0x28;
      unaff_r8 = 0x400;
      uVar3 = uVar2;
    } while( true );
  }
  func_0x00e899f0(1,(int)((ulonglong)uVar25 >> 0x20));
  cVar9 = cRam0141dc1c;
  puStack_84 = &uStack_18;
  puStack_7c = auStack_d0;
  iStack_88 = iRam001961d4 + 0x195a76;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (uRam001961d8 | 1) + 0x195a92;
  uStack_18 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_a4);
  if (cVar9 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x1e);
    *(undefined4 *)PTR_DAT_0127c6c4 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x3cf);
    *(undefined4 *)PTR_DAT_0127e748 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x1ad);
    *(undefined4 *)PTR_DAT_0127d950 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x3d0);
    cRam0141dc1c = '\x01';
    *(undefined4 *)PTR_DAT_0127e74c = uVar10;
  }
  if (extraout_r1 == (int *)0x0) {
    if (extraout_r2 == 0) goto LAB_001961ca;
    ppuVar15 = &PTR_DAT_0127e748;
LAB_00195cbe:
    uStack_a0 = 0xffffffff;
    System.Text.StringBuilder::Append(extraout_r2,*(undefined4 *)*ppuVar15,0);
  }
  else {
    uStack_a0 = 0xffffffff;
    iVar17 = System.Object::GetType(extraout_r1,0);
    if (iVar17 == 0) {
LAB_001961c4:
      uStack_a0 = 0xffffffff;
      func_0x00e899f0();
LAB_001961ca:
      uStack_a0 = 0xffffffff;
      func_0x00e899f0();
      if (cRam0141dbdc == '\x01') {
        iVar17 = *(int *)PTR_DAT_0127e32c;
      }
      else {
        iVar17 = func_0x00e8e7f8(0x2d5);
        *(int *)PTR_DAT_0127e32c = iVar17;
        cRam0141dbdc = '\x01';
      }
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)PTR_DAT_0127e32c;
      }
      return (uint)(**(int **)(iVar17 + 0x50) == -1);
    }
    uStack_a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_b8,0x15);
    uStack_a0 = 0xffffffff;
    iVar17 = (*(code *)*puStack_b4)(uStack_b8);
    puVar8 = PTR_DAT_0127d284;
    puVar7 = PTR_DAT_0127c98c;
    puVar6 = PTR_DAT_0127c6c4;
    puVar5 = PTR_DAT_0127c640;
    puVar4 = PTR_DAT_0127c380;
    puVar21 = PTR_DAT_0127c1e8;
    iStack_bc = extraout_r2;
    if (iVar17 == 1) {
      uStack_a0 = 0xffffffff;
      piVar12 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
      uVar10 = *(undefined4 *)PTR_DAT_0127d288;
      uStack_a0 = 0xffffffff;
      iVar11 = func_0x00e91ac4(extraout_r1,uVar10);
      iVar17 = extraout_r2;
      if (iVar11 == 0) {
        uStack_a0 = 0xffffffff;
        piStack_c0 = piVar12;
        func_0x00e89e94(&iStack_b0,*(undefined4 *)(*extraout_r1 + 0x18),uVar10);
        uStack_a0 = 1;
        func_0x00e89b0c(iStack_b0);
        uStack_a0 = 2;
        func_0x00e89944();
        piVar12 = piStack_c0;
        if ((undefined *)(iStack_b0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar13 = (int *)(iStack_b0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar17 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar17 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar17 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_b0 + -0xc),&uStack_b8);
          }
        }
        iVar11 = 0;
        iVar17 = iStack_bc;
      }
      uStack_a0 = 0xffffffff;
      System.Collections.ArrayList::_ctor(piVar12,iVar11,0);
      piVar13 = *(int **)PTR_DAT_0127e32c;
      if (((*(byte *)((int)piVar13 + 0xad) & 1) != 0) && (piVar13[0x18] == 0)) {
        uStack_a0 = 0xffffffff;
        piVar13 = (int *)func_0x00e97f1c();
      }
LAB_00195ca4:
      uStack_a0 = 0xffffffff;
      MiniJSON::serializeArray(piVar13,piVar12,iVar17);
    }
    else {
      iVar11 = *extraout_r1;
      iVar17 = *(int *)PTR_DAT_0127c380;
      if (iVar11 == iVar17) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          uStack_a0 = 0xffffffff;
          func_0x00e97f1c();
          iVar17 = *(int *)puVar4;
        }
        iVar23 = extraout_r2;
        piVar12 = extraout_r1;
        if (*extraout_r1 != iVar17) {
          uStack_a0 = 0xffffffff;
          func_0x00e89e94(&iStack_ac,*(undefined4 *)(*extraout_r1 + 0x18));
          uStack_a0 = 3;
          func_0x00e89b0c(iStack_ac);
          uStack_a0 = 4;
          func_0x00e89944();
          if ((undefined *)(iStack_ac + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar12 = (int *)(iStack_ac + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar12);
              iVar17 = *piVar12;
              bVar1 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar1);
            *piVar12 = iVar17 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar17 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_ac + -0xc),&uStack_b8);
            }
          }
          piVar12 = (int *)0x0;
          iVar23 = iStack_bc;
        }
        iVar17 = -1;
      }
      else {
        if (iVar11 != *(int *)PTR_DAT_0127c640) {
          uVar19 = (uint)*(byte *)(iVar11 + 0xa8);
          iVar17 = *(int *)PTR_DAT_0127d284;
          if ((uVar19 < *(byte *)(iVar17 + 0xa8)) ||
             (*(int *)(*(int *)(iVar11 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) != iVar17)
             ) {
            iVar17 = *(int *)PTR_DAT_0127c6c4;
            if ((uVar19 < *(byte *)(iVar17 + 0xa8)) ||
               (*(int *)(*(int *)(iVar11 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) !=
                iVar17)) {
              iVar17 = *(int *)PTR_DAT_0127c98c;
              if ((*(byte *)(iVar17 + 0xa8) <= uVar19) &&
                 (*(int *)(*(int *)(iVar11 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) ==
                  iVar17)) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                  uStack_a0 = 0xffffffff;
                  func_0x00e97f1c();
                  iVar17 = *(int *)puVar7;
                }
                uStack_a0 = 0xffffffff;
                piVar13 = (int *)func_0x0019720c(extraout_r1,iVar17);
                piVar12 = piVar13;
                iVar17 = extraout_r2;
                goto LAB_00195ca4;
              }
              if (iVar11 == *(int *)PTR_DAT_0127c1e8) {
                uStack_a0 = 0xffffffff;
                pcVar14 = (char *)func_0x00e91bd4(extraout_r1);
                if (*pcVar14 != '\0') {
                  if (extraout_r2 == 0) goto LAB_001961ca;
                  ppuVar15 = &PTR_DAT_0127d950;
                  goto LAB_00195cbe;
                }
              }
              if (*extraout_r1 == *(int *)puVar21) {
                uStack_a0 = 0xffffffff;
                pcVar14 = (char *)func_0x00e91bd4(extraout_r1);
                if (*pcVar14 == '\0') {
                  if (extraout_r2 == 0) goto LAB_001961ca;
                  ppuVar15 = &PTR_DAT_0127e74c;
                  goto LAB_00195cbe;
                }
              }
              uStack_a0 = 0xffffffff;
              iVar17 = System.Object::GetType(extraout_r1,0);
              if (iVar17 == 0) goto LAB_001961c4;
              uStack_a0 = 0xffffffff;
              func_0x00e97d5c(&uStack_b8,0x1e);
              uStack_a0 = 0xffffffff;
              iVar17 = (*(code *)*puStack_b4)(uStack_b8);
              if (iVar17 != 1) {
                uVar19 = 0;
                goto LAB_00195ef2;
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                uStack_a0 = 0xffffffff;
                func_0x00e97f1c();
              }
              uStack_a0 = 0xffffffff;
              uVar25 = System.Convert::ToDouble(0,extraout_r1,0);
              iVar17 = *(int *)PTR_DAT_0127e32c;
              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                uStack_a0 = 0xffffffff;
                iVar17 = func_0x00e97f1c();
              }
              uStack_a0 = 0xffffffff;
              MiniJSON::serializeNumber
                        (iVar17,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20),extraout_r2);
            }
            else {
              if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                uStack_a0 = 0xffffffff;
                func_0x00e97f1c();
                iVar17 = *(int *)puVar6;
              }
              uStack_a0 = 0xffffffff;
              uVar10 = func_0x0019720c(extraout_r1,iVar17);
              uStack_a0 = 0xffffffff;
              MiniJSON::serializeDictionary(uVar10,uVar10,extraout_r2);
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
              uStack_a0 = 0xffffffff;
              func_0x00e97f1c();
              iVar17 = *(int *)puVar8;
            }
            uStack_a0 = 0xffffffff;
            uVar10 = func_0x0019720c(extraout_r1,iVar17);
            uStack_a0 = 0xffffffff;
            MiniJSON::serializeObject(uVar10,uVar10,extraout_r2);
          }
          goto LAB_00195ef0;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          uStack_a0 = 0xffffffff;
          func_0x00e97f1c();
          iVar11 = *(int *)puVar5;
        }
        iVar23 = extraout_r2;
        piVar12 = extraout_r1;
        if (*(int *)(*extraout_r1 + 0x18) != *(int *)(iVar11 + 0x18)) {
          uStack_a0 = 0xffffffff;
          piStack_c0 = extraout_r1;
          func_0x00e89e94(&iStack_a8);
          uStack_a0 = 5;
          func_0x00e89b0c(iStack_a8);
          uStack_a0 = 6;
          func_0x00e89944();
          piVar12 = piStack_c0;
          iVar23 = iStack_bc;
          if ((undefined *)(iStack_a8 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar13 = (int *)(iStack_a8 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar13);
              iVar17 = *piVar13;
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = iVar17 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar17 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a8 + -0xc),&uStack_b8);
            }
          }
        }
        uStack_a0 = 0xffffffff;
        puVar16 = (undefined2 *)func_0x00e91bd4(piVar12);
        uStack_a0 = 0xffffffff;
        piVar12 = (int *)System.Convert::ToString(0,*puVar16,0);
        iVar17 = *(int *)PTR_DAT_0127e32c;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          uStack_a0 = 0xffffffff;
          iVar17 = func_0x00e97f1c();
        }
      }
      uStack_a0 = 0xffffffff;
      MiniJSON::serializeString(iVar17,piVar12,iVar23);
    }
  }
LAB_00195ef0:
  uVar19 = 1;
LAB_00195ef2:
  __Unwind_SjLj_Unregister(auStack_a4);
  return uVar19;
}



// System_String_o* MiniJsonExtensions__toJson (Il2CppObject* __this, System_Collections_Generic_Dictionary_string__string__o* obj, const MethodInfo* method);
// RVA 0x193ca4

uint MiniJsonExtensions::toJson(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  char *pcVar14;
  undefined **ppuVar15;
  undefined2 *puVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined *puVar21;
  int *extraout_r1;
  int extraout_r2;
  int iVar22;
  int iVar23;
  int *unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  undefined1 auStack_d0 [16];
  int *piStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  undefined4 *puStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_18;
  
  if (cRam0141dc2c == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127e32c;
  }
  else {
    iVar17 = func_0x00e8e7f8(0x2d5);
    *(int *)PTR_DAT_0127e32c = iVar17;
    cRam0141dc2c = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141dbd8 == '\0') {
    uVar10 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar10;
    cRam0141dbd8 = '\x01';
  }
  iVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  System.Text.StringBuilder::_ctor(iVar17,2000,0);
  iVar11 = *(int *)PTR_DAT_0127e32c;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    iVar11 = func_0x00e97f1c();
  }
  uVar25 = MiniJSON::serializeValue(iVar11,param_2,iVar17);
  if ((int)uVar25 != 1) {
    return 0;
  }
  if (iVar17 != 0) {
    puVar21 = (undefined *)0x0;
    iVar11 = (int)register0x00000054 + -8;
    if (cRam01427008 == '\0') {
      unaff_r6 = (int *)0x1;
      uVar10 = func_0x00e8e7f8(1);
      puVar21 = PTR_DAT_0127c380;
      cRam01427008 = '\x01';
      *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    }
    puVar4 = PTR_DAT_0127c380;
    iVar23 = *(int *)(iVar17 + 8);
    if (iVar23 == 0) {
      iVar17 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)puVar4;
      }
      return **(uint **)(iVar17 + 0x50);
    }
    if (*(uint *)(iVar17 + 0x10) != 0) {
      return *(uint *)(iVar17 + 0x10);
    }
    iVar18 = 0;
    if (*(int *)(iVar17 + 0xc) != 0) {
      puVar21 = (undefined *)System.String::get_Length(*(int *)(iVar17 + 0xc),0);
      iVar18 = *(int *)(iVar17 + 0xc);
      if (iVar23 < (int)puVar21 >> 1) {
        if (iVar18 != 0) {
          uVar19 = System.String::SubstringUnchecked(iVar18,0,*(undefined4 *)(iVar17 + 8),0);
          *(uint *)(iVar17 + 0x10) = uVar19;
          return uVar19;
        }
      }
      else {
        *(int *)(iVar17 + 0x10) = iVar18;
        if (iVar18 != 0) {
          System.String::InternalSetLength(iVar18,*(undefined4 *)(iVar17 + 8),0);
          return *(uint *)(iVar17 + 0xc);
        }
      }
    }
    uVar19 = func_0x00e899f0(iVar18,puVar21);
    uStack_18 = 0x5f18cb;
    *(undefined1 *)(uVar19 + 0x16) = 1;
    System.Security.Cryptography.AsymmetricAlgorithm::_ctor(uVar19,0);
    puVar24 = (undefined1 *)((int)register0x00000054 + -0x14);
    uVar10 = uStack_18;
    uVar26 = (ulonglong)uVar19;
    uVar3 = CONCAT44(unaff_r10,unaff_r11);
    do {
      uVar2 = uVar26;
      iVar22 = (int)(uVar2 >> 0x20);
      iVar18 = (int)uVar2;
      *(undefined4 *)(puVar24 + -4) = uVar10;
      *(int *)(puVar24 + -8) = iVar11;
      *(int **)(puVar24 + -0xc) = unaff_r6;
      *(int *)(puVar24 + -0x10) = iVar23;
      *(int *)(puVar24 + -0x14) = iVar17;
      *(int *)(puVar24 + -0x18) = (int)uVar3;
      *(int *)(puVar24 + -0x1c) = (int)(uVar3 >> 0x20);
      *(undefined4 *)(puVar24 + -0x20) = unaff_r8;
      puVar21 = (undefined *)0x1426c70;
      if (cRam01426c70 == '\0') {
        uVar10 = func_0x00e8e7f8(0x7ec);
        *(undefined4 *)PTR_DAT_0127facc = uVar10;
        uVar10 = func_0x00e8e7f8(0x7ed);
        *(undefined4 *)PTR_DAT_0127fad0 = uVar10;
        uVar10 = func_0x00e8e7f8(0xaa5);
        *(undefined4 *)PTR_DAT_01285ba0 = uVar10;
        uVar10 = func_0x00e8e7f8(0x976);
        *(undefined4 *)PTR_DAT_012845ec = uVar10;
        uVar10 = func_0x00e8e7f8(0x8e2);
        *(undefined4 *)PTR_DAT_0127fa68 = uVar10;
        uVar10 = func_0x00e8e7f8(0x872);
        *(undefined4 *)PTR_DAT_0127fb08 = uVar10;
        uVar10 = func_0x00e8e7f8(0x972);
        *(undefined4 *)PTR_DAT_01284088 = uVar10;
        uVar10 = func_0x00e8e864(0x45d);
        *(undefined4 *)PTR_DAT_01285b9c = uVar10;
        cRam01426c70 = '\x01';
      }
      uVar10 = *(undefined4 *)PTR_DAT_0127facc;
      func_0x00e87108(uVar10);
      unaff_r6 = (int *)func_0x00e860a0(uVar10,1);
      *(int **)(iVar18 + 0xc) = unaff_r6;
      puVar20 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
      System.Object::_ctor(puVar20,0);
      puVar20[2] = 0x4000;
      puVar20[3] = 0x180;
      puVar20[4] = 8;
      if (unaff_r6 == (int *)0x0) {
LAB_005f1ba6:
        func_0x00e899f0();
      }
      else {
        if (unaff_r6[3] == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar20 == (undefined4 *)0x0) ||
           (iVar17 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*puVar20), iVar17 != 0)) {
          unaff_r6[4] = (int)puVar20;
          System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize(iVar18,0x400,0);
          uVar10 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize(iVar18);
          iVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
          Mono.Security.Cryptography.RSAManaged::_ctor(iVar17,uVar10,0);
          *(int *)(iVar18 + 0x18) = iVar17;
          puVar21 = *(undefined **)PTR_DAT_01285b9c;
          unaff_r6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
          Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                    (unaff_r6,iVar18,puVar21,0);
          puVar20 = (undefined4 *)0x0;
          if (iVar17 != 0) {
            Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(iVar17,unaff_r6,0);
            *(bool *)(iVar18 + 0x14) = iVar22 != 0;
            if (iVar22 == 0) {
              iVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
              System.Security.Cryptography.CspParameters::_ctor(iVar17,1,0);
              puVar21 = PTR_DAT_0127fb08;
              iVar11 = *(int *)PTR_DAT_0127fb08;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar11 = *(int *)puVar21;
              }
              if (**(char **)(iVar11 + 0x50) == '\0') {
LAB_005f1b7a:
                uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                uVar19 = Mono.Security.Cryptography.KeyPairPersistence::_ctor(uVar10,iVar17,0);
                *(undefined4 *)(iVar18 + 0x10) = uVar10;
                return uVar19;
              }
              puVar20 = (undefined4 *)0x0;
              if (iVar17 != 0) {
                uVar19 = System.Security.Cryptography.CspParameters::get_Flags(iVar17,0);
                System.Security.Cryptography.CspParameters::set_Flags(iVar17,uVar19 | 1,0);
                goto LAB_005f1b7a;
              }
            }
            else {
              puVar20 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
              Mono.Security.Cryptography.KeyPairPersistence::_ctor(puVar20,iVar22,0);
              *(undefined4 **)(iVar18 + 0x10) = puVar20;
              if (puVar20 != (undefined4 *)0x0) {
                Mono.Security.Cryptography.KeyPairPersistence::Load(puVar20,0);
                if (*(int *)(iVar18 + 0x10) != 0) {
                  iVar17 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                     (*(int *)(iVar18 + 0x10),0);
                  if (iVar17 == 0) {
                    return 0;
                  }
                  *(undefined1 *)(iVar18 + 0x15) = 1;
                  if (*(int *)(iVar18 + 0x10) != 0) {
                    uVar10 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                       (*(int *)(iVar18 + 0x10),0);
                    func_0x00e97d5c((int)puVar24 + -0x28,8,iVar18);
                    uVar19 = (*(code *)**(undefined4 **)(puVar24 + -0x24))
                                       (*(undefined4 *)(puVar24 + -0x28),uVar10);
                    return uVar19;
                  }
                }
              }
            }
          }
          func_0x00e899f0();
          goto LAB_005f1ba6;
        }
      }
      func_0x00e89c8c();
      uVar26 = func_0x005e8400();
      *(undefined4 *)(puVar24 + -0x2c) = 0x5f1bb3;
      *(int *)(puVar24 + -0x30) = (int)puVar24 + -8;
      *(undefined4 **)(puVar24 + -0x34) = puVar20;
      *(undefined **)(puVar24 + -0x38) = puVar21;
      *(undefined1 *)((int)uVar26 + 0x16) = 1;
      System.Security.Cryptography.AsymmetricAlgorithm::_ctor((int)uVar26,0);
      iVar17 = *(int *)(puVar24 + -0x38);
      iVar23 = *(int *)(puVar24 + -0x34);
      iVar11 = *(int *)(puVar24 + -0x30);
      uVar10 = *(undefined4 *)(puVar24 + -0x2c);
      puVar24 = puVar24 + -0x28;
      unaff_r8 = 0x400;
      uVar3 = uVar2;
    } while( true );
  }
  func_0x00e899f0(1,(int)((ulonglong)uVar25 >> 0x20));
  cVar9 = cRam0141dc1c;
  puStack_84 = &uStack_18;
  puStack_7c = auStack_d0;
  iStack_88 = iRam001961d4 + 0x195a76;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (uRam001961d8 | 1) + 0x195a92;
  uStack_18 = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_a4);
  if (cVar9 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x1e);
    *(undefined4 *)PTR_DAT_0127c6c4 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x3cf);
    *(undefined4 *)PTR_DAT_0127e748 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x1ad);
    *(undefined4 *)PTR_DAT_0127d950 = uVar10;
    uStack_a0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x3d0);
    cRam0141dc1c = '\x01';
    *(undefined4 *)PTR_DAT_0127e74c = uVar10;
  }
  if (extraout_r1 == (int *)0x0) {
    if (extraout_r2 == 0) goto LAB_001961ca;
    ppuVar15 = &PTR_DAT_0127e748;
LAB_00195cbe:
    uStack_a0 = 0xffffffff;
    System.Text.StringBuilder::Append(extraout_r2,*(undefined4 *)*ppuVar15,0);
  }
  else {
    uStack_a0 = 0xffffffff;
    iVar17 = System.Object::GetType(extraout_r1,0);
    if (iVar17 == 0) {
LAB_001961c4:
      uStack_a0 = 0xffffffff;
      func_0x00e899f0();
LAB_001961ca:
      uStack_a0 = 0xffffffff;
      func_0x00e899f0();
      if (cRam0141dbdc == '\x01') {
        iVar17 = *(int *)PTR_DAT_0127e32c;
      }
      else {
        iVar17 = func_0x00e8e7f8(0x2d5);
        *(int *)PTR_DAT_0127e32c = iVar17;
        cRam0141dbdc = '\x01';
      }
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)PTR_DAT_0127e32c;
      }
      return (uint)(**(int **)(iVar17 + 0x50) == -1);
    }
    uStack_a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_b8,0x15);
    uStack_a0 = 0xffffffff;
    iVar17 = (*(code *)*puStack_b4)(uStack_b8);
    puVar8 = PTR_DAT_0127d284;
    puVar7 = PTR_DAT_0127c98c;
    puVar6 = PTR_DAT_0127c6c4;
    puVar5 = PTR_DAT_0127c640;
    puVar4 = PTR_DAT_0127c380;
    puVar21 = PTR_DAT_0127c1e8;
    iStack_bc = extraout_r2;
    if (iVar17 == 1) {
      uStack_a0 = 0xffffffff;
      piVar12 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
      uVar10 = *(undefined4 *)PTR_DAT_0127d288;
      uStack_a0 = 0xffffffff;
      iVar11 = func_0x00e91ac4(extraout_r1,uVar10);
      iVar17 = extraout_r2;
      if (iVar11 == 0) {
        uStack_a0 = 0xffffffff;
        piStack_c0 = piVar12;
        func_0x00e89e94(&iStack_b0,*(undefined4 *)(*extraout_r1 + 0x18),uVar10);
        uStack_a0 = 1;
        func_0x00e89b0c(iStack_b0);
        uStack_a0 = 2;
        func_0x00e89944();
        piVar12 = piStack_c0;
        if ((undefined *)(iStack_b0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar13 = (int *)(iStack_b0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar13);
            iVar17 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar17 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar17 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_b0 + -0xc),&uStack_b8);
          }
        }
        iVar11 = 0;
        iVar17 = iStack_bc;
      }
      uStack_a0 = 0xffffffff;
      System.Collections.ArrayList::_ctor(piVar12,iVar11,0);
      piVar13 = *(int **)PTR_DAT_0127e32c;
      if (((*(byte *)((int)piVar13 + 0xad) & 1) != 0) && (piVar13[0x18] == 0)) {
        uStack_a0 = 0xffffffff;
        piVar13 = (int *)func_0x00e97f1c();
      }
LAB_00195ca4:
      uStack_a0 = 0xffffffff;
      MiniJSON::serializeArray(piVar13,piVar12,iVar17);
    }
    else {
      iVar11 = *extraout_r1;
      iVar17 = *(int *)PTR_DAT_0127c380;
      if (iVar11 == iVar17) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          uStack_a0 = 0xffffffff;
          func_0x00e97f1c();
          iVar17 = *(int *)puVar4;
        }
        iVar23 = extraout_r2;
        piVar12 = extraout_r1;
        if (*extraout_r1 != iVar17) {
          uStack_a0 = 0xffffffff;
          func_0x00e89e94(&iStack_ac,*(undefined4 *)(*extraout_r1 + 0x18));
          uStack_a0 = 3;
          func_0x00e89b0c(iStack_ac);
          uStack_a0 = 4;
          func_0x00e89944();
          if ((undefined *)(iStack_ac + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar12 = (int *)(iStack_ac + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar12);
              iVar17 = *piVar12;
              bVar1 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar1);
            *piVar12 = iVar17 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar17 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_ac + -0xc),&uStack_b8);
            }
          }
          piVar12 = (int *)0x0;
          iVar23 = iStack_bc;
        }
        iVar17 = -1;
      }
      else {
        if (iVar11 != *(int *)PTR_DAT_0127c640) {
          uVar19 = (uint)*(byte *)(iVar11 + 0xa8);
          iVar17 = *(int *)PTR_DAT_0127d284;
          if ((uVar19 < *(byte *)(iVar17 + 0xa8)) ||
             (*(int *)(*(int *)(iVar11 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) != iVar17)
             ) {
            iVar17 = *(int *)PTR_DAT_0127c6c4;
            if ((uVar19 < *(byte *)(iVar17 + 0xa8)) ||
               (*(int *)(*(int *)(iVar11 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) !=
                iVar17)) {
              iVar17 = *(int *)PTR_DAT_0127c98c;
              if ((*(byte *)(iVar17 + 0xa8) <= uVar19) &&
                 (*(int *)(*(int *)(iVar11 + 0x58) + (uint)*(byte *)(iVar17 + 0xa8) * 4 + -4) ==
                  iVar17)) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                  uStack_a0 = 0xffffffff;
                  func_0x00e97f1c();
                  iVar17 = *(int *)puVar7;
                }
                uStack_a0 = 0xffffffff;
                piVar13 = (int *)func_0x0019720c(extraout_r1,iVar17);
                piVar12 = piVar13;
                iVar17 = extraout_r2;
                goto LAB_00195ca4;
              }
              if (iVar11 == *(int *)PTR_DAT_0127c1e8) {
                uStack_a0 = 0xffffffff;
                pcVar14 = (char *)func_0x00e91bd4(extraout_r1);
                if (*pcVar14 != '\0') {
                  if (extraout_r2 == 0) goto LAB_001961ca;
                  ppuVar15 = &PTR_DAT_0127d950;
                  goto LAB_00195cbe;
                }
              }
              if (*extraout_r1 == *(int *)puVar21) {
                uStack_a0 = 0xffffffff;
                pcVar14 = (char *)func_0x00e91bd4(extraout_r1);
                if (*pcVar14 == '\0') {
                  if (extraout_r2 == 0) goto LAB_001961ca;
                  ppuVar15 = &PTR_DAT_0127e74c;
                  goto LAB_00195cbe;
                }
              }
              uStack_a0 = 0xffffffff;
              iVar17 = System.Object::GetType(extraout_r1,0);
              if (iVar17 == 0) goto LAB_001961c4;
              uStack_a0 = 0xffffffff;
              func_0x00e97d5c(&uStack_b8,0x1e);
              uStack_a0 = 0xffffffff;
              iVar17 = (*(code *)*puStack_b4)(uStack_b8);
              if (iVar17 != 1) {
                uVar19 = 0;
                goto LAB_00195ef2;
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                uStack_a0 = 0xffffffff;
                func_0x00e97f1c();
              }
              uStack_a0 = 0xffffffff;
              uVar25 = System.Convert::ToDouble(0,extraout_r1,0);
              iVar17 = *(int *)PTR_DAT_0127e32c;
              if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                uStack_a0 = 0xffffffff;
                iVar17 = func_0x00e97f1c();
              }
              uStack_a0 = 0xffffffff;
              MiniJSON::serializeNumber
                        (iVar17,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20),extraout_r2);
            }
            else {
              if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                uStack_a0 = 0xffffffff;
                func_0x00e97f1c();
                iVar17 = *(int *)puVar6;
              }
              uStack_a0 = 0xffffffff;
              uVar10 = func_0x0019720c(extraout_r1,iVar17);
              uStack_a0 = 0xffffffff;
              MiniJSON::serializeDictionary(uVar10,uVar10,extraout_r2);
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
              uStack_a0 = 0xffffffff;
              func_0x00e97f1c();
              iVar17 = *(int *)puVar8;
            }
            uStack_a0 = 0xffffffff;
            uVar10 = func_0x0019720c(extraout_r1,iVar17);
            uStack_a0 = 0xffffffff;
            MiniJSON::serializeObject(uVar10,uVar10,extraout_r2);
          }
          goto LAB_00195ef0;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          uStack_a0 = 0xffffffff;
          func_0x00e97f1c();
          iVar11 = *(int *)puVar5;
        }
        iVar23 = extraout_r2;
        piVar12 = extraout_r1;
        if (*(int *)(*extraout_r1 + 0x18) != *(int *)(iVar11 + 0x18)) {
          uStack_a0 = 0xffffffff;
          piStack_c0 = extraout_r1;
          func_0x00e89e94(&iStack_a8);
          uStack_a0 = 5;
          func_0x00e89b0c(iStack_a8);
          uStack_a0 = 6;
          func_0x00e89944();
          piVar12 = piStack_c0;
          iVar23 = iStack_bc;
          if ((undefined *)(iStack_a8 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar13 = (int *)(iStack_a8 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar13);
              iVar17 = *piVar13;
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = iVar17 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar17 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a8 + -0xc),&uStack_b8);
            }
          }
        }
        uStack_a0 = 0xffffffff;
        puVar16 = (undefined2 *)func_0x00e91bd4(piVar12);
        uStack_a0 = 0xffffffff;
        piVar12 = (int *)System.Convert::ToString(0,*puVar16,0);
        iVar17 = *(int *)PTR_DAT_0127e32c;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          uStack_a0 = 0xffffffff;
          iVar17 = func_0x00e97f1c();
        }
      }
      uStack_a0 = 0xffffffff;
      MiniJSON::serializeString(iVar17,piVar12,iVar23);
    }
  }
LAB_00195ef0:
  uVar19 = 1;
LAB_00195ef2:
  __Unwind_SjLj_Unregister(auStack_a4);
  return uVar19;
}



// System_Collections_ArrayList_o* MiniJsonExtensions__arrayListFromJson (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0x193d04

int * MiniJsonExtensions::arrayListFromJson(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  if (cRam0141dc30 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar1;
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141dc30 = '\x01';
  }
  iVar2 = *(int *)PTR_DAT_0127e32c;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    iVar2 = func_0x00e97f1c();
  }
  piVar3 = (int *)MiniJSON::jsonDecode(iVar2,param_2);
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127c98c + 0xa8);
    piVar4 = (int *)0x0;
    if ((uVar5 <= *(byte *)(*piVar3 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar3 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127c98c)) {
      piVar4 = piVar3;
    }
  }
  return piVar4;
}



// System_Collections_Hashtable_o* MiniJsonExtensions__hashtableFromJson (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0x193da8

int * MiniJsonExtensions::hashtableFromJson(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  if (cRam0141dc34 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar1;
    uVar1 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar1;
    cRam0141dc34 = '\x01';
  }
  iVar2 = *(int *)PTR_DAT_0127e32c;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    iVar2 = func_0x00e97f1c();
  }
  piVar3 = (int *)MiniJSON::jsonDecode(iVar2,param_2);
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    uVar5 = (uint)*(byte *)(*(int *)PTR_DAT_0127d284 + 0xa8);
    piVar4 = (int *)0x0;
    if ((uVar5 <= *(byte *)(*piVar3 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar3 + 0x58) + uVar5 * 4 + -4) == *(int *)PTR_DAT_0127d284)) {
      piVar4 = piVar3;
    }
  }
  return piVar4;
}



