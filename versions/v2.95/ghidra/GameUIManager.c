// GameUIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// GameUIManager_o* GameUIManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x237250

undefined4 GameUIManager::GetInstance(void)

{
  int iVar1;
  
  if (cRam0141ea18 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127edac;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x372);
    *(int *)PTR_DAT_0127edac = iVar1;
    cRam0141ea18 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127edac;
  }
  return **(undefined4 **)(iVar1 + 0x50);
}



// void GameUIManager__LoadBountyHunter (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x2372b4

void GameUIManager::LoadBountyHunter(undefined4 param_1)

{
  LoadUI(param_1,3,0,0);
  return;
}



// void GameUIManager__RemoveUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x237518

void GameUIManager::RemoveUI(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
    if (*(int *)(param_1 + 0x18) != 0) break;
    param_1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x23b53f;
    *(undefined4 **)((int)register0x00000054 + -0x1c) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x24) = param_2;
    if (cRam0141ea2c == '\x01') {
      uVar1 = *(undefined4 *)PTR_DAT_0127f640;
    }
    else {
      uVar1 = func_0x00e8f1d0(0x542);
      *(undefined4 *)PTR_DAT_0127f640 = uVar1;
      cRam0141ea2c = '\x01';
    }
    UnityEngine.Debug::Log(0,uVar1,0);
    RemoveUI(param_1,1);
    param_2 = 2;
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x18);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  }
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x14),0x16);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x10))
            (*(undefined4 *)((int)register0x00000054 + -0x14),param_2);
  return;
}



// void GameUIManager__RemoveAll (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x237540

void GameUIManager::RemoveAll(int param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  undefined4 *puVar2;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    puVar2 = (undefined4 *)((int)register0x00000054 + -0xc);
    *puVar2 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141ea2c == '\x01') {
      uVar1 = *(undefined4 *)PTR_DAT_0127f640;
    }
    else {
      uVar1 = func_0x00e8f1d0(0x542);
      *(undefined4 *)PTR_DAT_0127f640 = uVar1;
      cRam0141ea2c = '\x01';
    }
    UnityEngine.Debug::Log(0,uVar1,0);
    RemoveUI(param_1,1);
    unaff_r4 = 2;
    unaff_r5 = *puVar2;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -8);
    *unaff_r7 = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar2 = *(undefined4 *)((int)register0x00000054 + -0x10);
    if (*(int *)(param_1 + 0x18) != 0) break;
    unaff_lr = 0x23b53f;
    param_1 = func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  }
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x14),0x16);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x10))
            (*(undefined4 *)((int)register0x00000054 + -0x14),2);
  return;
}



// void GameUIManager__HideUI (GameUIManager_o* __this, GameUI_o* gameUI, const MethodInfo* method);
// RVA 0x2375a0

undefined4 GameUIManager::HideUI(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_4c;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    uVar4 = func_0x00e899f0();
  }
  uVar2 = *(undefined4 *)((int)((ulonglong)uVar4 >> 0x20) + 0x10);
  if (*(int *)((int)uVar4 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_14,0x16);
    uVar2 = (*(code *)*puStack_10)(uStack_14,uVar2);
    return uVar2;
  }
  uVar4 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uStack_24 = uVar2;
  if (*(int *)((int)uVar4 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_2c,0x13);
    iVar1 = (*(code *)*puStack_28)(uStack_2c,uVar3);
    if (iVar1 == 1) {
      if (*(int *)((int)uVar4 + 0x10) == 0) goto LAB_0023d8fe;
      func_0x00e97d5c(&uStack_2c,0x14);
      uVar2 = (*(code *)*puStack_28)(uStack_2c,uVar3);
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
LAB_0023d8fe:
  uVar4 = func_0x00e899f0();
  if (cRam0141ea24 == '\0') {
    uVar2 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar2;
    uVar2 = func_0x00e8e7f8(0x424);
    *(undefined4 *)PTR_DAT_0127f3b8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x515);
    *(undefined4 *)PTR_DAT_0127f22c = uVar2;
    uVar2 = func_0x00e8f1d0(0x514);
    *(undefined4 *)PTR_DAT_0127f228 = uVar2;
    uVar2 = func_0x00e8f1d0(0x513);
    *(undefined4 *)PTR_DAT_0127f224 = uVar2;
    cRam0141ea24 = '\x01';
  }
  iVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  GameUIBundle::_ctor();
  uStack_4c = (int)((ulonglong)uVar4 >> 0x20);
  uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b8,&uStack_4c);
  if (iVar1 != 0) {
    GameUIBundle::Add(iVar1,*(undefined4 *)PTR_DAT_0127f22c);
    GameUIBundle::Add(iVar1,*(undefined4 *)PTR_DAT_0127f228,extraout_r2);
    GameUIBundle::Add(iVar1,*(undefined4 *)PTR_DAT_0127f224,extraout_r3);
    uVar2 = LoadUI((int)uVar4,1,iVar1,0);
    return uVar2;
  }
  uVar4 = func_0x00e899f0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  if (cRam0141ea28 == '\0') {
    uVar2 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar2;
    uVar2 = func_0x00e8f1d0(0x534);
    *(undefined4 *)PTR_DAT_0127f608 = uVar2;
    uVar2 = func_0x00e8f1d0(0x533);
    *(undefined4 *)PTR_DAT_0127f604 = uVar2;
    cRam0141ea28 = '\x01';
  }
  iVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  GameUIBundle::_ctor();
  if (iVar1 == 0) {
    uVar2 = func_0x00e899f0();
    uVar2 = LoadUI(uVar2,4,0,0);
    return uVar2;
  }
  GameUIBundle::Add(iVar1,*(undefined4 *)PTR_DAT_0127f608,(int)((ulonglong)uVar4 >> 0x20));
  GameUIBundle::Add(iVar1,*(undefined4 *)PTR_DAT_0127f604,extraout_r2_00);
  uVar2 = LoadUI((int)uVar4,2,iVar1,0);
  return uVar2;
}



// void GameUIManager___ctor (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x238654

void GameUIManager::_ctor(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141ea10 == '\0') {
    uVar3 = func_0x00e8e7f8(0x41e);
    *(undefined4 *)PTR_DAT_0127f488 = uVar3;
    uVar3 = func_0x00e8e7f8(0x41f);
    *(undefined4 *)PTR_DAT_0127f48c = uVar3;
    uVar3 = func_0x00e8e7f8(0x420);
    *(undefined4 *)PTR_DAT_0127f490 = uVar3;
    uVar3 = func_0x00e8e864(0x80000220);
    *(undefined4 *)PTR_DAT_0127f430 = uVar3;
    uVar3 = func_0x00e8e864(0x80000221);
    *(undefined4 *)PTR_DAT_0127f434 = uVar3;
    uVar3 = func_0x00e8e864(0x80000222);
    *(undefined4 *)PTR_DAT_0127f438 = uVar3;
    cRam0141ea10 = '\x01';
  }
  puVar2 = PTR_DAT_0127f488;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f488);
  puVar1 = PTR_DAT_0127f430;
  System.Collections.Generic.List<GameUIStatus>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f430);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<GameUIStatus>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<GameUIStatus>::_ctor(uVar3,*(undefined4 *)puVar1);
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f48c);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f434);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f490);
  System.Collections.Generic.List<Cookie>::_ctor(uVar3,*(undefined4 *)PTR_DAT_0127f438);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void GameUIManager___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2387bc

void GameUIManager::_cctor(void)

{
  return;
}



// void GameUIManager__Awake (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x2387c0

void GameUIManager::Awake(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141ea14 == '\0') {
    uVar2 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar2;
    uVar2 = func_0x00e8e7f8(0x421);
    *(undefined4 *)PTR_DAT_0127f294 = uVar2;
    uVar2 = func_0x00e8e864(0x80000223);
    *(undefined4 *)PTR_DAT_0127f28c = uVar2;
    cRam0141ea14 = '\x01';
  }
  puVar1 = PTR_DAT_0127edac;
  iVar3 = *(int *)PTR_DAT_0127edac;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar3 = UnityEngine.Object::op_Equality(0,**(undefined4 **)(iVar3 + 0x50),0,0);
  if (iVar3 != 1) {
    uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a64)(uVar2,0);
    return;
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f294);
  System.Collections.Generic.Dictionary<GameUIStatus,_object>::_ctor
            (uVar2,*(undefined4 *)PTR_DAT_0127f28c);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  **(int **)(iVar3 + 0x50) = param_1;
  if (pcRam01424a78 == (code *)0x0) {
    pcRam01424a78 =
         (code *)func_0x00e8c184("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)",0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x0051c2c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a78)(param_1);
  return;
}



// void GameUIManager__Update (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x2388bc

/* WARNING: Removing unreachable block (ram,0x0023ceb2) */
/* WARNING: Removing unreachable block (ram,0x0023cc14) */
/* WARNING: Removing unreachable block (ram,0x0023d0a0) */
/* WARNING: Removing unreachable block (ram,0x0023d0a2) */

undefined4 GameUIManager::Update(int param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *unaff_r6;
  undefined4 *unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined8 uVar10;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  int *piStack_21c;
  undefined4 *puStack_218;
  undefined1 **ppuStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [8];
  int iStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  int *piStack_198;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  undefined4 *puStack_150;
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
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  undefined4 *puStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141ea1c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_1b0;
  puVar7 = (undefined4 *)0x141ea1c;
  iStack_78 = iRam0023d32c + 0x23c8f8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0023d330 | 1) + 0x23c90c;
  iStack_a0 = param_1;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x422);
    *(undefined4 *)PTR_DAT_0127f35c = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x41c);
    unaff_r6 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127f3b4 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x423);
    *(undefined4 *)PTR_DAT_0127f360 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000224);
    *(undefined4 *)PTR_DAT_0127f280 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000225);
    *(undefined4 *)PTR_DAT_0127f30c = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000226);
    *(undefined4 *)PTR_DAT_0127f3cc = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000227);
    *(undefined4 *)PTR_DAT_0127f3c8 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000228);
    *(undefined4 *)PTR_DAT_0127f2bc = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000229);
    *(undefined4 *)PTR_DAT_0127f3e8 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000022a);
    *(undefined4 *)PTR_DAT_0127f310 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000022b);
    *(undefined4 *)PTR_DAT_0127f2c0 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x53a);
    *(undefined4 *)PTR_DAT_0127f620 = uVar3;
    puStack_90 = (undefined4 *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x53b);
    cRam0141ea1c = '\x01';
    *(undefined4 *)PTR_DAT_0127f624 = uVar3;
  }
  uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar8 = &uStack_ec;
  uStack_d4 = 0;
  uStack_ec = 0;
  uStack_d8 = 0;
  uStack_dc = 0;
  uStack_fc = 0;
  uStack_10c = 0;
  uStack_f8 = uStack_108;
  uStack_f4 = uStack_104;
  uStack_f0 = uStack_100;
  uStack_e8 = uStack_108;
  uStack_e4 = uStack_104;
  uStack_e0 = uStack_100;
  if (*(int *)(iStack_a0 + 0x10) == 0) {
LAB_0023d2fe:
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_0023d308:
    puStack_90 = puVar8;
    func_0x00e899f0();
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00237844(uStack_1a0);
    puStack_90 = (undefined4 *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.Dictionary<GameUIStatus,_object>::GetEnumerator
              (&uStack_120,*(int *)(iStack_a0 + 0x10),*(undefined4 *)PTR_DAT_0127f280);
    uStack_ec = uStack_120;
    uStack_e8 = uStack_11c;
    uStack_e4 = uStack_118;
    uStack_e0 = uStack_114;
    uStack_dc = uStack_110;
    puStack_188 = (undefined4 *)PTR_DAT_0127f2bc;
    puStack_18c = (undefined4 *)PTR_DAT_0127f30c;
    puStack_190 = (undefined4 *)PTR_DAT_0127f3cc;
    puStack_194 = (undefined4 *)PTR_DAT_0127f3c8;
    while( true ) {
      puStack_90 = (undefined4 *)0x5;
      iVar4 = System.Collections.Generic.Dictionary.Enumerator<GameUIStatus,_object>::MoveNext
                        (&uStack_ec,*puStack_188);
      if (iVar4 != 1) break;
      puStack_90 = (undefined4 *)0x6;
      System.Collections.Generic.Dictionary.Enumerator<GameUIStatus,_object>::get_Current
                (&uStack_128,&uStack_ec,*puStack_18c);
      uStack_d4 = uStack_124;
      uStack_d8 = uStack_128;
      puStack_90 = (undefined4 *)0x1;
      uVar3 = System.Collections.Generic.KeyValuePair<GameUIStatus,_object>::get_Value
                        (&uStack_d8,*puStack_190);
      puStack_90 = (undefined4 *)0x2;
      iVar4 = UnityEngine.Object::op_Equality(0,uVar3,0,0);
      if (iVar4 != 0) {
        puStack_90 = (undefined4 *)0x3;
        uVar3 = System.Collections.Generic.KeyValuePair<GameUIStatus,_object>::get_Key
                          (&uStack_d8,*puStack_194);
        puStack_90 = (undefined4 *)0x4;
        RemoveUI(iStack_a0,uVar3);
      }
    }
    puVar7 = (undefined4 *)0x55;
    uStack_1a0 = 0;
    puVar8 = (undefined4 *)0xffffffff;
    uStack_13c = uStack_ec;
    uStack_138 = uStack_e8;
    uStack_134 = uStack_e4;
    uStack_130 = uStack_e0;
    uStack_12c = uStack_dc;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f35c);
    if (iVar4 == 0) goto LAB_0023d308;
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_90 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    unaff_r6 = (undefined4 *)0x0;
    puStack_9c = unaff_r6;
    if (*(int *)(iStack_a0 + 0x18) == 0) goto LAB_0023d2fe;
    puStack_90 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<GameUIStatus>::GetEnumerator
              (&uStack_14c,*(int *)(iStack_a0 + 0x18),*(undefined4 *)PTR_DAT_0127f3e8);
    uStack_fc = uStack_14c;
    uStack_f8 = uStack_148;
    uStack_f4 = uStack_144;
    uStack_f0 = uStack_140;
    puStack_18c = (undefined4 *)PTR_DAT_0127f2c0;
    puStack_190 = (undefined4 *)PTR_DAT_0127f310;
    puStack_194 = (undefined4 *)PTR_DAT_0127f3b4;
    piStack_198 = (int *)PTR_DAT_0127c380;
    puStack_19c = (undefined4 *)PTR_DAT_0127f620;
    puStack_1a4 = (undefined4 *)PTR_DAT_0127f624;
    while( true ) {
      puStack_90 = (undefined4 *)0x1c;
      iVar4 = System.Collections.Generic.List.Enumerator<GameUIStatus>::MoveNext
                        (&uStack_fc,*puStack_18c);
      if (iVar4 != 1) break;
      puStack_90 = (undefined4 *)0x1d;
      puStack_188 = (undefined4 *)
                    System.Collections.Generic.List.Enumerator<GameUIStatus>::get_Current
                              (&uStack_fc,*puStack_190);
      if (puStack_188 != (undefined4 *)0x0) {
        puStack_90 = (undefined4 *)0x7;
        puStack_150 = puStack_188;
        iVar4 = func_0x00e91990(*puStack_194,&puStack_150);
        if (((*(byte *)(*piStack_198 + 0xad) & 1) != 0) && (*(int *)(*piStack_198 + 0x60) == 0)) {
          puStack_90 = (undefined4 *)0x8;
          iStack_1a8 = iVar4;
          func_0x00e97f1c();
          iVar4 = iStack_1a8;
        }
        puStack_90 = (undefined4 *)0x9;
        uVar3 = System.String::Concat(0,*puStack_19c,iVar4,0);
        puStack_90 = (undefined4 *)0xa;
        UnityEngine.Debug::Log(0,uVar3,0);
        if (*(int *)(iStack_a0 + 0x10) == 0) {
          puStack_90 = (undefined4 *)0xb;
          func_0x00e899f0();
        }
        puStack_90 = (undefined4 *)0xc;
        func_0x00e97d5c(&uStack_d0,0x13);
        puStack_90 = (undefined4 *)0xd;
        iVar4 = (*(code *)*puStack_cc)(uStack_d0,puStack_188);
        if (iVar4 == 1) {
          if (*(int *)(iStack_a0 + 0x10) == 0) {
            puStack_90 = (undefined4 *)0xe;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0xf;
          func_0x00e97d5c(&uStack_c8,0x14);
          puStack_90 = (undefined4 *)0x10;
          iStack_1a8 = (*(code *)*puStack_c4)(uStack_c8,puStack_188);
          if (*(int *)(iStack_a0 + 0x10) == 0) {
            puStack_90 = (undefined4 *)0x11;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x12;
          func_0x00e97d5c(&uStack_c0,0x26);
          puStack_90 = (undefined4 *)0x13;
          (*(code *)*puStack_bc)(uStack_c0,puStack_188);
          puStack_90 = (undefined4 *)0x14;
          iVar4 = UnityEngine.Object::op_Inequality(0,iStack_1a8,0,0);
          if (iVar4 == 1) {
            puStack_154 = puStack_188;
            puStack_90 = (undefined4 *)0x15;
            puVar7 = (undefined4 *)func_0x00e91990(*puStack_194,&puStack_154);
            if (((*(byte *)(*piStack_198 + 0xad) & 1) != 0) && (*(int *)(*piStack_198 + 0x60) == 0))
            {
              puStack_90 = (undefined4 *)0x16;
              puStack_188 = puVar7;
              func_0x00e97f1c();
              puVar7 = puStack_188;
            }
            puStack_90 = (undefined4 *)0x17;
            uVar3 = System.String::Concat(0,*puStack_1a4,puVar7,0);
            puStack_90 = (undefined4 *)0x18;
            UnityEngine.Debug::Log(0,uVar3,0);
            iVar4 = iStack_1a8;
            if (iStack_1a8 == 0) {
              puStack_90 = (undefined4 *)0x19;
              func_0x00e899f0();
              iVar4 = extraout_r1;
            }
            puStack_90 = (undefined4 *)0x1a;
            uVar3 = UnityEngine.Component::get_gameObject(iVar4,0);
            puStack_90 = (undefined4 *)0x1b;
            UnityEngine.Object::Destroy(0,uVar3,0);
          }
        }
      }
    }
    puVar7 = (undefined4 *)0x100;
    puVar8 = (undefined4 *)0xffffffff;
    uStack_164 = uStack_fc;
    uStack_160 = uStack_f8;
    uStack_15c = uStack_f4;
    uStack_158 = uStack_f0;
    puStack_90 = (undefined4 *)0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f360);
    if (iVar4 == 0) goto LAB_0023d308;
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    puStack_90 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    unaff_r6 = (undefined4 *)0x0;
    puStack_98 = unaff_r6;
    if (*(int *)(iStack_a0 + 0x18) == 0) goto LAB_0023d2fe;
    puVar7 = (undefined4 *)0xffffffff;
    puStack_90 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_a8,0x17);
    puStack_90 = (undefined4 *)0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    if (*(int *)(iStack_a0 + 0x1c) != 0) {
      puStack_90 = (undefined4 *)0xffffffff;
      System.Collections.Generic.List<GameUIStatus>::GetEnumerator
                (&uStack_174,*(int *)(iStack_a0 + 0x1c),*(undefined4 *)PTR_DAT_0127f3e8);
      uStack_10c = uStack_174;
      uStack_108 = uStack_170;
      uStack_104 = uStack_16c;
      uStack_100 = uStack_168;
      puStack_188 = (undefined4 *)PTR_DAT_0127f2c0;
      puStack_18c = (undefined4 *)PTR_DAT_0127f310;
      while( true ) {
        puStack_90 = (undefined4 *)0x27;
        iVar4 = System.Collections.Generic.List.Enumerator<GameUIStatus>::MoveNext
                          (&uStack_10c,*puStack_188);
        if (iVar4 != 1) break;
        puStack_90 = (undefined4 *)0x28;
        puVar7 = (undefined4 *)
                 System.Collections.Generic.List.Enumerator<GameUIStatus>::get_Current
                           (&uStack_10c,*puStack_18c);
        if (puVar7 != (undefined4 *)0x0) {
          puStack_190 = puVar7;
          if (*(int *)(iStack_a0 + 0x10) == 0) {
            puStack_90 = (undefined4 *)0x1e;
            func_0x00e899f0();
          }
          puStack_90 = (undefined4 *)0x1f;
          func_0x00e97d5c(&uStack_b8,0x13);
          unaff_r6 = puStack_190;
          puStack_90 = (undefined4 *)0x20;
          iVar4 = (*(code *)*puStack_b4)(uStack_b8,puStack_190);
          if (iVar4 == 1) {
            if (*(int *)(iStack_a0 + 0x10) == 0) {
              puStack_90 = (undefined4 *)0x21;
              func_0x00e899f0();
            }
            puStack_90 = (undefined4 *)0x22;
            func_0x00e97d5c(&uStack_b0,0x14);
            unaff_r6 = puStack_190;
            puStack_90 = (undefined4 *)0x23;
            puStack_190 = (undefined4 *)(*(code *)*puStack_ac)(uStack_b0,puStack_190);
            puStack_90 = (undefined4 *)0x24;
            iVar4 = UnityEngine.Object::op_Inequality(0,puStack_190,0,0);
            if (iVar4 == 1) {
              puVar7 = puStack_190;
              if (puStack_190 == (undefined4 *)0x0) {
                puStack_90 = (undefined4 *)0x25;
                func_0x00e899f0();
                puVar7 = extraout_r1_00;
              }
              if (*(char *)((int)puVar7 + 0x31) == '\0') {
                puStack_90 = (undefined4 *)0x26;
                GameUI::Hide(puVar7);
              }
            }
          }
        }
      }
      puVar7 = (undefined4 *)0x18c;
      puVar8 = (undefined4 *)0xffffffff;
      uStack_184 = uStack_10c;
      uStack_180 = uStack_108;
      uStack_17c = uStack_104;
      uStack_178 = uStack_100;
      puStack_90 = (undefined4 *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f360);
      if (iVar4 == 0) goto LAB_0023d308;
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
      if (*(int *)(iStack_a0 + 0x1c) == 0) goto LAB_0023d2fe;
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_a8,0x17);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
      if (*(int *)(iStack_a0 + 0x14) != 0) {
        unaff_r8 = &uStack_a8;
        puVar8 = (undefined4 *)0x0;
        do {
          unaff_r6 = (undefined4 *)0xffffffff;
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x14);
          puStack_90 = (undefined4 *)0xffffffff;
          iVar4 = (*(code *)*puStack_a4)(uStack_a8);
          if (*(int *)(iStack_a0 + 0x14) == 0) goto LAB_0023d2fe;
          if (iVar4 <= (int)puVar8) goto LAB_0023d2aa;
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x1f);
          puStack_90 = (undefined4 *)0xffffffff;
          uVar3 = (*(code *)*puStack_a4)(uStack_a8,puVar8);
          if (*(int *)(iStack_a0 + 0x20) == 0) goto LAB_0023d2fe;
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x1f);
          puStack_90 = (undefined4 *)0xffffffff;
          uVar5 = (*(code *)*puStack_a4)(uStack_a8,puVar8);
          if (*(int *)(iStack_a0 + 0x24) == 0) goto LAB_0023d2fe;
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x1f);
          puStack_90 = (undefined4 *)0xffffffff;
          puVar7 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8,puVar8);
          if (*(int *)(iStack_a0 + 0x14) == 0) goto LAB_0023d2fe;
          puStack_90 = (undefined4 *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x1f);
          puStack_90 = (undefined4 *)0xffffffff;
          iVar4 = (*(code *)*puStack_a4)(uStack_a8,puVar8);
          if (iVar4 != 0) {
            if (*(int *)(iStack_a0 + 0x10) == 0) goto LAB_0023d2fe;
            puStack_90 = (undefined4 *)0xffffffff;
            func_0x00e97d5c(unaff_r8,0x13);
            puStack_90 = (undefined4 *)0xffffffff;
            iVar4 = (*(code *)*puStack_a4)(uStack_a8,uVar3);
            if (iVar4 == 1) {
              if (*(int *)(iStack_a0 + 0x10) == 0) goto LAB_0023d2fe;
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(unaff_r8,0x14);
              puStack_90 = (undefined4 *)0xffffffff;
              puVar7 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8,uVar3);
              puStack_90 = (undefined4 *)0xffffffff;
              iVar4 = UnityEngine.Object::op_Inequality(0,puVar7,0,0);
              if (iVar4 == 1) {
                if (*(int *)(iStack_a0 + 0x10) == 0) goto LAB_0023d2fe;
                puStack_90 = (undefined4 *)0xffffffff;
                func_0x00e97d5c(unaff_r8,0x26);
                puStack_90 = (undefined4 *)0xffffffff;
                (*(code *)*puStack_a4)(uStack_a8,uVar3);
                if (puVar7 == (undefined4 *)0x0) goto LAB_0023d2fe;
                puVar7[5] = uVar5;
                if (*(char *)((int)puVar7 + 0x31) != '\0') {
                  puStack_90 = (undefined4 *)0xffffffff;
                  GameUI::Show(puVar7);
                }
                if (*(int *)(iStack_a0 + 0x10) == 0) goto LAB_0023d2fe;
                puStack_90 = (undefined4 *)0xffffffff;
                func_0x00e97d5c(unaff_r8,0x12);
                puStack_90 = (undefined4 *)0xffffffff;
                (*(code *)*puStack_a4)(uStack_a8,uVar3,puVar7);
              }
            }
            else {
              puStack_90 = (undefined4 *)0xffffffff;
              unaff_r6 = (undefined4 *)CreateUI(0xffffffff,uVar3);
              if (unaff_r6 == (undefined4 *)0x0) goto LAB_0023d2fe;
              *(undefined1 *)(unaff_r6 + 8) = 0;
              unaff_r6[4] = uVar3;
              puStack_90 = (undefined4 *)0xffffffff;
              GameUI::SetListener(unaff_r6,puVar7);
              unaff_r6[5] = uVar5;
              if (*(int *)(iStack_a0 + 0x10) == 0) goto LAB_0023d2fe;
              puStack_90 = (undefined4 *)0xffffffff;
              func_0x00e97d5c(unaff_r8,0x12);
              puStack_90 = (undefined4 *)0xffffffff;
              (*(code *)*puStack_a4)(uStack_a8,uVar3,unaff_r6);
              puVar7 = unaff_r8;
            }
          }
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        } while (*(int *)(iStack_a0 + 0x14) != 0);
      }
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e899f0();
LAB_0023d2aa:
      unaff_r6 = (undefined4 *)0xffffffff;
      puVar7 = (undefined4 *)0xffffffff;
      puStack_90 = (undefined4 *)0xffffffff;
      func_0x00e97d5c(&uStack_a8,0x17);
      puStack_90 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
      if (*(int *)(iStack_a0 + 0x20) != 0) {
        puStack_90 = (undefined4 *)0xffffffff;
        func_0x00e97d5c(&uStack_a8,0x17);
        puStack_90 = (undefined4 *)0xffffffff;
        (*(code *)*puStack_a4)(uStack_a8);
        uVar3 = __Unwind_SjLj_Unregister(auStack_94);
        return uVar3;
      }
    }
  }
  puStack_90 = puVar7;
  func_0x00e899f0();
  coprocessor_function(1,10,0,in_cr0,in_cr8,in_cr1);
  uStack_1b4 = 0x23d32b;
  puStack_1c8 = unaff_r8;
  puStack_1c4 = puVar7;
  puStack_1c0 = puVar8;
  puStack_1bc = unaff_r6;
  puStack_1b8 = puVar1;
  if (cRam0141ea20 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x41c);
    unaff_r6 = (undefined4 *)0x1;
    *(undefined4 *)PTR_DAT_0127f3b4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e864(0x8000022c);
    *(undefined4 *)PTR_DAT_0127f398 = uVar3;
    uVar3 = func_0x00e8f1d0(0x53c);
    *(undefined4 *)PTR_DAT_0127f628 = uVar3;
    uVar3 = func_0x00e8f1d0(0x53d);
    *(undefined4 *)PTR_DAT_0127f62c = uVar3;
    uVar3 = func_0x00e8f1d0(0x53e);
    *(undefined4 *)PTR_DAT_0127f630 = uVar3;
    uVar3 = func_0x00e8f1d0(0x53f);
    *(undefined4 *)PTR_DAT_0127f634 = uVar3;
    uVar3 = func_0x00e8f1d0(0x540);
    *(undefined4 *)PTR_DAT_0127f638 = uVar3;
    uVar3 = func_0x00e8f1d0(0x541);
    *(undefined4 *)PTR_DAT_0127f63c = uVar3;
    uVar3 = func_0x00e8f1d0(0x7b);
    cRam0141ea20 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8ec = uVar3;
  }
  switch(extraout_r1_01) {
  case 1:
    piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127f628,0);
    piVar9 = (int *)0x0;
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
      piVar9 = piVar6;
    }
    piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar9,0);
    if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)PTR_DAT_0127c750)) || (piVar6 == (int *)0x0))
    goto LAB_0023d7e0;
    puVar7 = (undefined4 *)0x0;
    unaff_r6 = (undefined4 *)UnityEngine.GameObject::get_transform(piVar6,0);
    uStack_1d0 = 0;
    uStack_1d4 = 0;
    uStack_1cc = 0;
    uStack_20c = 0;
    UnityEngine.Vector3::_ctor(&uStack_1d4,0x461c4000,0x461c4000,0x461c4000);
    if (unaff_r6 == (undefined4 *)0x0) goto LAB_0023d7e0;
    puVar8 = &uStack_1d4;
    break;
  case 2:
    piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127f62c,0);
    piVar9 = (int *)0x0;
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
      piVar9 = piVar6;
    }
    piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar9,0);
    if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)PTR_DAT_0127c750)) || (piVar6 == (int *)0x0))
    goto LAB_0023d7e0;
    puVar7 = (undefined4 *)0x0;
    unaff_r6 = (undefined4 *)UnityEngine.GameObject::get_transform(piVar6,0);
    uStack_1dc = 0;
    uStack_1e0 = 0;
    uStack_1d8 = 0;
    uStack_20c = 0;
    UnityEngine.Vector3::_ctor(&uStack_1e0,0x461c4000,0x461c4000,0x469c4000);
    if (unaff_r6 == (undefined4 *)0x0) goto LAB_0023d7e0;
    puVar8 = &uStack_1e0;
    break;
  case 3:
    piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127f630,0);
    piVar9 = (int *)0x0;
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
      piVar9 = piVar6;
    }
    piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar9,0);
    if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)PTR_DAT_0127c750)) || (piVar6 == (int *)0x0))
    goto LAB_0023d7e0;
    puVar7 = (undefined4 *)0x0;
    unaff_r6 = (undefined4 *)UnityEngine.GameObject::get_transform(piVar6,0);
    uStack_1e8 = 0;
    uStack_1ec = 0;
    uStack_1e4 = 0;
    uStack_20c = 0;
    UnityEngine.Vector3::_ctor(&uStack_1ec,0x461c4000,0x469c4000,0x469c4000);
    if (unaff_r6 == (undefined4 *)0x0) goto LAB_0023d7e0;
    puVar8 = &uStack_1ec;
    break;
  case 4:
    piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127f634,0);
    piVar9 = (int *)0x0;
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
      piVar9 = piVar6;
    }
    piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar9,0);
    if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)PTR_DAT_0127c750)) || (piVar6 == (int *)0x0))
    goto LAB_0023d7e0;
    puVar7 = (undefined4 *)0x0;
    unaff_r6 = (undefined4 *)UnityEngine.GameObject::get_transform(piVar6,0);
    uStack_1f4 = 0;
    uStack_1f8 = 0;
    uStack_1f0 = 0;
    uStack_20c = 0;
    UnityEngine.Vector3::_ctor(&uStack_1f8,0x461c4000,0x469c4000,0x469c4000);
    if (unaff_r6 == (undefined4 *)0x0) goto LAB_0023d7e0;
    puVar8 = &uStack_1f8;
    break;
  case 5:
    piVar6 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127f638,0);
    piVar9 = (int *)0x0;
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
      piVar9 = piVar6;
    }
    piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar9,0);
    if (((piVar6 == (int *)0x0) || (*piVar6 != *(int *)PTR_DAT_0127c750)) || (piVar6 == (int *)0x0))
    goto LAB_0023d7e0;
    puVar7 = (undefined4 *)0x0;
    unaff_r6 = (undefined4 *)UnityEngine.GameObject::get_transform(piVar6,0);
    uStack_200 = 0;
    uStack_204 = 0;
    uStack_1fc = 0;
    uStack_20c = 0;
    UnityEngine.Vector3::_ctor(&uStack_204,0x461c4000,0x469c4000,0x469c4000);
    if (unaff_r6 == (undefined4 *)0x0) goto LAB_0023d7e0;
    puVar8 = &uStack_204;
    break;
  default:
    piVar9 = (int *)0x0;
    goto LAB_0023d73e;
  }
  puVar7 = (undefined4 *)0x0;
  uStack_20c = 0;
  UnityEngine.Transform::set_position(unaff_r6,*puVar8,puVar8[1],puVar8[2]);
  piVar9 = piVar6;
LAB_0023d73e:
  iVar4 = UnityEngine.Object::op_Equality(0,piVar9,0,0);
  if (iVar4 == 1) {
    uStack_208 = extraout_r1_01;
    uVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b4,&uStack_208);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar3 = 0;
    uStack_20c = 0;
    uVar5 = System.String::Concat
                      (0,*(undefined4 *)PTR_DAT_0127f63c,uVar5,*(undefined4 *)PTR_DAT_0127c8ec);
    UnityEngine.Debug::LogError(0,uVar5,0);
  }
  else {
    piVar6 = (int *)0x0;
    if (piVar9 == (int *)0x0) {
LAB_0023d7e0:
      uVar10 = func_0x00e899f0();
      iVar4 = (int)uVar10;
      uStack_210 = 0x23d7e5;
      uStack_224 = extraout_r1_01;
      puStack_220 = puVar7;
      piStack_21c = piVar6;
      puStack_218 = unaff_r6;
      ppuStack_214 = &puStack_1b8;
      if (*(int *)(iVar4 + 0x14) != 0) {
        func_0x00e97d5c(&uStack_22c,0x16);
        (*(code *)*puStack_228)(uStack_22c,(int)((ulonglong)uVar10 >> 0x20));
        if (*(int *)(iVar4 + 0x20) != 0) {
          func_0x00e97d5c(&uStack_22c,0x16);
          (*(code *)*puStack_228)(uStack_22c,extraout_r2);
          if (*(int *)(iVar4 + 0x24) != 0) {
            func_0x00e97d5c(&uStack_22c,0x16);
            uVar3 = (*(code *)*puStack_228)(uStack_22c,extraout_r3);
            return uVar3;
          }
        }
      }
      func_0x00e899f0();
      uVar3 = LoadUI();
      return uVar3;
    }
    uVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (piVar9,*(undefined4 *)PTR_DAT_0127f398);
  }
  return uVar3;
}



// GameUI_o* GameUIManager__CreateUI (GameUIManager_o* __this, int32_t gameUIStatus, const MethodInfo* method);
// RVA 0x239334

undefined4 GameUIManager::CreateUI(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r2;
  undefined4 *puVar5;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  int *piVar6;
  int unaff_r6;
  undefined8 uVar7;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  int iStack_68;
  int iStack_64;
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
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141ea20 == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e7f8(0x41c);
    unaff_r6 = 1;
    *(undefined4 *)PTR_DAT_0127f3b4 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e864(0x8000022c);
    *(undefined4 *)PTR_DAT_0127f398 = uVar1;
    uVar1 = func_0x00e8f1d0(0x53c);
    *(undefined4 *)PTR_DAT_0127f628 = uVar1;
    uVar1 = func_0x00e8f1d0(0x53d);
    *(undefined4 *)PTR_DAT_0127f62c = uVar1;
    uVar1 = func_0x00e8f1d0(0x53e);
    *(undefined4 *)PTR_DAT_0127f630 = uVar1;
    uVar1 = func_0x00e8f1d0(0x53f);
    *(undefined4 *)PTR_DAT_0127f634 = uVar1;
    uVar1 = func_0x00e8f1d0(0x540);
    *(undefined4 *)PTR_DAT_0127f638 = uVar1;
    uVar1 = func_0x00e8f1d0(0x541);
    *(undefined4 *)PTR_DAT_0127f63c = uVar1;
    uVar1 = func_0x00e8f1d0(0x7b);
    cRam0141ea20 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8ec = uVar1;
  }
  switch(param_2) {
  case 1:
    piVar2 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127f628,0);
    piVar6 = (int *)0x0;
    if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
      piVar6 = piVar2;
    }
    piVar2 = (int *)UnityEngine.Object::Instantiate(0,piVar6,0);
    if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)PTR_DAT_0127c750)) || (piVar2 == (int *)0x0))
    goto LAB_0023d7e0;
    unaff_r4 = 0;
    unaff_r6 = UnityEngine.GameObject::get_transform(piVar2,0);
    uStack_20 = 0;
    uStack_24 = 0;
    uStack_1c = 0;
    uStack_5c = 0;
    UnityEngine.Vector3::_ctor(&uStack_24,0x461c4000,0x461c4000,0x461c4000);
    if (unaff_r6 == 0) goto LAB_0023d7e0;
    puVar5 = &uStack_24;
    break;
  case 2:
    piVar2 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127f62c,0);
    piVar6 = (int *)0x0;
    if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
      piVar6 = piVar2;
    }
    piVar2 = (int *)UnityEngine.Object::Instantiate(0,piVar6,0);
    if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)PTR_DAT_0127c750)) || (piVar2 == (int *)0x0))
    goto LAB_0023d7e0;
    unaff_r4 = 0;
    unaff_r6 = UnityEngine.GameObject::get_transform(piVar2,0);
    uStack_2c = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_5c = 0;
    UnityEngine.Vector3::_ctor(&uStack_30,0x461c4000,0x461c4000,0x469c4000);
    if (unaff_r6 == 0) goto LAB_0023d7e0;
    puVar5 = &uStack_30;
    break;
  case 3:
    piVar2 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127f630,0);
    piVar6 = (int *)0x0;
    if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
      piVar6 = piVar2;
    }
    piVar2 = (int *)UnityEngine.Object::Instantiate(0,piVar6,0);
    if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)PTR_DAT_0127c750)) || (piVar2 == (int *)0x0))
    goto LAB_0023d7e0;
    unaff_r4 = 0;
    unaff_r6 = UnityEngine.GameObject::get_transform(piVar2,0);
    uStack_38 = 0;
    uStack_3c = 0;
    uStack_34 = 0;
    uStack_5c = 0;
    UnityEngine.Vector3::_ctor(&uStack_3c,0x461c4000,0x469c4000,0x469c4000);
    if (unaff_r6 == 0) goto LAB_0023d7e0;
    puVar5 = &uStack_3c;
    break;
  case 4:
    piVar2 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127f634,0);
    piVar6 = (int *)0x0;
    if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
      piVar6 = piVar2;
    }
    piVar2 = (int *)UnityEngine.Object::Instantiate(0,piVar6,0);
    if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)PTR_DAT_0127c750)) || (piVar2 == (int *)0x0))
    goto LAB_0023d7e0;
    unaff_r4 = 0;
    unaff_r6 = UnityEngine.GameObject::get_transform(piVar2,0);
    uStack_44 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_5c = 0;
    UnityEngine.Vector3::_ctor(&uStack_48,0x461c4000,0x469c4000,0x469c4000);
    if (unaff_r6 == 0) goto LAB_0023d7e0;
    puVar5 = &uStack_48;
    break;
  case 5:
    piVar2 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127f638,0);
    piVar6 = (int *)0x0;
    if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
      piVar6 = piVar2;
    }
    piVar2 = (int *)UnityEngine.Object::Instantiate(0,piVar6,0);
    if (((piVar2 == (int *)0x0) || (*piVar2 != *(int *)PTR_DAT_0127c750)) || (piVar2 == (int *)0x0))
    goto LAB_0023d7e0;
    unaff_r4 = 0;
    unaff_r6 = UnityEngine.GameObject::get_transform(piVar2,0);
    uStack_50 = 0;
    uStack_54 = 0;
    uStack_4c = 0;
    uStack_5c = 0;
    UnityEngine.Vector3::_ctor(&uStack_54,0x461c4000,0x469c4000,0x469c4000);
    if (unaff_r6 == 0) goto LAB_0023d7e0;
    puVar5 = &uStack_54;
    break;
  default:
    piVar6 = (int *)0x0;
    goto LAB_0023d73e;
  }
  unaff_r4 = 0;
  uStack_5c = 0;
  UnityEngine.Transform::set_position(unaff_r6,*puVar5,puVar5[1],puVar5[2]);
  piVar6 = piVar2;
LAB_0023d73e:
  iVar3 = UnityEngine.Object::op_Equality(0,piVar6,0,0);
  if (iVar3 == 1) {
    uStack_58 = param_2;
    uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b4,&uStack_58);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar1 = 0;
    uStack_5c = 0;
    uVar4 = System.String::Concat
                      (0,*(undefined4 *)PTR_DAT_0127f63c,uVar4,*(undefined4 *)PTR_DAT_0127c8ec);
    UnityEngine.Debug::LogError(0,uVar4,0);
  }
  else {
    piVar2 = (int *)0x0;
    if (piVar6 == (int *)0x0) {
LAB_0023d7e0:
      uVar7 = func_0x00e899f0();
      iVar3 = (int)uVar7;
      uStack_60 = 0x23d7e5;
      uStack_74 = param_2;
      uStack_70 = unaff_r4;
      piStack_6c = piVar2;
      iStack_68 = unaff_r6;
      iStack_64 = (int)register0x00000054 + -8;
      if (*(int *)(iVar3 + 0x14) != 0) {
        func_0x00e97d5c(&uStack_7c,0x16);
        (*(code *)*puStack_78)(uStack_7c,(int)((ulonglong)uVar7 >> 0x20));
        if (*(int *)(iVar3 + 0x20) != 0) {
          func_0x00e97d5c(&uStack_7c,0x16);
          (*(code *)*puStack_78)(uStack_7c,extraout_r2);
          if (*(int *)(iVar3 + 0x24) != 0) {
            func_0x00e97d5c(&uStack_7c,0x16);
            uVar1 = (*(code *)*puStack_78)(uStack_7c,extraout_r3);
            return uVar1;
          }
        }
      }
      func_0x00e899f0();
      uVar1 = LoadUI();
      return uVar1;
    }
    uVar1 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (piVar6,*(undefined4 *)PTR_DAT_0127f398);
  }
  return uVar1;
}



// void GameUIManager__LoadUI (GameUIManager_o* __this, int32_t status, GameUIBundle_o* bundle, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x2397e4

void GameUIManager::LoadUI(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x00e97d5c(&uStack_20,0x16);
    (*(code *)*puStack_1c)(uStack_20,param_2);
    if (*(int *)(param_1 + 0x20) != 0) {
      func_0x00e97d5c(&uStack_20,0x16);
      (*(code *)*puStack_1c)(uStack_20,param_3);
      if (*(int *)(param_1 + 0x24) != 0) {
        func_0x00e97d5c(&uStack_20,0x16);
        (*(code *)*puStack_1c)(uStack_20,param_4);
        return;
      }
    }
  }
  func_0x00e899f0();
  LoadUI();
  return;
}



// void GameUIManager__LoadUI (GameUIManager_o* __this, int32_t status, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x239844

void GameUIManager::LoadUI(void)

{
  LoadUI();
  return;
}



// void GameUIManager__LoadUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x239854

void GameUIManager::LoadUI(undefined4 param_1,undefined4 param_2)

{
  LoadUI(param_1,param_2,0,0);
  return;
}



// void GameUIManager__LoadUI (GameUIManager_o* __this, int32_t status, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x239868

void GameUIManager::LoadUI(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  LoadUI(param_1,param_2,0,param_3);
  return;
}



// void GameUIManager__RemoveUI (GameUIManager_o* __this, GameUI_o* gameUI, const MethodInfo* method);
// RVA 0x23987c

void GameUIManager::RemoveUI(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    uVar3 = func_0x00e899f0();
  }
  iVar1 = (int)uVar3;
  uVar2 = *(undefined4 *)((int)((ulonglong)uVar3 >> 0x20) + 0x10);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
    if (*(int *)(iVar1 + 0x18) != 0) break;
    iVar1 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x23b53f;
    *(undefined4 **)((int)register0x00000054 + -0x1c) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x24) = uVar2;
    if (cRam0141ea2c == '\x01') {
      uVar2 = *(undefined4 *)PTR_DAT_0127f640;
    }
    else {
      uVar2 = func_0x00e8f1d0(0x542);
      *(undefined4 *)PTR_DAT_0127f640 = uVar2;
      cRam0141ea2c = '\x01';
    }
    UnityEngine.Debug::Log(0,uVar2,0);
    RemoveUI(iVar1,1);
    uVar2 = 2;
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x18);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  }
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x14),0x16);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x10))
            (*(undefined4 *)((int)register0x00000054 + -0x14),uVar2);
  return;
}



// void GameUIManager__HideUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x239894

undefined4 GameUIManager::HideUI(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_4c;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_14,0x16);
    uVar1 = (*(code *)*puStack_10)(uStack_14,param_2);
    return uVar1;
  }
  uVar3 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uStack_24 = param_2;
  if (*(int *)((int)uVar3 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_2c,0x13);
    iVar2 = (*(code *)*puStack_28)(uStack_2c,uVar1);
    if (iVar2 == 1) {
      if (*(int *)((int)uVar3 + 0x10) == 0) goto LAB_0023d8fe;
      func_0x00e97d5c(&uStack_2c,0x14);
      uVar1 = (*(code *)*puStack_28)(uStack_2c,uVar1);
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
LAB_0023d8fe:
  uVar3 = func_0x00e899f0();
  if (cRam0141ea24 == '\0') {
    uVar1 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar1;
    uVar1 = func_0x00e8e7f8(0x424);
    *(undefined4 *)PTR_DAT_0127f3b8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x515);
    *(undefined4 *)PTR_DAT_0127f22c = uVar1;
    uVar1 = func_0x00e8f1d0(0x514);
    *(undefined4 *)PTR_DAT_0127f228 = uVar1;
    uVar1 = func_0x00e8f1d0(0x513);
    *(undefined4 *)PTR_DAT_0127f224 = uVar1;
    cRam0141ea24 = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  GameUIBundle::_ctor();
  uStack_4c = (int)((ulonglong)uVar3 >> 0x20);
  uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b8,&uStack_4c);
  if (iVar2 != 0) {
    GameUIBundle::Add(iVar2,*(undefined4 *)PTR_DAT_0127f22c);
    GameUIBundle::Add(iVar2,*(undefined4 *)PTR_DAT_0127f228,extraout_r2);
    GameUIBundle::Add(iVar2,*(undefined4 *)PTR_DAT_0127f224,extraout_r3);
    uVar1 = LoadUI((int)uVar3,1,iVar2,0);
    return uVar1;
  }
  uVar3 = func_0x00e899f0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
  if (cRam0141ea28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar1;
    uVar1 = func_0x00e8f1d0(0x534);
    *(undefined4 *)PTR_DAT_0127f608 = uVar1;
    uVar1 = func_0x00e8f1d0(0x533);
    *(undefined4 *)PTR_DAT_0127f604 = uVar1;
    cRam0141ea28 = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  GameUIBundle::_ctor();
  if (iVar2 == 0) {
    uVar1 = func_0x00e899f0();
    uVar1 = LoadUI(uVar1,4,0,0);
    return uVar1;
  }
  GameUIBundle::Add(iVar2,*(undefined4 *)PTR_DAT_0127f608,(int)((ulonglong)uVar3 >> 0x20));
  GameUIBundle::Add(iVar2,*(undefined4 *)PTR_DAT_0127f604,extraout_r2_00);
  uVar1 = LoadUI((int)uVar3,2,iVar2,0);
  return uVar1;
}



// GameUI_o* GameUIManager__GetGameUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x2398bc

undefined4 GameUIManager::GetGameUI(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_18,0x13);
    iVar1 = (*(code *)*puStack_14)(uStack_18,param_2);
    if (iVar1 == 1) {
      if (*(int *)(param_1 + 0x10) == 0) goto LAB_0023d8fe;
      func_0x00e97d5c(&uStack_18,0x14);
      uVar2 = (*(code *)*puStack_14)(uStack_18,param_2);
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
LAB_0023d8fe:
  uVar3 = func_0x00e899f0();
  if (cRam0141ea24 == '\0') {
    uVar2 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar2;
    uVar2 = func_0x00e8e7f8(0x424);
    *(undefined4 *)PTR_DAT_0127f3b8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x515);
    *(undefined4 *)PTR_DAT_0127f22c = uVar2;
    uVar2 = func_0x00e8f1d0(0x514);
    *(undefined4 *)PTR_DAT_0127f228 = uVar2;
    uVar2 = func_0x00e8f1d0(0x513);
    *(undefined4 *)PTR_DAT_0127f224 = uVar2;
    cRam0141ea24 = '\x01';
  }
  iVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  GameUIBundle::_ctor();
  uStack_38 = (int)((ulonglong)uVar3 >> 0x20);
  uVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b8,&uStack_38);
  if (iVar1 != 0) {
    GameUIBundle::Add(iVar1,*(undefined4 *)PTR_DAT_0127f22c);
    GameUIBundle::Add(iVar1,*(undefined4 *)PTR_DAT_0127f228,extraout_r2);
    GameUIBundle::Add(iVar1,*(undefined4 *)PTR_DAT_0127f224,extraout_r3);
    uVar2 = LoadUI((int)uVar3,1,iVar1,0);
    return uVar2;
  }
  uVar3 = func_0x00e899f0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
  if (cRam0141ea28 == '\0') {
    uVar2 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar2;
    uVar2 = func_0x00e8f1d0(0x534);
    *(undefined4 *)PTR_DAT_0127f608 = uVar2;
    uVar2 = func_0x00e8f1d0(0x533);
    *(undefined4 *)PTR_DAT_0127f604 = uVar2;
    cRam0141ea28 = '\x01';
  }
  iVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  GameUIBundle::_ctor();
  if (iVar1 == 0) {
    uVar2 = func_0x00e899f0();
    uVar2 = LoadUI(uVar2,4,0,0);
    return uVar2;
  }
  GameUIBundle::Add(iVar1,*(undefined4 *)PTR_DAT_0127f608,(int)((ulonglong)uVar3 >> 0x20));
  GameUIBundle::Add(iVar1,*(undefined4 *)PTR_DAT_0127f604,extraout_r2_00);
  uVar2 = LoadUI((int)uVar3,2,iVar1,0);
  return uVar2;
}



// void GameUIManager__LoadHUD (GameUIManager_o* __this, int32_t hudType, UIStateManager_o* uiStateManager, IExitRoom_o* exitroom, const MethodInfo* method);
// RVA 0x239904

void GameUIManager::LoadHUD
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined8 uVar3;
  undefined4 uStack_20;
  
  if (cRam0141ea24 == '\0') {
    uVar1 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar1;
    uVar1 = func_0x00e8e7f8(0x424);
    *(undefined4 *)PTR_DAT_0127f3b8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x515);
    *(undefined4 *)PTR_DAT_0127f22c = uVar1;
    uVar1 = func_0x00e8f1d0(0x514);
    *(undefined4 *)PTR_DAT_0127f228 = uVar1;
    uVar1 = func_0x00e8f1d0(0x513);
    *(undefined4 *)PTR_DAT_0127f224 = uVar1;
    cRam0141ea24 = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  GameUIBundle::_ctor();
  uStack_20 = param_2;
  uVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b8,&uStack_20);
  if (iVar2 != 0) {
    GameUIBundle::Add(iVar2,*(undefined4 *)PTR_DAT_0127f22c);
    GameUIBundle::Add(iVar2,*(undefined4 *)PTR_DAT_0127f228,param_3);
    GameUIBundle::Add(iVar2,*(undefined4 *)PTR_DAT_0127f224,param_4);
    LoadUI(param_1,1,iVar2,0);
    return;
  }
  uVar3 = func_0x00e899f0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  if (cRam0141ea28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar1;
    uVar1 = func_0x00e8f1d0(0x534);
    *(undefined4 *)PTR_DAT_0127f608 = uVar1;
    uVar1 = func_0x00e8f1d0(0x533);
    *(undefined4 *)PTR_DAT_0127f604 = uVar1;
    cRam0141ea28 = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  GameUIBundle::_ctor();
  if (iVar2 == 0) {
    uVar1 = func_0x00e899f0();
    LoadUI(uVar1,4,0,0);
    return;
  }
  GameUIBundle::Add(iVar2,*(undefined4 *)PTR_DAT_0127f608,(int)((ulonglong)uVar3 >> 0x20));
  GameUIBundle::Add(iVar2,*(undefined4 *)PTR_DAT_0127f604,extraout_r2);
  LoadUI((int)uVar3,2,iVar2,0);
  return;
}



// void GameUIManager__LoadHUDPause (GameUIManager_o* __this, UIStateManager_o* uiStateManager, IUIPause_o* uipause, const MethodInfo* method);
// RVA 0x239a20

void GameUIManager::LoadHUDPause(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141ea28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar1;
    uVar1 = func_0x00e8f1d0(0x534);
    *(undefined4 *)PTR_DAT_0127f608 = uVar1;
    uVar1 = func_0x00e8f1d0(0x533);
    *(undefined4 *)PTR_DAT_0127f604 = uVar1;
    cRam0141ea28 = '\x01';
  }
  iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  GameUIBundle::_ctor();
  if (iVar2 == 0) {
    uVar1 = func_0x00e899f0();
    LoadUI(uVar1,4,0,0);
    return;
  }
  GameUIBundle::Add(iVar2,*(undefined4 *)PTR_DAT_0127f608,param_2);
  GameUIBundle::Add(iVar2,*(undefined4 *)PTR_DAT_0127f604,param_3);
  LoadUI(param_1,2,iVar2,0);
  return;
}



// void GameUIManager__LoadCallOfArena (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x239ae4

void GameUIManager::LoadCallOfArena(undefined4 param_1)

{
  LoadUI(param_1,4,0,0);
  return;
}



// void GameUIManager__LoadStarWarFire_Two (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x239af8

void GameUIManager::LoadStarWarFire_Two(undefined4 param_1)

{
  LoadUI(param_1,5,0,0);
  return;
}



