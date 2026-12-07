// IAPUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void IAPUIScript___ctor (IAPUIScript_o* __this, const MethodInfo* method);
// RVA 0x224fa4

void IAPUIScript::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 9;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void IAPUIScript__Start (IAPUIScript_o* __this, const MethodInfo* method);
// RVA 0x224fb0

void IAPUIScript::Start(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  if (cRam0141e7dc == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e3c0;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2b9);
    *(undefined4 *)PTR_DAT_0127e3c0 = uVar2;
    cRam0141e7dc = '\x01';
  }
  iVar3 = func_0x00e919f4(uVar2);
  Shop::_ctor(iVar3,0);
  if (iVar3 != 0) {
    Shop::CreateIAPShopData(iVar3,0);
    uVar2 = Shop::GetIAPList(iVar3,0);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    return;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e7e4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e7e4 = '\x01';
  }
  if (*(int *)(iVar3 + 0x10) != 9) {
    iVar4 = IAP::purchaseStatus(0,0,0);
    if (iVar4 == 0) {
      return;
    }
    if (iVar4 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = GameApp::GetInstance(0,0);
      if ((iVar4 == 0) || (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 == 0)) {
        iVar3 = func_0x00e899f0();
        if (cRam0141e7e0 == '\0') {
          uVar2 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
          uVar2 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar2;
          uVar2 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar2;
          uVar2 = func_0x00e8e7f8(0x33);
          *(undefined4 *)PTR_DAT_0127c248 = uVar2;
          uVar2 = func_0x00e8f1d0(0x50a);
          *(undefined4 *)PTR_DAT_0127f200 = uVar2;
          uVar2 = func_0x00e8f1d0(0x50b);
          *(undefined4 *)PTR_DAT_0127f204 = uVar2;
          uVar2 = func_0x00e8f1d0(0x4c8);
          *(undefined4 *)PTR_DAT_0127f0fc = uVar2;
          uVar2 = func_0x00e8f1d0(0x50c);
          *(undefined4 *)PTR_DAT_0127f208 = uVar2;
          uVar2 = func_0x00e8f1d0(0x50d);
          *(undefined4 *)PTR_DAT_0127f20c = uVar2;
          uVar2 = func_0x00e8f1d0(0x3bd);
          cRam0141e7e0 = '\x01';
          *(undefined4 *)PTR_DAT_0127e700 = uVar2;
        }
        uVar2 = 0;
        uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_68 = 0;
        uStack_64 = uVar6;
        uStack_60 = uVar7;
        uStack_5c = uVar8;
        UnityEngine.Rect::_ctor(&uStack_68,0x43960000,0x43480000,0x43c80000,0x42700000,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
          uStack_6c = UserState::GetMithril(iVar4,0);
          uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_6c);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f200,uVar5,0);
          puVar1 = PTR_DAT_0127c248;
          if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.GUI::Label(0,uStack_68,uStack_64,uStack_60,uStack_5c,uVar5,0);
          uStack_7c = uVar2;
          uStack_78 = uVar6;
          uStack_74 = uVar7;
          uStack_70 = uVar8;
          UnityEngine.Rect::_ctor(&uStack_7c,0x43960000,0x437a0000,0x43c80000,0x42700000,0);
          if (*(int *)(iVar3 + 0x14) != 0) {
            func_0x00e97d5c(&uStack_58,0x1f);
            iVar4 = (*(code *)*puStack_54)(uStack_58,0);
            if (iVar4 != 0) {
              uVar5 = IAPItem::get_Desc(iVar4,0);
              UnityEngine.GUI::Label(0,uStack_7c,uStack_78,uStack_74,uStack_70,uVar5,0);
              uStack_8c = uVar2;
              uStack_88 = uVar6;
              uStack_84 = uVar7;
              uStack_80 = uVar8;
              UnityEngine.Rect::_ctor(&uStack_8c,0x43960000,0x43960000,0x43c80000,0x42700000,0);
              iVar4 = UnityEngine.GUI::Button
                                (0,uStack_8c,uStack_88,uStack_84,uStack_80,
                                 *(undefined4 *)PTR_DAT_0127f204,0);
              if (iVar4 == 1) {
                if (*(int *)(iVar3 + 0x14) == 0) goto UIStateManager__ctor;
                func_0x00e97d5c(&uStack_58,0x1f);
                iVar4 = (*(code *)*puStack_54)(uStack_58,0);
                if (iVar4 == 0) goto UIStateManager__ctor;
                uVar5 = IAPItem::get_ID(iVar4,0);
                IAP::NowPurchaseProduct(0,uVar5,*(undefined4 *)PTR_DAT_0127f0fc,0);
                *(undefined4 *)(iVar3 + 0x10) = 0;
              }
              uStack_9c = uVar2;
              uStack_98 = uVar6;
              uStack_94 = uVar7;
              uStack_90 = uVar8;
              UnityEngine.Rect::_ctor(&uStack_9c,0x43960000,0x42c80000,0x43c80000,0x42700000,0);
              iVar4 = *(int *)puVar1;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = UnityEngine.GUI::Button
                                (0,uStack_9c,uStack_98,uStack_94,uStack_90,
                                 *(undefined4 *)PTR_DAT_0127f208,0);
              if (iVar4 != 1) {
LAB_00229424:
                uStack_ac = uVar2;
                uStack_a8 = uVar6;
                uStack_a4 = uVar7;
                uStack_a0 = uVar8;
                UnityEngine.Rect::_ctor(&uStack_ac,0x41f00000,0x440c0000,0x42c80000,0x42700000,0);
                iVar3 = *(int *)puVar1;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar3 = UnityEngine.GUI::Button
                                  (0,uStack_ac,uStack_a8,uStack_a4,uStack_a0,
                                   *(undefined4 *)PTR_DAT_0127f20c,0);
                if (iVar3 == 1) {
                  UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
                }
                return;
              }
              if (*(int *)(iVar3 + 0x14) != 0) {
                func_0x00e97d5c(&uStack_58,0x1f);
                iVar4 = (*(code *)*puStack_54)(uStack_58,1);
                if (iVar4 != 0) {
                  uVar5 = IAPItem::get_ID(iVar4,0);
                  IAP::NowPurchaseProduct(0,uVar5,*(undefined4 *)PTR_DAT_0127f0fc,0);
                  *(undefined4 *)(iVar3 + 0x10) = 1;
                  goto LAB_00229424;
                }
              }
            }
          }
        }
UIStateManager__ctor:
        iVar3 = func_0x00e899f0();
        *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
        *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
        *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar3);
        return;
      }
      UserState::DeliverIAPItem(iVar4,*(undefined4 *)(iVar3 + 0x10),0);
    }
    *(undefined4 *)(iVar3 + 0x10) = 9;
  }
  return;
}



// void IAPUIScript__Update (IAPUIScript_o* __this, const MethodInfo* method);
// RVA 0x225018

void IAPUIScript::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141e7e4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e7e4 = '\x01';
  }
  if (*(int *)(param_1 + 0x10) != 9) {
    iVar3 = IAP::purchaseStatus(0,0,0);
    if (iVar3 == 0) {
      return;
    }
    if (iVar3 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 == 0) || (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 == 0)) {
        iVar3 = func_0x00e899f0();
        if (cRam0141e7e0 == '\0') {
          uVar2 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
          uVar2 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar2;
          uVar2 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar2;
          uVar2 = func_0x00e8e7f8(0x33);
          *(undefined4 *)PTR_DAT_0127c248 = uVar2;
          uVar2 = func_0x00e8f1d0(0x50a);
          *(undefined4 *)PTR_DAT_0127f200 = uVar2;
          uVar2 = func_0x00e8f1d0(0x50b);
          *(undefined4 *)PTR_DAT_0127f204 = uVar2;
          uVar2 = func_0x00e8f1d0(0x4c8);
          *(undefined4 *)PTR_DAT_0127f0fc = uVar2;
          uVar2 = func_0x00e8f1d0(0x50c);
          *(undefined4 *)PTR_DAT_0127f208 = uVar2;
          uVar2 = func_0x00e8f1d0(0x50d);
          *(undefined4 *)PTR_DAT_0127f20c = uVar2;
          uVar2 = func_0x00e8f1d0(0x3bd);
          cRam0141e7e0 = '\x01';
          *(undefined4 *)PTR_DAT_0127e700 = uVar2;
        }
        uVar2 = 0;
        uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_58 = 0;
        uStack_54 = uVar6;
        uStack_50 = uVar7;
        uStack_4c = uVar8;
        UnityEngine.Rect::_ctor(&uStack_58,0x43960000,0x43480000,0x43c80000,0x42700000,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
          uStack_5c = UserState::GetMithril(iVar4,0);
          uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_5c);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f200,uVar5,0);
          puVar1 = PTR_DAT_0127c248;
          if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.GUI::Label(0,uStack_58,uStack_54,uStack_50,uStack_4c,uVar5,0);
          uStack_6c = uVar2;
          uStack_68 = uVar6;
          uStack_64 = uVar7;
          uStack_60 = uVar8;
          UnityEngine.Rect::_ctor(&uStack_6c,0x43960000,0x437a0000,0x43c80000,0x42700000,0);
          if (*(int *)(iVar3 + 0x14) != 0) {
            func_0x00e97d5c(&uStack_48,0x1f);
            iVar4 = (*(code *)*puStack_44)(uStack_48,0);
            if (iVar4 != 0) {
              uVar5 = IAPItem::get_Desc(iVar4,0);
              UnityEngine.GUI::Label(0,uStack_6c,uStack_68,uStack_64,uStack_60,uVar5,0);
              uStack_7c = uVar2;
              uStack_78 = uVar6;
              uStack_74 = uVar7;
              uStack_70 = uVar8;
              UnityEngine.Rect::_ctor(&uStack_7c,0x43960000,0x43960000,0x43c80000,0x42700000,0);
              iVar4 = UnityEngine.GUI::Button
                                (0,uStack_7c,uStack_78,uStack_74,uStack_70,
                                 *(undefined4 *)PTR_DAT_0127f204,0);
              if (iVar4 == 1) {
                if (*(int *)(iVar3 + 0x14) == 0) goto UIStateManager__ctor;
                func_0x00e97d5c(&uStack_48,0x1f);
                iVar4 = (*(code *)*puStack_44)(uStack_48,0);
                if (iVar4 == 0) goto UIStateManager__ctor;
                uVar5 = IAPItem::get_ID(iVar4,0);
                IAP::NowPurchaseProduct(0,uVar5,*(undefined4 *)PTR_DAT_0127f0fc,0);
                *(undefined4 *)(iVar3 + 0x10) = 0;
              }
              uStack_8c = uVar2;
              uStack_88 = uVar6;
              uStack_84 = uVar7;
              uStack_80 = uVar8;
              UnityEngine.Rect::_ctor(&uStack_8c,0x43960000,0x42c80000,0x43c80000,0x42700000,0);
              iVar4 = *(int *)puVar1;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = UnityEngine.GUI::Button
                                (0,uStack_8c,uStack_88,uStack_84,uStack_80,
                                 *(undefined4 *)PTR_DAT_0127f208,0);
              if (iVar4 != 1) {
LAB_00229424:
                uStack_9c = uVar2;
                uStack_98 = uVar6;
                uStack_94 = uVar7;
                uStack_90 = uVar8;
                UnityEngine.Rect::_ctor(&uStack_9c,0x41f00000,0x440c0000,0x42c80000,0x42700000,0);
                iVar3 = *(int *)puVar1;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar3 = UnityEngine.GUI::Button
                                  (0,uStack_9c,uStack_98,uStack_94,uStack_90,
                                   *(undefined4 *)PTR_DAT_0127f20c,0);
                if (iVar3 == 1) {
                  UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
                }
                return;
              }
              if (*(int *)(iVar3 + 0x14) != 0) {
                func_0x00e97d5c(&uStack_48,0x1f);
                iVar4 = (*(code *)*puStack_44)(uStack_48,1);
                if (iVar4 != 0) {
                  uVar5 = IAPItem::get_ID(iVar4,0);
                  IAP::NowPurchaseProduct(0,uVar5,*(undefined4 *)PTR_DAT_0127f0fc,0);
                  *(undefined4 *)(iVar3 + 0x10) = 1;
                  goto LAB_00229424;
                }
              }
            }
          }
        }
UIStateManager__ctor:
        iVar3 = func_0x00e899f0();
        *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
        *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
        *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar3);
        return;
      }
      UserState::DeliverIAPItem(iVar3,*(undefined4 *)(param_1 + 0x10),0);
    }
    *(undefined4 *)(param_1 + 0x10) = 9;
  }
  return;
}



// void IAPUIScript__GetPurchaseStatus (IAPUIScript_o* __this, const MethodInfo* method);
// RVA 0x22501c

void IAPUIScript::GetPurchaseStatus(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141e7e4 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e7e4 = '\x01';
  }
  if (*(int *)(param_1 + 0x10) != 9) {
    iVar3 = IAP::purchaseStatus(0,0,0);
    if (iVar3 == 0) {
      return;
    }
    if (iVar3 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar3 = GameApp::GetInstance(0,0);
      if ((iVar3 == 0) || (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 == 0)) {
        iVar3 = func_0x00e899f0();
        if (cRam0141e7e0 == '\0') {
          uVar2 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
          uVar2 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar2;
          uVar2 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar2;
          uVar2 = func_0x00e8e7f8(0x33);
          *(undefined4 *)PTR_DAT_0127c248 = uVar2;
          uVar2 = func_0x00e8f1d0(0x50a);
          *(undefined4 *)PTR_DAT_0127f200 = uVar2;
          uVar2 = func_0x00e8f1d0(0x50b);
          *(undefined4 *)PTR_DAT_0127f204 = uVar2;
          uVar2 = func_0x00e8f1d0(0x4c8);
          *(undefined4 *)PTR_DAT_0127f0fc = uVar2;
          uVar2 = func_0x00e8f1d0(0x50c);
          *(undefined4 *)PTR_DAT_0127f208 = uVar2;
          uVar2 = func_0x00e8f1d0(0x50d);
          *(undefined4 *)PTR_DAT_0127f20c = uVar2;
          uVar2 = func_0x00e8f1d0(0x3bd);
          cRam0141e7e0 = '\x01';
          *(undefined4 *)PTR_DAT_0127e700 = uVar2;
        }
        uVar2 = 0;
        uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uStack_58 = 0;
        uStack_54 = uVar6;
        uStack_50 = uVar7;
        uStack_4c = uVar8;
        UnityEngine.Rect::_ctor(&uStack_58,0x43960000,0x43480000,0x43c80000,0x42700000,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar4 = GameApp::GetInstance(0,0);
        if ((iVar4 != 0) && (iVar4 = GameApp::GetUserState(iVar4,0), iVar4 != 0)) {
          uStack_5c = UserState::GetMithril(iVar4,0);
          uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_5c);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f200,uVar5,0);
          puVar1 = PTR_DAT_0127c248;
          if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.GUI::Label(0,uStack_58,uStack_54,uStack_50,uStack_4c,uVar5,0);
          uStack_6c = uVar2;
          uStack_68 = uVar6;
          uStack_64 = uVar7;
          uStack_60 = uVar8;
          UnityEngine.Rect::_ctor(&uStack_6c,0x43960000,0x437a0000,0x43c80000,0x42700000,0);
          if (*(int *)(iVar3 + 0x14) != 0) {
            func_0x00e97d5c(&uStack_48,0x1f);
            iVar4 = (*(code *)*puStack_44)(uStack_48,0);
            if (iVar4 != 0) {
              uVar5 = IAPItem::get_Desc(iVar4,0);
              UnityEngine.GUI::Label(0,uStack_6c,uStack_68,uStack_64,uStack_60,uVar5,0);
              uStack_7c = uVar2;
              uStack_78 = uVar6;
              uStack_74 = uVar7;
              uStack_70 = uVar8;
              UnityEngine.Rect::_ctor(&uStack_7c,0x43960000,0x43960000,0x43c80000,0x42700000,0);
              iVar4 = UnityEngine.GUI::Button
                                (0,uStack_7c,uStack_78,uStack_74,uStack_70,
                                 *(undefined4 *)PTR_DAT_0127f204,0);
              if (iVar4 == 1) {
                if (*(int *)(iVar3 + 0x14) == 0) goto UIStateManager__ctor;
                func_0x00e97d5c(&uStack_48,0x1f);
                iVar4 = (*(code *)*puStack_44)(uStack_48,0);
                if (iVar4 == 0) goto UIStateManager__ctor;
                uVar5 = IAPItem::get_ID(iVar4,0);
                IAP::NowPurchaseProduct(0,uVar5,*(undefined4 *)PTR_DAT_0127f0fc,0);
                *(undefined4 *)(iVar3 + 0x10) = 0;
              }
              uStack_8c = uVar2;
              uStack_88 = uVar6;
              uStack_84 = uVar7;
              uStack_80 = uVar8;
              UnityEngine.Rect::_ctor(&uStack_8c,0x43960000,0x42c80000,0x43c80000,0x42700000,0);
              iVar4 = *(int *)puVar1;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar4 = UnityEngine.GUI::Button
                                (0,uStack_8c,uStack_88,uStack_84,uStack_80,
                                 *(undefined4 *)PTR_DAT_0127f208,0);
              if (iVar4 != 1) {
LAB_00229424:
                uStack_9c = uVar2;
                uStack_98 = uVar6;
                uStack_94 = uVar7;
                uStack_90 = uVar8;
                UnityEngine.Rect::_ctor(&uStack_9c,0x41f00000,0x440c0000,0x42c80000,0x42700000,0);
                iVar3 = *(int *)puVar1;
                if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar3 = UnityEngine.GUI::Button
                                  (0,uStack_9c,uStack_98,uStack_94,uStack_90,
                                   *(undefined4 *)PTR_DAT_0127f20c,0);
                if (iVar3 == 1) {
                  UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
                }
                return;
              }
              if (*(int *)(iVar3 + 0x14) != 0) {
                func_0x00e97d5c(&uStack_48,0x1f);
                iVar4 = (*(code *)*puStack_44)(uStack_48,1);
                if (iVar4 != 0) {
                  uVar5 = IAPItem::get_ID(iVar4,0);
                  IAP::NowPurchaseProduct(0,uVar5,*(undefined4 *)PTR_DAT_0127f0fc,0);
                  *(undefined4 *)(iVar3 + 0x10) = 1;
                  goto LAB_00229424;
                }
              }
            }
          }
        }
UIStateManager__ctor:
        iVar3 = func_0x00e899f0();
        *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
        *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
        *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar3);
        return;
      }
      UserState::DeliverIAPItem(iVar3,*(undefined4 *)(param_1 + 0x10),0);
    }
    *(undefined4 *)(param_1 + 0x10) = 9;
  }
  return;
}



// void IAPUIScript__OnGUI (IAPUIScript_o* __this, const MethodInfo* method);
// RVA 0x2250a8

void IAPUIScript::OnGUI(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141e7e0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar2;
    uVar2 = func_0x00e8f1d0(0x50a);
    *(undefined4 *)PTR_DAT_0127f200 = uVar2;
    uVar2 = func_0x00e8f1d0(0x50b);
    *(undefined4 *)PTR_DAT_0127f204 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4c8);
    *(undefined4 *)PTR_DAT_0127f0fc = uVar2;
    uVar2 = func_0x00e8f1d0(0x50c);
    *(undefined4 *)PTR_DAT_0127f208 = uVar2;
    uVar2 = func_0x00e8f1d0(0x50d);
    *(undefined4 *)PTR_DAT_0127f20c = uVar2;
    uVar2 = func_0x00e8f1d0(0x3bd);
    cRam0141e7e0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e700 = uVar2;
  }
  uVar2 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uStack_44 = uVar5;
  uStack_40 = uVar6;
  uStack_3c = uVar7;
  UnityEngine.Rect::_ctor(&uStack_48,0x43960000,0x43480000,0x43c80000,0x42700000,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar3 = GameApp::GetInstance(0,0);
  if ((iVar3 != 0) && (iVar3 = GameApp::GetUserState(iVar3,0), iVar3 != 0)) {
    uStack_4c = UserState::GetMithril(iVar3,0);
    uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_4c);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar4 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127f200,uVar4,0);
    puVar1 = PTR_DAT_0127c248;
    if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    UnityEngine.GUI::Label(0,uStack_48,uStack_44,uStack_40,uStack_3c,uVar4,0);
    uStack_5c = uVar2;
    uStack_58 = uVar5;
    uStack_54 = uVar6;
    uStack_50 = uVar7;
    UnityEngine.Rect::_ctor(&uStack_5c,0x43960000,0x437a0000,0x43c80000,0x42700000,0);
    if (*(int *)(param_1 + 0x14) != 0) {
      func_0x00e97d5c(&uStack_38,0x1f);
      iVar3 = (*(code *)*puStack_34)(uStack_38,0);
      if (iVar3 != 0) {
        uVar4 = IAPItem::get_Desc(iVar3,0);
        UnityEngine.GUI::Label(0,uStack_5c,uStack_58,uStack_54,uStack_50,uVar4,0);
        uStack_6c = uVar2;
        uStack_68 = uVar5;
        uStack_64 = uVar6;
        uStack_60 = uVar7;
        UnityEngine.Rect::_ctor(&uStack_6c,0x43960000,0x43960000,0x43c80000,0x42700000,0);
        iVar3 = UnityEngine.GUI::Button
                          (0,uStack_6c,uStack_68,uStack_64,uStack_60,*(undefined4 *)PTR_DAT_0127f204
                           ,0);
        if (iVar3 == 1) {
          if (*(int *)(param_1 + 0x14) == 0) goto UIStateManager__ctor;
          func_0x00e97d5c(&uStack_38,0x1f);
          iVar3 = (*(code *)*puStack_34)(uStack_38,0);
          if (iVar3 == 0) goto UIStateManager__ctor;
          uVar4 = IAPItem::get_ID(iVar3,0);
          IAP::NowPurchaseProduct(0,uVar4,*(undefined4 *)PTR_DAT_0127f0fc,0);
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        uStack_7c = uVar2;
        uStack_78 = uVar5;
        uStack_74 = uVar6;
        uStack_70 = uVar7;
        UnityEngine.Rect::_ctor(&uStack_7c,0x43960000,0x42c80000,0x43c80000,0x42700000,0);
        iVar3 = *(int *)puVar1;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar3 = UnityEngine.GUI::Button
                          (0,uStack_7c,uStack_78,uStack_74,uStack_70,*(undefined4 *)PTR_DAT_0127f208
                           ,0);
        if (iVar3 != 1) {
LAB_00229424:
          uStack_8c = uVar2;
          uStack_88 = uVar5;
          uStack_84 = uVar6;
          uStack_80 = uVar7;
          UnityEngine.Rect::_ctor(&uStack_8c,0x41f00000,0x440c0000,0x42c80000,0x42700000,0);
          iVar3 = *(int *)puVar1;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar3 = UnityEngine.GUI::Button
                            (0,uStack_8c,uStack_88,uStack_84,uStack_80,
                             *(undefined4 *)PTR_DAT_0127f20c,0);
          if (iVar3 == 1) {
            UnityEngine.Application::LoadLevel(0,*(undefined4 *)PTR_DAT_0127e700,0);
          }
          return;
        }
        if (*(int *)(param_1 + 0x14) != 0) {
          func_0x00e97d5c(&uStack_38,0x1f);
          iVar3 = (*(code *)*puStack_34)(uStack_38,1);
          if (iVar3 != 0) {
            uVar4 = IAPItem::get_ID(iVar3,0);
            IAP::NowPurchaseProduct(0,uVar4,*(undefined4 *)PTR_DAT_0127f0fc,0);
            *(undefined4 *)(param_1 + 0x10) = 1;
            goto LAB_00229424;
          }
        }
      }
    }
  }
UIStateManager__ctor:
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



