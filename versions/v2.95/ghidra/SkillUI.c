// SkillUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SkillUI___ctor (SkillUI_o* __this, int32_t skillId, int32_t frameIdx, int32_t iconIdx, const MethodInfo* method);
// RVA 0x203250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkillUI::_ctor(SkillUI *__this,int skillId,int frameIdx,int iconIdx,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  UIClickButton *__this_00;
  Frame *pFVar4;
  uint uVar5;
  UIImage *__this_01;
  UIClickButton *extraout_r0;
  int iVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *module;
  UnitUI *ui;
  UnitUI *pUVar7;
  UnitUI *unaff_r8;
  undefined *unaff_r10;
  UnityEngine_Rect UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  UnitUI *pUStack_d0;
  undefined *puStack_cc;
  SkillUI *pSStack_c8;
  int iStack_c4;
  UIClickButton *pUStack_c0;
  UnitUI *pUStack_bc;
  undefined1 **ppuStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  void *pvStack_a8;
  undefined1 *puStack_a4;
  undefined4 uStack_a0;
  float fStack_88;
  float fStack_84;
  undefined1 auStack_80 [20];
  void *pvStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 auStack_60 [32];
  float fStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  float fStack_34;
  void *pvStack_30;
  void *pvStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  
  module = (void *)0x141e5cc;
  if (cRam0141e5cc == '\0') {
    uVar2 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar2;
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    cRam0141e5cc = '\x01';
  }
  pvStack_3c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_38 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_30 = (void *)0x0;
  fStack_40 = 0.0;
  __this->powerUpZoom = 1.0;
  pvStack_2c = pvStack_3c;
  fStack_28 = (float)pvStack_38;
  uStack_24 = fStack_34;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    module = pRVar3->vUI;
  }
  pUVar7 = (UnitUI *)frameIdx;
  if (pRVar3 != (Res2DManager *)0x0 && module != (void *)0x0) {
    if (*(int *)((int)module + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)module + 0x10);
    __this->skillId = skillId;
    __this_00 = (UIClickButton *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
    UIClickButton::_ctor(__this_00,(void *)0x0);
    __this->powerUpBtn = __this_00;
    unaff_r10 = PTR_DAT_0127ca38;
    skillId = *(int *)PTR_DAT_0127ca38;
    func_0x00e87108(skillId);
    unaff_r8 = (UnitUI *)func_0x00e860a0(skillId,2);
    pUVar7 = ui;
    if (unaff_r8 != (UnitUI *)0x0) {
      pFVar4 = unaff_r8->vFrame;
      if (pFVar4 == (Frame *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pFVar4 = unaff_r8->vFrame;
      }
      *(undefined1 *)&unaff_r8->vModule = 0x27;
      if (pFVar4 < (Frame *)0x2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(char *)((int)&unaff_r8->vModule + 1) = (char)(iconIdx + 1);
      skillId = *(int *)unaff_r10;
      func_0x00e87108(skillId);
      module = (void *)func_0x00e860a0(skillId,2);
      if (module != (void *)0x0) {
        uVar5 = *(uint *)((int)module + 0xc);
        if (uVar5 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = *(uint *)((int)module + 0xc);
        }
        *(undefined1 *)((int)module + 0x10) = 0x28;
        if (uVar5 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(char *)((int)module + 0x11) = (char)iconIdx;
        skillId = *(int *)unaff_r10;
        func_0x00e87108(skillId);
        unaff_r10 = (undefined *)func_0x00e860a0(skillId,2);
        if (unaff_r10 != (undefined *)0x0) {
          uVar5 = *(uint *)(unaff_r10 + 0xc);
          if (uVar5 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar5 = *(uint *)(unaff_r10 + 0xc);
          }
          unaff_r10[0x10] = 0x28;
          if (uVar5 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10[0x11] = (char)iconIdx;
          if (__this->powerUpBtn != (UIClickButton *)0x0) {
            skillId = 0;
            UIButtonBase::AddObject
                      ((UIButtonBase *)__this->powerUpBtn,0,ui,frameIdx,unaff_r8,(void *)0x0);
            pUVar7 = (UnitUI *)frameIdx;
            unaff_r8 = ui;
            if (__this->powerUpBtn != (UIClickButton *)0x0) {
              UIButtonBase::AddObject
                        ((UIButtonBase *)__this->powerUpBtn,1,ui,frameIdx,module,(void *)0x0);
              if (__this->powerUpBtn != (UIClickButton *)0x0) {
                module = (void *)0x0;
                UIButtonBase::AddObject
                          ((UIButtonBase *)__this->powerUpBtn,2,ui,frameIdx,unaff_r10,(void *)0x0);
                skillId = (int)__this->powerUpBtn;
                if ((UIClickButton *)skillId != (UIClickButton *)0x0) {
                  UVar8 = UIButtonBase::GetObjectRect
                                    ((UIButtonBase *)(auStack_60 + 0x10),skillId,(void *)0x0);
                  UIClickButton::set_Rect((UIClickButton *)skillId,UVar8,(void *)auStack_60._16_4_);
                  if (__this->powerUpBtn != (UIClickButton *)0x0) {
                    module = (void *)0x0;
                    UIControl::SetParent((UIControl *)__this->powerUpBtn,__this,(void *)0x0);
                    __this_01 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                    UIImage::_ctor(__this_01,(void *)0x0);
                    __this->powerUpEnableImg = __this_01;
                    skillId = 0;
                    if (__this_01 != (UIImage *)0x0) {
                      UIImage::AddObject(__this_01,ui,frameIdx,iconIdx + 1,(void *)0x0);
                      skillId = (int)__this->powerUpEnableImg;
                      if ((UIClickButton *)skillId != (UIClickButton *)0x0) {
                        module = (void *)0x0;
                        UVar8 = UIImage::GetObjectRect((UIImage *)auStack_60,(void *)skillId);
                        UIImage::set_Rect((UIImage *)skillId,UVar8,(void *)auStack_60._0_4_);
                        if (__this->powerUpEnableImg != (UIImage *)0x0) {
                          UIControl::set_Visible
                                    ((UIControl *)__this->powerUpEnableImg,false,(void *)0x0);
                          if (__this->powerUpEnableImg != (UIImage *)0x0) {
                            UIControl::SetParent
                                      ((UIControl *)__this->powerUpEnableImg,__this,(void *)0x0);
                            if (__this->powerUpEnableImg != (UIImage *)0x0) {
                              module = (void *)0x0;
                              UVar8 = UIImage::get_Rect((UIImage *)(auStack_80 + 0x10),
                                                        __this->powerUpEnableImg);
                              pvStack_30 = (void *)auStack_80._16_4_;
                              pvStack_2c = pvStack_6c;
                              fStack_28 = fStack_68;
                              uStack_24 = fStack_64;
                              UnityEngine.Rect::get_width(UVar8,&pvStack_30);
                              skillId = (int)extraout_r0;
                              if (__this->powerUpEnableImg != (UIImage *)0x0) {
                                UVar8 = UIImage::get_Rect((UIImage *)auStack_80,
                                                          __this->powerUpEnableImg);
                                fStack_40 = (float)auStack_80._0_4_;
                                pvStack_3c = (void *)auStack_80._4_4_;
                                pvStack_38 = (void *)auStack_80._8_4_;
                                fStack_34 = (float)auStack_80._12_4_;
                                auVar9._0_4_ = UnityEngine.Rect::get_height(UVar8,&fStack_40);
                                auVar9._4_12_ = extraout_var;
                                fStack_84 = 0.0;
                                fStack_88 = 0.0;
                                UnityEngine.Vector2::_ctor
                                          (auVar9._0_8_,extraout_var._4_4_,extraout_var._8_4_,
                                           &fStack_88);
                                (__this->powerUpSize).x = fStack_88;
                                (__this->powerUpSize).y = fStack_84;
                                UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
                                UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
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
  }
  iVar6 = func_0x00e899f0();
  uStack_a0 = 0x207573;
  pvStack_a8 = module;
  puStack_a4 = auStack_60 + 0x58;
  if (*(UIControl **)(iVar6 + 0x3c) != (UIControl *)0x0) {
    bVar1 = UIControl::get_Visible(*(UIControl **)(iVar6 + 0x3c),(void *)0x0);
    if (bVar1) {
      if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_002075c4;
      func_0x00e97d5c(&uStack_b0,5);
      (*(code *)*puStack_ac)(uStack_b0);
    }
    if (*(UIControl **)(iVar6 + 0x40) != (UIControl *)0x0) {
      bVar1 = UIControl::get_Visible(*(UIControl **)(iVar6 + 0x40),(void *)0x0);
      if (bVar1) {
        if (*(int *)(iVar6 + 0x40) == 0) goto LAB_002075c4;
        func_0x00e97d5c(&uStack_b0,5);
        (*(code *)*puStack_ac)(uStack_b0);
      }
      return;
    }
  }
LAB_002075c4:
  uVar10 = func_0x00e899f0();
  uStack_b4 = 0x2075c9;
  pUStack_d0 = unaff_r8;
  puStack_cc = unaff_r10;
  pSStack_c8 = __this;
  iStack_c4 = iVar6;
  pUStack_c0 = (UIClickButton *)skillId;
  pUStack_bc = pUVar7;
  ppuStack_b8 = &puStack_a4;
  if (*(int *)((int)uVar10 + 0x3c) == 0) {
    uVar10 = func_0x00e899f0();
    UIControl::get_Rect((UIControl *)uVar10,(void *)((ulonglong)uVar10 >> 0x20));
    return;
  }
  func_0x00e97d5c(&uStack_d8,8);
  (*(code *)*puStack_d4)
            (uStack_d8,(int)((ulonglong)uVar10 >> 0x20),extraout_r2,extraout_r3,uStack_b0,puStack_ac
             ,pvStack_a8,puStack_a4,uStack_a0,puStack_d4);
  return;
}



// void SkillUI__Draw (SkillUI_o* __this, const MethodInfo* method);
// RVA 0x203574

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkillUI::Draw(SkillUI *__this,void *method)

{
  bool bVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 unaff_lr;
  undefined8 uVar2;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->powerUpBtn != (UIClickButton *)0x0) {
    bVar1 = UIControl::get_Visible((UIControl *)__this->powerUpBtn,(void *)0x0);
    if (bVar1) {
      if (__this->powerUpBtn == (UIClickButton *)0x0) goto LAB_002075c4;
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*puStack_10)(uStack_14);
    }
    if (__this->powerUpEnableImg != (UIImage *)0x0) {
      bVar1 = UIControl::get_Visible((UIControl *)__this->powerUpEnableImg,(void *)0x0);
      if (bVar1) {
        if (__this->powerUpEnableImg == (UIImage *)0x0) goto LAB_002075c4;
        func_0x00e97d5c(&uStack_14,5);
        (*(code *)*puStack_10)(uStack_14);
      }
      return;
    }
  }
LAB_002075c4:
  uVar2 = func_0x00e899f0();
  if (*(int *)((int)uVar2 + 0x3c) == 0) {
    uVar2 = func_0x00e899f0();
    UIControl::get_Rect((UIControl *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    return;
  }
  func_0x00e97d5c(&uStack_3c,8);
  (*(code *)*puStack_38)
            (uStack_3c,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_14,puStack_10,
             unaff_r4,unaff_r7,unaff_lr,puStack_38);
  return;
}



// bool SkillUI__HandleInput (SkillUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2035c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SkillUI::HandleInput(SkillUI *__this,UITouchInner touch,void *method)

{
  undefined1 uVar1;
  undefined1 extraout_r0;
  undefined8 uVar2;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (__this->powerUpBtn == (UIClickButton *)0x0) {
    uVar2 = func_0x00e899f0();
    UIControl::get_Rect((UIControl *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
    return (bool)extraout_r0;
  }
  func_0x00e97d5c(&uStack_28,8);
  uVar1 = (*(code *)*puStack_24)(uStack_28);
  return (bool)uVar1;
}



// UnityEngine_Rect_o SkillUI__get_Rect (SkillUI_o* __this, const MethodInfo* method);
// RVA 0x20361c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect SkillUI::get_Rect(SkillUI *__this,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControl::get_Rect((UIControl *)__this,method);
  return UVar1;
}



// void SkillUI__set_Rect (SkillUI_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x203628

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkillUI::set_Rect(SkillUI *__this,UnityEngine_Rect value,void *method)

{
  UnityEngine_Rect value_00;
  UnityEngine_Rect value_01;
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  void *__this_00;
  UIControl *__this_01;
  int iVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  
  UIControl::set_Rect((UIControl *)__this,value,method);
  if (__this->powerUpBtn != (UIClickButton *)0x0) {
    value_00.m_YMin = (float)extraout_s1;
    value_00.m_XMin = (float)extraout_s0;
    value_00.m_Width = (float)(int)extraout_d1;
    value_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
    UIClickButton::set_Rect(__this->powerUpBtn,value_00,method);
    if (__this->powerUpEnableImg != (UIImage *)0x0) {
      value_01.m_YMin = (float)extraout_s1_00;
      value_01.m_XMin = (float)extraout_s0_00;
      value_01.m_Width = (float)(int)extraout_d1_00;
      value_01.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
      UIImage::set_Rect(__this->powerUpEnableImg,value_01,method);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  __this_01 = (UIControl *)((ulonglong)uVar5 >> 0x20);
  if (cRam0141e5d0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141e5d0 = '\x01';
  }
  if (__this_01 != (UIControl *)0x0) {
    iVar4 = *(int *)((int)uVar5 + 8);
    iVar3 = UIControl::get_Id(__this_01,(void *)0x0);
    if (iVar4 != 0) {
      func_0x00e97d9c(&uStack_4c,1,*(undefined4 *)PTR_DAT_0127d394,iVar4);
      uVar1 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      (*(code *)*puStack_48)
                ((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),uStack_4c,(int)uVar5,0,(int)uVar1,
                 in_stack_00000000,puStack_48);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  __this_00 = (void *)uVar5;
  System.Object::_ctor(__this_00,(void *)0x0);
  *(int *)((int)__this_00 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined1 *)((int)__this_00 + 0xc) = 0;
  return;
}



// void SkillUI__HandleEvent (SkillUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x203680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkillUI::HandleEvent
               (SkillUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e5d0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141e5d0 = '\x01';
  }
  if (control != (UIControl *)0x0) {
    pvVar3 = __this->m_Parent;
    iVar2 = UIControl::get_Id(control,(void *)0x0);
    if (pvVar3 != (void *)0x0) {
      func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394,pvVar3);
      uVar4 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      (*(code *)*puStack_20)((int)uVar4,uStack_24,__this,0,(int)uVar4,in_stack_00000000,puStack_20);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  pvVar3 = (void *)uVar4;
  System.Object::_ctor(pvVar3,(void *)0x0);
  *(int *)((int)pvVar3 + 8) = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined1 *)((int)pvVar3 + 0xc) = 0;
  return;
}



