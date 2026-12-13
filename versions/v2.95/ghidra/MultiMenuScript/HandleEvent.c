// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__HandleEvent (MultiMenuScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x228c78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::HandleEvent
               (MultiMenuScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  GameApp *pGVar6;
  NetworkManager *pNVar7;
  Res2DManager *pRVar8;
  UIImage *__this_00;
  int iVar9;
  MessageBoxUI *pMVar10;
  void *pvVar11;
  UnitUI *ui;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  void *pvStack_6c;
  undefined4 uStack_68;
  void *apvStack_64 [4];
  void *apvStack_54 [4];
  float fStack_44;
  undefined4 *puStack_40;
  void *pvStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e868 == '\0') {
    uVar4 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar4;
    cRam0141e868 = '\x01';
  }
  puVar2 = PTR_DAT_0127e7f0;
  pMVar10 = __this->msgError;
  if ((MessageBoxUI *)control != pMVar10) {
    return;
  }
  if (pMVar10 != (MessageBoxUI *)0x0) {
    bVar1 = pMVar10->m_eventID;
    iVar5 = *(int *)PTR_DAT_0127e7f0;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    puVar2 = PTR_DAT_0127cb14;
    if (bVar1 != *(byte *)(*(int *)(iVar5 + 0x50) + 8) || command != 9) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 != (GameApp *)0x0) {
      pNVar7 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
      __this->networkMgr = pNVar7;
      if (pNVar7 != (NetworkManager *)0x0) {
        NetworkManager::CloseConnection(pNVar7,(void *)0x0);
        if (__this->networkMgr == (NetworkManager *)0x0) goto LAB_0022cdee;
        NetworkManager::set_IsDisplayErrorBox(__this->networkMgr,false,(void *)0x0);
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar6 != (GameApp *)0x0) {
        pNVar7 = GameApp::GetNetworkManagerIAP(pGVar6,(void *)0x0);
        if (pNVar7 != (NetworkManager *)0x0) {
          NetworkManager::CloseConnection(pNVar7,(void *)0x0);
          NetworkManager::set_IsDisplayErrorBox(pNVar7,false,(void *)0x0);
        }
        if (__this->msgError != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(&pvStack_20,0xd);
          (*(code *)*puStack_1c)(pvStack_20);
          func_0x00e97d5c(&pvStack_20,7,__this);
          (*(code *)*puStack_1c)(pvStack_20);
          UnityEngine.Application::LoadLevel
                    ((void *)0x0,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
          return;
        }
      }
    }
  }
LAB_0022cdee:
  iVar5 = func_0x00e899f0();
  pvVar11 = (void *)0x141e86c;
  if (cRam0141e86c == '\0') {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    cRam0141e86c = '\x01';
  }
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar8,0xe,true,(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar8,4,true,(void *)0x0);
      pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar8 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar8,5,true,(void *)0x0);
        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar8 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar8,6,true,(void *)0x0);
          pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar8 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar8,7,true,(void *)0x0);
            pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar8 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar8,8,true,(void *)0x0);
              pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar8 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar8,0x11,true,(void *)0x0);
                pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar8 != (Res2DManager *)0x0) {
                  Res2DManager::FreeUI(pRVar8,0x15,true,(void *)0x0);
                  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar8 != (Res2DManager *)0x0) {
                    Res2DManager::FreeUI(pRVar8,0x1b,true,(void *)0x0);
                    if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar5 + 0x24),(void *)0x0);
                      if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar5 + 0x24),(void *)0x0);
                        bVar3 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x28),
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        if (bVar3) {
                          if (*(UIManager **)(iVar5 + 0x28) == (UIManager *)0x0) goto LAB_0022d04e;
                          UIManager::Destory(*(UIManager **)(iVar5 + 0x28),(void *)0x0);
                          if (*(UIManager **)(iVar5 + 0x28) == (UIManager *)0x0) goto LAB_0022d04e;
                          UIManager::RemoveAll(*(UIManager **)(iVar5 + 0x28),(void *)0x0);
                        }
                        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar8 != (Res2DManager *)0x0) {
                          pvVar11 = pRVar8->vUI;
                        }
                        if (pRVar8 != (Res2DManager *)0x0 && pvVar11 != (void *)0x0) {
                          if (*(uint *)((int)pvVar11 + 0xc) < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          ui = *(UnitUI **)((int)pvVar11 + 0x68);
                          __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_00,(void *)0x0);
                          if (__this_00 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_00,ui,0,0,(void *)0x0);
                            value = UIImage::GetObjectRect((UIImage *)apvStack_54,__this_00);
                            UIImage::set_Rect(__this_00,value,apvStack_54[0]);
                            color = UnityEngine.Color::get_black(apvStack_64,(void *)0x0);
                            UIImage::SetColor(__this_00,color,apvStack_64[0]);
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              color.r = (float)func_0x00e97f1c();
                              color.g = (float)extraout_var._0_4_;
                              color.b = (float)extraout_var._4_4_;
                              color.a = (float)extraout_var._8_4_;
                            }
                            uStack_68 = 0;
                            pvStack_6c = (void *)0x0;
                            UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_6c);
                            UIImage::SetSize(__this_00,color._0_8_,pvStack_6c);
                            if (*(int *)(iVar5 + 0x24) != 0) {
                              func_0x00e97d5c(&fStack_44,6);
                              (*(code *)*puStack_40)(fStack_44,__this_00);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0022d04e:
  iVar5 = func_0x00e899f0();
  if (cRam0141ea00 == '\0') {
    uVar4 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar4;
    uVar4 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar4;
    uVar4 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar4;
    uVar4 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar4;
    uVar4 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar4;
    cRam0141ea00 = '\x01';
  }
  puVar2 = PTR_DAT_0127f29c;
  iVar9 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar2;
  }
  puVar2 = PTR_DAT_0127f2a0;
  *(undefined4 *)(iVar5 + 0x18) = **(undefined4 **)(iVar9 + 0x50);
  iVar9 = *(int *)puVar2;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar2;
  }
  puVar2 = PTR_DAT_0127f480;
  *(undefined4 *)(iVar5 + 0x24) = **(undefined4 **)(iVar9 + 0x50);
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127f428);
  *(void **)(iVar5 + 0x28) = pvVar11;
  pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127f42c);
  *(void **)(iVar5 + 0x2c) = pvVar11;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar5);
  return;
}
