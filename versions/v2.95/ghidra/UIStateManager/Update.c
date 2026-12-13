// UIStateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
