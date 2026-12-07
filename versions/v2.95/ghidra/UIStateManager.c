// UIStateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIStateManager___ctor (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9bf08

void UIStateManager::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIStateManager__Awake (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9bf18

void UIStateManager::Awake(void)

{
  return;
}



// void UIStateManager__Start (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9bf1c

void UIStateManager::Start(void)

{
  return;
}



// void UIStateManager__Update (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9bf20

int UIStateManager::Update(undefined4 *param_1)

{
  undefined1 *puVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  int extraout_r1;
  undefined4 uVar10;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined1 **ppuVar15;
  undefined1 auStack_e4 [4];
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  undefined *puStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined1 *puStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [8];
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  undefined4 *puStack_8c;
  undefined4 *puStack_88;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141c824;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_c0;
  iStack_78 = iRam000a0224 + 0x9ff58;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000a0228 | 1) + 0x9ff70;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (cVar3 == '\0') {
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x2e8);
    *(undefined4 *)PTR_DAT_0127d290 = uVar5;
    puStack_90 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141c824 = '\x01';
  }
  if (*(char *)((int)param_1 + 0x21) == '\0') {
    uVar4 = 0;
  }
  else {
    *(undefined1 *)((int)param_1 + 0x21) = 0;
    if (*(char *)((int)param_1 + 0x1f) == '\0') {
      puStack_b8 = (undefined4 *)param_1[5];
      puStack_90 = (undefined *)0x1;
      puStack_b4 = param_1;
      func_0x00e97d5c(&uStack_b0,5,param_1);
      puStack_90 = (undefined *)0x2;
      (*(code *)*puStack_ac)(uStack_b0,puStack_b8);
      param_1 = puStack_b4;
    }
    if (*(char *)(param_1 + 8) == '\0') {
      param_1[4] = param_1[5];
    }
    param_1[5] = (undefined4 *)param_1[6];
    if (*(char *)((int)param_1 + 0x1e) == '\0') {
      puStack_90 = (undefined *)0x5;
      puStack_b8 = (undefined4 *)param_1[6];
      puStack_b4 = param_1;
      func_0x00e97d5c(&uStack_a8,4,param_1);
      puStack_90 = (undefined *)0x6;
      (*(code *)*puStack_a4)(uStack_a8,puStack_b8);
      *(undefined1 *)(puStack_b4 + 7) = 1;
      param_1 = puStack_b4;
      if (puStack_b4[6] != puStack_b4[5]) {
        *(undefined1 *)((int)puStack_b4 + 0x1d) = 1;
      }
      goto LAB_000a002e;
    }
    uVar4 = 1;
  }
  *(undefined1 *)(param_1 + 7) = uVar4;
LAB_000a002e:
  if (*(char *)((int)param_1 + 0x1d) == '\0') {
    puStack_b4 = (undefined4 *)param_1[5];
    puStack_90 = (undefined *)0x7;
    func_0x00e97d5c(&uStack_a0,6,param_1);
    puStack_90 = (undefined *)0x8;
    (*(code *)*puStack_9c)(uStack_a0,puStack_b4);
    iVar13 = 0;
    iVar12 = 0xf0;
  }
  else {
    iVar13 = 0;
    *(undefined1 *)((int)param_1 + 0x1d) = 0;
    iVar12 = 0xf0;
  }
LAB_000a0064:
  puVar11 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined *)0xffffffff;
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    iVar6 = GameApp::GetNetworkManager(iVar6,0);
    if (iVar6 != 0) {
      puStack_90 = (undefined *)0xffffffff;
      iVar6 = NetworkManager::get_IsDisconnected(iVar6,0);
      if (iVar6 == 1) {
        if (((*(byte *)(*(int *)puVar11 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar11 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puVar11 = (undefined *)0xffffffff;
        puStack_90 = (undefined *)0xffffffff;
        iVar6 = GameApp::GetInstance(0,0);
        if (iVar6 == 0) {
LAB_000a0206:
          puStack_90 = puVar11;
          func_0x00e899f0();
LAB_000a020c:
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e899f0();
code_r0x000a0216:
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e0bfa0(puStack_b4);
          *(short *)(puVar11 + 0x30) = (short)puVar11;
          iStack_cc = (int)puVar11 << 7;
          uStack_c4 = 0xa0223;
          uStack_d0 = 0xffffffff;
          ppuVar15 = &puStack_c8;
          iStack_d8 = iVar13;
          puStack_d4 = puVar11;
          puStack_c8 = puVar1;
          if (cRam0141c82c == '\0') {
            uVar5 = func_0x00e8e7f8(0xd);
            *(undefined4 *)PTR_DAT_0127c318 = uVar5;
            uVar5 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar5;
            uVar5 = func_0x00e8f1d0(0x1d);
            cRam0141c82c = '\x01';
            *(undefined4 *)PTR_DAT_0127c47c = uVar5;
          }
          uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_e4);
          if (extraout_r1 != 0) {
            func_0x00e97d5c(&uStack_e0,3,extraout_r1);
            uVar9 = (*(code *)*puStack_dc)(uStack_e0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar5 = System.String::Concat(0,uVar5,*(undefined4 *)PTR_DAT_0127c47c,uVar9,0);
            iVar12 = UnityEngine.Debug::Log(0,uVar5,0);
            return iVar12;
          }
          func_0x00e899f0();
          uVar9 = 0xa030f;
          iVar12 = extraout_r1;
          if (cRam0141c828 == '\x01') {
            uVar10 = *(undefined4 *)PTR_DAT_0127d418;
          }
          else {
            uVar10 = func_0x00e8e864(0x800002a1);
            *(undefined4 *)PTR_DAT_0127d258 = uVar10;
            uVar10 = func_0x00e8f1d0(0x5f1);
            *(undefined4 *)PTR_DAT_0127d418 = uVar10;
            cRam0141c828 = '\x01';
          }
          iVar6 = 0;
          iVar13 = UnityEngine.GameObject::Find(0,uVar10,0);
          iVar12 = UnityEngine.Object::op_Inequality(0,iVar13,0,0,iVar12,uVar5,ppuVar15,uVar9);
          if (iVar12 == 1) {
            if ((iVar13 == 0) ||
               (iVar12 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                   (iVar13,*(undefined4 *)PTR_DAT_0127d258), iVar12 == 0)) {
              uVar14 = func_0x00e899f0();
              iVar12 = (int)uVar14;
              *(undefined1 *)(iVar12 + 0x21) = 1;
              *(int *)(iVar12 + 0x18) = (int)((ulonglong)uVar14 >> 0x20);
              *(undefined2 *)(iVar12 + 0x1e) = 0;
              *(undefined1 *)(iVar12 + 0x20) = 0;
              return iVar12;
            }
            iVar6 = *(int *)(iVar12 + 0x14);
          }
          return iVar6;
        }
        puStack_90 = (undefined *)0xffffffff;
        iVar6 = GameApp::GetNetworkManager(iVar6,0);
        if (iVar6 == 0) goto LAB_000a020c;
        puStack_90 = (undefined *)0xffffffff;
        NetworkManager::CloseConnection(iVar6,0);
      }
    }
    if (iVar12 == 0xf0 || iVar13 == 0) {
      iVar12 = func_0x00e0bfa4(auStack_94);
      return iVar12;
    }
  }
  puStack_90 = (undefined *)0xffffffff;
  func_0x00085808(iVar13);
code_r0x000a0136:
  puVar7 = (undefined4 *)func_0x00e0c24c(4);
  *puVar7 = *puStack_b4;
  puStack_90 = (undefined *)0xa;
  func_0x00e0c248(puVar7,&DAT_01368d78,0);
  switch(puStack_90) {
  case (undefined *)0x0:
  case (undefined *)0x1:
  case (undefined *)0x4:
  case (undefined *)0x5:
  case (undefined *)0x6:
  case (undefined *)0x7:
    goto code_r0x000a016c;
  case (undefined *)0x2:
  case (undefined *)0x9:
    puStack_b4 = puStack_8c;
    puStack_b8 = puStack_88;
    puStack_90 = (undefined *)0x9;
    func_0x00e0c164();
    break;
  case (undefined *)0x3:
  case (undefined *)0xa:
    puStack_b4 = puStack_8c;
    puStack_b8 = puStack_88;
    break;
  case (undefined *)0x8:
    func_0x00acfa20(puStack_8c,puStack_88);
    goto LAB_000a0206;
  case (undefined *)0xb:
code_r0x000a016c:
    puStack_b4 = puStack_8c;
    puStack_b8 = puStack_88;
    puStack_98 = (undefined4 *)0x1;
    if (puStack_88 != (undefined4 *)0x1) break;
    puStack_b4 = (undefined4 *)func_0x00e0c168(puStack_8c);
    puStack_b8 = (undefined4 *)*puStack_b4;
    puStack_90 = (undefined *)0x3;
    iVar12 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127d290,*puStack_b8);
    if (iVar12 == 1) goto code_r0x000a01a6;
    goto code_r0x000a0136;
  default:
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(0xfe,0xa01d4);
    (*pcVar2)();
  }
  if (puStack_b8 != puStack_98) goto code_r0x000a0216;
  piVar8 = (int *)func_0x00e0c168(puStack_b4);
  iVar13 = *piVar8;
  puStack_90 = (undefined *)0xffffffff;
  func_0x00e0c164();
  iVar12 = 0;
  goto LAB_000a0064;
code_r0x000a01a6:
  puStack_90 = (undefined *)0x4;
  func_0x00e0c164();
  puStack_90 = (undefined *)0xb;
  exceptionCaught(0xb,puStack_b8,0x65);
  iVar12 = 0xf0;
  iVar13 = 0;
  goto LAB_000a0064;
}



// void UIStateManager__exceptionCaught (Il2CppObject* __this, System_Exception_o* e, int32_t location, const MethodInfo* method);
// RVA 0x9c22c

int UIStateManager::exceptionCaught(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = (int)register0x00000054 + -8;
  if (cRam0141c82c == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8f1d0(0x1d);
    cRam0141c82c = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar1;
  }
  uStack_24 = param_3;
  uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_24);
  if (param_2 != 0) {
    func_0x00e97d5c(&uStack_20,3,param_2);
    uVar2 = (*(code *)*uStack_1c)(uStack_20);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = System.String::Concat(0,uVar1,*(undefined4 *)PTR_DAT_0127c47c,uVar2,0);
    iVar3 = UnityEngine.Debug::Log(0,uVar1,0);
    return iVar3;
  }
  func_0x00e899f0();
  uVar2 = 0xa030f;
  if (cRam0141c828 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127d418;
  }
  else {
    uVar5 = func_0x00e8e864(0x800002a1);
    *(undefined4 *)PTR_DAT_0127d258 = uVar5;
    uVar5 = func_0x00e8f1d0(0x5f1);
    *(undefined4 *)PTR_DAT_0127d418 = uVar5;
    cRam0141c828 = '\x01';
  }
  iVar6 = 0;
  iVar4 = UnityEngine.GameObject::Find(0,uVar5,0);
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar4,0,0,param_2,uVar1,iVar3,uVar2);
  if (iVar3 == 1) {
    if ((iVar4 == 0) ||
       (iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (iVar4,*(undefined4 *)PTR_DAT_0127d258), iVar3 == 0)) {
      uVar7 = func_0x00e899f0();
      iVar3 = (int)uVar7;
      *(undefined1 *)(iVar3 + 0x21) = 1;
      *(int *)(iVar3 + 0x18) = (int)((ulonglong)uVar7 >> 0x20);
      *(undefined2 *)(iVar3 + 0x1e) = 0;
      *(undefined1 *)(iVar3 + 0x20) = 0;
      return iVar3;
    }
    iVar6 = *(int *)(iVar3 + 0x14);
  }
  return iVar6;
}



// UIManager_o* UIStateManager__GetPopup (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9c310

int UIStateManager::GetPopup(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (cRam0141c828 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127d418;
  }
  else {
    uVar3 = func_0x00e8e864(0x800002a1);
    *(undefined4 *)PTR_DAT_0127d258 = uVar3;
    uVar3 = func_0x00e8f1d0(0x5f1);
    *(undefined4 *)PTR_DAT_0127d418 = uVar3;
    cRam0141c828 = '\x01';
  }
  iVar4 = 0;
  iVar1 = UnityEngine.GameObject::Find(0,uVar3,0);
  iVar2 = UnityEngine.Object::op_Inequality(0,iVar1,0,0);
  if (iVar2 == 1) {
    if ((iVar1 == 0) ||
       (iVar1 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                          (iVar1,*(undefined4 *)PTR_DAT_0127d258), iVar1 == 0)) {
      uVar5 = func_0x00e899f0();
      iVar1 = (int)uVar5;
      *(undefined1 *)(iVar1 + 0x21) = 1;
      *(int *)(iVar1 + 0x18) = (int)((ulonglong)uVar5 >> 0x20);
      *(undefined2 *)(iVar1 + 0x1e) = 0;
      *(undefined1 *)(iVar1 + 0x20) = 0;
      return iVar1;
    }
    iVar4 = *(int *)(iVar1 + 0x14);
  }
  return iVar4;
}



// void UIStateManager__FrGoToPhase (UIStateManager_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x9c3a8

void UIStateManager::FrGoToPhase(int param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 0x21) = 1;
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  return;
}



// void UIStateManager__FrGoToPhase (UIStateManager_o* __this, int32_t phase, bool skipInit, bool skipClose, bool ignorePrevious, const MethodInfo* method);
// RVA 0x9c3bc

void UIStateManager::FrGoToPhase
               (int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
               undefined1 param_5)

{
  *(undefined1 *)(param_1 + 0x21) = 1;
  *(undefined4 *)(param_1 + 0x18) = param_2;
  *(undefined1 *)(param_1 + 0x1e) = param_3;
  *(undefined1 *)(param_1 + 0x1f) = param_4;
  *(undefined1 *)(param_1 + 0x20) = param_5;
  return;
}



// bool UIStateManager__FrIsInitPhase (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9c3d4

undefined1 UIStateManager::FrIsInitPhase(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1c);
}



// int32_t UIStateManager__FrGetCurrentPhase (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9c3d8

undefined4 UIStateManager::FrGetCurrentPhase(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// int32_t UIStateManager__FrGetPreviousPhase (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9c3dc

undefined4 UIStateManager::FrGetPreviousPhase(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// int32_t UIStateManager__FrGetNextPhase (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9c3e0

undefined4 UIStateManager::FrGetNextPhase(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// void UIStateManager__OnApplicationPause (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9c3e4

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint UIStateManager::OnApplicationPause(void)

{
  float fVar1;
  undefined *puVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 extraout_r1;
  undefined *puVar9;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  float extraout_r2;
  int extraout_r2_00;
  undefined4 uVar10;
  int extraout_r2_01;
  undefined4 unaff_r4;
  int iVar11;
  undefined8 *puVar12;
  code *unaff_r5;
  code *unaff_r6;
  code *pcVar13;
  undefined4 uVar14;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined *puVar15;
  undefined4 unaff_r10;
  undefined *unaff_r11;
  undefined4 unaff_lr;
  float fVar16;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar17;
  longlong lVar18;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  undefined8 uStack_bc;
  int iStack_b4;
  code *pcStack_b0;
  code *pcStack_ac;
  int **ppiStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  code *pcStack_94;
  int iStack_90;
  code *pcStack_8c;
  int iStack_88;
  code *pcStack_84;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  if (cRam0141c830 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8f1d0(0x5f2);
    *(undefined4 *)PTR_DAT_0127d41c = uVar5;
    cRam0141c830 = '\x01';
  }
  iVar6 = UnityEngine.Application::get_platform(0,0);
  if ((iVar6 != 8) && (uVar7 = UnityEngine.Application::get_platform(0,0), uVar7 != 0xb)) {
    return uVar7;
  }
  UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d41c,0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar17 = GameApp::GetInstance(0,0);
  iVar6 = (int)uVar17;
  if (iVar6 == 0) {
    func_0x00e899f0(0,(int)((ulonglong)uVar17 >> 0x20));
    uStack_10 = 0xa0491;
    uStack_18 = 0x141c830;
    iStack_14 = (int)register0x00000054 + -8;
    if (cRam0141c834 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8f1d0(0x5f3);
      *(undefined4 *)PTR_DAT_0127d420 = uVar5;
      cRam0141c834 = '\x01';
    }
    puVar9 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar17 = GameApp::GetInstance(0,0);
    uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
    if ((int)uVar17 == 0) {
LAB_000a05b6:
      iVar6 = func_0x00e899f0(0,uVar5);
      uStack_1c = 0xa05bb;
      piStack_20 = &iStack_14;
      if (cRam0141c838 == '\0') {
        uVar5 = func_0x00e8e7f8(0x133);
        *(undefined4 *)PTR_DAT_0127cbd8 = uVar5;
        uVar5 = func_0x00e8e864(0x80000129);
        *(undefined4 *)PTR_DAT_0127cbb4 = uVar5;
        cRam0141c838 = '\x01';
      }
      uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
      System.Collections.Generic.List<Cookie>::_ctor(uVar5,*(undefined4 *)PTR_DAT_0127cbb4);
      *(undefined4 *)(iVar6 + 0xc) = uVar5;
      System.Object::_ctor(iVar6,0);
      *(undefined1 *)(iVar6 + 8) = extraout_r1;
      iVar11 = Res2DManager::GetInstance(0,0);
      if (iVar11 != 0) {
        unaff_r5 = *(code **)(iVar11 + 0x24);
      }
      if (iVar11 != 0 && unaff_r5 != (code *)0x0) {
        if (*(uint *)(unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        unaff_r6 = *(code **)(unaff_r5 + 0x4c);
        if (unaff_r6 == (code *)0x0) {
          return 0;
        }
        unaff_r5 = (code *)0x0;
        uStack_a0 = 0;
        uStack_9c = 0;
        pcStack_84 = unaff_r6;
        uVar5 = UnitDataTable::GetData(unaff_r6,*(undefined1 *)(iVar6 + 8),0,0);
        uVar17 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        ArmorRewardsVerify::AddSkill(iVar6,0,(int)uVar17);
        uStack_a0 = 0;
        uStack_9c = 0;
        cVar3 = UnitDataTable::GetData(unaff_r6,*(undefined1 *)(iVar6 + 8),1,0);
        fVar1 = _UNK_000a077c;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000a077c);
        uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
        ArmorRewardsVerify::AddSkill(iVar6,1,(float)uVar17 / _UNK_000a077c);
        uStack_a0 = 0;
        uStack_9c = 0;
        cVar3 = UnitDataTable::GetData(unaff_r6,*(undefined1 *)(iVar6 + 8),2,0);
        uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
        ArmorRewardsVerify::AddSkill(iVar6,2,(float)uVar17 / 10.0);
        uStack_a0 = 0;
        uStack_9c = 0;
        cVar3 = UnitDataTable::GetData(unaff_r6,*(undefined1 *)(iVar6 + 8),3,0);
        uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
        ArmorRewardsVerify::AddSkill(iVar6,3,(float)uVar17 / fVar1);
        uStack_a0 = 0;
        uStack_9c = 0;
        cVar3 = UnitDataTable::GetData(unaff_r6,*(undefined1 *)(iVar6 + 8),4,0);
        uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
        ArmorRewardsVerify::AddSkill(iVar6,4,(float)uVar17 / fVar1);
        iVar11 = Res2DManager::GetInstance(0,0);
        if (iVar11 != 0) {
          unaff_r5 = *(code **)(iVar11 + 0x24);
        }
        if (iVar11 != 0 && unaff_r5 != (code *)0x0) {
          if (*(uint *)(unaff_r5 + 0xc) < 0x4a) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar11 = *(int *)(unaff_r5 + 0x134);
          iStack_88 = iVar11;
          iVar8 = Res2DManager::GetInstance(0,0);
          if (iVar8 != 0) {
            unaff_r5 = *(code **)(iVar8 + 0x24);
          }
          if (iVar8 != 0 && unaff_r5 != (code *)0x0) {
            if (*(uint *)(unaff_r5 + 0xc) < 0x4b) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iStack_90 = *(int *)(unaff_r5 + 0x138);
            iVar8 = Res2DManager::GetInstance(0,0);
            if (iVar8 != 0) {
              unaff_r5 = *(code **)(iVar8 + 0x24);
            }
            if (iVar8 != 0 && unaff_r5 != (code *)0x0) {
              if (*(uint *)(unaff_r5 + 0xc) < 0x4c) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pcStack_94 = *(code **)(unaff_r5 + 0x13c);
              unaff_r6 = (code *)0x0;
              do {
                uStack_a0 = 0;
                uStack_9c = 0;
                uVar7 = UnitDataTable::GetData(pcStack_84,*(undefined1 *)(iVar6 + 8),unaff_r6 + 5,0)
                ;
                if (0 < (int)uVar7) {
                  if (iVar11 == 0) break;
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  cVar3 = UnitDataTable::GetData(iVar11,uVar7,0,0);
                  uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,5,(float)uVar17 / fVar1);
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  cVar3 = UnitDataTable::GetData(iVar11,uVar7,1,0);
                  uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,7,(int)uVar17);
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  cVar3 = UnitDataTable::GetData(iVar11,uVar7,2,0);
                  uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,9,(int)uVar17);
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  cVar3 = UnitDataTable::GetData(iVar11,uVar7,3,0);
                  uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,6,(float)uVar17 / fVar1);
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  iVar8 = UnitDataTable::GetData(iVar11,uVar7,4,0);
                  iVar11 = iStack_90;
                  if (0 < iVar8) {
                    unaff_r5 = unaff_r6;
                    if (iStack_90 == 0) break;
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(iStack_90,iVar8,0,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0xd,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(iVar11,iVar8,1,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0xe,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(iVar11,iVar8,2,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0xf,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(iVar11,iVar8,3,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x10,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(iVar11,iVar8,4,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x11,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(iVar11,iVar8,5,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x12,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(iVar11,iVar8,6,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x13,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(iVar11,iVar8,7,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x14,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(iVar11,iVar8,8,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x15,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(iVar11,iVar8,9,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x16,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(iVar11,iVar8,10,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x17,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(iVar11,iVar8,0xb,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x1d,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(iVar11,iVar8,0xc,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x20,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(iVar11,iVar8,0xd,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x31,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(iVar11,iVar8,0xe,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x32,(float)uVar17 / fVar1);
                  }
                  iVar11 = iStack_88;
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  cVar3 = UnitDataTable::GetData(iStack_88,uVar7,5,0);
                  uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,10,(float)uVar17 / fVar1);
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  cVar3 = UnitDataTable::GetData(iVar11,uVar7,6,0);
                  uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,8,(float)uVar17 / fVar1);
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  cVar3 = UnitDataTable::GetData(iVar11,uVar7,7,0);
                  uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0xb,(int)uVar17);
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  cVar3 = UnitDataTable::GetData(iVar11,uVar7,8,0);
                  uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0xc,(float)uVar17 / fVar1);
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  bVar4 = UnitDataTable::GetData(iVar11,uVar7,9,0);
                  uVar17 = FixedToFP((ulonglong)CONCAT14(bVar4,(uint)bVar4),0,0,0,0x20);
                  fVar16 = (float)uVar17;
                  if (fVar16 == 1.0) {
                    uVar5 = 0x18;
LAB_000a0d62:
                    ArmorRewardsVerify::AddSkill(iVar6,uVar5,fVar16);
                  }
                  else {
                    if (fVar16 == 0.0) {
                      uVar5 = 0x19;
                      goto LAB_000a0d62;
                    }
                    if (fVar16 == 3.0) {
                      uVar5 = 0x1e;
                      goto LAB_000a0d62;
                    }
                    if (fVar16 == 4.0) {
                      uVar5 = 0x1f;
                      goto LAB_000a0d62;
                    }
                    if (fVar16 == 5.0) {
                      uVar5 = 0x2f;
                      goto LAB_000a0d62;
                    }
                    if (fVar16 == 6.0) {
                      uVar5 = 0x30;
                      goto LAB_000a0d62;
                    }
                    if (fVar16 == 7.0) {
                      uVar5 = 0x36;
                      goto LAB_000a0d62;
                    }
                    if (fVar16 == 8.0) {
                      uVar5 = 0x37;
                      goto LAB_000a0d62;
                    }
                    if (fVar16 == 9.0) {
                      uVar5 = 0x38;
                      goto LAB_000a0d62;
                    }
                    if (fVar16 == 10.0) {
                      uVar5 = 0x39;
                      goto LAB_000a0d62;
                    }
                  }
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  bVar4 = UnitDataTable::GetData(iVar11,uVar7,10,0);
                  uVar17 = FixedToFP((ulonglong)CONCAT14(bVar4,(uint)bVar4),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x1a,(int)uVar17);
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  bVar4 = UnitDataTable::GetData(iVar11,uVar7,0xb,0);
                  uVar17 = FixedToFP((ulonglong)CONCAT14(bVar4,(uint)bVar4),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x1b,(int)uVar17);
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  cVar3 = UnitDataTable::GetData(iVar11,uVar7,0xc,0);
                  uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x1c,(float)uVar17 / fVar1);
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  iVar8 = UnitDataTable::GetData(iVar11,uVar7,0xd,0);
                  pcVar13 = pcStack_94;
                  if (0xffffff < iVar8 * 0x1000000) {
                    pcStack_8c = unaff_r6;
                    if (pcStack_94 == (code *)0x0) break;
                    iVar8 = (int)(char)iVar8;
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(pcStack_94,iVar8,0,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x21,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(pcVar13,iVar8,1,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x22,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(pcVar13,iVar8,2,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x23,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(pcVar13,iVar8,3,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x24,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(pcVar13,iVar8,4,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x25,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(pcVar13,iVar8,5,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x26,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(pcVar13,iVar8,6,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x27,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(pcVar13,iVar8,7,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x28,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(pcVar13,iVar8,8,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x29,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(pcVar13,iVar8,9,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x2a,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(pcVar13,iVar8,10,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x2b,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(pcVar13,iVar8,0xb,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x2c,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(pcVar13,iVar8,0xc,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x2d,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(pcVar13,iVar8,0xd,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x33,(float)uVar17 / fVar1);
                    uStack_a0 = 0;
                    uStack_9c = 0;
                    cVar3 = UnitDataTable::GetData(pcVar13,iVar8,0xe,0);
                    uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                    ArmorRewardsVerify::AddSkill(iVar6,0x34,(float)uVar17 / fVar1);
                    unaff_r5 = pcVar13;
                    unaff_r6 = pcStack_8c;
                  }
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  cVar3 = UnitDataTable::GetData(iVar11,uVar7,0xe,0);
                  uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x2e,(float)uVar17 / 10.0);
                  uStack_a0 = 0;
                  uStack_9c = 0;
                  cVar3 = UnitDataTable::GetData(iVar11,uVar7,0xf,0);
                  uVar17 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  uVar7 = ArmorRewardsVerify::AddSkill(iVar6,0x35,(float)uVar17 / fVar1);
                }
                unaff_r6 = unaff_r6 + 1;
                if (2 < (int)unaff_r6) {
                  return uVar7;
                }
              } while( true );
            }
          }
        }
      }
      uVar17 = func_0x00e899f0();
      uStack_a4 = 0xa114b;
      uVar7 = (uint)bRam0141c83c;
      uStack_bc = unaff_d8;
      iStack_b4 = iVar6;
      pcStack_b0 = unaff_r5;
      pcStack_ac = unaff_r6;
      ppiStack_a8 = &piStack_20;
      if (uVar7 == 0) {
        uVar5 = func_0x00e8e7f8(0xe7);
        *(undefined4 *)PTR_DAT_0127cc98 = uVar5;
        uVar7 = 1;
        bRam0141c83c = 1;
      }
      if (extraout_r2 != 0.0) {
        iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
        uVar5 = Skill::_ctor(iVar11,0);
        iVar6 = extraout_r2_00;
        if (iVar11 != 0) {
          *(int *)(iVar11 + 8) = (int)((ulonglong)uVar17 >> 0x20);
          *(float *)(iVar11 + 0xc) = extraout_r2;
          iVar6 = *(int *)((int)uVar17 + 0xc);
        }
        if (iVar11 == 0 || iVar6 == 0) {
          iVar6 = func_0x00e899f0();
          return *(uint *)(iVar6 + 0xc);
        }
        func_0x00e97d5c(uVar5,&uStack_c4,0x16);
        uVar7 = (*(code *)*puStack_c0)(uStack_c4,iVar11);
      }
      return uVar7;
    }
    uVar17 = GameApp::GetGameMode((int)uVar17,0);
    uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
    if ((int)uVar17 == 0) goto LAB_000a05b6;
    iVar6 = GameMode::IsMultiPlayer((int)uVar17,0);
    if (iVar6 == 1) {
      if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar17 = GameApp::GetInstance(0,0);
      uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
      if ((int)uVar17 == 0) goto LAB_000a05b6;
      iVar6 = GameApp::GetNetworkManager((int)uVar17,0);
      if (iVar6 != 0) {
        NetworkManager::CloseConnection(iVar6,0);
      }
    }
    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar17 = GameApp::GetInstance(0,0);
    uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
    if ((int)uVar17 == 0) goto LAB_000a05b6;
    iVar6 = GameApp::GetNetworkManagerIAP((int)uVar17,0);
    if (iVar6 != 0) {
      NetworkManager::CloseConnection(iVar6,0);
    }
    UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d420,0);
    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar17 = GameApp::GetInstance(0,0);
    uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar6 = (int)uVar17;
    if (iVar6 == 0) goto LAB_000a05b6;
    unaff_r4 = uStack_18;
    unaff_r7 = iStack_14;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0xc);
    unaff_lr = uStack_10;
  }
  puVar9 = (undefined *)0x0;
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(code **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(code **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
  iVar11 = 0x141d78c;
  if (cRam0141d78c == '\0') {
    unaff_r5 = (code *)0x1;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    uVar5 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar5;
    uVar5 = func_0x00e8f1d0(0x2ab);
    puVar9 = PTR_DAT_0127e080;
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar5;
  }
  lVar18 = ZEXT48(puVar9) << 0x20;
  if (*(int *)(iVar6 + 0x1c) != 0) {
    if (*(char *)(*(int *)(iVar6 + 0x1c) + 0x20) == '\0') {
      return 0;
    }
    uVar5 = UnityEngine.Application::get_persistentDataPath(0,0);
    unaff_r11 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r5 = (code *)PTR_DAT_0127c93c;
    unaff_r10 = System.String::Concat(0,uVar5,*(undefined4 *)PTR_DAT_0127c93c,0);
    iVar11 = UnityEngine.Application::get_platform(0,0);
    if (iVar11 == 0xb) {
      uVar5 = UnityEngine.Application::get_persistentDataPath(0,0);
      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = System.String::Concat(0,uVar5,*(undefined4 *)unaff_r5,0);
    }
    iVar11 = System.IO.Directory::Exists(0,unaff_r10,0);
    if (iVar11 == 0) {
      System.IO.Directory::CreateDirectory(0,unaff_r10,0);
    }
    iVar11 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(iVar11,0);
    unaff_r6 = (code *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(unaff_r6,iVar11,0);
    lVar18 = (ulonglong)extraout_r1_00 << 0x20;
    if ((*(int *)(iVar6 + 0x1c) != 0) &&
       (lVar18 = UserState::SaveData(*(int *)(iVar6 + 0x1c),unaff_r6,0), iVar11 != 0)) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x1c,iVar11);
      unaff_r5 = (code *)(*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                                   (*(undefined4 *)((int)register0x00000054 + -0x28));
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xc,iVar11);
      lVar18 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                         (*(undefined4 *)((int)register0x00000054 + -0x28));
      if (unaff_r6 != (code *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),5,unaff_r6);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                  (*(undefined4 *)((int)register0x00000054 + -0x28));
        iVar8 = *(int *)(iVar6 + 0x1c);
        *(int *)((int)register0x00000054 + -0x2c) = iVar6;
        lVar18 = (ulonglong)extraout_r1_01 << 0x20;
        if (iVar8 != 0) {
          iVar6 = UserState::CryptBuffer(iVar8,unaff_r5,0);
          if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar5 = System.String::Concat(0,unaff_r10,*(undefined4 *)PTR_DAT_0127e078,0);
          lVar18 = System.IO.File::Open(0,uVar5,2,0);
          iVar11 = (int)lVar18;
          if (iVar6 != 0 && iVar11 != 0) {
            uVar5 = *(undefined4 *)(iVar6 + 0xc);
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x14,iVar11);
            pcVar13 = (code *)**(undefined4 **)((int)register0x00000054 + -0x24);
            *(undefined4 **)((int)register0x00000054 + -0x30) =
                 *(undefined4 **)((int)register0x00000054 + -0x24);
            (*pcVar13)(*(undefined4 *)((int)register0x00000054 + -0x28),iVar6,0,uVar5);
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xf,iVar11);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                      (*(undefined4 *)((int)register0x00000054 + -0x28));
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xc,iVar11);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                      (*(undefined4 *)((int)register0x00000054 + -0x28));
            uVar5 = *(undefined4 *)(iVar6 + 0xc);
            unaff_r5 = *(code **)PTR_DAT_0127ca38;
            func_0x00e87108(unaff_r5);
            iVar11 = func_0x00e860a0(unaff_r5,uVar5);
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),9,iVar6);
            unaff_r6 = (code *)**(undefined4 **)((int)register0x00000054 + -0x24);
            (*unaff_r6)(*(undefined4 *)((int)register0x00000054 + -0x28),iVar11,0);
            lVar18 = (ulonglong)extraout_r1_02 << 0x20;
            if (*(int *)(*(int *)((int)register0x00000054 + -0x2c) + 0x1c) != 0) {
              unaff_r6 = (code *)UserState::CryptMD5Buffer
                                           (*(int *)(*(int *)((int)register0x00000054 + -0x2c) +
                                                    0x1c),iVar11,0);
              uVar5 = System.String::Concat(0,unaff_r10,*(undefined4 *)PTR_DAT_0127e07c,0);
              lVar18 = System.IO.File::Open(0,uVar5,2,0);
              iVar11 = (int)lVar18;
              if (unaff_r6 != (code *)0x0 && iVar11 != 0) {
                uVar5 = *(undefined4 *)(unaff_r6 + 0xc);
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x14,iVar11);
                pcVar13 = (code *)**(undefined4 **)((int)register0x00000054 + -0x24);
                *(undefined4 **)((int)register0x00000054 + -0x30) =
                     *(undefined4 **)((int)register0x00000054 + -0x24);
                (*pcVar13)(*(undefined4 *)((int)register0x00000054 + -0x28),unaff_r6,0,uVar5);
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xf,iVar11);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                          (*(undefined4 *)((int)register0x00000054 + -0x28));
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xc,iVar11);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                          (*(undefined4 *)((int)register0x00000054 + -0x28));
                uVar7 = UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e080,0);
                return uVar7;
              }
            }
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0((int)lVar18,(int)((ulonglong)lVar18 >> 0x20));
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0x1593f9;
  *(undefined1 **)((int)register0x00000054 + -0x38) = (undefined1 *)((int)register0x00000054 + -8);
  *(code **)((int)register0x00000054 + -0x3c) = unaff_r6;
  *(code **)((int)register0x00000054 + -0x40) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x44) = iVar11;
  *(undefined **)((int)register0x00000054 + -0x48) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x4c) = unaff_r10;
  *(int *)((int)register0x00000054 + -0x50) = iVar6;
  puVar12 = (undefined8 *)((uint)((int)register0x00000054 + -0x90) & 0xfffffff0);
  *puVar12 = unaff_d8;
  puVar12[1] = unaff_d9;
  puVar12[2] = unaff_d10;
  puVar12[3] = unaff_d11;
  puVar12[4] = unaff_d12;
  puVar12[5] = unaff_d13;
  puVar12[6] = unaff_d14;
  puVar12[7] = unaff_d15;
  iVar6 = iRam00159a2c;
  *(undefined4 *)((int)puVar12 - 0x4c) = uVar5;
  cVar3 = cRam0141d790;
  uVar7 = uRam00159a30;
  *(undefined **)((int)puVar12 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(int *)(puVar12 + -3) = iVar6 + 0x159434;
  *(undefined1 **)((int)puVar12 - 0x14) = (undefined1 *)((int)register0x00000054 + -0x38);
  *(undefined8 **)((int)puVar12 - 0xc) = puVar12 + -0xc;
  *(uint *)(puVar12 + -2) = (uVar7 | 1) + 0x159448;
  __Unwind_SjLj_Register((int)puVar12 - 0x34);
  if (cVar3 == '\0') {
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar5;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar5;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar5;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar5;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar5;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar5;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar5;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar5;
  }
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  uVar5 = UnityEngine.Application::get_persistentDataPath(0,0);
  puVar9 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  uVar10 = *(undefined4 *)PTR_DAT_0127c93c;
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  uVar5 = System.String::Concat(0,uVar5,uVar10,0);
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  iVar6 = UnityEngine.Application::get_platform(0,0);
  if (iVar6 == 0xb) {
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = UnityEngine.Application::get_persistentDataPath(0,0);
    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    uVar10 = *(undefined4 *)puVar2;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar5 = System.String::Concat(0,uVar5,uVar10,0);
  }
  if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  uVar10 = *(undefined4 *)PTR_DAT_0127e078;
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  uVar10 = System.String::Concat(0,uVar5,uVar10,0);
  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
  iVar6 = System.IO.File::Exists(0,uVar10,0);
  if (iVar6 == 1) {
    if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    puVar15 = PTR_DAT_0127e07c;
    uVar10 = *(undefined4 *)PTR_DAT_0127e07c;
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    uVar10 = System.String::Concat(0,uVar5,uVar10,0);
    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
    iVar6 = System.IO.File::Exists(0,uVar10,0);
    if (iVar6 == 1) {
      if (((*(byte *)(*(int *)puVar9 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar9 + 0x60) == 0)) {
        *(undefined4 *)(puVar12 + -6) = 0xffffffff;
        func_0x00e97f1c();
      }
      uVar10 = *(undefined4 *)puVar2;
      uVar14 = 0xffffffff;
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      uVar10 = System.String::Concat(0,uVar5,uVar10,0);
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      iVar6 = System.IO.File::Open(0,uVar10,3,0);
      uVar10 = *(undefined4 *)puVar15;
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      uVar10 = System.String::Concat(0,uVar5,uVar10,0);
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      iVar11 = System.IO.File::Open(0,uVar10,3,0);
      iVar8 = *(int *)(*(int *)((int)puVar12 - 0x4c) + 0x1c);
      if (iVar8 != 0) {
        *(undefined4 *)(puVar12 + -6) = 0xffffffff;
        uVar14 = UserState::GetBytesFromStream(iVar8,iVar6,0);
        iVar8 = *(int *)(*(int *)((int)puVar12 - 0x4c) + 0x1c);
        if (iVar8 == 0) {
LAB_001599f6:
          *(undefined4 *)(puVar12 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        else {
          uVar5 = 0xffffffff;
          *(undefined4 *)(puVar12 + -6) = 0xffffffff;
          uVar10 = UserState::GetBytesFromStream(iVar8,iVar11,0);
          iVar8 = *(int *)(*(int *)((int)puVar12 - 0x4c) + 0x1c);
          if (iVar8 != 0) {
            *(undefined4 *)(puVar12 + -6) = 0xffffffff;
            iVar8 = UserState::VerifyMD5(iVar8,uVar14,uVar10,0);
            if (iVar8 != 1) {
              uVar7 = 2;
              goto LAB_0015990c;
            }
            iVar8 = *(int *)(*(int *)((int)puVar12 - 0x4c) + 0x1c);
            if (iVar8 != 0) {
              puVar15 = (undefined *)0xffffffff;
              *(undefined4 *)(puVar12 + -6) = 0xffffffff;
              uVar14 = UserState::DecryptBuffer(iVar8,uVar14,0);
              if (iVar6 == 0) goto LAB_00159a0c;
              *(undefined4 *)(puVar12 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar12 - 0x54,0xc,iVar6);
              uVar10 = *(undefined4 *)((int)puVar12 - 0x54);
              pcVar13 = (code *)**(undefined4 **)(puVar12 + -10);
              *(undefined4 *)(puVar12 + -6) = 0xffffffff;
              (*pcVar13)(uVar10);
              if (iVar11 != 0) {
                *(undefined4 *)(puVar12 + -6) = 0xffffffff;
                func_0x00e97d5c((int)puVar12 - 0x54,0xc,iVar11);
                uVar5 = *(undefined4 *)((int)puVar12 - 0x54);
                pcVar13 = (code *)**(undefined4 **)(puVar12 + -10);
                *(undefined4 *)(puVar12 + -6) = 0xffffffff;
                (*pcVar13)(uVar5);
                uVar5 = *(undefined4 *)PTR_DAT_0127d7f0;
                *(undefined4 *)(puVar12 + -6) = 0xffffffff;
                uVar5 = func_0x00e919f4(uVar5);
                *(undefined4 *)(puVar12 + -9) = uVar5;
                *(undefined4 *)(puVar12 + -6) = 0xffffffff;
                uVar5 = 0;
                System.IO.MemoryStream::_ctor(*(undefined4 *)(puVar12 + -9),uVar14,0);
                uVar10 = *(undefined4 *)PTR_DAT_0127d680;
                *(undefined4 *)(puVar12 + -6) = 0xffffffff;
                uVar10 = func_0x00e919f4(uVar10);
                *(undefined4 *)((int)puVar12 - 0x44) = uVar10;
                uVar10 = *(undefined4 *)((int)puVar12 - 0x44);
                *(undefined4 *)(puVar12 + -6) = 0xffffffff;
                System.IO.BinaryReader::_ctor(uVar10,*(undefined4 *)(puVar12 + -9),0);
                *(undefined4 *)(puVar12 + -7) = 0;
                uVar10 = *(undefined4 *)PTR_DAT_0127e084;
                *(undefined4 *)(puVar12 + -6) = 1;
                UnityEngine.Debug::Log(0,uVar10,0);
                iVar6 = *(int *)(*(int *)((int)puVar12 - 0x4c) + 0x1c);
                if (iVar6 == 0) {
                  *(undefined4 *)(puVar12 + -7) = 0;
                  *(undefined4 *)(puVar12 + -6) = 2;
                  iVar6 = func_0x00e899f0();
                }
                uVar10 = *(undefined4 *)((int)puVar12 - 0x44);
                *(undefined4 *)(puVar12 + -7) = 0;
                *(undefined4 *)(puVar12 + -6) = 3;
                uVar10 = UserState::LoadData(iVar6,uVar10,0);
                *(undefined4 *)(puVar12 + -7) = uVar10;
                uVar14 = *(undefined4 *)PTR_DAT_0127e088;
                *(undefined4 *)(puVar12 + -6) = 4;
                *(undefined4 *)((int)puVar12 - 0x5c) = 0;
                *(undefined4 *)(puVar12 + -0xb) = uVar10;
                UnityEngine.Debug::Log(0,uVar14,0);
                puVar15 = *(undefined **)(puVar12 + -0xb);
                uVar14 = 0;
                if (*(int *)((int)puVar12 - 0x44) != 0) {
                  uVar10 = *(undefined4 *)((int)puVar12 - 0x44);
                  uVar5 = 0xffffffff;
                  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
                  func_0x00e97d5c((int)puVar12 - 0x54,6,uVar10);
                  uVar10 = *(undefined4 *)((int)puVar12 - 0x54);
                  pcVar13 = (code *)**(undefined4 **)(puVar12 + -10);
                  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
                  (*pcVar13)(uVar10);
                  if (*(int *)(puVar12 + -9) == 0) goto LAB_00159a00;
                  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
                  func_0x00e97d5c((int)puVar12 - 0x54,0xc,*(undefined4 *)(puVar12 + -9));
                  uVar10 = *(undefined4 *)((int)puVar12 - 0x54);
                  pcVar13 = (code *)**(undefined4 **)(puVar12 + -10);
                  *(undefined4 *)(puVar12 + -6) = 0xffffffff;
                  (*pcVar13)(uVar10);
                  iVar6 = *(int *)(*(int *)((int)puVar12 - 0x4c) + 0x1c);
                  if (iVar6 != 0 && puVar15 != (undefined *)0x0) {
                    uVar5 = *(undefined4 *)(iVar6 + 8);
                    *(undefined4 *)(puVar12 + -6) = 0xffffffff;
                    uVar7 = 0;
                    iVar6 = System.String::Equals(puVar15,uVar5,0);
                    if (iVar6 == 0) {
                      uVar7 = 0;
                      uVar5 = *(undefined4 *)PTR_DAT_0127e08c;
                      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
                      UnityEngine.Debug::Log(0,uVar5,0);
                      uVar5 = *(undefined4 *)((int)puVar12 - 0x4c);
                      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
                      GameApp::Save(uVar5);
                      uVar5 = *(undefined4 *)PTR_DAT_0127e090;
                      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
                      UnityEngine.Debug::Log(0,uVar5,0);
                    }
                    goto LAB_0015990c;
                  }
                }
              }
            }
            goto LAB_001599f6;
          }
        }
LAB_00159a00:
        *(undefined4 *)(puVar12 + -6) = uVar5;
        func_0x00e899f0();
      }
      *(undefined4 *)(puVar12 + -6) = uVar14;
      func_0x00e899f0();
LAB_00159a0c:
      *(undefined **)(puVar12 + -6) = puVar15;
      func_0x00e899f0();
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      func_0x0014db34(*(undefined4 *)((int)puVar12 - 0x5c));
      *(undefined4 *)(puVar12 + -6) = 0xffffffff;
      __Unwind_SjLj_Resume();
      return extraout_r2_01 << 4;
    }
  }
  uVar7 = 3;
LAB_0015990c:
  __Unwind_SjLj_Unregister((int)puVar12 - 0x34);
  return uVar7;
}



// void UIStateManager__OnApplicationQuit (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9c490

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint UIStateManager::OnApplicationQuit(void)

{
  float fVar1;
  undefined *puVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined1 extraout_r1;
  undefined *puVar13;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  float extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int unaff_r5;
  undefined4 uVar14;
  int unaff_r6;
  int iVar15;
  undefined *puVar16;
  float fVar17;
  undefined8 unaff_d8;
  undefined8 uVar18;
  longlong lVar19;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  undefined *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  undefined *puStack_c8;
  undefined1 auStack_c4 [4];
  undefined *puStack_c0;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined8 uStack_ac;
  undefined1 *puStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  undefined1 *puStack_98;
  undefined4 uStack_94;
  undefined1 auStack_2e [2];
  undefined4 in_stack_ffffffd8;
  undefined4 *in_stack_ffffffdc;
  
  if (cRam0141c834 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8f1d0(0x5f3);
    *(undefined4 *)PTR_DAT_0127d420 = uVar5;
    cRam0141c834 = '\x01';
  }
  puVar13 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar18 = GameApp::GetInstance(0,0);
  uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
  if ((int)uVar18 == 0) {
LAB_000a05b6:
    iVar6 = func_0x00e899f0(0,uVar5);
    if (cRam0141c838 == '\0') {
      uVar5 = func_0x00e8e7f8(0x133);
      *(undefined4 *)PTR_DAT_0127cbd8 = uVar5;
      uVar5 = func_0x00e8e864(0x80000129);
      *(undefined4 *)PTR_DAT_0127cbb4 = uVar5;
      cRam0141c838 = '\x01';
    }
    uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
    System.Collections.Generic.List<Cookie>::_ctor(uVar5,*(undefined4 *)PTR_DAT_0127cbb4);
    *(undefined4 *)(iVar6 + 0xc) = uVar5;
    System.Object::_ctor(iVar6,0);
    *(undefined1 *)(iVar6 + 8) = extraout_r1;
    iVar9 = Res2DManager::GetInstance(0,0);
    if (iVar9 != 0) {
      unaff_r5 = *(int *)(iVar9 + 0x24);
    }
    if (iVar9 != 0 && unaff_r5 != 0) {
      if (*(uint *)(unaff_r5 + 0xc) < 0x10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar9 = *(int *)(unaff_r5 + 0x4c);
      if (iVar9 == 0) {
        return 0;
      }
      unaff_r5 = 0;
      uVar5 = UnitDataTable::GetData(iVar9,*(undefined1 *)(iVar6 + 8),0,0);
      uVar18 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
      ArmorRewardsVerify::AddSkill(iVar6,0,(int)uVar18);
      cVar3 = UnitDataTable::GetData(iVar9,*(undefined1 *)(iVar6 + 8),1,0);
      fVar1 = _UNK_000a077c;
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),_UNK_000a077c);
      uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
      ArmorRewardsVerify::AddSkill(iVar6,1,(float)uVar18 / _UNK_000a077c);
      cVar3 = UnitDataTable::GetData(iVar9,*(undefined1 *)(iVar6 + 8),2,0);
      uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
      ArmorRewardsVerify::AddSkill(iVar6,2,(float)uVar18 / 10.0);
      cVar3 = UnitDataTable::GetData(iVar9,*(undefined1 *)(iVar6 + 8),3,0);
      uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
      ArmorRewardsVerify::AddSkill(iVar6,3,(float)uVar18 / fVar1);
      cVar3 = UnitDataTable::GetData(iVar9,*(undefined1 *)(iVar6 + 8),4,0);
      uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
      ArmorRewardsVerify::AddSkill(iVar6,4,(float)uVar18 / fVar1);
      iVar10 = Res2DManager::GetInstance(0,0);
      if (iVar10 != 0) {
        unaff_r5 = *(int *)(iVar10 + 0x24);
      }
      unaff_r6 = iVar9;
      if (iVar10 != 0 && unaff_r5 != 0) {
        if (*(uint *)(unaff_r5 + 0xc) < 0x4a) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar15 = *(int *)(unaff_r5 + 0x134);
        iVar10 = Res2DManager::GetInstance(0,0);
        if (iVar10 != 0) {
          unaff_r5 = *(int *)(iVar10 + 0x24);
        }
        if (iVar10 != 0 && unaff_r5 != 0) {
          if (*(uint *)(unaff_r5 + 0xc) < 0x4b) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar10 = *(int *)(unaff_r5 + 0x138);
          iVar7 = Res2DManager::GetInstance(0,0);
          if (iVar7 != 0) {
            unaff_r5 = *(int *)(iVar7 + 0x24);
          }
          if (iVar7 != 0 && unaff_r5 != 0) {
            if (*(uint *)(unaff_r5 + 0xc) < 0x4c) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar7 = *(int *)(unaff_r5 + 0x13c);
            unaff_r6 = 0;
            do {
              uVar12 = UnitDataTable::GetData(iVar9,*(undefined1 *)(iVar6 + 8),unaff_r6 + 5,0);
              if (0 < (int)uVar12) {
                if (iVar15 == 0) break;
                cVar3 = UnitDataTable::GetData(iVar15,uVar12,0,0);
                uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(iVar6,5,(float)uVar18 / fVar1);
                cVar3 = UnitDataTable::GetData(iVar15,uVar12,1,0);
                uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(iVar6,7,(int)uVar18);
                cVar3 = UnitDataTable::GetData(iVar15,uVar12,2,0);
                uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(iVar6,9,(int)uVar18);
                cVar3 = UnitDataTable::GetData(iVar15,uVar12,3,0);
                uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(iVar6,6,(float)uVar18 / fVar1);
                iVar8 = UnitDataTable::GetData(iVar15,uVar12,4,0);
                if (0 < iVar8) {
                  unaff_r5 = unaff_r6;
                  if (iVar10 == 0) break;
                  cVar3 = UnitDataTable::GetData(iVar10,iVar8,0,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0xd,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar10,iVar8,1,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0xe,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar10,iVar8,2,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0xf,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar10,iVar8,3,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x10,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar10,iVar8,4,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x11,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar10,iVar8,5,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x12,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar10,iVar8,6,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x13,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar10,iVar8,7,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x14,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar10,iVar8,8,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x15,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar10,iVar8,9,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x16,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar10,iVar8,10,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x17,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar10,iVar8,0xb,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x1d,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar10,iVar8,0xc,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x20,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar10,iVar8,0xd,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x31,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar10,iVar8,0xe,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x32,(float)uVar18 / fVar1);
                }
                cVar3 = UnitDataTable::GetData(iVar15,uVar12,5,0);
                uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(iVar6,10,(float)uVar18 / fVar1);
                cVar3 = UnitDataTable::GetData(iVar15,uVar12,6,0);
                uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(iVar6,8,(float)uVar18 / fVar1);
                cVar3 = UnitDataTable::GetData(iVar15,uVar12,7,0);
                uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(iVar6,0xb,(int)uVar18);
                cVar3 = UnitDataTable::GetData(iVar15,uVar12,8,0);
                uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(iVar6,0xc,(float)uVar18 / fVar1);
                bVar4 = UnitDataTable::GetData(iVar15,uVar12,9,0);
                uVar18 = FixedToFP((ulonglong)CONCAT14(bVar4,(uint)bVar4),0,0,0,0x20);
                fVar17 = (float)uVar18;
                if (fVar17 == 1.0) {
                  uVar5 = 0x18;
LAB_000a0d62:
                  ArmorRewardsVerify::AddSkill(iVar6,uVar5,fVar17);
                }
                else {
                  if (fVar17 == 0.0) {
                    uVar5 = 0x19;
                    goto LAB_000a0d62;
                  }
                  if (fVar17 == 3.0) {
                    uVar5 = 0x1e;
                    goto LAB_000a0d62;
                  }
                  if (fVar17 == 4.0) {
                    uVar5 = 0x1f;
                    goto LAB_000a0d62;
                  }
                  if (fVar17 == 5.0) {
                    uVar5 = 0x2f;
                    goto LAB_000a0d62;
                  }
                  if (fVar17 == 6.0) {
                    uVar5 = 0x30;
                    goto LAB_000a0d62;
                  }
                  if (fVar17 == 7.0) {
                    uVar5 = 0x36;
                    goto LAB_000a0d62;
                  }
                  if (fVar17 == 8.0) {
                    uVar5 = 0x37;
                    goto LAB_000a0d62;
                  }
                  if (fVar17 == 9.0) {
                    uVar5 = 0x38;
                    goto LAB_000a0d62;
                  }
                  if (fVar17 == 10.0) {
                    uVar5 = 0x39;
                    goto LAB_000a0d62;
                  }
                }
                bVar4 = UnitDataTable::GetData(iVar15,uVar12,10,0);
                uVar18 = FixedToFP((ulonglong)CONCAT14(bVar4,(uint)bVar4),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(iVar6,0x1a,(int)uVar18);
                bVar4 = UnitDataTable::GetData(iVar15,uVar12,0xb,0);
                uVar18 = FixedToFP((ulonglong)CONCAT14(bVar4,(uint)bVar4),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(iVar6,0x1b,(int)uVar18);
                cVar3 = UnitDataTable::GetData(iVar15,uVar12,0xc,0);
                uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(iVar6,0x1c,(float)uVar18 / fVar1);
                iVar8 = UnitDataTable::GetData(iVar15,uVar12,0xd,0);
                if (0xffffff < iVar8 * 0x1000000) {
                  if (iVar7 == 0) break;
                  iVar8 = (int)(char)iVar8;
                  cVar3 = UnitDataTable::GetData(iVar7,iVar8,0,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x21,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar7,iVar8,1,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x22,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar7,iVar8,2,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x23,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar7,iVar8,3,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x24,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar7,iVar8,4,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x25,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar7,iVar8,5,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x26,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar7,iVar8,6,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x27,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar7,iVar8,7,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x28,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar7,iVar8,8,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x29,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar7,iVar8,9,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x2a,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar7,iVar8,10,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x2b,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar7,iVar8,0xb,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x2c,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar7,iVar8,0xc,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x2d,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar7,iVar8,0xd,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x33,(float)uVar18 / fVar1);
                  cVar3 = UnitDataTable::GetData(iVar7,iVar8,0xe,0);
                  uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(iVar6,0x34,(float)uVar18 / fVar1);
                  unaff_r5 = iVar7;
                }
                cVar3 = UnitDataTable::GetData(iVar15,uVar12,0xe,0);
                uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(iVar6,0x2e,(float)uVar18 / 10.0);
                cVar3 = UnitDataTable::GetData(iVar15,uVar12,0xf,0);
                uVar18 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
                uVar12 = ArmorRewardsVerify::AddSkill(iVar6,0x35,(float)uVar18 / fVar1);
              }
              unaff_r6 = unaff_r6 + 1;
              if (2 < unaff_r6) {
                return uVar12;
              }
            } while( true );
          }
        }
      }
    }
    uVar18 = func_0x00e899f0();
    uStack_94 = 0xa114b;
    uVar12 = (uint)bRam0141c83c;
    uStack_ac = unaff_d8;
    puStack_a4 = (undefined1 *)iVar6;
    iStack_a0 = unaff_r5;
    puStack_9c = (undefined1 *)unaff_r6;
    puStack_98 = auStack_2e + 0x1a;
    if (uVar12 == 0) {
      uVar5 = func_0x00e8e7f8(0xe7);
      *(undefined4 *)PTR_DAT_0127cc98 = uVar5;
      uVar12 = 1;
      bRam0141c83c = 1;
    }
    if (extraout_r2 != 0.0) {
      iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
      uVar5 = Skill::_ctor(iVar9,0);
      iVar6 = extraout_r2_00;
      if (iVar9 != 0) {
        *(int *)(iVar9 + 8) = (int)((ulonglong)uVar18 >> 0x20);
        *(float *)(iVar9 + 0xc) = extraout_r2;
        iVar6 = *(int *)((int)uVar18 + 0xc);
      }
      if (iVar9 == 0 || iVar6 == 0) {
        iVar6 = func_0x00e899f0();
        return *(uint *)(iVar6 + 0xc);
      }
      func_0x00e97d5c(uVar5,&uStack_b4,0x16);
      uVar12 = (*(code *)*puStack_b0)(uStack_b4,iVar9);
    }
    return uVar12;
  }
  uVar18 = GameApp::GetGameMode((int)uVar18,0);
  uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
  if ((int)uVar18 == 0) goto LAB_000a05b6;
  iVar6 = GameMode::IsMultiPlayer((int)uVar18,0);
  if (iVar6 == 1) {
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar18 = GameApp::GetInstance(0,0);
    uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
    if ((int)uVar18 == 0) goto LAB_000a05b6;
    iVar6 = GameApp::GetNetworkManager((int)uVar18,0);
    if (iVar6 != 0) {
      NetworkManager::CloseConnection(iVar6,0);
    }
  }
  if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar18 = GameApp::GetInstance(0,0);
  uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
  if ((int)uVar18 == 0) goto LAB_000a05b6;
  iVar6 = GameApp::GetNetworkManagerIAP((int)uVar18,0);
  if (iVar6 != 0) {
    NetworkManager::CloseConnection(iVar6,0);
  }
  UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127d420,0);
  if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar18 = GameApp::GetInstance(0,0);
  uVar5 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar6 = (int)uVar18;
  if (iVar6 == 0) goto LAB_000a05b6;
  puVar13 = (undefined *)0x0;
  if (cRam0141d78c == '\0') {
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    uVar5 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar5;
    uVar5 = func_0x00e8f1d0(0x2ab);
    puVar13 = PTR_DAT_0127e080;
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar5;
  }
  lVar19 = ZEXT48(puVar13) << 0x20;
  if (*(int *)(iVar6 + 0x1c) != 0) {
    if (*(char *)(*(int *)(iVar6 + 0x1c) + 0x20) == '\0') {
      return 0;
    }
    uVar5 = UnityEngine.Application::get_persistentDataPath(0,0);
    puVar13 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar2 = PTR_DAT_0127c93c;
    uVar5 = System.String::Concat(0,uVar5,*(undefined4 *)PTR_DAT_0127c93c,0);
    iVar9 = UnityEngine.Application::get_platform(0,0);
    if (iVar9 == 0xb) {
      uVar5 = UnityEngine.Application::get_persistentDataPath(0,0);
      iVar9 = *(int *)puVar13;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar5 = System.String::Concat(0,uVar5,*(undefined4 *)puVar2,0);
    }
    iVar9 = System.IO.Directory::Exists(0,uVar5,0);
    if (iVar9 == 0) {
      System.IO.Directory::CreateDirectory(0,uVar5,0);
    }
    iVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(iVar9,0);
    iVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(iVar10,iVar9,0);
    lVar19 = (ulonglong)extraout_r1_00 << 0x20;
    if ((*(int *)(iVar6 + 0x1c) != 0) &&
       (lVar19 = UserState::SaveData(*(int *)(iVar6 + 0x1c),iVar10,0), iVar9 != 0)) {
      func_0x00e97d5c(auStack_2e + 6,0x1c,iVar9);
      uVar11 = (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
      func_0x00e97d5c(auStack_2e + 6,0xc,iVar9);
      lVar19 = (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
      if (iVar10 != 0) {
        func_0x00e97d5c(auStack_2e + 6,5,iVar10);
        (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
        lVar19 = (ulonglong)extraout_r1_01 << 0x20;
        if (*(int *)(iVar6 + 0x1c) != 0) {
          iVar9 = UserState::CryptBuffer(*(int *)(iVar6 + 0x1c),uVar11,0);
          iVar10 = *(int *)puVar13;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar11 = System.String::Concat(0,uVar5,*(undefined4 *)PTR_DAT_0127e078,0);
          lVar19 = System.IO.File::Open(0,uVar11,2,0);
          iVar10 = (int)lVar19;
          if (iVar9 != 0 && iVar10 != 0) {
            uVar11 = *(undefined4 *)(iVar9 + 0xc);
            func_0x00e97d5c(auStack_2e + 6,0x14,iVar10);
            (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8,iVar9,0,uVar11);
            func_0x00e97d5c(auStack_2e + 6,0xf,iVar10);
            (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
            func_0x00e97d5c(auStack_2e + 6,0xc,iVar10);
            (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
            uVar11 = *(undefined4 *)(iVar9 + 0xc);
            uVar14 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(uVar14);
            uVar11 = func_0x00e860a0(uVar14,uVar11);
            func_0x00e97d5c(auStack_2e + 6,9,iVar9);
            (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8,uVar11,0);
            lVar19 = (ulonglong)extraout_r1_02 << 0x20;
            if (*(int *)(iVar6 + 0x1c) != 0) {
              iVar6 = UserState::CryptMD5Buffer(*(int *)(iVar6 + 0x1c),uVar11,0);
              uVar5 = System.String::Concat(0,uVar5,*(undefined4 *)PTR_DAT_0127e07c,0);
              lVar19 = System.IO.File::Open(0,uVar5,2,0);
              iVar9 = (int)lVar19;
              if (iVar6 != 0 && iVar9 != 0) {
                uVar5 = *(undefined4 *)(iVar6 + 0xc);
                func_0x00e97d5c(auStack_2e + 6,0x14,iVar9);
                (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8,iVar6,0,uVar5);
                func_0x00e97d5c(auStack_2e + 6,0xf,iVar9);
                (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
                func_0x00e97d5c(auStack_2e + 6,0xc,iVar9);
                (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
                uVar12 = UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e080,0);
                return uVar12;
              }
            }
          }
        }
      }
    }
  }
  iStack_dc = func_0x00e899f0((int)lVar19,(int)((ulonglong)lVar19 >> 0x20));
  cVar3 = cRam0141d790;
  puStack_a4 = auStack_2e + -10;
  puStack_9c = auStack_f0;
  uStack_ac = CONCAT44(iRam00159a2c + 0x159434,PTR____gxx_personality_sj0_0127c070);
  iStack_a0 = (uRam00159a30 | 1) + 0x159448;
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar3 == '\0') {
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar5;
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar5;
  }
  puStack_c0 = (undefined *)0xffffffff;
  uVar5 = UnityEngine.Application::get_persistentDataPath(0,0);
  puVar13 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  puStack_c0 = (undefined *)0xffffffff;
  uVar5 = System.String::Concat(0,uVar5,*(undefined4 *)PTR_DAT_0127c93c,0);
  puStack_c0 = (undefined *)0xffffffff;
  iVar6 = UnityEngine.Application::get_platform(0,0);
  if (iVar6 == 0xb) {
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = UnityEngine.Application::get_persistentDataPath(0,0);
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      puStack_c0 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puStack_c0 = (undefined *)0xffffffff;
    uVar5 = System.String::Concat(0,uVar5,*(undefined4 *)puVar2,0);
  }
  if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
    puStack_c0 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  puStack_c0 = (undefined *)0xffffffff;
  uVar11 = System.String::Concat(0,uVar5,*(undefined4 *)PTR_DAT_0127e078,0);
  puStack_c0 = (undefined *)0xffffffff;
  iVar6 = System.IO.File::Exists(0,uVar11,0);
  if (iVar6 == 1) {
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      puStack_c0 = (undefined *)0xffffffff;
      func_0x00e97f1c();
    }
    puVar16 = PTR_DAT_0127e07c;
    puStack_c0 = (undefined *)0xffffffff;
    uVar11 = System.String::Concat(0,uVar5,*(undefined4 *)PTR_DAT_0127e07c,0);
    puStack_c0 = (undefined *)0xffffffff;
    iVar6 = System.IO.File::Exists(0,uVar11,0);
    if (iVar6 == 1) {
      if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0))
      {
        puStack_c0 = (undefined *)0xffffffff;
        func_0x00e97f1c();
      }
      uVar14 = 0xffffffff;
      puStack_c0 = (undefined *)0xffffffff;
      uVar11 = System.String::Concat(0,uVar5,*(undefined4 *)puVar2,0);
      puStack_c0 = (undefined *)0xffffffff;
      iVar6 = System.IO.File::Open(0,uVar11,3,0);
      puStack_c0 = (undefined *)0xffffffff;
      uVar11 = System.String::Concat(0,uVar5,*(undefined4 *)puVar16,0);
      puStack_c0 = (undefined *)0xffffffff;
      iVar9 = System.IO.File::Open(0,uVar11,3,0);
      if (*(int *)(iStack_dc + 0x1c) != 0) {
        puStack_c0 = (undefined *)0xffffffff;
        uVar14 = UserState::GetBytesFromStream(*(int *)(iStack_dc + 0x1c),iVar6,0);
        if (*(int *)(iStack_dc + 0x1c) == 0) {
LAB_001599f6:
          puStack_c0 = (undefined *)0xffffffff;
          func_0x00e899f0();
        }
        else {
          uVar5 = 0xffffffff;
          puStack_c0 = (undefined *)0xffffffff;
          uVar11 = UserState::GetBytesFromStream(*(int *)(iStack_dc + 0x1c),iVar9,0);
          if (*(int *)(iStack_dc + 0x1c) != 0) {
            puStack_c0 = (undefined *)0xffffffff;
            iVar10 = UserState::VerifyMD5(*(int *)(iStack_dc + 0x1c),uVar14,uVar11,0);
            if (iVar10 != 1) {
              uVar12 = 2;
              goto LAB_0015990c;
            }
            if (*(int *)(iStack_dc + 0x1c) != 0) {
              puVar16 = (undefined *)0xffffffff;
              puStack_c0 = (undefined *)0xffffffff;
              uVar14 = UserState::DecryptBuffer(*(int *)(iStack_dc + 0x1c),uVar14,0);
              if (iVar6 == 0) goto LAB_00159a0c;
              puStack_c0 = (undefined *)0xffffffff;
              func_0x00e97d5c(&uStack_e4,0xc,iVar6);
              puStack_c0 = (undefined *)0xffffffff;
              (*(code *)*puStack_e0)(uStack_e4);
              if (iVar9 != 0) {
                puStack_c0 = (undefined *)0xffffffff;
                func_0x00e97d5c(&uStack_e4,0xc,iVar9);
                puStack_c0 = (undefined *)0xffffffff;
                (*(code *)*puStack_e0)(uStack_e4);
                puStack_c0 = (undefined *)0xffffffff;
                iStack_d8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                puStack_c0 = (undefined *)0xffffffff;
                uVar5 = 0;
                System.IO.MemoryStream::_ctor(iStack_d8,uVar14,0);
                puStack_c0 = (undefined *)0xffffffff;
                iStack_d4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
                puStack_c0 = (undefined *)0xffffffff;
                System.IO.BinaryReader::_ctor(iStack_d4,iStack_d8,0);
                puStack_c8 = (undefined *)0x0;
                puStack_c0 = (undefined *)0x1;
                UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e084,0);
                iVar6 = *(int *)(iStack_dc + 0x1c);
                if (iVar6 == 0) {
                  puStack_c8 = (undefined *)0x0;
                  puStack_c0 = (undefined *)0x2;
                  iVar6 = func_0x00e899f0();
                }
                puStack_c8 = (undefined *)0x0;
                puStack_c0 = (undefined *)0x3;
                puStack_e8 = (undefined *)UserState::LoadData(iVar6,iStack_d4,0);
                puStack_c0 = (undefined *)0x4;
                uStack_ec = 0;
                puStack_c8 = puStack_e8;
                UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e088,0);
                puVar16 = puStack_e8;
                uVar14 = 0;
                if (iStack_d4 != 0) {
                  uVar5 = 0xffffffff;
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e97d5c(&uStack_e4,6,iStack_d4);
                  puStack_c0 = (undefined *)0xffffffff;
                  (*(code *)*puStack_e0)(uStack_e4);
                  if (iStack_d8 == 0) goto LAB_00159a00;
                  puStack_c0 = (undefined *)0xffffffff;
                  func_0x00e97d5c(&uStack_e4,0xc,iStack_d8);
                  puStack_c0 = (undefined *)0xffffffff;
                  (*(code *)*puStack_e0)(uStack_e4);
                  if (*(int *)(iStack_dc + 0x1c) != 0 && puVar16 != (undefined *)0x0) {
                    puStack_c0 = (undefined *)0xffffffff;
                    uVar12 = 0;
                    iVar6 = System.String::Equals
                                      (puVar16,*(undefined4 *)(*(int *)(iStack_dc + 0x1c) + 8),0);
                    if (iVar6 == 0) {
                      uVar12 = 0;
                      puStack_c0 = (undefined *)0xffffffff;
                      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e08c,0);
                      puStack_c0 = (undefined *)0xffffffff;
                      GameApp::Save(iStack_dc);
                      puStack_c0 = (undefined *)0xffffffff;
                      UnityEngine.Debug::Log(0,*(undefined4 *)PTR_DAT_0127e090,0);
                    }
                    goto LAB_0015990c;
                  }
                }
              }
            }
            goto LAB_001599f6;
          }
        }
LAB_00159a00:
        puStack_c0 = (undefined *)uVar5;
        func_0x00e899f0();
      }
      puStack_c0 = (undefined *)uVar14;
      func_0x00e899f0();
LAB_00159a0c:
      puStack_c0 = puVar16;
      func_0x00e899f0();
      puStack_c0 = (undefined *)0xffffffff;
      func_0x0014db34(uStack_ec);
      puStack_c0 = (undefined *)0xffffffff;
      __Unwind_SjLj_Resume();
      return extraout_r2_01 << 4;
    }
  }
  uVar12 = 3;
LAB_0015990c:
  __Unwind_SjLj_Unregister(auStack_c4);
  return uVar12;
}



