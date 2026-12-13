// PasswordUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PasswordUI__HandleEvent (PasswordUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f9e2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::HandleEvent
               (PasswordUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  Res2DManager *pRVar2;
  System_String *pSVar3;
  undefined4 extraout_r0;
  UISliderNum *__this_00;
  undefined4 uVar4;
  AudioManager *__this_01;
  UnitUI *ui;
  undefined *unaff_r5;
  void *pvVar5;
  FrUIText *__this_02;
  code *unaff_r6;
  uint uVar6;
  UnityEngine_Rect __this_03;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color color;
  float width;
  undefined8 uVar7;
  undefined1 auStack_40 [12];
  Frame *pFStack_34;
  void *pvStack_30;
  undefined4 *puStack_2c;
  Anim *pAStack_28;
  Frame *pFStack_24;
  
  if (cRam0141e508 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    uVar4 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar4;
    cRam0141e508 = '\x01';
  }
  if ((UITextButton *)control == __this->backTxtBtn) {
    if (__this->m_Parent != (void *)0x0) {
      func_0x00e97d9c(&pAStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
      unaff_r6 = pFStack_24->klass;
      pvStack_30 = (void *)0x0;
      puStack_2c = &pFStack_24->klass;
      (*unaff_r6)(pAStack_28,__this,1,0);
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      unaff_r5 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 != (AudioManager *)0x0) {
        pSVar3 = *(System_String **)(*(int *)(*(int *)unaff_r5 + 0x50) + 8);
LAB_001fdfa6:
        AudioManager::PlaySound(__this_01,pSVar3,(void *)0x0);
        return;
      }
    }
  }
  else {
    if ((UITextButton *)control != __this->confirmTxtBtn) {
      if (__this->bError == false) {
        return;
      }
      pvVar5 = __this->passwordNum;
      unaff_r5 = (undefined *)0x0;
      if (pvVar5 != (void *)0x0) {
        uVar6 = 0;
        while( true ) {
          if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar6) {
            return;
          }
          if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((*(UIControl **)((int)pvVar5 + uVar6 * 4 + 0x10) == control) && ((uint)command < 2))
          break;
          uVar6 = uVar6 + 1;
        }
        pvVar5 = (void *)0x141e500;
        if (cRam0141e500 == '\0') {
          uVar4 = func_0x00e8e7f8(0x123);
          *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
          uVar4 = func_0x00e8f1d0(0x4bb);
          *(undefined4 *)PTR_DAT_0127f0c8 = uVar4;
          uVar4 = func_0x00e8f1d0(0x84);
          *(undefined4 *)PTR_DAT_0127c910 = uVar4;
          uVar4 = func_0x00e8f1d0(0x4a6);
          *(undefined4 *)PTR_DAT_0127f07c = uVar4;
          cRam0141e500 = '\x01';
        }
        puStack_2c = *(undefined4 **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        pAStack_28 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        pFStack_24 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pvStack_30 = (void *)0x0;
        __this->bError = false;
        pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar2 != (Res2DManager *)0x0) {
          pvVar5 = pRVar2->vUI;
        }
        if (pRVar2 != (Res2DManager *)0x0 && pvVar5 != (void *)0x0) {
          if (*(uint *)((int)pvVar5 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          ui = *(UnitUI **)((int)pvVar5 + 0x20);
          if (ui != (UnitUI *)0x0) {
            __this_03 = UnitUI::GetModulePositionRect((UnitUI *)auStack_40,(int)ui,0,1,(void *)0x1e)
            ;
            puVar1 = PTR_DAT_0127ccd8;
            pvStack_30 = (void *)auStack_40._0_4_;
            puStack_2c = (undefined4 *)auStack_40._4_4_;
            pAStack_28 = (Anim *)auStack_40._8_4_;
            pFStack_24 = pFStack_34;
            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
              __this_03.m_XMin = (float)func_0x00e97f1c();
              __this_03.m_YMin = (float)extraout_var._0_4_;
              __this_03.m_Width = (float)extraout_var._4_4_;
              __this_03.m_Height = (float)extraout_var._8_4_;
            }
            pSVar3 = UIConstant::GetMessage((void *)0x0,0x23,(void *)0x0);
            if (pSVar3 != (System_String *)0x0) {
              pSVar3 = System.String::Replace
                                 (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                                  *(System_String **)PTR_DAT_0127c910,(void *)0x0);
              __this_02 = __this->passwordTxt;
              pvVar5 = *(void **)(*(int *)(*(int *)puVar1 + 0x50) + 0xf4);
              UnityEngine.Rect::get_width(__this_03,&pvStack_30);
              if (__this_02 != (FrUIText *)0x0) {
                color._8_8_ = extraout_var_00._4_8_;
                color.g = (float)extraout_r0;
                color.r = (float)extraout_r0;
                FrUIText::Set(__this_02,*(System_String **)PTR_DAT_0127f07c,pSVar3,color,width,
                              pvVar5);
                if (__this->warningImg != (UIImage *)0x0) {
                  uVar6 = 0;
                  UIImage::SetTexture(__this->warningImg,ui,1,0x1f,(void *)0x0);
                  pvVar5 = __this->passwordNum;
                  while( true ) {
                    if (pvVar5 == (void *)0x0) {
                      uVar7 = func_0x00e899f0();
                      PasswordToShort((PasswordUI *)uVar7,(void *)((ulonglong)uVar7 >> 0x20));
                      return;
                    }
                    if ((int)*(uint *)((int)pvVar5 + 0xc) <= (int)uVar6) {
                      return;
                    }
                    if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    __this_00 = *(UISliderNum **)((int)pvVar5 + uVar6 * 4 + 0x10);
                    if (__this_00 == (UISliderNum *)0x0) break;
                    UISliderNum::SetSelection(__this_00,0,(void *)0x0);
                    pvVar5 = __this->passwordNum;
                    uVar6 = uVar6 + 1;
                  }
                }
              }
            }
          }
        }
        func_0x00e899f0();
        return;
      }
      goto LAB_001fdfba;
    }
    if (__this->m_Parent != (void *)0x0) {
      func_0x00e97d9c(&pAStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
      unaff_r6 = pFStack_24->klass;
      pvStack_30 = (void *)0x0;
      puStack_2c = &pFStack_24->klass;
      (*unaff_r6)(pAStack_28,__this,0,0);
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      unaff_r5 = PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 != (AudioManager *)0x0) {
        pSVar3 = (System_String *)**(undefined4 **)(*(int *)unaff_r5 + 0x50);
        goto LAB_001fdfa6;
      }
    }
  }
  func_0x00e899f0();
LAB_001fdfba:
  uVar7 = func_0x00e899f0();
  pvVar5 = (void *)uVar7;
  pFStack_34 = (Frame *)0x1fdfbf;
  auStack_40._0_4_ = unaff_r5;
  auStack_40._4_4_ = unaff_r6;
  auStack_40._8_4_ = (Anim *)(auStack_40 + 0x38);
  System.Object::_ctor(pvVar5,(void *)0x0);
  *(int *)((int)pvVar5 + 8) = (int)((ulonglong)uVar7 >> 0x20);
  *(undefined1 *)((int)pvVar5 + 0x10) = 0;
  return;
}
