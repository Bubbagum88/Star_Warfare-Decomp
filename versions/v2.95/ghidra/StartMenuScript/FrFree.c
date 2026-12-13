// StartMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StartMenuScript__FrFree (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x26abe8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::FrFree(StartMenuScript *__this,void *method)

{
  undefined4 uVar1;
  Res2DManager *pRVar2;
  int iVar3;
  void *__this_00;
  uint uVar4;
  int iVar5;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_00;
  UIImage *__this_01;
  UnitUI *unaff_r6;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  ulonglong uVar6;
  undefined4 uStackY_70;
  undefined4 *puStackY_6c;
  StartMenuScript *pSStackY_68;
  UIImage *pUStackY_64;
  UnitUI *pUStackY_60;
  void **ppvStackY_5c;
  undefined4 uStackY_58;
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  __this_01 = (UIImage *)0x141ed70;
  if (cRam0141ed70 == '\0') {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141ed70 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar2,1,true,(void *)0x0);
    pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar2 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar2,2,true,(void *)0x0);
      pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar2 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar2,0x18,true,(void *)0x0);
        pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar2 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar2,8,true,(void *)0x0);
          pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar2 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar2,7,true,(void *)0x0);
            pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar2 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar2,0x11,true,(void *)0x0);
              pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar2 != (Res2DManager *)0x0) {
                Res2DManager::FreeUI(pRVar2,0x15,true,(void *)0x0);
                if (__this->m_UIManager != (UIManager *)0x0) {
                  UIManager::Destory(__this->m_UIManager,(void *)0x0);
                  if (__this->m_UIManager != (UIManager *)0x0) {
                    UIManager::RemoveAll(__this->m_UIManager,(void *)0x0);
                    if (__this->m_UIPopupManager != (UIManager *)0x0) {
                      UIManager::Destory(__this->m_UIPopupManager,(void *)0x0);
                      if (__this->m_UIPopupManager != (UIManager *)0x0) {
                        UIManager::RemoveAll(__this->m_UIPopupManager,(void *)0x0);
                        pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar2 != (Res2DManager *)0x0) {
                          __this_01 = pRVar2->vUI;
                        }
                        if (pRVar2 != (Res2DManager *)0x0 && __this_01 != (UIImage *)0x0) {
                          if ((uint)__this_01->m_Id < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          unaff_r6 = (UnitUI *)__this_01[1].m_ClipRect.m_Width;
                          __this_01 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_01,(void *)0x0);
                          if (__this_01 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_01,unaff_r6,0,0,(void *)0x0);
                            value = UIImage::GetObjectRect((UIImage *)apvStack_34,__this_01);
                            UIImage::set_Rect(__this_01,value,apvStack_34[0]);
                            color = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
                            UIImage::SetColor(__this_01,color,apvStack_44[0]);
                            unaff_r6 = (UnitUI *)PTR_DAT_0127ccd8;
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
                            UIImage::SetSize(__this_01,color._0_8_,pvStack_4c);
                            if (__this->m_UIManager != (UIManager *)0x0) {
                              func_0x00e97d5c(&fStack_24,6);
                              (*(code *)*puStack_20)(fStack_24,__this_01);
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
  uVar6 = func_0x00e899f0();
  uVar4 = (uint)(uVar6 >> 0x20);
  iVar3 = (int)uVar6;
  uStackY_58 = 0x26ee07;
  pSStackY_68 = __this;
  pUStackY_64 = __this_01;
  pUStackY_60 = unaff_r6;
  ppvStackY_5c = apvStack_34 + 0xb;
  if (cRam0141ed74 == '\0') {
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    uVar1 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar1;
    cRam0141ed74 = '\x01';
  }
  if (uVar6 < 0x600000000) {
LAB_0026ee76:
                    /* WARNING: Could not recover jumptable at 0x0026ee76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_0026ee7a + (uint)*(ushort *)(&UNK_0026ee7a + uVar4 * 2) * 2))();
    return;
  }
  if ((uVar4 & 0xfffffffe) == 6) {
    return;
  }
  if (uVar4 == 8) {
    iVar5 = *(int *)(iVar3 + 0x4c);
  }
  else {
    if (uVar4 == 10) {
      if (*(int *)(iVar3 + 0x48) == 0) {
        func_0x00e899f0();
        goto LAB_0026ee76;
      }
      goto LAB_0026f0f6;
    }
    if (uVar4 != 0xb) {
      return;
    }
    iVar5 = *(int *)(iVar3 + 0x50);
  }
  if (((iVar5 == 0) && (func_0x00e899f0(), *(int *)(iVar3 + 0x54) == 0)) &&
     (func_0x00e899f0(), *(int *)(iVar3 + 0x3c) == 0)) {
    func_0x00e899f0();
    __this_00 = *(void **)PTR_DAT_0127ccd8;
    method_00 = extraout_r3;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      method_00 = extraout_r3_00;
    }
    UIConstant::GotoShopAndCustomize(__this_00,0,3,method_00);
    func_0x00e97d5c(&uStackY_70,7,iVar3);
    (*(code *)*puStackY_6c)(uStackY_70);
    UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
    return;
  }
LAB_0026f0f6:
  func_0x00e97d5c(&uStackY_70,5);
  (*(code *)*puStackY_6c)(uStackY_70);
  return;
}
