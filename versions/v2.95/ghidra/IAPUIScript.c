// IAPUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void IAPUIScript___ctor (IAPUIScript_o* __this, const MethodInfo* method);
// RVA 0x224fa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUIScript::_ctor(IAPUIScript *__this,void *method)

{
  __this->iapProcessing = 9;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void IAPUIScript__Start (IAPUIScript_o* __this, const MethodInfo* method);
// RVA 0x224fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUIScript::Start(IAPUIScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Shop *__this_00;
  void *pvVar4;
  int iVar5;
  int iVar6;
  GameApp *pGVar7;
  UserState *pUVar8;
  void *arg1;
  IAPItem *pIVar9;
  System_String *pSVar10;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect position_00;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float left_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float fVar11;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float top_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float fVar12;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float width_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float fVar13;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float fVar14;
  System_String *pSVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  System_String *pSStack_ac;
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  System_String *pSStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  System_String *pSStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  System_String *pSStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  System_String *pSStack_68;
  void *pvStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  if (cRam0141e7dc == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e3c0;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2b9);
    *(undefined4 *)PTR_DAT_0127e3c0 = uVar3;
    method = (void *)0x1;
    cRam0141e7dc = '\x01';
  }
  __this_00 = (Shop *)func_0x00e919f4(uVar3,method);
  Shop::_ctor(__this_00,(void *)0x0);
  if (__this_00 != (Shop *)0x0) {
    Shop::CreateIAPShopData(__this_00,(void *)0x0);
    pvVar4 = Shop::GetIAPList(__this_00,(void *)0x0);
    __this->itemList = pvVar4;
    return;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141e7e4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e7e4 = '\x01';
  }
  if (*(int *)(iVar5 + 0x10) != 9) {
    iVar6 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
    if (iVar6 == 0) {
      return;
    }
    if (iVar6 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 == (GameApp *)0x0) ||
         (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0)) {
        iVar5 = func_0x00e899f0();
        __this_01.m_YMin = (float)extraout_var._0_4_;
        __this_01.m_Width = (float)extraout_var._4_4_;
        __this_01.m_Height = (float)extraout_var._8_4_;
        __this_01.m_XMin = extraout_s0;
        fVar11 = extraout_s4;
        fVar12 = extraout_s5;
        fVar13 = extraout_s6;
        fVar14 = extraout_s7;
        if (cRam0141e7e0 == '\0') {
          uVar3 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
          uVar3 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar3;
          uVar3 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar3;
          uVar3 = func_0x00e8e7f8(0x33);
          *(undefined4 *)PTR_DAT_0127c248 = uVar3;
          uVar3 = func_0x00e8f1d0(0x50a);
          *(undefined4 *)PTR_DAT_0127f200 = uVar3;
          uVar3 = func_0x00e8f1d0(0x50b);
          *(undefined4 *)PTR_DAT_0127f204 = uVar3;
          uVar3 = func_0x00e8f1d0(0x4c8);
          *(undefined4 *)PTR_DAT_0127f0fc = uVar3;
          uVar3 = func_0x00e8f1d0(0x50c);
          *(undefined4 *)PTR_DAT_0127f208 = uVar3;
          uVar3 = func_0x00e8f1d0(0x50d);
          *(undefined4 *)PTR_DAT_0127f20c = uVar3;
          uVar3 = func_0x00e8f1d0(0x3bd);
          __this_01.m_YMin = (float)extraout_var_00._0_4_;
          __this_01.m_Width = (float)extraout_var_00._4_4_;
          __this_01.m_Height = (float)extraout_var_00._8_4_;
          __this_01.m_XMin = extraout_s0_00;
          cRam0141e7e0 = '\x01';
          *(undefined4 *)PTR_DAT_0127e700 = uVar3;
          fVar11 = extraout_s4_00;
          fVar12 = extraout_s5_00;
          fVar13 = extraout_s6_00;
          fVar14 = extraout_s7_00;
        }
        pSVar15 = (System_String *)0x0;
        pvVar4 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pSStack_68 = (System_String *)0x0;
        pvStack_64 = pvVar4;
        uStack_60 = uVar3;
        uStack_5c = uVar16;
        UnityEngine.Rect::_ctor(__this_01,fVar11,fVar12,fVar13,fVar14,&pSStack_68);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 != (UserState *)0x0)) {
          iStack_6c = UserState::GetMithril(pUVar8,(void *)0x0);
          arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_6c);
          position.m_YMin = (float)extraout_var_01._0_4_;
          position.m_Width = (float)extraout_var_01._4_4_;
          position.m_Height = (float)extraout_var_01._8_4_;
          position.m_XMin = extraout_s0_01;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            position.m_XMin = (float)func_0x00e97f1c();
            position.m_YMin = (float)extraout_var_02._0_4_;
            position.m_Width = (float)extraout_var_02._4_4_;
            position.m_Height = (float)extraout_var_02._8_4_;
          }
          System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f200,arg1,(void *)0x0);
          puVar1 = PTR_DAT_0127c248;
          if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
            position.m_XMin = (float)func_0x00e97f1c();
            position.m_YMin = (float)extraout_var_03._0_4_;
            position.m_Width = (float)extraout_var_03._4_4_;
            position.m_Height = (float)extraout_var_03._8_4_;
          }
          uVar19 = 0;
          UnityEngine.GUI::Label((void *)0x0,position,pSStack_68,pvStack_64);
          uVar17 = 0x42700000;
          uVar18 = 0;
          pSStack_7c = pSVar15;
          pvStack_78 = pvVar4;
          uStack_74 = uVar3;
          uStack_70 = uVar16;
          UnityEngine.Rect::_ctor(position,left,top,width,height,&pSStack_7c);
          if (*(int *)(iVar5 + 0x14) != 0) {
            func_0x00e97d5c(&uStack_58,0x1f);
            pIVar9 = (IAPItem *)
                     (*(code *)*puStack_54)
                               (uStack_58,0,puStack_54,(code *)*puStack_54,uVar17,uVar18,uVar19);
            position_00.m_YMin = (float)extraout_var_04._0_4_;
            position_00.m_Width = (float)extraout_var_04._4_4_;
            position_00.m_Height = (float)extraout_var_04._8_4_;
            position_00.m_XMin = extraout_s0_02;
            if (pIVar9 != (IAPItem *)0x0) {
              IAPItem::get_Desc(pIVar9,(void *)0x0);
              UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_7c,pvStack_78);
              pSStack_8c = pSVar15;
              pvStack_88 = pvVar4;
              uStack_84 = uVar3;
              uStack_80 = uVar16;
              UnityEngine.Rect::_ctor(position_00,left_00,top_00,width_00,height_00,&pSStack_8c);
              uVar18 = *(undefined4 *)PTR_DAT_0127f204;
              uVar19 = 0;
              uVar17 = uStack_80;
              bVar2 = UnityEngine.GUI::Button((void *)0x0,position_00,pSStack_8c,pvStack_88);
              fVar11 = extraout_s4_01;
              fVar12 = extraout_s5_01;
              fVar13 = extraout_s6_01;
              fVar14 = extraout_s7_01;
              if (bVar2) {
                if (*(int *)(iVar5 + 0x14) == 0) goto UIStateManager__ctor;
                func_0x00e97d5c(&uStack_58,0x1f);
                pIVar9 = (IAPItem *)
                         (*(code *)*puStack_54)
                                   (uStack_58,0,puStack_54,(code *)*puStack_54,uVar17,uVar18,uVar19)
                ;
                position_00.m_YMin = (float)extraout_var_05._0_4_;
                position_00.m_Width = (float)extraout_var_05._4_4_;
                position_00.m_Height = (float)extraout_var_05._8_4_;
                position_00.m_XMin = extraout_s0_03;
                if (pIVar9 == (IAPItem *)0x0) goto UIStateManager__ctor;
                pSVar10 = IAPItem::get_ID(pIVar9,(void *)0x0);
                IAP::NowPurchaseProduct
                          ((void *)0x0,pSVar10,*(System_String **)PTR_DAT_0127f0fc,(void *)0x0);
                *(undefined4 *)(iVar5 + 0x10) = 0;
                fVar11 = extraout_s4_02;
                fVar12 = extraout_s5_02;
                fVar13 = extraout_s6_02;
                fVar14 = extraout_s7_02;
              }
              pSStack_9c = pSVar15;
              pvStack_98 = pvVar4;
              uStack_94 = uVar3;
              uStack_90 = uVar16;
              UnityEngine.Rect::_ctor(position_00,fVar11,fVar12,fVar13,fVar14,&pSStack_9c);
              iVar6 = *(int *)puVar1;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                position_00.m_XMin = (float)func_0x00e97f1c();
                position_00.m_YMin = (float)extraout_var_06._0_4_;
                position_00.m_Width = (float)extraout_var_06._4_4_;
                position_00.m_Height = (float)extraout_var_06._8_4_;
              }
              uVar18 = *(undefined4 *)PTR_DAT_0127f208;
              uVar19 = 0;
              uVar17 = uStack_90;
              bVar2 = UnityEngine.GUI::Button((void *)0x0,position_00,pSStack_9c,pvStack_98);
              fVar11 = extraout_s4_03;
              fVar12 = extraout_s5_03;
              fVar13 = extraout_s6_03;
              fVar14 = extraout_s7_03;
              if (!bVar2) {
LAB_00229424:
                pSStack_ac = pSVar15;
                pvStack_a8 = pvVar4;
                uStack_a4 = uVar3;
                uStack_a0 = uVar16;
                UnityEngine.Rect::_ctor(position_00,fVar11,fVar12,fVar13,fVar14,&pSStack_ac);
                iVar5 = *(int *)puVar1;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  position_00.m_XMin = (float)func_0x00e97f1c();
                  position_00.m_YMin = (float)extraout_var_08._0_4_;
                  position_00.m_Width = (float)extraout_var_08._4_4_;
                  position_00.m_Height = (float)extraout_var_08._8_4_;
                }
                bVar2 = UnityEngine.GUI::Button((void *)0x0,position_00,pSStack_ac,pvStack_a8);
                if (bVar2) {
                  UnityEngine.Application::LoadLevel
                            ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
                }
                return;
              }
              if (*(int *)(iVar5 + 0x14) != 0) {
                func_0x00e97d5c(&uStack_58,0x1f);
                pIVar9 = (IAPItem *)
                         (*(code *)*puStack_54)
                                   (uStack_58,1,puStack_54,(code *)*puStack_54,uVar17,uVar18,uVar19)
                ;
                position_00.m_YMin = (float)extraout_var_07._0_4_;
                position_00.m_Width = (float)extraout_var_07._4_4_;
                position_00.m_Height = (float)extraout_var_07._8_4_;
                position_00.m_XMin = extraout_s0_04;
                if (pIVar9 != (IAPItem *)0x0) {
                  pSVar10 = IAPItem::get_ID(pIVar9,(void *)0x0);
                  IAP::NowPurchaseProduct
                            ((void *)0x0,pSVar10,*(System_String **)PTR_DAT_0127f0fc,(void *)0x0);
                  *(undefined4 *)(iVar5 + 0x10) = 1;
                  fVar11 = extraout_s4_04;
                  fVar12 = extraout_s5_04;
                  fVar13 = extraout_s6_04;
                  fVar14 = extraout_s7_04;
                  goto LAB_00229424;
                }
              }
            }
          }
        }
UIStateManager__ctor:
        iVar5 = func_0x00e899f0();
        *(undefined4 *)(iVar5 + 0x10) = 0xffffffff;
        *(undefined4 *)(iVar5 + 0x14) = 0xffffffff;
        *(undefined4 *)(iVar5 + 0x18) = 0xffffffff;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar5);
        return;
      }
      UserState::DeliverIAPItem(pUVar8,*(int *)(iVar5 + 0x10),(void *)0x0);
    }
    *(undefined4 *)(iVar5 + 0x10) = 9;
  }
  return;
}



// void IAPUIScript__Update (IAPUIScript_o* __this, const MethodInfo* method);
// RVA 0x225018

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUIScript::Update(IAPUIScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  GameApp *pGVar5;
  UserState *pUVar6;
  void *arg1;
  IAPItem *pIVar7;
  System_String *pSVar8;
  int iVar9;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect position_00;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float left_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float fVar10;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float top_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float fVar11;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float width_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float fVar12;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float fVar13;
  System_String *pSVar14;
  void *pvVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  System_String *pSStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  System_String *pSStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  System_String *pSStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  System_String *pSStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  System_String *pSStack_58;
  void *pvStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141e7e4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e7e4 = '\x01';
  }
  if (__this->iapProcessing != 9) {
    iVar4 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
    if (iVar4 == 0) {
      return;
    }
    if (iVar4 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 == (UserState *)0x0)) {
        iVar4 = func_0x00e899f0();
        __this_00.m_YMin = (float)extraout_var._0_4_;
        __this_00.m_Width = (float)extraout_var._4_4_;
        __this_00.m_Height = (float)extraout_var._8_4_;
        __this_00.m_XMin = extraout_s0;
        fVar10 = extraout_s4;
        fVar11 = extraout_s5;
        fVar12 = extraout_s6;
        fVar13 = extraout_s7;
        if (cRam0141e7e0 == '\0') {
          uVar3 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
          uVar3 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar3;
          uVar3 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar3;
          uVar3 = func_0x00e8e7f8(0x33);
          *(undefined4 *)PTR_DAT_0127c248 = uVar3;
          uVar3 = func_0x00e8f1d0(0x50a);
          *(undefined4 *)PTR_DAT_0127f200 = uVar3;
          uVar3 = func_0x00e8f1d0(0x50b);
          *(undefined4 *)PTR_DAT_0127f204 = uVar3;
          uVar3 = func_0x00e8f1d0(0x4c8);
          *(undefined4 *)PTR_DAT_0127f0fc = uVar3;
          uVar3 = func_0x00e8f1d0(0x50c);
          *(undefined4 *)PTR_DAT_0127f208 = uVar3;
          uVar3 = func_0x00e8f1d0(0x50d);
          *(undefined4 *)PTR_DAT_0127f20c = uVar3;
          uVar3 = func_0x00e8f1d0(0x3bd);
          __this_00.m_YMin = (float)extraout_var_00._0_4_;
          __this_00.m_Width = (float)extraout_var_00._4_4_;
          __this_00.m_Height = (float)extraout_var_00._8_4_;
          __this_00.m_XMin = extraout_s0_00;
          cRam0141e7e0 = '\x01';
          *(undefined4 *)PTR_DAT_0127e700 = uVar3;
          fVar10 = extraout_s4_00;
          fVar11 = extraout_s5_00;
          fVar12 = extraout_s6_00;
          fVar13 = extraout_s7_00;
        }
        pSVar14 = (System_String *)0x0;
        pvVar15 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pSStack_58 = (System_String *)0x0;
        pvStack_54 = pvVar15;
        uStack_50 = uVar3;
        uStack_4c = uVar16;
        UnityEngine.Rect::_ctor(__this_00,fVar10,fVar11,fVar12,fVar13,&pSStack_58);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 != (UserState *)0x0)) {
          iStack_5c = UserState::GetMithril(pUVar6,(void *)0x0);
          arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_5c);
          position.m_YMin = (float)extraout_var_01._0_4_;
          position.m_Width = (float)extraout_var_01._4_4_;
          position.m_Height = (float)extraout_var_01._8_4_;
          position.m_XMin = extraout_s0_01;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            position.m_XMin = (float)func_0x00e97f1c();
            position.m_YMin = (float)extraout_var_02._0_4_;
            position.m_Width = (float)extraout_var_02._4_4_;
            position.m_Height = (float)extraout_var_02._8_4_;
          }
          System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f200,arg1,(void *)0x0);
          puVar1 = PTR_DAT_0127c248;
          if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
            position.m_XMin = (float)func_0x00e97f1c();
            position.m_YMin = (float)extraout_var_03._0_4_;
            position.m_Width = (float)extraout_var_03._4_4_;
            position.m_Height = (float)extraout_var_03._8_4_;
          }
          uVar19 = 0;
          UnityEngine.GUI::Label((void *)0x0,position,pSStack_58,pvStack_54);
          uVar17 = 0x42700000;
          uVar18 = 0;
          pSStack_6c = pSVar14;
          pvStack_68 = pvVar15;
          uStack_64 = uVar3;
          uStack_60 = uVar16;
          UnityEngine.Rect::_ctor(position,left,top,width,height,&pSStack_6c);
          if (*(int *)(iVar4 + 0x14) != 0) {
            func_0x00e97d5c(&uStack_48,0x1f);
            pIVar7 = (IAPItem *)
                     (*(code *)*puStack_44)
                               (uStack_48,0,puStack_44,(code *)*puStack_44,uVar17,uVar18,uVar19);
            position_00.m_YMin = (float)extraout_var_04._0_4_;
            position_00.m_Width = (float)extraout_var_04._4_4_;
            position_00.m_Height = (float)extraout_var_04._8_4_;
            position_00.m_XMin = extraout_s0_02;
            if (pIVar7 != (IAPItem *)0x0) {
              IAPItem::get_Desc(pIVar7,(void *)0x0);
              UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_6c,pvStack_68);
              pSStack_7c = pSVar14;
              pvStack_78 = pvVar15;
              uStack_74 = uVar3;
              uStack_70 = uVar16;
              UnityEngine.Rect::_ctor(position_00,left_00,top_00,width_00,height_00,&pSStack_7c);
              uVar18 = *(undefined4 *)PTR_DAT_0127f204;
              uVar19 = 0;
              uVar17 = uStack_70;
              bVar2 = UnityEngine.GUI::Button((void *)0x0,position_00,pSStack_7c,pvStack_78);
              fVar10 = extraout_s4_01;
              fVar11 = extraout_s5_01;
              fVar12 = extraout_s6_01;
              fVar13 = extraout_s7_01;
              if (bVar2) {
                if (*(int *)(iVar4 + 0x14) == 0) goto UIStateManager__ctor;
                func_0x00e97d5c(&uStack_48,0x1f);
                pIVar7 = (IAPItem *)
                         (*(code *)*puStack_44)
                                   (uStack_48,0,puStack_44,(code *)*puStack_44,uVar17,uVar18,uVar19)
                ;
                position_00.m_YMin = (float)extraout_var_05._0_4_;
                position_00.m_Width = (float)extraout_var_05._4_4_;
                position_00.m_Height = (float)extraout_var_05._8_4_;
                position_00.m_XMin = extraout_s0_03;
                if (pIVar7 == (IAPItem *)0x0) goto UIStateManager__ctor;
                pSVar8 = IAPItem::get_ID(pIVar7,(void *)0x0);
                IAP::NowPurchaseProduct
                          ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127f0fc,(void *)0x0);
                *(undefined4 *)(iVar4 + 0x10) = 0;
                fVar10 = extraout_s4_02;
                fVar11 = extraout_s5_02;
                fVar12 = extraout_s6_02;
                fVar13 = extraout_s7_02;
              }
              pSStack_8c = pSVar14;
              pvStack_88 = pvVar15;
              uStack_84 = uVar3;
              uStack_80 = uVar16;
              UnityEngine.Rect::_ctor(position_00,fVar10,fVar11,fVar12,fVar13,&pSStack_8c);
              iVar9 = *(int *)puVar1;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                position_00.m_XMin = (float)func_0x00e97f1c();
                position_00.m_YMin = (float)extraout_var_06._0_4_;
                position_00.m_Width = (float)extraout_var_06._4_4_;
                position_00.m_Height = (float)extraout_var_06._8_4_;
              }
              uVar18 = *(undefined4 *)PTR_DAT_0127f208;
              uVar19 = 0;
              uVar17 = uStack_80;
              bVar2 = UnityEngine.GUI::Button((void *)0x0,position_00,pSStack_8c,pvStack_88);
              fVar10 = extraout_s4_03;
              fVar11 = extraout_s5_03;
              fVar12 = extraout_s6_03;
              fVar13 = extraout_s7_03;
              if (!bVar2) {
LAB_00229424:
                pSStack_9c = pSVar14;
                pvStack_98 = pvVar15;
                uStack_94 = uVar3;
                uStack_90 = uVar16;
                UnityEngine.Rect::_ctor(position_00,fVar10,fVar11,fVar12,fVar13,&pSStack_9c);
                iVar4 = *(int *)puVar1;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  position_00.m_XMin = (float)func_0x00e97f1c();
                  position_00.m_YMin = (float)extraout_var_08._0_4_;
                  position_00.m_Width = (float)extraout_var_08._4_4_;
                  position_00.m_Height = (float)extraout_var_08._8_4_;
                }
                bVar2 = UnityEngine.GUI::Button((void *)0x0,position_00,pSStack_9c,pvStack_98);
                if (bVar2) {
                  UnityEngine.Application::LoadLevel
                            ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
                }
                return;
              }
              if (*(int *)(iVar4 + 0x14) != 0) {
                func_0x00e97d5c(&uStack_48,0x1f);
                pIVar7 = (IAPItem *)
                         (*(code *)*puStack_44)
                                   (uStack_48,1,puStack_44,(code *)*puStack_44,uVar17,uVar18,uVar19)
                ;
                position_00.m_YMin = (float)extraout_var_07._0_4_;
                position_00.m_Width = (float)extraout_var_07._4_4_;
                position_00.m_Height = (float)extraout_var_07._8_4_;
                position_00.m_XMin = extraout_s0_04;
                if (pIVar7 != (IAPItem *)0x0) {
                  pSVar8 = IAPItem::get_ID(pIVar7,(void *)0x0);
                  IAP::NowPurchaseProduct
                            ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127f0fc,(void *)0x0);
                  *(undefined4 *)(iVar4 + 0x10) = 1;
                  fVar10 = extraout_s4_04;
                  fVar11 = extraout_s5_04;
                  fVar12 = extraout_s6_04;
                  fVar13 = extraout_s7_04;
                  goto LAB_00229424;
                }
              }
            }
          }
        }
UIStateManager__ctor:
        iVar4 = func_0x00e899f0();
        *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0x18) = 0xffffffff;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar4);
        return;
      }
      UserState::DeliverIAPItem(pUVar6,__this->iapProcessing,(void *)0x0);
    }
    __this->iapProcessing = 9;
  }
  return;
}



// void IAPUIScript__GetPurchaseStatus (IAPUIScript_o* __this, const MethodInfo* method);
// RVA 0x22501c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUIScript::GetPurchaseStatus(IAPUIScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  GameApp *pGVar5;
  UserState *pUVar6;
  void *arg1;
  IAPItem *pIVar7;
  System_String *pSVar8;
  int iVar9;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect position_00;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  float extraout_s4;
  float extraout_s4_00;
  float left;
  float left_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float fVar10;
  float extraout_s5;
  float extraout_s5_00;
  float top;
  float top_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float fVar11;
  float extraout_s6;
  float extraout_s6_00;
  float width;
  float width_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float fVar12;
  float extraout_s7;
  float extraout_s7_00;
  float height;
  float height_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float fVar13;
  System_String *pSVar14;
  void *pvVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  System_String *pSStack_9c;
  void *pvStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  System_String *pSStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  System_String *pSStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  System_String *pSStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  System_String *pSStack_58;
  void *pvStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141e7e4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    cRam0141e7e4 = '\x01';
  }
  if (__this->iapProcessing != 9) {
    iVar4 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
    if (iVar4 == 0) {
      return;
    }
    if (iVar4 == 1) {
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 == (GameApp *)0x0) ||
         (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 == (UserState *)0x0)) {
        iVar4 = func_0x00e899f0();
        __this_00.m_YMin = (float)extraout_var._0_4_;
        __this_00.m_Width = (float)extraout_var._4_4_;
        __this_00.m_Height = (float)extraout_var._8_4_;
        __this_00.m_XMin = extraout_s0;
        fVar10 = extraout_s4;
        fVar11 = extraout_s5;
        fVar12 = extraout_s6;
        fVar13 = extraout_s7;
        if (cRam0141e7e0 == '\0') {
          uVar3 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
          uVar3 = func_0x00e8e7f8(0xd);
          *(undefined4 *)PTR_DAT_0127c318 = uVar3;
          uVar3 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar3;
          uVar3 = func_0x00e8e7f8(0x33);
          *(undefined4 *)PTR_DAT_0127c248 = uVar3;
          uVar3 = func_0x00e8f1d0(0x50a);
          *(undefined4 *)PTR_DAT_0127f200 = uVar3;
          uVar3 = func_0x00e8f1d0(0x50b);
          *(undefined4 *)PTR_DAT_0127f204 = uVar3;
          uVar3 = func_0x00e8f1d0(0x4c8);
          *(undefined4 *)PTR_DAT_0127f0fc = uVar3;
          uVar3 = func_0x00e8f1d0(0x50c);
          *(undefined4 *)PTR_DAT_0127f208 = uVar3;
          uVar3 = func_0x00e8f1d0(0x50d);
          *(undefined4 *)PTR_DAT_0127f20c = uVar3;
          uVar3 = func_0x00e8f1d0(0x3bd);
          __this_00.m_YMin = (float)extraout_var_00._0_4_;
          __this_00.m_Width = (float)extraout_var_00._4_4_;
          __this_00.m_Height = (float)extraout_var_00._8_4_;
          __this_00.m_XMin = extraout_s0_00;
          cRam0141e7e0 = '\x01';
          *(undefined4 *)PTR_DAT_0127e700 = uVar3;
          fVar10 = extraout_s4_00;
          fVar11 = extraout_s5_00;
          fVar12 = extraout_s6_00;
          fVar13 = extraout_s7_00;
        }
        pSVar14 = (System_String *)0x0;
        pvVar15 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pSStack_58 = (System_String *)0x0;
        pvStack_54 = pvVar15;
        uStack_50 = uVar3;
        uStack_4c = uVar16;
        UnityEngine.Rect::_ctor(__this_00,fVar10,fVar11,fVar12,fVar13,&pSStack_58);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 != (UserState *)0x0)) {
          iStack_5c = UserState::GetMithril(pUVar6,(void *)0x0);
          arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_5c);
          position.m_YMin = (float)extraout_var_01._0_4_;
          position.m_Width = (float)extraout_var_01._4_4_;
          position.m_Height = (float)extraout_var_01._8_4_;
          position.m_XMin = extraout_s0_01;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            position.m_XMin = (float)func_0x00e97f1c();
            position.m_YMin = (float)extraout_var_02._0_4_;
            position.m_Width = (float)extraout_var_02._4_4_;
            position.m_Height = (float)extraout_var_02._8_4_;
          }
          System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f200,arg1,(void *)0x0);
          puVar1 = PTR_DAT_0127c248;
          if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
            position.m_XMin = (float)func_0x00e97f1c();
            position.m_YMin = (float)extraout_var_03._0_4_;
            position.m_Width = (float)extraout_var_03._4_4_;
            position.m_Height = (float)extraout_var_03._8_4_;
          }
          uVar19 = 0;
          UnityEngine.GUI::Label((void *)0x0,position,pSStack_58,pvStack_54);
          uVar17 = 0x42700000;
          uVar18 = 0;
          pSStack_6c = pSVar14;
          pvStack_68 = pvVar15;
          uStack_64 = uVar3;
          uStack_60 = uVar16;
          UnityEngine.Rect::_ctor(position,left,top,width,height,&pSStack_6c);
          if (*(int *)(iVar4 + 0x14) != 0) {
            func_0x00e97d5c(&uStack_48,0x1f);
            pIVar7 = (IAPItem *)
                     (*(code *)*puStack_44)
                               (uStack_48,0,puStack_44,(code *)*puStack_44,uVar17,uVar18,uVar19);
            position_00.m_YMin = (float)extraout_var_04._0_4_;
            position_00.m_Width = (float)extraout_var_04._4_4_;
            position_00.m_Height = (float)extraout_var_04._8_4_;
            position_00.m_XMin = extraout_s0_02;
            if (pIVar7 != (IAPItem *)0x0) {
              IAPItem::get_Desc(pIVar7,(void *)0x0);
              UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_6c,pvStack_68);
              pSStack_7c = pSVar14;
              pvStack_78 = pvVar15;
              uStack_74 = uVar3;
              uStack_70 = uVar16;
              UnityEngine.Rect::_ctor(position_00,left_00,top_00,width_00,height_00,&pSStack_7c);
              uVar18 = *(undefined4 *)PTR_DAT_0127f204;
              uVar19 = 0;
              uVar17 = uStack_70;
              bVar2 = UnityEngine.GUI::Button((void *)0x0,position_00,pSStack_7c,pvStack_78);
              fVar10 = extraout_s4_01;
              fVar11 = extraout_s5_01;
              fVar12 = extraout_s6_01;
              fVar13 = extraout_s7_01;
              if (bVar2) {
                if (*(int *)(iVar4 + 0x14) == 0) goto UIStateManager__ctor;
                func_0x00e97d5c(&uStack_48,0x1f);
                pIVar7 = (IAPItem *)
                         (*(code *)*puStack_44)
                                   (uStack_48,0,puStack_44,(code *)*puStack_44,uVar17,uVar18,uVar19)
                ;
                position_00.m_YMin = (float)extraout_var_05._0_4_;
                position_00.m_Width = (float)extraout_var_05._4_4_;
                position_00.m_Height = (float)extraout_var_05._8_4_;
                position_00.m_XMin = extraout_s0_03;
                if (pIVar7 == (IAPItem *)0x0) goto UIStateManager__ctor;
                pSVar8 = IAPItem::get_ID(pIVar7,(void *)0x0);
                IAP::NowPurchaseProduct
                          ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127f0fc,(void *)0x0);
                *(undefined4 *)(iVar4 + 0x10) = 0;
                fVar10 = extraout_s4_02;
                fVar11 = extraout_s5_02;
                fVar12 = extraout_s6_02;
                fVar13 = extraout_s7_02;
              }
              pSStack_8c = pSVar14;
              pvStack_88 = pvVar15;
              uStack_84 = uVar3;
              uStack_80 = uVar16;
              UnityEngine.Rect::_ctor(position_00,fVar10,fVar11,fVar12,fVar13,&pSStack_8c);
              iVar9 = *(int *)puVar1;
              if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                position_00.m_XMin = (float)func_0x00e97f1c();
                position_00.m_YMin = (float)extraout_var_06._0_4_;
                position_00.m_Width = (float)extraout_var_06._4_4_;
                position_00.m_Height = (float)extraout_var_06._8_4_;
              }
              uVar18 = *(undefined4 *)PTR_DAT_0127f208;
              uVar19 = 0;
              uVar17 = uStack_80;
              bVar2 = UnityEngine.GUI::Button((void *)0x0,position_00,pSStack_8c,pvStack_88);
              fVar10 = extraout_s4_03;
              fVar11 = extraout_s5_03;
              fVar12 = extraout_s6_03;
              fVar13 = extraout_s7_03;
              if (!bVar2) {
LAB_00229424:
                pSStack_9c = pSVar14;
                pvStack_98 = pvVar15;
                uStack_94 = uVar3;
                uStack_90 = uVar16;
                UnityEngine.Rect::_ctor(position_00,fVar10,fVar11,fVar12,fVar13,&pSStack_9c);
                iVar4 = *(int *)puVar1;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  position_00.m_XMin = (float)func_0x00e97f1c();
                  position_00.m_YMin = (float)extraout_var_08._0_4_;
                  position_00.m_Width = (float)extraout_var_08._4_4_;
                  position_00.m_Height = (float)extraout_var_08._8_4_;
                }
                bVar2 = UnityEngine.GUI::Button((void *)0x0,position_00,pSStack_9c,pvStack_98);
                if (bVar2) {
                  UnityEngine.Application::LoadLevel
                            ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
                }
                return;
              }
              if (*(int *)(iVar4 + 0x14) != 0) {
                func_0x00e97d5c(&uStack_48,0x1f);
                pIVar7 = (IAPItem *)
                         (*(code *)*puStack_44)
                                   (uStack_48,1,puStack_44,(code *)*puStack_44,uVar17,uVar18,uVar19)
                ;
                position_00.m_YMin = (float)extraout_var_07._0_4_;
                position_00.m_Width = (float)extraout_var_07._4_4_;
                position_00.m_Height = (float)extraout_var_07._8_4_;
                position_00.m_XMin = extraout_s0_04;
                if (pIVar7 != (IAPItem *)0x0) {
                  pSVar8 = IAPItem::get_ID(pIVar7,(void *)0x0);
                  IAP::NowPurchaseProduct
                            ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127f0fc,(void *)0x0);
                  *(undefined4 *)(iVar4 + 0x10) = 1;
                  fVar10 = extraout_s4_04;
                  fVar11 = extraout_s5_04;
                  fVar12 = extraout_s6_04;
                  fVar13 = extraout_s7_04;
                  goto LAB_00229424;
                }
              }
            }
          }
        }
UIStateManager__ctor:
        iVar4 = func_0x00e899f0();
        *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0x18) = 0xffffffff;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar4);
        return;
      }
      UserState::DeliverIAPItem(pUVar6,__this->iapProcessing,(void *)0x0);
    }
    __this->iapProcessing = 9;
  }
  return;
}



// void IAPUIScript__OnGUI (IAPUIScript_o* __this, const MethodInfo* method);
// RVA 0x2250a8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUIScript::OnGUI(IAPUIScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  UserState *__this_01;
  void *arg1;
  IAPItem *pIVar4;
  System_String *pSVar5;
  int iVar6;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect position_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  float in_s4;
  float extraout_s4;
  float left;
  float left_00;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float fVar7;
  float in_s5;
  float extraout_s5;
  float top;
  float top_00;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar8;
  float in_s6;
  float extraout_s6;
  float width;
  float width_00;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float fVar9;
  float in_s7;
  float extraout_s7;
  float height;
  float height_00;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float fVar10;
  System_String *pSVar11;
  void *pvVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  System_String *pSStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  System_String *pSStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  System_String *pSStack_6c;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  System_String *pSStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  System_String *pSStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141e7e0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x33);
    *(undefined4 *)PTR_DAT_0127c248 = uVar3;
    uVar3 = func_0x00e8f1d0(0x50a);
    *(undefined4 *)PTR_DAT_0127f200 = uVar3;
    uVar3 = func_0x00e8f1d0(0x50b);
    *(undefined4 *)PTR_DAT_0127f204 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4c8);
    *(undefined4 *)PTR_DAT_0127f0fc = uVar3;
    uVar3 = func_0x00e8f1d0(0x50c);
    *(undefined4 *)PTR_DAT_0127f208 = uVar3;
    uVar3 = func_0x00e8f1d0(0x50d);
    *(undefined4 *)PTR_DAT_0127f20c = uVar3;
    uVar3 = func_0x00e8f1d0(0x3bd);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    cRam0141e7e0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e700 = uVar3;
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  pSVar11 = (System_String *)0x0;
  pvVar12 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pSStack_48 = (System_String *)0x0;
  pvStack_44 = pvVar12;
  uStack_40 = uVar3;
  uStack_3c = uVar13;
  UnityEngine.Rect::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&pSStack_48);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (GameApp *)0x0) &&
     (__this_01 = GameApp::GetUserState(__this_00,(void *)0x0), __this_01 != (UserState *)0x0)) {
    iStack_4c = UserState::GetMithril(__this_01,(void *)0x0);
    arg1 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_4c);
    position.m_YMin = (float)extraout_var_00._0_4_;
    position.m_Width = (float)extraout_var_00._4_4_;
    position.m_Height = (float)extraout_var_00._8_4_;
    position.m_XMin = extraout_s0_00;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      position.m_XMin = (float)func_0x00e97f1c();
      position.m_YMin = (float)extraout_var_01._0_4_;
      position.m_Width = (float)extraout_var_01._4_4_;
      position.m_Height = (float)extraout_var_01._8_4_;
    }
    System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f200,arg1,(void *)0x0);
    puVar1 = PTR_DAT_0127c248;
    if (((*(byte *)(*(int *)PTR_DAT_0127c248 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c248 + 0x60) == 0)) {
      position.m_XMin = (float)func_0x00e97f1c();
      position.m_YMin = (float)extraout_var_02._0_4_;
      position.m_Width = (float)extraout_var_02._4_4_;
      position.m_Height = (float)extraout_var_02._8_4_;
    }
    uVar16 = 0;
    UnityEngine.GUI::Label((void *)0x0,position,pSStack_48,pvStack_44);
    uVar14 = 0x42700000;
    uVar15 = 0;
    pSStack_5c = pSVar11;
    pvStack_58 = pvVar12;
    uStack_54 = uVar3;
    uStack_50 = uVar13;
    UnityEngine.Rect::_ctor(position,left,top,width,height,&pSStack_5c);
    if (__this->itemList != (void *)0x0) {
      func_0x00e97d5c(&uStack_38,0x1f);
      pIVar4 = (IAPItem *)
               (*(code *)*puStack_34)
                         (uStack_38,0,puStack_34,(code *)*puStack_34,uVar14,uVar15,uVar16);
      position_00.m_YMin = (float)extraout_var_03._0_4_;
      position_00.m_Width = (float)extraout_var_03._4_4_;
      position_00.m_Height = (float)extraout_var_03._8_4_;
      position_00.m_XMin = extraout_s0_01;
      if (pIVar4 != (IAPItem *)0x0) {
        IAPItem::get_Desc(pIVar4,(void *)0x0);
        UnityEngine.GUI::Label((void *)0x0,position_00,pSStack_5c,pvStack_58);
        pSStack_6c = pSVar11;
        pvStack_68 = pvVar12;
        uStack_64 = uVar3;
        uStack_60 = uVar13;
        UnityEngine.Rect::_ctor(position_00,left_00,top_00,width_00,height_00,&pSStack_6c);
        uVar15 = *(undefined4 *)PTR_DAT_0127f204;
        uVar16 = 0;
        uVar14 = uStack_60;
        bVar2 = UnityEngine.GUI::Button((void *)0x0,position_00,pSStack_6c,pvStack_68);
        fVar7 = extraout_s4_00;
        fVar8 = extraout_s5_00;
        fVar9 = extraout_s6_00;
        fVar10 = extraout_s7_00;
        if (bVar2) {
          if (__this->itemList == (void *)0x0) goto UIStateManager__ctor;
          func_0x00e97d5c(&uStack_38,0x1f);
          pIVar4 = (IAPItem *)
                   (*(code *)*puStack_34)
                             (uStack_38,0,puStack_34,(code *)*puStack_34,uVar14,uVar15,uVar16);
          position_00.m_YMin = (float)extraout_var_04._0_4_;
          position_00.m_Width = (float)extraout_var_04._4_4_;
          position_00.m_Height = (float)extraout_var_04._8_4_;
          position_00.m_XMin = extraout_s0_02;
          if (pIVar4 == (IAPItem *)0x0) goto UIStateManager__ctor;
          pSVar5 = IAPItem::get_ID(pIVar4,(void *)0x0);
          IAP::NowPurchaseProduct
                    ((void *)0x0,pSVar5,*(System_String **)PTR_DAT_0127f0fc,(void *)0x0);
          __this->iapProcessing = 0;
          fVar7 = extraout_s4_01;
          fVar8 = extraout_s5_01;
          fVar9 = extraout_s6_01;
          fVar10 = extraout_s7_01;
        }
        pSStack_7c = pSVar11;
        pvStack_78 = pvVar12;
        uStack_74 = uVar3;
        uStack_70 = uVar13;
        UnityEngine.Rect::_ctor(position_00,fVar7,fVar8,fVar9,fVar10,&pSStack_7c);
        iVar6 = *(int *)puVar1;
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          position_00.m_XMin = (float)func_0x00e97f1c();
          position_00.m_YMin = (float)extraout_var_05._0_4_;
          position_00.m_Width = (float)extraout_var_05._4_4_;
          position_00.m_Height = (float)extraout_var_05._8_4_;
        }
        uVar15 = *(undefined4 *)PTR_DAT_0127f208;
        uVar16 = 0;
        uVar14 = uStack_70;
        bVar2 = UnityEngine.GUI::Button((void *)0x0,position_00,pSStack_7c,pvStack_78);
        fVar7 = extraout_s4_02;
        fVar8 = extraout_s5_02;
        fVar9 = extraout_s6_02;
        fVar10 = extraout_s7_02;
        if (!bVar2) {
LAB_00229424:
          pSStack_8c = pSVar11;
          pvStack_88 = pvVar12;
          uStack_84 = uVar3;
          uStack_80 = uVar13;
          UnityEngine.Rect::_ctor(position_00,fVar7,fVar8,fVar9,fVar10,&pSStack_8c);
          iVar6 = *(int *)puVar1;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            position_00.m_XMin = (float)func_0x00e97f1c();
            position_00.m_YMin = (float)extraout_var_07._0_4_;
            position_00.m_Width = (float)extraout_var_07._4_4_;
            position_00.m_Height = (float)extraout_var_07._8_4_;
          }
          bVar2 = UnityEngine.GUI::Button((void *)0x0,position_00,pSStack_8c,pvStack_88);
          if (bVar2) {
            UnityEngine.Application::LoadLevel
                      ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
          }
          return;
        }
        if (__this->itemList != (void *)0x0) {
          func_0x00e97d5c(&uStack_38,0x1f);
          pIVar4 = (IAPItem *)
                   (*(code *)*puStack_34)
                             (uStack_38,1,puStack_34,(code *)*puStack_34,uVar14,uVar15,uVar16);
          position_00.m_YMin = (float)extraout_var_06._0_4_;
          position_00.m_Width = (float)extraout_var_06._4_4_;
          position_00.m_Height = (float)extraout_var_06._8_4_;
          position_00.m_XMin = extraout_s0_03;
          if (pIVar4 != (IAPItem *)0x0) {
            pSVar5 = IAPItem::get_ID(pIVar4,(void *)0x0);
            IAP::NowPurchaseProduct
                      ((void *)0x0,pSVar5,*(System_String **)PTR_DAT_0127f0fc,(void *)0x0);
            __this->iapProcessing = 1;
            fVar7 = extraout_s4_03;
            fVar8 = extraout_s5_03;
            fVar9 = extraout_s6_03;
            fVar10 = extraout_s7_03;
            goto LAB_00229424;
          }
        }
      }
    }
  }
UIStateManager__ctor:
  iVar6 = func_0x00e899f0();
  *(undefined4 *)(iVar6 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar6);
  return;
}



