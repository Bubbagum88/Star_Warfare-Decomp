// UIStateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIStateManager___ctor (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9bf08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::_ctor(UIStateManager *__this,void *method)

{
  __this->nPhasePrevious = -1;
  __this->nPhaseCurrent = -1;
  __this->nPhaseNext = -1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void UIStateManager__Awake (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9bf18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::Awake(UIStateManager *__this,void *method)

{
  return;
}



// void UIStateManager__Start (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9bf1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::Start(UIStateManager *__this,void *method)

{
  return;
}



// void UIStateManager__Update (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9bf20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::Update(UIStateManager *__this,void *method)

{
  undefined1 *puVar1;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  NetworkManager *pNVar7;
  undefined4 *puVar8;
  int *piVar9;
  void *arg0;
  void *arg2;
  System_String *pSVar10;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *pUVar11;
  int extraout_r1;
  void *method_00;
  undefined *puVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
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
  System_Exception *pSStack_b8;
  UIStateManager *pUStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  System_Exception *pSStack_98;
  undefined1 auStack_94 [4];
  undefined *puStack_90;
  UIStateManager *pUStack_8c;
  System_Exception *pSStack_88;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined4 uStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141c824;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_c0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125857c;
  uStack_70 = 0xa0157;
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
  if (__this->bChangePhase == false) {
    bVar4 = false;
  }
  else {
    __this->bChangePhase = false;
    if (__this->bSkipClose == false) {
      pSStack_b8 = (System_Exception *)__this->nPhaseCurrent;
      puStack_90 = (undefined *)0x1;
      pUStack_b4 = __this;
      func_0x00e97d5c(&uStack_b0,5,__this);
      puStack_90 = (undefined *)0x2;
      (*(code *)*puStack_ac)(uStack_b0,pSStack_b8);
      __this = pUStack_b4;
    }
    if (__this->bIgnorePrevious == false) {
      __this->nPhasePrevious = __this->nPhaseCurrent;
    }
    __this->nPhaseCurrent = __this->nPhaseNext;
    if (__this->bSkipInit == false) {
      puStack_90 = (undefined *)0x5;
      pSStack_b8 = (System_Exception *)__this->nPhaseNext;
      pUStack_b4 = __this;
      func_0x00e97d5c(&uStack_a8,4,__this);
      puStack_90 = (undefined *)0x6;
      (*(code *)*puStack_a4)(uStack_a8,pSStack_b8);
      pUStack_b4->bPhaseInit = true;
      __this = pUStack_b4;
      if (pUStack_b4->nPhaseNext != pUStack_b4->nPhaseCurrent) {
        pUStack_b4->bSkipPhase = true;
      }
      goto LAB_000a002e;
    }
    bVar4 = true;
  }
  __this->bPhaseInit = bVar4;
LAB_000a002e:
  if (__this->bSkipPhase == false) {
    pUStack_b4 = (UIStateManager *)__this->nPhaseCurrent;
    puStack_90 = (undefined *)0x7;
    func_0x00e97d5c(&uStack_a0,6,__this);
    puStack_90 = (undefined *)0x8;
    (*(code *)*puStack_9c)(uStack_a0,pUStack_b4);
    iVar14 = 0;
    iVar13 = 0xf0;
  }
  else {
    iVar14 = 0;
    __this->bSkipPhase = false;
    iVar13 = 0xf0;
  }
LAB_000a0064:
  puVar12 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e97f1c();
  }
  puStack_90 = (undefined *)0xffffffff;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    puStack_90 = (undefined *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    puStack_90 = (undefined *)0xffffffff;
    pNVar7 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (pNVar7 != (NetworkManager *)0x0) {
      puStack_90 = (undefined *)0xffffffff;
      bVar4 = NetworkManager::get_IsDisconnected(pNVar7,(void *)0x0);
      if (bVar4) {
        if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e97f1c();
        }
        puVar12 = (undefined *)0xffffffff;
        puStack_90 = (undefined *)0xffffffff;
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar6 == (GameApp *)0x0) {
LAB_000a0206:
          puStack_90 = puVar12;
          func_0x00e899f0();
LAB_000a020c:
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e899f0();
code_r0x000a0216:
          puStack_90 = (undefined *)0xffffffff;
          func_0x00e0bfa0(pUStack_b4);
          *(short *)(puVar12 + 0x30) = (short)puVar12;
          iStack_cc = (int)puVar12 << 7;
          uStack_c4 = 0xa0223;
          uStack_d0 = 0xffffffff;
          iStack_d8 = iVar14;
          puStack_d4 = puVar12;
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
          arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,auStack_e4);
          if (extraout_r1 != 0) {
            func_0x00e97d5c(&uStack_e0,3,extraout_r1);
            arg2 = (void *)(*(code *)*puStack_dc)(uStack_e0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar10 = System.String::Concat
                                ((void *)0x0,arg0,*(void **)PTR_DAT_0127c47c,arg2,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,pSVar10,(void *)0x0);
            return;
          }
          func_0x00e899f0();
          if (cRam0141c828 == '\x01') {
            pSVar10 = *(System_String **)PTR_DAT_0127d418;
          }
          else {
            uVar5 = func_0x00e8e864(0x800002a1);
            *(undefined4 *)PTR_DAT_0127d258 = uVar5;
            pSVar10 = (System_String *)func_0x00e8f1d0(0x5f1);
            *(System_String **)PTR_DAT_0127d418 = pSVar10;
            cRam0141c828 = '\x01';
          }
          x = UnityEngine.GameObject::Find((void *)0x0,pSVar10,(void *)0x0);
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if ((bVar4) &&
             ((x == (UnityEngine_GameObject *)0x0 ||
              (pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                   (x,*(void **)PTR_DAT_0127d258),
              pUVar11 == (UnityEngine_SpriteRenderer *)0x0)))) {
            uVar15 = func_0x00e899f0();
            iVar13 = (int)uVar15;
            *(undefined1 *)(iVar13 + 0x21) = 1;
            *(int *)(iVar13 + 0x18) = (int)((ulonglong)uVar15 >> 0x20);
            *(undefined2 *)(iVar13 + 0x1e) = 0;
            *(undefined1 *)(iVar13 + 0x20) = 0;
            return;
          }
          return;
        }
        puStack_90 = (undefined *)0xffffffff;
        pNVar7 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
        if (pNVar7 == (NetworkManager *)0x0) goto LAB_000a020c;
        puStack_90 = (undefined *)0xffffffff;
        NetworkManager::CloseConnection(pNVar7,(void *)0x0);
      }
    }
    if (iVar13 == 0xf0 || iVar14 == 0) {
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  puStack_90 = (undefined *)0xffffffff;
  func_0x00085808(iVar14);
code_r0x000a0136:
  puVar8 = (undefined4 *)func_0x00e0c24c(4);
  *puVar8 = pUStack_b4->klass;
  puStack_90 = (undefined *)0xa;
  func_0x00e0c248(puVar8,&DAT_01368d78,0);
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
    pUStack_b4 = pUStack_8c;
    pSStack_b8 = pSStack_88;
    puStack_90 = (undefined *)0x9;
    func_0x00e0c164();
    break;
  case (undefined *)0x3:
  case (undefined *)0xa:
    pUStack_b4 = pUStack_8c;
    pSStack_b8 = pSStack_88;
    break;
  case (undefined *)0x8:
    func_0x00acfa20(pUStack_8c,pSStack_88);
    goto LAB_000a0206;
  case (undefined *)0xb:
code_r0x000a016c:
    pUStack_b4 = pUStack_8c;
    pSStack_b8 = pSStack_88;
    pSStack_98 = (System_Exception *)0x1;
    if (pSStack_88 != (System_Exception *)0x1) break;
    pUStack_b4 = (UIStateManager *)func_0x00e0c168(pUStack_8c);
    pSStack_b8 = pUStack_b4->klass;
    puStack_90 = (undefined *)0x3;
    iVar13 = func_0x00e87760(*(undefined4 *)PTR_DAT_0127d290,pSStack_b8->klass);
    if (iVar13 == 1) goto code_r0x000a01a6;
    goto code_r0x000a0136;
  default:
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(0xfe,0xa01d4);
    (*pcVar2)();
  }
  if (pSStack_b8 != pSStack_98) goto code_r0x000a0216;
  piVar9 = (int *)func_0x00e0c168(pUStack_b4);
  iVar14 = *piVar9;
  puStack_90 = (undefined *)0xffffffff;
  func_0x00e0c164();
  iVar13 = 0;
  goto LAB_000a0064;
code_r0x000a01a6:
  puStack_90 = (undefined *)0x4;
  func_0x00e0c164();
  puStack_90 = (undefined *)0xb;
  exceptionCaught((void *)0xb,pSStack_b8,0x65,method_00);
  iVar13 = 0xf0;
  iVar14 = 0;
  goto LAB_000a0064;
}



// void UIStateManager__exceptionCaught (Il2CppObject* __this, System_Exception_o* e, int32_t location, const MethodInfo* method);
// RVA 0x9c22c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::exceptionCaught(void *__this,System_Exception *e,int location,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  void *arg0;
  void *arg2;
  System_String *pSVar3;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *pUVar4;
  int iVar5;
  undefined8 uVar6;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141c82c == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1d);
    cRam0141c82c = '\x01';
    *(undefined4 *)PTR_DAT_0127c47c = uVar2;
  }
  iStack_24 = location;
  arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_24);
  if (e != (System_Exception *)0x0) {
    func_0x00e97d5c(&uStack_20,3,e);
    arg2 = (void *)(*(code *)*puStack_1c)(uStack_20);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar3 = System.String::Concat((void *)0x0,arg0,*(void **)PTR_DAT_0127c47c,arg2,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar3,(void *)0x0);
    return;
  }
  func_0x00e899f0();
  if (cRam0141c828 == '\x01') {
    pSVar3 = *(System_String **)PTR_DAT_0127d418;
  }
  else {
    uVar2 = func_0x00e8e864(0x800002a1);
    *(undefined4 *)PTR_DAT_0127d258 = uVar2;
    pSVar3 = (System_String *)func_0x00e8f1d0(0x5f1);
    *(System_String **)PTR_DAT_0127d418 = pSVar3;
    cRam0141c828 = '\x01';
  }
  x = UnityEngine.GameObject::Find((void *)0x0,pSVar3,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if ((bVar1) &&
     ((x == (UnityEngine_GameObject *)0x0 ||
      (pUVar4 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127d258),
      pUVar4 == (UnityEngine_SpriteRenderer *)0x0)))) {
    uVar6 = func_0x00e899f0();
    iVar5 = (int)uVar6;
    *(undefined1 *)(iVar5 + 0x21) = 1;
    *(int *)(iVar5 + 0x18) = (int)((ulonglong)uVar6 >> 0x20);
    *(undefined2 *)(iVar5 + 0x1e) = 0;
    *(undefined1 *)(iVar5 + 0x20) = 0;
    return;
  }
  return;
}



// UIManager_o* UIStateManager__GetPopup (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9c310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIManager * UIStateManager::GetPopup(UIStateManager *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *pUVar3;
  System_String *name;
  UIManager *pUVar4;
  undefined8 uVar5;
  
  if (cRam0141c828 == '\x01') {
    name = *(System_String **)PTR_DAT_0127d418;
  }
  else {
    uVar2 = func_0x00e8e864(0x800002a1);
    *(undefined4 *)PTR_DAT_0127d258 = uVar2;
    name = (System_String *)func_0x00e8f1d0(0x5f1);
    *(System_String **)PTR_DAT_0127d418 = name;
    cRam0141c828 = '\x01';
  }
  pUVar4 = (UIManager *)0x0;
  x = UnityEngine.GameObject::Find((void *)0x0,name,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if ((x == (UnityEngine_GameObject *)0x0) ||
       (pUVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127d258),
       pUVar3 == (UnityEngine_SpriteRenderer *)0x0)) {
      uVar5 = func_0x00e899f0();
      pUVar4 = (UIManager *)uVar5;
      *(undefined1 *)((int)&pUVar4->m_SpriteCamera + 1) = 1;
      *(int *)&pUVar4->CLEAR = (int)((ulonglong)uVar5 >> 0x20);
      *(undefined2 *)((int)&pUVar4->m_UIMesh + 2) = 0;
      *(undefined1 *)&pUVar4->m_SpriteCamera = 0;
      return pUVar4;
    }
    pUVar4 = pUVar3[1].monitor;
  }
  return pUVar4;
}



// void UIStateManager__FrGoToPhase (UIStateManager_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x9c3a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::FrGoToPhase(UIStateManager *__this,int phase,void *method)

{
  __this->bChangePhase = true;
  __this->nPhaseNext = phase;
  __this->bSkipInit = false;
  __this->bSkipClose = false;
  __this->bIgnorePrevious = false;
  return;
}



// void UIStateManager__FrGoToPhase (UIStateManager_o* __this, int32_t phase, bool skipInit, bool skipClose, bool ignorePrevious, const MethodInfo* method);
// RVA 0x9c3bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::FrGoToPhase
               (UIStateManager *__this,int phase,bool skipInit,bool skipClose,bool ignorePrevious,
               void *method)

{
  __this->bChangePhase = true;
  __this->nPhaseNext = phase;
  __this->bSkipInit = skipInit;
  __this->bSkipClose = skipClose;
  __this->bIgnorePrevious = ignorePrevious;
  return;
}



// bool UIStateManager__FrIsInitPhase (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9c3d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIStateManager::FrIsInitPhase(UIStateManager *__this,void *method)

{
  return __this->bPhaseInit;
}



// int32_t UIStateManager__FrGetCurrentPhase (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9c3d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIStateManager::FrGetCurrentPhase(UIStateManager *__this,void *method)

{
  return __this->nPhaseCurrent;
}



// int32_t UIStateManager__FrGetPreviousPhase (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9c3dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIStateManager::FrGetPreviousPhase(UIStateManager *__this,void *method)

{
  return __this->nPhasePrevious;
}



// int32_t UIStateManager__FrGetNextPhase (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9c3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIStateManager::FrGetNextPhase(UIStateManager *__this,void *method)

{
  return __this->nPhaseNext;
}



// void UIStateManager__OnApplicationPause (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9c3e4

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::OnApplicationPause(UIStateManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  GameApp *pGVar7;
  GameMode *__this_00;
  ArmorRewardsVerify *__this_01;
  Res2DManager *pRVar8;
  UnitDataTable *__this_02;
  System_Text_Encoding *__this_03;
  int iVar9;
  int iVar10;
  Skill *__this_04;
  System_String *pSVar11;
  UserState *pUVar12;
  System_IO_FileStream *stream;
  void *md5;
  System_IO_BinaryReader *pSVar13;
  byte extraout_r1;
  void *method_00;
  float extraout_r2;
  int extraout_r2_00;
  System_String *pSVar14;
  System_String *pSVar15;
  undefined4 unaff_r4;
  System_IO_FileStream *pSVar16;
  undefined8 *puVar17;
  System_Text_Encoding *unaff_r5;
  NetworkManager *pNVar18;
  System_Text_Encoding *unaff_r6;
  code *pcVar19;
  void *pvVar20;
  int unaff_r7;
  undefined4 unaff_r8;
  UnitDataTable *__this_05;
  System_Text_Encoding *pSVar21;
  System_String *unaff_r10;
  undefined *unaff_r11;
  undefined4 unaff_lr;
  float fVar22;
  undefined8 uVar23;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined4 uStackY_c4;
  undefined4 *puStackY_c0;
  undefined8 uStackY_bc;
  ArmorRewardsVerify *pAStackY_b4;
  System_Text_Encoding *pSStackY_b0;
  System_Text_Encoding *pSStackY_ac;
  int **ppiStackY_a8;
  undefined4 uStackY_a4;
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
  iVar6 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if ((iVar6 != 8) &&
     (iVar6 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar6 != 0xb)) {
    return;
  }
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d41c,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) {
    func_0x00e899f0();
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
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (__this_00 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_00 == (GameMode *)0x0)) {
LAB_000a05b6:
      __this_01 = (ArmorRewardsVerify *)func_0x00e899f0();
      uStack_1c = 0xa05bb;
      piStack_20 = &iStack_14;
      if (cRam0141c838 == '\0') {
        uVar5 = func_0x00e8e7f8(0x133);
        *(undefined4 *)PTR_DAT_0127cbd8 = uVar5;
        uVar5 = func_0x00e8e864(0x80000129);
        *(undefined4 *)PTR_DAT_0127cbb4 = uVar5;
        cRam0141c838 = '\x01';
      }
      pvVar20 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar20,*(void **)PTR_DAT_0127cbb4);
      __this_01->skills = pvVar20;
      System.Object::_ctor(__this_01,(void *)0x0);
      __this_01->armorRewardID = extraout_r1;
      pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar8 != (Res2DManager *)0x0) {
        unaff_r5 = pRVar8->vDataTable;
      }
      if (pRVar8 != (Res2DManager *)0x0 && unaff_r5 != (System_Text_Encoding *)0x0) {
        if ((System_Text_Encoding *)unaff_r5->windows_code_page < (System_Text_Encoding *)0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pSVar21 = *(System_Text_Encoding **)((int)(unaff_r5 + 1) + 0x1c);
        if (pSVar21 == (System_Text_Encoding *)0x0) {
          return;
        }
        unaff_r5 = (System_Text_Encoding *)0x0;
        iVar6 = UnitDataTable::GetData
                          ((UnitDataTable *)pSVar21,(uint)__this_01->armorRewardID,0,0,false,
                           (void *)0x0);
        uVar23 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        ArmorRewardsVerify::AddSkill(__this_01,0,(float)uVar23,(void *)(float)uVar23);
        iVar6 = UnitDataTable::GetData
                          ((UnitDataTable *)pSVar21,(uint)__this_01->armorRewardID,1,0,false,
                           (void *)0x0);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
        uVar23 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
        fVar22 = (float)uVar23 / 100.0;
        ArmorRewardsVerify::AddSkill(__this_01,1,fVar22,(void *)fVar22);
        iVar6 = UnitDataTable::GetData
                          ((UnitDataTable *)pSVar21,(uint)__this_01->armorRewardID,2,0,false,
                           (void *)0x0);
        uVar23 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
        fVar22 = (float)uVar23 / 10.0;
        ArmorRewardsVerify::AddSkill(__this_01,2,fVar22,(void *)fVar22);
        iVar6 = UnitDataTable::GetData
                          ((UnitDataTable *)pSVar21,(uint)__this_01->armorRewardID,3,0,false,
                           (void *)0x0);
        uVar23 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
        fVar22 = (float)uVar23 / 100.0;
        ArmorRewardsVerify::AddSkill(__this_01,3,fVar22,(void *)fVar22);
        iVar6 = UnitDataTable::GetData
                          ((UnitDataTable *)pSVar21,(uint)__this_01->armorRewardID,4,0,false,
                           (void *)0x0);
        uVar23 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
        fVar22 = (float)uVar23 / 100.0;
        ArmorRewardsVerify::AddSkill(__this_01,4,fVar22,(void *)fVar22);
        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar8 != (Res2DManager *)0x0) {
          unaff_r5 = pRVar8->vDataTable;
        }
        unaff_r6 = pSVar21;
        if (pRVar8 != (Res2DManager *)0x0 && unaff_r5 != (System_Text_Encoding *)0x0) {
          if ((System_Text_Encoding *)unaff_r5->windows_code_page < (System_Text_Encoding *)0x4a) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_05 = (UnitDataTable *)unaff_r5[6].decoder_fallback;
          pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar8 != (Res2DManager *)0x0) {
            unaff_r5 = pRVar8->vDataTable;
          }
          if (pRVar8 != (Res2DManager *)0x0 && unaff_r5 != (System_Text_Encoding *)0x0) {
            if ((System_Text_Encoding *)unaff_r5->windows_code_page < (System_Text_Encoding *)0x4b)
            {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_02 = (UnitDataTable *)unaff_r5[6].encoder_fallback;
            pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar8 != (Res2DManager *)0x0) {
              unaff_r5 = pRVar8->vDataTable;
            }
            if (pRVar8 != (Res2DManager *)0x0 && unaff_r5 != (System_Text_Encoding *)0x0) {
              if ((System_Text_Encoding *)unaff_r5->windows_code_page < (System_Text_Encoding *)0x4c
                 ) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              __this_03 = unaff_r5[6].body_name;
              unaff_r6 = (System_Text_Encoding *)0x0;
              do {
                iVar6 = UnitDataTable::GetData
                                  ((UnitDataTable *)pSVar21,(uint)__this_01->armorRewardID,
                                   (int)((int)&unaff_r6->monitor + 1),0,false,(void *)0x0);
                if (0 < iVar6) {
                  if (__this_05 == (UnitDataTable *)0x0) break;
                  iVar9 = UnitDataTable::GetData(__this_05,iVar6,0,0,false,(void *)0x0);
                  uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar22 = (float)uVar23 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,5,fVar22,(void *)fVar22);
                  iVar9 = UnitDataTable::GetData(__this_05,iVar6,1,0,false,(void *)0x0);
                  uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(__this_01,7,(float)uVar23,(void *)(float)uVar23);
                  iVar9 = UnitDataTable::GetData(__this_05,iVar6,2,0,false,(void *)0x0);
                  uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(__this_01,9,(float)uVar23,(void *)(float)uVar23);
                  iVar9 = UnitDataTable::GetData(__this_05,iVar6,3,0,false,(void *)0x0);
                  uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar22 = (float)uVar23 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,6,fVar22,(void *)fVar22);
                  iVar9 = UnitDataTable::GetData(__this_05,iVar6,4,0,false,(void *)0x0);
                  if (0 < iVar9) {
                    unaff_r5 = unaff_r6;
                    if (__this_02 == (UnitDataTable *)0x0) break;
                    iVar10 = UnitDataTable::GetData(__this_02,iVar9,0,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0xd,fVar22,(void *)fVar22);
                    iVar10 = UnitDataTable::GetData(__this_02,iVar9,1,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0xe,fVar22,(void *)fVar22);
                    iVar10 = UnitDataTable::GetData(__this_02,iVar9,2,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0xf,fVar22,(void *)fVar22);
                    iVar10 = UnitDataTable::GetData(__this_02,iVar9,3,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x10,fVar22,(void *)fVar22);
                    iVar10 = UnitDataTable::GetData(__this_02,iVar9,4,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x11,fVar22,(void *)fVar22);
                    iVar10 = UnitDataTable::GetData(__this_02,iVar9,5,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x12,fVar22,(void *)fVar22);
                    iVar10 = UnitDataTable::GetData(__this_02,iVar9,6,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x13,fVar22,(void *)fVar22);
                    iVar10 = UnitDataTable::GetData(__this_02,iVar9,7,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x14,fVar22,(void *)fVar22);
                    iVar10 = UnitDataTable::GetData(__this_02,iVar9,8,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x15,fVar22,(void *)fVar22);
                    iVar10 = UnitDataTable::GetData(__this_02,iVar9,9,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x16,fVar22,(void *)fVar22);
                    iVar10 = UnitDataTable::GetData(__this_02,iVar9,10,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x17,fVar22,(void *)fVar22);
                    iVar10 = UnitDataTable::GetData(__this_02,iVar9,0xb,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x1d,fVar22,(void *)fVar22);
                    iVar10 = UnitDataTable::GetData(__this_02,iVar9,0xc,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x20,fVar22,(void *)fVar22);
                    iVar10 = UnitDataTable::GetData(__this_02,iVar9,0xd,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x31,fVar22,(void *)fVar22);
                    iVar9 = UnitDataTable::GetData(__this_02,iVar9,0xe,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x32,fVar22,(void *)fVar22);
                  }
                  iVar9 = UnitDataTable::GetData(__this_05,iVar6,5,0,false,(void *)0x0);
                  uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar22 = (float)uVar23 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,10,fVar22,(void *)fVar22);
                  iVar9 = UnitDataTable::GetData(__this_05,iVar6,6,0,false,(void *)0x0);
                  uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar22 = (float)uVar23 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,8,fVar22,(void *)fVar22);
                  iVar9 = UnitDataTable::GetData(__this_05,iVar6,7,0,false,(void *)0x0);
                  uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(__this_01,0xb,(float)uVar23,(void *)(float)uVar23);
                  iVar9 = UnitDataTable::GetData(__this_05,iVar6,8,0,false,(void *)0x0);
                  uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar22 = (float)uVar23 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0xc,fVar22,(void *)fVar22);
                  iVar9 = UnitDataTable::GetData(__this_05,iVar6,9,0,false,(void *)0x0);
                  uVar23 = FixedToFP(CONCAT44(iVar9,iVar9) & 0xff000000ff,0,0,0,0x20);
                  fVar22 = (float)uVar23;
                  if (fVar22 == 1.0) {
                    iVar9 = 0x18;
LAB_000a0d62:
                    ArmorRewardsVerify::AddSkill(__this_01,iVar9,fVar22,(void *)fVar22);
                  }
                  else {
                    if (fVar22 == 0.0) {
                      iVar9 = 0x19;
                      goto LAB_000a0d62;
                    }
                    if (fVar22 == 3.0) {
                      iVar9 = 0x1e;
                      goto LAB_000a0d62;
                    }
                    if (fVar22 == 4.0) {
                      iVar9 = 0x1f;
                      goto LAB_000a0d62;
                    }
                    if (fVar22 == 5.0) {
                      iVar9 = 0x2f;
                      goto LAB_000a0d62;
                    }
                    if (fVar22 == 6.0) {
                      iVar9 = 0x30;
                      goto LAB_000a0d62;
                    }
                    if (fVar22 == 7.0) {
                      iVar9 = 0x36;
                      goto LAB_000a0d62;
                    }
                    if (fVar22 == 8.0) {
                      iVar9 = 0x37;
                      goto LAB_000a0d62;
                    }
                    if (fVar22 == 9.0) {
                      iVar9 = 0x38;
                      goto LAB_000a0d62;
                    }
                    if (fVar22 == 10.0) {
                      iVar9 = 0x39;
                      goto LAB_000a0d62;
                    }
                  }
                  iVar9 = UnitDataTable::GetData(__this_05,iVar6,10,0,false,(void *)0x0);
                  uVar23 = FixedToFP(CONCAT44(iVar9,iVar9) & 0xff000000ff,0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(__this_01,0x1a,(float)uVar23,(void *)(float)uVar23);
                  iVar9 = UnitDataTable::GetData(__this_05,iVar6,0xb,0,false,(void *)0x0);
                  uVar23 = FixedToFP(CONCAT44(iVar9,iVar9) & 0xff000000ff,0,0,0,0x20);
                  ArmorRewardsVerify::AddSkill(__this_01,0x1b,(float)uVar23,(void *)(float)uVar23);
                  iVar9 = UnitDataTable::GetData(__this_05,iVar6,0xc,0,false,(void *)0x0);
                  uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar22 = (float)uVar23 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x1c,fVar22,(void *)fVar22);
                  iVar9 = UnitDataTable::GetData(__this_05,iVar6,0xd,0,false,(void *)0x0);
                  if (0xffffff < iVar9 * 0x1000000) {
                    if (__this_03 == (System_Text_Encoding *)0x0) break;
                    iVar10 = (int)(char)iVar9;
                    iVar9 = UnitDataTable::GetData
                                      ((UnitDataTable *)__this_03,iVar10,0,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x21,fVar22,(void *)fVar22);
                    iVar9 = UnitDataTable::GetData
                                      ((UnitDataTable *)__this_03,iVar10,1,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x22,fVar22,(void *)fVar22);
                    iVar9 = UnitDataTable::GetData
                                      ((UnitDataTable *)__this_03,iVar10,2,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x23,fVar22,(void *)fVar22);
                    iVar9 = UnitDataTable::GetData
                                      ((UnitDataTable *)__this_03,iVar10,3,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x24,fVar22,(void *)fVar22);
                    iVar9 = UnitDataTable::GetData
                                      ((UnitDataTable *)__this_03,iVar10,4,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x25,fVar22,(void *)fVar22);
                    iVar9 = UnitDataTable::GetData
                                      ((UnitDataTable *)__this_03,iVar10,5,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x26,fVar22,(void *)fVar22);
                    iVar9 = UnitDataTable::GetData
                                      ((UnitDataTable *)__this_03,iVar10,6,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x27,fVar22,(void *)fVar22);
                    iVar9 = UnitDataTable::GetData
                                      ((UnitDataTable *)__this_03,iVar10,7,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x28,fVar22,(void *)fVar22);
                    iVar9 = UnitDataTable::GetData
                                      ((UnitDataTable *)__this_03,iVar10,8,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x29,fVar22,(void *)fVar22);
                    iVar9 = UnitDataTable::GetData
                                      ((UnitDataTable *)__this_03,iVar10,9,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x2a,fVar22,(void *)fVar22);
                    iVar9 = UnitDataTable::GetData
                                      ((UnitDataTable *)__this_03,iVar10,10,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x2b,fVar22,(void *)fVar22);
                    iVar9 = UnitDataTable::GetData
                                      ((UnitDataTable *)__this_03,iVar10,0xb,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x2c,fVar22,(void *)fVar22);
                    iVar9 = UnitDataTable::GetData
                                      ((UnitDataTable *)__this_03,iVar10,0xc,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x2d,fVar22,(void *)fVar22);
                    iVar9 = UnitDataTable::GetData
                                      ((UnitDataTable *)__this_03,iVar10,0xd,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x33,fVar22,(void *)fVar22);
                    iVar9 = UnitDataTable::GetData
                                      ((UnitDataTable *)__this_03,iVar10,0xe,0,false,(void *)0x0);
                    uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                    fVar22 = (float)uVar23 / 100.0;
                    ArmorRewardsVerify::AddSkill(__this_01,0x34,fVar22,(void *)fVar22);
                    unaff_r5 = __this_03;
                  }
                  iVar9 = UnitDataTable::GetData(__this_05,iVar6,0xe,0,false,(void *)0x0);
                  uVar23 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar22 = (float)uVar23 / 10.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x2e,fVar22,(void *)fVar22);
                  iVar6 = UnitDataTable::GetData(__this_05,iVar6,0xf,0,false,(void *)0x0);
                  uVar23 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                  fVar22 = (float)uVar23 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x35,fVar22,(void *)fVar22);
                }
                unaff_r6 = (System_Text_Encoding *)((int)&unaff_r6->klass + 1);
                if (2 < (int)unaff_r6) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
      uVar23 = func_0x00e899f0();
      uStackY_a4 = 0xa114b;
      uStackY_bc = unaff_d8;
      pAStackY_b4 = __this_01;
      pSStackY_b0 = unaff_r5;
      pSStackY_ac = unaff_r6;
      ppiStackY_a8 = &piStack_20;
      if (cRam0141c83c == '\0') {
        uVar5 = func_0x00e8e7f8(0xe7);
        *(undefined4 *)PTR_DAT_0127cc98 = uVar5;
        cRam0141c83c = '\x01';
      }
      if (extraout_r2 != 0.0) {
        __this_04 = (Skill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
        Skill::_ctor(__this_04,(void *)0x0);
        iVar6 = extraout_r2_00;
        if (__this_04 != (Skill *)0x0) {
          __this_04->skillType = (int)((ulonglong)uVar23 >> 0x20);
          __this_04->data = extraout_r2;
          iVar6 = *(int *)((int)uVar23 + 0xc);
        }
        if (__this_04 == (Skill *)0x0 || iVar6 == 0) {
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStackY_c4,0x16);
        (*(code *)*puStackY_c0)(uStackY_c4,__this_04);
      }
      return;
    }
    bVar4 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
    if (bVar4) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar7 == (GameApp *)0x0) goto LAB_000a05b6;
      pNVar18 = GameApp::GetNetworkManager(pGVar7,(void *)0x0);
      if (pNVar18 != (NetworkManager *)0x0) {
        NetworkManager::CloseConnection(pNVar18,(void *)0x0);
      }
    }
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_000a05b6;
    pNVar18 = GameApp::GetNetworkManagerIAP(pGVar7,(void *)0x0);
    if (pNVar18 != (NetworkManager *)0x0) {
      NetworkManager::CloseConnection(pNVar18,(void *)0x0);
    }
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d420,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_000a05b6;
    unaff_r4 = uStack_18;
    unaff_r7 = iStack_14;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0xc);
    unaff_lr = uStack_10;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(int *)((int)register0x00000054 + -8) = unaff_r7;
  *(System_Text_Encoding **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(System_Text_Encoding **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(System_String **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
  pSVar16 = (System_IO_FileStream *)0x141d78c;
  if (cRam0141d78c == '\0') {
    unaff_r5 = (System_Text_Encoding *)0x1;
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
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar5;
  }
  if (pGVar7->userState != (UserState *)0x0) {
    if (pGVar7->userState->bInit == false) {
      return;
    }
    pSVar11 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    unaff_r11 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r5 = (System_Text_Encoding *)PTR_DAT_0127c93c;
    unaff_r10 = System.String::Concat
                          ((void *)0x0,pSVar11,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
    iVar6 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar6 == 0xb) {
      pSVar11 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = System.String::Concat((void *)0x0,pSVar11,unaff_r5->klass,(void *)0x0);
    }
    bVar4 = System.IO.Directory::Exists((void *)0x0,unaff_r10,(void *)0x0);
    if (!bVar4) {
      System.IO.Directory::CreateDirectory((void *)0x0,unaff_r10,(void *)0x0);
    }
    pSVar16 = (System_IO_FileStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor((System_IO_MemoryStream *)pSVar16,(void *)0x0);
    unaff_r6 = (System_Text_Encoding *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor
              ((System_IO_BinaryWriter *)unaff_r6,(System_IO_Stream *)pSVar16,(void *)0x0);
    if ((pGVar7->userState != (UserState *)0x0) &&
       (UserState::SaveData(pGVar7->userState,(System_IO_BinaryWriter *)unaff_r6,(void *)0x0),
       pSVar16 != (System_IO_FileStream *)0x0)) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x1c,pSVar16);
      unaff_r5 = (System_Text_Encoding *)
                 (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                           (*(undefined4 *)((int)register0x00000054 + -0x28));
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xc,pSVar16);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                (*(undefined4 *)((int)register0x00000054 + -0x28));
      if (unaff_r6 != (System_Text_Encoding *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),5,unaff_r6);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                  (*(undefined4 *)((int)register0x00000054 + -0x28));
        pUVar12 = pGVar7->userState;
        *(GameApp **)((int)register0x00000054 + -0x2c) = pGVar7;
        if (pUVar12 != (UserState *)0x0) {
          pGVar7 = UserState::CryptBuffer(pUVar12,unaff_r5,(void *)0x0);
          if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar11 = System.String::Concat
                              ((void *)0x0,unaff_r10,*(System_String **)PTR_DAT_0127e078,(void *)0x0
                              );
          pSVar16 = System.IO.File::Open((void *)0x0,pSVar11,2,(void *)0x0);
          if (pGVar7 != (GameApp *)0x0 && pSVar16 != (System_IO_FileStream *)0x0) {
            pNVar18 = pGVar7->networkMgr;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x14,pSVar16);
            pcVar19 = (code *)**(undefined4 **)((int)register0x00000054 + -0x24);
            *(undefined4 **)((int)register0x00000054 + -0x30) =
                 *(undefined4 **)((int)register0x00000054 + -0x24);
            (*pcVar19)(*(undefined4 *)((int)register0x00000054 + -0x28),pGVar7,0,pNVar18);
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xf,pSVar16);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                      (*(undefined4 *)((int)register0x00000054 + -0x28));
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xc,pSVar16);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                      (*(undefined4 *)((int)register0x00000054 + -0x28));
            pNVar18 = pGVar7->networkMgr;
            unaff_r5 = *(System_Text_Encoding **)PTR_DAT_0127ca38;
            func_0x00e87108(unaff_r5);
            pSVar16 = (System_IO_FileStream *)func_0x00e860a0(unaff_r5,pNVar18);
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),9,pGVar7);
            unaff_r6 = (System_Text_Encoding *)**(undefined4 **)((int)register0x00000054 + -0x24);
            (*(code *)unaff_r6)(*(undefined4 *)((int)register0x00000054 + -0x28),pSVar16,0);
            if (*(UserState **)(*(int *)((int)register0x00000054 + -0x2c) + 0x1c) !=
                (UserState *)0x0) {
              unaff_r6 = UserState::CryptMD5Buffer
                                   (*(UserState **)
                                     (*(int *)((int)register0x00000054 + -0x2c) + 0x1c),pSVar16,
                                    (void *)0x0);
              pSVar11 = System.String::Concat
                                  ((void *)0x0,unaff_r10,*(System_String **)PTR_DAT_0127e07c,
                                   (void *)0x0);
              pSVar16 = System.IO.File::Open((void *)0x0,pSVar11,2,(void *)0x0);
              if (unaff_r6 != (System_Text_Encoding *)0x0 && pSVar16 != (System_IO_FileStream *)0x0)
              {
                pSVar21 = (System_Text_Encoding *)unaff_r6->windows_code_page;
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x14,pSVar16);
                pcVar19 = (code *)**(undefined4 **)((int)register0x00000054 + -0x24);
                *(undefined4 **)((int)register0x00000054 + -0x30) =
                     *(undefined4 **)((int)register0x00000054 + -0x24);
                (*pcVar19)(*(undefined4 *)((int)register0x00000054 + -0x28),unaff_r6,0,pSVar21);
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xf,pSVar16);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                          (*(undefined4 *)((int)register0x00000054 + -0x28));
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xc,pSVar16);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                          (*(undefined4 *)((int)register0x00000054 + -0x28));
                UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar5 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0x1593f9;
  *(undefined1 **)((int)register0x00000054 + -0x38) = (undefined1 *)((int)register0x00000054 + -8);
  *(System_Text_Encoding **)((int)register0x00000054 + -0x3c) = unaff_r6;
  *(System_Text_Encoding **)((int)register0x00000054 + -0x40) = unaff_r5;
  *(System_IO_FileStream **)((int)register0x00000054 + -0x44) = pSVar16;
  *(undefined **)((int)register0x00000054 + -0x48) = unaff_r11;
  *(System_String **)((int)register0x00000054 + -0x4c) = unaff_r10;
  *(GameApp **)((int)register0x00000054 + -0x50) = pGVar7;
  puVar17 = (undefined8 *)((uint)((int)register0x00000054 + -0x90) & 0xfffffff0);
  *puVar17 = unaff_d8;
  puVar17[1] = unaff_d9;
  puVar17[2] = unaff_d10;
  puVar17[3] = unaff_d11;
  puVar17[4] = unaff_d12;
  puVar17[5] = unaff_d13;
  puVar17[6] = unaff_d14;
  puVar17[7] = unaff_d15;
  *(undefined4 *)((int)puVar17 - 0x4c) = uVar5;
  cVar3 = cRam0141d790;
  *(undefined **)((int)puVar17 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar17 + -3) = &UNK_0125a2fc;
  *(undefined1 **)((int)puVar17 - 0x14) = (undefined1 *)((int)register0x00000054 + -0x38);
  *(undefined8 **)((int)puVar17 - 0xc) = puVar17 + -0xc;
  *(undefined **)(puVar17 + -2) = &UNK_0015994f;
  __Unwind_SjLj_Register((int)puVar17 - 0x34);
  if (cVar3 == '\0') {
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar5;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar5;
  }
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  pSVar11 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  pSVar14 = *(System_String **)PTR_DAT_0127c93c;
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  pSVar11 = System.String::Concat((void *)0x0,pSVar11,pSVar14,(void *)0x0);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  iVar6 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar6 == 0xb) {
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    pSVar11 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    pSVar14 = *(System_String **)puVar2;
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    pSVar11 = System.String::Concat((void *)0x0,pSVar11,pSVar14,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  pSVar14 = *(System_String **)PTR_DAT_0127e078;
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  pSVar14 = System.String::Concat((void *)0x0,pSVar11,pSVar14,(void *)0x0);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar14,(void *)0x0);
  if (!bVar4) {
LAB_0015990c:
    __Unwind_SjLj_Unregister((int)puVar17 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  pSVar14 = (System_String *)PTR_DAT_0127e07c;
  pSVar15 = *(System_String **)PTR_DAT_0127e07c;
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  pSVar15 = System.String::Concat((void *)0x0,pSVar11,pSVar15,(void *)0x0);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar15,(void *)0x0);
  if (!bVar4) goto LAB_0015990c;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  pSVar15 = *(System_String **)puVar2;
  pvVar20 = (void *)0xffffffff;
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  pSVar15 = System.String::Concat((void *)0x0,pSVar11,pSVar15,(void *)0x0);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  pSVar16 = System.IO.File::Open((void *)0x0,pSVar15,3,(void *)0x0);
  pSVar15 = pSVar14->klass;
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  pSVar15 = System.String::Concat((void *)0x0,pSVar11,pSVar15,(void *)0x0);
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  stream = System.IO.File::Open((void *)0x0,pSVar15,3,(void *)0x0);
  pUVar12 = *(UserState **)(*(int *)((int)puVar17 - 0x4c) + 0x1c);
  if (pUVar12 != (UserState *)0x0) {
    *(undefined4 *)(puVar17 + -6) = 0xffffffff;
    pvVar20 = UserState::GetBytesFromStream(pUVar12,(System_IO_Stream *)pSVar16,(void *)0x0);
    pUVar12 = *(UserState **)(*(int *)((int)puVar17 - 0x4c) + 0x1c);
    if (pUVar12 == (UserState *)0x0) {
LAB_001599f6:
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      func_0x00e899f0();
    }
    else {
      pSVar11 = (System_String *)0xffffffff;
      *(undefined4 *)(puVar17 + -6) = 0xffffffff;
      md5 = UserState::GetBytesFromStream(pUVar12,(System_IO_Stream *)stream,(void *)0x0);
      pUVar12 = *(UserState **)(*(int *)((int)puVar17 - 0x4c) + 0x1c);
      if (pUVar12 != (UserState *)0x0) {
        *(undefined4 *)(puVar17 + -6) = 0xffffffff;
        bVar4 = UserState::VerifyMD5(pUVar12,pvVar20,md5,(void *)0x0);
        if (!bVar4) goto LAB_0015990c;
        pUVar12 = *(UserState **)(*(int *)((int)puVar17 - 0x4c) + 0x1c);
        if (pUVar12 != (UserState *)0x0) {
          pSVar14 = (System_String *)0xffffffff;
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          pvVar20 = UserState::DecryptBuffer(pUVar12,pvVar20,(void *)0x0);
          if (pSVar16 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar17 - 0x54,0xc,pSVar16);
          uVar5 = *(undefined4 *)((int)puVar17 - 0x54);
          pcVar19 = (code *)**(undefined4 **)(puVar17 + -10);
          *(undefined4 *)(puVar17 + -6) = 0xffffffff;
          (*pcVar19)(uVar5);
          if (stream != (System_IO_FileStream *)0x0) {
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            func_0x00e97d5c((int)puVar17 - 0x54,0xc,stream);
            uVar5 = *(undefined4 *)((int)puVar17 - 0x54);
            pcVar19 = (code *)**(undefined4 **)(puVar17 + -10);
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            (*pcVar19)(uVar5);
            uVar5 = *(undefined4 *)PTR_DAT_0127d7f0;
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            uVar5 = func_0x00e919f4(uVar5);
            *(undefined4 *)(puVar17 + -9) = uVar5;
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            pSVar11 = (System_String *)0x0;
            System.IO.MemoryStream::_ctor
                      (*(System_IO_MemoryStream **)(puVar17 + -9),pvVar20,(void *)0x0);
            uVar5 = *(undefined4 *)PTR_DAT_0127d680;
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            uVar5 = func_0x00e919f4(uVar5);
            *(undefined4 *)((int)puVar17 - 0x44) = uVar5;
            pSVar13 = *(System_IO_BinaryReader **)((int)puVar17 - 0x44);
            *(undefined4 *)(puVar17 + -6) = 0xffffffff;
            System.IO.BinaryReader::_ctor(pSVar13,*(System_IO_Stream **)(puVar17 + -9),(void *)0x0);
            *(undefined4 *)(puVar17 + -7) = 0;
            pvVar20 = *(void **)PTR_DAT_0127e084;
            *(undefined4 *)(puVar17 + -6) = 1;
            UnityEngine.Debug::Log((void *)0x0,pvVar20,(void *)0x0);
            pUVar12 = *(UserState **)(*(int *)((int)puVar17 - 0x4c) + 0x1c);
            if (pUVar12 == (UserState *)0x0) {
              *(undefined4 *)(puVar17 + -7) = 0;
              *(undefined4 *)(puVar17 + -6) = 2;
              pUVar12 = (UserState *)func_0x00e899f0();
            }
            pSVar13 = *(System_IO_BinaryReader **)((int)puVar17 - 0x44);
            *(undefined4 *)(puVar17 + -7) = 0;
            *(undefined4 *)(puVar17 + -6) = 3;
            pSVar14 = UserState::LoadData(pUVar12,pSVar13,(void *)0x0);
            *(System_String **)(puVar17 + -7) = pSVar14;
            pvVar20 = *(void **)PTR_DAT_0127e088;
            *(undefined4 *)(puVar17 + -6) = 4;
            *(undefined4 *)((int)puVar17 - 0x5c) = 0;
            *(System_String **)(puVar17 + -0xb) = pSVar14;
            UnityEngine.Debug::Log((void *)0x0,pvVar20,(void *)0x0);
            pSVar14 = *(System_String **)(puVar17 + -0xb);
            pvVar20 = (void *)0x0;
            if (*(int *)((int)puVar17 - 0x44) != 0) {
              uVar5 = *(undefined4 *)((int)puVar17 - 0x44);
              pSVar11 = (System_String *)0xffffffff;
              *(undefined4 *)(puVar17 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar17 - 0x54,6,uVar5);
              uVar5 = *(undefined4 *)((int)puVar17 - 0x54);
              pcVar19 = (code *)**(undefined4 **)(puVar17 + -10);
              *(undefined4 *)(puVar17 + -6) = 0xffffffff;
              (*pcVar19)(uVar5);
              if (*(int *)(puVar17 + -9) == 0) goto LAB_00159a00;
              *(undefined4 *)(puVar17 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar17 - 0x54,0xc,*(undefined4 *)(puVar17 + -9));
              uVar5 = *(undefined4 *)((int)puVar17 - 0x54);
              pcVar19 = (code *)**(undefined4 **)(puVar17 + -10);
              *(undefined4 *)(puVar17 + -6) = 0xffffffff;
              (*pcVar19)(uVar5);
              iVar6 = *(int *)(*(int *)((int)puVar17 - 0x4c) + 0x1c);
              if (iVar6 != 0 && pSVar14 != (System_String *)0x0) {
                pSVar11 = *(System_String **)(iVar6 + 8);
                *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                bVar4 = System.String::Equals(pSVar14,pSVar11,(void *)0x0);
                if (!bVar4) {
                  pvVar20 = *(void **)PTR_DAT_0127e08c;
                  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,pvVar20,(void *)0x0);
                  pGVar7 = *(GameApp **)((int)puVar17 - 0x4c);
                  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                  GameApp::Save(pGVar7,method_00);
                  pvVar20 = *(void **)PTR_DAT_0127e090;
                  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,pvVar20,(void *)0x0);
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
    *(System_String **)(puVar17 + -6) = pSVar11;
    func_0x00e899f0();
  }
  *(void **)(puVar17 + -6) = pvVar20;
  func_0x00e899f0();
LAB_00159a0c:
  *(System_String **)(puVar17 + -6) = pSVar14;
  func_0x00e899f0();
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  func_0x0014db34(*(undefined4 *)((int)puVar17 - 0x5c));
  *(undefined4 *)(puVar17 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// void UIStateManager__OnApplicationQuit (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9c490

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::OnApplicationQuit(UIStateManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  GameMode *__this_00;
  NetworkManager *pNVar7;
  ArmorRewardsVerify *__this_01;
  Res2DManager *pRVar8;
  UnitDataTable *__this_02;
  UnitDataTable *__this_03;
  UnitDataTable *__this_04;
  int iVar9;
  int iVar10;
  Skill *__this_05;
  System_String *pSVar11;
  int iVar12;
  System_IO_MemoryStream *__this_06;
  System_IO_BinaryWriter *__this_07;
  void *pvVar13;
  System_String *pSVar14;
  System_IO_FileStream *pSVar15;
  void *pvVar16;
  System_String *pSVar17;
  System_IO_FileStream *stream;
  UserState *__this_08;
  byte extraout_r1;
  void *method_00;
  float extraout_r2;
  int extraout_r2_00;
  UnitDataTable *unaff_r5;
  undefined4 uVar18;
  UnitDataTable *unaff_r6;
  UnitDataTable *__this_09;
  float fVar19;
  undefined8 uVar20;
  undefined8 unaff_d8;
  undefined1 auStackY_f0 [4];
  undefined4 uStackY_ec;
  System_String *pSStackY_e8;
  undefined4 uStackY_e4;
  undefined4 *puStackY_e0;
  GameApp *pGStackY_dc;
  System_IO_MemoryStream *pSStackY_d8;
  System_IO_BinaryReader *pSStackY_d4;
  System_String *pSStackY_c8;
  undefined1 auStackY_c4 [4];
  System_String *pSStackY_c0;
  undefined4 uStackY_b4;
  undefined4 *puStackY_b0;
  undefined8 uStackY_ac;
  ArmorRewardsVerify *pAStackY_a4;
  UnitDataTable *pUStackY_a0;
  UnitDataTable *pUStackY_9c;
  undefined1 *puStackY_98;
  undefined4 uStackY_94;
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
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 == (GameApp *)0x0) ||
     (__this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_00 == (GameMode *)0x0)) {
LAB_000a05b6:
    __this_01 = (ArmorRewardsVerify *)func_0x00e899f0();
    if (cRam0141c838 == '\0') {
      uVar5 = func_0x00e8e7f8(0x133);
      *(undefined4 *)PTR_DAT_0127cbd8 = uVar5;
      uVar5 = func_0x00e8e864(0x80000129);
      *(undefined4 *)PTR_DAT_0127cbb4 = uVar5;
      cRam0141c838 = '\x01';
    }
    pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar13,*(void **)PTR_DAT_0127cbb4);
    __this_01->skills = pvVar13;
    System.Object::_ctor(__this_01,(void *)0x0);
    __this_01->armorRewardID = extraout_r1;
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar8->vDataTable;
    }
    if (pRVar8 != (Res2DManager *)0x0 && unaff_r5 != (UnitDataTable *)0x0) {
      if (unaff_r5->strLabel < (void *)0x10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_02 = unaff_r5[2].strData;
      if (__this_02 == (UnitDataTable *)0x0) {
        return;
      }
      unaff_r5 = (UnitDataTable *)0x0;
      iVar12 = UnitDataTable::GetData
                         (__this_02,(uint)__this_01->armorRewardID,0,0,false,(void *)0x0);
      uVar20 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      ArmorRewardsVerify::AddSkill(__this_01,0,(float)uVar20,(void *)(float)uVar20);
      iVar12 = UnitDataTable::GetData
                         (__this_02,(uint)__this_01->armorRewardID,1,0,false,(void *)0x0);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
      uVar20 = FixedToFP(CONCAT44((int)(char)iVar12,(int)(char)iVar12),0,0,0,0x20);
      fVar19 = (float)uVar20 / 100.0;
      ArmorRewardsVerify::AddSkill(__this_01,1,fVar19,(void *)fVar19);
      iVar12 = UnitDataTable::GetData
                         (__this_02,(uint)__this_01->armorRewardID,2,0,false,(void *)0x0);
      uVar20 = FixedToFP(CONCAT44((int)(char)iVar12,(int)(char)iVar12),0,0,0,0x20);
      fVar19 = (float)uVar20 / 10.0;
      ArmorRewardsVerify::AddSkill(__this_01,2,fVar19,(void *)fVar19);
      iVar12 = UnitDataTable::GetData
                         (__this_02,(uint)__this_01->armorRewardID,3,0,false,(void *)0x0);
      uVar20 = FixedToFP(CONCAT44((int)(char)iVar12,(int)(char)iVar12),0,0,0,0x20);
      fVar19 = (float)uVar20 / 100.0;
      ArmorRewardsVerify::AddSkill(__this_01,3,fVar19,(void *)fVar19);
      iVar12 = UnitDataTable::GetData
                         (__this_02,(uint)__this_01->armorRewardID,4,0,false,(void *)0x0);
      uVar20 = FixedToFP(CONCAT44((int)(char)iVar12,(int)(char)iVar12),0,0,0,0x20);
      fVar19 = (float)uVar20 / 100.0;
      ArmorRewardsVerify::AddSkill(__this_01,4,fVar19,(void *)fVar19);
      pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar8 != (Res2DManager *)0x0) {
        unaff_r5 = pRVar8->vDataTable;
      }
      unaff_r6 = __this_02;
      if (pRVar8 != (Res2DManager *)0x0 && unaff_r5 != (UnitDataTable *)0x0) {
        if (unaff_r5->strLabel < (void *)0x4a) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_09 = unaff_r5[0xb].klass;
        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar8 != (Res2DManager *)0x0) {
          unaff_r5 = pRVar8->vDataTable;
        }
        if (pRVar8 != (Res2DManager *)0x0 && unaff_r5 != (UnitDataTable *)0x0) {
          if (unaff_r5->strLabel < (void *)0x4b) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_03 = unaff_r5[0xb].monitor;
          pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar8 != (Res2DManager *)0x0) {
            unaff_r5 = pRVar8->vDataTable;
          }
          if (pRVar8 != (Res2DManager *)0x0 && unaff_r5 != (UnitDataTable *)0x0) {
            if (unaff_r5->strLabel < (void *)0x4c) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_04 = *(UnitDataTable **)&unaff_r5[0xb].sCols;
            unaff_r6 = (UnitDataTable *)0x0;
            do {
              iVar12 = UnitDataTable::GetData
                                 (__this_02,(uint)__this_01->armorRewardID,
                                  (int)((int)&unaff_r6->monitor + 1),0,false,(void *)0x0);
              if (0 < iVar12) {
                if (__this_09 == (UnitDataTable *)0x0) break;
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,0,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                fVar19 = (float)uVar20 / 100.0;
                ArmorRewardsVerify::AddSkill(__this_01,5,fVar19,(void *)fVar19);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,1,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(__this_01,7,(float)uVar20,(void *)(float)uVar20);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,2,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(__this_01,9,(float)uVar20,(void *)(float)uVar20);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,3,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                fVar19 = (float)uVar20 / 100.0;
                ArmorRewardsVerify::AddSkill(__this_01,6,fVar19,(void *)fVar19);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,4,0,false,(void *)0x0);
                if (0 < iVar9) {
                  unaff_r5 = unaff_r6;
                  if (__this_03 == (UnitDataTable *)0x0) break;
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,0,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0xd,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,1,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0xe,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,2,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0xf,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,3,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x10,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,4,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x11,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,5,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x12,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,6,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x13,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,7,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x14,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,8,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x15,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,9,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x16,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,10,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x17,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,0xb,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x1d,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,0xc,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x20,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,0xd,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x31,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_03,iVar9,0xe,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x32,fVar19,(void *)fVar19);
                }
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,5,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                fVar19 = (float)uVar20 / 100.0;
                ArmorRewardsVerify::AddSkill(__this_01,10,fVar19,(void *)fVar19);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,6,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                fVar19 = (float)uVar20 / 100.0;
                ArmorRewardsVerify::AddSkill(__this_01,8,fVar19,(void *)fVar19);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,7,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(__this_01,0xb,(float)uVar20,(void *)(float)uVar20);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,8,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                fVar19 = (float)uVar20 / 100.0;
                ArmorRewardsVerify::AddSkill(__this_01,0xc,fVar19,(void *)fVar19);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,9,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44(iVar9,iVar9) & 0xff000000ff,0,0,0,0x20);
                fVar19 = (float)uVar20;
                if (fVar19 == 1.0) {
                  iVar9 = 0x18;
LAB_000a0d62:
                  ArmorRewardsVerify::AddSkill(__this_01,iVar9,fVar19,(void *)fVar19);
                }
                else {
                  if (fVar19 == 0.0) {
                    iVar9 = 0x19;
                    goto LAB_000a0d62;
                  }
                  if (fVar19 == 3.0) {
                    iVar9 = 0x1e;
                    goto LAB_000a0d62;
                  }
                  if (fVar19 == 4.0) {
                    iVar9 = 0x1f;
                    goto LAB_000a0d62;
                  }
                  if (fVar19 == 5.0) {
                    iVar9 = 0x2f;
                    goto LAB_000a0d62;
                  }
                  if (fVar19 == 6.0) {
                    iVar9 = 0x30;
                    goto LAB_000a0d62;
                  }
                  if (fVar19 == 7.0) {
                    iVar9 = 0x36;
                    goto LAB_000a0d62;
                  }
                  if (fVar19 == 8.0) {
                    iVar9 = 0x37;
                    goto LAB_000a0d62;
                  }
                  if (fVar19 == 9.0) {
                    iVar9 = 0x38;
                    goto LAB_000a0d62;
                  }
                  if (fVar19 == 10.0) {
                    iVar9 = 0x39;
                    goto LAB_000a0d62;
                  }
                }
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,10,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44(iVar9,iVar9) & 0xff000000ff,0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(__this_01,0x1a,(float)uVar20,(void *)(float)uVar20);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,0xb,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44(iVar9,iVar9) & 0xff000000ff,0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(__this_01,0x1b,(float)uVar20,(void *)(float)uVar20);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,0xc,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                fVar19 = (float)uVar20 / 100.0;
                ArmorRewardsVerify::AddSkill(__this_01,0x1c,fVar19,(void *)fVar19);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,0xd,0,false,(void *)0x0);
                if (0xffffff < iVar9 * 0x1000000) {
                  if (__this_04 == (UnitDataTable *)0x0) break;
                  iVar10 = (int)(char)iVar9;
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,0,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x21,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,1,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x22,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,2,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x23,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,3,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x24,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,4,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x25,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,5,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x26,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,6,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x27,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,7,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x28,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,8,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x29,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,9,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x2a,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,10,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x2b,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,0xb,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x2c,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,0xc,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x2d,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,0xd,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x33,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,0xe,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x34,fVar19,(void *)fVar19);
                  unaff_r5 = __this_04;
                }
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,0xe,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                fVar19 = (float)uVar20 / 10.0;
                ArmorRewardsVerify::AddSkill(__this_01,0x2e,fVar19,(void *)fVar19);
                iVar12 = UnitDataTable::GetData(__this_09,iVar12,0xf,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar12,(int)(char)iVar12),0,0,0,0x20);
                fVar19 = (float)uVar20 / 100.0;
                ArmorRewardsVerify::AddSkill(__this_01,0x35,fVar19,(void *)fVar19);
              }
              unaff_r6 = (UnitDataTable *)((int)&unaff_r6->klass + 1);
              if (2 < (int)unaff_r6) {
                return;
              }
            } while( true );
          }
        }
      }
    }
    uVar20 = func_0x00e899f0();
    uStackY_94 = 0xa114b;
    uStackY_ac = unaff_d8;
    pAStackY_a4 = __this_01;
    pUStackY_a0 = unaff_r5;
    pUStackY_9c = unaff_r6;
    puStackY_98 = auStack_2e + 0x1a;
    if (cRam0141c83c == '\0') {
      uVar5 = func_0x00e8e7f8(0xe7);
      *(undefined4 *)PTR_DAT_0127cc98 = uVar5;
      cRam0141c83c = '\x01';
    }
    if (extraout_r2 != 0.0) {
      __this_05 = (Skill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
      Skill::_ctor(__this_05,(void *)0x0);
      iVar12 = extraout_r2_00;
      if (__this_05 != (Skill *)0x0) {
        __this_05->skillType = (int)((ulonglong)uVar20 >> 0x20);
        __this_05->data = extraout_r2;
        iVar12 = *(int *)((int)uVar20 + 0xc);
      }
      if (__this_05 == (Skill *)0x0 || iVar12 == 0) {
        func_0x00e899f0();
        return;
      }
      func_0x00e97d5c(&uStackY_b4,0x16);
      (*(code *)*puStackY_b0)(uStackY_b4,__this_05);
    }
    return;
  }
  bVar4 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
  if (bVar4) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) goto LAB_000a05b6;
    pNVar7 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (pNVar7 != (NetworkManager *)0x0) {
      NetworkManager::CloseConnection(pNVar7,(void *)0x0);
    }
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) goto LAB_000a05b6;
  pNVar7 = GameApp::GetNetworkManagerIAP(pGVar6,(void *)0x0);
  if (pNVar7 != (NetworkManager *)0x0) {
    NetworkManager::CloseConnection(pNVar7,(void *)0x0);
  }
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d420,(void *)0x0);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) goto LAB_000a05b6;
  if (cRam0141d78c == '\0') {
    uVar5 = func_0x00e8e7f8(1,0);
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
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar5;
  }
  if (pGVar6->userState != (UserState *)0x0) {
    if (pGVar6->userState->bInit == false) {
      return;
    }
    pSVar11 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar2 = PTR_DAT_0127c93c;
    pSVar11 = System.String::Concat
                        ((void *)0x0,pSVar11,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
    iVar12 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar12 == 0xb) {
      pSVar11 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
      iVar12 = *(int *)puVar1;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar11 = System.String::Concat((void *)0x0,pSVar11,*(System_String **)puVar2,(void *)0x0);
    }
    bVar4 = System.IO.Directory::Exists((void *)0x0,pSVar11,(void *)0x0);
    if (!bVar4) {
      System.IO.Directory::CreateDirectory((void *)0x0,pSVar11,(void *)0x0);
    }
    __this_06 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(__this_06,(void *)0x0);
    __this_07 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(__this_07,(System_IO_Stream *)__this_06,(void *)0x0);
    if ((pGVar6->userState != (UserState *)0x0) &&
       (UserState::SaveData(pGVar6->userState,__this_07,(void *)0x0),
       __this_06 != (System_IO_MemoryStream *)0x0)) {
      func_0x00e97d5c(auStack_2e + 6,0x1c,__this_06);
      pvVar13 = (void *)(*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
      func_0x00e97d5c(auStack_2e + 6,0xc,__this_06);
      (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
      if (__this_07 != (System_IO_BinaryWriter *)0x0) {
        func_0x00e97d5c(auStack_2e + 6,5,__this_07);
        (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
        if (pGVar6->userState != (UserState *)0x0) {
          pvVar13 = UserState::CryptBuffer(pGVar6->userState,pvVar13,(void *)0x0);
          iVar12 = *(int *)puVar1;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar14 = System.String::Concat
                              ((void *)0x0,pSVar11,*(System_String **)PTR_DAT_0127e078,(void *)0x0);
          pSVar15 = System.IO.File::Open((void *)0x0,pSVar14,2,(void *)0x0);
          if (pvVar13 != (void *)0x0 && pSVar15 != (System_IO_FileStream *)0x0) {
            uVar5 = *(undefined4 *)((int)pvVar13 + 0xc);
            func_0x00e97d5c(auStack_2e + 6,0x14,pSVar15);
            (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8,pvVar13,0,uVar5);
            func_0x00e97d5c(auStack_2e + 6,0xf,pSVar15);
            (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
            func_0x00e97d5c(auStack_2e + 6,0xc,pSVar15);
            (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
            uVar5 = *(undefined4 *)((int)pvVar13 + 0xc);
            uVar18 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(uVar18);
            pvVar16 = (void *)func_0x00e860a0(uVar18,uVar5);
            func_0x00e97d5c(auStack_2e + 6,9,pvVar13);
            (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8,pvVar16,0);
            if (pGVar6->userState != (UserState *)0x0) {
              pvVar13 = UserState::CryptMD5Buffer(pGVar6->userState,pvVar16,(void *)0x0);
              pSVar11 = System.String::Concat
                                  ((void *)0x0,pSVar11,*(System_String **)PTR_DAT_0127e07c,
                                   (void *)0x0);
              pSVar15 = System.IO.File::Open((void *)0x0,pSVar11,2,(void *)0x0);
              if (pvVar13 != (void *)0x0 && pSVar15 != (System_IO_FileStream *)0x0) {
                uVar5 = *(undefined4 *)((int)pvVar13 + 0xc);
                func_0x00e97d5c(auStack_2e + 6,0x14,pSVar15);
                (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8,pvVar13,0,uVar5);
                func_0x00e97d5c(auStack_2e + 6,0xf,pSVar15);
                (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
                func_0x00e97d5c(auStack_2e + 6,0xc,pSVar15);
                (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
                UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  pGStackY_dc = (GameApp *)func_0x00e899f0();
  cVar3 = cRam0141d790;
  pAStackY_a4 = (ArmorRewardsVerify *)(auStack_2e + -10);
  pUStackY_9c = (UnitDataTable *)auStackY_f0;
  uStackY_ac = CONCAT44(&UNK_0125a2fc,PTR____gxx_personality_sj0_0127c070);
  pUStackY_a0 = (UnitDataTable *)&UNK_0015994f;
  __Unwind_SjLj_Register(auStackY_c4);
  if (cVar3 == '\0') {
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar5;
  }
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar11 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar11 = System.String::Concat
                      ((void *)0x0,pSVar11,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  iVar12 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar12 == 0xb) {
    pSStackY_c0 = (System_String *)0xffffffff;
    pSVar11 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      pSStackY_c0 = (System_String *)0xffffffff;
      func_0x00e97f1c();
    }
    pSStackY_c0 = (System_String *)0xffffffff;
    pSVar11 = System.String::Concat((void *)0x0,pSVar11,*(System_String **)puVar2,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar14 = System.String::Concat
                      ((void *)0x0,pSVar11,*(System_String **)PTR_DAT_0127e078,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar14,(void *)0x0);
  if (!bVar4) {
LAB_0015990c:
    __Unwind_SjLj_Unregister(auStackY_c4);
    return;
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pSVar14 = (System_String *)PTR_DAT_0127e07c;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar17 = System.String::Concat
                      ((void *)0x0,pSVar11,*(System_String **)PTR_DAT_0127e07c,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar17,(void *)0x0);
  if (!bVar4) goto LAB_0015990c;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pvVar13 = (void *)0xffffffff;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar17 = System.String::Concat((void *)0x0,pSVar11,*(System_String **)puVar2,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar15 = System.IO.File::Open((void *)0x0,pSVar17,3,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar17 = System.String::Concat((void *)0x0,pSVar11,pSVar14->klass,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  stream = System.IO.File::Open((void *)0x0,pSVar17,3,(void *)0x0);
  if (pGStackY_dc->userState != (UserState *)0x0) {
    pSStackY_c0 = (System_String *)0xffffffff;
    pvVar13 = UserState::GetBytesFromStream
                        (pGStackY_dc->userState,(System_IO_Stream *)pSVar15,(void *)0x0);
    if (pGStackY_dc->userState == (UserState *)0x0) {
LAB_001599f6:
      pSStackY_c0 = (System_String *)0xffffffff;
      func_0x00e899f0();
    }
    else {
      pSVar11 = (System_String *)0xffffffff;
      pSStackY_c0 = (System_String *)0xffffffff;
      pvVar16 = UserState::GetBytesFromStream
                          (pGStackY_dc->userState,(System_IO_Stream *)stream,(void *)0x0);
      if (pGStackY_dc->userState != (UserState *)0x0) {
        pSStackY_c0 = (System_String *)0xffffffff;
        bVar4 = UserState::VerifyMD5(pGStackY_dc->userState,pvVar13,pvVar16,(void *)0x0);
        if (!bVar4) goto LAB_0015990c;
        if (pGStackY_dc->userState != (UserState *)0x0) {
          pSVar14 = (System_String *)0xffffffff;
          pSStackY_c0 = (System_String *)0xffffffff;
          pvVar13 = UserState::DecryptBuffer(pGStackY_dc->userState,pvVar13,(void *)0x0);
          if (pSVar15 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
          pSStackY_c0 = (System_String *)0xffffffff;
          func_0x00e97d5c(&uStackY_e4,0xc,pSVar15);
          pSStackY_c0 = (System_String *)0xffffffff;
          (*(code *)*puStackY_e0)(uStackY_e4);
          if (stream != (System_IO_FileStream *)0x0) {
            pSStackY_c0 = (System_String *)0xffffffff;
            func_0x00e97d5c(&uStackY_e4,0xc,stream);
            pSStackY_c0 = (System_String *)0xffffffff;
            (*(code *)*puStackY_e0)(uStackY_e4);
            pSStackY_c0 = (System_String *)0xffffffff;
            pSStackY_d8 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0)
            ;
            pSStackY_c0 = (System_String *)0xffffffff;
            pSVar11 = (System_String *)0x0;
            System.IO.MemoryStream::_ctor(pSStackY_d8,pvVar13,(void *)0x0);
            pSStackY_c0 = (System_String *)0xffffffff;
            pSStackY_d4 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680)
            ;
            pSStackY_c0 = (System_String *)0xffffffff;
            System.IO.BinaryReader::_ctor(pSStackY_d4,(System_IO_Stream *)pSStackY_d8,(void *)0x0);
            pSStackY_c8 = (System_String *)0x0;
            pSStackY_c0 = (System_String *)0x1;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0);
            __this_08 = pGStackY_dc->userState;
            if (__this_08 == (UserState *)0x0) {
              pSStackY_c8 = (System_String *)0x0;
              pSStackY_c0 = (System_String *)0x2;
              __this_08 = (UserState *)func_0x00e899f0();
            }
            pSStackY_c8 = (System_String *)0x0;
            pSStackY_c0 = (System_String *)0x3;
            pSStackY_e8 = UserState::LoadData(__this_08,pSStackY_d4,(void *)0x0);
            pSStackY_c0 = (System_String *)0x4;
            uStackY_ec = 0;
            pSStackY_c8 = pSStackY_e8;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0);
            pSVar14 = pSStackY_e8;
            pvVar13 = (void *)0x0;
            if (pSStackY_d4 != (System_IO_BinaryReader *)0x0) {
              pSVar11 = (System_String *)0xffffffff;
              pSStackY_c0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStackY_e4,6,pSStackY_d4);
              pSStackY_c0 = (System_String *)0xffffffff;
              (*(code *)*puStackY_e0)(uStackY_e4);
              if (pSStackY_d8 == (System_IO_MemoryStream *)0x0) goto LAB_00159a00;
              pSStackY_c0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStackY_e4,0xc,pSStackY_d8);
              pSStackY_c0 = (System_String *)0xffffffff;
              (*(code *)*puStackY_e0)(uStackY_e4);
              if (pGStackY_dc->userState != (UserState *)0x0 && pSVar14 != (System_String *)0x0) {
                pSStackY_c0 = (System_String *)0xffffffff;
                bVar4 = System.String::Equals(pSVar14,pGStackY_dc->userState->version,(void *)0x0);
                if (!bVar4) {
                  pSStackY_c0 = (System_String *)0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                  pSStackY_c0 = (System_String *)0xffffffff;
                  GameApp::Save(pGStackY_dc,method_00);
                  pSStackY_c0 = (System_String *)0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e090,(void *)0x0);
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
    pSStackY_c0 = pSVar11;
    func_0x00e899f0();
  }
  pSStackY_c0 = pvVar13;
  func_0x00e899f0();
LAB_00159a0c:
  pSStackY_c0 = pSVar14;
  func_0x00e899f0();
  pSStackY_c0 = (System_String *)0xffffffff;
  func_0x0014db34(uStackY_ec);
  pSStackY_c0 = (System_String *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



