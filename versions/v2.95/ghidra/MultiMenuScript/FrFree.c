// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__FrFree (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x228df4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrFree(MultiMenuScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  UIImage *__this_00;
  int iVar5;
  int iVar6;
  void *pvVar7;
  UnitUI *ui;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  pvVar7 = (void *)0x141e86c;
  if (cRam0141e86c == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e86c = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar4,0xe,true,(void *)0x0);
    pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar4 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar4,4,true,(void *)0x0);
      pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar4 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar4,5,true,(void *)0x0);
        pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar4 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar4,6,true,(void *)0x0);
          pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar4 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar4,7,true,(void *)0x0);
            pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar4 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar4,8,true,(void *)0x0);
              pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar4 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar4,0x11,true,(void *)0x0);
                pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                if (pRVar4 != (Res2DManager *)0x0) {
                  Res2DManager::FreeUI(pRVar4,0x15,true,(void *)0x0);
                  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar4 != (Res2DManager *)0x0) {
                    Res2DManager::FreeUI(pRVar4,0x1b,true,(void *)0x0);
                    if (__this->m_UIManager != (UIManager *)0x0) {
                      UIManager::Destory(__this->m_UIManager,(void *)0x0);
                      if (__this->m_UIManager != (UIManager *)0x0) {
                        UIManager::RemoveAll(__this->m_UIManager,(void *)0x0);
                        bVar2 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,
                                           (UnityEngine_Object *)__this->m_UIPopupManager,
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        if (bVar2) {
                          if (__this->m_UIPopupManager == (UIManager *)0x0) goto LAB_0022d04e;
                          UIManager::Destory(__this->m_UIPopupManager,(void *)0x0);
                          if (__this->m_UIPopupManager == (UIManager *)0x0) goto LAB_0022d04e;
                          UIManager::RemoveAll(__this->m_UIPopupManager,(void *)0x0);
                        }
                        pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar4 != (Res2DManager *)0x0) {
                          pvVar7 = pRVar4->vUI;
                        }
                        if (pRVar4 != (Res2DManager *)0x0 && pvVar7 != (void *)0x0) {
                          if (*(uint *)((int)pvVar7 + 0xc) < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          ui = *(UnitUI **)((int)pvVar7 + 0x68);
                          __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_00,(void *)0x0);
                          if (__this_00 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_00,ui,0,0,(void *)0x0);
                            value = UIImage::GetObjectRect((UIImage *)apvStack_34,__this_00);
                            UIImage::set_Rect(__this_00,value,apvStack_34[0]);
                            color = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
                            UIImage::SetColor(__this_00,color,apvStack_44[0]);
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              color.r = (float)func_0x00e97f1c();
                              color.g = (float)extraout_var._0_4_;
                              color.b = (float)extraout_var._4_4_;
                              color.a = (float)extraout_var._8_4_;
                            }
                            uStack_48 = 0;
                            pvStack_4c = (void *)0x0;
                            UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_4c);
                            UIImage::SetSize(__this_00,color._0_8_,pvStack_4c);
                            if (__this->m_UIManager != (UIManager *)0x0) {
                              func_0x00e97d5c(&fStack_24,6);
                              (*(code *)*puStack_20)(fStack_24,__this_00);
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
    uVar3 = func_0x00e8e7f8(0x415,0);
    *(undefined4 *)PTR_DAT_0127f29c = uVar3;
    uVar3 = func_0x00e8e7f8(0x414);
    *(undefined4 *)PTR_DAT_0127f2a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x417);
    *(undefined4 *)PTR_DAT_0127f480 = uVar3;
    uVar3 = func_0x00e8e7f8(0x418);
    *(undefined4 *)PTR_DAT_0127f484 = uVar3;
    uVar3 = func_0x00e8e864(0x80000218);
    *(undefined4 *)PTR_DAT_0127f428 = uVar3;
    uVar3 = func_0x00e8e864(0x80000219);
    *(undefined4 *)PTR_DAT_0127f42c = uVar3;
    cRam0141ea00 = '\x01';
  }
  puVar1 = PTR_DAT_0127f29c;
  iVar6 = *(int *)PTR_DAT_0127f29c;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f2a0;
  *(undefined4 *)(iVar5 + 0x18) = **(undefined4 **)(iVar6 + 0x50);
  iVar6 = *(int *)puVar1;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127f480;
  *(undefined4 *)(iVar5 + 0x24) = **(undefined4 **)(iVar6 + 0x50);
  pvVar7 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar7,*(void **)PTR_DAT_0127f428);
  *(void **)(iVar5 + 0x28) = pvVar7;
  pvVar7 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f484);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar7,*(void **)PTR_DAT_0127f42c);
  *(void **)(iVar5 + 0x2c) = pvVar7;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar5);
  return;
}
