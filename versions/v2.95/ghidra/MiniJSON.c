// MiniJSON - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MiniJSON___ctor (MiniJSON_o* __this, const MethodInfo* method);
// RVA 0x191590

void MiniJSON::_ctor(void)

{
  return;
}



// void MiniJSON___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x191598

void MiniJSON::_cctor(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (cRam0141dbd0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar3;
    iVar2 = func_0x00e8e7f8(1);
    cRam0141dbd0 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  puVar1 = PTR_DAT_0127e32c;
  puVar4 = *(undefined4 **)(*(int *)PTR_DAT_0127e32c + 0x50);
  *puVar4 = 0xffffffff;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    puVar4 = *(undefined4 **)(*(int *)puVar1 + 0x50);
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  puVar4[1] = **(undefined4 **)(iVar2 + 0x50);
  return;
}



// Il2CppObject* MiniJSON__jsonDecode (Il2CppObject* __this, System_String_o* json, const MethodInfo* method);
// RVA 0x19162c

undefined4 MiniJSON::jsonDecode(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_1c [4];
  undefined4 uStack_18;
  
  if (cRam0141dbd4 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127e32c;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x2d5);
    *(int *)PTR_DAT_0127e32c = iVar3;
    cRam0141dbd4 = '\x01';
  }
  uStack_18 = 0;
  acStack_1c[0] = '\0';
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127e32c;
  }
  uVar4 = 0;
  *(int *)(*(int *)(iVar3 + 0x50) + 4) = param_2;
  if (param_2 != 0) {
    uVar4 = System.String::ToCharArray(param_2,0);
    puVar1 = PTR_DAT_0127e32c;
    uStack_18 = 0;
    acStack_1c[0] = '\x01';
    iVar3 = *(int *)PTR_DAT_0127e32c;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    uVar4 = parseValue(iVar3,uVar4,&uStack_18,acStack_1c);
    uVar2 = uStack_18;
    if (acStack_1c[0] == '\0') {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      **(undefined4 **)(iVar3 + 0x50) = uVar2;
    }
    else {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      **(undefined4 **)(iVar3 + 0x50) = 0xffffffff;
    }
  }
  return uVar4;
}



// Il2CppObject* MiniJSON__parseValue (Il2CppObject* __this, System_Char_array* json, int32_t* index, bool* success, const MethodInfo* method);
// RVA 0x191728

undefined4
MiniJSON::parseValue(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined8 uStack_20;
  
  if (cRam0141dbf0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar2;
    uVar2 = func_0x00e8e7f8(0x2d6);
    *(undefined4 *)PTR_DAT_0127e1f0 = uVar2;
    uVar2 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3c5);
    *(undefined4 *)PTR_DAT_0127e720 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3c6);
    *(undefined4 *)PTR_DAT_0127e724 = uVar2;
    cRam0141dbf0 = '\x01';
  }
  puVar1 = PTR_DAT_0127e32c;
  iVar3 = *(int *)PTR_DAT_0127e32c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    iVar3 = func_0x00e97f1c();
  }
  uVar2 = lookAhead(iVar3,param_2,*param_3);
  switch(uVar2) {
  case 1:
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    uVar2 = parseObject(iVar3,param_2,param_3);
    break;
  default:
    uVar2 = 0;
    *param_4 = 0;
    break;
  case 3:
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    uVar2 = parseArray(iVar3,param_2,param_3);
    break;
  case 7:
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    uVar2 = parseString(iVar3,param_2,param_3);
    break;
  case 8:
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    uStack_20 = parseNumber(iVar3,param_2,param_3);
    uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e1f0,&uStack_20);
    break;
  case 9:
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    nextToken(iVar3,param_2,param_3);
    puVar1 = PTR_DAT_0127c1e8;
    if (((*(byte *)(*(int *)PTR_DAT_0127c1e8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1e8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    auStack_24[0] = System.Boolean::Parse(0,*(undefined4 *)PTR_DAT_0127e720,0);
    uVar2 = func_0x00e91990(*(undefined4 *)puVar1,auStack_24);
    break;
  case 10:
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    nextToken(iVar3,param_2,param_3);
    puVar1 = PTR_DAT_0127c1e8;
    if (((*(byte *)(*(int *)PTR_DAT_0127c1e8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1e8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    auStack_28[0] = System.Boolean::Parse(0,*(undefined4 *)PTR_DAT_0127e724,0);
    uVar2 = func_0x00e91990(*(undefined4 *)puVar1,auStack_28);
    break;
  case 0xb:
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      iVar3 = func_0x00e97f1c();
    }
    nextToken(iVar3,param_2,param_3);
    uVar2 = 0;
  }
  return uVar2;
}



// System_String_o* MiniJSON__jsonEncode (Il2CppObject* __this, Il2CppObject* json, const MethodInfo* method);
// RVA 0x191994

uint MiniJSON::jsonEncode(undefined4 param_1,undefined4 param_2)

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
  int iVar12;
  int *piVar13;
  int *piVar14;
  char *pcVar15;
  undefined **ppuVar16;
  undefined2 *puVar17;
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
  
  if (cRam0141dbd8 == '\0') {
    uVar10 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar10;
    cRam0141dbd8 = '\x01';
  }
  iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
  System.Text.StringBuilder::_ctor(iVar11,2000,0);
  iVar12 = *(int *)PTR_DAT_0127e32c;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    iVar12 = func_0x00e97f1c();
  }
  uVar25 = serializeValue(iVar12,param_2,iVar11);
  if ((int)uVar25 != 1) {
    return 0;
  }
  if (iVar11 != 0) {
    puVar21 = (undefined *)0x0;
    iVar12 = (int)register0x00000054 + -8;
    if (cRam01427008 == '\0') {
      unaff_r6 = (int *)0x1;
      uVar10 = func_0x00e8e7f8(1);
      puVar21 = PTR_DAT_0127c380;
      cRam01427008 = '\x01';
      *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    }
    puVar4 = PTR_DAT_0127c380;
    iVar23 = *(int *)(iVar11 + 8);
    if (iVar23 == 0) {
      iVar11 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar4;
      }
      return **(uint **)(iVar11 + 0x50);
    }
    if (*(uint *)(iVar11 + 0x10) != 0) {
      return *(uint *)(iVar11 + 0x10);
    }
    iVar18 = 0;
    if (*(int *)(iVar11 + 0xc) != 0) {
      puVar21 = (undefined *)System.String::get_Length(*(int *)(iVar11 + 0xc),0);
      iVar18 = *(int *)(iVar11 + 0xc);
      if (iVar23 < (int)puVar21 >> 1) {
        if (iVar18 != 0) {
          uVar19 = System.String::SubstringUnchecked(iVar18,0,*(undefined4 *)(iVar11 + 8),0);
          *(uint *)(iVar11 + 0x10) = uVar19;
          return uVar19;
        }
      }
      else {
        *(int *)(iVar11 + 0x10) = iVar18;
        if (iVar18 != 0) {
          System.String::InternalSetLength(iVar18,*(undefined4 *)(iVar11 + 8),0);
          return *(uint *)(iVar11 + 0xc);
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
      *(int *)(puVar24 + -8) = iVar12;
      *(int **)(puVar24 + -0xc) = unaff_r6;
      *(int *)(puVar24 + -0x10) = iVar23;
      *(int *)(puVar24 + -0x14) = iVar11;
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
           (iVar11 = func_0x00e87760(*(undefined4 *)(*unaff_r6 + 0x18),*puVar20), iVar11 != 0)) {
          unaff_r6[4] = (int)puVar20;
          System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize(iVar18,0x400,0);
          uVar10 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize(iVar18);
          iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
          Mono.Security.Cryptography.RSAManaged::_ctor(iVar11,uVar10,0);
          *(int *)(iVar18 + 0x18) = iVar11;
          puVar21 = *(undefined **)PTR_DAT_01285b9c;
          unaff_r6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
          Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                    (unaff_r6,iVar18,puVar21,0);
          puVar20 = (undefined4 *)0x0;
          if (iVar11 != 0) {
            Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(iVar11,unaff_r6,0);
            *(bool *)(iVar18 + 0x14) = iVar22 != 0;
            if (iVar22 == 0) {
              iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
              System.Security.Cryptography.CspParameters::_ctor(iVar11,1,0);
              puVar21 = PTR_DAT_0127fb08;
              iVar12 = *(int *)PTR_DAT_0127fb08;
              if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar12 = *(int *)puVar21;
              }
              if (**(char **)(iVar12 + 0x50) == '\0') {
LAB_005f1b7a:
                uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                uVar19 = Mono.Security.Cryptography.KeyPairPersistence::_ctor(uVar10,iVar11,0);
                *(undefined4 *)(iVar18 + 0x10) = uVar10;
                return uVar19;
              }
              puVar20 = (undefined4 *)0x0;
              if (iVar11 != 0) {
                uVar19 = System.Security.Cryptography.CspParameters::get_Flags(iVar11,0);
                System.Security.Cryptography.CspParameters::set_Flags(iVar11,uVar19 | 1,0);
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
                  iVar11 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                     (*(int *)(iVar18 + 0x10),0);
                  if (iVar11 == 0) {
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
      iVar11 = *(int *)(puVar24 + -0x38);
      iVar23 = *(int *)(puVar24 + -0x34);
      iVar12 = *(int *)(puVar24 + -0x30);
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
    ppuVar16 = &PTR_DAT_0127e748;
LAB_00195cbe:
    uStack_a0 = 0xffffffff;
    System.Text.StringBuilder::Append(extraout_r2,*(undefined4 *)*ppuVar16,0);
  }
  else {
    uStack_a0 = 0xffffffff;
    iVar11 = System.Object::GetType(extraout_r1,0);
    if (iVar11 == 0) {
LAB_001961c4:
      uStack_a0 = 0xffffffff;
      func_0x00e899f0();
LAB_001961ca:
      uStack_a0 = 0xffffffff;
      func_0x00e899f0();
      if (cRam0141dbdc == '\x01') {
        iVar11 = *(int *)PTR_DAT_0127e32c;
      }
      else {
        iVar11 = func_0x00e8e7f8(0x2d5);
        *(int *)PTR_DAT_0127e32c = iVar11;
        cRam0141dbdc = '\x01';
      }
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)PTR_DAT_0127e32c;
      }
      return (uint)(**(int **)(iVar11 + 0x50) == -1);
    }
    uStack_a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_b8,0x15);
    uStack_a0 = 0xffffffff;
    iVar11 = (*(code *)*puStack_b4)(uStack_b8);
    puVar8 = PTR_DAT_0127d284;
    puVar7 = PTR_DAT_0127c98c;
    puVar6 = PTR_DAT_0127c6c4;
    puVar5 = PTR_DAT_0127c640;
    puVar4 = PTR_DAT_0127c380;
    puVar21 = PTR_DAT_0127c1e8;
    iStack_bc = extraout_r2;
    if (iVar11 == 1) {
      uStack_a0 = 0xffffffff;
      piVar13 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
      uVar10 = *(undefined4 *)PTR_DAT_0127d288;
      uStack_a0 = 0xffffffff;
      iVar12 = func_0x00e91ac4(extraout_r1,uVar10);
      iVar11 = extraout_r2;
      if (iVar12 == 0) {
        uStack_a0 = 0xffffffff;
        piStack_c0 = piVar13;
        func_0x00e89e94(&iStack_b0,*(undefined4 *)(*extraout_r1 + 0x18),uVar10);
        uStack_a0 = 1;
        func_0x00e89b0c(iStack_b0);
        uStack_a0 = 2;
        func_0x00e89944();
        piVar13 = piStack_c0;
        if ((undefined *)(iStack_b0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar14 = (int *)(iStack_b0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar14);
            iVar11 = *piVar14;
            bVar1 = (bool)hasExclusiveAccess(piVar14);
          } while (!bVar1);
          *piVar14 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_b0 + -0xc),&uStack_b8);
          }
        }
        iVar12 = 0;
        iVar11 = iStack_bc;
      }
      uStack_a0 = 0xffffffff;
      System.Collections.ArrayList::_ctor(piVar13,iVar12,0);
      piVar14 = *(int **)PTR_DAT_0127e32c;
      if (((*(byte *)((int)piVar14 + 0xad) & 1) != 0) && (piVar14[0x18] == 0)) {
        uStack_a0 = 0xffffffff;
        piVar14 = (int *)func_0x00e97f1c();
      }
LAB_00195ca4:
      uStack_a0 = 0xffffffff;
      serializeArray(piVar14,piVar13,iVar11);
    }
    else {
      iVar12 = *extraout_r1;
      iVar11 = *(int *)PTR_DAT_0127c380;
      if (iVar12 == iVar11) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          uStack_a0 = 0xffffffff;
          func_0x00e97f1c();
          iVar11 = *(int *)puVar4;
        }
        iVar23 = extraout_r2;
        piVar13 = extraout_r1;
        if (*extraout_r1 != iVar11) {
          uStack_a0 = 0xffffffff;
          func_0x00e89e94(&iStack_ac,*(undefined4 *)(*extraout_r1 + 0x18));
          uStack_a0 = 3;
          func_0x00e89b0c(iStack_ac);
          uStack_a0 = 4;
          func_0x00e89944();
          if ((undefined *)(iStack_ac + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar13 = (int *)(iStack_ac + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar13);
              iVar11 = *piVar13;
              bVar1 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar1);
            *piVar13 = iVar11 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar11 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_ac + -0xc),&uStack_b8);
            }
          }
          piVar13 = (int *)0x0;
          iVar23 = iStack_bc;
        }
        iVar11 = -1;
      }
      else {
        if (iVar12 != *(int *)PTR_DAT_0127c640) {
          uVar19 = (uint)*(byte *)(iVar12 + 0xa8);
          iVar11 = *(int *)PTR_DAT_0127d284;
          if ((uVar19 < *(byte *)(iVar11 + 0xa8)) ||
             (*(int *)(*(int *)(iVar12 + 0x58) + (uint)*(byte *)(iVar11 + 0xa8) * 4 + -4) != iVar11)
             ) {
            iVar11 = *(int *)PTR_DAT_0127c6c4;
            if ((uVar19 < *(byte *)(iVar11 + 0xa8)) ||
               (*(int *)(*(int *)(iVar12 + 0x58) + (uint)*(byte *)(iVar11 + 0xa8) * 4 + -4) !=
                iVar11)) {
              iVar11 = *(int *)PTR_DAT_0127c98c;
              if ((*(byte *)(iVar11 + 0xa8) <= uVar19) &&
                 (*(int *)(*(int *)(iVar12 + 0x58) + (uint)*(byte *)(iVar11 + 0xa8) * 4 + -4) ==
                  iVar11)) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                  uStack_a0 = 0xffffffff;
                  func_0x00e97f1c();
                  iVar11 = *(int *)puVar7;
                }
                uStack_a0 = 0xffffffff;
                piVar14 = (int *)func_0x0019720c(extraout_r1,iVar11);
                piVar13 = piVar14;
                iVar11 = extraout_r2;
                goto LAB_00195ca4;
              }
              if (iVar12 == *(int *)PTR_DAT_0127c1e8) {
                uStack_a0 = 0xffffffff;
                pcVar15 = (char *)func_0x00e91bd4(extraout_r1);
                if (*pcVar15 != '\0') {
                  if (extraout_r2 == 0) goto LAB_001961ca;
                  ppuVar16 = &PTR_DAT_0127d950;
                  goto LAB_00195cbe;
                }
              }
              if (*extraout_r1 == *(int *)puVar21) {
                uStack_a0 = 0xffffffff;
                pcVar15 = (char *)func_0x00e91bd4(extraout_r1);
                if (*pcVar15 == '\0') {
                  if (extraout_r2 == 0) goto LAB_001961ca;
                  ppuVar16 = &PTR_DAT_0127e74c;
                  goto LAB_00195cbe;
                }
              }
              uStack_a0 = 0xffffffff;
              iVar11 = System.Object::GetType(extraout_r1,0);
              if (iVar11 == 0) goto LAB_001961c4;
              uStack_a0 = 0xffffffff;
              func_0x00e97d5c(&uStack_b8,0x1e);
              uStack_a0 = 0xffffffff;
              iVar11 = (*(code *)*puStack_b4)(uStack_b8);
              if (iVar11 != 1) {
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
              iVar11 = *(int *)PTR_DAT_0127e32c;
              if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                uStack_a0 = 0xffffffff;
                iVar11 = func_0x00e97f1c();
              }
              uStack_a0 = 0xffffffff;
              serializeNumber(iVar11,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20),extraout_r2);
            }
            else {
              if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                uStack_a0 = 0xffffffff;
                func_0x00e97f1c();
                iVar11 = *(int *)puVar6;
              }
              uStack_a0 = 0xffffffff;
              uVar10 = func_0x0019720c(extraout_r1,iVar11);
              uStack_a0 = 0xffffffff;
              serializeDictionary(uVar10,uVar10,extraout_r2);
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
              uStack_a0 = 0xffffffff;
              func_0x00e97f1c();
              iVar11 = *(int *)puVar8;
            }
            uStack_a0 = 0xffffffff;
            uVar10 = func_0x0019720c(extraout_r1,iVar11);
            uStack_a0 = 0xffffffff;
            serializeObject(uVar10,uVar10,extraout_r2);
          }
          goto LAB_00195ef0;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          uStack_a0 = 0xffffffff;
          func_0x00e97f1c();
          iVar12 = *(int *)puVar5;
        }
        iVar23 = extraout_r2;
        piVar13 = extraout_r1;
        if (*(int *)(*extraout_r1 + 0x18) != *(int *)(iVar12 + 0x18)) {
          uStack_a0 = 0xffffffff;
          piStack_c0 = extraout_r1;
          func_0x00e89e94(&iStack_a8);
          uStack_a0 = 5;
          func_0x00e89b0c(iStack_a8);
          uStack_a0 = 6;
          func_0x00e89944();
          piVar13 = piStack_c0;
          iVar23 = iStack_bc;
          if ((undefined *)(iStack_a8 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar14 = (int *)(iStack_a8 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar14);
              iVar11 = *piVar14;
              bVar1 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar1);
            *piVar14 = iVar11 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar11 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a8 + -0xc),&uStack_b8);
            }
          }
        }
        uStack_a0 = 0xffffffff;
        puVar17 = (undefined2 *)func_0x00e91bd4(piVar13);
        uStack_a0 = 0xffffffff;
        piVar13 = (int *)System.Convert::ToString(0,*puVar17,0);
        iVar11 = *(int *)PTR_DAT_0127e32c;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          uStack_a0 = 0xffffffff;
          iVar11 = func_0x00e97f1c();
        }
      }
      uStack_a0 = 0xffffffff;
      serializeString(iVar11,piVar13,iVar23);
    }
  }
LAB_00195ef0:
  uVar19 = 1;
LAB_00195ef2:
  __Unwind_SjLj_Unregister(auStack_a4);
  return uVar19;
}



// bool MiniJSON__serializeValue (Il2CppObject* __this, Il2CppObject* value, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x191a3c

bool MiniJSON::serializeValue(undefined4 param_1,int *param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  char *pcVar13;
  undefined **ppuVar14;
  undefined2 *puVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined1 auStack_c0 [16];
  int *piStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar7 = cRam0141dc1c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_c0;
  iStack_78 = iRam001961d4 + 0x195a76;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001961d8 | 1) + 0x195a92;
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
  if (param_2 == (int *)0x0) {
    if (param_3 == 0) goto LAB_001961ca;
    ppuVar14 = &PTR_DAT_0127e748;
LAB_00195cbe:
    uStack_90 = 0xffffffff;
    System.Text.StringBuilder::Append(param_3,*(undefined4 *)*ppuVar14,0);
  }
  else {
    uStack_90 = 0xffffffff;
    iVar9 = System.Object::GetType(param_2,0);
    if (iVar9 == 0) {
LAB_001961c4:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
LAB_001961ca:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      if (cRam0141dbdc == '\x01') {
        iVar9 = *(int *)PTR_DAT_0127e32c;
      }
      else {
        iVar9 = func_0x00e8e7f8(0x2d5);
        *(int *)PTR_DAT_0127e32c = iVar9;
        cRam0141dbdc = '\x01';
      }
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)PTR_DAT_0127e32c;
      }
      return **(int **)(iVar9 + 0x50) == -1;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a8,0x15);
    uStack_90 = 0xffffffff;
    iVar9 = (*(code *)*puStack_a4)(uStack_a8);
    puVar6 = PTR_DAT_0127d284;
    puVar5 = PTR_DAT_0127c98c;
    puVar4 = PTR_DAT_0127c6c4;
    puVar3 = PTR_DAT_0127c640;
    puVar2 = PTR_DAT_0127c380;
    puVar1 = PTR_DAT_0127c1e8;
    if (iVar9 == 1) {
      uStack_90 = 0xffffffff;
      piVar10 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
      uVar8 = *(undefined4 *)PTR_DAT_0127d288;
      uStack_90 = 0xffffffff;
      iVar9 = func_0x00e91ac4(param_2,uVar8);
      if (iVar9 == 0) {
        uStack_90 = 0xffffffff;
        piStack_b0 = piVar10;
        iStack_ac = param_3;
        func_0x00e89e94(&iStack_a0,*(undefined4 *)(*param_2 + 0x18),uVar8);
        uStack_90 = 1;
        func_0x00e89b0c(iStack_a0);
        uStack_90 = 2;
        func_0x00e89944();
        param_3 = iStack_ac;
        piVar10 = piStack_b0;
        if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar11 = (int *)(iStack_a0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar11);
            iVar9 = *piVar11;
            bVar17 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar17);
          *piVar11 = iVar9 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar9 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),&uStack_a8);
          }
        }
        iVar9 = 0;
      }
      uStack_90 = 0xffffffff;
      System.Collections.ArrayList::_ctor(piVar10,iVar9,0);
      piVar11 = *(int **)PTR_DAT_0127e32c;
      if (((*(byte *)((int)piVar11 + 0xad) & 1) != 0) && (piVar11[0x18] == 0)) {
        uStack_90 = 0xffffffff;
        piVar11 = (int *)func_0x00e97f1c();
      }
LAB_00195ca4:
      uStack_90 = 0xffffffff;
      serializeArray(piVar11,piVar10,param_3);
    }
    else {
      iVar16 = *param_2;
      iVar9 = *(int *)PTR_DAT_0127c380;
      if (iVar16 == iVar9) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          uStack_90 = 0xffffffff;
          func_0x00e97f1c();
          iVar9 = *(int *)puVar2;
        }
        if (*param_2 != iVar9) {
          uStack_90 = 0xffffffff;
          iStack_ac = param_3;
          func_0x00e89e94(&iStack_9c,*(undefined4 *)(*param_2 + 0x18));
          uStack_90 = 3;
          func_0x00e89b0c(iStack_9c);
          uStack_90 = 4;
          func_0x00e89944();
          param_3 = iStack_ac;
          if ((undefined *)(iStack_9c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar10 = (int *)(iStack_9c + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar9 = *piVar10;
              bVar17 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar17);
            *piVar10 = iVar9 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar9 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_9c + -0xc),&uStack_a8);
            }
          }
          param_2 = (int *)0x0;
        }
        iVar9 = -1;
      }
      else {
        if (iVar16 != *(int *)PTR_DAT_0127c640) {
          uVar12 = (uint)*(byte *)(iVar16 + 0xa8);
          iVar9 = *(int *)PTR_DAT_0127d284;
          if ((uVar12 < *(byte *)(iVar9 + 0xa8)) ||
             (*(int *)(*(int *)(iVar16 + 0x58) + (uint)*(byte *)(iVar9 + 0xa8) * 4 + -4) != iVar9))
          {
            iVar9 = *(int *)PTR_DAT_0127c6c4;
            if ((uVar12 < *(byte *)(iVar9 + 0xa8)) ||
               (*(int *)(*(int *)(iVar16 + 0x58) + (uint)*(byte *)(iVar9 + 0xa8) * 4 + -4) != iVar9)
               ) {
              iVar9 = *(int *)PTR_DAT_0127c98c;
              if ((*(byte *)(iVar9 + 0xa8) <= uVar12) &&
                 (*(int *)(*(int *)(iVar16 + 0x58) + (uint)*(byte *)(iVar9 + 0xa8) * 4 + -4) ==
                  iVar9)) {
                if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                  uStack_90 = 0xffffffff;
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar5;
                }
                uStack_90 = 0xffffffff;
                piVar11 = (int *)func_0x0019720c(param_2,iVar9);
                piVar10 = piVar11;
                goto LAB_00195ca4;
              }
              if (iVar16 == *(int *)PTR_DAT_0127c1e8) {
                uStack_90 = 0xffffffff;
                pcVar13 = (char *)func_0x00e91bd4(param_2);
                if (*pcVar13 != '\0') {
                  if (param_3 == 0) goto LAB_001961ca;
                  ppuVar14 = &PTR_DAT_0127d950;
                  goto LAB_00195cbe;
                }
              }
              if (*param_2 == *(int *)puVar1) {
                uStack_90 = 0xffffffff;
                pcVar13 = (char *)func_0x00e91bd4(param_2);
                if (*pcVar13 == '\0') {
                  if (param_3 == 0) goto LAB_001961ca;
                  ppuVar14 = &PTR_DAT_0127e74c;
                  goto LAB_00195cbe;
                }
              }
              uStack_90 = 0xffffffff;
              iVar9 = System.Object::GetType(param_2,0);
              if (iVar9 == 0) goto LAB_001961c4;
              uStack_90 = 0xffffffff;
              func_0x00e97d5c(&uStack_a8,0x1e);
              uStack_90 = 0xffffffff;
              iVar9 = (*(code *)*puStack_a4)(uStack_a8);
              if (iVar9 != 1) {
                bVar17 = false;
                goto LAB_00195ef2;
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                uStack_90 = 0xffffffff;
                func_0x00e97f1c();
              }
              uStack_90 = 0xffffffff;
              uVar18 = System.Convert::ToDouble(0,param_2,0);
              iVar9 = *(int *)PTR_DAT_0127e32c;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                uStack_90 = 0xffffffff;
                iVar9 = func_0x00e97f1c();
              }
              uStack_90 = 0xffffffff;
              serializeNumber(iVar9,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20),param_3);
            }
            else {
              if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
                uStack_90 = 0xffffffff;
                func_0x00e97f1c();
                iVar9 = *(int *)puVar4;
              }
              uStack_90 = 0xffffffff;
              uVar8 = func_0x0019720c(param_2,iVar9);
              uStack_90 = 0xffffffff;
              serializeDictionary(uVar8,uVar8,param_3);
            }
          }
          else {
            if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
              uStack_90 = 0xffffffff;
              func_0x00e97f1c();
              iVar9 = *(int *)puVar6;
            }
            uStack_90 = 0xffffffff;
            uVar8 = func_0x0019720c(param_2,iVar9);
            uStack_90 = 0xffffffff;
            serializeObject(uVar8,uVar8,param_3);
          }
          goto LAB_00195ef0;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          uStack_90 = 0xffffffff;
          func_0x00e97f1c();
          iVar16 = *(int *)puVar3;
        }
        if (*(int *)(*param_2 + 0x18) != *(int *)(iVar16 + 0x18)) {
          uStack_90 = 0xffffffff;
          piStack_b0 = param_2;
          iStack_ac = param_3;
          func_0x00e89e94(&iStack_98);
          uStack_90 = 5;
          func_0x00e89b0c(iStack_98);
          uStack_90 = 6;
          func_0x00e89944();
          param_3 = iStack_ac;
          param_2 = piStack_b0;
          if ((undefined *)(iStack_98 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
            piVar10 = (int *)(iStack_98 + -4);
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              iVar9 = *piVar10;
              bVar17 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar17);
            *piVar10 = iVar9 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar9 < 1) {
              __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_98 + -0xc),&uStack_a8);
            }
          }
        }
        uStack_90 = 0xffffffff;
        puVar15 = (undefined2 *)func_0x00e91bd4(param_2);
        uStack_90 = 0xffffffff;
        param_2 = (int *)System.Convert::ToString(0,*puVar15,0);
        iVar9 = *(int *)PTR_DAT_0127e32c;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          uStack_90 = 0xffffffff;
          iVar9 = func_0x00e97f1c();
        }
      }
      uStack_90 = 0xffffffff;
      serializeString(iVar9,param_2,param_3);
    }
  }
LAB_00195ef0:
  bVar17 = true;
LAB_00195ef2:
  __Unwind_SjLj_Unregister(auStack_94);
  return bVar17;
}



// bool MiniJSON__lastDecodeSuccessful (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1921dc

bool MiniJSON::lastDecodeSuccessful(void)

{
  int iVar1;
  
  if (cRam0141dbdc == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e32c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2d5);
    *(int *)PTR_DAT_0127e32c = iVar1;
    cRam0141dbdc = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127e32c;
  }
  return **(int **)(iVar1 + 0x50) == -1;
}



// int32_t MiniJSON__getLastErrorIndex (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x19224c

undefined4 MiniJSON::getLastErrorIndex(void)

{
  int iVar1;
  
  if (cRam0141dbe0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e32c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2d5);
    *(int *)PTR_DAT_0127e32c = iVar1;
    cRam0141dbe0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127e32c;
  }
  return **(undefined4 **)(iVar1 + 0x50);
}



// System_String_o* MiniJSON__getLastErrorSnippet (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1922b0

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int MiniJSON::getLastErrorSnippet(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined **ppuVar9;
  int extraout_r1;
  int *piVar10;
  ushort uVar11;
  int extraout_r2;
  int iVar12;
  int iVar13;
  bool bVar14;
  
  if (cRam0141dbe4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    cRam0141dbe4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  puVar1 = PTR_DAT_0127e32c;
  iVar3 = *(int *)PTR_DAT_0127e32c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  piVar8 = *(int **)(iVar3 + 0x50);
  iVar13 = *piVar8;
  if (iVar13 == -1) goto LAB_001963bc;
  uVar11 = *(ushort *)(iVar3 + 0xac);
  if (((uVar11 & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
    piVar8 = *(int **)(iVar3 + 0x50);
    uVar11 = *(ushort *)(iVar3 + 0xac);
    iVar13 = *piVar8;
  }
  iVar12 = iVar13 + -5;
  if (iVar12 < 0) {
    iVar12 = 0;
  }
  if (((uVar11 & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    piVar8 = *(int **)(*(int *)puVar1 + 0x50);
  }
  if (piVar8[1] != 0) {
    iVar13 = iVar13 + 0xf;
    iVar3 = System.String::get_Length(piVar8[1],0);
    if (iVar3 <= iVar13) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar1;
      }
      iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 4);
      if (iVar3 == 0) goto LAB_001963b8;
      iVar13 = System.String::get_Length(iVar3,0);
      iVar13 = iVar13 + -1;
    }
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x50) + 4);
    if (iVar3 != 0) {
      iVar13 = (1 - iVar12) + iVar13;
      if (cRam01424f60 == '\0') {
        uVar2 = func_0x00e8e7f8(0x67b,iVar12,iVar13,0);
        *(undefined4 *)PTR_DAT_0127f8fc = uVar2;
        uVar2 = func_0x00e8f1d0(0xa93);
        *(undefined4 *)PTR_DAT_01281500 = uVar2;
        uVar2 = func_0x00e8f1d0(0x11bb);
        *(undefined4 *)PTR_DAT_01284234 = uVar2;
        uVar2 = func_0x00e8f1d0(0x11be);
        *(undefined4 *)PTR_DAT_01284240 = uVar2;
        uVar2 = func_0x00e8f1d0(0x11c2);
        *(undefined4 *)PTR_DAT_01284250 = uVar2;
        uVar2 = func_0x00e8f1d0(0x11c3);
        *(undefined4 *)PTR_DAT_01284254 = uVar2;
        cRam01424f60 = '\x01';
      }
      if (iVar13 < 0) {
        uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
        ppuVar5 = &PTR_DAT_01284234;
LAB_005202e4:
        ppuVar9 = &PTR_DAT_01281500;
      }
      else {
        if (iVar12 < 0) {
          uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar5 = &PTR_DAT_01284234;
        }
        else {
          iVar4 = *(int *)(iVar3 + 8);
          if (iVar12 <= iVar4) {
            if (iVar12 <= iVar4 - iVar13) {
              if (iVar12 == 0 && iVar4 == iVar13) {
                return iVar3;
              }
              if (cRam01424f64 == '\x01') {
                iVar4 = *(int *)PTR_DAT_0127c380;
              }
              else {
                iVar4 = func_0x00e8e7f8(1);
                cRam01424f64 = '\x01';
                *(int *)PTR_DAT_0127c380 = iVar4;
              }
              if (iVar13 == 0) {
                if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)PTR_DAT_0127c380;
                }
                iVar4 = **(int **)(iVar4 + 0x50);
              }
              else {
                if (((*(ushort *)(iVar4 + 0xac) & 0x100) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar4 = func_0x00e6e6e4(iVar13);
                iVar6 = FUN_00e73f58();
                iVar7 = FUN_00e73f58();
                System.String::CharCopy(iVar7,iVar4 + iVar6,iVar3 + iVar12 * 2 + iVar7,iVar13);
              }
              return iVar4;
            }
            uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
            ppuVar5 = &PTR_DAT_01284254;
            goto LAB_005202e4;
          }
          uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f8fc);
          ppuVar5 = &PTR_DAT_01284250;
        }
        ppuVar9 = &PTR_DAT_01284240;
      }
      System.ArgumentOutOfRangeException::_ctor
                (uVar2,*(undefined4 *)*ppuVar9,*(undefined4 *)*ppuVar5,0);
      func_0x0051eca8(uVar2);
      if (cRam014250a0 == '\x01') {
        iVar3 = *(int *)PTR_DAT_0127c380;
      }
      else {
        iVar3 = func_0x00e8e7f8(1);
        cRam014250a0 = '\x01';
        *(int *)PTR_DAT_0127c380 = iVar3;
      }
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (extraout_r1 == extraout_r2) {
        return 1;
      }
      iVar3 = 0;
      if (extraout_r1 != 0 && extraout_r2 != 0) {
        iVar3 = *(int *)(extraout_r1 + 8);
        if (iVar3 != *(int *)(extraout_r2 + 8)) {
          return 0;
        }
        piVar8 = (int *)(extraout_r2 + 0xc);
        piVar10 = (int *)(extraout_r1 + 0xc);
        for (; 7 < iVar3; iVar3 = iVar3 + -8) {
          iVar13 = *piVar8;
          iVar12 = *piVar10;
          bVar14 = iVar12 != iVar13;
          if (!bVar14) {
            iVar12 = piVar8[1];
            iVar13 = piVar10[1];
          }
          if (bVar14 || iVar13 != iVar12) {
            return 0;
          }
          iVar12 = piVar8[2];
          iVar13 = piVar10[2];
          bVar14 = iVar13 != iVar12;
          if (!bVar14) {
            iVar12 = piVar8[3];
            iVar13 = piVar10[3];
          }
          if (bVar14 || iVar13 != iVar12) {
            return 0;
          }
          piVar8 = piVar8 + 4;
          piVar10 = piVar10 + 4;
        }
        if (3 < iVar3) {
          if (*piVar10 != *piVar8) {
            return 0;
          }
          if (piVar10[1] != piVar8[1]) {
            return 0;
          }
          iVar3 = iVar3 + -4;
          piVar8 = piVar8 + 2;
          piVar10 = piVar10 + 2;
        }
        if (1 < iVar3) {
          if (*piVar10 != *piVar8) {
            return 0;
          }
          iVar3 = iVar3 + -2;
          piVar8 = piVar8 + 1;
          piVar10 = piVar10 + 1;
        }
        if (iVar3 == 0) {
          return 1;
        }
        iVar3 = 0;
        if ((short)*piVar10 == (short)*piVar8) {
          iVar3 = 1;
        }
      }
      return iVar3;
    }
  }
LAB_001963b8:
  func_0x00e899f0();
LAB_001963bc:
  puVar1 = PTR_DAT_0127c380;
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  return **(int **)(iVar3 + 0x50);
}



// System_Collections_Hashtable_o* MiniJSON__parseObject (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x1923e4

int MiniJSON::parseObject(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_2c [4];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dbe8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar2;
    cRam0141dbe8 = '\x01';
  }
  acStack_2c[0] = '\0';
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d284);
  System.Collections.Hashtable::_ctor(iVar3,0);
  puVar1 = PTR_DAT_0127e32c;
  do {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      iVar4 = func_0x00e97f1c();
    }
    nextToken(iVar4,param_2,param_3);
    while( true ) {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        iVar4 = func_0x00e97f1c();
      }
      iVar4 = lookAhead(iVar4,param_2,*param_3);
      if (iVar4 == 2) {
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          iVar4 = func_0x00e97f1c();
        }
        nextToken(iVar4,param_2,param_3);
        return iVar3;
      }
      if (iVar4 == 0) {
        return 0;
      }
      if (iVar4 == 6) break;
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        iVar4 = func_0x00e97f1c();
      }
      iVar4 = parseString(iVar4,param_2,param_3);
      if (iVar4 == 0) {
        return 0;
      }
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        iVar5 = func_0x00e97f1c();
      }
      iVar5 = nextToken(iVar5,param_2,param_3);
      if (iVar5 != 5) {
        return 0;
      }
      acStack_2c[0] = '\x01';
      iVar5 = *(int *)puVar1;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        iVar5 = func_0x00e97f1c();
      }
      uVar2 = parseValue(iVar5,param_2,param_3,acStack_2c);
      if (acStack_2c[0] == '\0') {
        return 0;
      }
      if (iVar3 == 0) {
        func_0x00e899f0();
        return 0;
      }
      func_0x00e97d5c(&uStack_28,0x1f);
      (*(code *)*puStack_24)(uStack_28,iVar4,uVar2);
    }
  } while( true );
}



// int32_t MiniJSON__nextToken (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x192574

undefined4 MiniJSON::nextToken(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  int iVar6;
  undefined1 auStack_30 [4];
  uint *puStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141dc08 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e32c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2d5);
    *(int *)PTR_DAT_0127e32c = iVar1;
    cRam0141dc08 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    iVar1 = func_0x00e97f1c();
  }
  eatWhitespace(iVar1,param_2,param_3);
  if (param_2 == 0) {
    func_0x00e899f0();
    uStack_1c = 0x1967df;
    uStack_24 = 0x141dc08;
    puStack_2c = param_3;
    iStack_28 = param_2;
    puStack_20 = auStack_30 + 0x28;
    if (cRam0141dc04 == '\x01') {
      iVar1 = *(int *)PTR_DAT_0127e32c;
    }
    else {
      iVar1 = func_0x00e8e7f8(0x2d5);
      *(int *)PTR_DAT_0127e32c = iVar1;
      cRam0141dc04 = '\x01';
    }
    if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
      iVar1 = func_0x00e97f1c();
    }
    uVar3 = nextToken(iVar1,extraout_r1,auStack_30);
    return uVar3;
  }
  uVar2 = *param_3;
  if (uVar2 != *(uint *)(param_2 + 0xc)) {
    if (*(uint *)(param_2 + 0xc) <= uVar2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar2 = *param_3;
    }
    iVar1 = param_2 + 0x10;
    uVar4 = (uint)*(ushort *)(iVar1 + uVar2 * 2);
    *param_3 = uVar2 + 1;
    uVar5 = uVar4 - 0x22;
    if ((uVar5 < 0x19) && ((0x1ffcc01U >> (uVar5 & 0xff) & 1) != 0)) {
      return *(undefined4 *)(&UNK_011995d0 + uVar5 * 4);
    }
    if (uVar4 == 0x5b) {
      return 3;
    }
    if (uVar4 == 0x5d) {
      return 4;
    }
    if (uVar4 == 0x7b) {
      return 1;
    }
    if (uVar4 == 0x7d) {
      return 2;
    }
    *param_3 = uVar2;
    iVar6 = *(uint *)(param_2 + 0xc) - uVar2;
    if (4 < iVar6) {
      if (*(uint *)(param_2 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *param_3;
      }
      if (*(short *)(iVar1 + uVar2 * 2) == 0x66) {
        if (*(uint *)(param_2 + 0xc) <= uVar2 + 1) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = *param_3;
        }
        if (*(short *)(iVar1 + uVar2 * 2 + 2) == 0x61) {
          if (*(uint *)(param_2 + 0xc) <= uVar2 + 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar2 = *param_3;
          }
          if (*(short *)(iVar1 + uVar2 * 2 + 4) == 0x6c) {
            if (*(uint *)(param_2 + 0xc) <= uVar2 + 3) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = *param_3;
            }
            if (*(short *)(iVar1 + uVar2 * 2 + 6) == 0x73) {
              if (*(uint *)(param_2 + 0xc) <= uVar2 + 4) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar2 = *param_3;
              }
              if (*(short *)(iVar1 + uVar2 * 2 + 8) == 0x65) {
                *param_3 = uVar2 + 5;
                return 10;
              }
            }
          }
        }
      }
    }
    if (3 < iVar6) {
      if (*(uint *)(param_2 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *param_3;
      }
      if (*(short *)(iVar1 + uVar2 * 2) == 0x74) {
        if (*(uint *)(param_2 + 0xc) <= uVar2 + 1) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = *param_3;
        }
        if (*(short *)(iVar1 + uVar2 * 2 + 2) == 0x72) {
          if (*(uint *)(param_2 + 0xc) <= uVar2 + 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar2 = *param_3;
          }
          if (*(short *)(iVar1 + uVar2 * 2 + 4) == 0x75) {
            if (*(uint *)(param_2 + 0xc) <= uVar2 + 3) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = *param_3;
            }
            if (*(short *)(iVar1 + uVar2 * 2 + 6) == 0x65) {
              *param_3 = uVar2 + 4;
              return 9;
            }
          }
        }
      }
      if (*(uint *)(param_2 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *param_3;
      }
      if (*(short *)(iVar1 + uVar2 * 2) == 0x6e) {
        if (*(uint *)(param_2 + 0xc) <= uVar2 + 1) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = *param_3;
        }
        if (*(short *)(iVar1 + uVar2 * 2 + 2) == 0x75) {
          if (*(uint *)(param_2 + 0xc) <= uVar2 + 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar2 = *param_3;
          }
          if (*(short *)(iVar1 + uVar2 * 2 + 4) == 0x6c) {
            if (*(uint *)(param_2 + 0xc) <= uVar2 + 3) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar2 = *param_3;
            }
            if (*(short *)(iVar1 + uVar2 * 2 + 6) == 0x6c) {
              *param_3 = uVar2 + 4;
              return 0xb;
            }
          }
        }
      }
    }
  }
  return 0;
}



// int32_t MiniJSON__lookAhead (Il2CppObject* __this, System_Char_array* json, int32_t index, const MethodInfo* method);
// RVA 0x1927e0

void MiniJSON::lookAhead(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_18;
  
  if (cRam0141dc04 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e32c;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2d5);
    *(int *)PTR_DAT_0127e32c = iVar1;
    cRam0141dc04 = '\x01';
  }
  uStack_18 = param_3;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    iVar1 = func_0x00e97f1c();
  }
  nextToken(iVar1,param_2,&uStack_18);
  return;
}



// System_String_o* MiniJSON__parseString (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x192848

int MiniJSON::parseString(undefined4 param_1,int param_2,uint *param_3)

{
  short sVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  short *psVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *extraout_r2;
  int *extraout_r2_00;
  int iVar9;
  short **ppsVar10;
  undefined4 uVar11;
  char acStack_8c [4];
  undefined4 uStack_88;
  undefined4 *puStack_84;
  int iStack_80;
  undefined *puStack_7c;
  short *psStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  short asStack_44 [2];
  short asStack_40 [2];
  short asStack_3c [2];
  short asStack_38 [2];
  short asStack_34 [2];
  short asStack_30 [2];
  short asStack_2c [2];
  short asStack_28 [2];
  short asStack_24 [2];
  
  if (cRam0141dbf4 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar3;
    uVar3 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar3;
    uVar3 = func_0x00e8f1d0(0x3c7);
    *(undefined4 *)PTR_DAT_0127e728 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3c8);
    cRam0141dbf4 = '\x01';
    *(undefined4 *)PTR_DAT_0127e72c = uVar3;
  }
  puVar2 = PTR_DAT_0127c380;
  iVar4 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  iVar9 = **(int **)(iVar4 + 0x50);
  iVar4 = *(int *)PTR_DAT_0127e32c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    iVar4 = func_0x00e97f1c();
  }
  eatWhitespace(iVar4,param_2,param_3);
  uVar5 = *param_3;
  *param_3 = uVar5 + 1;
  if (param_2 == 0) {
    func_0x00e899f0();
    uStack_64 = 0x196b63;
    ppsVar10 = &psStack_68;
    puStack_7c = puVar2;
    iStack_80 = iVar9;
    psStack_68 = asStack_24 + 0xe;
    if (cRam0141dbec == '\0') {
      uVar3 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar3;
      uVar3 = func_0x00e8e7f8(0x2d5);
      *(undefined4 *)PTR_DAT_0127e32c = uVar3;
      cRam0141dbec = '\x01';
    }
    acStack_8c[0] = '\0';
    iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
    System.Collections.ArrayList::_ctor(iVar4,0);
    puVar2 = PTR_DAT_0127e32c;
    iVar9 = *(int *)PTR_DAT_0127e32c;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      iVar9 = func_0x00e97f1c();
    }
    nextToken(iVar9,extraout_r1,extraout_r2);
    while( true ) {
      iVar9 = *(int *)puVar2;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        iVar9 = func_0x00e97f1c();
      }
      iVar9 = lookAhead(iVar9,extraout_r1,*extraout_r2);
      if (iVar9 == 4) break;
      if (iVar9 == 0) {
        return 0;
      }
      if (iVar9 == 6) {
        iVar9 = *(int *)puVar2;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          iVar9 = func_0x00e97f1c();
        }
        nextToken(iVar9,extraout_r1,extraout_r2);
      }
      else {
        acStack_8c[0] = '\x01';
        iVar9 = *(int *)puVar2;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          iVar9 = func_0x00e97f1c();
        }
        uVar3 = parseValue(iVar9,extraout_r1,extraout_r2,acStack_8c);
        if (acStack_8c[0] == '\0') {
          return 0;
        }
        if (iVar4 == 0) {
          func_0x00e899f0();
          uVar11 = 0x196cd3;
          if (cRam0141dbf8 == '\0') {
            uVar6 = func_0x00e8e7f8(0x2d5);
            *(undefined4 *)PTR_DAT_0127e32c = uVar6;
            uVar6 = func_0x00e8e7f8(0x6d);
            *(undefined4 *)PTR_DAT_0127c63c = uVar6;
            uVar6 = func_0x00e8e7f8(1);
            cRam0141dbf8 = '\x01';
            *(undefined4 *)PTR_DAT_0127c380 = uVar6;
          }
          iVar4 = *(int *)PTR_DAT_0127e32c;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            iVar4 = func_0x00e97f1c();
          }
          uVar6 = eatWhitespace(iVar4,extraout_r1_00,extraout_r2_00);
          iVar4 = getLastIndexOfNumber(uVar6,extraout_r1_00,*extraout_r2_00);
          iVar9 = *extraout_r2_00;
          uVar6 = *(undefined4 *)PTR_DAT_0127c63c;
          func_0x00e87108(uVar6);
          iVar9 = (iVar4 - iVar9) + 1;
          uVar6 = func_0x00e860a0(uVar6,iVar9);
          System.Array::Copy(0,extraout_r1_00,*extraout_r2_00,uVar6,0,iVar9,0);
          *extraout_r2_00 = iVar4 + 1;
          uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c380);
          uVar6 = System.String::CreateString(uVar7,uVar6,0);
          iVar4 = System.Double::Parse(0,uVar6,0xe7,0,uVar3,ppsVar10,uVar11);
          return iVar4;
        }
        func_0x00e97d5c(&uStack_88,0x1e,iVar4);
        (*(code *)*puStack_84)(uStack_88,uVar3);
      }
    }
    iVar9 = *(int *)puVar2;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      iVar9 = func_0x00e97f1c();
    }
    nextToken(iVar9,extraout_r1,extraout_r2);
    return iVar4;
  }
  if (*(uint *)(param_2 + 0xc) <= uVar5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puStack_48 = (undefined4 *)PTR_DAT_0127c640;
  puStack_4c = (undefined4 *)PTR_DAT_0127c63c;
  puStack_50 = (undefined4 *)PTR_DAT_0127e728;
  puStack_54 = (undefined4 *)PTR_DAT_0127e72c;
LAB_00196a9a:
  uVar5 = *param_3;
  if (uVar5 == *(uint *)(param_2 + 0xc)) {
    return 0;
  }
  *param_3 = uVar5 + 1;
  if (*(uint *)(param_2 + 0xc) <= uVar5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  sVar1 = *(short *)(param_2 + 0x10 + uVar5 * 2);
  if (sVar1 == 0x22) {
    return iVar9;
  }
  if (sVar1 != 0x5c) {
    psVar8 = asStack_44;
    uVar3 = *puStack_48;
    asStack_44[0] = sVar1;
    goto LAB_00196a10;
  }
  uVar5 = *param_3;
  if (uVar5 == *(uint *)(param_2 + 0xc)) {
    return 0;
  }
  *param_3 = uVar5 + 1;
  if (*(uint *)(param_2 + 0xc) <= uVar5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  sVar1 = *(short *)(param_2 + 0x10 + uVar5 * 2);
  if (sVar1 < 0x2f) goto code_r0x001969f4;
  if (sVar1 < 0x5c) {
    if (sVar1 != 0x2f) goto LAB_00196a9a;
    psVar8 = asStack_2c;
    asStack_2c[0] = 0x2f;
    uVar3 = *puStack_48;
  }
  else if (sVar1 < 0x62) {
    if (sVar1 != 0x5c) goto LAB_00196a9a;
    psVar8 = asStack_28;
    asStack_28[0] = 0x5c;
    uVar3 = *puStack_48;
  }
  else if (sVar1 < 0x6e) {
    if (sVar1 == 0x62) {
      psVar8 = asStack_30;
      asStack_30[0] = 8;
      uVar3 = *puStack_48;
      goto LAB_00196a10;
    }
    if (sVar1 != 0x66) goto LAB_00196a9a;
    psVar8 = asStack_34;
    asStack_34[0] = 0xc;
    uVar3 = *puStack_48;
  }
  else {
    switch(sVar1) {
    case 0x6e:
      psVar8 = asStack_38;
      asStack_38[0] = 10;
      uVar3 = *puStack_48;
      break;
    default:
      goto LAB_00196a9a;
    case 0x72:
      psVar8 = asStack_3c;
      asStack_3c[0] = 0xd;
      uVar3 = *puStack_48;
      break;
    case 0x74:
      psVar8 = asStack_40;
      asStack_40[0] = 9;
      uVar3 = *puStack_48;
      break;
    case 0x75:
      if ((int)(*(int *)(param_2 + 0xc) - *param_3) < 4) {
        return 0;
      }
      uVar3 = *puStack_4c;
      func_0x00e87108(uVar3);
      uVar3 = func_0x00e860a0(uVar3,4);
      uStack_60 = 0;
      uStack_5c = 4;
      uStack_58 = 0;
      System.Array::Copy(0,param_2,*param_3,uVar3);
      uVar11 = func_0x00e919f4(*(undefined4 *)puVar2);
      uVar3 = System.String::CreateString(uVar11,uVar3,0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uStack_60 = *puStack_54;
      uStack_5c = 0;
      iVar9 = System.String::Concat(0,iVar9,*puStack_50,uVar3);
      *param_3 = *param_3 + 4;
      goto LAB_00196a9a;
    }
  }
  goto LAB_00196a10;
code_r0x001969f4:
  if (sVar1 != 0x22) goto LAB_00196a9a;
  psVar8 = asStack_24;
  asStack_24[0] = 0x22;
  uVar3 = *puStack_48;
LAB_00196a10:
  uVar3 = func_0x00e91990(uVar3,psVar8);
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar9 = System.String::Concat(0,iVar9,uVar3,0);
  goto LAB_00196a9a;
}



// System_Collections_ArrayList_o* MiniJSON__parseArray (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x192b64

int MiniJSON::parseArray(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  int *extraout_r2;
  char *pcVar7;
  undefined4 uVar8;
  char acStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pcVar7 = acStack_2c + 0x24;
  if (cRam0141dbec == '\0') {
    uVar2 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar2;
    uVar2 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar2;
    cRam0141dbec = '\x01';
  }
  acStack_2c[0] = '\0';
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  System.Collections.ArrayList::_ctor(iVar3,0);
  puVar1 = PTR_DAT_0127e32c;
  iVar4 = *(int *)PTR_DAT_0127e32c;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    iVar4 = func_0x00e97f1c();
  }
  nextToken(iVar4,param_2,param_3);
  while( true ) {
    while( true ) {
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        iVar4 = func_0x00e97f1c();
      }
      iVar4 = lookAhead(iVar4,param_2,*param_3);
      if (iVar4 == 4) {
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          iVar4 = func_0x00e97f1c();
        }
        nextToken(iVar4,param_2,param_3);
        return iVar3;
      }
      if (iVar4 == 0) {
        return 0;
      }
      if (iVar4 != 6) break;
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        iVar4 = func_0x00e97f1c();
      }
      nextToken(iVar4,param_2,param_3);
    }
    acStack_2c[0] = '\x01';
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      iVar4 = func_0x00e97f1c();
    }
    uVar2 = parseValue(iVar4,param_2,param_3,acStack_2c);
    if (acStack_2c[0] == '\0') break;
    if (iVar3 == 0) {
      func_0x00e899f0();
      uVar8 = 0x196cd3;
      if (cRam0141dbf8 == '\0') {
        uVar5 = func_0x00e8e7f8(0x2d5);
        *(undefined4 *)PTR_DAT_0127e32c = uVar5;
        uVar5 = func_0x00e8e7f8(0x6d);
        *(undefined4 *)PTR_DAT_0127c63c = uVar5;
        uVar5 = func_0x00e8e7f8(1);
        cRam0141dbf8 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      }
      iVar3 = *(int *)PTR_DAT_0127e32c;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        iVar3 = func_0x00e97f1c();
      }
      uVar5 = eatWhitespace(iVar3,extraout_r1,extraout_r2);
      iVar3 = getLastIndexOfNumber(uVar5,extraout_r1,*extraout_r2);
      iVar4 = *extraout_r2;
      uVar5 = *(undefined4 *)PTR_DAT_0127c63c;
      func_0x00e87108(uVar5);
      iVar4 = (iVar3 - iVar4) + 1;
      uVar5 = func_0x00e860a0(uVar5,iVar4);
      System.Array::Copy(0,extraout_r1,*extraout_r2,uVar5,0,iVar4,0);
      *extraout_r2 = iVar3 + 1;
      uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c380);
      uVar5 = System.String::CreateString(uVar6,uVar5,0);
      iVar3 = System.Double::Parse(0,uVar5,0xe7,0,uVar2,pcVar7,uVar8);
      return iVar3;
    }
    func_0x00e97d5c(&uStack_28,0x1e,iVar3);
    (*(code *)*uStack_24)(uStack_28,uVar2);
  }
  return 0;
}



// double MiniJSON__parseNumber (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x192cd4

void MiniJSON::parseNumber(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (cRam0141dbf8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar1;
    uVar1 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141dbf8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
  }
  iVar2 = *(int *)PTR_DAT_0127e32c;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    iVar2 = func_0x00e97f1c();
  }
  uVar1 = eatWhitespace(iVar2,param_2,param_3);
  iVar2 = getLastIndexOfNumber(uVar1,param_2,*param_3);
  iVar4 = *param_3;
  uVar1 = *(undefined4 *)PTR_DAT_0127c63c;
  func_0x00e87108(uVar1);
  iVar4 = (iVar2 - iVar4) + 1;
  uVar1 = func_0x00e860a0(uVar1,iVar4);
  System.Array::Copy(0,param_2,*param_3,uVar1,0,iVar4,0);
  *param_3 = iVar2 + 1;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c380);
  uVar1 = System.String::CreateString(uVar3,uVar1,0);
  System.Double::Parse(0,uVar1,0xe7,0);
  return;
}



// void MiniJSON__eatWhitespace (Il2CppObject* __this, System_Char_array* json, int32_t* index, const MethodInfo* method);
// RVA 0x192dd8

uint MiniJSON::eatWhitespace(undefined4 param_1,int param_2,uint *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int extraout_r1;
  int *extraout_r1_00;
  int iVar6;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  
  if (cRam0141dc00 == '\0') {
    uVar3 = func_0x00e8f1d0(0x3ca);
    *(undefined4 *)PTR_DAT_0127e734 = uVar3;
    cRam0141dc00 = '\x01';
  }
  puVar1 = PTR_DAT_0127e734;
  if (param_2 != 0) {
    uVar4 = *param_3;
    while( true ) {
      if ((int)*(uint *)(param_2 + 0xc) <= (int)uVar4) {
        return uVar4;
      }
      if (*(uint *)(param_2 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)puVar1 == 0) break;
      iVar5 = System.String::IndexOf
                        (*(int *)puVar1,*(undefined2 *)(param_2 + 0x10 + *param_3 * 2),0);
      if (iVar5 == -1) {
        return 0xffffffff;
      }
      uVar4 = *param_3 + 1;
      *param_3 = uVar4;
    }
  }
  func_0x00e899f0();
  if (cRam0141dbfc == '\0') {
    uVar3 = func_0x00e8f1d0(0x3c9);
    *(undefined4 *)PTR_DAT_0127e730 = uVar3;
    cRam0141dbfc = '\x01';
  }
  puVar1 = PTR_DAT_0127e730;
  uVar4 = extraout_r2;
  if (extraout_r1 == 0) {
LAB_00196ecc:
    func_0x00e899f0();
    if (cRam0141dc0c == '\0') {
      uVar3 = func_0x00e8e7f8(0x139);
      *(undefined4 *)PTR_DAT_0127d284 = uVar3;
      uVar3 = func_0x00e8e7f8(0x2d5);
      *(undefined4 *)PTR_DAT_0127e32c = uVar3;
      uVar3 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar3;
      cRam0141dc0c = '\x01';
    }
    puVar2 = PTR_DAT_0127d284;
    puVar1 = PTR_DAT_0127c98c;
    if (extraout_r1_00 != (int *)0x0) {
      iVar5 = *extraout_r1_00;
      iVar6 = *(int *)PTR_DAT_0127d284;
      if (((uint)*(byte *)(iVar6 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
         (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar6 + 0xa8) * 4 + -4) == iVar6)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar2;
        }
        uVar3 = func_0x0019720c(extraout_r1_00,iVar6);
        uVar4 = serializeObject(uVar3,uVar3,extraout_r2_00);
        return uVar4;
      }
      iVar6 = *(int *)PTR_DAT_0127c98c;
      if (((uint)*(byte *)(iVar6 + 0xa8) <= (uint)*(byte *)(iVar5 + 0xa8)) &&
         (*(int *)(*(int *)(iVar5 + 0x58) + (uint)*(byte *)(iVar6 + 0xa8) * 4 + -4) == iVar6)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar6 = *(int *)puVar1;
        }
        uVar3 = func_0x0019720c(extraout_r1_00,iVar6);
        uVar4 = serializeArray(uVar3,uVar3,extraout_r2_00);
        return uVar4;
      }
    }
    return 0;
  }
  for (; (int)uVar4 < (int)*(uint *)(extraout_r1 + 0xc); uVar4 = uVar4 + 1) {
    if (*(uint *)(extraout_r1 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)puVar1 == 0) goto LAB_00196ecc;
    iVar5 = System.String::IndexOf(*(int *)puVar1,*(undefined2 *)(extraout_r1 + uVar4 * 2 + 0x10),0)
    ;
    if (iVar5 == -1) break;
  }
  return uVar4 - 1;
}



// int32_t MiniJSON__getLastIndexOfNumber (Il2CppObject* __this, System_Char_array* json, int32_t index, const MethodInfo* method);
// RVA 0x192e60

int MiniJSON::getLastIndexOfNumber(undefined4 param_1,int param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *extraout_r1;
  int iVar5;
  undefined4 extraout_r2;
  
  if (cRam0141dbfc == '\0') {
    uVar3 = func_0x00e8f1d0(0x3c9);
    *(undefined4 *)PTR_DAT_0127e730 = uVar3;
    cRam0141dbfc = '\x01';
  }
  puVar1 = PTR_DAT_0127e730;
  if (param_2 == 0) {
LAB_00196ecc:
    func_0x00e899f0();
    if (cRam0141dc0c == '\0') {
      uVar3 = func_0x00e8e7f8(0x139);
      *(undefined4 *)PTR_DAT_0127d284 = uVar3;
      uVar3 = func_0x00e8e7f8(0x2d5);
      *(undefined4 *)PTR_DAT_0127e32c = uVar3;
      uVar3 = func_0x00e8e7f8(0xd0);
      *(undefined4 *)PTR_DAT_0127c98c = uVar3;
      cRam0141dc0c = '\x01';
    }
    puVar2 = PTR_DAT_0127d284;
    puVar1 = PTR_DAT_0127c98c;
    if (extraout_r1 != (int *)0x0) {
      iVar4 = *extraout_r1;
      iVar5 = *(int *)PTR_DAT_0127d284;
      if (((uint)*(byte *)(iVar5 + 0xa8) <= (uint)*(byte *)(iVar4 + 0xa8)) &&
         (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        uVar3 = func_0x0019720c(extraout_r1,iVar5);
        iVar4 = serializeObject(uVar3,uVar3,extraout_r2);
        return iVar4;
      }
      iVar5 = *(int *)PTR_DAT_0127c98c;
      if (((uint)*(byte *)(iVar5 + 0xa8) <= (uint)*(byte *)(iVar4 + 0xa8)) &&
         (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5)) {
        if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        uVar3 = func_0x0019720c(extraout_r1,iVar5);
        iVar4 = serializeArray(uVar3,uVar3,extraout_r2);
        return iVar4;
      }
    }
    return 0;
  }
  for (; (int)param_3 < (int)*(uint *)(param_2 + 0xc); param_3 = param_3 + 1) {
    if (*(uint *)(param_2 + 0xc) <= param_3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)puVar1 == 0) goto LAB_00196ecc;
    iVar4 = System.String::IndexOf(*(int *)puVar1,*(undefined2 *)(param_2 + param_3 * 2 + 0x10),0);
    if (iVar4 == -1) break;
  }
  return param_3 - 1;
}



// bool MiniJSON__serializeObjectOrArray (Il2CppObject* __this, Il2CppObject* objectOrArray, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x192ed0

undefined4 MiniJSON::serializeObjectOrArray(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (cRam0141dc0c == '\0') {
    uVar3 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar3;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    cRam0141dc0c = '\x01';
  }
  puVar2 = PTR_DAT_0127d284;
  puVar1 = PTR_DAT_0127c98c;
  if (param_2 != (int *)0x0) {
    iVar4 = *param_2;
    iVar5 = *(int *)PTR_DAT_0127d284;
    if (((uint)*(byte *)(iVar5 + 0xa8) <= (uint)*(byte *)(iVar4 + 0xa8)) &&
       (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      uVar3 = func_0x0019720c(param_2,iVar5);
      uVar3 = serializeObject(uVar3,uVar3,param_3);
      return uVar3;
    }
    iVar5 = *(int *)PTR_DAT_0127c98c;
    if (((uint)*(byte *)(iVar5 + 0xa8) <= (uint)*(byte *)(iVar4 + 0xa8)) &&
       (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(iVar5 + 0xa8) * 4 + -4) == iVar5)) {
      if (((*(byte *)(*(int *)PTR_DAT_0127e32c + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e32c + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar3 = func_0x0019720c(param_2,iVar5);
      uVar3 = serializeArray(uVar3,uVar3,param_3);
      return uVar3;
    }
  }
  return 0;
}



// bool MiniJSON__serializeObject (Il2CppObject* __this, System_Collections_Hashtable_o* anObject, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x192fec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * MiniJSON::serializeObject(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined1 auStack_e0 [4];
  int iStack_dc;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int **ppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 *puStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141dc10 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2d7);
    *(undefined4 *)PTR_DAT_0127e238 = uVar2;
    uVar2 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar2;
    uVar2 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3cb);
    *(undefined4 *)PTR_DAT_0127e738 = uVar2;
    uVar2 = func_0x00e8f1d0(0x3cc);
    *(undefined4 *)PTR_DAT_0127e73c = uVar2;
    uVar2 = func_0x00e8f1d0(0x1d);
    *(undefined4 *)PTR_DAT_0127c47c = uVar2;
    uVar2 = func_0x00e8f1d0(0x3cd);
    *(undefined4 *)PTR_DAT_0127e740 = uVar2;
    cRam0141dc10 = '\x01';
  }
  if ((param_3 != 0) &&
     (System.Text.StringBuilder::Append(param_3,*(undefined4 *)PTR_DAT_0127e738,0), param_2 != 0)) {
    func_0x00e97d5c(&uStack_28,0x24,param_2);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    if (iVar3 != 0) {
      bVar7 = true;
      puStack_2c = (undefined4 *)PTR_DAT_0127c754;
      puStack_30 = (undefined4 *)PTR_DAT_0127e238;
      piStack_34 = (int *)PTR_DAT_0127e32c;
      puStack_38 = (undefined4 *)PTR_DAT_0127c47c;
      puStack_3c = (undefined4 *)PTR_DAT_0127e73c;
      while( true ) {
        puVar1 = puStack_30;
        func_0x00e97d9c(&uStack_28,1,*puStack_2c,iVar3);
        iVar4 = (*(code *)*puStack_24)(uStack_28);
        if (iVar4 != 1) {
          System.Text.StringBuilder::Append(param_3,*(undefined4 *)PTR_DAT_0127e740,0);
          return (int *)0x1;
        }
        func_0x00e97d9c(&uStack_28,1,*puVar1,iVar3);
        iVar4 = (*(code *)*puStack_24)(uStack_28);
        if (iVar4 == 0) break;
        func_0x00e97d5c(&uStack_28,3);
        uVar2 = (*(code *)*puStack_24)(uStack_28);
        func_0x00e97d9c(&uStack_28,2,*puVar1,iVar3);
        uVar5 = (*(code *)*puStack_24)(uStack_28);
        if (!bVar7) {
          System.Text.StringBuilder::Append(param_3,*puStack_3c,0);
        }
        iVar4 = *piStack_34;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          iVar4 = func_0x00e97f1c();
        }
        serializeString(iVar4,uVar2,param_3);
        bVar7 = false;
        uVar2 = System.Text.StringBuilder::Append(param_3,*puStack_38,0);
        iVar4 = serializeValue(uVar2,uVar5,param_3);
        if (iVar4 == 0) {
          return (int *)0x0;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  piVar6 = (int *)uVar8;
  uStack_40 = 0x19720d;
  ppiStack_b4 = &piStack_44;
  puStack_ac = auStack_e0;
  iStack_b8 = _DAT_00197348 + 0x19723e;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_b0 = (_DAT_0019734c | 1) + 0x197252;
  piStack_44 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_d4);
  if (piVar6 != (int *)0x0) {
    iVar4 = *piVar6;
    if (((uint)*(byte *)(iVar3 + 0xa8) <= (uint)*(byte *)(iVar4 + 0xa8)) &&
       (*(int *)(*(int *)(iVar4 + 0x58) + (uint)*(byte *)(iVar3 + 0xa8) * 4 + -4) == iVar3))
    goto LAB_001972b0;
    uStack_d0 = 0xffffffff;
    func_0x00e89e94(&iStack_dc,*(undefined4 *)(iVar4 + 0x18),iVar3);
    uStack_d0 = 1;
    func_0x00e89b0c(iStack_dc);
    uStack_d0 = 2;
    func_0x00e89944();
    if ((undefined *)(iStack_dc + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar6 = (int *)(iStack_dc + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar3 = *piVar6;
        bVar7 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar7);
      *piVar6 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_dc + -0xc),auStack_d8);
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_001972b0:
  __Unwind_SjLj_Unregister(auStack_d4);
  return piVar6;
}



// bool MiniJSON__serializeArray (Il2CppObject* __this, System_Collections_ArrayList_o* anArray, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x193350

/* WARNING: Type propagation algorithm not settling */

undefined4 * MiniJSON::serializeArray(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  short sVar1;
  bool bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r2;
  int extraout_r2_00;
  undefined4 *extraout_r3;
  int iVar12;
  undefined4 *******pppppppuVar13;
  undefined4 *unaff_r8;
  undefined4 *puVar14;
  undefined4 *unaff_r10;
  undefined4 *puVar15;
  undefined4 *unaff_r11;
  undefined4 uVar16;
  undefined4 **ppuVar17;
  undefined4 *puVar18;
  ulonglong uVar19;
  undefined4 *puStack_194;
  undefined1 auStack_190 [4];
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  int *piStack_180;
  undefined4 *puStack_17c;
  undefined4 *puStack_178;
  undefined4 *puStack_174;
  uint uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 *puStack_11c;
  int iStack_118;
  undefined1 auStack_114 [4];
  undefined4 *puStack_110;
  undefined *puStack_fc;
  int iStack_f8;
  undefined4 *******pppppppuStack_f4;
  int iStack_f0;
  undefined1 *puStack_ec;
  undefined4 *******pppppppuStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  int *piStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  int *piStack_5c;
  int *piStack_58;
  undefined4 *puStack_48;
  undefined4 *******pppppppuStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 ******ppppppuStack_24;
  
  if (cRam0141dc18 == '\0') {
    uVar6 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar6;
    uVar6 = func_0x00e8f1d0(0x3ce);
    *(undefined4 *)PTR_DAT_0127e744 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3cc);
    *(undefined4 *)PTR_DAT_0127e73c = uVar6;
    uVar6 = func_0x00e8f1d0(0xae);
    *(undefined4 *)PTR_DAT_0127cd78 = uVar6;
    cRam0141dc18 = '\x01';
  }
  if (param_3 == (undefined4 *)0x0) {
    func_0x00e899f0();
  }
  else {
    puStack_2c = param_3;
    System.Text.StringBuilder::Append(param_3,*(undefined4 *)PTR_DAT_0127e744,0);
    if (param_2 != (undefined4 *)0x0) {
      iVar12 = 0;
      bVar2 = true;
      piStack_30 = (int *)PTR_DAT_0127e32c;
      puStack_34 = (undefined4 *)PTR_DAT_0127e73c;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x17,param_2);
        iVar7 = (*(code *)*ppppppuStack_24)(uStack_28);
        if (iVar7 <= iVar12) {
          System.Text.StringBuilder::Append(puStack_2c,*(undefined4 *)PTR_DAT_0127cd78,0);
          return (undefined4 *)0x1;
        }
        func_0x00e97d5c(&uStack_28,0x15,param_2);
        uVar6 = (*(code *)*ppppppuStack_24)(uStack_28,iVar12);
        puVar14 = puStack_2c;
        if (!bVar2) {
          System.Text.StringBuilder::Append(puStack_2c,*puStack_34,0);
        }
        iVar7 = *piStack_30;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          iVar7 = func_0x00e97f1c();
        }
        iVar7 = serializeValue(iVar7,uVar6,puVar14);
        if (iVar7 != 1) break;
        iVar12 = iVar12 + 1;
        bVar2 = false;
      }
      return (undefined4 *)0x0;
    }
  }
  func_0x00e899f0();
  puStack_38 = (undefined4 *)0x1974ab;
  puStack_48 = (undefined4 *)0x141dc18;
  puVar14 = unaff_r8;
  pppppppuStack_3c = (undefined4 *******)((int)register0x00000054 + -8);
  if (cRam0141dc20 == '\0') {
    uVar6 = func_0x00e8e7f8(0x105);
    puVar14 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127ca98 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x90);
    *(undefined4 *)PTR_DAT_0127c940 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3d1);
    *(undefined4 *)PTR_DAT_0127e750 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3d2);
    *(undefined4 *)PTR_DAT_0127e754 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3d3);
    *(undefined4 *)PTR_DAT_0127e758 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3d4);
    *(undefined4 *)PTR_DAT_0127e75c = uVar6;
    uVar6 = func_0x00e8f1d0(0x83);
    *(undefined4 *)PTR_DAT_0127c90c = uVar6;
    uVar6 = func_0x00e8f1d0(0x3d5);
    *(undefined4 *)PTR_DAT_0127e760 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3d6);
    *(undefined4 *)PTR_DAT_0127e764 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3d7);
    cRam0141dc20 = '\x01';
    *(undefined4 *)PTR_DAT_0127e768 = uVar6;
  }
  puVar5 = PTR_DAT_0127c940;
  puVar15 = unaff_r10;
  puVar10 = unaff_r11;
  if ((extraout_r2 == (undefined4 *)0x0) ||
     (System.Text.StringBuilder::Append(extraout_r2,*(undefined4 *)PTR_DAT_0127c940,0),
     extraout_r1 == 0)) {
LAB_001977a4:
    unaff_r11 = puVar10;
    unaff_r10 = puVar15;
    func_0x00e899f0();
    uStack_84 = 0x1977a9;
    puStack_ec = auStack_190;
    param_2 = (undefined4 *)0x141dc14;
    iStack_f8 = iRam00197bb8 + 0x1977e2;
    param_3 = (undefined4 *)(uint)bRam0141dc14;
    puStack_fc = PTR____gxx_personality_sj0_0127c070;
    iStack_f0 = (uRam00197bbc | 1) + 0x1977fe;
    iStack_118 = extraout_r2_00;
    pppppppuStack_f4 = &pppppppuStack_88;
    pppppppuStack_88 = &pppppppuStack_3c;
    __Unwind_SjLj_Register(auStack_114);
    if (param_3 == (undefined4 *)0x0) {
      param_3 = (undefined4 *)0xffffffff;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar6 = func_0x00e8e7f8(0x2d5);
      *(undefined4 *)PTR_DAT_0127e32c = uVar6;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar6 = func_0x00e8e7f8(0x2d8);
      *(undefined4 *)PTR_DAT_0127e210 = uVar6;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar6 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar6;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar6 = func_0x00e8e864(0x800001ae);
      *(undefined4 *)PTR_DAT_0127e1e4 = uVar6;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar6 = func_0x00e8e864(0x800001af);
      *(undefined4 *)PTR_DAT_0127e208 = uVar6;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar6 = func_0x00e8e864(0x800001b0);
      *(undefined4 *)PTR_DAT_0127e2c0 = uVar6;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar6 = func_0x00e8e864(0x800001b1);
      *(undefined4 *)PTR_DAT_0127e2c4 = uVar6;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar6 = func_0x00e8e864(0x800001b2);
      *(undefined4 *)PTR_DAT_0127e200 = uVar6;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar6 = func_0x00e8f1d0(0x3cb);
      *(undefined4 *)PTR_DAT_0127e738 = uVar6;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar6 = func_0x00e8f1d0(0x3cc);
      *(undefined4 *)PTR_DAT_0127e73c = uVar6;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar6 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar6;
      puStack_110 = (undefined4 *)0xffffffff;
      uVar6 = func_0x00e8f1d0(0x3cd);
      *(undefined4 *)PTR_DAT_0127e740 = uVar6;
      bRam0141dc14 = 1;
    }
    uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_130 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_124 = 0;
    uStack_13c = 0;
    uStack_128 = 0;
    uStack_12c = 0;
    if (iStack_118 == 0) {
      puStack_110 = (undefined4 *)0xffffffff;
      func_0x00e899f0();
LAB_00197b96:
      puStack_110 = param_2;
      func_0x00e899f0();
      puStack_110 = (undefined4 *)0xffffffff;
      __Unwind_SjLj_Resume();
      unaff_r8 = puVar14;
    }
    else {
      param_2 = (undefined4 *)0xffffffff;
      puStack_110 = (undefined4 *)0xffffffff;
      System.Text.StringBuilder::Append(iStack_118,*(undefined4 *)PTR_DAT_0127e738,0);
      if (extraout_r1_00 == 0) goto LAB_00197b96;
      puStack_110 = (undefined4 *)0xffffffff;
      System.Collections.Generic.Dictionary<string,_string>::GetEnumerator
                (&uStack_150,extraout_r1_00,*(undefined4 *)PTR_DAT_0127e1e4);
      uStack_13c = uStack_150;
      uStack_138 = uStack_14c;
      uStack_134 = uStack_148;
      uStack_130 = uStack_144;
      uStack_12c = uStack_140;
      puStack_174 = (undefined4 *)PTR_DAT_0127e200;
      puStack_178 = (undefined4 *)PTR_DAT_0127e208;
      puStack_17c = (undefined4 *)PTR_DAT_0127e2c0;
      piStack_180 = (int *)PTR_DAT_0127e32c;
      puStack_184 = (undefined4 *)PTR_DAT_0127c47c;
      puStack_188 = (undefined4 *)PTR_DAT_0127e2c4;
      puStack_18c = (undefined4 *)PTR_DAT_0127e73c;
      uStack_170 = 1;
      while( true ) {
        puStack_110 = (undefined4 *)0x8;
        iVar12 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                           (&uStack_13c,*puStack_174);
        if (iVar12 != 1) break;
        puStack_110 = (undefined4 *)0x9;
        System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                  (&uStack_158,&uStack_13c,*puStack_178);
        uStack_124 = uStack_154;
        uStack_128 = uStack_158;
        if ((uStack_170 & 1) == 0) {
          puStack_110 = (undefined4 *)0x1;
          System.Text.StringBuilder::Append(iStack_118,*puStack_18c,0);
        }
        puStack_110 = (undefined4 *)0x2;
        uVar8 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Key
                          (&uStack_128,*puStack_17c);
        if (((*(byte *)(*piStack_180 + 0xad) & 1) != 0) && (*(int *)(*piStack_180 + 0x60) == 0)) {
          puStack_110 = (undefined4 *)0x3;
          uStack_170 = uVar8;
          func_0x00e97f1c();
          uVar8 = uStack_170;
        }
        puStack_110 = (undefined4 *)0x4;
        serializeString(4,uVar8,iStack_118);
        puStack_110 = (undefined4 *)0x5;
        System.Text.StringBuilder::Append(iStack_118,*puStack_184,0);
        puStack_110 = (undefined4 *)0x6;
        uVar6 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                          (&uStack_128,*puStack_188);
        puStack_110 = (undefined4 *)0x7;
        uStack_170 = 0;
        serializeString(uVar6,uVar6,iStack_118);
      }
      param_2 = (undefined4 *)0x1;
      param_3 = (undefined4 *)0xffffffff;
      uStack_16c = uStack_13c;
      uStack_168 = uStack_138;
      uStack_164 = uStack_134;
      uStack_160 = uStack_130;
      uStack_15c = uStack_12c;
      puStack_110 = (undefined4 *)0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e210);
      unaff_r8 = (undefined4 *)0x0;
      if (iVar12 != 0) {
        puStack_110 = (undefined4 *)0xffffffff;
        func_0x00e97d9c(&uStack_120,0,*(undefined4 *)PTR_DAT_0127c314);
        puStack_110 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_11c)(uStack_120);
        puStack_110 = (undefined4 *)0xffffffff;
        System.Text.StringBuilder::Append(iStack_118,*(undefined4 *)PTR_DAT_0127e740,0);
        __Unwind_SjLj_Unregister(auStack_114);
        return (undefined4 *)0x1;
      }
    }
    puStack_110 = param_3;
    func_0x00e899f0();
    puStack_110 = (undefined4 *)0xffffffff;
    func_0x001893f8(unaff_r8);
    puStack_48 = (undefined4 *)(extraout_r1_01 << 4);
    puStack_194 = (undefined4 *)0x197bb9;
    if (cRam0141dc24 == '\x01') {
      iVar12 = *(int *)PTR_DAT_0127ca98;
    }
    else {
      iVar12 = func_0x00e8e7f8(0x105);
      *(int *)PTR_DAT_0127ca98 = iVar12;
      cRam0141dc24 = '\x01';
    }
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar14 = (undefined4 *)
              System.Convert::ToString(0,extraout_r1_01,(int)&pppppppuStack_88 * 0x400,0);
    if (extraout_r3 == (undefined4 *)0x0) {
      func_0x00e899f0();
      puVar14 = extraout_r1_02;
    }
    ppuVar17 = (undefined4 **)auStack_190;
    puVar15 = extraout_r3;
    pppppppuVar13 = &pppppppuStack_88;
  }
  else {
    piStack_6c = (int *)puVar5;
    iVar12 = System.String::ToCharArray(extraout_r1,0);
    if (iVar12 == 0) goto LAB_001977a4;
    puStack_70 = (undefined4 *)PTR_DAT_0127e758;
    puStack_74 = (undefined4 *)PTR_DAT_0127e764;
    puStack_78 = (undefined4 *)PTR_DAT_0127c90c;
    puStack_7c = (undefined4 *)PTR_DAT_0127e75c;
    puStack_80 = (undefined4 *)PTR_DAT_0127e760;
    puStack_68 = (undefined4 *)PTR_DAT_0127e750;
    piStack_58 = (int *)PTR_DAT_0127ca98;
    piStack_5c = (int *)PTR_DAT_0127c380;
    puStack_60 = (undefined4 *)PTR_DAT_0127e768;
    puStack_64 = (undefined4 *)PTR_DAT_0127e754;
    for (puVar15 = (undefined4 *)0x0; (int)puVar15 < (int)*(undefined4 **)(iVar12 + 0xc);
        puVar15 = (undefined4 *)((int)puVar15 + 1)) {
      if (*(undefined4 **)(iVar12 + 0xc) <= puVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      sVar1 = *(short *)(iVar12 + 0x10 + (int)puVar15 * 2);
      if (0x5b < sVar1) {
        if (sVar1 != 0x5c) goto LAB_001976da;
        puVar14 = puStack_64;
        goto LAB_001976d6;
      }
      if (0x21 < sVar1) {
        if (sVar1 != 0x22) goto LAB_001976da;
        puVar14 = puStack_68;
        goto LAB_001976d6;
      }
      switch(sVar1) {
      case 8:
        puVar14 = puStack_70;
        break;
      case 9:
        puVar14 = puStack_74;
        break;
      case 10:
        puVar14 = puStack_78;
        break;
      default:
LAB_001976da:
        if (((*(byte *)(*piStack_58 + 0xad) & 1) != 0) && (*(int *)(*piStack_58 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = System.Convert::ToInt32(0,sVar1,0);
        if (iVar7 - 0x20U < 0x5f) {
          System.Text.StringBuilder::Append(extraout_r2,sVar1,0);
          goto LAB_0019768a;
        }
        if (((*(byte *)(*piStack_58 + 0xad) & 1) != 0) && (*(int *)(*piStack_58 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar7 = System.Convert::ToString(0,iVar7,0x10,0);
        puVar14 = extraout_r2;
        puVar10 = (undefined4 *)(iVar12 + 0x10);
        if (iVar7 != 0) {
          uVar6 = System.String::PadLeft(iVar7,4,0x30,0);
          if (((*(byte *)(*piStack_5c + 0xad) & 1) != 0) && (*(int *)(*piStack_5c + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar6 = System.String::Concat(0,*puStack_60,uVar6,0);
          goto LAB_00197766;
        }
        goto LAB_001977a4;
      case 0xc:
        puVar14 = puStack_7c;
        break;
      case 0xd:
        puVar14 = puStack_80;
      }
LAB_001976d6:
      uVar6 = *puVar14;
LAB_00197766:
      System.Text.StringBuilder::Append(extraout_r2,uVar6,0);
LAB_0019768a:
    }
    puVar14 = (undefined4 *)*piStack_6c;
    ppuVar17 = &puStack_34;
    puVar15 = extraout_r2;
    pppppppuVar13 = pppppppuStack_3c;
    puStack_194 = puStack_38;
  }
  ppuVar17[-1] = puStack_194;
  ppuVar17[-2] = pppppppuVar13;
  ppuVar17[-3] = param_3;
  ppuVar17[-4] = param_2;
  ppuVar17[-5] = puStack_48;
  ppuVar17[-6] = unaff_r11;
  ppuVar17[-7] = unaff_r10;
  ppuVar17[-8] = unaff_r8;
  if (cRam01427020 == '\0') {
    unaff_r8 = (undefined4 *)0x1;
    uVar6 = func_0x00e8e7f8(1,puVar14,0);
    cRam01427020 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
  }
  if (puVar14 == (undefined4 *)0x0) {
    return puVar15;
  }
  if ((puVar15[2] == 0) && (iVar12 = System.String::get_Length(puVar14,0), iVar12 < (int)puVar15[5])
     ) {
    piVar9 = (int *)System.String::get_Length(puVar14,0);
    if (puVar15[3] == 0) goto LAB_005f182a;
    iVar12 = System.String::get_Length(puVar15[3],0);
    if (iVar12 < (int)piVar9) {
      uVar6 = System.String::get_Length(puVar14,0);
      puVar15[2] = uVar6;
      puVar15[3] = puVar14;
      puVar15[4] = puVar14;
      return puVar15;
    }
  }
  piVar9 = (int *)puVar15[2];
  iVar12 = System.String::get_Length(puVar14,0);
  unaff_r8 = (undefined4 *)(iVar12 + (int)piVar9);
  if (puVar15[4] == 0) {
    if (puVar15[3] == 0) {
LAB_005f182a:
      puVar10 = (undefined4 *)func_0x00e899f0();
      ppuVar17[-0xc] = (undefined4 *)0x5f182f;
      ppuVar17[-0xd] = ppuVar17 + -2;
      ppuVar17[-0xe] = piVar9;
      ppuVar17[-0xf] = puVar14;
      ppuVar17[-0x10] = puVar15;
      if (cRam01427008 == '\0') {
        piVar9 = (int *)0x1;
        uVar6 = func_0x00e8e7f8(1);
        cRam01427008 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar6;
      }
      puVar5 = PTR_DAT_0127c380;
      puVar14 = (undefined4 *)puVar10[2];
      if (puVar14 == (undefined4 *)0x0) {
        iVar12 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar5;
        }
        return (undefined4 *)**(undefined4 **)(iVar12 + 0x50);
      }
      if ((undefined4 *)puVar10[4] != (undefined4 *)0x0) {
        return (undefined4 *)puVar10[4];
      }
      if (puVar10[3] != 0) {
        iVar12 = System.String::get_Length(puVar10[3],0);
        iVar7 = puVar10[3];
        if ((int)puVar14 < iVar12 >> 1) {
          if (iVar7 != 0) {
            puVar14 = (undefined4 *)System.String::SubstringUnchecked(iVar7,0,puVar10[2],0);
            puVar10[4] = puVar14;
            return puVar14;
          }
        }
        else {
          puVar10[4] = iVar7;
          if (iVar7 != 0) {
            System.String::InternalSetLength(iVar7,puVar10[2],0);
            return (undefined4 *)puVar10[3];
          }
        }
      }
      uVar8 = func_0x00e899f0();
      ppuVar17[-0x11] = (undefined4 *)0x5f18cb;
      ppuVar17[-0x12] = ppuVar17 + -0xd;
      ppuVar17[-0x13] = puVar10;
      *(undefined1 *)(uVar8 + 0x16) = 1;
      System.Security.Cryptography.AsymmetricAlgorithm::_ctor(uVar8,0);
      puVar15 = ppuVar17[-0x13];
      puVar10 = ppuVar17[-0x12];
      puVar18 = ppuVar17[-0x11];
      ppuVar17 = ppuVar17 + -0x10;
      uVar19 = (ulonglong)uVar8;
      uVar4 = CONCAT44(unaff_r10,unaff_r11);
      do {
        uVar3 = uVar19;
        iVar7 = (int)(uVar3 >> 0x20);
        iVar12 = (int)uVar3;
        ppuVar17[-1] = puVar18;
        ppuVar17[-2] = puVar10;
        ppuVar17[-3] = piVar9;
        ppuVar17[-4] = puVar14;
        ppuVar17[-5] = puVar15;
        ppuVar17[-6] = (undefined4 *)uVar4;
        ppuVar17[-7] = (undefined4 *)(uVar4 >> 0x20);
        ppuVar17[-8] = unaff_r8;
        puVar14 = (undefined4 *)0x1426c70;
        if (cRam01426c70 == '\0') {
          uVar6 = func_0x00e8e7f8(0x7ec);
          *(undefined4 *)PTR_DAT_0127facc = uVar6;
          uVar6 = func_0x00e8e7f8(0x7ed);
          *(undefined4 *)PTR_DAT_0127fad0 = uVar6;
          uVar6 = func_0x00e8e7f8(0xaa5);
          *(undefined4 *)PTR_DAT_01285ba0 = uVar6;
          uVar6 = func_0x00e8e7f8(0x976);
          *(undefined4 *)PTR_DAT_012845ec = uVar6;
          uVar6 = func_0x00e8e7f8(0x8e2);
          *(undefined4 *)PTR_DAT_0127fa68 = uVar6;
          uVar6 = func_0x00e8e7f8(0x872);
          *(undefined4 *)PTR_DAT_0127fb08 = uVar6;
          uVar6 = func_0x00e8e7f8(0x972);
          *(undefined4 *)PTR_DAT_01284088 = uVar6;
          uVar6 = func_0x00e8e864(0x45d);
          *(undefined4 *)PTR_DAT_01285b9c = uVar6;
          cRam01426c70 = '\x01';
        }
        uVar6 = *(undefined4 *)PTR_DAT_0127facc;
        func_0x00e87108(uVar6);
        piVar9 = (int *)func_0x00e860a0(uVar6,1);
        *(int **)(iVar12 + 0xc) = piVar9;
        puVar15 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
        System.Object::_ctor(puVar15,0);
        puVar15[2] = 0x4000;
        puVar15[3] = 0x180;
        puVar15[4] = 8;
        if (piVar9 == (int *)0x0) {
LAB_005f1ba6:
          func_0x00e899f0();
        }
        else {
          if (piVar9[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar15 == (undefined4 *)0x0) ||
             (iVar11 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar15), iVar11 != 0)) {
            piVar9[4] = (int)puVar15;
            System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize(iVar12,0x400,0);
            uVar6 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize(iVar12);
            iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
            Mono.Security.Cryptography.RSAManaged::_ctor(iVar11,uVar6,0);
            *(int *)(iVar12 + 0x18) = iVar11;
            puVar14 = *(undefined4 **)PTR_DAT_01285b9c;
            piVar9 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
            Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                      (piVar9,iVar12,puVar14,0);
            puVar15 = (undefined4 *)0x0;
            if (iVar11 != 0) {
              Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(iVar11,piVar9,0);
              *(bool *)(iVar12 + 0x14) = iVar7 != 0;
              if (iVar7 == 0) {
                iVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                System.Security.Cryptography.CspParameters::_ctor(iVar7,1,0);
                puVar14 = (undefined4 *)PTR_DAT_0127fb08;
                iVar11 = *(int *)PTR_DAT_0127fb08;
                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar11 = *puVar14;
                }
                if (**(char **)(iVar11 + 0x50) == '\0') {
LAB_005f1b7a:
                  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  puVar14 = (undefined4 *)
                            Mono.Security.Cryptography.KeyPairPersistence::_ctor(uVar6,iVar7,0);
                  *(undefined4 *)(iVar12 + 0x10) = uVar6;
                  return puVar14;
                }
                puVar15 = (undefined4 *)0x0;
                if (iVar7 != 0) {
                  uVar8 = System.Security.Cryptography.CspParameters::get_Flags(iVar7,0);
                  System.Security.Cryptography.CspParameters::set_Flags(iVar7,uVar8 | 1,0);
                  goto LAB_005f1b7a;
                }
              }
              else {
                puVar15 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                Mono.Security.Cryptography.KeyPairPersistence::_ctor(puVar15,iVar7,0);
                *(undefined4 **)(iVar12 + 0x10) = puVar15;
                if (puVar15 != (undefined4 *)0x0) {
                  Mono.Security.Cryptography.KeyPairPersistence::Load(puVar15,0);
                  if (*(int *)(iVar12 + 0x10) != 0) {
                    iVar7 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                      (*(int *)(iVar12 + 0x10),0);
                    if (iVar7 == 0) {
                      return (undefined4 *)0x0;
                    }
                    *(undefined1 *)(iVar12 + 0x15) = 1;
                    if (*(int *)(iVar12 + 0x10) != 0) {
                      uVar6 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                        (*(int *)(iVar12 + 0x10),0);
                      func_0x00e97d5c(ppuVar17 + -10,8,iVar12);
                      puVar14 = (undefined4 *)(*(code *)*ppuVar17[-9])(ppuVar17[-10],uVar6);
                      return puVar14;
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
        uVar19 = func_0x005e8400();
        ppuVar17[-0xb] = (undefined4 *)0x5f1bb3;
        ppuVar17[-0xc] = ppuVar17 + -2;
        ppuVar17[-0xd] = puVar15;
        ppuVar17[-0xe] = puVar14;
        *(undefined1 *)((int)uVar19 + 0x16) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor((int)uVar19,0);
        puVar15 = ppuVar17[-0xe];
        puVar14 = ppuVar17[-0xd];
        puVar10 = ppuVar17[-0xc];
        puVar18 = ppuVar17[-0xb];
        ppuVar17 = ppuVar17 + -10;
        unaff_r8 = (undefined4 *)0x400;
        uVar4 = uVar3;
      } while( true );
    }
    iVar12 = System.String::get_Length(puVar15[3],0);
    if ((int)unaff_r8 <= iVar12) goto LAB_005f17d8;
  }
  System.Text.StringBuilder::InternalEnsureCapacity(puVar15,unaff_r8);
LAB_005f17d8:
  uVar6 = puVar15[2];
  uVar16 = puVar15[3];
  puVar10 = (undefined4 *)System.String::get_Length(puVar14,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  ppuVar17[-0xb] = (undefined4 *)0x0;
  ppuVar17[-10] = puVar10;
  ppuVar17[-9] = (undefined4 *)0x0;
  System.String::CharCopy(0,uVar16,uVar6,puVar14);
  puVar15[2] = unaff_r8;
  return puVar15;
}



// void MiniJSON__serializeString (Il2CppObject* __this, System_String_o* aString, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x1934ac

int MiniJSON::serializeString(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r2;
  int iVar10;
  int extraout_r3;
  int unaff_r4;
  undefined *puVar11;
  undefined4 unaff_r5;
  uint unaff_r6;
  int **unaff_r7;
  int unaff_r8;
  int iVar12;
  uint unaff_r10;
  uint uVar13;
  undefined4 uVar14;
  int unaff_r11;
  undefined4 uVar15;
  undefined4 unaff_lr;
  undefined1 *puVar16;
  ulonglong uVar17;
  undefined4 uStack_164;
  undefined1 auStack_160 [4];
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  undefined4 *puStack_154;
  int *piStack_150;
  undefined4 *puStack_14c;
  undefined4 *puStack_148;
  undefined4 *puStack_144;
  uint uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  int iStack_e8;
  undefined1 auStack_e4 [4];
  uint uStack_e0;
  undefined *puStack_cc;
  int iStack_c8;
  int **ppiStack_c4;
  int iStack_c0;
  undefined1 *puStack_bc;
  int *piStack_54;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  int *piStack_24;
  
  iVar12 = unaff_r8;
  if (cRam0141dc20 == '\0') {
    uVar4 = func_0x00e8e7f8(0x105);
    iVar12 = 1;
    *(undefined4 *)PTR_DAT_0127ca98 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x90);
    *(undefined4 *)PTR_DAT_0127c940 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3d1);
    *(undefined4 *)PTR_DAT_0127e750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3d2);
    *(undefined4 *)PTR_DAT_0127e754 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3d3);
    *(undefined4 *)PTR_DAT_0127e758 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3d4);
    *(undefined4 *)PTR_DAT_0127e75c = uVar4;
    uVar4 = func_0x00e8f1d0(0x83);
    *(undefined4 *)PTR_DAT_0127c90c = uVar4;
    uVar4 = func_0x00e8f1d0(0x3d5);
    *(undefined4 *)PTR_DAT_0127e760 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3d6);
    *(undefined4 *)PTR_DAT_0127e764 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3d7);
    cRam0141dc20 = '\x01';
    *(undefined4 *)PTR_DAT_0127e768 = uVar4;
  }
  puVar11 = PTR_DAT_0127c940;
  uVar13 = unaff_r10;
  iVar7 = unaff_r11;
  if ((param_3 == 0) ||
     (System.Text.StringBuilder::Append(param_3,*(undefined4 *)PTR_DAT_0127c940,0), param_2 == 0)) {
LAB_001977a4:
    unaff_r11 = iVar7;
    unaff_r10 = uVar13;
    func_0x00e899f0();
    uStack_50 = 0x1977a9;
    unaff_r7 = &piStack_54;
    puStack_bc = auStack_160;
    unaff_r5 = 0x141dc14;
    iStack_c8 = iRam00197bb8 + 0x1977e2;
    unaff_r6 = (uint)bRam0141dc14;
    puStack_cc = PTR____gxx_personality_sj0_0127c070;
    iStack_c0 = (uRam00197bbc | 1) + 0x1977fe;
    iStack_e8 = extraout_r2;
    ppiStack_c4 = unaff_r7;
    piStack_54 = (int *)((int)register0x00000054 + -8);
    __Unwind_SjLj_Register(auStack_e4);
    if (unaff_r6 == 0) {
      unaff_r6 = 0xffffffff;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x2d5);
      *(undefined4 *)PTR_DAT_0127e32c = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x2d8);
      *(undefined4 *)PTR_DAT_0127e210 = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001ae);
      *(undefined4 *)PTR_DAT_0127e1e4 = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001af);
      *(undefined4 *)PTR_DAT_0127e208 = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001b0);
      *(undefined4 *)PTR_DAT_0127e2c0 = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001b1);
      *(undefined4 *)PTR_DAT_0127e2c4 = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001b2);
      *(undefined4 *)PTR_DAT_0127e200 = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x3cb);
      *(undefined4 *)PTR_DAT_0127e738 = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x3cc);
      *(undefined4 *)PTR_DAT_0127e73c = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x1d);
      *(undefined4 *)PTR_DAT_0127c47c = uVar4;
      uStack_e0 = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x3cd);
      *(undefined4 *)PTR_DAT_0127e740 = uVar4;
      bRam0141dc14 = 1;
    }
    uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_f4 = 0;
    uStack_10c = 0;
    uStack_f8 = 0;
    uStack_fc = 0;
    if (iStack_e8 == 0) {
      uStack_e0 = 0xffffffff;
      func_0x00e899f0();
LAB_00197b96:
      uStack_e0 = unaff_r5;
      func_0x00e899f0();
      uStack_e0 = 0xffffffff;
      __Unwind_SjLj_Resume();
      unaff_r8 = iVar12;
    }
    else {
      unaff_r5 = 0xffffffff;
      uStack_e0 = 0xffffffff;
      System.Text.StringBuilder::Append(iStack_e8,*(undefined4 *)PTR_DAT_0127e738,0);
      if (extraout_r1 == 0) goto LAB_00197b96;
      uStack_e0 = 0xffffffff;
      System.Collections.Generic.Dictionary<string,_string>::GetEnumerator
                (&uStack_120,extraout_r1,*(undefined4 *)PTR_DAT_0127e1e4);
      uStack_10c = uStack_120;
      uStack_108 = uStack_11c;
      uStack_104 = uStack_118;
      uStack_100 = uStack_114;
      uStack_fc = uStack_110;
      puStack_144 = (undefined4 *)PTR_DAT_0127e200;
      puStack_148 = (undefined4 *)PTR_DAT_0127e208;
      puStack_14c = (undefined4 *)PTR_DAT_0127e2c0;
      piStack_150 = (int *)PTR_DAT_0127e32c;
      puStack_154 = (undefined4 *)PTR_DAT_0127c47c;
      puStack_158 = (undefined4 *)PTR_DAT_0127e2c4;
      puStack_15c = (undefined4 *)PTR_DAT_0127e73c;
      uStack_140 = 1;
      while( true ) {
        uStack_e0 = 8;
        iVar12 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                           (&uStack_10c,*puStack_144);
        if (iVar12 != 1) break;
        uStack_e0 = 9;
        System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                  (&uStack_128,&uStack_10c,*puStack_148);
        uStack_f4 = uStack_124;
        uStack_f8 = uStack_128;
        if ((uStack_140 & 1) == 0) {
          uStack_e0 = 1;
          System.Text.StringBuilder::Append(iStack_e8,*puStack_15c,0);
        }
        uStack_e0 = 2;
        uVar13 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Key
                           (&uStack_f8,*puStack_14c);
        if (((*(byte *)(*piStack_150 + 0xad) & 1) != 0) && (*(int *)(*piStack_150 + 0x60) == 0)) {
          uStack_e0 = 3;
          uStack_140 = uVar13;
          func_0x00e97f1c();
          uVar13 = uStack_140;
        }
        uStack_e0 = 4;
        serializeString(4,uVar13,iStack_e8);
        uStack_e0 = 5;
        System.Text.StringBuilder::Append(iStack_e8,*puStack_154,0);
        uStack_e0 = 6;
        uVar4 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                          (&uStack_f8,*puStack_158);
        uStack_e0 = 7;
        uStack_140 = 0;
        serializeString(uVar4,uVar4,iStack_e8);
      }
      unaff_r5 = 1;
      unaff_r6 = 0xffffffff;
      uStack_13c = uStack_10c;
      uStack_138 = uStack_108;
      uStack_134 = uStack_104;
      uStack_130 = uStack_100;
      uStack_12c = uStack_fc;
      uStack_e0 = 0xffffffff;
      iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e210);
      unaff_r8 = 0;
      if (iVar12 != 0) {
        uStack_e0 = 0xffffffff;
        func_0x00e97d9c(&uStack_f0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_e0 = 0xffffffff;
        (*(code *)*puStack_ec)(uStack_f0);
        uStack_e0 = 0xffffffff;
        System.Text.StringBuilder::Append(iStack_e8,*(undefined4 *)PTR_DAT_0127e740,0);
        __Unwind_SjLj_Unregister(auStack_e4);
        return 1;
      }
    }
    uStack_e0 = unaff_r6;
    func_0x00e899f0();
    uStack_e0 = 0xffffffff;
    func_0x001893f8(unaff_r8);
    unaff_r4 = extraout_r1_00 << 4;
    uStack_164 = 0x197bb9;
    if (cRam0141dc24 == '\x01') {
      iVar12 = *(int *)PTR_DAT_0127ca98;
    }
    else {
      iVar12 = func_0x00e8e7f8(0x105);
      *(int *)PTR_DAT_0127ca98 = iVar12;
      cRam0141dc24 = '\x01';
    }
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar12 = System.Convert::ToString(0,extraout_r1_00,(int)unaff_r7 * 0x400,0);
    if (extraout_r3 == 0) {
      func_0x00e899f0();
      iVar12 = extraout_r1_01;
    }
    register0x00000054 = (BADSPACEBASE *)auStack_160;
    param_3 = extraout_r3;
  }
  else {
    piStack_38 = (int *)puVar11;
    iVar5 = System.String::ToCharArray(param_2,0);
    if (iVar5 == 0) goto LAB_001977a4;
    puStack_3c = (undefined4 *)PTR_DAT_0127e758;
    puStack_40 = (undefined4 *)PTR_DAT_0127e764;
    puStack_44 = (undefined4 *)PTR_DAT_0127c90c;
    puStack_48 = (undefined4 *)PTR_DAT_0127e75c;
    puStack_4c = (undefined4 *)PTR_DAT_0127e760;
    puStack_34 = (undefined4 *)PTR_DAT_0127e750;
    piStack_24 = (int *)PTR_DAT_0127ca98;
    piStack_28 = (int *)PTR_DAT_0127c380;
    puStack_2c = (undefined4 *)PTR_DAT_0127e768;
    puStack_30 = (undefined4 *)PTR_DAT_0127e754;
    for (uVar13 = 0; (int)uVar13 < (int)*(uint *)(iVar5 + 0xc); uVar13 = uVar13 + 1) {
      if (*(uint *)(iVar5 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      sVar1 = *(short *)(iVar5 + 0x10 + uVar13 * 2);
      if (0x5b < sVar1) {
        if (sVar1 != 0x5c) goto LAB_001976da;
        puVar9 = puStack_30;
        goto LAB_001976d6;
      }
      if (0x21 < sVar1) {
        if (sVar1 != 0x22) goto LAB_001976da;
        puVar9 = puStack_34;
        goto LAB_001976d6;
      }
      switch(sVar1) {
      case 8:
        puVar9 = puStack_3c;
        break;
      case 9:
        puVar9 = puStack_40;
        break;
      case 10:
        puVar9 = puStack_44;
        break;
      default:
LAB_001976da:
        if (((*(byte *)(*piStack_24 + 0xad) & 1) != 0) && (*(int *)(*piStack_24 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar12 = System.Convert::ToInt32(0,sVar1,0);
        if (iVar12 - 0x20U < 0x5f) {
          System.Text.StringBuilder::Append(param_3,sVar1,0);
          goto LAB_0019768a;
        }
        if (((*(byte *)(*piStack_24 + 0xad) & 1) != 0) && (*(int *)(*piStack_24 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar6 = System.Convert::ToString(0,iVar12,0x10,0);
        iVar12 = param_3;
        iVar7 = iVar5 + 0x10;
        if (iVar6 != 0) {
          uVar4 = System.String::PadLeft(iVar6,4,0x30,0);
          if (((*(byte *)(*piStack_28 + 0xad) & 1) != 0) && (*(int *)(*piStack_28 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar4 = System.String::Concat(0,*puStack_2c,uVar4,0);
          goto LAB_00197766;
        }
        goto LAB_001977a4;
      case 0xc:
        puVar9 = puStack_48;
        break;
      case 0xd:
        puVar9 = puStack_4c;
      }
LAB_001976d6:
      uVar4 = *puVar9;
LAB_00197766:
      System.Text.StringBuilder::Append(param_3,uVar4,0);
LAB_0019768a:
    }
    iVar12 = *piStack_38;
    uStack_164 = unaff_lr;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = uStack_164;
  *(int ***)((int)register0x00000054 + -8) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(uint *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x20) = unaff_r8;
  if (cRam01427020 == '\0') {
    unaff_r8 = 1;
    uVar4 = func_0x00e8e7f8(1,iVar12,0);
    cRam01427020 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (iVar12 == 0) {
    return param_3;
  }
  if ((*(int *)(param_3 + 8) == 0) &&
     (iVar7 = System.String::get_Length(iVar12,0), iVar7 < *(int *)(param_3 + 0x14))) {
    piVar8 = (int *)System.String::get_Length(iVar12,0);
    if (*(int *)(param_3 + 0xc) == 0) goto LAB_005f182a;
    iVar7 = System.String::get_Length(*(int *)(param_3 + 0xc),0);
    if (iVar7 < (int)piVar8) {
      uVar4 = System.String::get_Length(iVar12,0);
      *(undefined4 *)(param_3 + 8) = uVar4;
      *(int *)(param_3 + 0xc) = iVar12;
      *(int *)(param_3 + 0x10) = iVar12;
      return param_3;
    }
  }
  piVar8 = *(int **)(param_3 + 8);
  iVar7 = System.String::get_Length(iVar12,0);
  unaff_r8 = iVar7 + (int)piVar8;
  if (*(int *)(param_3 + 0x10) == 0) {
    if (*(int *)(param_3 + 0xc) == 0) {
LAB_005f182a:
      iVar7 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x30) = 0x5f182f;
      *(undefined1 **)((int)register0x00000054 + -0x34) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(int **)((int)register0x00000054 + -0x38) = piVar8;
      *(int *)((int)register0x00000054 + -0x3c) = iVar12;
      *(int *)((int)register0x00000054 + -0x40) = param_3;
      if (cRam01427008 == '\0') {
        piVar8 = (int *)0x1;
        uVar4 = func_0x00e8e7f8(1);
        cRam01427008 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      }
      puVar11 = PTR_DAT_0127c380;
      iVar12 = *(int *)(iVar7 + 8);
      if (iVar12 == 0) {
        iVar12 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar11;
        }
        return **(int **)(iVar12 + 0x50);
      }
      if (*(int *)(iVar7 + 0x10) != 0) {
        return *(int *)(iVar7 + 0x10);
      }
      if (*(int *)(iVar7 + 0xc) != 0) {
        iVar5 = System.String::get_Length(*(int *)(iVar7 + 0xc),0);
        iVar6 = *(int *)(iVar7 + 0xc);
        if (iVar12 < iVar5 >> 1) {
          if (iVar6 != 0) {
            iVar12 = System.String::SubstringUnchecked(iVar6,0,*(undefined4 *)(iVar7 + 8),0);
            *(int *)(iVar7 + 0x10) = iVar12;
            return iVar12;
          }
        }
        else {
          *(int *)(iVar7 + 0x10) = iVar6;
          if (iVar6 != 0) {
            System.String::InternalSetLength(iVar6,*(undefined4 *)(iVar7 + 8),0);
            return *(int *)(iVar7 + 0xc);
          }
        }
      }
      uVar13 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x44) = 0x5f18cb;
      *(int *)((int)register0x00000054 + -0x48) = (int)((int)register0x00000054 + -0x34);
      *(int *)((int)register0x00000054 + -0x4c) = iVar7;
      *(undefined1 *)(uVar13 + 0x16) = 1;
      System.Security.Cryptography.AsymmetricAlgorithm::_ctor(uVar13,0);
      iVar7 = *(int *)((int)register0x00000054 + -0x4c);
      iVar5 = *(int *)((int)register0x00000054 + -0x48);
      uVar4 = *(undefined4 *)((int)register0x00000054 + -0x44);
      puVar16 = (undefined1 *)((int)register0x00000054 + -0x40);
      uVar17 = (ulonglong)uVar13;
      uVar3 = CONCAT44(unaff_r10,unaff_r11);
      do {
        uVar2 = uVar17;
        iVar10 = (int)(uVar2 >> 0x20);
        iVar6 = (int)uVar2;
        *(undefined4 *)(puVar16 + -4) = uVar4;
        *(int *)(puVar16 + -8) = iVar5;
        *(int **)(puVar16 + -0xc) = piVar8;
        *(int *)(puVar16 + -0x10) = iVar12;
        *(int *)(puVar16 + -0x14) = iVar7;
        *(int *)(puVar16 + -0x18) = (int)uVar3;
        *(int *)(puVar16 + -0x1c) = (int)(uVar3 >> 0x20);
        *(int *)(puVar16 + -0x20) = unaff_r8;
        puVar11 = (undefined *)0x1426c70;
        if (cRam01426c70 == '\0') {
          uVar4 = func_0x00e8e7f8(0x7ec);
          *(undefined4 *)PTR_DAT_0127facc = uVar4;
          uVar4 = func_0x00e8e7f8(0x7ed);
          *(undefined4 *)PTR_DAT_0127fad0 = uVar4;
          uVar4 = func_0x00e8e7f8(0xaa5);
          *(undefined4 *)PTR_DAT_01285ba0 = uVar4;
          uVar4 = func_0x00e8e7f8(0x976);
          *(undefined4 *)PTR_DAT_012845ec = uVar4;
          uVar4 = func_0x00e8e7f8(0x8e2);
          *(undefined4 *)PTR_DAT_0127fa68 = uVar4;
          uVar4 = func_0x00e8e7f8(0x872);
          *(undefined4 *)PTR_DAT_0127fb08 = uVar4;
          uVar4 = func_0x00e8e7f8(0x972);
          *(undefined4 *)PTR_DAT_01284088 = uVar4;
          uVar4 = func_0x00e8e864(0x45d);
          *(undefined4 *)PTR_DAT_01285b9c = uVar4;
          cRam01426c70 = '\x01';
        }
        uVar4 = *(undefined4 *)PTR_DAT_0127facc;
        func_0x00e87108(uVar4);
        piVar8 = (int *)func_0x00e860a0(uVar4,1);
        *(int **)(iVar6 + 0xc) = piVar8;
        puVar9 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
        System.Object::_ctor(puVar9,0);
        puVar9[2] = 0x4000;
        puVar9[3] = 0x180;
        puVar9[4] = 8;
        if (piVar8 == (int *)0x0) {
LAB_005f1ba6:
          func_0x00e899f0();
        }
        else {
          if (piVar8[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar9 == (undefined4 *)0x0) ||
             (iVar12 = func_0x00e87760(*(undefined4 *)(*piVar8 + 0x18),*puVar9), iVar12 != 0)) {
            piVar8[4] = (int)puVar9;
            System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize(iVar6,0x400,0);
            uVar4 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize(iVar6);
            iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
            Mono.Security.Cryptography.RSAManaged::_ctor(iVar12,uVar4,0);
            *(int *)(iVar6 + 0x18) = iVar12;
            puVar11 = *(undefined **)PTR_DAT_01285b9c;
            piVar8 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
            Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                      (piVar8,iVar6,puVar11,0);
            puVar9 = (undefined4 *)0x0;
            if (iVar12 != 0) {
              Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(iVar12,piVar8,0);
              *(bool *)(iVar6 + 0x14) = iVar10 != 0;
              if (iVar10 == 0) {
                iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                System.Security.Cryptography.CspParameters::_ctor(iVar12,1,0);
                puVar11 = PTR_DAT_0127fb08;
                iVar7 = *(int *)PTR_DAT_0127fb08;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar7 = *(int *)puVar11;
                }
                if (**(char **)(iVar7 + 0x50) == '\0') {
LAB_005f1b7a:
                  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  iVar12 = Mono.Security.Cryptography.KeyPairPersistence::_ctor(uVar4,iVar12,0);
                  *(undefined4 *)(iVar6 + 0x10) = uVar4;
                  return iVar12;
                }
                puVar9 = (undefined4 *)0x0;
                if (iVar12 != 0) {
                  uVar13 = System.Security.Cryptography.CspParameters::get_Flags(iVar12,0);
                  System.Security.Cryptography.CspParameters::set_Flags(iVar12,uVar13 | 1,0);
                  goto LAB_005f1b7a;
                }
              }
              else {
                puVar9 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                Mono.Security.Cryptography.KeyPairPersistence::_ctor(puVar9,iVar10,0);
                *(undefined4 **)(iVar6 + 0x10) = puVar9;
                if (puVar9 != (undefined4 *)0x0) {
                  Mono.Security.Cryptography.KeyPairPersistence::Load(puVar9,0);
                  if (*(int *)(iVar6 + 0x10) != 0) {
                    iVar12 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                       (*(int *)(iVar6 + 0x10),0);
                    if (iVar12 == 0) {
                      return 0;
                    }
                    *(undefined1 *)(iVar6 + 0x15) = 1;
                    if (*(int *)(iVar6 + 0x10) != 0) {
                      uVar4 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                        (*(int *)(iVar6 + 0x10),0);
                      func_0x00e97d5c(puVar16 + -0x28,8,iVar6);
                      iVar12 = (*(code *)**(undefined4 **)(puVar16 + -0x24))
                                         (*(undefined4 *)(puVar16 + -0x28),uVar4);
                      return iVar12;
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
        uVar17 = func_0x005e8400();
        *(undefined4 *)(puVar16 + -0x2c) = 0x5f1bb3;
        *(undefined1 **)(puVar16 + -0x30) = puVar16 + -8;
        *(undefined4 **)(puVar16 + -0x34) = puVar9;
        *(undefined **)(puVar16 + -0x38) = puVar11;
        *(undefined1 *)((int)uVar17 + 0x16) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor((int)uVar17,0);
        iVar7 = *(int *)(puVar16 + -0x38);
        iVar12 = *(int *)(puVar16 + -0x34);
        iVar5 = *(int *)(puVar16 + -0x30);
        uVar4 = *(undefined4 *)(puVar16 + -0x2c);
        puVar16 = puVar16 + -0x28;
        unaff_r8 = 0x400;
        uVar3 = uVar2;
      } while( true );
    }
    iVar7 = System.String::get_Length(*(int *)(param_3 + 0xc),0);
    if (unaff_r8 <= iVar7) goto LAB_005f17d8;
  }
  System.Text.StringBuilder::InternalEnsureCapacity(param_3,unaff_r8);
LAB_005f17d8:
  uVar14 = *(undefined4 *)(param_3 + 8);
  uVar15 = *(undefined4 *)(param_3 + 0xc);
  uVar4 = System.String::get_Length(iVar12,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x28) = uVar4;
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
  System.String::CharCopy(0,uVar15,uVar14,iVar12);
  *(int *)(param_3 + 8) = unaff_r8;
  return param_3;
}



// bool MiniJSON__serializeDictionary (Il2CppObject* __this, System_Collections_Generic_Dictionary_string__string__o* dict, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x1937a8

int MiniJSON::serializeDictionary(undefined4 param_1,int param_2,int param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r3;
  undefined *puVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined1 ***pppuVar13;
  int unaff_r8;
  int iVar14;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar15;
  ulonglong uVar16;
  undefined4 uStack_154;
  undefined1 auStack_150 [4];
  int iStack_14c;
  int *piStack_148;
  undefined1 **ppuStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined1 *puStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [4];
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  int *piStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar15 = auStack_68 + 0x60;
  puStack_6c = auStack_110;
  uVar11 = 0x141dc14;
  iStack_78 = iRam00197bb8 + 0x1977e2;
  uVar12 = (uint)bRam0141dc14;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00197bbc | 1) + 0x1977fe;
  iStack_98 = param_3;
  puStack_74 = puVar15;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2d5);
    *(undefined4 *)PTR_DAT_0127e32c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2d8);
    *(undefined4 *)PTR_DAT_0127e210 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001ae);
    *(undefined4 *)PTR_DAT_0127e1e4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001af);
    *(undefined4 *)PTR_DAT_0127e208 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001b0);
    *(undefined4 *)PTR_DAT_0127e2c0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001b1);
    *(undefined4 *)PTR_DAT_0127e2c4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x800001b2);
    *(undefined4 *)PTR_DAT_0127e200 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x3cb);
    *(undefined4 *)PTR_DAT_0127e738 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x3cc);
    *(undefined4 *)PTR_DAT_0127e73c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x1d);
    *(undefined4 *)PTR_DAT_0127c47c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x3cd);
    *(undefined4 *)PTR_DAT_0127e740 = uVar3;
    bRam0141dc14 = 1;
  }
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a4 = 0;
  uStack_bc = 0;
  uStack_a8 = 0;
  uStack_ac = 0;
  if (iStack_98 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_00197b96:
    uStack_90 = uVar11;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    uVar11 = 0xffffffff;
    uStack_90 = 0xffffffff;
    System.Text.StringBuilder::Append(iStack_98,*(undefined4 *)PTR_DAT_0127e738,0);
    if (param_2 == 0) goto LAB_00197b96;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.Dictionary<string,_string>::GetEnumerator
              (&uStack_d0,param_2,*(undefined4 *)PTR_DAT_0127e1e4);
    uStack_bc = uStack_d0;
    uStack_b8 = uStack_cc;
    uStack_b4 = uStack_c8;
    uStack_b0 = uStack_c4;
    uStack_ac = uStack_c0;
    puStack_f4 = (undefined4 *)PTR_DAT_0127e200;
    puStack_f8 = (undefined4 *)PTR_DAT_0127e208;
    puStack_fc = (undefined4 *)PTR_DAT_0127e2c0;
    piStack_100 = (int *)PTR_DAT_0127e32c;
    puStack_104 = (undefined4 *)PTR_DAT_0127c47c;
    puStack_108 = (undefined4 *)PTR_DAT_0127e2c4;
    puStack_10c = (undefined4 *)PTR_DAT_0127e73c;
    uStack_f0 = 1;
    while( true ) {
      uStack_90 = 8;
      iVar4 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                        (&uStack_bc,*puStack_f4);
      if (iVar4 != 1) break;
      uStack_90 = 9;
      System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                (&uStack_d8,&uStack_bc,*puStack_f8);
      uStack_a4 = uStack_d4;
      uStack_a8 = uStack_d8;
      if ((uStack_f0 & 1) == 0) {
        uStack_90 = 1;
        System.Text.StringBuilder::Append(iStack_98,*puStack_10c,0);
      }
      uStack_90 = 2;
      uVar12 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Key
                         (&uStack_a8,*puStack_fc);
      if (((*(byte *)(*piStack_100 + 0xad) & 1) != 0) && (*(int *)(*piStack_100 + 0x60) == 0)) {
        uStack_90 = 3;
        uStack_f0 = uVar12;
        func_0x00e97f1c();
        uVar12 = uStack_f0;
      }
      uStack_90 = 4;
      serializeString(4,uVar12,iStack_98);
      uStack_90 = 5;
      System.Text.StringBuilder::Append(iStack_98,*puStack_104,0);
      uStack_90 = 6;
      uVar11 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                         (&uStack_a8,*puStack_108);
      uStack_90 = 7;
      uStack_f0 = 0;
      serializeString(uVar11,uVar11,iStack_98);
    }
    unaff_r8 = 0;
    uVar12 = 0xffffffff;
    uStack_ec = uStack_bc;
    uStack_e8 = uStack_b8;
    uStack_e4 = uStack_b4;
    uStack_e0 = uStack_b0;
    uStack_dc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127e210);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      System.Text.StringBuilder::Append(iStack_98,*(undefined4 *)PTR_DAT_0127e740,0);
      __Unwind_SjLj_Unregister(auStack_94);
      return 1;
    }
  }
  uStack_90 = uVar12;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001893f8(unaff_r8);
  uStack_114 = 0x197bb9;
  puStack_118 = puVar15;
  if (cRam0141dc24 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127ca98;
  }
  else {
    iVar4 = func_0x00e8e7f8(0x105);
    *(int *)PTR_DAT_0127ca98 = iVar4;
    cRam0141dc24 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = System.Convert::ToString(0,extraout_r1,(int)puVar15 * 0x400,0);
  if (extraout_r3 == 0) {
    func_0x00e899f0();
    iVar4 = extraout_r1_00;
  }
  iVar14 = unaff_r8;
  iStack_130 = unaff_r8;
  if (cRam01427020 == '\0') {
    iVar14 = 1;
    uVar11 = func_0x00e8e7f8(1,iVar4,0);
    cRam01427020 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
  }
  if (iVar4 == 0) {
    return extraout_r3;
  }
  if ((*(int *)(extraout_r3 + 8) == 0) &&
     (iVar5 = System.String::get_Length(iVar4,0), iVar5 < *(int *)(extraout_r3 + 0x14))) {
    piVar6 = (int *)System.String::get_Length(iVar4,0);
    if (*(int *)(extraout_r3 + 0xc) == 0) goto LAB_005f182a;
    iVar14 = System.String::get_Length(*(int *)(extraout_r3 + 0xc),0);
    if (iVar14 < (int)piVar6) {
      uVar11 = System.String::get_Length(iVar4,0);
      *(undefined4 *)(extraout_r3 + 8) = uVar11;
      *(int *)(extraout_r3 + 0xc) = iVar4;
      *(int *)(extraout_r3 + 0x10) = iVar4;
      return extraout_r3;
    }
  }
  piVar6 = *(int **)(extraout_r3 + 8);
  iVar14 = System.String::get_Length(iVar4,0);
  iVar14 = iVar14 + (int)piVar6;
  if (*(int *)(extraout_r3 + 0x10) == 0) {
    if (*(int *)(extraout_r3 + 0xc) == 0) {
LAB_005f182a:
      iVar5 = func_0x00e899f0();
      uStack_140 = 0x5f182f;
      pppuVar13 = &ppuStack_144;
      iStack_14c = iVar4;
      piStack_148 = piVar6;
      ppuStack_144 = &puStack_118;
      if (cRam01427008 == '\0') {
        piVar6 = (int *)0x1;
        uVar11 = func_0x00e8e7f8(1);
        cRam01427008 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar11;
      }
      puVar10 = PTR_DAT_0127c380;
      iVar4 = *(int *)(iVar5 + 8);
      if (iVar4 == 0) {
        iVar4 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar10;
        }
        return **(int **)(iVar4 + 0x50);
      }
      if (*(int *)(iVar5 + 0x10) != 0) {
        return *(int *)(iVar5 + 0x10);
      }
      if (*(int *)(iVar5 + 0xc) != 0) {
        iVar7 = System.String::get_Length(*(int *)(iVar5 + 0xc),0);
        iVar8 = *(int *)(iVar5 + 0xc);
        if (iVar4 < iVar7 >> 1) {
          if (iVar8 != 0) {
            iVar4 = System.String::SubstringUnchecked(iVar8,0,*(undefined4 *)(iVar5 + 8),0);
            *(int *)(iVar5 + 0x10) = iVar4;
            return iVar4;
          }
        }
        else {
          *(int *)(iVar5 + 0x10) = iVar8;
          if (iVar8 != 0) {
            System.String::InternalSetLength(iVar8,*(undefined4 *)(iVar5 + 8),0);
            return *(int *)(iVar5 + 0xc);
          }
        }
      }
      uVar12 = func_0x00e899f0();
      uStack_154 = 0x5f18cb;
      *(undefined1 *)(uVar12 + 0x16) = 1;
      System.Security.Cryptography.AsymmetricAlgorithm::_ctor(uVar12,0);
      puVar15 = auStack_150;
      uVar16 = (ulonglong)uVar12;
      uVar2 = CONCAT44(unaff_r10,unaff_r11);
      do {
        uVar1 = uVar16;
        iVar8 = (int)(uVar1 >> 0x20);
        iVar7 = (int)uVar1;
        *(undefined4 *)(puVar15 + -4) = uStack_154;
        *(undefined1 ****)(puVar15 + -8) = pppuVar13;
        *(int **)(puVar15 + -0xc) = piVar6;
        *(int *)(puVar15 + -0x10) = iVar4;
        *(int *)(puVar15 + -0x14) = iVar5;
        *(int *)(puVar15 + -0x18) = (int)uVar2;
        *(int *)(puVar15 + -0x1c) = (int)(uVar2 >> 0x20);
        *(int *)(puVar15 + -0x20) = iVar14;
        puVar10 = (undefined *)0x1426c70;
        if (cRam01426c70 == '\0') {
          uVar11 = func_0x00e8e7f8(0x7ec);
          *(undefined4 *)PTR_DAT_0127facc = uVar11;
          uVar11 = func_0x00e8e7f8(0x7ed);
          *(undefined4 *)PTR_DAT_0127fad0 = uVar11;
          uVar11 = func_0x00e8e7f8(0xaa5);
          *(undefined4 *)PTR_DAT_01285ba0 = uVar11;
          uVar11 = func_0x00e8e7f8(0x976);
          *(undefined4 *)PTR_DAT_012845ec = uVar11;
          uVar11 = func_0x00e8e7f8(0x8e2);
          *(undefined4 *)PTR_DAT_0127fa68 = uVar11;
          uVar11 = func_0x00e8e7f8(0x872);
          *(undefined4 *)PTR_DAT_0127fb08 = uVar11;
          uVar11 = func_0x00e8e7f8(0x972);
          *(undefined4 *)PTR_DAT_01284088 = uVar11;
          uVar11 = func_0x00e8e864(0x45d);
          *(undefined4 *)PTR_DAT_01285b9c = uVar11;
          cRam01426c70 = '\x01';
        }
        uVar11 = *(undefined4 *)PTR_DAT_0127facc;
        func_0x00e87108(uVar11);
        piVar6 = (int *)func_0x00e860a0(uVar11,1);
        *(int **)(iVar7 + 0xc) = piVar6;
        puVar9 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
        System.Object::_ctor(puVar9,0);
        puVar9[2] = 0x4000;
        puVar9[3] = 0x180;
        puVar9[4] = 8;
        if (piVar6 == (int *)0x0) {
LAB_005f1ba6:
          func_0x00e899f0();
        }
        else {
          if (piVar6[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar9 == (undefined4 *)0x0) ||
             (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar9), iVar4 != 0)) {
            piVar6[4] = (int)puVar9;
            System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize(iVar7,0x400,0);
            uVar11 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize(iVar7);
            iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
            Mono.Security.Cryptography.RSAManaged::_ctor(iVar4,uVar11,0);
            *(int *)(iVar7 + 0x18) = iVar4;
            puVar10 = *(undefined **)PTR_DAT_01285b9c;
            piVar6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
            Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                      (piVar6,iVar7,puVar10,0);
            puVar9 = (undefined4 *)0x0;
            if (iVar4 != 0) {
              Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(iVar4,piVar6,0);
              *(bool *)(iVar7 + 0x14) = iVar8 != 0;
              if (iVar8 == 0) {
                iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                System.Security.Cryptography.CspParameters::_ctor(iVar4,1,0);
                puVar10 = PTR_DAT_0127fb08;
                iVar14 = *(int *)PTR_DAT_0127fb08;
                if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar14 = *(int *)puVar10;
                }
                if (**(char **)(iVar14 + 0x50) == '\0') {
LAB_005f1b7a:
                  uVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  iVar4 = Mono.Security.Cryptography.KeyPairPersistence::_ctor(uVar11,iVar4,0);
                  *(undefined4 *)(iVar7 + 0x10) = uVar11;
                  return iVar4;
                }
                puVar9 = (undefined4 *)0x0;
                if (iVar4 != 0) {
                  uVar12 = System.Security.Cryptography.CspParameters::get_Flags(iVar4,0);
                  System.Security.Cryptography.CspParameters::set_Flags(iVar4,uVar12 | 1,0);
                  goto LAB_005f1b7a;
                }
              }
              else {
                puVar9 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                Mono.Security.Cryptography.KeyPairPersistence::_ctor(puVar9,iVar8,0);
                *(undefined4 **)(iVar7 + 0x10) = puVar9;
                if (puVar9 != (undefined4 *)0x0) {
                  Mono.Security.Cryptography.KeyPairPersistence::Load(puVar9,0);
                  if (*(int *)(iVar7 + 0x10) != 0) {
                    iVar4 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                      (*(int *)(iVar7 + 0x10),0);
                    if (iVar4 == 0) {
                      return 0;
                    }
                    *(undefined1 *)(iVar7 + 0x15) = 1;
                    if (*(int *)(iVar7 + 0x10) != 0) {
                      uVar11 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                         (*(int *)(iVar7 + 0x10),0);
                      func_0x00e97d5c(puVar15 + -0x28,8,iVar7);
                      iVar4 = (*(code *)**(undefined4 **)(puVar15 + -0x24))
                                        (*(undefined4 *)(puVar15 + -0x28),uVar11);
                      return iVar4;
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
        uVar16 = func_0x005e8400();
        *(undefined4 *)(puVar15 + -0x2c) = 0x5f1bb3;
        *(undefined1 **)(puVar15 + -0x30) = puVar15 + -8;
        *(undefined4 **)(puVar15 + -0x34) = puVar9;
        *(undefined **)(puVar15 + -0x38) = puVar10;
        *(undefined1 *)((int)uVar16 + 0x16) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor((int)uVar16,0);
        iVar5 = *(int *)(puVar15 + -0x38);
        iVar4 = *(int *)(puVar15 + -0x34);
        pppuVar13 = *(undefined1 ****)(puVar15 + -0x30);
        uStack_154 = *(undefined4 *)(puVar15 + -0x2c);
        puVar15 = puVar15 + -0x28;
        iVar14 = 0x400;
        uVar2 = uVar1;
      } while( true );
    }
    iVar5 = System.String::get_Length(*(int *)(extraout_r3 + 0xc),0);
    if (iVar14 <= iVar5) goto LAB_005f17d8;
  }
  System.Text.StringBuilder::InternalEnsureCapacity(extraout_r3,iVar14);
LAB_005f17d8:
  uVar11 = *(undefined4 *)(extraout_r3 + 8);
  uVar3 = *(undefined4 *)(extraout_r3 + 0xc);
  uStack_138 = System.String::get_Length(iVar4,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uStack_13c = 0;
  uStack_134 = 0;
  System.String::CharCopy(0,uVar3,uVar11,iVar4);
  *(int *)(extraout_r3 + 8) = iVar14;
  return extraout_r3;
}



// void MiniJSON__serializeNumber (Il2CppObject* __this, double number, System_Text_StringBuilder_o* builder, const MethodInfo* method);
// RVA 0x193bc0

int MiniJSON::serializeNumber(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int extraout_r1;
  undefined *puVar11;
  undefined1 **ppuVar12;
  int unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar13;
  int *piVar14;
  ulonglong uVar15;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  
  if (cRam0141dc24 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127ca98;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x105);
    *(int *)PTR_DAT_0127ca98 = iVar3;
    cRam0141dc24 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = System.Convert::ToString(0,param_2,param_3,0);
  if (param_4 == 0) {
    func_0x00e899f0();
    iVar3 = extraout_r1;
  }
  if (cRam01427020 == '\0') {
    unaff_r8 = 1;
    uVar4 = func_0x00e8e7f8(1,iVar3,0);
    cRam01427020 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  if (iVar3 == 0) {
    return param_4;
  }
  if ((*(int *)(param_4 + 8) == 0) &&
     (iVar5 = System.String::get_Length(iVar3,0), iVar5 < *(int *)(param_4 + 0x14))) {
    piVar6 = (int *)System.String::get_Length(iVar3,0);
    if (*(int *)(param_4 + 0xc) == 0) goto LAB_005f182a;
    iVar5 = System.String::get_Length(*(int *)(param_4 + 0xc),0);
    if (iVar5 < (int)piVar6) {
      uVar4 = System.String::get_Length(iVar3,0);
      *(undefined4 *)(param_4 + 8) = uVar4;
      *(int *)(param_4 + 0xc) = iVar3;
      *(int *)(param_4 + 0x10) = iVar3;
      return param_4;
    }
  }
  piVar6 = *(int **)(param_4 + 8);
  iVar5 = System.String::get_Length(iVar3,0);
  unaff_r8 = iVar5 + (int)piVar6;
  if (*(int *)(param_4 + 0x10) == 0) {
    if (*(int *)(param_4 + 0xc) == 0) {
LAB_005f182a:
      iVar5 = func_0x00e899f0();
      uStack_30 = 0x5f182f;
      ppuVar12 = &puStack_34;
      iStack_40 = param_4;
      iStack_3c = iVar3;
      piStack_38 = piVar6;
      puStack_34 = auStack_20 + 0x18;
      if (cRam01427008 == '\0') {
        piVar6 = (int *)0x1;
        uVar4 = func_0x00e8e7f8(1);
        cRam01427008 = '\x01';
        *(undefined4 *)PTR_DAT_0127c380 = uVar4;
      }
      puVar11 = PTR_DAT_0127c380;
      iVar3 = *(int *)(iVar5 + 8);
      if (iVar3 == 0) {
        iVar3 = *(int *)PTR_DAT_0127c380;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar11;
        }
        return **(int **)(iVar3 + 0x50);
      }
      if (*(int *)(iVar5 + 0x10) != 0) {
        return *(int *)(iVar5 + 0x10);
      }
      if (*(int *)(iVar5 + 0xc) != 0) {
        iVar7 = System.String::get_Length(*(int *)(iVar5 + 0xc),0);
        iVar8 = *(int *)(iVar5 + 0xc);
        if (iVar3 < iVar7 >> 1) {
          if (iVar8 != 0) {
            iVar3 = System.String::SubstringUnchecked(iVar8,0,*(undefined4 *)(iVar5 + 8),0);
            *(int *)(iVar5 + 0x10) = iVar3;
            return iVar3;
          }
        }
        else {
          *(int *)(iVar5 + 0x10) = iVar8;
          if (iVar8 != 0) {
            System.String::InternalSetLength(iVar8,*(undefined4 *)(iVar5 + 8),0);
            return *(int *)(iVar5 + 0xc);
          }
        }
      }
      uVar9 = func_0x00e899f0();
      iStack_44 = 0x5f18cb;
      *(undefined1 *)(uVar9 + 0x16) = 1;
      System.Security.Cryptography.AsymmetricAlgorithm::_ctor(uVar9,0);
      piVar14 = &iStack_40;
      uVar15 = (ulonglong)uVar9;
      uVar2 = CONCAT44(unaff_r10,unaff_r11);
      do {
        uVar1 = uVar15;
        iVar8 = (int)(uVar1 >> 0x20);
        iVar7 = (int)uVar1;
        piVar14[-1] = iStack_44;
        piVar14[-2] = (int)ppuVar12;
        piVar14[-3] = (int)piVar6;
        piVar14[-4] = iVar3;
        piVar14[-5] = iVar5;
        piVar14[-6] = (int)uVar2;
        piVar14[-7] = (int)(uVar2 >> 0x20);
        piVar14[-8] = unaff_r8;
        puVar11 = (undefined *)0x1426c70;
        if (cRam01426c70 == '\0') {
          uVar4 = func_0x00e8e7f8(0x7ec);
          *(undefined4 *)PTR_DAT_0127facc = uVar4;
          uVar4 = func_0x00e8e7f8(0x7ed);
          *(undefined4 *)PTR_DAT_0127fad0 = uVar4;
          uVar4 = func_0x00e8e7f8(0xaa5);
          *(undefined4 *)PTR_DAT_01285ba0 = uVar4;
          uVar4 = func_0x00e8e7f8(0x976);
          *(undefined4 *)PTR_DAT_012845ec = uVar4;
          uVar4 = func_0x00e8e7f8(0x8e2);
          *(undefined4 *)PTR_DAT_0127fa68 = uVar4;
          uVar4 = func_0x00e8e7f8(0x872);
          *(undefined4 *)PTR_DAT_0127fb08 = uVar4;
          uVar4 = func_0x00e8e7f8(0x972);
          *(undefined4 *)PTR_DAT_01284088 = uVar4;
          uVar4 = func_0x00e8e864(0x45d);
          *(undefined4 *)PTR_DAT_01285b9c = uVar4;
          cRam01426c70 = '\x01';
        }
        uVar4 = *(undefined4 *)PTR_DAT_0127facc;
        func_0x00e87108(uVar4);
        piVar6 = (int *)func_0x00e860a0(uVar4,1);
        *(int **)(iVar7 + 0xc) = piVar6;
        puVar10 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fad0);
        System.Object::_ctor(puVar10,0);
        puVar10[2] = 0x4000;
        puVar10[3] = 0x180;
        puVar10[4] = 8;
        if (piVar6 == (int *)0x0) {
LAB_005f1ba6:
          func_0x00e899f0();
        }
        else {
          if (piVar6[3] == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar10 == (undefined4 *)0x0) ||
             (iVar3 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar10), iVar3 != 0)) {
            piVar6[4] = (int)puVar10;
            System.Security.Cryptography.AsymmetricAlgorithm::set_KeySize(iVar7,0x400,0);
            uVar4 = System.Security.Cryptography.RSACryptoServiceProvider::get_KeySize(iVar7);
            iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01285ba0);
            Mono.Security.Cryptography.RSAManaged::_ctor(iVar3,uVar4,0);
            *(int *)(iVar7 + 0x18) = iVar3;
            puVar11 = *(undefined **)PTR_DAT_01285b9c;
            piVar6 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_012845ec);
            Mono.Security.Cryptography.RSAManaged.KeyGeneratedEventHandler::_ctor
                      (piVar6,iVar7,puVar11,0);
            puVar10 = (undefined4 *)0x0;
            if (iVar3 != 0) {
              Mono.Security.Cryptography.RSAManaged::add_KeyGenerated(iVar3,piVar6,0);
              *(bool *)(iVar7 + 0x14) = iVar8 != 0;
              if (iVar8 == 0) {
                iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127fa68);
                System.Security.Cryptography.CspParameters::_ctor(iVar3,1,0);
                puVar11 = PTR_DAT_0127fb08;
                iVar5 = *(int *)PTR_DAT_0127fb08;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)puVar11;
                }
                if (**(char **)(iVar5 + 0x50) == '\0') {
LAB_005f1b7a:
                  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                  iVar3 = Mono.Security.Cryptography.KeyPairPersistence::_ctor(uVar4,iVar3,0);
                  *(undefined4 *)(iVar7 + 0x10) = uVar4;
                  return iVar3;
                }
                puVar10 = (undefined4 *)0x0;
                if (iVar3 != 0) {
                  uVar9 = System.Security.Cryptography.CspParameters::get_Flags(iVar3,0);
                  System.Security.Cryptography.CspParameters::set_Flags(iVar3,uVar9 | 1,0);
                  goto LAB_005f1b7a;
                }
              }
              else {
                puVar10 = (undefined4 *)func_0x00e919f4(*(undefined4 *)PTR_DAT_01284088);
                Mono.Security.Cryptography.KeyPairPersistence::_ctor(puVar10,iVar8,0);
                *(undefined4 **)(iVar7 + 0x10) = puVar10;
                if (puVar10 != (undefined4 *)0x0) {
                  Mono.Security.Cryptography.KeyPairPersistence::Load(puVar10,0);
                  if (*(int *)(iVar7 + 0x10) != 0) {
                    iVar3 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                      (*(int *)(iVar7 + 0x10),0);
                    if (iVar3 == 0) {
                      return 0;
                    }
                    *(undefined1 *)(iVar7 + 0x15) = 1;
                    if (*(int *)(iVar7 + 0x10) != 0) {
                      uVar4 = Mono.Security.Cryptography.KeyPairPersistence::get_KeyValue
                                        (*(int *)(iVar7 + 0x10),0);
                      func_0x00e97d5c(piVar14 + -10,8,iVar7);
                      iVar3 = (**(code **)piVar14[-9])(piVar14[-10],uVar4);
                      return iVar3;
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
        uVar15 = func_0x005e8400();
        piVar14[-0xb] = 0x5f1bb3;
        piVar14[-0xc] = (int)(piVar14 + -2);
        piVar14[-0xd] = (int)puVar10;
        piVar14[-0xe] = (int)puVar11;
        *(undefined1 *)((int)uVar15 + 0x16) = 1;
        System.Security.Cryptography.AsymmetricAlgorithm::_ctor((int)uVar15,0);
        iVar5 = piVar14[-0xe];
        iVar3 = piVar14[-0xd];
        ppuVar12 = (undefined1 **)piVar14[-0xc];
        iStack_44 = piVar14[-0xb];
        piVar14 = piVar14 + -10;
        unaff_r8 = 0x400;
        uVar2 = uVar1;
      } while( true );
    }
    iVar5 = System.String::get_Length(*(int *)(param_4 + 0xc),0);
    if (unaff_r8 <= iVar5) goto LAB_005f17d8;
  }
  System.Text.StringBuilder::InternalEnsureCapacity(param_4,unaff_r8);
LAB_005f17d8:
  uVar4 = *(undefined4 *)(param_4 + 8);
  uVar13 = *(undefined4 *)(param_4 + 0xc);
  uStack_28 = System.String::get_Length(iVar3,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uStack_2c = 0;
  uStack_24 = 0;
  System.String::CharCopy(0,uVar13,uVar4,iVar3);
  *(int *)(param_4 + 8) = unaff_r8;
  return param_4;
}



