// GameUIManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// GameUIManager_o* GameUIManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x237250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameUIManager * GameUIManager::GetInstance(void *__this,void *method)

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
  return (GameUIManager *)**(undefined4 **)(iVar1 + 0x50);
}



// void GameUIManager__LoadBountyHunter (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x2372b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadBountyHunter(GameUIManager *__this,void *method)

{
  void *in_stack_fffffff4;
  
  LoadUI(__this,3,(GameUIBundle *)0x0,(void *)0x0,in_stack_fffffff4);
  return;
}



// void GameUIManager__RemoveUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x237518

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::RemoveUI(GameUIManager *__this,int status,void *method)

{
  void *message;
  void *method_00;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(int *)((int)register0x00000054 + -0xc) = unaff_r4;
    if (__this->mRemovedStatusList != (void *)0x0) break;
    __this = (GameUIManager *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x23b53f;
    *(undefined4 **)((int)register0x00000054 + -0x1c) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x24) = status;
    if (cRam0141ea2c == '\x01') {
      message = *(void **)PTR_DAT_0127f640;
    }
    else {
      message = (void *)func_0x00e8f1d0(0x542);
      *(void **)PTR_DAT_0127f640 = message;
      cRam0141ea2c = '\x01';
    }
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    RemoveUI(__this,1,method_00);
    status = 2;
    unaff_r4 = *(int *)((int)register0x00000054 + -0x24);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x18);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  }
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x14),0x16);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x10))
            (*(undefined4 *)((int)register0x00000054 + -0x14),status);
  return;
}



// void GameUIManager__RemoveAll (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x237540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::RemoveAll(GameUIManager *__this,void *method)

{
  void *message;
  void *method_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(method,__this);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
    puVar1 = (undefined4 *)((int)register0x00000054 + -0xc);
    *puVar1 = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    if (cRam0141ea2c == '\x01') {
      message = *(void **)PTR_DAT_0127f640;
    }
    else {
      message = (void *)func_0x00e8f1d0(0x542,(int)((ulonglong)uVar2 >> 0x20));
      *(void **)PTR_DAT_0127f640 = message;
      cRam0141ea2c = '\x01';
    }
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    RemoveUI((GameUIManager *)uVar2,1,method_00);
    unaff_r4 = 2;
    unaff_r5 = *puVar1;
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    unaff_r7 = (undefined4 *)((int)register0x00000054 + -8);
    *unaff_r7 = *(undefined4 *)((int)register0x00000054 + -8);
    *puVar1 = *(undefined4 *)((int)register0x00000054 + -0x10);
    if (((GameUIManager *)uVar2)->mRemovedStatusList != (void *)0x0) break;
    unaff_lr = 0x23b53f;
    uVar2 = func_0x00e899f0();
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  }
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x14),0x16);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x10))
            (*(undefined4 *)((int)register0x00000054 + -0x14),2);
  return;
}



// void GameUIManager__HideUI (GameUIManager_o* __this, GameUI_o* gameUI, const MethodInfo* method);
// RVA 0x2375a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::HideUI(GameUIManager *__this,GameUI *gameUI,void *method)

{
  int iVar1;
  GameUIBundle *pGVar2;
  void *value;
  GameUIManager *__this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  void *value_00;
  void *value_01;
  void *value_02;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined8 uVar5;
  undefined8 uVar6;
  void *in_stack_ffffff88;
  void *in_stack_ffffff94;
  void *in_stack_ffffffb0;
  undefined4 uStack_4c;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  uVar5 = CONCAT44(gameUI,__this);
  if (gameUI == (GameUI *)0x0) {
    uVar5 = func_0x00e899f0();
  }
  uVar3 = *(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) + 0x10);
  if (*(int *)((int)uVar5 + 0x1c) != 0) {
    func_0x00e97d5c(&uStack_14,0x16);
    (*(code *)*puStack_10)(uStack_14,uVar3);
    return;
  }
  uVar5 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uStack_24 = uVar3;
  if (*(int *)((int)uVar5 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_2c,0x13);
    iVar1 = (*(code *)*puStack_28)(uStack_2c,uVar4);
    if (iVar1 == 1) {
      if (*(int *)((int)uVar5 + 0x10) == 0) goto LAB_0023d8fe;
      func_0x00e97d5c(&uStack_2c,0x14);
      (*(code *)*puStack_28)(uStack_2c,uVar4);
    }
    return;
  }
LAB_0023d8fe:
  uVar5 = func_0x00e899f0();
  if (cRam0141ea24 == '\0') {
    uVar3 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x424);
    *(undefined4 *)PTR_DAT_0127f3b8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x515);
    *(undefined4 *)PTR_DAT_0127f22c = uVar3;
    uVar3 = func_0x00e8f1d0(0x514);
    *(undefined4 *)PTR_DAT_0127f228 = uVar3;
    uVar3 = func_0x00e8f1d0(0x513);
    *(undefined4 *)PTR_DAT_0127f224 = uVar3;
    cRam0141ea24 = '\x01';
  }
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  pGVar2 = (GameUIBundle *)uVar6;
  GameUIBundle::_ctor(pGVar2,(void *)((ulonglong)uVar6 >> 0x20));
  uStack_4c = (int)((ulonglong)uVar5 >> 0x20);
  value = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b8,&uStack_4c);
  if (pGVar2 != (GameUIBundle *)0x0) {
    GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f22c,value,method_00);
    GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f228,value_00,method_01);
    GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f224,value_02,method_02);
    LoadUI((GameUIManager *)uVar5,1,pGVar2,(void *)0x0,in_stack_ffffffb0);
    return;
  }
  uVar5 = func_0x00e899f0();
  if (cRam0141ea28 == '\0') {
    uVar3 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar3;
    uVar3 = func_0x00e8f1d0(0x534);
    *(undefined4 *)PTR_DAT_0127f608 = uVar3;
    uVar3 = func_0x00e8f1d0(0x533);
    *(undefined4 *)PTR_DAT_0127f604 = uVar3;
    cRam0141ea28 = '\x01';
  }
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  pGVar2 = (GameUIBundle *)uVar6;
  GameUIBundle::_ctor(pGVar2,(void *)((ulonglong)uVar6 >> 0x20));
  if (pGVar2 == (GameUIBundle *)0x0) {
    __this_00 = (GameUIManager *)func_0x00e899f0();
    LoadUI(__this_00,4,(GameUIBundle *)0x0,(void *)0x0,in_stack_ffffff88);
    return;
  }
  GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f608,(void *)((ulonglong)uVar5 >> 0x20),
                    method_03);
  GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f604,value_01,method_04);
  LoadUI((GameUIManager *)uVar5,2,pGVar2,(void *)0x0,in_stack_ffffff94);
  return;
}



// void GameUIManager___ctor (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x238654

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::_ctor(GameUIManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  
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
    method = PTR_DAT_0127f438;
    *(undefined4 *)PTR_DAT_0127f438 = uVar3;
    cRam0141ea10 = '\x01';
  }
  puVar2 = PTR_DAT_0127f488;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f488,method);
  puVar1 = PTR_DAT_0127f430;
  System.Collections.Generic.List<GameUIStatus>::_ctor(pvVar4,*(void **)PTR_DAT_0127f430);
  __this->mNextStatusList = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<GameUIStatus>::_ctor(pvVar4,*(void **)puVar1);
  __this->mRemovedStatusList = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<GameUIStatus>::_ctor(pvVar4,*(void **)puVar1);
  __this->mHiddenStatusList = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f48c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f434);
  __this->mNextGameUIBundleList = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f490);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127f438);
  __this->mNextGameUIListenerList = pvVar4;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void GameUIManager___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2387bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::_cctor(void *__this,void *method)

{
  return;
}



// void GameUIManager__Awake (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x2387c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::Awake(GameUIManager *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *__this_00;
  UnityEngine_GameObject *pUVar5;
  
  if (cRam0141ea14 == '\0') {
    uVar3 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar3;
    uVar3 = func_0x00e8e7f8(0x421);
    *(undefined4 *)PTR_DAT_0127f294 = uVar3;
    uVar3 = func_0x00e8e864(0x80000223);
    *(undefined4 *)PTR_DAT_0127f28c = uVar3;
    cRam0141ea14 = '\x01';
  }
  puVar1 = PTR_DAT_0127edac;
  iVar4 = *(int *)PTR_DAT_0127edac;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar4 + 0x50),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f294);
    System.Collections.Generic.Dictionary<GameUIStatus,_object>::_ctor
              (__this_00,*(void **)PTR_DAT_0127f28c);
    __this->mUiDic = __this_00;
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar4 + 0x50) = __this;
    if (pcRam01424a78 == (code *)0x0) {
      pcRam01424a78 =
           (code *)func_0x00e8c184("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)",0,0);
    }
                    /* WARNING: Could not recover jumptable at 0x0051c2c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a78)(__this);
    return;
  }
  pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pcRam01424a64 == (code *)0x0) {
    pcRam01424a64 =
         (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a64)(pUVar5,0);
  return;
}



// void GameUIManager__Update (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x2388bc

/* WARNING: Removing unreachable block (ram,0x0023ceb2) */
/* WARNING: Removing unreachable block (ram,0x0023cc14) */
/* WARNING: Removing unreachable block (ram,0x0023d0a0) */
/* WARNING: Removing unreachable block (ram,0x0023d0a2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::Update(GameUIManager *__this,void *method)

{
  undefined1 *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Object *pUVar5;
  int iVar6;
  UnityEngine_Component *pUVar7;
  System_String *pSVar8;
  undefined4 *puVar9;
  UnityEngine_GameObject *obj;
  GameUIBundle *pGVar10;
  int iVar11;
  UnityEngine_Object *pUVar12;
  void *arg1;
  UnityEngine_Component *extraout_r1;
  GameUI *extraout_r1_00;
  void *method_00;
  undefined4 extraout_r1_01;
  void *method_01;
  void *method_02;
  undefined4 extraout_r2;
  GameUIBundle *bundle;
  undefined4 extraout_r3;
  GameUI *pGVar13;
  GameSubUI *pGVar14;
  GameUI *unaff_r6;
  GameUI *unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 __this_00;
  undefined8 extraout_var_00;
  float x;
  float x_00;
  float x_01;
  float x_02;
  float x_03;
  float y;
  float y_00;
  float y_01;
  float y_02;
  float y_03;
  float z;
  float z_00;
  float z_01;
  float z_02;
  float z_03;
  undefined8 uVar15;
  void *in_stack_fffffdc8;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  undefined4 uStack_224;
  GameUI *pGStack_220;
  UnityEngine_Object *pUStack_21c;
  GameUI *pGStack_218;
  undefined1 **ppuStack_214;
  undefined4 uStack_210;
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
  GameUI *pGStack_1c8;
  GameUI *pGStack_1c4;
  GameSubUI *pGStack_1c0;
  GameUI *pGStack_1bc;
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined1 auStack_1b0 [8];
  UnityEngine_Component *pUStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  int *piStack_198;
  undefined4 *puStack_194;
  GameUI *pGStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  void *pvStack_180;
  GameUI *pGStack_17c;
  void *pvStack_178;
  undefined4 uStack_174;
  void *pvStack_170;
  GameUI *pGStack_16c;
  void *pvStack_168;
  undefined4 uStack_164;
  void *pvStack_160;
  GameUI *pGStack_15c;
  void *pvStack_158;
  undefined4 *puStack_154;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  void *pvStack_148;
  GameUI *pGStack_144;
  void *pvStack_140;
  void *pvStack_13c;
  void *pvStack_138;
  GameUI *pGStack_134;
  void *pvStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  void *pvStack_120;
  void *pvStack_11c;
  GameUI *pGStack_118;
  void *pvStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  void *pvStack_108;
  GameUI *pGStack_104;
  void *pvStack_100;
  undefined4 uStack_fc;
  void *pvStack_f8;
  GameUI *pGStack_f4;
  void *pvStack_f0;
  GameSubUI GStack_ec;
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
  undefined1 auStack_a8 [52];
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141ea1c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_1b0;
  pGVar13 = (GameUI *)0x141ea1c;
  auStack_a8._44_4_ = PTR____gxx_personality_sj0_0127c070;
  auStack_a8._48_4_ = &UNK_0125b7a0;
  puStack_70 = &UNK_0023cfed;
  auStack_a8._8_4_ = __this;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_a8 + 0x14);
  if (cVar2 == '\0') {
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x422);
    *(undefined4 *)PTR_DAT_0127f35c = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x41c);
    unaff_r6 = (GameUI *)0x1;
    *(undefined4 *)PTR_DAT_0127f3b4 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x423);
    *(undefined4 *)PTR_DAT_0127f360 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000224);
    *(undefined4 *)PTR_DAT_0127f280 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000225);
    *(undefined4 *)PTR_DAT_0127f30c = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000226);
    *(undefined4 *)PTR_DAT_0127f3cc = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000227);
    *(undefined4 *)PTR_DAT_0127f3c8 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000228);
    *(undefined4 *)PTR_DAT_0127f2bc = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000229);
    *(undefined4 *)PTR_DAT_0127f3e8 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000022a);
    *(undefined4 *)PTR_DAT_0127f310 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8e864(0x8000022b);
    *(undefined4 *)PTR_DAT_0127f2c0 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x53a);
    *(undefined4 *)PTR_DAT_0127f620 = uVar4;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x53b);
    cRam0141ea1c = '\x01';
    *(undefined4 *)PTR_DAT_0127f624 = uVar4;
  }
  pvStack_108 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pGStack_104 = *(GameUI **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_100 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pGVar14 = &GStack_ec;
  uStack_d4 = 0;
  GStack_ec.klass = (void *)0x0;
  uStack_d8 = 0;
  uStack_dc = 0;
  uStack_fc = 0;
  uStack_10c = 0;
  pvStack_f8 = pvStack_108;
  pGStack_f4 = pGStack_104;
  pvStack_f0 = pvStack_100;
  GStack_ec.monitor = pvStack_108;
  GStack_ec.GameUI = pGStack_104;
  GStack_ec.mGameUIListener = pvStack_100;
  if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) {
LAB_0023d2fe:
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    func_0x00e899f0();
LAB_0023d308:
    auStack_a8._24_4_ = pGVar14;
    func_0x00e899f0();
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    func_0x00237844(uStack_1a0);
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    __Unwind_SjLj_Resume();
  }
  else {
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    System.Collections.Generic.Dictionary<GameUIStatus,_object>::GetEnumerator
              (&pvStack_120,*(void **)(auStack_a8._8_4_ + 0x10));
    GStack_ec.klass = pvStack_120;
    GStack_ec.monitor = pvStack_11c;
    GStack_ec.GameUI = pGStack_118;
    GStack_ec.mGameUIListener = pvStack_114;
    uStack_dc = uStack_110;
    puStack_188 = (undefined4 *)PTR_DAT_0127f2bc;
    puStack_18c = (undefined4 *)PTR_DAT_0127f30c;
    pGStack_190 = (GameUI *)PTR_DAT_0127f3cc;
    puStack_194 = (undefined4 *)PTR_DAT_0127f3c8;
    while( true ) {
      auStack_a8._24_4_ = (GameSubUI *)0x5;
      bVar3 = System.Collections.Generic.Dictionary.Enumerator<GameUIStatus,_object>::MoveNext
                        (&GStack_ec,(void *)*puStack_188);
      if (!bVar3) break;
      auStack_a8._24_4_ = (GameSubUI *)0x6;
      System.Collections.Generic.Dictionary.Enumerator<GameUIStatus,_object>::get_Current
                (&uStack_128,&GStack_ec);
      uStack_d4 = uStack_124;
      uStack_d8 = uStack_128;
      auStack_a8._24_4_ = (GameSubUI *)0x1;
      pUVar5 = System.Collections.Generic.KeyValuePair<GameUIStatus,_object>::get_Value
                         (&uStack_d8,pGStack_190->klass);
      auStack_a8._24_4_ = (GameSubUI *)0x2;
      bVar3 = UnityEngine.Object::op_Equality
                        ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        auStack_a8._24_4_ = (GameSubUI *)0x3;
        iVar6 = System.Collections.Generic.KeyValuePair<GameUIStatus,_object>::get_Key
                          (&uStack_d8,(void *)*puStack_194);
        auStack_a8._24_4_ = (GameSubUI *)0x4;
        RemoveUI((GameUIManager *)auStack_a8._8_4_,iVar6,(void *)0x4);
      }
    }
    pGVar13 = (GameUI *)0x55;
    uStack_1a0 = 0;
    pGVar14 = (GameSubUI *)0xffffffff;
    pvStack_13c = GStack_ec.klass;
    pvStack_138 = GStack_ec.monitor;
    pGStack_134 = GStack_ec.GameUI;
    pvStack_130 = GStack_ec.mGameUIListener;
    uStack_12c = uStack_dc;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f35c);
    if (iVar6 == 0) goto LAB_0023d308;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    func_0x00e97d9c(auStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_);
    unaff_r6 = (GameUI *)0x0;
    auStack_a8._12_4_ = unaff_r6;
    if (*(void **)(auStack_a8._8_4_ + 0x18) == (void *)0x0) goto LAB_0023d2fe;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    System.Collections.Generic.List<GameUIStatus>::GetEnumerator
              (&uStack_14c,*(void **)(auStack_a8._8_4_ + 0x18));
    uStack_fc = uStack_14c;
    pvStack_f8 = pvStack_148;
    pGStack_f4 = pGStack_144;
    pvStack_f0 = pvStack_140;
    puStack_18c = (undefined4 *)PTR_DAT_0127f2c0;
    pGStack_190 = (GameUI *)PTR_DAT_0127f310;
    puStack_194 = (undefined4 *)PTR_DAT_0127f3b4;
    piStack_198 = (int *)PTR_DAT_0127c380;
    puStack_19c = (undefined4 *)PTR_DAT_0127f620;
    puStack_1a4 = (undefined4 *)PTR_DAT_0127f624;
    while( true ) {
      auStack_a8._24_4_ = (GameSubUI *)0x1c;
      bVar3 = System.Collections.Generic.List.Enumerator<GameUIStatus>::MoveNext
                        (&uStack_fc,(void *)*puStack_18c);
      if (!bVar3) break;
      auStack_a8._24_4_ = (GameSubUI *)0x1d;
      puStack_188 = (undefined4 *)
                    System.Collections.Generic.List.Enumerator<GameUIStatus>::get_Current
                              (&uStack_fc,pGStack_190->klass);
      if (puStack_188 != (undefined4 *)0x0) {
        auStack_a8._24_4_ = (GameSubUI *)0x7;
        puStack_150 = puStack_188;
        pUVar7 = (UnityEngine_Component *)func_0x00e91990(*puStack_194,&puStack_150);
        if (((*(byte *)(*piStack_198 + 0xad) & 1) != 0) && (*(int *)(*piStack_198 + 0x60) == 0)) {
          auStack_a8._24_4_ = (GameSubUI *)0x8;
          pUStack_1a8 = pUVar7;
          func_0x00e97f1c();
          pUVar7 = pUStack_1a8;
        }
        auStack_a8._24_4_ = (GameSubUI *)0x9;
        pSVar8 = System.String::Concat((void *)0x0,(void *)*puStack_19c,pUVar7,(void *)0x0);
        auStack_a8._24_4_ = (GameSubUI *)0xa;
        UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
        if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) {
          auStack_a8._24_4_ = (GameSubUI *)0xb;
          func_0x00e899f0();
        }
        auStack_a8._24_4_ = (GameSubUI *)0xc;
        func_0x00e97d5c(&uStack_d0,0x13);
        auStack_a8._24_4_ = (GameSubUI *)0xd;
        iVar6 = (*(code *)*puStack_cc)(uStack_d0,puStack_188);
        if (iVar6 == 1) {
          if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) {
            auStack_a8._24_4_ = (GameSubUI *)0xe;
            func_0x00e899f0();
          }
          auStack_a8._24_4_ = (GameSubUI *)0xf;
          func_0x00e97d5c(&uStack_c8,0x14);
          auStack_a8._24_4_ = (GameSubUI *)0x10;
          pUStack_1a8 = (UnityEngine_Component *)(*(code *)*puStack_c4)(uStack_c8,puStack_188);
          if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) {
            auStack_a8._24_4_ = (GameSubUI *)0x11;
            func_0x00e899f0();
          }
          auStack_a8._24_4_ = (GameSubUI *)0x12;
          func_0x00e97d5c(&uStack_c0,0x26);
          auStack_a8._24_4_ = (GameSubUI *)0x13;
          (*(code *)*puStack_bc)(uStack_c0,puStack_188);
          auStack_a8._24_4_ = (GameSubUI *)0x14;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUStack_1a8,(UnityEngine_Object *)0x0
                             ,(void *)0x0);
          if (bVar3) {
            puStack_154 = puStack_188;
            auStack_a8._24_4_ = (GameSubUI *)0x15;
            puVar9 = (undefined4 *)func_0x00e91990(*puStack_194,&puStack_154);
            if (((*(byte *)(*piStack_198 + 0xad) & 1) != 0) && (*(int *)(*piStack_198 + 0x60) == 0))
            {
              auStack_a8._24_4_ = (GameSubUI *)0x16;
              puStack_188 = puVar9;
              func_0x00e97f1c();
              puVar9 = puStack_188;
            }
            auStack_a8._24_4_ = (GameSubUI *)0x17;
            pSVar8 = System.String::Concat((void *)0x0,(void *)*puStack_1a4,puVar9,(void *)0x0);
            auStack_a8._24_4_ = (GameSubUI *)0x18;
            UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
            pUVar7 = pUStack_1a8;
            if (pUStack_1a8 == (UnityEngine_Component *)0x0) {
              auStack_a8._24_4_ = (GameSubUI *)0x19;
              func_0x00e899f0();
              pUVar7 = extraout_r1;
            }
            auStack_a8._24_4_ = (GameSubUI *)0x1a;
            obj = UnityEngine.Component::get_gameObject(pUVar7,(void *)0x0);
            auStack_a8._24_4_ = (GameSubUI *)0x1b;
            UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)obj,(void *)0x0);
          }
        }
      }
    }
    pGVar13 = (GameUI *)0x100;
    pGVar14 = (GameSubUI *)0xffffffff;
    uStack_164 = uStack_fc;
    pvStack_160 = pvStack_f8;
    pGStack_15c = pGStack_f4;
    pvStack_158 = pvStack_f0;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f360);
    if (iVar6 == 0) goto LAB_0023d308;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    func_0x00e97d9c(auStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_);
    unaff_r6 = (GameUI *)0x0;
    auStack_a8._16_4_ = unaff_r6;
    if (*(void **)(auStack_a8._8_4_ + 0x18) == (void *)0x0) goto LAB_0023d2fe;
    pGVar13 = (GameUI *)0xffffffff;
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    func_0x00e97d5c(auStack_a8,0x17);
    auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
    (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_);
    if (*(void **)(auStack_a8._8_4_ + 0x1c) != (void *)0x0) {
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      System.Collections.Generic.List<GameUIStatus>::GetEnumerator
                (&uStack_174,*(void **)(auStack_a8._8_4_ + 0x1c));
      uStack_10c = uStack_174;
      pvStack_108 = pvStack_170;
      pGStack_104 = pGStack_16c;
      pvStack_100 = pvStack_168;
      puStack_188 = (undefined4 *)PTR_DAT_0127f2c0;
      puStack_18c = (undefined4 *)PTR_DAT_0127f310;
      while( true ) {
        auStack_a8._24_4_ = (GameSubUI *)0x27;
        bVar3 = System.Collections.Generic.List.Enumerator<GameUIStatus>::MoveNext
                          (&uStack_10c,(void *)*puStack_188);
        if (!bVar3) break;
        auStack_a8._24_4_ = (GameSubUI *)0x28;
        pGVar13 = (GameUI *)
                  System.Collections.Generic.List.Enumerator<GameUIStatus>::get_Current
                            (&uStack_10c,(void *)*puStack_18c);
        if (pGVar13 != (GameUI *)0x0) {
          pGStack_190 = pGVar13;
          if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) {
            auStack_a8._24_4_ = (GameSubUI *)0x1e;
            func_0x00e899f0();
          }
          auStack_a8._24_4_ = (GameSubUI *)0x1f;
          func_0x00e97d5c(&uStack_b8,0x13);
          unaff_r6 = pGStack_190;
          auStack_a8._24_4_ = (GameSubUI *)0x20;
          iVar6 = (*(code *)*puStack_b4)(uStack_b8,pGStack_190);
          if (iVar6 == 1) {
            if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) {
              auStack_a8._24_4_ = (GameSubUI *)0x21;
              func_0x00e899f0();
            }
            auStack_a8._24_4_ = (GameSubUI *)0x22;
            func_0x00e97d5c(&uStack_b0,0x14);
            unaff_r6 = pGStack_190;
            auStack_a8._24_4_ = (GameSubUI *)0x23;
            pGStack_190 = (GameUI *)(*(code *)*puStack_ac)(uStack_b0,pGStack_190);
            auStack_a8._24_4_ = (GameSubUI *)0x24;
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pGStack_190,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar3) {
              pGVar13 = pGStack_190;
              if (pGStack_190 == (GameUI *)0x0) {
                auStack_a8._24_4_ = (GameSubUI *)0x25;
                func_0x00e899f0();
                pGVar13 = extraout_r1_00;
              }
              if (pGVar13->mIsHide == false) {
                auStack_a8._24_4_ = (GameSubUI *)0x26;
                GameUI::Hide(pGVar13,pGVar13);
              }
            }
          }
        }
      }
      pGVar13 = (GameUI *)0x18c;
      pGVar14 = (GameSubUI *)0xffffffff;
      uStack_184 = uStack_10c;
      pvStack_180 = pvStack_108;
      pGStack_17c = pGStack_104;
      pvStack_178 = pvStack_100;
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f360);
      if (iVar6 == 0) goto LAB_0023d308;
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      func_0x00e97d9c(auStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_);
      if (*(void **)(auStack_a8._8_4_ + 0x1c) == (void *)0x0) goto LAB_0023d2fe;
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      func_0x00e97d5c(auStack_a8,0x17);
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_);
      if (*(void **)(auStack_a8._8_4_ + 0x14) != (void *)0x0) {
        unaff_r8 = (GameUI *)auStack_a8;
        pGVar14 = (GameSubUI *)0x0;
        do {
          unaff_r6 = (GameUI *)0xffffffff;
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x14);
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          iVar6 = (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_);
          if (*(void **)(auStack_a8._8_4_ + 0x14) == (void *)0x0) goto LAB_0023d2fe;
          if (iVar6 <= (int)pGVar14) goto LAB_0023d2aa;
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x1f);
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          iVar6 = (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,pGVar14);
          if (*(void **)(auStack_a8._8_4_ + 0x20) == (void *)0x0) goto LAB_0023d2fe;
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x1f);
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          pGVar10 = (GameUIBundle *)(**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,pGVar14);
          if (*(void **)(auStack_a8._8_4_ + 0x24) == (void *)0x0) goto LAB_0023d2fe;
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x1f);
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          pGVar13 = (GameUI *)(**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,pGVar14);
          if (*(void **)(auStack_a8._8_4_ + 0x14) == (void *)0x0) goto LAB_0023d2fe;
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          func_0x00e97d5c(unaff_r8,0x1f);
          auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
          iVar11 = (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,pGVar14);
          if (iVar11 != 0) {
            if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) goto LAB_0023d2fe;
            auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
            func_0x00e97d5c(unaff_r8,0x13);
            auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
            iVar11 = (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,iVar6);
            if (iVar11 == 1) {
              if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) goto LAB_0023d2fe;
              auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
              func_0x00e97d5c(unaff_r8,0x14);
              auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
              pGVar13 = (GameUI *)(**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,iVar6);
              auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
              bVar3 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pGVar13,(UnityEngine_Object *)0x0
                                 ,(void *)0x0);
              if (bVar3) {
                if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) goto LAB_0023d2fe;
                auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
                func_0x00e97d5c(unaff_r8,0x26);
                auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
                (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,iVar6);
                if (pGVar13 == (GameUI *)0x0) goto LAB_0023d2fe;
                pGVar13->mGameUIBundle = pGVar10;
                if (pGVar13->mIsHide != false) {
                  auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
                  GameUI::Show(pGVar13,method_00);
                }
                if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) goto LAB_0023d2fe;
                auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
                func_0x00e97d5c(unaff_r8,0x12);
                auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
                (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,iVar6,pGVar13);
              }
            }
            else {
              auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
              unaff_r6 = CreateUI((GameUIManager *)0xffffffff,iVar6,method_01);
              if (unaff_r6 == (GameUI *)0x0) goto LAB_0023d2fe;
              unaff_r6->mIsRemoveSubUI = false;
              unaff_r6->mUIStatus = iVar6;
              auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
              GameUI::SetListener(unaff_r6,pGVar13,method_02);
              unaff_r6->mGameUIBundle = pGVar10;
              if (*(void **)(auStack_a8._8_4_ + 0x10) == (void *)0x0) goto LAB_0023d2fe;
              auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
              func_0x00e97d5c(unaff_r8,0x12);
              auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
              (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_,iVar6,unaff_r6);
              pGVar13 = unaff_r8;
            }
          }
          pGVar14 = (GameSubUI *)((int)&pGVar14->klass + 1);
        } while (*(void **)(auStack_a8._8_4_ + 0x14) != (void *)0x0);
      }
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      func_0x00e899f0();
LAB_0023d2aa:
      unaff_r6 = (GameUI *)0xffffffff;
      pGVar13 = (GameUI *)0xffffffff;
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      func_0x00e97d5c(auStack_a8,0x17);
      auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
      (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_);
      if (*(void **)(auStack_a8._8_4_ + 0x20) != (void *)0x0) {
        auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
        func_0x00e97d5c(auStack_a8,0x17);
        auStack_a8._24_4_ = (GameSubUI *)0xffffffff;
        (**(code **)auStack_a8._4_4_)(auStack_a8._0_4_);
        __Unwind_SjLj_Unregister(auStack_a8 + 0x14);
        return;
      }
    }
  }
  auStack_a8._24_4_ = pGVar13;
  __this_00.x = (float)func_0x00e899f0();
  __this_00.y = (float)(int)extraout_var;
  __this_00.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  coprocessor_function(1,10,0,in_cr0,in_cr8,in_cr1);
  uStack_1b4 = 0x23d32b;
  pGStack_1c8 = unaff_r8;
  pGStack_1c4 = pGVar13;
  pGStack_1c0 = pGVar14;
  pGStack_1bc = unaff_r6;
  puStack_1b8 = puVar1;
  if (cRam0141ea20 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x41c);
    unaff_r6 = (GameUI *)0x1;
    *(undefined4 *)PTR_DAT_0127f3b4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e864(0x8000022c);
    *(undefined4 *)PTR_DAT_0127f398 = uVar4;
    uVar4 = func_0x00e8f1d0(0x53c);
    *(undefined4 *)PTR_DAT_0127f628 = uVar4;
    uVar4 = func_0x00e8f1d0(0x53d);
    *(undefined4 *)PTR_DAT_0127f62c = uVar4;
    uVar4 = func_0x00e8f1d0(0x53e);
    *(undefined4 *)PTR_DAT_0127f630 = uVar4;
    uVar4 = func_0x00e8f1d0(0x53f);
    *(undefined4 *)PTR_DAT_0127f634 = uVar4;
    uVar4 = func_0x00e8f1d0(0x540);
    *(undefined4 *)PTR_DAT_0127f638 = uVar4;
    uVar4 = func_0x00e8f1d0(0x541);
    *(undefined4 *)PTR_DAT_0127f63c = uVar4;
    uVar4 = func_0x00e8f1d0(0x7b);
    __this_00.y = (float)(int)extraout_var_00;
    __this_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    __this_00.x = extraout_s0;
    cRam0141ea20 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8ec = uVar4;
  }
  switch(extraout_r1_01) {
  case 1:
    pUVar12 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f628,(void *)0x0);
    pUVar5 = (UnityEngine_Object *)0x0;
    if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar5 = pUVar12;
    }
    pUVar12 = UnityEngine.Object::Instantiate((void *)0x0,pUVar5,(void *)0x0);
    if (((pUVar12 == (UnityEngine_Object *)0x0) || (pUVar12->klass != *(void **)PTR_DAT_0127c750))
       || (pUVar12 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    pGVar13 = (GameUI *)0x0;
    unaff_r6 = (GameUI *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar12,(void *)0x0);
    uStack_1d0 = 0;
    uStack_1d4 = 0;
    uStack_1cc = 0;
    UnityEngine.Vector3::_ctor(__this_00,x,y,z,&uStack_1d4);
    if (unaff_r6 == (GameUI *)0x0) goto LAB_0023d7e0;
    puVar9 = &uStack_1d4;
    break;
  case 2:
    pUVar12 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f62c,(void *)0x0);
    pUVar5 = (UnityEngine_Object *)0x0;
    if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar5 = pUVar12;
    }
    pUVar12 = UnityEngine.Object::Instantiate((void *)0x0,pUVar5,(void *)0x0);
    if (((pUVar12 == (UnityEngine_Object *)0x0) || (pUVar12->klass != *(void **)PTR_DAT_0127c750))
       || (pUVar12 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    pGVar13 = (GameUI *)0x0;
    unaff_r6 = (GameUI *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar12,(void *)0x0);
    uStack_1dc = 0;
    uStack_1e0 = 0;
    uStack_1d8 = 0;
    UnityEngine.Vector3::_ctor(__this_00,x_00,y_00,z_00,&uStack_1e0);
    if (unaff_r6 == (GameUI *)0x0) goto LAB_0023d7e0;
    puVar9 = &uStack_1e0;
    break;
  case 3:
    pUVar12 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f630,(void *)0x0);
    pUVar5 = (UnityEngine_Object *)0x0;
    if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar5 = pUVar12;
    }
    pUVar12 = UnityEngine.Object::Instantiate((void *)0x0,pUVar5,(void *)0x0);
    if (((pUVar12 == (UnityEngine_Object *)0x0) || (pUVar12->klass != *(void **)PTR_DAT_0127c750))
       || (pUVar12 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    pGVar13 = (GameUI *)0x0;
    unaff_r6 = (GameUI *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar12,(void *)0x0);
    uStack_1e8 = 0;
    uStack_1ec = 0;
    uStack_1e4 = 0;
    UnityEngine.Vector3::_ctor(__this_00,x_01,y_01,z_01,&uStack_1ec);
    if (unaff_r6 == (GameUI *)0x0) goto LAB_0023d7e0;
    puVar9 = &uStack_1ec;
    break;
  case 4:
    pUVar12 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f634,(void *)0x0);
    pUVar5 = (UnityEngine_Object *)0x0;
    if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar5 = pUVar12;
    }
    pUVar12 = UnityEngine.Object::Instantiate((void *)0x0,pUVar5,(void *)0x0);
    if (((pUVar12 == (UnityEngine_Object *)0x0) || (pUVar12->klass != *(void **)PTR_DAT_0127c750))
       || (pUVar12 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    pGVar13 = (GameUI *)0x0;
    unaff_r6 = (GameUI *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar12,(void *)0x0);
    uStack_1f4 = 0;
    uStack_1f8 = 0;
    uStack_1f0 = 0;
    UnityEngine.Vector3::_ctor(__this_00,x_02,y_02,z_02,&uStack_1f8);
    if (unaff_r6 == (GameUI *)0x0) goto LAB_0023d7e0;
    puVar9 = &uStack_1f8;
    break;
  case 5:
    pUVar12 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127f638,(void *)0x0);
    pUVar5 = (UnityEngine_Object *)0x0;
    if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar5 = pUVar12;
    }
    pUVar12 = UnityEngine.Object::Instantiate((void *)0x0,pUVar5,(void *)0x0);
    if (((pUVar12 == (UnityEngine_Object *)0x0) || (pUVar12->klass != *(void **)PTR_DAT_0127c750))
       || (pUVar12 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    pGVar13 = (GameUI *)0x0;
    unaff_r6 = (GameUI *)
               UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar12,(void *)0x0);
    uStack_200 = 0;
    uStack_204 = 0;
    uStack_1fc = 0;
    UnityEngine.Vector3::_ctor(__this_00,x_03,y_03,z_03,&uStack_204);
    if (unaff_r6 == (GameUI *)0x0) goto LAB_0023d7e0;
    puVar9 = &uStack_204;
    break;
  default:
    pUVar5 = (UnityEngine_Object *)0x0;
    goto LAB_0023d73e;
  }
  pGVar13 = (GameUI *)0x0;
  UnityEngine.Transform::set_position((UnityEngine_Transform *)unaff_r6,__this_00,(void *)*puVar9);
  pUVar5 = pUVar12;
LAB_0023d73e:
  bVar3 = UnityEngine.Object::op_Equality((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    uStack_208 = extraout_r1_01;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b4,&uStack_208);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Concat
                       ((void *)0x0,*(void **)PTR_DAT_0127f63c,arg1,*(void **)PTR_DAT_0127c8ec,
                        (void *)0x0);
    UnityEngine.Debug::LogError((void *)0x0,pSVar8,(void *)0x0);
  }
  else {
    pUVar12 = (UnityEngine_Object *)0x0;
    if (pUVar5 == (UnityEngine_Object *)0x0) {
LAB_0023d7e0:
      uVar15 = func_0x00e899f0();
      iVar6 = (int)uVar15;
      uStack_210 = 0x23d7e5;
      uStack_224 = extraout_r1_01;
      pGStack_220 = pGVar13;
      pUStack_21c = pUVar12;
      pGStack_218 = unaff_r6;
      ppuStack_214 = &puStack_1b8;
      if (*(int *)(iVar6 + 0x14) != 0) {
        func_0x00e97d5c(&uStack_22c,0x16);
        (*(code *)*puStack_228)(uStack_22c,(int)((ulonglong)uVar15 >> 0x20));
        if (*(int *)(iVar6 + 0x20) != 0) {
          func_0x00e97d5c(&uStack_22c,0x16);
          (*(code *)*puStack_228)(uStack_22c,extraout_r2);
          if (*(int *)(iVar6 + 0x24) != 0) {
            func_0x00e97d5c(&uStack_22c,0x16);
            (*(code *)*puStack_228)(uStack_22c,extraout_r3);
            return;
          }
        }
      }
      uVar15 = func_0x00e899f0();
      LoadUI((GameUIManager *)uVar15,(int)((ulonglong)uVar15 >> 0x20),bundle,(void *)0x0,
             in_stack_fffffdc8);
      return;
    }
    UnityEngine.GameObject::GetComponent<SpriteRenderer>
              ((UnityEngine_GameObject *)pUVar5,*(void **)PTR_DAT_0127f398);
  }
  return;
}



// GameUI_o* GameUIManager__CreateUI (GameUIManager_o* __this, int32_t gameUIStatus, const MethodInfo* method);
// RVA 0x239334

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameUI * GameUIManager::CreateUI(GameUIManager *__this,int gameUIStatus,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Object *pUVar3;
  void *arg1;
  System_String *message;
  int iVar4;
  GameUI *extraout_r0;
  undefined4 extraout_r2;
  GameUIBundle *bundle;
  int *piVar5;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  UnityEngine_Object *pUVar6;
  GameUI *pGVar7;
  UnityEngine_Transform *unaff_r6;
  float extraout_s0;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  float x;
  float x_00;
  float x_01;
  float x_02;
  float x_03;
  float y;
  float y_00;
  float y_01;
  float y_02;
  float y_03;
  float z;
  float z_00;
  float z_01;
  float z_02;
  float z_03;
  undefined8 uVar8;
  void *in_stack_ffffff78;
  undefined4 uStack_7c;
  undefined4 *puStack_78;
  int iStack_74;
  undefined4 uStack_70;
  UnityEngine_Object *pUStack_6c;
  UnityEngine_Transform *pUStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int aiStack_58 [16];
  
  if (cRam0141ea20 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x41c);
    unaff_r6 = (UnityEngine_Transform *)0x1;
    *(undefined4 *)PTR_DAT_0127f3b4 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e864(0x8000022c);
    *(undefined4 *)PTR_DAT_0127f398 = uVar2;
    uVar2 = func_0x00e8f1d0(0x53c);
    *(undefined4 *)PTR_DAT_0127f628 = uVar2;
    uVar2 = func_0x00e8f1d0(0x53d);
    *(undefined4 *)PTR_DAT_0127f62c = uVar2;
    uVar2 = func_0x00e8f1d0(0x53e);
    *(undefined4 *)PTR_DAT_0127f630 = uVar2;
    uVar2 = func_0x00e8f1d0(0x53f);
    *(undefined4 *)PTR_DAT_0127f634 = uVar2;
    uVar2 = func_0x00e8f1d0(0x540);
    *(undefined4 *)PTR_DAT_0127f638 = uVar2;
    uVar2 = func_0x00e8f1d0(0x541);
    *(undefined4 *)PTR_DAT_0127f63c = uVar2;
    uVar2 = func_0x00e8f1d0(0x7b);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    cRam0141ea20 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8ec = uVar2;
  }
  switch(gameUIStatus) {
  case 1:
    pUVar3 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f628,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar3;
    }
    pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
    if (((pUVar3 == (UnityEngine_Object *)0x0) || (pUVar3->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar3 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    unaff_r4 = 0;
    unaff_r6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar3,(void *)0x0);
    aiStack_58[0xe] = 0;
    aiStack_58[0xd] = 0;
    aiStack_58[0xf] = 0;
    UnityEngine.Vector3::_ctor(in_q0,x,y,z,aiStack_58 + 0xd);
    if (unaff_r6 == (UnityEngine_Transform *)0x0) goto LAB_0023d7e0;
    piVar5 = aiStack_58 + 0xd;
    break;
  case 2:
    pUVar3 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f62c,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar3;
    }
    pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
    if (((pUVar3 == (UnityEngine_Object *)0x0) || (pUVar3->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar3 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    unaff_r4 = 0;
    unaff_r6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar3,(void *)0x0);
    aiStack_58[0xb] = 0;
    aiStack_58[10] = 0;
    aiStack_58[0xc] = 0;
    UnityEngine.Vector3::_ctor(in_q0,x_00,y_00,z_00,aiStack_58 + 10);
    if (unaff_r6 == (UnityEngine_Transform *)0x0) goto LAB_0023d7e0;
    piVar5 = aiStack_58 + 10;
    break;
  case 3:
    pUVar3 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f630,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar3;
    }
    pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
    if (((pUVar3 == (UnityEngine_Object *)0x0) || (pUVar3->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar3 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    unaff_r4 = 0;
    unaff_r6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar3,(void *)0x0);
    aiStack_58[8] = 0;
    aiStack_58[7] = 0;
    aiStack_58[9] = 0;
    UnityEngine.Vector3::_ctor(in_q0,x_01,y_01,z_01,aiStack_58 + 7);
    if (unaff_r6 == (UnityEngine_Transform *)0x0) goto LAB_0023d7e0;
    piVar5 = aiStack_58 + 7;
    break;
  case 4:
    pUVar3 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f634,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar3;
    }
    pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
    if (((pUVar3 == (UnityEngine_Object *)0x0) || (pUVar3->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar3 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    unaff_r4 = 0;
    unaff_r6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar3,(void *)0x0);
    aiStack_58[5] = 0;
    aiStack_58[4] = 0;
    aiStack_58[6] = 0;
    UnityEngine.Vector3::_ctor(in_q0,x_02,y_02,z_02,aiStack_58 + 4);
    if (unaff_r6 == (UnityEngine_Transform *)0x0) goto LAB_0023d7e0;
    piVar5 = aiStack_58 + 4;
    break;
  case 5:
    pUVar3 = UnityEngine.Resources::Load
                       ((void *)0x0,*(System_String **)PTR_DAT_0127f638,(void *)0x0);
    pUVar6 = (UnityEngine_Object *)0x0;
    if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
      pUVar6 = pUVar3;
    }
    pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,pUVar6,(void *)0x0);
    if (((pUVar3 == (UnityEngine_Object *)0x0) || (pUVar3->klass != *(void **)PTR_DAT_0127c750)) ||
       (pUVar3 == (UnityEngine_Object *)0x0)) goto LAB_0023d7e0;
    unaff_r4 = 0;
    unaff_r6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar3,(void *)0x0);
    aiStack_58[2] = 0;
    aiStack_58[1] = 0;
    aiStack_58[3] = 0;
    UnityEngine.Vector3::_ctor(in_q0,x_03,y_03,z_03,aiStack_58 + 1);
    if (unaff_r6 == (UnityEngine_Transform *)0x0) goto LAB_0023d7e0;
    piVar5 = aiStack_58 + 1;
    break;
  default:
    pUVar6 = (UnityEngine_Object *)0x0;
    goto LAB_0023d73e;
  }
  unaff_r4 = 0;
  UnityEngine.Transform::set_position(unaff_r6,in_q0,(void *)*piVar5);
  pUVar6 = pUVar3;
LAB_0023d73e:
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,pUVar6,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    aiStack_58[0] = gameUIStatus;
    arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b4,aiStack_58);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = (GameUI *)0x0;
    message = System.String::Concat
                        ((void *)0x0,*(void **)PTR_DAT_0127f63c,arg1,*(void **)PTR_DAT_0127c8ec,
                         (void *)0x0);
    UnityEngine.Debug::LogError((void *)0x0,message,(void *)0x0);
  }
  else {
    pUVar3 = (UnityEngine_Object *)0x0;
    if (pUVar6 == (UnityEngine_Object *)0x0) {
LAB_0023d7e0:
      uVar8 = func_0x00e899f0();
      iVar4 = (int)uVar8;
      uStack_60 = 0x23d7e5;
      iStack_74 = gameUIStatus;
      uStack_70 = unaff_r4;
      pUStack_6c = pUVar3;
      pUStack_68 = unaff_r6;
      piStack_64 = aiStack_58 + 0x14;
      if (*(int *)(iVar4 + 0x14) != 0) {
        func_0x00e97d5c(&uStack_7c,0x16);
        (*(code *)*puStack_78)(uStack_7c,(int)((ulonglong)uVar8 >> 0x20));
        if (*(int *)(iVar4 + 0x20) != 0) {
          func_0x00e97d5c(&uStack_7c,0x16);
          (*(code *)*puStack_78)(uStack_7c,extraout_r2);
          if (*(int *)(iVar4 + 0x24) != 0) {
            func_0x00e97d5c(&uStack_7c,0x16);
            pGVar7 = (GameUI *)(*(code *)*puStack_78)(uStack_7c,extraout_r3);
            return pGVar7;
          }
        }
      }
      uVar8 = func_0x00e899f0();
      LoadUI((GameUIManager *)uVar8,(int)((ulonglong)uVar8 >> 0x20),bundle,(void *)0x0,
             in_stack_ffffff78);
      return extraout_r0;
    }
    pGVar7 = (GameUI *)
             UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       ((UnityEngine_GameObject *)pUVar6,*(void **)PTR_DAT_0127f398);
  }
  return pGVar7;
}



// void GameUIManager__LoadUI (GameUIManager_o* __this, int32_t status, GameUIBundle_o* bundle, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x2397e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadUI
               (GameUIManager *__this,int status,GameUIBundle *bundle,void *listener,void *method)

{
  GameUIBundle *bundle_00;
  undefined8 uVar1;
  void *in_stack_ffffffd4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (__this->mNextStatusList != (void *)0x0) {
    func_0x00e97d5c(&uStack_20,0x16);
    (*(code *)*puStack_1c)(uStack_20,status);
    if (__this->mNextGameUIBundleList != (void *)0x0) {
      func_0x00e97d5c(&uStack_20,0x16);
      (*(code *)*puStack_1c)(uStack_20,bundle);
      if (__this->mNextGameUIListenerList != (void *)0x0) {
        func_0x00e97d5c(&uStack_20,0x16);
        (*(code *)*puStack_1c)(uStack_20,listener);
        return;
      }
    }
  }
  uVar1 = func_0x00e899f0();
  LoadUI((GameUIManager *)uVar1,(int)((ulonglong)uVar1 >> 0x20),bundle_00,(void *)0x0,
         in_stack_ffffffd4);
  return;
}



// void GameUIManager__LoadUI (GameUIManager_o* __this, int32_t status, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x239844

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadUI(GameUIManager *__this,int status,GameUIBundle *bundle,void *method)

{
  void *in_stack_fffffff4;
  
  LoadUI(__this,status,bundle,(void *)0x0,in_stack_fffffff4);
  return;
}



// void GameUIManager__LoadUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x239854

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadUI(GameUIManager *__this,int status,void *method)

{
  void *in_stack_fffffff4;
  
  LoadUI(__this,status,(GameUIBundle *)0x0,(void *)0x0,in_stack_fffffff4);
  return;
}



// void GameUIManager__LoadUI (GameUIManager_o* __this, int32_t status, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x239868

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadUI(GameUIManager *__this,int status,void *listener,void *method)

{
  void *in_stack_fffffff4;
  
  LoadUI(__this,status,(GameUIBundle *)0x0,listener,in_stack_fffffff4);
  return;
}



// void GameUIManager__RemoveUI (GameUIManager_o* __this, GameUI_o* gameUI, const MethodInfo* method);
// RVA 0x23987c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::RemoveUI(GameUIManager *__this,GameUI *gameUI,void *method)

{
  GameUIManager *__this_00;
  void *message;
  undefined4 uVar1;
  void *method_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(gameUI,__this);
  if (gameUI == (GameUI *)0x0) {
    uVar2 = func_0x00e899f0();
  }
  __this_00 = (GameUIManager *)uVar2;
  uVar1 = *(undefined4 *)((int)((ulonglong)uVar2 >> 0x20) + 0x10);
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r4;
    if (__this_00->mRemovedStatusList != (void *)0x0) break;
    __this_00 = (GameUIManager *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x23b53f;
    *(undefined4 **)((int)register0x00000054 + -0x1c) = (undefined4 *)((int)register0x00000054 + -8)
    ;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x24) = uVar1;
    if (cRam0141ea2c == '\x01') {
      message = *(void **)PTR_DAT_0127f640;
    }
    else {
      message = (void *)func_0x00e8f1d0(0x542);
      *(void **)PTR_DAT_0127f640 = message;
      cRam0141ea2c = '\x01';
    }
    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
    RemoveUI(__this_00,1,method_00);
    uVar1 = 2;
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x20);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x18);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
  }
  func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x14),0x16);
  (*(code *)**(undefined4 **)((int)register0x00000054 + -0x10))
            (*(undefined4 *)((int)register0x00000054 + -0x14),uVar1);
  return;
}



// void GameUIManager__HideUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x239894

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::HideUI(GameUIManager *__this,int status,void *method)

{
  int iVar1;
  undefined4 uVar2;
  GameUIBundle *pGVar3;
  void *value;
  GameUIManager *__this_00;
  void *value_00;
  void *value_01;
  void *value_02;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined8 uVar4;
  undefined8 uVar5;
  void *in_stack_ffffff88;
  void *in_stack_ffffff94;
  void *in_stack_ffffffb0;
  undefined4 uStack_4c;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->mHiddenStatusList != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x16);
    (*(code *)*puStack_10)(uStack_14,status);
    return;
  }
  uVar4 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iStack_24 = status;
  if (*(int *)((int)uVar4 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_2c,0x13);
    iVar1 = (*(code *)*puStack_28)(uStack_2c,uVar2);
    if (iVar1 == 1) {
      if (*(int *)((int)uVar4 + 0x10) == 0) goto LAB_0023d8fe;
      func_0x00e97d5c(&uStack_2c,0x14);
      (*(code *)*puStack_28)(uStack_2c,uVar2);
    }
    return;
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
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  pGVar3 = (GameUIBundle *)uVar5;
  GameUIBundle::_ctor(pGVar3,(void *)((ulonglong)uVar5 >> 0x20));
  uStack_4c = (int)((ulonglong)uVar4 >> 0x20);
  value = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b8,&uStack_4c);
  if (pGVar3 != (GameUIBundle *)0x0) {
    GameUIBundle::Add(pGVar3,*(System_String **)PTR_DAT_0127f22c,value,method_00);
    GameUIBundle::Add(pGVar3,*(System_String **)PTR_DAT_0127f228,value_00,method_01);
    GameUIBundle::Add(pGVar3,*(System_String **)PTR_DAT_0127f224,value_02,method_02);
    LoadUI((GameUIManager *)uVar4,1,pGVar3,(void *)0x0,in_stack_ffffffb0);
    return;
  }
  uVar4 = func_0x00e899f0();
  if (cRam0141ea28 == '\0') {
    uVar2 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar2;
    uVar2 = func_0x00e8f1d0(0x534);
    *(undefined4 *)PTR_DAT_0127f608 = uVar2;
    uVar2 = func_0x00e8f1d0(0x533);
    *(undefined4 *)PTR_DAT_0127f604 = uVar2;
    cRam0141ea28 = '\x01';
  }
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  pGVar3 = (GameUIBundle *)uVar5;
  GameUIBundle::_ctor(pGVar3,(void *)((ulonglong)uVar5 >> 0x20));
  if (pGVar3 == (GameUIBundle *)0x0) {
    __this_00 = (GameUIManager *)func_0x00e899f0();
    LoadUI(__this_00,4,(GameUIBundle *)0x0,(void *)0x0,in_stack_ffffff88);
    return;
  }
  GameUIBundle::Add(pGVar3,*(System_String **)PTR_DAT_0127f608,(void *)((ulonglong)uVar4 >> 0x20),
                    method_03);
  GameUIBundle::Add(pGVar3,*(System_String **)PTR_DAT_0127f604,value_01,method_04);
  LoadUI((GameUIManager *)uVar4,2,pGVar3,(void *)0x0,in_stack_ffffff94);
  return;
}



// GameUI_o* GameUIManager__GetGameUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x2398bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameUI * GameUIManager::GetGameUI(GameUIManager *__this,int status,void *method)

{
  int iVar1;
  GameUI *pGVar2;
  undefined4 uVar3;
  GameUIBundle *pGVar4;
  void *value;
  GameUI *extraout_r0;
  GameUI *extraout_r0_00;
  GameUIManager *__this_00;
  GameUI *extraout_r0_01;
  void *value_00;
  void *value_01;
  void *value_02;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined8 uVar5;
  undefined8 uVar6;
  void *in_stack_ffffff9c;
  void *in_stack_ffffffa8;
  void *in_stack_ffffffc4;
  undefined4 uStack_38;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->mUiDic != (void *)0x0) {
    func_0x00e97d5c(&uStack_18,0x13);
    iVar1 = (*(code *)*puStack_14)(uStack_18,status);
    if (iVar1 == 1) {
      if (__this->mUiDic == (void *)0x0) goto LAB_0023d8fe;
      func_0x00e97d5c(&uStack_18,0x14);
      pGVar2 = (GameUI *)(*(code *)*puStack_14)(uStack_18,status);
    }
    else {
      pGVar2 = (GameUI *)0x0;
    }
    return pGVar2;
  }
LAB_0023d8fe:
  uVar5 = func_0x00e899f0();
  if (cRam0141ea24 == '\0') {
    uVar3 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x424);
    *(undefined4 *)PTR_DAT_0127f3b8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x515);
    *(undefined4 *)PTR_DAT_0127f22c = uVar3;
    uVar3 = func_0x00e8f1d0(0x514);
    *(undefined4 *)PTR_DAT_0127f228 = uVar3;
    uVar3 = func_0x00e8f1d0(0x513);
    *(undefined4 *)PTR_DAT_0127f224 = uVar3;
    cRam0141ea24 = '\x01';
  }
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  pGVar4 = (GameUIBundle *)uVar6;
  GameUIBundle::_ctor(pGVar4,(void *)((ulonglong)uVar6 >> 0x20));
  uStack_38 = (int)((ulonglong)uVar5 >> 0x20);
  value = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b8,&uStack_38);
  if (pGVar4 != (GameUIBundle *)0x0) {
    GameUIBundle::Add(pGVar4,*(System_String **)PTR_DAT_0127f22c,value,method_00);
    GameUIBundle::Add(pGVar4,*(System_String **)PTR_DAT_0127f228,value_00,method_01);
    GameUIBundle::Add(pGVar4,*(System_String **)PTR_DAT_0127f224,value_02,method_02);
    LoadUI((GameUIManager *)uVar5,1,pGVar4,(void *)0x0,in_stack_ffffffc4);
    return extraout_r0;
  }
  uVar5 = func_0x00e899f0();
  if (cRam0141ea28 == '\0') {
    uVar3 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar3;
    uVar3 = func_0x00e8f1d0(0x534);
    *(undefined4 *)PTR_DAT_0127f608 = uVar3;
    uVar3 = func_0x00e8f1d0(0x533);
    *(undefined4 *)PTR_DAT_0127f604 = uVar3;
    cRam0141ea28 = '\x01';
  }
  uVar6 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  pGVar4 = (GameUIBundle *)uVar6;
  GameUIBundle::_ctor(pGVar4,(void *)((ulonglong)uVar6 >> 0x20));
  if (pGVar4 == (GameUIBundle *)0x0) {
    __this_00 = (GameUIManager *)func_0x00e899f0();
    LoadUI(__this_00,4,(GameUIBundle *)0x0,(void *)0x0,in_stack_ffffff9c);
    return extraout_r0_01;
  }
  GameUIBundle::Add(pGVar4,*(System_String **)PTR_DAT_0127f608,(void *)((ulonglong)uVar5 >> 0x20),
                    method_03);
  GameUIBundle::Add(pGVar4,*(System_String **)PTR_DAT_0127f604,value_01,method_04);
  LoadUI((GameUIManager *)uVar5,2,pGVar4,(void *)0x0,in_stack_ffffffa8);
  return extraout_r0_00;
}



// void GameUIManager__LoadHUD (GameUIManager_o* __this, int32_t hudType, UIStateManager_o* uiStateManager, IExitRoom_o* exitroom, const MethodInfo* method);
// RVA 0x239904

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadHUD
               (GameUIManager *__this,int hudType,UIStateManager *uiStateManager,void *exitroom,
               void *method)

{
  undefined4 uVar1;
  GameUIBundle *pGVar2;
  void *value;
  GameUIManager *__this_00;
  void *value_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined8 uVar3;
  undefined8 uVar4;
  void *in_stack_ffffffb4;
  void *in_stack_ffffffc0;
  void *in_stack_ffffffdc;
  int iStack_20;
  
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
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  pGVar2 = (GameUIBundle *)uVar3;
  GameUIBundle::_ctor(pGVar2,(void *)((ulonglong)uVar3 >> 0x20));
  iStack_20 = hudType;
  value = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127f3b8,&iStack_20);
  if (pGVar2 != (GameUIBundle *)0x0) {
    GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f22c,value,method_00);
    GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f228,uiStateManager,method_01);
    GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f224,exitroom,method_02);
    LoadUI(__this,1,pGVar2,(void *)0x0,in_stack_ffffffdc);
    return;
  }
  uVar3 = func_0x00e899f0();
  if (cRam0141ea28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar1;
    uVar1 = func_0x00e8f1d0(0x534);
    *(undefined4 *)PTR_DAT_0127f608 = uVar1;
    uVar1 = func_0x00e8f1d0(0x533);
    *(undefined4 *)PTR_DAT_0127f604 = uVar1;
    cRam0141ea28 = '\x01';
  }
  uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  pGVar2 = (GameUIBundle *)uVar4;
  GameUIBundle::_ctor(pGVar2,(void *)((ulonglong)uVar4 >> 0x20));
  if (pGVar2 == (GameUIBundle *)0x0) {
    __this_00 = (GameUIManager *)func_0x00e899f0();
    LoadUI(__this_00,4,(GameUIBundle *)0x0,(void *)0x0,in_stack_ffffffb4);
    return;
  }
  GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f608,(void *)((ulonglong)uVar3 >> 0x20),
                    method_03);
  GameUIBundle::Add(pGVar2,*(System_String **)PTR_DAT_0127f604,value_00,method_04);
  LoadUI((GameUIManager *)uVar3,2,pGVar2,(void *)0x0,in_stack_ffffffc0);
  return;
}



// void GameUIManager__LoadHUDPause (GameUIManager_o* __this, UIStateManager_o* uiStateManager, IUIPause_o* uipause, const MethodInfo* method);
// RVA 0x239a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadHUDPause
               (GameUIManager *__this,UIStateManager *uiStateManager,void *uipause,void *method)

{
  undefined4 uVar1;
  GameUIBundle *__this_00;
  GameUIManager *__this_01;
  void *method_00;
  void *method_01;
  undefined8 uVar2;
  void *in_stack_ffffffd8;
  void *in_stack_ffffffe4;
  
  if (cRam0141ea28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x41d);
    *(undefined4 *)PTR_DAT_0127f3ac = uVar1;
    uVar1 = func_0x00e8f1d0(0x534);
    *(undefined4 *)PTR_DAT_0127f608 = uVar1;
    uVar1 = func_0x00e8f1d0(0x533);
    *(undefined4 *)PTR_DAT_0127f604 = uVar1;
    cRam0141ea28 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f3ac);
  __this_00 = (GameUIBundle *)uVar2;
  GameUIBundle::_ctor(__this_00,(void *)((ulonglong)uVar2 >> 0x20));
  if (__this_00 == (GameUIBundle *)0x0) {
    __this_01 = (GameUIManager *)func_0x00e899f0();
    LoadUI(__this_01,4,(GameUIBundle *)0x0,(void *)0x0,in_stack_ffffffd8);
    return;
  }
  GameUIBundle::Add(__this_00,*(System_String **)PTR_DAT_0127f608,uiStateManager,method_00);
  GameUIBundle::Add(__this_00,*(System_String **)PTR_DAT_0127f604,uipause,method_01);
  LoadUI(__this,2,__this_00,(void *)0x0,in_stack_ffffffe4);
  return;
}



// void GameUIManager__LoadCallOfArena (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x239ae4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadCallOfArena(GameUIManager *__this,void *method)

{
  void *in_stack_fffffff4;
  
  LoadUI(__this,4,(GameUIBundle *)0x0,(void *)0x0,in_stack_fffffff4);
  return;
}



// void GameUIManager__LoadStarWarFire_Two (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x239af8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadStarWarFire_Two(GameUIManager *__this,void *method)

{
  void *in_stack_fffffff4;
  
  LoadUI(__this,5,(GameUIBundle *)0x0,(void *)0x0,in_stack_fffffff4);
  return;
}



