// MessageStream - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void MessageStream___ctor (MessageStream_o* __this, const MethodInfo* method);
// RVA 0x1a089c

void MessageStream::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141dd5c == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141dd5c = '\x01';
  }
  System.Object::_ctor(param_1,0);
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  uVar1 = func_0x00e860a0(uVar1,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



// uint8_t MessageStream__ReadByte (MessageStream_o* __this, const MethodInfo* method);
// RVA 0x1a08fc

uint MessageStream::ReadByte(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int unaff_r6;
  int iVar9;
  int iVar10;
  int iVar11;
  uint unaff_r10;
  int unaff_r11;
  undefined8 uVar12;
  undefined8 uVar13;
  int ***pppiStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  uint uStack_5c;
  int iStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  int **ppiStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  int *piStack_18;
  int iStack_14;
  
  piVar6 = (int *)((int)register0x00000054 + -8);
  uVar7 = *(uint *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) <= (int)uVar7) {
    return 0;
  }
  iVar8 = *(int *)(param_1 + 8);
  *(uint *)(param_1 + 0xc) = uVar7 + 1;
  if (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return (uint)*(byte *)(iVar8 + uVar7 + 0x10);
  }
  iVar8 = func_0x00e899f0();
  iStack_14 = 0x1a492d;
  uVar7 = *(uint *)(iVar8 + 0xc);
  *(uint *)(iVar8 + 0xc) = uVar7 + 4;
  if (*(int *)(iVar8 + 0x10) < (int)(uVar7 + 4)) {
    *(int *)(iVar8 + 0xc) = *(int *)(iVar8 + 0x10);
    return 0xffffffff;
  }
  iVar10 = *(int *)(iVar8 + 8);
  piStack_18 = piVar6;
  if (iVar10 != 0) {
    unaff_r11 = iVar10;
    if (*(uint *)(iVar10 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r11 = *(int *)(iVar8 + 8);
      if (unaff_r11 == 0) goto LAB_001a49ec;
    }
    uStack_38 = uVar7 + 1;
    unaff_r6 = unaff_r11;
    if (*(uint *)(unaff_r11 + 0xc) <= uStack_38) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(int *)(iVar8 + 8);
    }
    iStack_34 = iVar10;
    if (unaff_r6 != 0) {
      unaff_r10 = uVar7 + 2;
      iVar11 = unaff_r6;
      if (*(uint *)(unaff_r6 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar11 = *(int *)(iVar8 + 8);
        iVar10 = 0;
        if (iVar11 == 0) goto LAB_001a49ec;
      }
      if (*(uint *)(iVar11 + 0xc) <= uVar7 + 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return CONCAT13(*(undefined1 *)(iVar11 + uVar7 + 3 + 0x10),
                      CONCAT12(*(undefined1 *)(unaff_r6 + unaff_r10 + 0x10),
                               CONCAT11(*(undefined1 *)(uStack_38 + unaff_r11 + 0x10),
                                        *(undefined1 *)(iStack_34 + uVar7 + 0x10))));
    }
  }
LAB_001a49ec:
  uVar12 = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar11 = (int)uVar12;
  uStack_3c = 0x1a49f1;
  iStack_58 = iVar10;
  uStack_54 = unaff_r10;
  iStack_50 = unaff_r11;
  iStack_4c = iVar8;
  uStack_48 = uVar7;
  iStack_44 = unaff_r6;
  ppiStack_40 = &piStack_18;
  if (cRam0141dd60 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    cRam0141dd60 = '\x01';
  }
  iVar8 = *(int *)(iVar11 + 0xc);
  iStack_60 = *(int *)(iVar11 + 0x10);
  uVar7 = iStack_60 - iVar8;
  if ((int)uVar5 < (int)uVar7) {
    uVar7 = uVar5;
  }
  if ((int)uVar7 < 1) {
    uVar3 = 0;
  }
  else {
    uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar2);
    uVar3 = func_0x00e860a0(uVar2,uVar7);
    uStack_5c = uVar7;
    if ((int)uVar7 < 9) {
      uVar4 = (iVar8 + -1) - iStack_60;
      uVar7 = ~uVar5;
      if ((int)~uVar5 < (int)uVar4) {
        uVar7 = uVar4;
      }
      iVar8 = 0xe - uVar7;
      do {
        iVar10 = *(int *)(iVar11 + 8);
        if (iVar10 == 0) {
LAB_001a4af6:
          uVar12 = func_0x00e899f0();
          piVar6 = (int *)((ulonglong)uVar12 >> 0x20);
          iVar8 = (int)uVar12;
          uStack_70 = 0x1a4afb;
          pppiStack_74 = &ppiStack_40;
          if (cRam0141dd64 == '\0') {
            uVar2 = func_0x00e8e7f8(0x302);
            *(undefined4 *)PTR_DAT_0127e7f8 = uVar2;
            cRam0141dd64 = '\x01';
          }
          *piVar6 = 0;
          *(undefined4 *)(iVar8 + 0xc) = 0;
          if (*(int *)(iVar8 + 0x10) < 3) {
            return 0;
          }
          iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
          System.Object::_ctor(iVar10,0);
          *piVar6 = iVar10;
          uVar1 = ReadByte(iVar8);
          if (*piVar6 != 0) {
            *(undefined1 *)(*piVar6 + 8) = uVar1;
            iVar9 = ReadByte(iVar8);
            iVar11 = *piVar6;
            if (iVar11 != 0) {
              *(char *)(iVar11 + 9) = (char)iVar9;
              if (iVar9 != 0) {
                if (*(int *)(iVar8 + 0x10) - *(int *)(iVar8 + 0xc) < iVar9) {
                  *piVar6 = 0;
                  return 0;
                }
                iVar11 = ReadBytes(iVar8);
                iVar9 = *piVar6;
                if (iVar9 != 0) {
                  *(int *)(iVar9 + 0xc) = iVar11;
                  iVar11 = *piVar6;
                }
                if (iVar9 == 0 || iVar11 == 0) goto LAB_001a4ba4;
              }
              Remove(iVar8,*(byte *)(iVar11 + 9) + 2);
              return 1;
            }
          }
LAB_001a4ba4:
          uVar13 = func_0x00e899f0();
          iVar11 = (int)((ulonglong)uVar13 >> 0x20);
          iVar8 = (int)uVar13;
          if (*(int *)(iVar8 + 0x10) < iVar11) {
            iVar11 = 0;
            *(undefined4 *)(iVar8 + 0x10) = 0;
            uVar2 = *(undefined4 *)(iVar8 + 8);
            iVar8 = *(int *)(iVar8 + 0x14);
          }
          else {
            System.Buffer::BlockCopy
                      (0,*(undefined4 *)(iVar8 + 8),iVar11,*(undefined4 *)(iVar8 + 8),0,
                       *(int *)(iVar8 + 0x10) - iVar11,0,uVar12,iVar10,&pppiStack_74,0x1a4ba9);
            iVar11 = *(int *)(iVar8 + 0x10) - iVar11;
            *(int *)(iVar8 + 0x10) = iVar11;
            uVar2 = *(undefined4 *)(iVar8 + 8);
            iVar8 = *(int *)(iVar8 + 0x14) - iVar11;
          }
          uVar7 = System.Array::Clear(0,uVar2,iVar11,iVar8,0);
          return uVar7;
        }
        iVar9 = *(int *)(iVar11 + 0xc);
        if (*(uint *)(iVar10 + 0xc) <= (iVar8 + iVar9) - 0x10U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (uVar3 == 0) goto LAB_001a4af6;
        uVar7 = iVar8 - 0x10;
        if (*(uint *)(uVar3 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(uVar3 + iVar8) = *(undefined1 *)(iVar10 + iVar9 + iVar8);
        iVar8 = iVar8 + -1;
      } while (0 < (int)uVar7);
    }
    else {
      uStack_6c = 0;
      uStack_64 = 0;
      uStack_68 = uVar7;
      System.Buffer::BlockCopy(0,*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc),uVar3);
    }
    *(uint *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + uStack_5c;
  }
  return uVar3;
}



// int32_t MessageStream__ReadInt (MessageStream_o* __this, const MethodInfo* method);
// RVA 0x1a092c

int MessageStream::ReadInt(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int unaff_r6;
  int iVar9;
  int iVar10;
  int iVar11;
  uint unaff_r10;
  int unaff_r11;
  undefined8 uVar12;
  undefined8 uVar13;
  int **ppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  uint uStack_4c;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uVar8 = *(uint *)(param_1 + 0xc);
  *(uint *)(param_1 + 0xc) = uVar8 + 4;
  if (*(int *)(param_1 + 0x10) < (int)(uVar8 + 4)) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x10);
    return -1;
  }
  iVar10 = *(int *)(param_1 + 8);
  if (iVar10 != 0) {
    unaff_r11 = iVar10;
    if (*(uint *)(iVar10 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r11 = *(int *)(param_1 + 8);
      if (unaff_r11 == 0) goto LAB_001a49ec;
    }
    uStack_28 = uVar8 + 1;
    unaff_r6 = unaff_r11;
    if (*(uint *)(unaff_r11 + 0xc) <= uStack_28) {
      func_0x00e89b48();
      func_0x00e89944();
      unaff_r6 = *(int *)(param_1 + 8);
    }
    iStack_24 = iVar10;
    if (unaff_r6 != 0) {
      unaff_r10 = uVar8 + 2;
      iVar11 = unaff_r6;
      if (*(uint *)(unaff_r6 + 0xc) <= unaff_r10) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar11 = *(int *)(param_1 + 8);
        iVar10 = 0;
        if (iVar11 == 0) goto LAB_001a49ec;
      }
      if (*(uint *)(iVar11 + 0xc) <= uVar8 + 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      return CONCAT13(*(undefined1 *)(iVar11 + uVar8 + 3 + 0x10),
                      CONCAT12(*(undefined1 *)(unaff_r6 + unaff_r10 + 0x10),
                               CONCAT11(*(undefined1 *)(uStack_28 + unaff_r11 + 0x10),
                                        *(undefined1 *)(iStack_24 + uVar8 + 0x10))));
    }
  }
LAB_001a49ec:
  uVar12 = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar11 = (int)uVar12;
  uStack_2c = 0x1a49f1;
  iStack_48 = iVar10;
  uStack_44 = unaff_r10;
  iStack_40 = unaff_r11;
  iStack_3c = param_1;
  uStack_38 = uVar8;
  iStack_34 = unaff_r6;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  if (cRam0141dd60 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    cRam0141dd60 = '\x01';
  }
  iVar10 = *(int *)(iVar11 + 0xc);
  iStack_50 = *(int *)(iVar11 + 0x10);
  uVar8 = iStack_50 - iVar10;
  if ((int)uVar5 < (int)uVar8) {
    uVar8 = uVar5;
  }
  if ((int)uVar8 < 1) {
    iVar3 = 0;
  }
  else {
    uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar2);
    iVar3 = func_0x00e860a0(uVar2,uVar8);
    uStack_4c = uVar8;
    if ((int)uVar8 < 9) {
      uVar4 = (iVar10 + -1) - iStack_50;
      uVar8 = ~uVar5;
      if ((int)~uVar5 < (int)uVar4) {
        uVar8 = uVar4;
      }
      iVar10 = 0xe - uVar8;
      do {
        iVar7 = *(int *)(iVar11 + 8);
        if (iVar7 == 0) {
LAB_001a4af6:
          uVar12 = func_0x00e899f0();
          piVar6 = (int *)((ulonglong)uVar12 >> 0x20);
          iVar10 = (int)uVar12;
          uStack_60 = 0x1a4afb;
          ppiStack_64 = &piStack_30;
          if (cRam0141dd64 == '\0') {
            uVar2 = func_0x00e8e7f8(0x302);
            *(undefined4 *)PTR_DAT_0127e7f8 = uVar2;
            cRam0141dd64 = '\x01';
          }
          *piVar6 = 0;
          *(undefined4 *)(iVar10 + 0xc) = 0;
          if (*(int *)(iVar10 + 0x10) < 3) {
            return 0;
          }
          iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
          System.Object::_ctor(iVar11,0);
          *piVar6 = iVar11;
          uVar1 = ReadByte(iVar10);
          if (*piVar6 != 0) {
            *(undefined1 *)(*piVar6 + 8) = uVar1;
            iVar7 = ReadByte(iVar10);
            iVar3 = *piVar6;
            if (iVar3 != 0) {
              *(char *)(iVar3 + 9) = (char)iVar7;
              if (iVar7 != 0) {
                if (*(int *)(iVar10 + 0x10) - *(int *)(iVar10 + 0xc) < iVar7) {
                  *piVar6 = 0;
                  return 0;
                }
                iVar3 = ReadBytes(iVar10);
                iVar7 = *piVar6;
                if (iVar7 != 0) {
                  *(int *)(iVar7 + 0xc) = iVar3;
                  iVar3 = *piVar6;
                }
                if (iVar7 == 0 || iVar3 == 0) goto LAB_001a4ba4;
              }
              Remove(iVar10,*(byte *)(iVar3 + 9) + 2);
              return 1;
            }
          }
LAB_001a4ba4:
          uVar13 = func_0x00e899f0();
          iVar3 = (int)((ulonglong)uVar13 >> 0x20);
          iVar10 = (int)uVar13;
          if (*(int *)(iVar10 + 0x10) < iVar3) {
            iVar3 = 0;
            *(undefined4 *)(iVar10 + 0x10) = 0;
            uVar2 = *(undefined4 *)(iVar10 + 8);
            iVar10 = *(int *)(iVar10 + 0x14);
          }
          else {
            System.Buffer::BlockCopy
                      (0,*(undefined4 *)(iVar10 + 8),iVar3,*(undefined4 *)(iVar10 + 8),0,
                       *(int *)(iVar10 + 0x10) - iVar3,0,uVar12,iVar11,&ppiStack_64,0x1a4ba9);
            iVar3 = *(int *)(iVar10 + 0x10) - iVar3;
            *(int *)(iVar10 + 0x10) = iVar3;
            uVar2 = *(undefined4 *)(iVar10 + 8);
            iVar10 = *(int *)(iVar10 + 0x14) - iVar3;
          }
          iVar10 = System.Array::Clear(0,uVar2,iVar3,iVar10,0);
          return iVar10;
        }
        iVar9 = *(int *)(iVar11 + 0xc);
        if (*(uint *)(iVar7 + 0xc) <= (iVar10 + iVar9) - 0x10U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar3 == 0) goto LAB_001a4af6;
        uVar8 = iVar10 - 0x10;
        if (*(uint *)(iVar3 + 0xc) <= uVar8) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar3 + iVar10) = *(undefined1 *)(iVar7 + iVar9 + iVar10);
        iVar10 = iVar10 + -1;
      } while (0 < (int)uVar8);
    }
    else {
      uStack_5c = 0;
      uStack_54 = 0;
      uStack_58 = uVar8;
      System.Buffer::BlockCopy(0,*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc),iVar3);
    }
    *(uint *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + uStack_4c;
  }
  return iVar3;
}



// System_Byte_array* MessageStream__ReadBytes (MessageStream_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x1a09f0

int MessageStream::ReadBytes(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  uint uStack_24;
  
  if (cRam0141dd60 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    cRam0141dd60 = '\x01';
  }
  iVar9 = *(int *)(param_1 + 0xc);
  iStack_28 = *(int *)(param_1 + 0x10);
  uVar7 = iStack_28 - iVar9;
  if ((int)param_2 < (int)uVar7) {
    uVar7 = param_2;
  }
  if ((int)uVar7 < 1) {
    iVar3 = 0;
  }
  else {
    uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar2);
    iVar3 = func_0x00e860a0(uVar2,uVar7);
    uStack_24 = uVar7;
    if ((int)uVar7 < 9) {
      uVar4 = (iVar9 + -1) - iStack_28;
      uVar7 = ~param_2;
      if ((int)~param_2 < (int)uVar4) {
        uVar7 = uVar4;
      }
      iVar9 = 0xe - uVar7;
      do {
        iVar6 = *(int *)(param_1 + 8);
        if (iVar6 == 0) {
LAB_001a4af6:
          uVar10 = func_0x00e899f0();
          piVar5 = (int *)((ulonglong)uVar10 >> 0x20);
          iVar9 = (int)uVar10;
          uStack_38 = 0x1a4afb;
          piStack_3c = (int *)((int)register0x00000054 + -8);
          if (cRam0141dd64 == '\0') {
            uVar2 = func_0x00e8e7f8(0x302);
            *(undefined4 *)PTR_DAT_0127e7f8 = uVar2;
            cRam0141dd64 = '\x01';
          }
          *piVar5 = 0;
          *(undefined4 *)(iVar9 + 0xc) = 0;
          if (*(int *)(iVar9 + 0x10) < 3) {
            return 0;
          }
          iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
          System.Object::_ctor(iVar3,0);
          *piVar5 = iVar3;
          uVar1 = ReadByte(iVar9);
          if (*piVar5 != 0) {
            *(undefined1 *)(*piVar5 + 8) = uVar1;
            iVar8 = ReadByte(iVar9);
            iVar6 = *piVar5;
            if (iVar6 != 0) {
              *(char *)(iVar6 + 9) = (char)iVar8;
              if (iVar8 != 0) {
                if (*(int *)(iVar9 + 0x10) - *(int *)(iVar9 + 0xc) < iVar8) {
                  *piVar5 = 0;
                  return 0;
                }
                iVar6 = ReadBytes(iVar9);
                iVar8 = *piVar5;
                if (iVar8 != 0) {
                  *(int *)(iVar8 + 0xc) = iVar6;
                  iVar6 = *piVar5;
                }
                if (iVar8 == 0 || iVar6 == 0) goto LAB_001a4ba4;
              }
              Remove(iVar9,*(byte *)(iVar6 + 9) + 2);
              return 1;
            }
          }
LAB_001a4ba4:
          uVar11 = func_0x00e899f0();
          iVar6 = (int)((ulonglong)uVar11 >> 0x20);
          iVar9 = (int)uVar11;
          if (*(int *)(iVar9 + 0x10) < iVar6) {
            iVar6 = 0;
            *(undefined4 *)(iVar9 + 0x10) = 0;
            uVar2 = *(undefined4 *)(iVar9 + 8);
            iVar9 = *(int *)(iVar9 + 0x14);
          }
          else {
            System.Buffer::BlockCopy
                      (0,*(undefined4 *)(iVar9 + 8),iVar6,*(undefined4 *)(iVar9 + 8),0,
                       *(int *)(iVar9 + 0x10) - iVar6,0,uVar10,iVar3,&piStack_3c,0x1a4ba9);
            iVar6 = *(int *)(iVar9 + 0x10) - iVar6;
            *(int *)(iVar9 + 0x10) = iVar6;
            uVar2 = *(undefined4 *)(iVar9 + 8);
            iVar9 = *(int *)(iVar9 + 0x14) - iVar6;
          }
          iVar9 = System.Array::Clear(0,uVar2,iVar6,iVar9,0);
          return iVar9;
        }
        iVar8 = *(int *)(param_1 + 0xc);
        if (*(uint *)(iVar6 + 0xc) <= (iVar9 + iVar8) - 0x10U) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (iVar3 == 0) goto LAB_001a4af6;
        uVar7 = iVar9 - 0x10;
        if (*(uint *)(iVar3 + 0xc) <= uVar7) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined1 *)(iVar3 + iVar9) = *(undefined1 *)(iVar6 + iVar8 + iVar9);
        iVar9 = iVar9 + -1;
      } while (0 < (int)uVar7);
    }
    else {
      uStack_34 = 0;
      uStack_2c = 0;
      uStack_30 = uVar7;
      System.Buffer::BlockCopy(0,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),iVar3);
    }
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uStack_24;
  }
  return iVar3;
}



// bool MessageStream__Read (MessageStream_o* __this, Message_o** message, const MethodInfo* method);
// RVA 0x1a0afc

undefined4 MessageStream::Read(int param_1,int *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auStackY_b4 [128];
  
  if (cRam0141dd64 == '\0') {
    uVar2 = func_0x00e8e7f8(0x302);
    *(undefined4 *)PTR_DAT_0127e7f8 = uVar2;
    cRam0141dd64 = '\x01';
  }
  *param_2 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 0x10) < 3) {
    return 0;
  }
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
  System.Object::_ctor(iVar3,0);
  *param_2 = iVar3;
  uVar1 = ReadByte(param_1);
  if (*param_2 != 0) {
    *(undefined1 *)(*param_2 + 8) = uVar1;
    iVar4 = ReadByte(param_1);
    iVar5 = *param_2;
    if (iVar5 != 0) {
      *(char *)(iVar5 + 9) = (char)iVar4;
      if (iVar4 != 0) {
        if (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) < iVar4) {
          *param_2 = 0;
          return 0;
        }
        iVar5 = ReadBytes(param_1);
        iVar4 = *param_2;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 0xc) = iVar5;
          iVar5 = *param_2;
        }
        if (iVar4 == 0 || iVar5 == 0) goto LAB_001a4ba4;
      }
      Remove(param_1,*(byte *)(iVar5 + 9) + 2);
      return 1;
    }
  }
LAB_001a4ba4:
  uVar6 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  iVar5 = (int)uVar6;
  if (*(int *)(iVar5 + 0x10) < iVar4) {
    iVar4 = 0;
    *(undefined4 *)(iVar5 + 0x10) = 0;
    uVar2 = *(undefined4 *)(iVar5 + 8);
    iVar3 = *(int *)(iVar5 + 0x14);
  }
  else {
    System.Buffer::BlockCopy
              (0,*(undefined4 *)(iVar5 + 8),iVar4,*(undefined4 *)(iVar5 + 8),0,
               *(int *)(iVar5 + 0x10) - iVar4,0,param_1,param_2,iVar3,auStackY_b4 + 0xac,0x1a4ba9);
    iVar4 = *(int *)(iVar5 + 0x10) - iVar4;
    *(int *)(iVar5 + 0x10) = iVar4;
    uVar2 = *(undefined4 *)(iVar5 + 8);
    iVar3 = *(int *)(iVar5 + 0x14) - iVar4;
  }
  uVar2 = System.Array::Clear(0,uVar2,iVar4,iVar3,0);
  return uVar2;
}



// void MessageStream__Remove (MessageStream_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x1a0ba8

void MessageStream::Remove(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x10) < param_2) {
    param_2 = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    uVar1 = *(undefined4 *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0x14);
  }
  else {
    System.Buffer::BlockCopy
              (0,*(undefined4 *)(param_1 + 8),param_2,*(undefined4 *)(param_1 + 8),0,
               *(int *)(param_1 + 0x10) - param_2,0);
    param_2 = *(int *)(param_1 + 0x10) - param_2;
    *(int *)(param_1 + 0x10) = param_2;
    uVar1 = *(undefined4 *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0x14) - param_2;
  }
  System.Array::Clear(0,uVar1,param_2,iVar2,0);
  return;
}



// void MessageStream__EnsureCapacity (MessageStream_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1a0bf8

void MessageStream::EnsureCapacity(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141dd68 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141dd68 = '\x01';
  }
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 < param_2) {
    uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
    func_0x00e87108(uVar1);
    if (param_2 < 0x100) {
      param_2 = 0x100;
    }
    if (param_2 < iVar2 * 2) {
      param_2 = iVar2 << 1;
    }
    uVar1 = func_0x00e860a0(uVar1,param_2);
    if (0 < *(int *)(param_1 + 0x10)) {
      System.Buffer::BlockCopy(0,*(undefined4 *)(param_1 + 8),0,uVar1,0,*(int *)(param_1 + 0x10),0);
    }
    *(undefined4 *)(param_1 + 8) = uVar1;
    *(int *)(param_1 + 0x14) = param_2;
  }
  return;
}



// void MessageStream__Write (MessageStream_o* __this, System_Byte_array* buffer, int32_t offset, int32_t count, const MethodInfo* method);
// RVA 0x1a0c8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void MessageStream::Write(int param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int **ppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (param_2 != 0) {
    iVar5 = *(int *)(param_2 + 0xc) - param_3;
    if (iVar5 < param_4) {
      param_4 = iVar5;
    }
    EnsureCapacity(param_1,param_4 + *(int *)(param_2 + 0xc));
    uStack_28 = 0;
    System.Array::Clear(0,*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0x10),
                        *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10));
    uStack_28 = *(undefined4 *)(param_1 + 0x10);
    iStack_20 = 0;
    iStack_24 = param_4;
    System.Buffer::BlockCopy(0,param_2,param_3,*(undefined4 *)(param_1 + 8));
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4;
    return;
  }
  iStack_c8 = func_0x00e899f0();
  cVar2 = cRam0141dd6c;
  uStack_2c = 0x1a4cef;
  ppiStack_a4 = &piStack_30;
  puStack_9c = auStack_e0;
  iStack_a8 = _DAT_001a4f3c + 0x1a4d2a;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_a0 = (_DAT_001a4f40 | 1) + 0x1a4d3c;
  piStack_30 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar2 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x2e3);
    *(undefined4 *)PTR_DAT_0127e804 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar3;
    uStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar3;
    cRam0141dd6c = '\x01';
  }
  iVar5 = *(int *)(iStack_c8 + 0x10);
  if (iVar5 == 0) {
    uStack_c0 = 1;
    iVar5 = func_0x00e899f0();
  }
  uStack_c0 = 2;
  System.Net.Sockets.Socket::Connect(iVar5,*(undefined4 *)(iStack_c8 + 0x14),0);
  uStack_d8 = *(undefined4 *)(iStack_c8 + 0x10);
  uStack_c0 = 3;
  uStack_d4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e804);
  uStack_c0 = 4;
  System.Net.Sockets.NetworkStream::_ctor(uStack_d4,uStack_d8,0);
  puVar1 = PTR_DAT_0127d680;
  *(undefined4 *)(iStack_c8 + 0x1c) = uStack_d4;
  uStack_c0 = 5;
  uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
  uVar3 = uStack_d4;
  uStack_c0 = 6;
  uStack_d4 = uVar4;
  System.IO.BinaryReader::_ctor(uVar4,uVar3,0);
  *(undefined4 *)(iStack_c8 + 0x28) = uStack_d4;
  uStack_d4 = *(undefined4 *)(iStack_c8 + 0x1c);
  uStack_c0 = 7;
  uStack_d8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
  uStack_c0 = 8;
  System.IO.BinaryWriter::_ctor(uStack_d8,uStack_d4,0);
  *(undefined4 *)(iStack_c8 + 0x24) = uStack_d8;
  __Unwind_SjLj_Unregister(auStack_c4);
  return;
}



