// UIAds - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIAds___ctor (UIAds_o* __this, const MethodInfo* method);
// RVA 0x229054

void UIAds::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141ea00 == '\0') {
    uVar2 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar2;
    uVar2 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar2;
    uVar2 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar2;
    uVar2 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar2;
    uVar2 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar2;
    uVar2 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar2;
    cRam0141ea00 = '\x01';
  }
  puVar1 = PTR_DAT_0127f29c;
  iVar3 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f2a0;
  *(undefined4 *)(param_1 + 0x18) = **(undefined4 **)(iVar3 + 0x50);
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f480;
  *(undefined4 *)(param_1 + 0x24) = **(undefined4 **)(iVar3 + 0x50);
  uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f428);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127f42c);
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIAds__OnInit (UIAds_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x22905c

void UIAds::OnInit(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  GameUI::OnInit(param_1,param_2,0);
  if (cRam0141ea04 == '\0') {
    uVar2 = func_0x00e8e7f8(0x414,param_1,0,extraout_r3,unaff_r4);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar2;
    cRam0141ea04 = '\x01';
  }
  puVar1 = PTR_DAT_0127f2a0;
  if (param_1 != 0) {
    *(int *)(param_1 + 0x24) = param_1;
    return;
  }
  iVar3 = *(int *)PTR_DAT_0127f2a0;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  uRam00000024 = **(undefined4 **)(iVar3 + 0x50);
  return;
}



// void UIAds__OnTouch (UIAds_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x229078

int UIAds::OnTouch(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  undefined8 uVar4;
  
  if (cRam0141e874 == '\0') {
    uVar1 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar1;
    uVar1 = func_0x00e8f1d0(0x512);
    *(undefined4 *)PTR_DAT_0127f220 = uVar1;
    cRam0141e874 = '\x01';
  }
  if (param_2 != 0) {
    iVar2 = GameUITouchEvent::get_EventID(param_2,0);
    if (iVar2 == 0xc) {
      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127f220,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = GameUIManager::GetInstance(0,0);
      if (iVar2 != 0) goto LAB_0022d150;
      iVar2 = func_0x00e899f0();
    }
    if (iVar2 != 0xb) {
      return iVar2;
    }
    UnityEngine.Application::OpenURL(0,*(undefined4 *)(param_1 + 0x34),0);
    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = GameUIManager::GetInstance(0,0);
    if (iVar2 != 0) {
LAB_0022d150:
      if (param_1 == 0) {
        uVar4 = func_0x00e899f0(iVar2,0,0);
        param_1 = (int)((ulonglong)uVar4 >> 0x20);
        iVar2 = (int)uVar4;
      }
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      while( true ) {
        *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
        *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
        *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
        if (*(int *)(iVar2 + 0x18) != 0) break;
        iVar2 = func_0x00e899f0();
        *(undefined4 *)((int)register0x00000054 + -0x18) = 0x23b53f;
        *(undefined4 **)((int)register0x00000054 + -0x1c) =
             (undefined4 *)((int)register0x00000054 + -8);
        *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
        *(undefined4 *)((int)register0x00000054 + -0x24) = uVar1;
        if (cRam0141ea2c == '\x01') {
          uVar1 = *(undefined4 *)PTR_DAT_0127f640;
        }
        else {
          uVar1 = func_0x00e8f1d0(0x542);
          *(undefined4 *)PTR_DAT_0127f640 = uVar1;
          cRam0141ea2c = '\x01';
        }
        UnityEngine.Debug::Log(0,uVar1,0);
        GameUIManager::RemoveUI(iVar2,1);
        uVar1 = 2;
        unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x24);
        unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x20);
        unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1c);
        unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x18);
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
      }
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x14),0x16);
      iVar2 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x10))
                        (*(undefined4 *)((int)register0x00000054 + -0x14),uVar1);
      return iVar2;
    }
  }
  iVar2 = func_0x00e899f0();
  if (cRam0141e9e8 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127f2a0;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x414,0);
    *(int *)PTR_DAT_0127f2a0 = iVar3;
    cRam0141e9e8 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)PTR_DAT_0127f2a0;
  }
  *(undefined4 *)(iVar2 + 0xc) = **(undefined4 **)(iVar3 + 0x50);
  return iVar2;
}



