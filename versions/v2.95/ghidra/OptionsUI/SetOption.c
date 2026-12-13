// OptionsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void OptionsUI__SetOption (OptionsUI_o* __this, uint8_t type, const MethodInfo* method);
// RVA 0x1f9348

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsUI::SetOption(OptionsUI *__this,byte type,void *method)

{
  byte bVar1;
  UITouchInner touch;
  undefined *puVar2;
  bool bVar3;
  char cVar4;
  System_Collections_ArrayList *pSVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *x;
  System_Type *pSVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *pUVar9;
  UnityEngine_GUILayoutEntry *pUVar10;
  UserState *pUVar11;
  System_String *pSVar12;
  System_IO_FileStream *stream;
  System_IO_BinaryReader *pSVar13;
  AudioManager *pAVar14;
  AudioManager *__this_01;
  Res2DManager *pRVar15;
  void *pvVar16;
  FrUIText *__this_02;
  UISliderSwitch *pUVar17;
  undefined8 *extraout_r0;
  int iVar18;
  undefined8 *extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIManager *pUVar19;
  UserState *pUVar20;
  UIScroller *pUVar21;
  UIStateManager *pUVar22;
  GameApp *pGVar23;
  uint uVar24;
  UISliderNum *__this_03;
  UIControl *pUVar25;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_RuntimeTypeHandle SVar26;
  UnityEngine_Object *extraout_r1_03;
  int extraout_r1_04;
  UnityEngine_Object *extraout_r1_05;
  undefined *extraout_r1_06;
  void *method_00;
  int iVar27;
  int iVar28;
  UIImage *extraout_r1_07;
  UIImage *pUVar29;
  void *extraout_r1_08;
  void *extraout_r1_09;
  UIImage *extraout_r1_10;
  undefined4 uVar30;
  undefined *puVar31;
  NavigationMenuUI *pNVar32;
  uint extraout_r2;
  UIControl *extraout_r2_00;
  System_String *pSVar33;
  void *extraout_r2_01;
  void *extraout_r2_02;
  undefined4 uVar34;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined4 uVar35;
  UIScroller *extraout_r3_02;
  uint uVar36;
  System_IO_FileStream *pSVar37;
  int b;
  int unaff_r4;
  undefined8 *puVar38;
  OptionsUI *pOVar39;
  UIScroller *pUVar40;
  NetworkManager *pNVar41;
  UISliderSwitch *unaff_r5;
  UISliderSwitch *pUVar42;
  code *pcVar43;
  UIImage *unaff_r6;
  void *pvVar44;
  UnityEngine_GameObject *pUVar45;
  System_IO_BinaryWriter *__this_04;
  int **unaff_r7;
  System_Text_Encoding *pSVar46;
  undefined4 unaff_r8;
  undefined8 *puVar47;
  undefined4 unaff_r10;
  undefined8 *puVar48;
  undefined *puVar49;
  System_String *pSVar50;
  undefined4 unaff_r11;
  undefined8 *puVar51;
  int extraout_r12;
  uint *puVar52;
  uint uVar53;
  undefined4 unaff_lr;
  undefined1 uVar54;
  int *piVar55;
  int *piVar56;
  uint *puVar57;
  undefined4 *puVar58;
  float x_00;
  UnityEngine_Rect UVar59;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar63;
  UnityEngine_Rect rct;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  OptionsUI *pOStack_1c;
  int *piStack_18;
  int iStack_14;
  
  pUVar42 = (UISliderSwitch *)(uint)type;
  piVar55 = (int *)((int)register0x00000054 + -8);
  __this->curType = type;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar16 = (void *)0x0;
  if (pRVar15 != (Res2DManager *)0x0) {
    pvVar16 = pRVar15->vUI;
  }
  if (pRVar15 == (Res2DManager *)0x0 || pvVar16 == (void *)0x0) {
    uVar63 = func_0x00e899f0();
    unaff_r4 = (int)uVar63;
    iStack_14 = 0x1fd3ab;
    unaff_r7 = &piStack_18;
    puVar58 = &uStack_24;
    pOStack_1c = __this;
    piStack_18 = piVar55;
    if (*(int *)(unaff_r4 + 0x28) != 0) {
      if ((int)((ulonglong)uVar63 >> 0x20) == 1) {
        func_0x00e97d5c(&uStack_24,0xe);
        (*(code *)*puStack_20)(uStack_24);
        if (*(int *)(unaff_r4 + 0x2c) != 0) {
          func_0x00e97d5c(&uStack_24,0xe);
          (*(code *)*puStack_20)(uStack_24);
          if (*(int *)(unaff_r4 + 0x60) != 0) {
            func_0x00e97d5c(&uStack_24,0xe);
            (*(code *)*puStack_20)(uStack_24);
            if (*(int *)(unaff_r4 + 100) != 0) {
              func_0x00e97d5c(&uStack_24,0xe);
              (*(code *)*puStack_20)(uStack_24);
              if (*(UIControl **)(unaff_r4 + 0x48) != (UIControl *)0x0) {
                UIControl::set_Visible(*(UIControl **)(unaff_r4 + 0x48),true,(void *)0x0);
                if (*(UIControl **)(unaff_r4 + 0x44) != (UIControl *)0x0) {
                  UIControl::set_Visible(*(UIControl **)(unaff_r4 + 0x44),true,(void *)0x0);
                  pUVar25 = *(UIControl **)(unaff_r4 + 0x7c);
                  if (pUVar25 != (UIControl *)0x0) {
                    bVar3 = true;
LAB_001fd4a0:
                    UIControl::set_Visible(pUVar25,bVar3,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
      else {
        func_0x00e97d5c(&uStack_24,0xd);
        (*(code *)*puStack_20)(uStack_24);
        if (*(int *)(unaff_r4 + 0x2c) != 0) {
          func_0x00e97d5c(&uStack_24,0xd);
          (*(code *)*puStack_20)(uStack_24);
          if (*(int *)(unaff_r4 + 0x60) != 0) {
            func_0x00e97d5c(&uStack_24,0xd);
            (*(code *)*puStack_20)(uStack_24);
            if (*(int *)(unaff_r4 + 100) != 0) {
              func_0x00e97d5c(&uStack_24,0xd);
              (*(code *)*puStack_20)(uStack_24);
              if (*(UIControl **)(unaff_r4 + 0x48) != (UIControl *)0x0) {
                UIControl::set_Visible(*(UIControl **)(unaff_r4 + 0x48),false,(void *)0x0);
                if (*(UIControl **)(unaff_r4 + 0x44) != (UIControl *)0x0) {
                  UIControl::set_Visible(*(UIControl **)(unaff_r4 + 0x44),false,(void *)0x0);
                  pUVar25 = *(UIControl **)(unaff_r4 + 0x7c);
                  if (pUVar25 != (UIControl *)0x0) {
                    bVar3 = false;
                    goto LAB_001fd4a0;
                  }
                }
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x1fd4af;
    uVar63 = func_0x00e899f0();
    iVar28 = (int)((ulonglong)uVar63 >> 0x20);
    __this = (OptionsUI *)uVar63;
  }
  else {
    pvVar44 = extraout_r2_01;
    if (*(uint *)((int)pvVar16 + 0xc) < 9) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar44 = extraout_r2_02;
    }
    puVar58 = (undefined4 *)register0x00000054;
    if (pUVar42 == (UISliderSwitch *)0x0) {
      SetEnableForSoundPanel(__this,true,pvVar44);
      iVar28 = 0;
      pUVar42 = unaff_r5;
    }
    else {
      if (pUVar42 != (UISliderSwitch *)0x1) {
        return;
      }
      SetEnableForSoundPanel(__this,false,pvVar44);
      iVar28 = 1;
      pUVar42 = unaff_r5;
    }
  }
  *(undefined4 *)((int)puVar58 + -4) = unaff_lr;
  *(undefined4 *)((int)puVar58 + -8) = unaff_r7;
  *(int *)((int)puVar58 + -0xc) = unaff_r4;
  if (__this->sensitivitySlider != (UISliderCustomize *)0x0) {
    if (iVar28 == 1) {
      func_0x00e97d5c((undefined1 *)((int)puVar58 + -0x14),0xe);
      (*(code *)**(undefined4 **)((int)puVar58 + -0x10))(*(undefined4 *)((int)puVar58 + -0x14));
      __this_02 = __this->ConTitle;
      if (__this_02 != (FrUIText *)0x0) {
        bVar3 = true;
LAB_001fd4ec:
        UIControl::set_Visible((UIControl *)__this_02,bVar3,(void *)0x0);
        return;
      }
    }
    else {
      func_0x00e97d5c((undefined1 *)((int)puVar58 + -0x14),0xd);
      (*(code *)**(undefined4 **)((int)puVar58 + -0x10))(*(undefined4 *)((int)puVar58 + -0x14));
      __this_02 = __this->ConTitle;
      if (__this_02 != (FrUIText *)0x0) {
        bVar3 = false;
        goto LAB_001fd4ec;
      }
    }
  }
  iVar28 = func_0x00e899f0();
  *(undefined4 *)((int)puVar58 + -0x18) = 0x1fd4fb;
  *(undefined4 **)((int)puVar58 + -0x1c) = (undefined4 *)((int)puVar58 + -8);
  *(UIImage **)((int)puVar58 + -0x20) = unaff_r6;
  *(UISliderSwitch **)((int)puVar58 + -0x24) = pUVar42;
  *(OptionsUI **)((int)puVar58 + -0x28) = __this;
  *(undefined4 *)((int)puVar58 + -0x2c) = unaff_r11;
  *(undefined4 *)((int)puVar58 + -0x30) = unaff_r10;
  *(undefined4 *)((int)puVar58 + -0x34) = unaff_r8;
  puVar38 = (undefined8 *)((uint)((int)puVar58 + -0x4c) & 0xfffffff0);
  *puVar38 = unaff_d8;
  puVar38[1] = unaff_d9;
  puVar38[2] = unaff_d10;
  uVar30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar35 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar47 = puVar38 + -2;
  puVar51 = puVar38 + -4;
  puVar48 = puVar38 + -6;
  *(undefined4 *)(puVar38 + -8) = 0;
  *(undefined4 *)((int)puVar38 - 0x3c) = uVar30;
  *(undefined4 *)(puVar38 + -7) = uVar34;
  *(undefined4 *)((int)puVar38 - 0x34) = uVar35;
  *(undefined4 *)puVar47 = 0;
  *(undefined4 *)((int)puVar38 - 0xc) = uVar30;
  *(undefined4 *)(puVar38 + -1) = uVar34;
  *(undefined4 *)((int)puVar38 - 4) = uVar35;
  *(undefined4 *)puVar51 = 0;
  *(undefined4 *)((int)puVar38 - 0x1c) = uVar30;
  *(undefined4 *)(puVar38 + -3) = uVar34;
  *(undefined4 *)((int)puVar38 - 0x14) = uVar35;
  *(undefined4 *)puVar48 = 0;
  *(undefined4 *)((int)puVar38 - 0x2c) = uVar30;
  *(undefined4 *)(puVar38 + -5) = uVar34;
  *(undefined4 *)((int)puVar38 - 0x24) = uVar35;
  pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar15 != (Res2DManager *)0x0) {
    pUVar42 = pRVar15->vUI;
  }
  if (pRVar15 != (Res2DManager *)0x0 && pUVar42 != (UISliderSwitch *)0x0) {
    if ((Frame *)pUVar42->m_Id < (Frame *)0x9) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar17 = *(UISliderSwitch **)(iVar28 + 0x68);
    if (pUVar17 != (UISliderSwitch *)0x0) {
      pUVar42 = (UISliderSwitch *)(pUVar42->m_ClipRect).m_Height;
      unaff_r6 = (UIImage *)0x0;
      *(undefined4 *)(puVar38 + -0x16) = 0;
      UISliderSwitch::SetBackground(pUVar17,(UnitUI *)pUVar42,1,6,*(void **)(puVar38 + -0x16));
      pUVar17 = *(UISliderSwitch **)(iVar28 + 0x68);
      if (pUVar17 != (UISliderSwitch *)0x0) {
        *(undefined4 *)(puVar38 + -0x16) = 0;
        UISliderSwitch::SetSlider(pUVar17,(UnitUI *)pUVar42,1,5,*(void **)(puVar38 + -0x16));
        pUVar42 = *(UISliderSwitch **)(iVar28 + 0x68);
        pUVar29 = extraout_r1_07;
        if (pUVar42 != (UISliderSwitch *)0x0) {
          pUVar29 = pUVar42->backgroundImg;
        }
        if (pUVar42 != (UISliderSwitch *)0x0 && pUVar29 != (UIImage *)0x0) {
          unaff_r6 = (UIImage *)(puVar38 + -10);
          UVar59 = UIImage::get_Rect(unaff_r6,pUVar29);
          uVar30 = *(undefined4 *)((int)puVar38 - 0x4c);
          uVar34 = *(undefined4 *)(puVar38 + -9);
          uVar35 = *(undefined4 *)((int)puVar38 - 0x44);
          *(void **)puVar47 = unaff_r6->klass;
          *(undefined4 *)((int)puVar38 - 0xc) = uVar30;
          *(undefined4 *)(puVar38 + -1) = uVar34;
          *(undefined4 *)((int)puVar38 - 4) = uVar35;
          UnityEngine.Rect::get_x(UVar59,puVar47);
          iVar18 = *(int *)(iVar28 + 0x68);
          pvVar16 = extraout_r1_08;
          if (iVar18 != 0) {
            pvVar16 = *(void **)(iVar18 + 0x54);
          }
          puVar47 = extraout_r0;
          if (iVar18 != 0 && pvVar16 != (void *)0x0) {
            unaff_r6 = (UIImage *)(puVar38 + -0xc);
            UVar59 = UIImage::get_Rect(unaff_r6,pvVar16);
            uVar30 = *(undefined4 *)((int)puVar38 - 0x5c);
            uVar34 = *(undefined4 *)(puVar38 + -0xb);
            uVar35 = *(undefined4 *)((int)puVar38 - 0x54);
            *(void **)puVar51 = unaff_r6->klass;
            *(undefined4 *)((int)puVar38 - 0x1c) = uVar30;
            *(undefined4 *)(puVar38 + -3) = uVar34;
            *(undefined4 *)((int)puVar38 - 0x14) = uVar35;
            UnityEngine.Rect::get_y(UVar59,puVar51);
            iVar18 = *(int *)(iVar28 + 0x68);
            pvVar16 = extraout_r1_09;
            if (iVar18 != 0) {
              pvVar16 = *(void **)(iVar18 + 0x54);
            }
            puVar51 = extraout_r0_00;
            if (iVar18 != 0 && pvVar16 != (void *)0x0) {
              unaff_r6 = (UIImage *)(puVar38 + -0xe);
              UVar59 = UIImage::get_Rect(unaff_r6,pvVar16);
              uVar30 = *(undefined4 *)((int)puVar38 - 0x6c);
              uVar34 = *(undefined4 *)(puVar38 + -0xd);
              uVar35 = *(undefined4 *)((int)puVar38 - 100);
              *(void **)puVar48 = unaff_r6->klass;
              *(undefined4 *)((int)puVar38 - 0x2c) = uVar30;
              *(undefined4 *)(puVar38 + -5) = uVar34;
              *(undefined4 *)((int)puVar38 - 0x24) = uVar35;
              UnityEngine.Rect::get_width(UVar59,puVar48);
              iVar18 = *(int *)(iVar28 + 0x68);
              pvVar16 = (void *)0x0;
              if (iVar18 != 0) {
                pvVar16 = *(void **)(iVar18 + 0x54);
              }
              if (iVar18 != 0 && pvVar16 != (void *)0x0) {
                unaff_r6 = (UIImage *)(puVar38 + -0x10);
                unaff_d10 = CONCAT44(extraout_r0_01,extraout_r0_01);
                puVar47 = (undefined8 *)0x0;
                UVar59 = UIImage::get_Rect(unaff_r6,pvVar16);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
                puVar38[-8] = *(undefined8 *)unaff_r6;
                puVar38[-7] = puVar38[-0xf];
                x_00 = UnityEngine.Rect::get_height(UVar59,puVar38 + -8);
                *(undefined4 *)(puVar38 + -0x16) = extraout_r0_02;
                *(undefined4 *)((int)puVar38 - 0xac) = 0;
                UISliderSwitch::SetClipRect
                          (pUVar42,x_00,extraout_var._0_4_,extraout_var._4_4_,extraout_var._8_4_,
                           (void *)unaff_d8);
                pUVar42 = *(UISliderSwitch **)(iVar28 + 0x68);
                pUVar29 = extraout_r1_10;
                if (pUVar42 != (UISliderSwitch *)0x0) {
                  pUVar29 = pUVar42->backgroundImg;
                }
                if (pUVar42 != (UISliderSwitch *)0x0 && pUVar29 != (UIImage *)0x0) {
                  unaff_r6 = (UIImage *)0x0;
                  UVar59 = UIImage::get_Rect((UIImage *)(puVar38 + -0x12),pUVar29);
                  uVar30 = *(undefined4 *)((int)puVar38 - 0x8c);
                  uVar34 = *(undefined4 *)(puVar38 + -0x11);
                  uVar35 = *(undefined4 *)((int)puVar38 - 0x84);
                  *(undefined4 *)(puVar38 + -0x16) = *(undefined4 *)(puVar38 + -0x12);
                  *(undefined4 *)((int)puVar38 - 0xac) = uVar30;
                  *(undefined4 *)(puVar38 + -0x15) = uVar34;
                  *(undefined4 *)((int)puVar38 - 0xa4) = uVar35;
                  *(undefined4 *)(puVar38 + -0x14) = 0;
                  rct.m_XMin = UVar59.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            (pUVar42,UVar59.m_XMin,UVar59.m_YMin,UVar59.m_Width,rct,(void *)0x0);
                  if (*(UserState **)(iVar28 + 0xc) != (UserState *)0x0) {
                    bVar3 = UserState::GetBladePad(*(UserState **)(iVar28 + 0xc),(void *)0x0);
                    *(bool *)(iVar28 + 0x6e) = bVar3;
                    if (*(UISliderSwitch **)(iVar28 + 0x68) != (UISliderSwitch *)0x0) {
                      UISliderSwitch::SetSelection
                                (*(UISliderSwitch **)(iVar28 + 0x68),bVar3 ^ 1,(void *)0x0);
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
  uVar63 = func_0x00e899f0();
  puVar31 = (undefined *)((ulonglong)uVar63 >> 0x20);
  *(undefined4 *)((int)puVar38 - 0xb4) = 0x1fd6c1;
  *(undefined1 **)(puVar38 + -0x17) = (undefined1 *)((int)puVar58 + -0x1c);
  *(UIImage **)((int)puVar38 - 0xbc) = unaff_r6;
  *(UISliderSwitch **)(puVar38 + -0x18) = pUVar42;
  *(int *)((int)puVar38 - 0xc4) = iVar28;
  *(undefined8 **)(puVar38 + -0x19) = puVar51;
  *(undefined8 **)((int)puVar38 - 0xcc) = puVar48;
  *(undefined8 **)(puVar38 + -0x1a) = puVar47;
  *(int *)((int)puVar38 - 0xd4) = (int)uVar63;
  uVar30 = 0x141e4f0;
  if (cRam0141e4f0 == '\0') {
    uVar34 = func_0x00e8e7f8(0x182);
    puVar31 = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar34;
    cRam0141e4f0 = '\x01';
  }
  cVar4 = *(char *)(*(int *)((int)puVar38 - 0xd4) + 0x10);
  if (cVar4 != '\x02') {
    if (cVar4 == '\x01') {
      pOVar39 = *(OptionsUI **)((int)puVar38 - 0xd4);
      Create(pOVar39,puVar31);
      pOVar39->state = 2;
    }
    else {
      bVar3 = cVar4 == '\0';
      if (bVar3) {
        cVar4 = '\x01';
        puVar31 = *(undefined **)((int)puVar38 - 0xd4);
      }
      if (bVar3) {
        puVar31[0x10] = cVar4;
      }
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar16 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  *(void **)(puVar38 + -0x1d) = pvVar16;
  if (pvVar16 != (void *)0x0) {
    puVar51 = (undefined8 *)((int)pvVar16 + 0x2c);
    puVar47 = (undefined8 *)0x0;
    do {
      if ((int)*(undefined8 **)((int)pvVar16 + 0xc) <= (int)puVar47) {
        return;
      }
      if (*(undefined8 **)((int)pvVar16 + 0xc) <= puVar47) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar28 = *(int *)(*(int *)((int)puVar38 - 0xd4) + 8);
      if (iVar28 == 0) break;
      *(undefined4 *)(puVar38 + -0x1b) = *(undefined4 *)((int)puVar51 + -0x1c);
      *(undefined4 *)((int)puVar38 - 0xdc) = *(undefined4 *)(puVar51 + -3);
      *(undefined4 *)(puVar38 + -0x1c) = *(undefined4 *)((int)puVar51 + -0x14);
      puVar48 = *(undefined8 **)(puVar51 + -2);
      unaff_r6 = *(UIImage **)((int)puVar51 + -4);
      pUVar42 = *(UISliderSwitch **)(puVar51 + -1);
      uVar30 = *(undefined4 *)((int)puVar51 + -0xc);
      *(undefined4 *)((int)puVar38 - 0xe4) = *(undefined4 *)puVar51;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,*(UnityEngine_Object **)(iVar28 + 0x24),
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        iVar28 = *(int *)(*(int *)((int)puVar38 - 0xd4) + 8);
        pUVar19 = (UIManager *)0x0;
        if (iVar28 != 0) {
          pUVar19 = *(UIManager **)(iVar28 + 0x24);
        }
        if (iVar28 == 0 || pUVar19 == (UIManager *)0x0) break;
        *(undefined8 **)(puVar38 + -0x20) = puVar48;
        *(undefined4 *)((int)puVar38 - 0xfc) = uVar30;
        *(UISliderSwitch **)(puVar38 + -0x1f) = pUVar42;
        *(UIImage **)((int)puVar38 - 0xf4) = unaff_r6;
        *(undefined4 *)(puVar38 + -0x1e) = *(undefined4 *)((int)puVar38 - 0xe4);
        *(undefined4 *)((int)puVar38 - 0xec) = 0;
        touch.position.x = (float)*(undefined4 *)((int)puVar38 - 0xdc);
        touch.fingerId = *(undefined4 *)(puVar38 + -0x1b);
        touch.position.y = (float)*(undefined4 *)(puVar38 + -0x1c);
        touch._12_20_ = *(undefined1 (*) [20])(puVar38 + -0x20);
        UIManager::HandleInput(pUVar19,touch,*(void **)((int)puVar38 - 0xec));
      }
      pvVar16 = *(void **)(puVar38 + -0x1d);
      puVar51 = puVar51 + 4;
      puVar47 = (undefined8 *)((int)puVar47 + 1);
    } while( true );
  }
  uVar63 = func_0x00e899f0();
  pNVar32 = (NavigationMenuUI *)((ulonglong)uVar63 >> 0x20);
  pOVar39 = (OptionsUI *)uVar63;
  uVar63 = extraout_var_00._4_8_;
  *(undefined4 *)((int)puVar38 - 0x104) = 0x1fd7dd;
  *(undefined8 **)(puVar38 + -0x21) = puVar38 + -0x17;
  *(UIImage **)((int)puVar38 - 0x10c) = unaff_r6;
  *(UISliderSwitch **)(puVar38 + -0x22) = pUVar42;
  *(undefined4 *)((int)puVar38 - 0x114) = uVar30;
  *(undefined8 **)(puVar38 + -0x23) = puVar48;
  puVar58 = (undefined4 *)((int)puVar38 - 0x11c);
  *puVar58 = puVar47;
  puVar47 = (undefined8 *)0x141e4f4;
  pvVar16 = extraout_r2_03;
  if (cRam0141e4f4 == '\0') {
    uVar30 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar30;
    uVar30 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar30;
    uVar30 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar30;
    uVar30 = func_0x00e8f1d0(0x3a3);
    uVar63 = extraout_var_01._4_8_;
    *(undefined4 *)PTR_DAT_0127e698 = uVar30;
    cRam0141e4f4 = '\x01';
    pvVar16 = extraout_r2_04;
  }
  if (pNVar32 == (NavigationMenuUI *)pOVar39->navigationBar) {
    pSVar50 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    pUVar40 = extraout_r3_02;
    if (pSVar50 != (System_String *)0x0) {
      bVar3 = System.String::Equals(pSVar50,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
      pUVar21 = (UIScroller *)pOVar39->stateMgr;
      pUVar40 = pUVar21;
      if (pUVar21 != (UIScroller *)0x0) {
        if (bVar3) {
          func_0x00e97d5c((int)puVar38 - 0x124,7,pUVar21);
          (*(code *)**(undefined4 **)(puVar38 + -0x24))(*(undefined4 *)((int)puVar38 - 0x124));
          if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UIConstant::ExitShopAndCustomize((void *)0x0,(void *)0x0);
          return;
        }
        iVar28 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pUVar21,(void *)0x0);
        *(undefined4 *)((int)puVar38 - 0x14c) = 0;
        *(undefined4 *)(puVar38 + -0x29) = 0;
        goto code_r0x001fd996;
      }
    }
  }
  else {
    pUVar40 = extraout_r3_02;
    if (pNVar32 == pOVar39->navigationMenu) {
      switch(extraout_r2_03) {
      case (void *)0x0:
        pUVar22 = pOVar39->stateMgr;
        pUVar19 = (UIManager *)0x0;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar19 = pUVar22->m_UIManager;
        }
        if (pUVar22 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
          bVar3 = false;
code_r0x001fdb82:
          pUVar19->m_Enable = bVar3;
          return;
        }
        break;
      case (void *)0x1:
        pUVar22 = pOVar39->stateMgr;
        pUVar19 = (UIManager *)0x0;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar19 = pUVar22->m_UIManager;
        }
        if (pUVar22 != (UIStateManager *)0x0 && pUVar19 != (UIManager *)0x0) {
          bVar3 = true;
          goto code_r0x001fdb82;
        }
        break;
      case (void *)0x2:
        pUVar21 = (UIScroller *)pOVar39->stateMgr;
        if (pUVar21 != (UIScroller *)0x0) {
          *(undefined4 *)((int)puVar38 - 0x14c) = 1;
          *(undefined4 *)(puVar38 + -0x29) = 0;
          iVar28 = 4;
code_r0x001fd996:
          UIStateManager::FrGoToPhase
                    ((UIStateManager *)pUVar21,iVar28,false,false,*(bool *)((int)puVar38 - 0x14c),
                     *(void **)(puVar38 + -0x29));
          return;
        }
        break;
      case (void *)0x3:
        pUVar21 = (UIScroller *)pOVar39->stateMgr;
        if (pUVar21 != (UIScroller *)0x0) {
          *(undefined4 *)((int)puVar38 - 0x14c) = 1;
          *(undefined4 *)(puVar38 + -0x29) = 0;
          iVar28 = 3;
          goto code_r0x001fd996;
        }
        break;
      case (void *)0x4:
        return;
      case (void *)0x5:
        pUVar21 = (UIScroller *)pOVar39->stateMgr;
        if (pUVar21 != (UIScroller *)0x0) {
          *(undefined4 *)((int)puVar38 - 0x14c) = 1;
          *(undefined4 *)(puVar38 + -0x29) = 0;
          iVar28 = 0xb;
          goto code_r0x001fd996;
        }
        break;
      default:
        goto LAB_001fd99e;
      }
    }
    else {
      auVar60._0_8_ = CONCAT44(extraout_r3_02,extraout_r3_02);
      auVar60._8_8_ = uVar63;
      if (pNVar32 == (NavigationMenuUI *)pOVar39->sound) {
        pUVar40 = extraout_r3_02;
        if (pOVar39 != (OptionsUI *)0x0) {
          pOVar39->bPlaySound = (float)extraout_r3_02 == 0.0;
          pUVar11 = pOVar39->userState;
          pUVar40 = extraout_r3_02;
          if (pUVar11 != (UserState *)0x0) {
            puVar31 = (undefined *)*puVar58;
            puVar49 = *(undefined **)(puVar38 + -0x23);
            uVar30 = *(undefined4 *)((int)puVar38 - 0x114);
            uVar24 = *(uint *)(puVar38 + -0x22);
            pUVar45 = *(UnityEngine_GameObject **)((int)puVar38 - 0x10c);
            uVar34 = *(undefined4 *)(puVar38 + -0x21);
            *(undefined4 *)((int)puVar38 - 0x104) = *(undefined4 *)((int)puVar38 - 0x104);
            puVar47 = puVar38 + -0x21;
            *(undefined4 *)puVar47 = uVar34;
            puVar48 = (undefined8 *)((int)puVar38 - 0x10c);
            *(undefined4 *)puVar48 = uVar30;
            pUVar11->bPlaySound = (float)extraout_r3_02 == 0.0;
            pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pAVar14,(UnityEngine_Object *)0x0,
                               (void *)0x0);
            if (!bVar3) {
              return;
            }
            pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            if (pAVar14 == (AudioManager *)0x0) {
              uVar30 = 0x167c13;
              pUVar20 = (UserState *)func_0x00e899f0();
              uVar54 = extraout_r1_00;
              goto code_r0x00167c14;
            }
            bVar3 = pUVar11->bPlaySound;
            uVar30 = *(undefined4 *)puVar48;
            uVar34 = *(undefined4 *)puVar47;
            *(undefined4 *)((int)puVar38 - 0x104) = *(undefined4 *)((int)puVar38 - 0x104);
            *(undefined4 *)puVar47 = uVar34;
            *(UnityEngine_GameObject **)((int)puVar38 - 0x10c) = pUVar45;
            *(uint *)(puVar38 + -0x22) = uVar24;
            *(undefined4 *)((int)puVar38 - 0x114) = uVar30;
            *(undefined8 **)(puVar38 + -0x23) = puVar51;
            *puVar58 = puVar49;
            *(undefined **)(puVar38 + -0x24) = puVar31;
            puVar38[-0x2c] = unaff_d8;
            puVar38[-0x2b] = unaff_d9;
            puVar38[-0x2a] = unaff_d10;
            puVar38[-0x29] = unaff_d11;
            puVar38[-0x28] = unaff_d12;
            puVar38[-0x27] = unaff_d13;
            puVar38[-0x26] = unaff_d14;
            puVar38[-0x25] = unaff_d15;
            puVar48 = puVar38 + -0x3a;
            *(bool *)(puVar38 + -0x34) = bVar3 == false;
            pUVar45 = (UnityEngine_GameObject *)(uint)bRam0141c444;
            *(undefined **)((int)puVar38 - 0x17c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar38 + -0x2f) = &UNK_01257d78;
            *(undefined8 **)((int)puVar38 - 0x174) = puVar47;
            *(undefined8 **)((int)puVar38 - 0x16c) = puVar38 + -0x3a;
            *(undefined **)(puVar38 + -0x2e) = &UNK_00066e55;
            func_0x00e0bfbc((int)puVar38 - 0x194);
            if (pUVar45 == (UnityEngine_GameObject *)0x0) {
              pUVar45 = (UnityEngine_GameObject *)0xffffffff;
              *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
              uVar30 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar30;
              *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar30;
              *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar30;
              *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar30;
              *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar30;
              *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar30;
              *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar30;
              *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar30;
              *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
              uVar30 = func_0x00e8f1d0(0x127);
              *(undefined4 *)PTR_DAT_0127cf5c = uVar30;
              bRam0141c444 = 1;
            }
            uVar24 = 0xffffffff;
            pAVar14->bMuteSound = *(bool *)(puVar38 + -0x34);
            uVar30 = *(undefined4 *)PTR_DAT_0127c98c;
            *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
            uVar30 = func_0x00e919f4(uVar30);
            *(undefined4 *)((int)puVar38 - 0x19c) = uVar30;
            pSVar5 = *(System_Collections_ArrayList **)((int)puVar38 - 0x19c);
            *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
            *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
            pUVar6 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pAVar14,(void *)0x0);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
              func_0x00e97d5c(puVar38 + -0x35,4);
              pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x1a4);
              *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
              uVar30 = (*pcVar43)(*(undefined4 *)(puVar38 + -0x35));
              *(undefined4 *)(puVar38 + -0x33) = uVar30;
              if (*(int *)(puVar38 + -0x33) == 0) {
                *(undefined4 *)(puVar38 + -0x32) = 0xc;
                uVar63 = func_0x00e899f0();
              }
              else {
                pUVar45 = (UnityEngine_GameObject *)0xd;
                uVar63 = CONCAT44(PTR_DAT_0127c754,puVar38 + -0x36);
                *(undefined **)((int)puVar38 - 0x1c4) = PTR_DAT_0127c754;
                *(undefined **)(puVar38 + -0x39) = PTR_DAT_0127ccbc;
                *(undefined **)((int)puVar38 - 0x1cc) = PTR_DAT_0127cf5c;
              }
              while( true ) {
                uVar30 = *(undefined4 *)((ulonglong)uVar63 >> 0x20);
                *(UnityEngine_GameObject **)(puVar38 + -0x32) = pUVar45;
                func_0x00e97d9c((int)uVar63,1,uVar30,*(undefined4 *)(puVar38 + -0x33));
                pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x1ac);
                *(undefined4 *)(puVar38 + -0x32) = 0xe;
                iVar28 = (*pcVar43)(*(undefined4 *)(puVar38 + -0x36));
                pAVar14 = (AudioManager *)PTR_DAT_0127c314;
                if (iVar28 == 0) break;
                uVar30 = **(undefined4 **)((int)puVar38 - 0x1c4);
                *(undefined4 *)(puVar38 + -0x32) = 1;
                func_0x00e97d9c(puVar38 + -0x38,0,uVar30,*(undefined4 *)(puVar38 + -0x33));
                pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x1bc);
                *(undefined4 *)(puVar38 + -0x32) = 2;
                uVar30 = (*pcVar43)(*(undefined4 *)(puVar38 + -0x38));
                uVar34 = **(undefined4 **)(puVar38 + -0x39);
                *(undefined4 *)(puVar38 + -0x32) = 3;
                pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar30,uVar34);
                if (pUVar9 == (UnityEngine_Object *)0x0) {
                  *(undefined4 *)(puVar38 + -0x32) = 4;
                  func_0x00e899f0();
                  pUVar9 = extraout_r1_01;
                }
                *(undefined4 *)(puVar38 + -0x32) = 5;
                *(UnityEngine_Object **)(puVar38 + -0x3a) = pUVar9;
                pSVar50 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
                if (pSVar50 == (System_String *)0x0) {
                  *(undefined4 *)(puVar38 + -0x32) = 6;
                  pSVar50 = (System_String *)func_0x00e899f0();
                }
                pSVar12 = (System_String *)**(undefined4 **)((int)puVar38 - 0x1cc);
                *(undefined4 *)(puVar38 + -0x32) = 7;
                bVar3 = System.String::StartsWith(pSVar50,pSVar12,(void *)0x0);
                uVar63 = CONCAT44(*(undefined4 *)((int)puVar38 - 0x1c4),puVar38 + -0x36);
                pUVar45 = (UnityEngine_GameObject *)0xd;
                if (bVar3) {
                  *(undefined4 *)(puVar38 + -0x32) = 8;
                  pUVar45 = UnityEngine.Component::get_gameObject
                                      (*(UnityEngine_Component **)(puVar38 + -0x3a),(void *)0x0);
                  *(UnityEngine_GameObject **)(puVar38 + -0x3a) = pUVar45;
                  if (*(int *)((int)puVar38 - 0x19c) == 0) {
                    *(undefined4 *)(puVar38 + -0x32) = 9;
                    func_0x00e899f0();
                  }
                  uVar30 = *(undefined4 *)((int)puVar38 - 0x19c);
                  *(undefined4 *)(puVar38 + -0x32) = 10;
                  func_0x00e97d5c(puVar38 + -0x37,0x1e,uVar30);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x1b4);
                  *(undefined4 *)(puVar38 + -0x32) = 0xb;
                  (*pcVar43)(*(undefined4 *)(puVar38 + -0x37),*(undefined4 *)(puVar38 + -0x3a));
                  pUVar45 = (UnityEngine_GameObject *)0xd;
                  uVar63 = CONCAT44(*(undefined4 *)((int)puVar38 - 0x1c4),puVar38 + -0x36);
                }
              }
              puVar31 = (undefined *)0x0;
              uVar24 = 0x71;
              pUVar45 = (UnityEngine_GameObject *)0xffffffff;
              uVar30 = *(undefined4 *)PTR_DAT_0127c314;
              *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
              iVar28 = func_0x00e91ac4(*(undefined4 *)(puVar38 + -0x33),uVar30);
              if (iVar28 != 0) {
                uVar30 = pAVar14->klass;
                *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
                func_0x00e97d9c(puVar38 + -0x35,0,uVar30);
                pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x1a4);
                *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
                (*pcVar43)(*(undefined4 *)(puVar38 + -0x35));
              }
              if (*(int *)((int)puVar38 - 0x19c) != 0) {
                uVar30 = *(undefined4 *)((int)puVar38 - 0x19c);
                pAVar14 = (AudioManager *)0xffffffff;
                *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
                func_0x00e97d5c(puVar38 + -0x35,0x17,uVar30);
                pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x1a4);
                *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
                iVar28 = (*pcVar43)(*(undefined4 *)(puVar38 + -0x35));
                *(int *)((int)puVar38 - 0x1c4) = iVar28;
                if (0 < iVar28) {
                  uVar24 = 0;
                  *(undefined **)(puVar38 + -0x39) = PTR_DAT_0127c750;
                  puVar49 = PTR_DAT_0127c9a8;
                  puVar51 = (undefined8 *)PTR_DAT_0127c9a4;
                  puVar31 = PTR_DAT_0127c388;
                  do {
                    uVar30 = *(undefined4 *)((int)puVar38 - 0x19c);
                    *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
                    func_0x00e97d5c(puVar38 + -0x35,0x15,uVar30);
                    pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x1a4);
                    *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
                    uVar30 = (*pcVar43)(*(undefined4 *)(puVar38 + -0x35),uVar24);
                    uVar34 = **(undefined4 **)(puVar38 + -0x39);
                    *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
                    pUVar45 = (UnityEngine_GameObject *)func_0x00065ed8(uVar30,uVar34);
                    if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
                      *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    SVar26.value = *(void **)puVar51;
                    *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
                    pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar26,(void *)0x0);
                    if (pUVar45 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
                    *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
                    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar45,pSVar7,(void *)0x0);
                    if (((pUVar8 == (UnityEngine_Component *)0x0) ||
                        (pUVar8->klass != *(void **)puVar49)) ||
                       (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                    *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
                    UnityEngine.AudioSource::set_mute
                              ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar38 + -0x34),
                               (void *)0x0);
                    uVar24 = uVar24 + 1;
                  } while ((int)uVar24 < *(int *)((int)puVar38 - 0x1c4));
                }
                func_0x00e0bfa4((int)puVar38 - 0x194);
                return;
              }
LAB_00066fce:
              *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
              func_0x00e899f0();
            }
            *(uint *)(puVar38 + -0x32) = uVar24;
            func_0x00e899f0();
            *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
            func_0x00047c54(puVar31);
            *(undefined4 *)(puVar38 + -0x32) = 0xffffffff;
            uVar30 = 0x66ff5;
            func_0x00e0bfa0();
            __this_01 = (AudioManager *)((int)uVar24 >> 5);
            iVar28 = extraout_r3 << 4;
            uVar54 = extraout_r1;
AudioManager_SetMusicMute:
            *(undefined4 *)((int)puVar48 + -4) = uVar30;
            *(int *)((int)puVar48 + -8) = iVar28;
            *(UnityEngine_GameObject **)((int)puVar48 + -0xc) = pUVar45;
            *(uint *)((int)puVar48 + -0x10) = uVar24;
            *(AudioManager **)((int)puVar48 + -0x14) = pAVar14;
            *(undefined8 **)((int)puVar48 + -0x18) = puVar51;
            *(undefined **)((int)puVar48 + -0x1c) = puVar49;
            *(undefined **)((int)puVar48 + -0x20) = puVar31;
            puVar47 = (undefined8 *)((uint)((int)puVar48 + -0x60) & 0xfffffff0);
            *puVar47 = unaff_d8;
            puVar47[1] = unaff_d9;
            puVar47[2] = unaff_d10;
            puVar47[3] = unaff_d11;
            puVar47[4] = unaff_d12;
            puVar47[5] = unaff_d13;
            puVar47[6] = unaff_d14;
            puVar47[7] = unaff_d15;
            puVar38 = puVar47 + -0xe;
            *(undefined1 *)(puVar47 + -8) = uVar54;
            pUVar45 = (UnityEngine_GameObject *)(uint)bRam0141c448;
            *(undefined **)((int)puVar47 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar47 + -3) = &UNK_01257da0;
            *(undefined1 **)((int)puVar47 - 0x14) = (undefined1 *)((int)puVar48 + -8);
            *(undefined8 **)((int)puVar47 - 0xc) = puVar47 + -0xe;
            *(undefined **)(puVar47 + -2) = &UNK_000672a9;
            func_0x00e0bfbc((int)puVar47 - 0x34);
            if (pUVar45 == (UnityEngine_GameObject *)0x0) {
              pUVar45 = (UnityEngine_GameObject *)0xffffffff;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8f1d0(0x126);
              *(undefined4 *)PTR_DAT_0127cf58 = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8f1d0(0x128);
              *(undefined4 *)PTR_DAT_0127cf60 = uVar30;
              bRam0141c448 = 1;
            }
            uVar24 = 0xffffffff;
            __this_01->bMuteMusic = *(bool *)(puVar47 + -8);
            uVar30 = *(undefined4 *)PTR_DAT_0127c98c;
            *(undefined4 *)(puVar47 + -6) = 0xffffffff;
            uVar30 = func_0x00e919f4(uVar30);
            *(undefined4 *)((int)puVar47 - 0x3c) = uVar30;
            pSVar5 = *(System_Collections_ArrayList **)((int)puVar47 - 0x3c);
            *(undefined4 *)(puVar47 + -6) = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
            *(undefined4 *)(puVar47 + -6) = 0xffffffff;
            pUVar6 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this_01,(void *)0x0);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar47 + -9,4);
              pcVar43 = (code *)**(undefined4 **)((int)puVar47 - 0x44);
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = (*pcVar43)(*(undefined4 *)(puVar47 + -9));
              *(undefined4 *)(puVar47 + -7) = uVar30;
              if (*(int *)(puVar47 + -7) == 0) {
                *(undefined4 *)(puVar47 + -6) = 0xc;
                uVar63 = func_0x00e899f0();
              }
              else {
                pUVar45 = (UnityEngine_GameObject *)0xd;
                uVar63 = CONCAT44(PTR_DAT_0127c754,puVar47 + -10);
                *(undefined **)((int)puVar47 - 100) = PTR_DAT_0127c754;
                *(undefined **)(puVar47 + -0xd) = PTR_DAT_0127ccbc;
                *(undefined **)((int)puVar47 - 0x6c) = PTR_DAT_0127cf58;
              }
              while( true ) {
                uVar30 = *(undefined4 *)((ulonglong)uVar63 >> 0x20);
                *(UnityEngine_GameObject **)(puVar47 + -6) = pUVar45;
                func_0x00e97d9c((int)uVar63,1,uVar30,*(undefined4 *)(puVar47 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar47 - 0x4c);
                *(undefined4 *)(puVar47 + -6) = 0xe;
                iVar28 = (*pcVar43)(*(undefined4 *)(puVar47 + -10));
                puVar2 = PTR_DAT_0127c314;
                if (iVar28 == 0) break;
                uVar30 = **(undefined4 **)((int)puVar47 - 100);
                *(undefined4 *)(puVar47 + -6) = 1;
                func_0x00e97d9c(puVar47 + -0xc,0,uVar30,*(undefined4 *)(puVar47 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar47 - 0x5c);
                *(undefined4 *)(puVar47 + -6) = 2;
                uVar30 = (*pcVar43)(*(undefined4 *)(puVar47 + -0xc));
                uVar34 = **(undefined4 **)(puVar47 + -0xd);
                *(undefined4 *)(puVar47 + -6) = 3;
                pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar30,uVar34);
                if (pUVar9 == (UnityEngine_Object *)0x0) {
                  *(undefined4 *)(puVar47 + -6) = 4;
                  func_0x00e899f0();
                  pUVar9 = extraout_r1_02;
                }
                *(undefined4 *)(puVar47 + -6) = 5;
                *(UnityEngine_Object **)(puVar47 + -0xe) = pUVar9;
                pSVar50 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
                if (pSVar50 == (System_String *)0x0) {
                  *(undefined4 *)(puVar47 + -6) = 6;
                  pSVar50 = (System_String *)func_0x00e899f0();
                }
                pSVar12 = (System_String *)**(undefined4 **)((int)puVar47 - 0x6c);
                *(undefined4 *)(puVar47 + -6) = 7;
                bVar3 = System.String::StartsWith(pSVar50,pSVar12,(void *)0x0);
                uVar63 = CONCAT44(*(undefined4 *)((int)puVar47 - 100),puVar47 + -10);
                pUVar45 = (UnityEngine_GameObject *)0xd;
                if (bVar3) {
                  *(undefined4 *)(puVar47 + -6) = 8;
                  pUVar45 = UnityEngine.Component::get_gameObject
                                      (*(UnityEngine_Component **)(puVar47 + -0xe),(void *)0x0);
                  *(UnityEngine_GameObject **)(puVar47 + -0xe) = pUVar45;
                  if (*(int *)((int)puVar47 - 0x3c) == 0) {
                    *(undefined4 *)(puVar47 + -6) = 9;
                    func_0x00e899f0();
                  }
                  uVar30 = *(undefined4 *)((int)puVar47 - 0x3c);
                  *(undefined4 *)(puVar47 + -6) = 10;
                  func_0x00e97d5c(puVar47 + -0xb,0x1e,uVar30);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar47 - 0x54);
                  *(undefined4 *)(puVar47 + -6) = 0xb;
                  (*pcVar43)(*(undefined4 *)(puVar47 + -0xb),*(undefined4 *)(puVar47 + -0xe));
                  pUVar45 = (UnityEngine_GameObject *)0xd;
                  uVar63 = CONCAT44(*(undefined4 *)((int)puVar47 - 100),puVar47 + -10);
                }
              }
              puVar31 = (undefined *)0x0;
              pUVar45 = (UnityEngine_GameObject *)0xffffffff;
              uVar30 = *(undefined4 *)PTR_DAT_0127c314;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              iVar28 = func_0x00e91ac4(*(undefined4 *)(puVar47 + -7),uVar30);
              if (iVar28 != 0) {
                uVar30 = *(undefined4 *)puVar2;
                *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                func_0x00e97d9c(puVar47 + -9,0,uVar30);
                pcVar43 = (code *)**(undefined4 **)((int)puVar47 - 0x44);
                *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                (*pcVar43)(*(undefined4 *)(puVar47 + -9));
              }
              pSVar50 = *(System_String **)PTR_DAT_0127cf60;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              x = UnityEngine.GameObject::Find((void *)0x0,pSVar50,(void *)0x0);
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              bVar3 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              if (bVar3) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
                  *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                uVar24 = 0xffffffff;
                SVar26.value = *(void **)PTR_DAT_0127c9a4;
                *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar26,(void *)0x0);
                if (x == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
                *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                pUVar8 = UnityEngine.GameObject::GetComponent(x,pSVar7,(void *)0x0);
                if (((pUVar8 != (UnityEngine_Component *)0x0) &&
                    (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)) &&
                   (pUVar8 != (UnityEngine_Component *)0x0)) {
                  *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar47 + -8),(void *)0x0);
                  goto LAB_000673d8;
                }
              }
              else {
LAB_000673d8:
                uVar24 = 0xffffffff;
                if (*(int *)((int)puVar47 - 0x3c) != 0) {
                  uVar30 = *(undefined4 *)((int)puVar47 - 0x3c);
                  *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar47 + -9,0x17,uVar30);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar47 - 0x44);
                  *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                  iVar28 = (*pcVar43)(*(undefined4 *)(puVar47 + -9));
                  *(int *)((int)puVar47 - 100) = iVar28;
                  if (0 < iVar28) {
                    uVar24 = 0;
                    *(undefined **)(puVar47 + -0xd) = PTR_DAT_0127c750;
                    puVar49 = PTR_DAT_0127c9a8;
                    puVar51 = (undefined8 *)PTR_DAT_0127c9a4;
                    puVar31 = PTR_DAT_0127c388;
                    do {
                      uVar30 = *(undefined4 *)((int)puVar47 - 0x3c);
                      *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                      func_0x00e97d5c(puVar47 + -9,0x15,uVar30);
                      pcVar43 = (code *)**(undefined4 **)((int)puVar47 - 0x44);
                      *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                      uVar30 = (*pcVar43)(*(undefined4 *)(puVar47 + -9),uVar24);
                      uVar34 = **(undefined4 **)(puVar47 + -0xd);
                      *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                      pUVar45 = (UnityEngine_GameObject *)func_0x00065ed8(uVar30,uVar34);
                      if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
                        *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                        func_0x00e97f1c();
                      }
                      SVar26.value = *(void **)puVar51;
                      *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                      pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar26,(void *)0x0);
                      if (pUVar45 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
                      *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                      pUVar8 = UnityEngine.GameObject::GetComponent(pUVar45,pSVar7,(void *)0x0);
                      if (((pUVar8 == (UnityEngine_Component *)0x0) ||
                          (pUVar8->klass != *(void **)puVar49)) ||
                         (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                      *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                      UnityEngine.AudioSource::set_mute
                                ((UnityEngine_AudioSource *)pUVar8,*(bool *)(puVar47 + -8),
                                 (void *)0x0);
                      uVar24 = uVar24 + 1;
                    } while ((int)uVar24 < *(int *)((int)puVar47 - 100));
                  }
                  func_0x00e0bfa4((int)puVar47 - 0x34);
                  return;
                }
              }
LAB_000674d8:
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              func_0x00e899f0();
            }
LAB_000674e2:
            *(uint *)(puVar47 + -6) = uVar24;
            func_0x00e899f0();
            *(undefined4 *)(puVar47 + -6) = 0xffffffff;
            func_0x00047c54(puVar31);
            *(undefined4 *)(puVar47 + -6) = 0xffffffff;
            uVar30 = 0x674ff;
            uVar63 = func_0x00e0bfa0();
            uVar36 = extraout_r2 >> 0x15;
            iVar28 = extraout_r3_00 << 4;
AudioManager_SetSoundVolume:
            pUVar8 = (UnityEngine_Component *)uVar63;
            *(undefined4 *)((int)puVar38 + -4) = uVar30;
            *(int *)((int)puVar38 + -8) = iVar28;
            *(UnityEngine_GameObject **)((int)puVar38 + -0xc) = pUVar45;
            *(uint *)((int)puVar38 + -0x10) = uVar24;
            *(uint *)((int)puVar38 + -0x14) = uVar36;
            *(undefined8 **)((int)puVar38 + -0x18) = puVar51;
            *(undefined **)((int)puVar38 + -0x1c) = puVar49;
            *(undefined **)((int)puVar38 + -0x20) = puVar31;
            puVar47 = (undefined8 *)((uint)((int)puVar38 + -0x60) & 0xfffffff0);
            *puVar47 = unaff_d8;
            puVar47[1] = unaff_d9;
            puVar47[2] = unaff_d10;
            puVar47[3] = unaff_d11;
            puVar47[4] = unaff_d12;
            puVar47[5] = unaff_d13;
            puVar47[6] = unaff_d14;
            puVar47[7] = unaff_d15;
            puVar52 = (uint *)(puVar47 + -0xe);
            *(int *)(puVar47 + -8) = (int)((ulonglong)uVar63 >> 0x20);
            pUVar45 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
            *(undefined **)((int)puVar47 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar47 + -3) = &UNK_01257dc8;
            *(undefined4 **)((int)puVar47 - 0x14) = (undefined4 *)((int)puVar38 + -8);
            *(undefined8 **)((int)puVar47 - 0xc) = puVar47 + -0xe;
            *(undefined **)(puVar47 + -2) = &UNK_00067799;
            func_0x00e0bfbc((int)puVar47 - 0x34);
            if (pUVar45 == (UnityEngine_GameObject *)0x0) {
              pUVar45 = (UnityEngine_GameObject *)0xffffffff;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e844(0x77);
              *(undefined4 *)PTR_DAT_0127c9a4 = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0xd0);
              *(undefined4 *)PTR_DAT_0127c98c = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0x65);
              *(undefined4 *)PTR_DAT_0127c754 = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0x3c);
              *(undefined4 *)PTR_DAT_0127ccbc = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(7);
              *(undefined4 *)PTR_DAT_0127c314 = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0x5a);
              *(undefined4 *)PTR_DAT_0127c750 = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0x17);
              *(undefined4 *)PTR_DAT_0127c388 = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0x77);
              *(undefined4 *)PTR_DAT_0127c9a8 = uVar30;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = func_0x00e8f1d0(0x127);
              *(undefined4 *)PTR_DAT_0127cf5c = uVar30;
              bRam0141c44c = 1;
            }
            uVar24 = 0xffffffff;
            pUVar8[1].monitor = *(void **)(puVar47 + -8);
            uVar30 = *(undefined4 *)PTR_DAT_0127c98c;
            *(undefined4 *)(puVar47 + -6) = 0xffffffff;
            uVar30 = func_0x00e919f4(uVar30);
            *(undefined4 *)((int)puVar47 - 0x3c) = uVar30;
            pSVar5 = *(System_Collections_ArrayList **)((int)puVar47 - 0x3c);
            *(undefined4 *)(puVar47 + -6) = 0xffffffff;
            System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
            *(undefined4 *)(puVar47 + -6) = 0xffffffff;
            pUVar6 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
            if (pUVar6 != (UnityEngine_Transform *)0x0) {
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar47 + -9,4);
              pcVar43 = (code *)**(undefined4 **)((int)puVar47 - 0x44);
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              uVar30 = (*pcVar43)(*(undefined4 *)(puVar47 + -9));
              *(undefined4 *)(puVar47 + -7) = uVar30;
              if (*(int *)(puVar47 + -7) == 0) {
                *(undefined4 *)(puVar47 + -6) = 0xc;
                uVar63 = func_0x00e899f0();
              }
              else {
                pUVar45 = (UnityEngine_GameObject *)0xd;
                uVar63 = CONCAT44(PTR_DAT_0127c754,puVar47 + -10);
                *(undefined **)((int)puVar47 - 100) = PTR_DAT_0127c754;
                *(undefined **)(puVar47 + -0xd) = PTR_DAT_0127ccbc;
                *(undefined **)((int)puVar47 - 0x6c) = PTR_DAT_0127cf5c;
              }
              while( true ) {
                uVar30 = *(undefined4 *)((ulonglong)uVar63 >> 0x20);
                *(UnityEngine_GameObject **)(puVar47 + -6) = pUVar45;
                func_0x00e97d9c((int)uVar63,1,uVar30,*(undefined4 *)(puVar47 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar47 - 0x4c);
                *(undefined4 *)(puVar47 + -6) = 0xe;
                iVar28 = (*pcVar43)(*(undefined4 *)(puVar47 + -10));
                pUVar8 = (UnityEngine_Component *)PTR_DAT_0127c314;
                if (iVar28 == 0) break;
                uVar30 = **(undefined4 **)((int)puVar47 - 100);
                *(undefined4 *)(puVar47 + -6) = 1;
                func_0x00e97d9c(puVar47 + -0xc,0,uVar30,*(undefined4 *)(puVar47 + -7));
                pcVar43 = (code *)**(undefined4 **)((int)puVar47 - 0x5c);
                *(undefined4 *)(puVar47 + -6) = 2;
                uVar30 = (*pcVar43)(*(undefined4 *)(puVar47 + -0xc));
                uVar34 = **(undefined4 **)(puVar47 + -0xd);
                *(undefined4 *)(puVar47 + -6) = 3;
                pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar30,uVar34);
                if (pUVar9 == (UnityEngine_Object *)0x0) {
                  *(undefined4 *)(puVar47 + -6) = 4;
                  func_0x00e899f0();
                  pUVar9 = extraout_r1_03;
                }
                *(undefined4 *)(puVar47 + -6) = 5;
                *(UnityEngine_Object **)(puVar47 + -0xe) = pUVar9;
                pSVar50 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
                if (pSVar50 == (System_String *)0x0) {
                  *(undefined4 *)(puVar47 + -6) = 6;
                  pSVar50 = (System_String *)func_0x00e899f0();
                }
                pSVar12 = (System_String *)**(undefined4 **)((int)puVar47 - 0x6c);
                *(undefined4 *)(puVar47 + -6) = 7;
                bVar3 = System.String::StartsWith(pSVar50,pSVar12,(void *)0x0);
                uVar63 = CONCAT44(*(undefined4 *)((int)puVar47 - 100),puVar47 + -10);
                pUVar45 = (UnityEngine_GameObject *)0xd;
                if (bVar3) {
                  *(undefined4 *)(puVar47 + -6) = 8;
                  pUVar45 = UnityEngine.Component::get_gameObject
                                      (*(UnityEngine_Component **)(puVar47 + -0xe),(void *)0x0);
                  *(UnityEngine_GameObject **)(puVar47 + -0xe) = pUVar45;
                  if (*(int *)((int)puVar47 - 0x3c) == 0) {
                    *(undefined4 *)(puVar47 + -6) = 9;
                    func_0x00e899f0();
                  }
                  uVar30 = *(undefined4 *)((int)puVar47 - 0x3c);
                  *(undefined4 *)(puVar47 + -6) = 10;
                  func_0x00e97d5c(puVar47 + -0xb,0x1e,uVar30);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar47 - 0x54);
                  *(undefined4 *)(puVar47 + -6) = 0xb;
                  (*pcVar43)(*(undefined4 *)(puVar47 + -0xb),*(undefined4 *)(puVar47 + -0xe));
                  pUVar45 = (UnityEngine_GameObject *)0xd;
                  uVar63 = CONCAT44(*(undefined4 *)((int)puVar47 - 100),puVar47 + -10);
                }
              }
              puVar31 = (undefined *)0x0;
              uVar24 = 0x71;
              pUVar45 = (UnityEngine_GameObject *)0xffffffff;
              uVar30 = *(undefined4 *)PTR_DAT_0127c314;
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              iVar28 = func_0x00e91ac4(*(undefined4 *)(puVar47 + -7),uVar30);
              if (iVar28 != 0) {
                uVar30 = pUVar8->klass;
                *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                func_0x00e97d9c(puVar47 + -9,0,uVar30);
                pcVar43 = (code *)**(undefined4 **)((int)puVar47 - 0x44);
                *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                (*pcVar43)(*(undefined4 *)(puVar47 + -9));
              }
              if (*(int *)((int)puVar47 - 0x3c) != 0) {
                uVar30 = *(undefined4 *)((int)puVar47 - 0x3c);
                pUVar8 = (UnityEngine_Component *)0xffffffff;
                *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar47 + -9,0x17,uVar30);
                pcVar43 = (code *)**(undefined4 **)((int)puVar47 - 0x44);
                *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                iVar28 = (*pcVar43)(*(undefined4 *)(puVar47 + -9));
                *(int *)((int)puVar47 - 100) = iVar28;
                if (0 < iVar28) {
                  uVar24 = 0;
                  *(undefined **)(puVar47 + -0xd) = PTR_DAT_0127c750;
                  puVar49 = PTR_DAT_0127c9a8;
                  puVar51 = (undefined8 *)PTR_DAT_0127c9a4;
                  puVar31 = PTR_DAT_0127c388;
                  do {
                    uVar30 = *(undefined4 *)((int)puVar47 - 0x3c);
                    *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                    func_0x00e97d5c(puVar47 + -9,0x15,uVar30);
                    pcVar43 = (code *)**(undefined4 **)((int)puVar47 - 0x44);
                    *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                    uVar30 = (*pcVar43)(*(undefined4 *)(puVar47 + -9),uVar24);
                    uVar34 = **(undefined4 **)(puVar47 + -0xd);
                    *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                    pUVar45 = (UnityEngine_GameObject *)func_0x00065ed8(uVar30,uVar34);
                    if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
                      *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                      func_0x00e97f1c();
                    }
                    SVar26.value = *(void **)puVar51;
                    *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                    pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar26,(void *)0x0);
                    if (pUVar45 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
                    *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                    __this_00 = UnityEngine.GameObject::GetComponent(pUVar45,pSVar7,(void *)0x0);
                    if (((__this_00 == (UnityEngine_Component *)0x0) ||
                        (__this_00->klass != *(void **)puVar49)) ||
                       (__this_00 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                    *(undefined4 *)(puVar47 + -6) = 0xffffffff;
                    UnityEngine.AudioSource::set_volume
                              ((UnityEngine_AudioSource *)__this_00,*(float *)(puVar47 + -8),
                               (void *)*(float *)(puVar47 + -8));
                    uVar24 = uVar24 + 1;
                  } while ((int)uVar24 < *(int *)((int)puVar47 - 100));
                }
                func_0x00e0bfa4((int)puVar47 - 0x34);
                return;
              }
LAB_00067916:
              *(undefined4 *)(puVar47 + -6) = 0xffffffff;
              func_0x00e899f0();
            }
            *(uint *)(puVar47 + -6) = uVar24;
            func_0x00e899f0();
            *(undefined4 *)(puVar47 + -6) = 0xffffffff;
            func_0x00047c54(puVar31);
            *(undefined4 *)(puVar47 + -6) = 0xffffffff;
            uVar53 = 0x6793d;
            func_0x00e0bfa0();
            uVar36 = extraout_r3_01 << 4;
            pAVar14 = (AudioManager *)(extraout_r1_04 << 9);
            iVar28 = extraout_r1_04;
            goto AudioManager_SetMusicVolume;
          }
        }
      }
      else if (pNVar32 == (NavigationMenuUI *)pOVar39->music) {
        pOVar39->bPlayMusic = (float)extraout_r3_02 == 0.0;
        pUVar20 = pOVar39->userState;
        pUVar40 = extraout_r3_02;
        if (pUVar20 != (UserState *)0x0) {
          uVar54 = (float)extraout_r3_02 == 0.0;
          puVar31 = (undefined *)*puVar58;
          puVar49 = *(undefined **)(puVar38 + -0x23);
          pUVar11 = *(UserState **)((int)puVar38 - 0x114);
          uVar24 = *(uint *)(puVar38 + -0x22);
          pUVar45 = *(UnityEngine_GameObject **)((int)puVar38 - 0x10c);
          puVar47 = *(undefined8 **)(puVar38 + -0x21);
          uVar30 = *(undefined4 *)((int)puVar38 - 0x104);
          puVar48 = puVar38 + -0x20;
code_r0x00167c14:
          *(undefined4 *)((int)puVar48 + -4) = uVar30;
          piVar55 = (int *)(puVar48 + -1);
          *piVar55 = (int)puVar47;
          *(undefined4 *)((int)puVar48 + -0xc) = pUVar11;
          pUVar20->bPlayMusic = (bool)uVar54;
          pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pAVar14,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar3) {
            return;
          }
          __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (__this_01 != (AudioManager *)0x0) {
            uVar54 = pUVar20->bPlayMusic == false;
            pAVar14 = *(AudioManager **)((int)puVar48 + -0xc);
            iVar28 = *piVar55;
            uVar30 = *(undefined4 *)((int)puVar48 + -4);
            goto AudioManager_SetMusicMute;
          }
          uVar63 = func_0x00e899f0();
          uVar30 = (undefined4)((ulonglong)uVar63 >> 0x20);
          *(undefined4 *)(puVar48 + -2) = 0x167c5f;
          piVar56 = (int *)((int)puVar48 - 0x14);
          *piVar56 = (int)piVar55;
          puVar52 = (uint *)(puVar48 + -3);
          *puVar52 = (uint)pUVar20;
          *(undefined4 *)((int)uVar63 + 0x6c) = uVar30;
          pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pAVar14,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar3) {
            return;
          }
          pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          uVar63 = CONCAT44(uVar30,pAVar14);
          if (pAVar14 != (AudioManager *)0x0) {
            uVar36 = *puVar52;
            iVar28 = *piVar56;
            uVar30 = *(undefined4 *)(puVar48 + -2);
            puVar38 = (undefined8 *)((int)puVar48 + -0xc);
            goto AudioManager_SetSoundVolume;
          }
          uVar63 = func_0x00e899f0();
          iVar28 = (int)((ulonglong)uVar63 >> 0x20);
          *(undefined4 *)((int)puVar48 + -0x1c) = 0x167c9f;
          puVar57 = (uint *)(puVar48 + -4);
          *puVar57 = (uint)piVar56;
          *(undefined4 *)((int)puVar48 + -0x24) = uVar30;
          *(int *)((int)uVar63 + 0x68) = iVar28;
          pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pAVar14,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (!bVar3) {
            return;
          }
          pAVar14 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
          if (pAVar14 == (AudioManager *)0x0) {
            uVar63 = func_0x00e899f0();
            b = (int)((ulonglong)uVar63 >> 0x20);
            iVar18 = (int)uVar63;
            *(undefined4 *)(puVar48 + -5) = 0x167cdf;
            *(uint **)((int)puVar48 + -0x2c) = puVar57;
            *(UnityEngine_GameObject **)(puVar48 + -6) = pUVar45;
            *(uint *)((int)puVar48 + -0x34) = uVar24;
            *(int *)(puVar48 + -7) = iVar28;
            *(undefined8 **)((int)puVar48 + -0x3c) = puVar51;
            *(undefined **)(puVar48 + -8) = puVar49;
            *(undefined **)((int)puVar48 + -0x44) = puVar31;
            puVar51 = (undefined8 *)((uint)((int)puVar48 + -0x84) & 0xfffffff0);
            *puVar51 = unaff_d8;
            puVar51[1] = unaff_d9;
            puVar51[2] = unaff_d10;
            puVar51[3] = unaff_d11;
            puVar51[4] = unaff_d12;
            puVar51[5] = unaff_d13;
            puVar51[6] = unaff_d14;
            puVar51[7] = unaff_d15;
            cVar4 = cRam0141da00;
            *(undefined **)((int)puVar51 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
            *(undefined **)(puVar51 + -3) = &UNK_0125a59c;
            *(undefined4 **)((int)puVar51 - 0x14) = (undefined4 *)((int)puVar48 + -0x2c);
            *(undefined8 **)((int)puVar51 - 0xc) = puVar51 + -10;
            *(undefined **)(puVar51 + -2) = &UNK_00167e1d;
            __Unwind_SjLj_Register((int)puVar51 - 0x34);
            if (cVar4 == '\0') {
              *(undefined4 *)(puVar51 + -6) = 0xffffffff;
              uVar30 = func_0x00e8e7f8(0xd6);
              *(undefined4 *)PTR_DAT_0127cb44 = uVar30;
              *(undefined4 *)(puVar51 + -6) = 0xffffffff;
              uVar30 = func_0x00e8f1d0(0x3a4);
              *(undefined4 *)PTR_DAT_0127e69c = uVar30;
              cRam0141da00 = '\x01';
            }
            *(undefined4 *)(puVar51 + -7) = *(undefined4 *)(iVar18 + 0xa8);
            *(undefined4 *)(puVar51 + -6) = 0xffffffff;
            System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar51 + -7),(void *)0x0);
            iVar28 = *(int *)PTR_DAT_0127cb44;
            if ((*(byte *)(iVar28 + 0xad) & 1) == 0) {
              *(int *)((int)puVar51 - 0x3c) = iVar18;
            }
            else {
              iVar27 = *(int *)(iVar28 + 0x60);
              *(undefined **)(puVar51 + -8) = PTR_DAT_0127cb44;
              *(int *)((int)puVar51 - 0x3c) = iVar18;
              if (iVar27 == 0) {
                *(int *)((int)puVar51 - 0x44) = b;
                *(undefined4 *)(puVar51 + -6) = 1;
                func_0x00e97f1c();
                b = *(int *)((int)puVar51 - 0x44);
                iVar28 = **(int **)(puVar51 + -8);
              }
            }
            iVar28 = *(int *)(*(int *)(iVar28 + 0x50) + 0x80);
            *(undefined4 *)(puVar51 + -6) = 2;
            iVar28 = UnityEngine.Mathf::Min((void *)0x0,iVar28,b,(void *)0x0);
            pSVar50 = *(System_String **)PTR_DAT_0127e69c;
            *(undefined4 *)(puVar51 + -6) = 3;
            pSVar50 = AntiCracking::CryptBufferStr((void *)0x0,iVar28,pSVar50,(void *)0x0);
            *(System_String **)(*(int *)((int)puVar51 - 0x3c) + 0x38) = pSVar50;
            *(undefined4 *)(puVar51 + -6) = 0xffffffff;
            System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar51 + -7),(void *)0x0);
            __Unwind_SjLj_Unregister((int)puVar51 - 0x34);
            return;
          }
          pUVar8 = *(UnityEngine_Component **)((int)puVar48 + -0x24);
          uVar36 = *puVar57;
          uVar53 = *(uint *)((int)puVar48 + -0x1c);
AudioManager_SetMusicVolume:
          puVar52[-1] = uVar53;
          puVar52[-2] = uVar36;
          puVar52[-3] = (uint)pUVar45;
          puVar52[-4] = uVar24;
          puVar52[-5] = (uint)pUVar8;
          puVar52[-6] = (uint)puVar51;
          puVar52[-7] = (uint)puVar49;
          puVar52[-8] = (uint)puVar31;
          puVar51 = (undefined8 *)((uint)(puVar52 + -0x18) & 0xfffffff0);
          *puVar51 = unaff_d8;
          puVar51[1] = unaff_d9;
          puVar51[2] = unaff_d10;
          puVar51[3] = unaff_d11;
          puVar51[4] = unaff_d12;
          puVar51[5] = unaff_d13;
          puVar51[6] = unaff_d14;
          puVar51[7] = unaff_d15;
          *(int *)(puVar51 + -8) = iVar28;
          uVar24 = (uint)bRam0141c450;
          *(undefined **)((int)puVar51 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar51 + -3) = &UNK_01257df0;
          *(uint **)((int)puVar51 - 0x14) = puVar52 + -2;
          *(undefined8 **)((int)puVar51 - 0xc) = puVar51 + -0xe;
          *(undefined **)(puVar51 + -2) = &UNK_00067bed;
          func_0x00e0bfbc((int)puVar51 - 0x34);
          if (uVar24 == 0) {
            uVar24 = 0xffffffff;
            *(undefined4 *)(puVar51 + -6) = 0xffffffff;
            uVar30 = func_0x00e8e844(0x77);
            *(undefined4 *)PTR_DAT_0127c9a4 = uVar30;
            *(undefined4 *)(puVar51 + -6) = 0xffffffff;
            uVar30 = func_0x00e8e7f8(0xd0);
            *(undefined4 *)PTR_DAT_0127c98c = uVar30;
            *(undefined4 *)(puVar51 + -6) = 0xffffffff;
            uVar30 = func_0x00e8e7f8(0x65);
            *(undefined4 *)PTR_DAT_0127c754 = uVar30;
            *(undefined4 *)(puVar51 + -6) = 0xffffffff;
            uVar30 = func_0x00e8e7f8(0x3c);
            *(undefined4 *)PTR_DAT_0127ccbc = uVar30;
            *(undefined4 *)(puVar51 + -6) = 0xffffffff;
            uVar30 = func_0x00e8e7f8(7);
            *(undefined4 *)PTR_DAT_0127c314 = uVar30;
            *(undefined4 *)(puVar51 + -6) = 0xffffffff;
            uVar30 = func_0x00e8e7f8(0x17);
            *(undefined4 *)PTR_DAT_0127c388 = uVar30;
            *(undefined4 *)(puVar51 + -6) = 0xffffffff;
            uVar30 = func_0x00e8e7f8(0x77);
            *(undefined4 *)PTR_DAT_0127c9a8 = uVar30;
            *(undefined4 *)(puVar51 + -6) = 0xffffffff;
            uVar30 = func_0x00e8e7f8(0x5a);
            *(undefined4 *)PTR_DAT_0127c750 = uVar30;
            *(undefined4 *)(puVar51 + -6) = 0xffffffff;
            uVar30 = func_0x00e8f1d0(0x126);
            *(undefined4 *)PTR_DAT_0127cf58 = uVar30;
            *(undefined4 *)(puVar51 + -6) = 0xffffffff;
            uVar30 = func_0x00e8f1d0(0x128);
            *(undefined4 *)PTR_DAT_0127cf60 = uVar30;
            bRam0141c450 = 1;
          }
          iVar28 = -1;
          pAVar14->musicVolume = *(float *)(puVar51 + -8);
          uVar30 = *(undefined4 *)PTR_DAT_0127c98c;
          *(undefined4 *)(puVar51 + -6) = 0xffffffff;
          uVar30 = func_0x00e919f4(uVar30);
          *(undefined4 *)((int)puVar51 - 0x3c) = uVar30;
          pSVar5 = *(System_Collections_ArrayList **)((int)puVar51 - 0x3c);
          *(undefined4 *)(puVar51 + -6) = 0xffffffff;
          System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
          *(undefined4 *)(puVar51 + -6) = 0xffffffff;
          pUVar6 = UnityEngine.Component::get_transform
                             ((UnityEngine_Component *)pAVar14,(void *)0x0);
          if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
          *(undefined4 *)(puVar51 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar51 + -9,4);
          pcVar43 = (code *)**(undefined4 **)((int)puVar51 - 0x44);
          *(undefined4 *)(puVar51 + -6) = 0xffffffff;
          uVar30 = (*pcVar43)(*(undefined4 *)(puVar51 + -9));
          *(undefined4 *)(puVar51 + -7) = uVar30;
          if (*(int *)(puVar51 + -7) == 0) {
            *(undefined4 *)(puVar51 + -6) = 0xc;
            uVar63 = func_0x00e899f0();
          }
          else {
            uVar24 = 0xd;
            uVar63 = CONCAT44(PTR_DAT_0127c754,puVar51 + -10);
            *(undefined **)((int)puVar51 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar51 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar51 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar30 = *(undefined4 *)((ulonglong)uVar63 >> 0x20);
            *(uint *)(puVar51 + -6) = uVar24;
            func_0x00e97d9c((int)uVar63,1,uVar30,*(undefined4 *)(puVar51 + -7));
            pcVar43 = (code *)**(undefined4 **)((int)puVar51 - 0x4c);
            *(undefined4 *)(puVar51 + -6) = 0xe;
            iVar28 = (*pcVar43)(*(undefined4 *)(puVar51 + -10));
            puVar49 = PTR_DAT_0127c314;
            if (iVar28 == 0) break;
            uVar30 = **(undefined4 **)((int)puVar51 - 100);
            *(undefined4 *)(puVar51 + -6) = 1;
            func_0x00e97d9c(puVar51 + -0xc,0,uVar30,*(undefined4 *)(puVar51 + -7));
            pcVar43 = (code *)**(undefined4 **)((int)puVar51 - 0x5c);
            *(undefined4 *)(puVar51 + -6) = 2;
            uVar30 = (*pcVar43)(*(undefined4 *)(puVar51 + -0xc));
            uVar34 = **(undefined4 **)(puVar51 + -0xd);
            *(undefined4 *)(puVar51 + -6) = 3;
            pUVar9 = (UnityEngine_Object *)func_0x00055ca4(uVar30,uVar34);
            if (pUVar9 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar51 + -6) = 4;
              func_0x00e899f0();
              pUVar9 = extraout_r1_05;
            }
            *(undefined4 *)(puVar51 + -6) = 5;
            *(UnityEngine_Object **)(puVar51 + -0xe) = pUVar9;
            pSVar50 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
            if (pSVar50 == (System_String *)0x0) {
              *(undefined4 *)(puVar51 + -6) = 6;
              pSVar50 = (System_String *)func_0x00e899f0();
            }
            pSVar12 = (System_String *)**(undefined4 **)((int)puVar51 - 0x6c);
            *(undefined4 *)(puVar51 + -6) = 7;
            bVar3 = System.String::StartsWith(pSVar50,pSVar12,(void *)0x0);
            uVar63 = CONCAT44(*(undefined4 *)((int)puVar51 - 100),puVar51 + -10);
            uVar24 = 0xd;
            if (bVar3) {
              *(undefined4 *)(puVar51 + -6) = 8;
              pUVar45 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar51 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar51 + -0xe) = pUVar45;
              if (*(int *)((int)puVar51 - 0x3c) == 0) {
                *(undefined4 *)(puVar51 + -6) = 9;
                func_0x00e899f0();
              }
              uVar30 = *(undefined4 *)((int)puVar51 - 0x3c);
              *(undefined4 *)(puVar51 + -6) = 10;
              func_0x00e97d5c(puVar51 + -0xb,0x1e,uVar30);
              pcVar43 = (code *)**(undefined4 **)((int)puVar51 - 0x54);
              *(undefined4 *)(puVar51 + -6) = 0xb;
              (*pcVar43)(*(undefined4 *)(puVar51 + -0xb),*(undefined4 *)(puVar51 + -0xe));
              uVar24 = 0xd;
              uVar63 = CONCAT44(*(undefined4 *)((int)puVar51 - 100),puVar51 + -10);
            }
          }
          puVar31 = (undefined *)0x0;
          uVar30 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar51 + -6) = 0xffffffff;
          iVar28 = func_0x00e91ac4(*(undefined4 *)(puVar51 + -7),uVar30);
          if (iVar28 != 0) {
            uVar30 = *(undefined4 *)puVar49;
            *(undefined4 *)(puVar51 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar51 + -9,0,uVar30);
            pcVar43 = (code *)**(undefined4 **)((int)puVar51 - 0x44);
            *(undefined4 *)(puVar51 + -6) = 0xffffffff;
            (*pcVar43)(*(undefined4 *)(puVar51 + -9));
          }
          pSVar50 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar51 + -6) = 0xffffffff;
          pUVar45 = UnityEngine.GameObject::Find((void *)0x0,pSVar50,(void *)0x0);
          *(undefined4 *)(puVar51 + -6) = 0xffffffff;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar45,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar3) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar51 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            iVar28 = -1;
            SVar26.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar51 + -6) = 0xffffffff;
            pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar26,(void *)0x0);
            if (pUVar45 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
            *(undefined4 *)(puVar51 + -6) = 0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar45,pSVar7,(void *)0x0);
            if (((pUVar8 != (UnityEngine_Component *)0x0) &&
                (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar8 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar51 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar51 + -8),
                         (void *)*(float *)(puVar51 + -8));
              goto LAB_00067d20;
            }
          }
          else {
LAB_00067d20:
            iVar28 = -1;
            if (*(int *)((int)puVar51 - 0x3c) != 0) {
              uVar30 = *(undefined4 *)((int)puVar51 - 0x3c);
              *(undefined4 *)(puVar51 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar51 + -9,0x17,uVar30);
              pcVar43 = (code *)**(undefined4 **)((int)puVar51 - 0x44);
              *(undefined4 *)(puVar51 + -6) = 0xffffffff;
              iVar28 = (*pcVar43)(*(undefined4 *)(puVar51 + -9));
              *(int *)((int)puVar51 - 100) = iVar28;
              if (0 < iVar28) {
                iVar28 = 0;
                *(undefined **)(puVar51 + -0xd) = PTR_DAT_0127c750;
                puVar2 = PTR_DAT_0127c9a8;
                puVar49 = PTR_DAT_0127c9a4;
                puVar31 = PTR_DAT_0127c388;
                do {
                  uVar30 = *(undefined4 *)((int)puVar51 - 0x3c);
                  *(undefined4 *)(puVar51 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar51 + -9,0x15,uVar30);
                  pcVar43 = (code *)**(undefined4 **)((int)puVar51 - 0x44);
                  *(undefined4 *)(puVar51 + -6) = 0xffffffff;
                  uVar30 = (*pcVar43)(*(undefined4 *)(puVar51 + -9),iVar28);
                  uVar34 = **(undefined4 **)(puVar51 + -0xd);
                  *(undefined4 *)(puVar51 + -6) = 0xffffffff;
                  pUVar45 = (UnityEngine_GameObject *)func_0x00065ed8(uVar30,uVar34);
                  if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
                    *(undefined4 *)(puVar51 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar26.value = *(void **)puVar49;
                  *(undefined4 *)(puVar51 + -6) = 0xffffffff;
                  pSVar7 = System.Type::GetTypeFromHandle((void *)0x0,SVar26,(void *)0x0);
                  if (pUVar45 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
                  *(undefined4 *)(puVar51 + -6) = 0xffffffff;
                  pUVar8 = UnityEngine.GameObject::GetComponent(pUVar45,pSVar7,(void *)0x0);
                  if (((pUVar8 == (UnityEngine_Component *)0x0) ||
                      (pUVar8->klass != *(void **)puVar2)) ||
                     (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
                  *(undefined4 *)(puVar51 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_volume
                            ((UnityEngine_AudioSource *)pUVar8,*(float *)(puVar51 + -8),
                             (void *)*(float *)(puVar51 + -8));
                  iVar28 = iVar28 + 1;
                } while (iVar28 < *(int *)((int)puVar51 - 100));
              }
              func_0x00e0bfa4((int)puVar51 - 0x34);
              return;
            }
          }
LAB_00067e24:
          *(undefined4 *)(puVar51 + -6) = 0xffffffff;
          func_0x00e899f0();
LAB_00067e2e:
          *(int *)(puVar51 + -6) = iVar28;
          func_0x00e899f0();
          *(undefined4 *)(puVar51 + -6) = 0xffffffff;
          func_0x00047c54(puVar31);
          *(undefined4 *)(puVar51 + -6) = 0xffffffff;
          func_0x00e0bfa0();
          return;
        }
      }
      else {
        auVar61._4_12_ = auVar60._4_12_;
        if (pNVar32 == (NavigationMenuUI *)pOVar39->musicVolumeSlider) {
          auVar61._0_4_ = (float)extraout_r3_02 / 100.0;
          pOVar39->musicVolume = auVar61._0_4_;
          pUVar40 = extraout_r3_02;
          if (pOVar39->userState != (UserState *)0x0) {
            UserState::SetMusicVolume(pOVar39->userState,auVar61._0_4_,(void *)auVar61._0_4_);
            if (pOVar39->bPlayMusic != false) {
              return;
            }
            pOVar39->bPlayMusic = true;
            pUVar40 = extraout_r3_02;
            if (pOVar39->userState != (UserState *)0x0) {
              UserState::SetPlayMusic(pOVar39->userState,true,(void *)0x0);
              pUVar40 = extraout_r3_02;
              if (pOVar39->music != (UISliderSwitch *)0x0) {
                pUVar40 = pOVar39->music->m_scroller;
                *(undefined4 *)(puVar38 + -0x25) = 0;
                *(undefined4 *)((int)puVar38 - 300) = 0;
                UnityEngine.Vector2::_ctor
                          (auVar61._0_8_,auVar61._8_4_,auVar61._12_4_,(void *)((int)puVar38 - 300));
                if (pUVar40 != (UIScroller *)0x0) {
                  UIScroller::set_Velocity(pUVar40,auVar61._0_8_,*(void **)((int)puVar38 - 300));
                  pUVar42 = pOVar39->music;
                  pUVar21 = (UIScroller *)0x0;
                  if (pUVar42 != (UISliderSwitch *)0x0) {
                    pUVar21 = pUVar42->m_scroller;
                  }
                  if (pUVar42 != (UISliderSwitch *)0x0 && pUVar21 != (UIScroller *)0x0) {
LAB_001fdb3e:
                    UIScroller::set_Moving(pUVar21,true,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
        else if (pNVar32 == (NavigationMenuUI *)pOVar39->soundVolumeSlider) {
          auVar62._0_4_ = (float)extraout_r3_02 / 100.0;
          auVar62._4_12_ = auVar61._4_12_;
          pOVar39->soundVolume = auVar62._0_4_;
          pUVar40 = extraout_r3_02;
          if (pOVar39->userState != (UserState *)0x0) {
            UserState::SetSoundVolume(pOVar39->userState,auVar62._0_4_,(void *)auVar62._0_4_);
            if (pOVar39->bPlaySound != false) {
              return;
            }
            pOVar39->bPlaySound = true;
            pUVar40 = extraout_r3_02;
            if (pOVar39->userState != (UserState *)0x0) {
              UserState::SetPlaySound(pOVar39->userState,true,(void *)0x0);
              pUVar40 = extraout_r3_02;
              if (pOVar39->sound != (UISliderSwitch *)0x0) {
                pUVar40 = pOVar39->sound->m_scroller;
                *(undefined4 *)(puVar38 + -0x26) = 0;
                *(undefined4 *)((int)puVar38 - 0x134) = 0;
                UnityEngine.Vector2::_ctor
                          (auVar62._0_8_,auVar62._8_4_,auVar62._12_4_,(void *)((int)puVar38 - 0x134)
                          );
                if (pUVar40 != (UIScroller *)0x0) {
                  UIScroller::set_Velocity(pUVar40,auVar62._0_8_,*(void **)((int)puVar38 - 0x134));
                  if (pOVar39->sound != (UISliderSwitch *)0x0) {
                    pUVar21 = pOVar39->sound->m_scroller;
                    if (pUVar21 != (UIScroller *)0x0) goto LAB_001fdb3e;
                    func_0x00e899f0();
                    *(undefined4 *)(puVar38 + -0x2a) = 0x1fdcc3;
                    *(undefined8 **)((int)puVar38 - 0x154) = puVar38 + -0x21;
                    *(undefined4 *)(puVar38 + -0x2b) = 0;
                    *(UIScroller **)((int)puVar38 - 0x15c) = pUVar40;
                    if (cRam0141e4f8 == '\x01') {
                      uVar30 = *(undefined4 *)PTR_DAT_0127ca38;
                    }
                    else {
                      uVar30 = func_0x00e8e7f8(0x3ac);
                      *(undefined4 *)PTR_DAT_0127ee9c = uVar30;
                      uVar30 = func_0x00e8e7f8(0x132);
                      *(undefined4 *)PTR_DAT_0127ca38 = uVar30;
                      cRam0141e4f8 = '\x01';
                    }
                    puVar31 = PTR_DAT_0127ee9c;
                    **(undefined2 **)(*(int *)PTR_DAT_0127ee9c + 0x50) = 0x1003;
                    func_0x00e87108(uVar30);
                    iVar28 = func_0x00e860a0(uVar30,3);
                    if (iVar28 != 0) {
                      uVar24 = *(uint *)(iVar28 + 0xc);
                      if (uVar24 == 0) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar24 = *(uint *)(iVar28 + 0xc);
                      }
                      *(undefined1 *)(iVar28 + 0x10) = 0x17;
                      if (uVar24 < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        uVar24 = *(uint *)(iVar28 + 0xc);
                      }
                      *(undefined1 *)(iVar28 + 0x11) = 0x18;
                      if (uVar24 < 3) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      *(undefined1 *)(iVar28 + 0x12) = 0x19;
                      *(int *)(*(int *)(*(int *)puVar31 + 0x50) + 4) = iVar28;
                      return;
                    }
                    iVar28 = func_0x00e899f0();
                    *(undefined4 *)(puVar38 + -0x2c) = 0x1fdd87;
                    *(uint *)((int)puVar38 - 0x164) = (int)puVar38 - 0x154;
                    *(undefined4 *)(puVar38 + -0x2d) = 0x141e4f4;
                    *(undefined **)((int)puVar38 - 0x16c) = puVar31;
                    *(undefined4 *)(puVar38 + -0x2e) = 0;
                    *(undefined8 **)((int)puVar38 - 0x174) = puVar51;
                    *(void **)(puVar38 + -0x2f) = extraout_r2_03;
                    *(OptionsUI **)((int)puVar38 - 0x17c) = pOVar39;
                    iVar18 = *(int *)(iVar28 + 100);
                    pvVar16 = extraout_r2_03;
                    if (iVar18 != 0) {
                      puVar31 = (undefined *)0x0;
                      if ((int)*(undefined8 **)(iVar18 + 0xc) < 1) {
                        return;
                      }
                      pvVar16 = (void *)0x1;
                      puVar51 = *(undefined8 **)(iVar18 + 0xc);
                      while (iVar18 != 0) {
                        puVar47 = (undefined8 *)((int)puVar51 + -1);
                        if (*(undefined8 **)(iVar18 + 0xc) <= puVar47) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        __this_03 = *(UISliderNum **)(iVar18 + (int)puVar51 * 4 + 0xc);
                        if (__this_03 == (UISliderNum *)0x0) break;
                        iVar18 = UISliderNum::GetSelectedIndex(__this_03,(void *)0x0);
                        puVar31 = puVar31 + iVar18 * (int)pvVar16;
                        if ((int)puVar47 < 1) {
                          return;
                        }
                        pvVar16 = (void *)((int)pvVar16 * 10);
                        puVar51 = puVar47;
                        iVar18 = *(int *)(iVar28 + 100);
                      }
                    }
                    pUVar25 = (UIControl *)func_0x00e899f0();
                    *(undefined4 *)(puVar38 + -0x30) = 0x1fddf1;
                    *(uint *)((int)puVar38 - 0x184) = (int)puVar38 - 0x164;
                    *(undefined8 **)(puVar38 + -0x31) = puVar47;
                    *(undefined **)((int)puVar38 - 0x18c) = puVar31;
                    *(int *)(puVar38 + -0x32) = iVar18;
                    *(undefined8 **)((int)puVar38 - 0x194) = puVar51;
                    *(void **)(puVar38 + -0x33) = pvVar16;
                    *(int *)((int)puVar38 - 0x19c) = iVar28;
                    puVar38[-0x3c] = unaff_d8;
                    puVar38[-0x3b] = unaff_d9;
                    puVar38[-0x3a] = unaff_d10;
                    puVar38[-0x39] = unaff_d11;
                    puVar38[-0x38] = unaff_d12;
                    puVar38[-0x37] = unaff_d13;
                    puVar38[-0x36] = unaff_d14;
                    puVar38[-0x35] = unaff_d15;
                    uVar24 = (uint)bRam0141c690;
                    *(undefined **)((int)puVar38 - 0x1fc) = PTR____gxx_personality_sj0_0127c070;
                    *(undefined **)(puVar38 + -0x3f) = &UNK_012580f0;
                    *(uint *)((int)puVar38 - 500) = (int)puVar38 - 0x184U;
                    *(undefined8 **)((int)puVar38 - 0x1ec) = puVar38 + -0x4a;
                    *(undefined **)(puVar38 + -0x3e) = &UNK_00088745;
                    func_0x00e0bfbc((int)puVar38 - 0x214);
                    if (uVar24 == 0) {
                      uVar24 = 0xffffffff;
                      *(undefined4 *)(puVar38 + -0x42) = 0xffffffff;
                      uVar30 = func_0x00e8e7f8(0x65);
                      *(undefined4 *)PTR_DAT_0127c754 = uVar30;
                      *(undefined4 *)(puVar38 + -0x42) = 0xffffffff;
                      uVar30 = func_0x00e8e7f8(0x173);
                      *(undefined4 *)PTR_DAT_0127d398 = uVar30;
                      *(undefined4 *)(puVar38 + -0x42) = 0xffffffff;
                      uVar30 = func_0x00e8e7f8(7);
                      *(undefined4 *)PTR_DAT_0127c314 = uVar30;
                      bRam0141c690 = 1;
                    }
                    *(undefined4 *)(puVar38 + -0x42) = 0xffffffff;
                    UIControl::Draw(pUVar25,(void *)0x0);
                    *(undefined4 *)(puVar38 + -0x42) = 0xffffffff;
                    bVar3 = UIControl::get_Visible(pUVar25,(void *)0x0);
                    if (bVar3) {
                      if (pUVar25[1].klass == (void *)0x0) {
                        *(undefined4 *)(puVar38 + -0x42) = 0xffffffff;
                        func_0x00e899f0();
                        *(undefined4 *)(puVar38 + -0x42) = 0xffffffff;
                        func_0x00e0bfa0();
                        *(undefined4 *)(puVar38 + -0x42) = 0xffffffff;
                        iVar18 = func_0x00085808(iVar28);
                        *(undefined4 *)((int)puVar38 - 0x254) = 0x887fb;
                        *(uint *)(puVar38 + -0x4b) = (int)puVar38 - 0x184U;
                        *(uint *)((int)puVar38 - 0x25c) = uVar24;
                        *(undefined4 *)(puVar38 + -0x4c) = 0xffffffff;
                        *(UIControl **)((int)puVar38 - 0x264) = pUVar25;
                        *(undefined8 **)(puVar38 + -0x4d) = puVar51;
                        *(void **)((int)puVar38 - 0x26c) = pvVar16;
                        *(int *)(puVar38 + -0x4e) = iVar28;
                        puVar38[-0x56] = unaff_d8;
                        puVar38[-0x55] = unaff_d9;
                        puVar38[-0x54] = unaff_d10;
                        puVar38[-0x53] = unaff_d11;
                        puVar38[-0x52] = unaff_d12;
                        puVar38[-0x51] = unaff_d13;
                        puVar38[-0x50] = unaff_d14;
                        puVar38[-0x4f] = unaff_d15;
                        *(int *)(puVar38 + -0x5d) = (iVar18 - extraout_r12 * extraout_r12) * 0x20;
                        cVar4 = cRam0141c65c;
                        *(undefined **)((int)puVar38 - 0x2cc) = PTR____gxx_personality_sj0_0127c070;
                        *(undefined **)(puVar38 + -0x59) = &UNK_01258110;
                        *(undefined8 **)((int)puVar38 - 0x2c4) = puVar38 + -0x4b;
                        *(undefined8 **)((int)puVar38 - 700) = puVar38 + -100;
                        *(undefined **)(puVar38 + -0x58) = &UNK_0008897b;
                        func_0x00e0bfbc((int)puVar38 - 0x2e4);
                        puVar31 = extraout_r1_06;
                        if (cVar4 == '\0') {
                          *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                          uVar30 = func_0x00e8e7f8(0x46e);
                          *(undefined4 *)PTR_DAT_0127d1d8 = uVar30;
                          *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                          uVar30 = func_0x00e8e7f8(7);
                          *(undefined4 *)PTR_DAT_0127c314 = uVar30;
                          *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                          uVar30 = func_0x00e8e864(0x8000026e);
                          *(undefined4 *)PTR_DAT_0127d2ac = uVar30;
                          *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                          uVar30 = func_0x00e8e864(0x8000026f);
                          *(undefined4 *)PTR_DAT_0127d18c = uVar30;
                          *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                          uVar30 = func_0x00e8e864(0x80000270);
                          puVar31 = PTR_DAT_0127d140;
                          *(undefined4 *)PTR_DAT_0127d140 = uVar30;
                          cRam0141c65c = '\x01';
                        }
                        *(undefined4 *)(puVar38 + -0x61) = 0;
                        *(undefined4 *)((int)puVar38 - 0x304) =
                             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                        *(undefined4 *)(puVar38 + -0x60) =
                             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                        *(undefined4 *)((int)puVar38 - 0x2fc) =
                             *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                        *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                        UIPanelX::Destory(*(UIPanelX **)(puVar38 + -0x5d),puVar31);
                        pvVar16 = *(void **)(*(int *)(puVar38 + -0x5d) + 0x4c);
                        if (pvVar16 == (void *)0x0) {
LAB_00088a24:
                          if (*(int *)(*(int *)(puVar38 + -0x5d) + 0x50) != 0) {
                            *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                            func_0x00e97d5c(puVar38 + -0x5e,7);
                            pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x2ec);
                            *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                            (*pcVar43)(*(undefined4 *)(puVar38 + -0x5e));
                          }
                          if (*(int *)(*(int *)(puVar38 + -0x5d) + 0x54) != 0) {
                            *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                            func_0x00e97d5c(puVar38 + -0x5e,7);
                            pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x2ec);
                            *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                            (*pcVar43)(*(undefined4 *)(puVar38 + -0x5e));
                          }
                          func_0x00e0bfa4((int)puVar38 - 0x2e4);
                          return;
                        }
                        *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                        System.Collections.Generic.List<Cookie>::GetEnumerator
                                  (puVar38 + -0x61,pvVar16);
                        *(undefined **)((int)puVar38 - 0x31c) = PTR_DAT_0127d140;
                        *(undefined **)(puVar38 + -100) = PTR_DAT_0127d18c;
                        while( true ) {
                          pvVar16 = (void *)**(undefined4 **)((int)puVar38 - 0x31c);
                          *(undefined4 *)(puVar38 + -0x5c) = 3;
                          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                  MoveNext(puVar38 + -0x61,pvVar16);
                          puVar31 = PTR_DAT_0127d1d8;
                          if (!bVar3) break;
                          pvVar16 = (void *)**(undefined4 **)(puVar38 + -100);
                          *(undefined4 *)(puVar38 + -0x5c) = 4;
                          pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                    get_Current(puVar38 + -0x61,pvVar16);
                          if (pUVar10 != (UnityEngine_GUILayoutEntry *)0x0) {
                            *(undefined4 *)(puVar38 + -0x5c) = 1;
                            func_0x00e97d5c(puVar38 + -0x5f,7);
                            pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x2f4);
                            *(undefined4 *)(puVar38 + -0x5c) = 2;
                            (*pcVar43)(*(undefined4 *)(puVar38 + -0x5f));
                          }
                        }
                        uVar30 = *(undefined4 *)((int)puVar38 - 0x304);
                        uVar34 = *(undefined4 *)(puVar38 + -0x60);
                        uVar35 = *(undefined4 *)((int)puVar38 - 0x2fc);
                        *(undefined4 *)(puVar38 + -99) = *(undefined4 *)(puVar38 + -0x61);
                        *(undefined4 *)((int)puVar38 - 0x314) = uVar30;
                        *(undefined4 *)(puVar38 + -0x62) = uVar34;
                        *(undefined4 *)((int)puVar38 - 0x30c) = uVar35;
                        uVar30 = *(undefined4 *)puVar31;
                        *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                        iVar28 = func_0x00e91990(uVar30);
                        if (iVar28 == 0) {
                          *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                          func_0x00e899f0();
                          *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                          func_0x00085808(0);
                        }
                        else {
                          uVar30 = *(undefined4 *)PTR_DAT_0127c314;
                          *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                          func_0x00e97d9c(puVar38 + -0x5e,0,uVar30);
                          pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x2ec);
                          *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                          (*pcVar43)(*(undefined4 *)(puVar38 + -0x5e));
                          if (*(int *)(*(int *)(puVar38 + -0x5d) + 0x4c) != 0) {
                            *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                            func_0x00e97d5c(puVar38 + -0x5e,0x17);
                            pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x2ec);
                            *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                            (*pcVar43)(*(undefined4 *)(puVar38 + -0x5e));
                            goto LAB_00088a24;
                          }
                        }
                        *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                        func_0x00e899f0();
                        *(undefined4 *)(puVar38 + -0x5c) = 0xffffffff;
                        func_0x00e0bfa0();
                        return;
                      }
                      *(undefined4 *)(puVar38 + -0x42) = 0xffffffff;
                      func_0x00e97d5c(puVar38 + -0x44,0x2b);
                      pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x21c);
                      *(undefined4 *)(puVar38 + -0x42) = 0xffffffff;
                      uVar30 = (*pcVar43)(*(undefined4 *)(puVar38 + -0x44));
                      *(undefined4 *)(puVar38 + -0x43) = uVar30;
                      if (*(int *)(puVar38 + -0x43) == 0) {
                        *(undefined4 *)(puVar38 + -0x42) = 8;
                        func_0x00e899f0();
                      }
                      else {
                        *(undefined **)((int)puVar38 - 0x23c) = PTR_DAT_0127c754;
                        *(undefined **)(puVar38 + -0x48) = PTR_DAT_0127d398;
                      }
                      while( true ) {
                        uVar30 = **(undefined4 **)((int)puVar38 - 0x23c);
                        *(undefined4 *)(puVar38 + -0x42) = 9;
                        func_0x00e97d9c(puVar38 + -0x45,1,uVar30,*(undefined4 *)(puVar38 + -0x43));
                        pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x224);
                        *(undefined4 *)(puVar38 + -0x42) = 10;
                        iVar28 = (*pcVar43)(*(undefined4 *)(puVar38 + -0x45));
                        puVar31 = PTR_DAT_0127c314;
                        if (iVar28 == 0) break;
                        uVar30 = **(undefined4 **)((int)puVar38 - 0x23c);
                        *(undefined4 *)(puVar38 + -0x42) = 1;
                        func_0x00e97d9c(puVar38 + -0x47,0,uVar30,*(undefined4 *)(puVar38 + -0x43));
                        pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x234);
                        *(undefined4 *)(puVar38 + -0x42) = 2;
                        uVar30 = (*pcVar43)(*(undefined4 *)(puVar38 + -0x47));
                        uVar34 = **(undefined4 **)(puVar38 + -0x48);
                        *(undefined4 *)(puVar38 + -0x42) = 3;
                        pUVar25 = (UIControl *)func_0x0008a690(uVar30,uVar34);
                        if (pUVar25 == (UIControl *)0x0) {
                          *(undefined4 *)(puVar38 + -0x42) = 4;
                          func_0x00e899f0();
                          pUVar25 = extraout_r2_00;
                        }
                        *(undefined4 *)(puVar38 + -0x42) = 5;
                        *(UIControl **)((int)puVar38 - 0x244) = pUVar25;
                        bVar3 = UIControl::get_Visible(pUVar25,(void *)0x0);
                        uVar30 = *(undefined4 *)((int)puVar38 - 0x244);
                        if (bVar3) {
                          *(undefined4 *)(puVar38 + -0x42) = 6;
                          func_0x00e97d5c(puVar38 + -0x46,5,uVar30);
                          pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x22c);
                          *(undefined4 *)(puVar38 + -0x42) = 7;
                          (*pcVar43)(*(undefined4 *)(puVar38 + -0x46));
                        }
                      }
                      uVar30 = *(undefined4 *)PTR_DAT_0127c314;
                      *(undefined4 *)(puVar38 + -0x42) = 0xffffffff;
                      iVar28 = func_0x00e91ac4(*(undefined4 *)(puVar38 + -0x43),uVar30);
                      if (iVar28 != 0) {
                        uVar30 = *(undefined4 *)puVar31;
                        *(undefined4 *)(puVar38 + -0x42) = 0xffffffff;
                        func_0x00e97d9c(puVar38 + -0x44,0,uVar30);
                        pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x21c);
                        *(undefined4 *)(puVar38 + -0x42) = 0xffffffff;
                        (*pcVar43)(*(undefined4 *)(puVar38 + -0x44));
                      }
                    }
                    func_0x00e0bfa4((int)puVar38 - 0x214);
                    return;
                  }
                }
              }
            }
          }
        }
        else if (pNVar32 == (NavigationMenuUI *)pOVar39->sensitivitySlider) {
          uVar63 = FPToFixed(auVar60._0_8_,0,0,3,0x20);
          pOVar39->sensitivity = (byte)uVar63;
          if (pOVar39->userState != (UserState *)0x0) {
            pOVar39->userState-><TouchInputSensitivity>k__BackingField = (int)uVar63;
            return;
          }
        }
        else if (pNVar32 == (NavigationMenuUI *)pOVar39->confirmBtn) {
          pUVar40 = (UIScroller *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
          puVar31 = PTR_DAT_0127e1d0;
          if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pUVar40 != (UIScroller *)0x0) {
            AudioManager::PlaySound
                      ((AudioManager *)pUVar40,
                       (System_String *)**(undefined4 **)(*(int *)puVar31 + 0x50),(void *)0x0);
            pUVar40 = (UIScroller *)pOVar39->stateMgr;
            if (pUVar40 != (UIScroller *)0x0) {
              iVar28 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pUVar40,(void *)0x0);
              *(undefined4 *)((int)puVar38 - 0x14c) = 0;
              *(undefined4 *)(puVar38 + -0x29) = 0;
              UIStateManager::FrGoToPhase
                        ((UIStateManager *)pUVar40,iVar28,false,false,
                         *(bool *)((int)puVar38 - 0x14c),*(void **)(puVar38 + -0x29));
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar23 != (GameApp *)0x0) {
                uVar35 = *puVar58;
                pSVar50 = *(System_String **)(puVar38 + -0x23);
                uVar30 = *(undefined4 *)((int)puVar38 - 0x114U);
                puVar31 = *(undefined **)(puVar38 + -0x22);
                __this_04 = *(System_IO_BinaryWriter **)((int)puVar38 - 0x10c);
                uVar34 = *(undefined4 *)(puVar38 + -0x21);
                *(undefined4 *)((int)puVar38 - 0x104) = *(undefined4 *)((int)puVar38 - 0x104);
                *(undefined4 *)(puVar38 + -0x21) = uVar34;
                *(System_IO_BinaryWriter **)((int)puVar38 - 0x10c) = __this_04;
                *(undefined **)(puVar38 + -0x22) = puVar31;
                *(undefined4 *)((int)puVar38 - 0x114U) = uVar30;
                *(undefined8 **)(puVar38 + -0x23) = puVar51;
                *(System_String **)((int)puVar38 - 0x11c) = pSVar50;
                *(undefined4 *)(puVar38 + -0x24) = uVar35;
                pSVar37 = (System_IO_FileStream *)0x141d78c;
                if (cRam0141d78c == '\0') {
                  puVar31 = (undefined *)0x1;
                  uVar30 = func_0x00e8e7f8(1,0);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar30;
                  uVar30 = func_0x00e8e7f8(0x155);
                  *(undefined4 *)PTR_DAT_0127d7f0 = uVar30;
                  uVar30 = func_0x00e8e7f8(0x265);
                  *(undefined4 *)PTR_DAT_0127ddf4 = uVar30;
                  uVar30 = func_0x00e8e7f8(0x132);
                  *(undefined4 *)PTR_DAT_0127ca38 = uVar30;
                  uVar30 = func_0x00e8f1d0(0x8f);
                  *(undefined4 *)PTR_DAT_0127c93c = uVar30;
                  uVar30 = func_0x00e8f1d0(0x2a9);
                  *(undefined4 *)PTR_DAT_0127e078 = uVar30;
                  uVar30 = func_0x00e8f1d0(0x2aa);
                  *(undefined4 *)PTR_DAT_0127e07c = uVar30;
                  uVar30 = func_0x00e8f1d0(0x2ab);
                  cRam0141d78c = '\x01';
                  *(undefined4 *)PTR_DAT_0127e080 = uVar30;
                }
                if (pGVar23->userState != (UserState *)0x0) {
                  if (pGVar23->userState->bInit == false) {
                    return;
                  }
                  pSVar50 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0)
                  ;
                  puVar51 = (undefined8 *)PTR_DAT_0127c380;
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  puVar31 = PTR_DAT_0127c93c;
                  pSVar50 = System.String::Concat
                                      ((void *)0x0,pSVar50,*(System_String **)PTR_DAT_0127c93c,
                                       (void *)0x0);
                  iVar28 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                  if (iVar28 == 0xb) {
                    pSVar50 = UnityEngine.Application::get_persistentDataPath
                                        ((void *)0x0,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar51 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar51 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pSVar50 = System.String::Concat
                                        ((void *)0x0,pSVar50,*(System_String **)puVar31,(void *)0x0)
                    ;
                  }
                  bVar3 = System.IO.Directory::Exists((void *)0x0,pSVar50,(void *)0x0);
                  if (!bVar3) {
                    System.IO.Directory::CreateDirectory((void *)0x0,pSVar50,(void *)0x0);
                  }
                  pSVar37 = (System_IO_FileStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0)
                  ;
                  System.IO.MemoryStream::_ctor((System_IO_MemoryStream *)pSVar37,(void *)0x0);
                  __this_04 = (System_IO_BinaryWriter *)
                              func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
                  System.IO.BinaryWriter::_ctor(__this_04,(System_IO_Stream *)pSVar37,(void *)0x0);
                  if ((pGVar23->userState != (UserState *)0x0) &&
                     (UserState::SaveData(pGVar23->userState,__this_04,(void *)0x0),
                     pSVar37 != (System_IO_FileStream *)0x0)) {
                    func_0x00e97d5c(puVar38 + -0x25,0x1c,pSVar37);
                    puVar31 = (undefined *)
                              (*(code *)**(undefined4 **)((int)puVar38 - 0x124))
                                        (*(undefined4 *)(puVar38 + -0x25));
                    func_0x00e97d5c(puVar38 + -0x25,0xc,pSVar37);
                    (*(code *)**(undefined4 **)((int)puVar38 - 0x124))
                              (*(undefined4 *)(puVar38 + -0x25));
                    if (__this_04 != (System_IO_BinaryWriter *)0x0) {
                      func_0x00e97d5c(puVar38 + -0x25,5,__this_04);
                      (*(code *)**(undefined4 **)((int)puVar38 - 0x124))
                                (*(undefined4 *)(puVar38 + -0x25));
                      pUVar11 = pGVar23->userState;
                      *(GameApp **)((int)puVar38 - 300) = pGVar23;
                      if (pUVar11 != (UserState *)0x0) {
                        pGVar23 = UserState::CryptBuffer(pUVar11,puVar31,(void *)0x0);
                        if (((*(byte *)(*(int *)puVar51 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar51 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pSVar12 = System.String::Concat
                                            ((void *)0x0,pSVar50,*(System_String **)PTR_DAT_0127e078
                                             ,(void *)0x0);
                        pSVar37 = System.IO.File::Open((void *)0x0,pSVar12,2,(void *)0x0);
                        if (pGVar23 != (GameApp *)0x0 && pSVar37 != (System_IO_FileStream *)0x0) {
                          pNVar41 = pGVar23->networkMgr;
                          func_0x00e97d5c(puVar38 + -0x25,0x14,pSVar37);
                          pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x124);
                          *(undefined4 **)(puVar38 + -0x26) = *(undefined4 **)((int)puVar38 - 0x124)
                          ;
                          (*pcVar43)(*(undefined4 *)(puVar38 + -0x25),pGVar23,0,pNVar41);
                          func_0x00e97d5c(puVar38 + -0x25,0xf,pSVar37);
                          (*(code *)**(undefined4 **)((int)puVar38 - 0x124))
                                    (*(undefined4 *)(puVar38 + -0x25));
                          func_0x00e97d5c(puVar38 + -0x25,0xc,pSVar37);
                          (*(code *)**(undefined4 **)((int)puVar38 - 0x124))
                                    (*(undefined4 *)(puVar38 + -0x25));
                          pNVar41 = pGVar23->networkMgr;
                          puVar31 = *(undefined **)PTR_DAT_0127ca38;
                          func_0x00e87108(puVar31);
                          pSVar37 = (System_IO_FileStream *)func_0x00e860a0(puVar31,pNVar41);
                          func_0x00e97d5c(puVar38 + -0x25,9,pGVar23);
                          __this_04 = (System_IO_BinaryWriter *)
                                      **(undefined4 **)((int)puVar38 - 0x124);
                          (*(code *)__this_04)(*(undefined4 *)(puVar38 + -0x25),pSVar37,0);
                          pUVar11 = *(UserState **)(*(int *)((int)puVar38 - 300) + 0x1c);
                          if (pUVar11 != (UserState *)0x0) {
                            __this_04 = UserState::CryptMD5Buffer(pUVar11,pSVar37,(void *)0x0);
                            pSVar12 = System.String::Concat
                                                ((void *)0x0,pSVar50,
                                                 *(System_String **)PTR_DAT_0127e07c,(void *)0x0);
                            pSVar37 = System.IO.File::Open((void *)0x0,pSVar12,2,(void *)0x0);
                            if (__this_04 != (System_IO_BinaryWriter *)0x0 &&
                                pSVar37 != (System_IO_FileStream *)0x0) {
                              pSVar46 = __this_04->m_encoding;
                              func_0x00e97d5c(puVar38 + -0x25,0x14,pSVar37);
                              pcVar43 = (code *)**(undefined4 **)((int)puVar38 - 0x124);
                              *(undefined4 **)(puVar38 + -0x26) =
                                   *(undefined4 **)((int)puVar38 - 0x124);
                              (*pcVar43)(*(undefined4 *)(puVar38 + -0x25),__this_04,0,pSVar46);
                              func_0x00e97d5c(puVar38 + -0x25,0xf,pSVar37);
                              (*(code *)**(undefined4 **)((int)puVar38 - 0x124))
                                        (*(undefined4 *)(puVar38 + -0x25));
                              func_0x00e97d5c(puVar38 + -0x25,0xc,pSVar37);
                              (*(code *)**(undefined4 **)((int)puVar38 - 0x124))
                                        (*(undefined4 *)(puVar38 + -0x25));
                              UnityEngine.Debug::Log
                                        ((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                uVar30 = func_0x00e899f0();
                *(undefined4 *)((int)puVar38 - 0x134) = 0x1593f9;
                *(undefined8 **)(puVar38 + -0x27) = puVar38 + -0x21;
                *(System_IO_BinaryWriter **)((int)puVar38 - 0x13c) = __this_04;
                *(undefined **)(puVar38 + -0x28) = puVar31;
                *(System_IO_FileStream **)((int)puVar38 - 0x144) = pSVar37;
                *(undefined8 **)(puVar38 + -0x29) = puVar51;
                *(System_String **)((int)puVar38 - 0x14c) = pSVar50;
                *(GameApp **)(puVar38 + -0x2a) = pGVar23;
                puVar38[-0x32] = unaff_d8;
                puVar38[-0x31] = unaff_d9;
                puVar38[-0x30] = unaff_d10;
                puVar38[-0x2f] = unaff_d11;
                puVar38[-0x2e] = unaff_d12;
                puVar38[-0x2d] = unaff_d13;
                puVar38[-0x2c] = unaff_d14;
                puVar38[-0x2b] = unaff_d15;
                *(undefined4 *)((int)puVar38 - 0x1dc) = uVar30;
                cVar4 = cRam0141d790;
                *(undefined **)((int)puVar38 - 0x1ac) = PTR____gxx_personality_sj0_0127c070;
                *(undefined **)(puVar38 + -0x35) = &UNK_0125a2fc;
                *(undefined8 **)((int)puVar38 - 0x1a4) = puVar38 + -0x27;
                *(undefined8 **)((int)puVar38 - 0x19c) = puVar38 + -0x3e;
                *(undefined **)(puVar38 + -0x34) = &UNK_0015994f;
                __Unwind_SjLj_Register((int)puVar38 - 0x1c4);
                if (cVar4 == '\0') {
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  uVar30 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar30;
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  uVar30 = func_0x00e8e7f8(0x155);
                  *(undefined4 *)PTR_DAT_0127d7f0 = uVar30;
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  uVar30 = func_0x00e8e7f8(0x156);
                  *(undefined4 *)PTR_DAT_0127d680 = uVar30;
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  uVar30 = func_0x00e8e7f8(0x79);
                  *(undefined4 *)PTR_DAT_0127c6cc = uVar30;
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  uVar30 = func_0x00e8f1d0(0x8f);
                  *(undefined4 *)PTR_DAT_0127c93c = uVar30;
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  uVar30 = func_0x00e8f1d0(0x2a9);
                  *(undefined4 *)PTR_DAT_0127e078 = uVar30;
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  uVar30 = func_0x00e8f1d0(0x2aa);
                  *(undefined4 *)PTR_DAT_0127e07c = uVar30;
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  uVar30 = func_0x00e8f1d0(0x2ac);
                  *(undefined4 *)PTR_DAT_0127e084 = uVar30;
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  uVar30 = func_0x00e8f1d0(0x2ad);
                  *(undefined4 *)PTR_DAT_0127e088 = uVar30;
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  uVar30 = func_0x00e8f1d0(0x2ae);
                  *(undefined4 *)PTR_DAT_0127e08c = uVar30;
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  uVar30 = func_0x00e8f1d0(0x2af);
                  cRam0141d790 = '\x01';
                  *(undefined4 *)PTR_DAT_0127e090 = uVar30;
                }
                *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                pSVar50 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
                puVar31 = PTR_DAT_0127c380;
                if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  func_0x00e97f1c();
                }
                puVar49 = PTR_DAT_0127c93c;
                pSVar12 = *(System_String **)PTR_DAT_0127c93c;
                *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                pSVar50 = System.String::Concat((void *)0x0,pSVar50,pSVar12,(void *)0x0);
                *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                iVar28 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
                if (iVar28 == 0xb) {
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  pSVar50 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0)
                  ;
                  if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
                    *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  pSVar12 = *(System_String **)puVar49;
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  pSVar50 = System.String::Concat((void *)0x0,pSVar50,pSVar12,(void *)0x0);
                }
                if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  func_0x00e97f1c();
                }
                puVar49 = PTR_DAT_0127e078;
                pSVar12 = *(System_String **)PTR_DAT_0127e078;
                *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                pSVar12 = System.String::Concat((void *)0x0,pSVar50,pSVar12,(void *)0x0);
                *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                bVar3 = System.IO.File::Exists((void *)0x0,pSVar12,(void *)0x0);
                if (!bVar3) {
LAB_0015990c:
                  __Unwind_SjLj_Unregister((int)puVar38 - 0x1c4);
                  return;
                }
                if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  func_0x00e97f1c();
                }
                pSVar12 = (System_String *)PTR_DAT_0127e07c;
                pSVar33 = *(System_String **)PTR_DAT_0127e07c;
                *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                pSVar33 = System.String::Concat((void *)0x0,pSVar50,pSVar33,(void *)0x0);
                *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                bVar3 = System.IO.File::Exists((void *)0x0,pSVar33,(void *)0x0);
                if (!bVar3) goto LAB_0015990c;
                if (((*(byte *)(*(int *)puVar31 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar31 + 0x60) == 0)) {
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  func_0x00e97f1c();
                }
                pSVar33 = *(System_String **)puVar49;
                pvVar16 = (void *)0xffffffff;
                *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                pSVar33 = System.String::Concat((void *)0x0,pSVar50,pSVar33,(void *)0x0);
                *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                pSVar37 = System.IO.File::Open((void *)0x0,pSVar33,3,(void *)0x0);
                pSVar33 = pSVar12->klass;
                *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                pSVar33 = System.String::Concat((void *)0x0,pSVar50,pSVar33,(void *)0x0);
                *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                stream = System.IO.File::Open((void *)0x0,pSVar33,3,(void *)0x0);
                pUVar11 = *(UserState **)(*(int *)((int)puVar38 - 0x1dc) + 0x1c);
                if (pUVar11 != (UserState *)0x0) {
                  *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                  pvVar16 = UserState::GetBytesFromStream
                                      (pUVar11,(System_IO_Stream *)pSVar37,(void *)0x0);
                  pUVar11 = *(UserState **)(*(int *)((int)puVar38 - 0x1dc) + 0x1c);
                  if (pUVar11 == (UserState *)0x0) {
LAB_001599f6:
                    *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                    func_0x00e899f0();
                  }
                  else {
                    pSVar50 = (System_String *)0xffffffff;
                    *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                    pvVar44 = UserState::GetBytesFromStream
                                        (pUVar11,(System_IO_Stream *)stream,(void *)0x0);
                    pUVar11 = *(UserState **)(*(int *)((int)puVar38 - 0x1dc) + 0x1c);
                    if (pUVar11 != (UserState *)0x0) {
                      *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                      bVar3 = UserState::VerifyMD5(pUVar11,pvVar16,pvVar44,(void *)0x0);
                      if (!bVar3) goto LAB_0015990c;
                      pUVar11 = *(UserState **)(*(int *)((int)puVar38 - 0x1dc) + 0x1c);
                      if (pUVar11 != (UserState *)0x0) {
                        pSVar12 = (System_String *)0xffffffff;
                        *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                        pvVar16 = UserState::DecryptBuffer(pUVar11,pvVar16,(void *)0x0);
                        if (pSVar37 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
                        *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                        func_0x00e97d5c((int)puVar38 - 0x1e4,0xc,pSVar37);
                        uVar30 = *(undefined4 *)((int)puVar38 - 0x1e4);
                        pcVar43 = (code *)**(undefined4 **)(puVar38 + -0x3c);
                        *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                        (*pcVar43)(uVar30);
                        if (stream != (System_IO_FileStream *)0x0) {
                          *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                          func_0x00e97d5c((int)puVar38 - 0x1e4,0xc,stream);
                          uVar30 = *(undefined4 *)((int)puVar38 - 0x1e4);
                          pcVar43 = (code *)**(undefined4 **)(puVar38 + -0x3c);
                          *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                          (*pcVar43)(uVar30);
                          uVar30 = *(undefined4 *)PTR_DAT_0127d7f0;
                          *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                          uVar30 = func_0x00e919f4(uVar30);
                          *(undefined4 *)(puVar38 + -0x3b) = uVar30;
                          *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                          pSVar50 = (System_String *)0x0;
                          System.IO.MemoryStream::_ctor
                                    (*(System_IO_MemoryStream **)(puVar38 + -0x3b),pvVar16,
                                     (void *)0x0);
                          uVar30 = *(undefined4 *)PTR_DAT_0127d680;
                          *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                          uVar30 = func_0x00e919f4(uVar30);
                          *(undefined4 *)((int)puVar38 - 0x1d4) = uVar30;
                          pSVar13 = *(System_IO_BinaryReader **)((int)puVar38 - 0x1d4);
                          *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                          System.IO.BinaryReader::_ctor
                                    (pSVar13,*(System_IO_Stream **)(puVar38 + -0x3b),(void *)0x0);
                          *(undefined4 *)(puVar38 + -0x39) = 0;
                          pvVar16 = *(void **)PTR_DAT_0127e084;
                          *(undefined4 *)(puVar38 + -0x38) = 1;
                          UnityEngine.Debug::Log((void *)0x0,pvVar16,(void *)0x0);
                          pUVar11 = *(UserState **)(*(int *)((int)puVar38 - 0x1dc) + 0x1c);
                          if (pUVar11 == (UserState *)0x0) {
                            *(undefined4 *)(puVar38 + -0x39) = 0;
                            *(undefined4 *)(puVar38 + -0x38) = 2;
                            pUVar11 = (UserState *)func_0x00e899f0();
                          }
                          pSVar13 = *(System_IO_BinaryReader **)((int)puVar38 - 0x1d4);
                          *(undefined4 *)(puVar38 + -0x39) = 0;
                          *(undefined4 *)(puVar38 + -0x38) = 3;
                          pSVar12 = UserState::LoadData(pUVar11,pSVar13,(void *)0x0);
                          *(System_String **)(puVar38 + -0x39) = pSVar12;
                          pvVar16 = *(void **)PTR_DAT_0127e088;
                          *(undefined4 *)(puVar38 + -0x38) = 4;
                          *(undefined4 *)((int)puVar38 - 0x1ec) = 0;
                          *(System_String **)(puVar38 + -0x3d) = pSVar12;
                          UnityEngine.Debug::Log((void *)0x0,pvVar16,(void *)0x0);
                          pSVar12 = *(System_String **)(puVar38 + -0x3d);
                          pvVar16 = (void *)0x0;
                          if (*(int *)((int)puVar38 - 0x1d4) != 0) {
                            uVar30 = *(undefined4 *)((int)puVar38 - 0x1d4);
                            pSVar50 = (System_String *)0xffffffff;
                            *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                            func_0x00e97d5c((int)puVar38 - 0x1e4,6,uVar30);
                            uVar30 = *(undefined4 *)((int)puVar38 - 0x1e4);
                            pcVar43 = (code *)**(undefined4 **)(puVar38 + -0x3c);
                            *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                            (*pcVar43)(uVar30);
                            if (*(int *)(puVar38 + -0x3b) == 0) goto LAB_00159a00;
                            *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                            func_0x00e97d5c((int)puVar38 - 0x1e4,0xc,
                                            *(undefined4 *)(puVar38 + -0x3b));
                            uVar30 = *(undefined4 *)((int)puVar38 - 0x1e4);
                            pcVar43 = (code *)**(undefined4 **)(puVar38 + -0x3c);
                            *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                            (*pcVar43)(uVar30);
                            iVar28 = *(int *)(*(int *)((int)puVar38 - 0x1dc) + 0x1c);
                            if (iVar28 != 0 && pSVar12 != (System_String *)0x0) {
                              pSVar50 = *(System_String **)(iVar28 + 8);
                              *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                              bVar3 = System.String::Equals(pSVar12,pSVar50,(void *)0x0);
                              if (!bVar3) {
                                pvVar16 = *(void **)PTR_DAT_0127e08c;
                                *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                                UnityEngine.Debug::Log((void *)0x0,pvVar16,(void *)0x0);
                                pGVar23 = *(GameApp **)((int)puVar38 - 0x1dc);
                                *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                                GameApp::Save(pGVar23,method_00);
                                pvVar16 = *(void **)PTR_DAT_0127e090;
                                *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                                UnityEngine.Debug::Log((void *)0x0,pvVar16,(void *)0x0);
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
                  *(System_String **)(puVar38 + -0x38) = pSVar50;
                  func_0x00e899f0();
                }
                *(void **)(puVar38 + -0x38) = pvVar16;
                func_0x00e899f0();
LAB_00159a0c:
                *(System_String **)(puVar38 + -0x38) = pSVar12;
                func_0x00e899f0();
                *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                func_0x0014db34(*(undefined4 *)((int)puVar38 - 0x1ec));
                *(undefined4 *)(puVar38 + -0x38) = 0xffffffff;
                __Unwind_SjLj_Resume();
                return;
              }
            }
          }
        }
        else {
          pvVar44 = pOVar39->categoryBtn;
          pUVar40 = extraout_r3_02;
          if (pvVar44 != (void *)0x0) {
            pUVar40 = (UIScroller *)0x0;
            do {
              if ((int)*(UIScroller **)((int)pvVar44 + 0xc) <= (int)pUVar40) {
                return;
              }
              if (*(UIScroller **)((int)pvVar44 + 0xc) <= pUVar40) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar16 = extraout_r2_05;
              }
              if (*(NavigationMenuUI **)((int)pvVar44 + (int)pUVar40 * 4 + 0x10) == pNVar32)
              goto LAB_001fdc6e;
              pvVar44 = pOVar39->categoryBtn;
              pUVar40 = (UIScroller *)((int)&pUVar40->klass + 1);
            } while (pvVar44 != (void *)0x0);
          }
        }
      }
    }
  }
  do {
    do {
      func_0x00e899f0();
      pvVar16 = extraout_r2_06;
LAB_001fdc6e:
      SetOption(pOVar39,(byte)pUVar40,pvVar16);
      pvVar16 = pOVar39->categoryBtn;
    } while (pvVar16 == (void *)0x0);
    pUVar40 = (UIScroller *)pOVar39->selectCategoryImg;
    bVar1 = pOVar39->curType;
    if (*(uint *)((int)pvVar16 + 0xc) <= (uint)bVar1) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar16 = *(void **)((int)pvVar16 + (uint)bVar1 * 4 + 0x10);
  } while ((pvVar16 == (void *)0x0) ||
          (UVar59 = UIClickButton::get_Rect((UIClickButton *)((int)puVar38 - 0x144),pvVar16),
          pUVar40 == (UIScroller *)0x0));
  pvVar16 = *(void **)((int)puVar38 - 0x144);
  *(undefined4 *)((int)puVar38 - 0x14c) = *(undefined4 *)(puVar38 + -0x27);
  *(undefined4 *)(puVar38 + -0x29) = 0;
  UIImage::set_Rect((UIImage *)pUVar40,UVar59,pvVar16);
LAB_001fd99e:
  return;
}
