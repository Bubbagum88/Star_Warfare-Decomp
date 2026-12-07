// SwBackgroundLoginRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void SwBackgroundLoginRequest___ctor (SwBackgroundLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a45fc

int SwBackgroundLoginRequest::_ctor(int param_1)

{
  int iVar1;
  
  if (cRam0141de3c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar1 = func_0x00e8e7f8(1);
    cRam0141de3c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar1;
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(iVar1 + 0x50);
  return param_1;
}



// System_String_o* SwBackgroundLoginRequest__GetUrl (SwBackgroundLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a4604

int SwBackgroundLoginRequest::GetUrl(undefined *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 extraout_r1;
  int iVar11;
  uint uVar12;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined *puStack_40;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141de10 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x34);
    *(undefined4 *)PTR_DAT_0127c37c = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x434);
    *(undefined4 *)PTR_DAT_0127ea40 = uVar3;
    uVar3 = func_0x00e8f1d0(0x435);
    *(undefined4 *)PTR_DAT_0127ea44 = uVar3;
    uVar3 = func_0x00e8f1d0(0x436);
    *(undefined4 *)PTR_DAT_0127ea48 = uVar3;
    uVar3 = func_0x00e8f1d0(0x437);
    *(undefined4 *)PTR_DAT_0127ea4c = uVar3;
    uVar3 = func_0x00e8f1d0(0x438);
    *(undefined4 *)PTR_DAT_0127ea50 = uVar3;
    uVar3 = func_0x00e8f1d0(0x439);
    *(undefined4 *)PTR_DAT_0127ea54 = uVar3;
    uVar3 = func_0x00e8f1d0(0x43a);
    cRam0141de10 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea58 = uVar3;
  }
  uStack_1c = 0;
  uStack_20 = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_001a8a7e;
  uVar3 = GameApp::get_UUID(iVar4,0);
  iVar4 = GameApp::GetInstance(0,0);
  if ((iVar4 == 0) || (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 == 0)) goto LAB_001a8a7e;
  uStack_1c = UserState::GetFirstLunchApp(iVar4,0);
  uVar5 = WWWRequest::Hash(uStack_1c,uVar3);
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  uVar5 = *(undefined4 *)PTR_DAT_0127c37c;
  func_0x00e87108(uVar5);
  piVar6 = (int *)func_0x00e860a0(uVar5,0xe);
  if (piVar6 == (int *)0x0) goto LAB_001a8a7e;
  if (piVar6[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar1 = PTR_DAT_0127ea40;
  if (*(undefined4 **)PTR_DAT_0127ea40 == (undefined4 *)0x0) {
    iVar4 = 0;
LAB_001a87bc:
    piVar6[4] = iVar4;
    puVar7 = (undefined4 *)SwLoginRequest::get_REGIST_SERVER_ADDRESS();
    if ((uint)piVar6[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar7 == (undefined4 *)0x0) ||
       (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar7), iVar4 != 0)) {
      piVar6[5] = (int)puVar7;
      if ((uint)piVar6[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127ea44;
      if (*(undefined4 **)PTR_DAT_0127ea44 == (undefined4 *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),**(undefined4 **)PTR_DAT_0127ea44);
        if (iVar4 != 1) goto LAB_001a8a76;
        iVar4 = *(int *)puVar1;
      }
      piVar6[6] = iVar4;
      puVar7 = (undefined4 *)WWWRequest::ToBase64String(iVar4,uVar3);
      if ((uint)piVar6[3] < 4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar7 == (undefined4 *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar7), iVar4 != 0)) {
        piVar6[7] = (int)puVar7;
        if ((uint)piVar6[3] < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar1 = PTR_DAT_0127ea48;
        if (*(undefined4 **)PTR_DAT_0127ea48 == (undefined4 *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),**(undefined4 **)PTR_DAT_0127ea48)
          ;
          if (iVar4 != 1) goto LAB_001a8a76;
          iVar4 = *(int *)puVar1;
        }
        piVar6[8] = iVar4;
        uStack_20 = 1;
        uVar3 = System.Int32::ToString(&uStack_20,0);
        puVar7 = (undefined4 *)WWWRequest::ToBase64String(uVar3,uVar3);
        if ((uint)piVar6[3] < 6) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar7 == (undefined4 *)0x0) ||
           (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar7), iVar4 != 0)) {
          piVar6[9] = (int)puVar7;
          if ((uint)piVar6[3] < 7) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = PTR_DAT_0127ea4c;
          if (*(undefined4 **)PTR_DAT_0127ea4c == (undefined4 *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),
                                    **(undefined4 **)PTR_DAT_0127ea4c);
            if (iVar4 != 1) goto LAB_001a8a76;
            iVar4 = *(int *)puVar1;
          }
          piVar6[10] = iVar4;
          uVar3 = UnityEngine.SystemInfo::get_deviceModel(0,0);
          puVar7 = (undefined4 *)WWWRequest::ToBase64String(uVar3,uVar3);
          if ((uint)piVar6[3] < 8) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar7 == (undefined4 *)0x0) ||
             (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar7), iVar4 != 0)) {
            piVar6[0xb] = (int)puVar7;
            if ((uint)piVar6[3] < 9) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar1 = PTR_DAT_0127ea50;
            if (*(undefined4 **)PTR_DAT_0127ea50 == (undefined4 *)0x0) {
              iVar4 = 0;
            }
            else {
              iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),
                                      **(undefined4 **)PTR_DAT_0127ea50);
              if (iVar4 != 1) goto LAB_001a8a76;
              iVar4 = *(int *)puVar1;
            }
            piVar6[0xc] = iVar4;
            uVar3 = UnityEngine.SystemInfo::get_operatingSystem(0,0);
            puVar7 = (undefined4 *)WWWRequest::ToBase64String(uVar3,uVar3);
            if ((uint)piVar6[3] < 10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar7 == (undefined4 *)0x0) ||
               (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar7), iVar4 != 0)) {
              piVar6[0xd] = (int)puVar7;
              if ((uint)piVar6[3] < 0xb) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              puVar1 = PTR_DAT_0127ea54;
              if (*(undefined4 **)PTR_DAT_0127ea54 == (undefined4 *)0x0) {
                iVar4 = 0;
              }
              else {
                iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),
                                        **(undefined4 **)PTR_DAT_0127ea54);
                if (iVar4 != 1) goto LAB_001a8a76;
                iVar4 = *(int *)puVar1;
              }
              piVar6[0xe] = iVar4;
              puVar7 = (undefined4 *)System.Int32::ToString(&uStack_1c,0);
              if ((uint)piVar6[3] < 0xc) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((puVar7 == (undefined4 *)0x0) ||
                 (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar7), iVar4 != 0)) {
                piVar6[0xf] = (int)puVar7;
                if ((uint)piVar6[3] < 0xd) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                puVar1 = PTR_DAT_0127ea58;
                if (*(undefined4 **)PTR_DAT_0127ea58 == (undefined4 *)0x0) {
                  iVar4 = 0;
                }
                else {
                  iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),
                                          **(undefined4 **)PTR_DAT_0127ea58);
                  if (iVar4 != 1) goto LAB_001a8a76;
                  iVar4 = *(int *)puVar1;
                }
                piVar6[0x10] = iVar4;
                puVar7 = *(undefined4 **)(param_1 + 0xc);
                if ((uint)piVar6[3] < 0xe) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar7 == (undefined4 *)0x0) ||
                   (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),*puVar7), iVar4 != 0)) {
                  piVar6[0x11] = (int)puVar7;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = System.String::Concat(0,piVar6,0);
                  return iVar4;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar4 = func_0x00e87760(*(undefined4 *)(*piVar6 + 0x18),**(undefined4 **)PTR_DAT_0127ea40);
    if (iVar4 == 1) {
      iVar4 = *(int *)puVar1;
      goto LAB_001a87bc;
    }
  }
LAB_001a8a76:
  func_0x00e89c8c();
  func_0x00199dc4();
LAB_001a8a7e:
  func_0x00e899f0();
  puStack_40 = param_1;
  if (cRam0141de48 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2b6);
    *(undefined4 *)PTR_DAT_0127e328 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6c);
    *(undefined4 *)PTR_DAT_0127c6c8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xae);
    *(undefined4 *)PTR_DAT_0127cca8 = uVar3;
    uVar3 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar3;
    uVar3 = func_0x00e8f1d0(0x443);
    *(undefined4 *)PTR_DAT_0127ea7c = uVar3;
    uVar3 = func_0x00e8f1d0(0x3e2);
    cRam0141de48 = '\x01';
    *(undefined4 *)PTR_DAT_0127ead0 = uVar3;
  }
  iVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e328);
  System.Security.Cryptography.MD5CryptoServiceProvider::_ctor(iVar4,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = System.String::Concat(0,extraout_r1,*(undefined4 *)PTR_DAT_0127ea7c,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127c6c8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c6c8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar8 = System.Text.Encoding::get_ASCII(0,0);
  if (iVar8 != 0) {
    func_0x00e97d5c(&uStack_48,10);
    uVar3 = (*(code *)*puStack_44)(uStack_48,uVar3);
    if (iVar4 != 0) {
      iVar4 = System.Security.Cryptography.HashAlgorithm::ComputeHash(iVar4,uVar3,0);
      iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cca8);
      System.Text.StringBuilder::_ctor(iVar8,0);
      puVar2 = PTR_DAT_0127ead0;
      puVar1 = PTR_DAT_0127ca3c;
      if (iVar4 != 0) {
        for (uVar12 = 0; param_1 = puVar2, (int)uVar12 < (int)*(uint *)(iVar4 + 0xc);
            uVar12 = uVar12 + 1) {
          if (*(uint *)(iVar4 + 0xc) <= uVar12) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          auStack_4c[0] = *(undefined1 *)(iVar4 + 0x10 + uVar12);
          uVar3 = func_0x00e91990(*(undefined4 *)puVar1,auStack_4c);
          if (iVar8 == 0) goto LAB_001a8c6a;
          System.Text.StringBuilder::AppendFormat(iVar8,*(undefined4 *)puVar2,uVar3,0);
        }
        if (iVar8 != 0) {
          iVar4 = System.Text.StringBuilder::ToString(iVar8,0);
          return iVar4;
        }
      }
    }
  }
LAB_001a8c6a:
  func_0x00e899f0();
  if (cRam0141de1c == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x43b);
    *(undefined4 *)PTR_DAT_0127ea5c = uVar3;
    uVar3 = func_0x00e8f1d0(0x43c);
    cRam0141de1c = '\x01';
    *(undefined4 *)PTR_DAT_0127ea60 = uVar3;
  }
  iVar4 = *(int *)PTR_DAT_0127ea5c;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar11 = *(int *)PTR_DAT_0127ea60;
  iVar8 = 0x1425038;
  if (cRam01425038 == '\0') {
    param_1 = (undefined *)0x1;
    uVar3 = func_0x00e8e7f8(1,iVar4,iVar11,0);
    cRam01425038 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  puVar1 = PTR_DAT_0127c380;
  if (iVar4 != 0) {
    iVar8 = *(int *)(iVar4 + 8);
  }
  if (iVar4 != 0 && iVar8 != 0) {
    if (iVar11 != 0) {
      param_1 = *(undefined **)(iVar11 + 8);
    }
    if (iVar11 != 0 && param_1 != (undefined *)0x0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar8 = func_0x00e6e6e4(param_1 + iVar8);
      iVar9 = FUN_00e73f58();
      iVar10 = FUN_00e73f58();
      System.String::CharCopy(iVar10,iVar8 + iVar9,iVar10 + iVar4,*(undefined4 *)(iVar4 + 8));
      iVar9 = FUN_00e73f58();
      iVar10 = FUN_00e73f58();
      System.String::CharCopy
                (iVar9 + iVar8,iVar9 + iVar8 + *(int *)(iVar4 + 8) * 2,iVar10 + iVar11,
                 *(undefined4 *)(iVar11 + 8));
    }
    else {
      iVar8 = iVar4;
    }
  }
  else if ((iVar11 == 0) || (iVar8 = iVar11, *(int *)(iVar11 + 8) == 0)) {
    iVar4 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    iVar8 = **(int **)(iVar4 + 0x50);
  }
  return iVar8;
}



// void SwBackgroundLoginRequest__ReadData (SwBackgroundLoginRequest_o* __this, BytesBuffer_o* bb, const MethodInfo* method);
// RVA 0x1a4de4

int SwBackgroundLoginRequest::ReadData(int param_1,int param_2)

{
  longlong lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uStack_44;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  
  if (cRam0141de14 == '\0') {
    uVar3 = func_0x00e8e7f8(0x308);
    *(undefined4 *)PTR_DAT_0127e884 = uVar3;
    cRam0141de14 = '\x01';
  }
  if (param_2 != 0) {
    iVar4 = BytesBuffer::ReadInt(param_2,0);
    *(int *)(param_1 + 8) = iVar4;
    puVar2 = PTR_DAT_0127e884;
    iVar5 = *(int *)PTR_DAT_0127e884;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    iVar5 = **(int **)(iVar5 + 0x50);
    if (iVar4 == iVar5) {
      uVar7 = BytesBuffer::ReadLong(param_2,0);
      iVar5 = (int)uVar7;
      *(undefined8 *)(param_1 + 0x18) = uVar7;
    }
    return iVar5;
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141de18 == '\0') {
    uVar3 = func_0x00e8e7f8(0x308);
    *(undefined4 *)PTR_DAT_0127e884 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    cRam0141de18 = '\x01';
  }
  puVar2 = PTR_DAT_0127e884;
  uStack_38 = 0;
  uStack_30 = 0;
  iVar5 = *(int *)PTR_DAT_0127e884;
  iVar6 = *(int *)(iVar4 + 8);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  if (iVar6 != **(int **)(iVar5 + 0x50)) {
    return **(int **)(iVar5 + 0x50);
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 != 0) {
    iVar5 = GameApp::GetUserState(iVar5,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(&uStack_44,0,0);
    uStack_30 = uStack_3c;
    uStack_38 = uStack_44;
    uVar7 = System.DateTime::get_Ticks(&uStack_38,0);
    if (iVar5 != 0) {
      UserState::SetLastLoginTicks(iVar5,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0);
      iVar5 = GameApp::GetInstance(0,0);
      if ((iVar5 != 0) && (iVar5 = GameApp::GetUserState(iVar5,0), iVar5 != 0)) {
        lVar1 = (ulonglong)*(uint *)(iVar4 + 0x18) * 10000;
        iVar4 = UserState::SetNextLoginInterval
                          (iVar5,(int)lVar1,
                           *(int *)(iVar4 + 0x1c) * 10000 + (int)((ulonglong)lVar1 >> 0x20),0);
        return iVar4;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141de3c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar5 = func_0x00e8e7f8(1);
    cRam0141de3c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar5;
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127c380;
  }
  *(undefined4 *)(iVar4 + 0xc) = **(undefined4 **)(iVar5 + 0x50);
  return iVar4;
}



// void SwBackgroundLoginRequest__ProcessLogic (SwBackgroundLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x1a4e68

int SwBackgroundLoginRequest::ProcessLogic(int param_1)

{
  longlong lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  if (cRam0141de18 == '\0') {
    uVar3 = func_0x00e8e7f8(0x308);
    *(undefined4 *)PTR_DAT_0127e884 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    cRam0141de18 = '\x01';
  }
  puVar2 = PTR_DAT_0127e884;
  uStack_20 = 0;
  uStack_18 = 0;
  iVar4 = *(int *)PTR_DAT_0127e884;
  iVar5 = *(int *)(param_1 + 8);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar2;
  }
  if (iVar5 != **(int **)(iVar4 + 0x50)) {
    return **(int **)(iVar4 + 0x50);
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar4 = GameApp::GetUserState(iVar4,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(&uStack_2c,0,0);
    uStack_18 = uStack_24;
    uStack_20 = uStack_2c;
    uVar6 = System.DateTime::get_Ticks(&uStack_20,0);
    if (iVar4 != 0) {
      UserState::SetLastLoginTicks(iVar4,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0);
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
        lVar1 = (ulonglong)*(uint *)(param_1 + 0x18) * 10000;
        iVar4 = UserState::SetNextLoginInterval
                          (iVar4,(int)lVar1,
                           *(int *)(param_1 + 0x1c) * 10000 + (int)((ulonglong)lVar1 >> 0x20),0);
        return iVar4;
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141de3c == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar5 = func_0x00e8e7f8(1);
    cRam0141de3c = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar5;
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)PTR_DAT_0127c380;
  }
  *(undefined4 *)(iVar4 + 0xc) = **(undefined4 **)(iVar5 + 0x50);
  return iVar4;
}



