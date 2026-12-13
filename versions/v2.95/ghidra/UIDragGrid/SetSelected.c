// UIDragGrid - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragGrid__SetSelected (UIDragGrid_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x27878c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0027d094) */
/* WARNING: Removing unreachable block (ram,0x0027ce0e) */
/* WARNING: Removing unreachable block (ram,0x0027cf32) */
/* WARNING: Removing unreachable block (ram,0x0027d1e8) */
/* WARNING: Removing unreachable block (ram,0x0027d1ea) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetSelected(UIDragGrid *__this,UnitUI *ui,int frame,int module,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  UIControl *pUVar6;
  UIImage *__this_00;
  int iVar7;
  UIImage *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar8;
  UIPanelX *__this_01;
  UnityEngine_GUILayoutEntry *pUVar9;
  void *pvVar10;
  undefined4 uVar11;
  UnityEngine_GUILayoutEntry *extraout_r1;
  UnityEngine_GUILayoutEntry *extraout_r1_00;
  UnityEngine_GUILayoutEntry *extraout_r1_01;
  UnityEngine_GUILayoutEntry *extraout_r1_02;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int iVar12;
  UIImage *ui_00;
  int extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  code *pcVar13;
  int frame_00;
  undefined8 *puVar14;
  UIImage *pUVar15;
  undefined4 *puVar16;
  UIImage *pUVar17;
  undefined1 *puVar18;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar19;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 auVar20 [16];
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar21;
  undefined1 auStackY_144 [128];
  undefined1 auStack_bc [28];
  UIImage *pUStack_a0;
  float fStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [24];
  undefined1 auStack_7c [8];
  int iStack_74;
  undefined4 *puStack_70;
  undefined1 **ppuStack_68;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  undefined1 auStack_58 [36];
  UnitUI *pUStack_34;
  UIImage *pUStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  
  puStack_2c = auStack_58 + 0x50;
  if (cRam0141ee54 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    cRam0141ee54 = '\x01';
  }
  pUStack_30 = (UIImage *)func_0x00e919f4(uVar4);
  UIImage::_ctor(pUStack_30,(void *)0x0);
  __this->m_Selected = pUStack_30;
  if (pUStack_30 != (UIImage *)0x0) {
    UIImage::AddObject(pUStack_30,ui,frame,module,(void *)0x0);
    if (__this->m_Selected != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)__this->m_Selected,__this,(void *)0x0);
      if (__this->m_Selected != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->m_Selected,false,(void *)0x0);
        if (__this->m_Selected != (UIImage *)0x0) {
          __this->m_Selected->m_Id = -1;
          return;
        }
      }
    }
  }
  uVar21 = func_0x00e899f0();
  uStack_28 = 3.653405e-39;
  ppuStack_68 = &puStack_2c;
  auStack_58._28_4_ = 0.0;
  auStack_58._24_4_ = frame;
  auStack_58._32_4_ = __this;
  pUStack_34 = ui;
  if (*(int *)((int)uVar21 + 0x3c) != 0) {
    func_0x00e97d5c(auStack_58 + 0x10,0x1f);
    iVar5 = (**(code **)auStack_58._20_4_)(auStack_58._16_4_,(int)((ulonglong)uVar21 >> 0x20));
    iVar12 = extraout_r2_00;
    if (iVar5 != 0) {
      iVar12 = *(int *)((int)uVar21 + 0x3c);
    }
    if (iVar5 != 0 && iVar12 != 0) {
      pUVar15 = *(UIImage **)(iVar5 + 0xc);
      func_0x00e97d5c(auStack_58 + 0x10,0x1f);
      uVar21 = (**(code **)auStack_58._20_4_)(auStack_58._16_4_,extraout_r2);
      pvVar10 = (void *)((ulonglong)uVar21 >> 0x20);
      iVar12 = (int)uVar21;
      if (iVar12 != 0) {
        pvVar10 = *(void **)(iVar12 + 8);
      }
      if ((iVar12 != 0 && pvVar10 != (void *)0x0) &&
         (UVar19 = UIControl::get_Rect((UIControl *)auStack_58,pvVar10), pUVar15 != (UIImage *)0x0))
      {
        uStack_5c = 0;
        UIImage::set_Rect(pUVar15,UVar19,(void *)auStack_58._0_4_);
        return;
      }
    }
  }
  uVar21 = func_0x00e899f0();
  uStack_64 = 0x27c8af;
  if (*(int *)((int)uVar21 + 0x3c) != 0) {
    func_0x00e97d5c(&iStack_74,0x1f);
    iVar12 = (*(code *)*puStack_70)(iStack_74,(int)((ulonglong)uVar21 >> 0x20));
    pUVar6 = (UIControl *)0x0;
    if (iVar12 != 0) {
      pUVar6 = *(UIControl **)(iVar12 + 0xc);
    }
    if (iVar12 != 0 && pUVar6 != (UIControl *)0x0) {
      UIControl::set_Visible(pUVar6,false,(void *)0x0);
      return;
    }
  }
  uVar21 = func_0x00e899f0();
  pUVar15 = (UIImage *)((ulonglong)uVar21 >> 0x20);
  iVar12 = (int)uVar21;
  pUVar17 = ui_00;
  puVar18 = auStackY_144 + 0x80;
  if (*(int *)(iVar12 + 0x3c) != 0) {
    func_0x00e97d5c(&fStack_9c,0x1f);
    iVar5 = (*(code *)*puStack_98)(fStack_9c,pUVar15);
    pUVar6 = (UIControl *)0x0;
    if (iVar5 != 0) {
      pUVar6 = *(UIControl **)(iVar5 + 0xc);
    }
    puVar18 = auStackY_144 + 0x80;
    if ((iVar5 != 0 && pUVar6 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar6,true,(void *)0x0), puVar18 = auStackY_144 + 0x80,
       *(int *)(iVar12 + 0x3c) != 0)) {
      func_0x00e97d5c(&fStack_9c,0x1f);
      iVar5 = (*(code *)*puStack_98)(fStack_9c,pUVar15);
      __this_00 = (UIImage *)0x0;
      if (iVar5 != 0) {
        __this_00 = *(UIImage **)(iVar5 + 0xc);
      }
      puVar18 = auStackY_144 + 0x80;
      if (iVar5 != 0 && __this_00 != (UIImage *)0x0) {
        UIImage::SetTexture(__this_00,(UnitUI *)ui_00,frame_00,iStack_74,(void *)0x0);
        puVar18 = auStackY_144 + 0x80;
        if (*(int *)(iVar12 + 0x3c) != 0) {
          func_0x00e97d5c(&fStack_9c,0x1f);
          iVar7 = (*(code *)*puStack_98)(fStack_9c,pUVar15);
          iVar5 = extraout_r2_01;
          if (iVar7 != 0) {
            iVar5 = *(int *)(iVar12 + 0x3c);
          }
          puVar18 = auStackY_144 + 0x80;
          if (iVar7 != 0 && iVar5 != 0) {
            pUVar17 = *(UIImage **)(iVar7 + 0xc);
            func_0x00e97d5c(&fStack_9c,0x1f);
            uVar21 = (*(code *)*puStack_98)(fStack_9c,pUVar15);
            pvVar10 = (void *)((ulonglong)uVar21 >> 0x20);
            iVar5 = (int)uVar21;
            if (iVar5 != 0) {
              pvVar10 = *(void **)(iVar5 + 0x14);
            }
            puVar18 = auStackY_144 + 0x80;
            if ((iVar5 != 0 && pvVar10 != (void *)0x0) &&
               (UVar19 = UIImage::get_Rect((UIImage *)(auStack_bc + 0x10),pvVar10),
               puVar18 = auStackY_144 + 0x80, pUVar17 != (UIImage *)0x0)) {
              UIImage::set_Rect(pUVar17,UVar19,(void *)auStack_bc._16_4_);
              frame = (int)pUStack_a0;
              puVar18 = auStackY_144 + 0x80;
              if (*(int *)(iVar12 + 0x3c) != 0) {
                func_0x00e97d5c(&fStack_9c,0x1f);
                pUVar17 = (UIImage *)(*(code *)*puStack_98)(fStack_9c,pUVar15);
                puVar18 = auStackY_144 + 0x80;
                if (*(int *)(iVar12 + 0x3c) != 0) {
                  func_0x00e97d5c(&fStack_9c,0x1f);
                  uVar21 = (*(code *)*puStack_98)(fStack_9c,pUVar15);
                  pvVar10 = (void *)((ulonglong)uVar21 >> 0x20);
                  iVar5 = (int)uVar21;
                  if (iVar5 != 0) {
                    pvVar10 = *(void **)(iVar5 + 0xc);
                  }
                  puVar18 = auStackY_144 + 0x80;
                  if (iVar5 != 0 && pvVar10 != (void *)0x0) {
                    pUVar15 = (UIImage *)auStack_bc;
                    UIImage::GetObjectRect(pUVar15,pvVar10);
                    (pUVar17->m_Rect).m_Height = (float)auStack_bc._0_4_;
                    pUVar17->m_Visible = (bool)auStack_bc[4];
                    pUVar17->m_Enable = (bool)auStack_bc[5];
                    pUVar17->m_Clip = (bool)auStack_bc[6];
                    pUVar17->field_0x23 = auStack_bc[7];
                    (pUVar17->m_ClipRect).m_XMin = (float)auStack_bc._8_4_;
                    (pUVar17->m_ClipRect).m_YMin = (float)auStack_bc._12_4_;
                    puVar18 = auStack_94;
                    if (pUVar17 != (UIImage *)0x0) {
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
  uVar21 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar21 >> 0x20);
  iVar5 = (int)uVar21;
  *(undefined4 *)(puVar18 + -4) = 0x27ca19;
  *(undefined1 **)(puVar18 + -8) = auStack_7c;
  *(UIImage **)(puVar18 + -0xc) = pUVar17;
  *(int *)(puVar18 + -0x10) = iVar12;
  *(UIImage **)(puVar18 + -0x14) = pUVar15;
  *(int *)(puVar18 + -0x18) = frame;
  *(int *)(puVar18 + -0x1c) = frame_00;
  *(undefined8 *)(puVar18 + -0x24) = unaff_d10;
  *(undefined8 *)(puVar18 + -0x2c) = unaff_d8;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c(puVar18 + -0x34,0x1f);
    iVar7 = (*(code *)**(undefined4 **)(puVar18 + -0x30))(*(undefined4 *)(puVar18 + -0x34),uVar4);
    iVar12 = extraout_r2_03;
    if (iVar7 != 0) {
      iVar12 = *(int *)(iVar5 + 0x3c);
    }
    if (iVar7 != 0 && iVar12 != 0) {
      frame = *(undefined4 *)(iVar7 + 0xc);
      func_0x00e97d5c(puVar18 + -0x34,0x1f);
      iVar12 = (*(code *)**(undefined4 **)(puVar18 + -0x30))(*(undefined4 *)(puVar18 + -0x34),uVar4)
      ;
      UVar19.m_YMin = (float)extraout_var._0_4_;
      UVar19.m_Width = (float)extraout_var._4_4_;
      UVar19.m_Height = (float)extraout_var._8_4_;
      UVar19.m_XMin = extraout_s0;
      if ((iVar12 != 0) &&
         (UnityEngine.Rect::get_width(UVar19,(void *)(iVar12 + 0x1c)), pUVar15 = extraout_r0,
         *(int *)(iVar5 + 0x3c) != 0)) {
        func_0x00e97d5c(puVar18 + -0x34,0x1f);
        iVar12 = (*(code *)**(undefined4 **)(puVar18 + -0x30))
                           (*(undefined4 *)(puVar18 + -0x34),uVar4);
        __this_02.m_YMin = (float)extraout_var_00._0_4_;
        __this_02.m_Width = (float)extraout_var_00._4_4_;
        __this_02.m_Height = (float)extraout_var_00._8_4_;
        __this_02.m_XMin = extraout_s0_00;
        if (iVar12 != 0) {
          unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
          pUVar15 = (UIImage *)0x0;
          unaff_d8 = CONCAT44(extraout_r2_02,extraout_r2_02);
          UnityEngine.Rect::get_height(__this_02,(void *)(iVar12 + 0x1c));
          auVar20._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d10,unaff_d8,2,0x20);
          auVar20._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),unaff_d8,2,0x20);
          *(undefined4 *)(puVar18 + -0x38) = 0;
          *(undefined4 *)(puVar18 + -0x3c) = 0;
          UnityEngine.Vector2::_ctor
                    (auVar20._0_8_,(float)auVar20._8_8_,(float)((ulonglong)auVar20._8_8_ >> 0x20),
                     puVar18 + -0x3c);
          if ((UIImage *)frame != (UIImage *)0x0) {
            UIImage::SetSize((UIImage *)frame,auVar20._0_8_,*(void **)(puVar18 + -0x3c));
            return;
          }
        }
      }
    }
  }
  uVar21 = func_0x00e899f0();
  uVar11 = (undefined4)((ulonglong)uVar21 >> 0x20);
  pUVar17 = (UIImage *)uVar21;
  *(undefined4 *)(puVar18 + -0x40) = 0x27cae7;
  *(undefined1 **)(puVar18 + -0x44) = puVar18 + -8;
  *(int *)(puVar18 + -0x48) = iVar5;
  *(UIImage **)(puVar18 + -0x4c) = pUVar15;
  *(undefined4 *)(puVar18 + -0x50) = 0;
  *(int *)(puVar18 + -0x54) = frame;
  if (pUVar17[1].klass != (void *)0x0) {
    func_0x00e97d5c(puVar18 + -0x5c,0x1f);
    iVar12 = (*(code *)**(undefined4 **)(puVar18 + -0x58))(*(undefined4 *)(puVar18 + -0x5c),uVar11);
    pUVar6 = (UIControl *)0x0;
    if (iVar12 != 0) {
      pUVar6 = *(UIControl **)(iVar12 + 0xc);
    }
    if ((iVar12 != 0 && pUVar6 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar6,false,(void *)0x0), pUVar17[1].klass != (void *)0x0)) {
      func_0x00e97d5c(puVar18 + -0x5c,0x1f);
      iVar12 = (*(code *)**(undefined4 **)(puVar18 + -0x58))
                         (*(undefined4 *)(puVar18 + -0x5c),uVar11);
      pUVar15 = (UIImage *)0x0;
      if (iVar12 != 0) {
        pUVar15 = *(UIImage **)(iVar12 + 0xc);
      }
      if ((iVar12 != 0 && pUVar15 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar15,(void *)0x0), pUVar17[1].klass != (void *)0x0)) {
        func_0x00e97d5c(puVar18 + -0x5c,0x1f);
        iVar12 = (*(code *)**(undefined4 **)(puVar18 + -0x58))
                           (*(undefined4 *)(puVar18 + -0x5c),uVar11);
        pvVar10 = extraout_r2_04;
        if (iVar12 != 0) {
          pvVar10 = pUVar17[1].klass;
        }
        if (iVar12 != 0 && pvVar10 != (void *)0x0) {
          pUVar17 = *(UIImage **)(iVar12 + 0xc);
          func_0x00e97d5c(puVar18 + -0x5c,0x1f);
          uVar21 = (*(code *)**(undefined4 **)(puVar18 + -0x58))
                             (*(undefined4 *)(puVar18 + -0x5c),uVar11);
          pvVar10 = (void *)((ulonglong)uVar21 >> 0x20);
          iVar12 = (int)uVar21;
          if (iVar12 != 0) {
            pvVar10 = *(void **)(iVar12 + 0x14);
          }
          if ((iVar12 != 0 && pvVar10 != (void *)0x0) &&
             (UVar19 = UIImage::get_Rect((UIImage *)(puVar18 + -0x6c),pvVar10),
             pUVar17 != (UIImage *)0x0)) {
            *(undefined4 *)(puVar18 + -0x74) = *(undefined4 *)(puVar18 + -0x60);
            *(undefined4 *)(puVar18 + -0x70) = 0;
            UIImage::set_Rect(pUVar17,UVar19,*(void **)(puVar18 + -0x6c));
            return;
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  *(undefined4 *)(puVar18 + -0x78) = 0x27cbb3;
  *(undefined1 **)(puVar18 + -0x7c) = puVar18 + -0x44;
  *(undefined4 *)(puVar18 + -0x80) = uVar4;
  *(UIImage **)(puVar18 + -0x84) = pUVar17;
  *(undefined4 *)(puVar18 + -0x88) = uVar11;
  *(undefined4 *)(puVar18 + -0x8c) = 0;
  *(int *)(puVar18 + -0x90) = frame;
  *(undefined4 *)(puVar18 + -0x94) = extraout_r2_02;
  puVar14 = (undefined8 *)((uint)(puVar18 + -0xd4) & 0xfffffff0);
  *puVar14 = unaff_d8;
  puVar14[1] = unaff_d9;
  puVar14[2] = unaff_d10;
  puVar14[3] = unaff_d11;
  puVar14[4] = unaff_d12;
  puVar14[5] = unaff_d13;
  puVar14[6] = unaff_d14;
  puVar14[7] = unaff_d15;
  *(undefined4 *)((int)puVar14 - 0x44) = uVar8;
  cVar2 = cRam0141ee58;
  *(undefined **)((int)puVar14 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar14 + -3) = &UNK_0125bb88;
  *(undefined1 **)((int)puVar14 - 0x14) = puVar18 + -0x7c;
  *(undefined8 **)((int)puVar14 - 0xc) = puVar14 + -0x28;
  *(undefined **)(puVar14 + -2) = &UNK_0027d12f;
  __Unwind_SjLj_Register((int)puVar14 - 0x34);
  if (cVar2 == '\0') {
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46a);
    *(undefined4 *)PTR_DAT_0127f390 = uVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000266);
    *(undefined4 *)PTR_DAT_0127f418 = uVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000267);
    *(undefined4 *)PTR_DAT_0127f340 = uVar4;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000268);
    *(undefined4 *)PTR_DAT_0127f2f0 = uVar4;
    cRam0141ee58 = '\x01';
  }
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar16 = (undefined4 *)((int)puVar14 - 0x7c);
  *(undefined4 *)((int)puVar14 - 0x8c) = 0;
  *(undefined4 *)(puVar14 + -0x11) = uVar4;
  *(undefined4 *)((int)puVar14 - 0x84) = uVar11;
  *(undefined4 *)(puVar14 + -0x10) = uVar8;
  *(undefined4 *)((int)puVar14 - 0x9c) = 0;
  *(undefined4 *)(puVar14 + -0x13) = uVar4;
  *(undefined4 *)((int)puVar14 - 0x94) = uVar11;
  *(undefined4 *)(puVar14 + -0x12) = uVar8;
  *puVar16 = 0;
  *(undefined4 *)(puVar14 + -0xf) = uVar4;
  *(undefined4 *)((int)puVar14 - 0x74) = uVar11;
  *(undefined4 *)(puVar14 + -0xe) = uVar8;
  *(undefined4 *)((int)puVar14 - 0xac) = 0;
  *(undefined4 *)(puVar14 + -0x15) = uVar4;
  *(undefined4 *)((int)puVar14 - 0xa4) = uVar11;
  *(undefined4 *)(puVar14 + -0x14) = uVar8;
  __this_01 = *(UIPanelX **)((int)puVar14 - 0x44);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  UIPanelX::Draw(__this_01,(void *)0x0);
  pUVar6 = *(UIControl **)((int)puVar14 - 0x44);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  bVar3 = UIControl::get_Visible(pUVar6,(void *)0x0);
  if (!bVar3) goto LAB_0027d1ee;
  pvVar10 = *(void **)(*(int *)((int)puVar14 - 0x44) + 0x3c);
  if (pvVar10 != (void *)0x0) {
    *(undefined **)((int)puVar14 - 300) = PTR_DAT_0127f418;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined4 *)((int)puVar14 - 0xbcU),pvVar10);
    uVar4 = *(undefined4 *)(puVar14 + -0x17);
    uVar11 = *(undefined4 *)((int)puVar14 - 0xb4);
    uVar8 = *(undefined4 *)(puVar14 + -0x16);
    *puVar16 = *(undefined4 *)((int)puVar14 - 0xbcU);
    *(undefined4 *)(puVar14 + -0xf) = uVar4;
    *(undefined4 *)((int)puVar14 - 0x74) = uVar11;
    *(undefined4 *)(puVar14 + -0xe) = uVar8;
    *(undefined **)(puVar14 + -0x24) = PTR_DAT_0127f2f0;
    *(undefined **)((int)puVar14 - 0x124) = PTR_DAT_0127f340;
    while( true ) {
      pvVar10 = (void *)**(undefined4 **)(puVar14 + -0x24);
      *(undefined4 *)(puVar14 + -6) = 6;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((int)puVar14 - 0x7c,pvVar10);
      if (!bVar3) break;
      pvVar10 = (void *)**(undefined4 **)((int)puVar14 - 0x124);
      *(undefined4 *)(puVar14 + -6) = 7;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         ((int)puVar14 - 0x7c,pvVar10);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        *(undefined4 *)(puVar14 + -6) = 1;
        func_0x00e899f0();
        pUVar9 = extraout_r1;
      }
      pUVar6 = (UIControl *)pUVar9->minHeight;
      if (pUVar6 != (UIControl *)0x0) {
        *(UnityEngine_GUILayoutEntry **)(puVar14 + -0x25) = pUVar9;
        *(undefined4 *)(puVar14 + -6) = 2;
        bVar3 = UIControl::get_Visible(pUVar6,(void *)0x0);
        if (bVar3) {
          if (*(int *)(*(int *)(puVar14 + -0x25) + 0x10) == 0) {
            *(undefined4 *)(puVar14 + -6) = 3;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar14 + -6) = 4;
          func_0x00e97d5c((int)puVar14 - 0x6c,5);
          uVar4 = *(undefined4 *)((int)puVar14 - 0x6c);
          pcVar13 = (code *)**(undefined4 **)(puVar14 + -0xd);
          *(undefined4 *)(puVar14 + -6) = 5;
          (*pcVar13)(uVar4);
        }
      }
    }
    *(undefined4 *)(puVar14 + -0x26) = 0;
    uVar4 = *(undefined4 *)(puVar14 + -0xf);
    uVar11 = *(undefined4 *)((int)puVar14 - 0x74);
    uVar8 = *(undefined4 *)(puVar14 + -0xe);
    puVar16 = (undefined4 *)0xffffffff;
    *(undefined4 *)((int)puVar14 - 0xcc) = *(undefined4 *)((int)puVar14 - 0x7c);
    *(undefined4 *)(puVar14 + -0x19) = uVar4;
    *(undefined4 *)((int)puVar14 - 0xc4) = uVar11;
    *(undefined4 *)(puVar14 + -0x18) = uVar8;
    uVar4 = *(undefined4 *)PTR_DAT_0127f390;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    iVar12 = func_0x00e91990(uVar4);
    if (iVar12 == 0) goto LAB_0027d21c;
    uVar4 = *(undefined4 *)PTR_DAT_0127c314;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar4);
    uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
    pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    (*pcVar13)(uVar4);
    *(undefined4 *)(puVar14 + -8) = 0;
    pvVar10 = *(void **)(*(int *)((int)puVar14 - 0x44) + 0x3c);
    if (pvVar10 != (void *)0x0) {
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined4 *)((int)puVar14 - 0xdcU),pvVar10);
      uVar4 = *(undefined4 *)(puVar14 + -0x1b);
      uVar11 = *(undefined4 *)((int)puVar14 - 0xd4);
      uVar8 = *(undefined4 *)(puVar14 + -0x1a);
      *(undefined4 *)((int)puVar14 - 0x8c) = *(undefined4 *)((int)puVar14 - 0xdcU);
      *(undefined4 *)(puVar14 + -0x11) = uVar4;
      *(undefined4 *)((int)puVar14 - 0x84) = uVar11;
      *(undefined4 *)(puVar14 + -0x10) = uVar8;
      while( true ) {
        pvVar10 = (void *)**(undefined4 **)(puVar14 + -0x24);
        *(undefined4 *)(puVar14 + -6) = 0xe;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((int)puVar14 - 0x8c,pvVar10);
        puVar1 = PTR_DAT_0127f390;
        if (!bVar3) break;
        pvVar10 = (void *)**(undefined4 **)((int)puVar14 - 0x124);
        *(undefined4 *)(puVar14 + -6) = 0xf;
        pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           ((int)puVar14 - 0x8c,pvVar10);
        if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
          *(undefined4 *)(puVar14 + -6) = 8;
          func_0x00e899f0();
          pUVar9 = extraout_r1_00;
        }
        uVar21 = CONCAT44(pUVar9,pUVar9->maxHeight);
        if (pUVar9->maxHeight == 0.0) {
          *(undefined4 *)(puVar14 + -6) = 9;
          uVar21 = func_0x00e899f0();
        }
        *(int *)(puVar14 + -0x25) = (int)((ulonglong)uVar21 >> 0x20);
        *(undefined4 *)(puVar14 + -6) = 10;
        bVar3 = UIControl::get_Visible((UIControl *)uVar21,(void *)0x0);
        if (bVar3) {
          if (*(int *)(*(int *)(puVar14 + -0x25) + 0x14) == 0) {
            *(undefined4 *)(puVar14 + -6) = 0xb;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar14 + -6) = 0xc;
          func_0x00e97d5c((int)puVar14 - 100,5);
          uVar4 = *(undefined4 *)((int)puVar14 - 100);
          pcVar13 = (code *)**(undefined4 **)(puVar14 + -0xc);
          *(undefined4 *)(puVar14 + -6) = 0xd;
          (*pcVar13)(uVar4);
        }
      }
      uVar4 = *(undefined4 *)(puVar14 + -0x11);
      uVar11 = *(undefined4 *)((int)puVar14 - 0x84);
      uVar8 = *(undefined4 *)(puVar14 + -0x10);
      puVar16 = (undefined4 *)0xffffffff;
      *(undefined4 *)((int)puVar14 - 0xec) = *(undefined4 *)((int)puVar14 - 0x8c);
      *(undefined4 *)(puVar14 + -0x1d) = uVar4;
      *(undefined4 *)((int)puVar14 - 0xe4) = uVar11;
      *(undefined4 *)(puVar14 + -0x1c) = uVar8;
      uVar4 = *(undefined4 *)puVar1;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      iVar12 = func_0x00e91990(uVar4);
      if (iVar12 == 0) goto LAB_0027d21c;
      uVar4 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar4);
      uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
      pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      (*pcVar13)(uVar4);
      *(undefined4 *)((int)puVar14 - 0x3c) = 0;
      pUVar6 = *(UIControl **)(*(int *)((int)puVar14 - 0x44) + 0x54);
      if (pUVar6 != (UIControl *)0x0) {
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        iVar12 = UIControl::get_Id(pUVar6,(void *)0x0);
        if (-1 < iVar12) {
          if (*(int *)(*(int *)((int)puVar14 - 0x44) + 0x54) == 0) goto LAB_0027d212;
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar14 - 0x4c,5);
          uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
          pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          (*pcVar13)(uVar4);
        }
      }
      pvVar10 = *(void **)(*(int *)((int)puVar14 - 0x44) + 0x3c);
      if (pvVar10 != (void *)0x0) {
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator
                  ((undefined4 *)((int)puVar14 - 0xfcU),pvVar10);
        uVar4 = *(undefined4 *)(puVar14 + -0x1f);
        uVar11 = *(undefined4 *)((int)puVar14 - 0xf4);
        uVar8 = *(undefined4 *)(puVar14 + -0x1e);
        *(undefined4 *)((int)puVar14 - 0x9c) = *(undefined4 *)((int)puVar14 - 0xfcU);
        *(undefined4 *)(puVar14 + -0x13) = uVar4;
        *(undefined4 *)((int)puVar14 - 0x94) = uVar11;
        *(undefined4 *)(puVar14 + -0x12) = uVar8;
        while( true ) {
          pvVar10 = (void *)**(undefined4 **)(puVar14 + -0x24);
          *(undefined4 *)(puVar14 + -6) = 0x16;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            ((int)puVar14 - 0x9c,pvVar10);
          puVar1 = PTR_DAT_0127f390;
          if (!bVar3) break;
          pvVar10 = (void *)**(undefined4 **)((int)puVar14 - 0x124);
          *(undefined4 *)(puVar14 + -6) = 0x17;
          pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                             ((int)puVar14 - 0x9c,pvVar10);
          if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
            *(undefined4 *)(puVar14 + -6) = 0x10;
            func_0x00e899f0();
            pUVar9 = extraout_r1_01;
          }
          uVar21 = CONCAT44(pUVar9,pUVar9->maxWidth);
          if (pUVar9->maxWidth == 0.0) {
            *(undefined4 *)(puVar14 + -6) = 0x11;
            uVar21 = func_0x00e899f0();
          }
          *(int *)(puVar14 + -0x25) = (int)((ulonglong)uVar21 >> 0x20);
          *(undefined4 *)(puVar14 + -6) = 0x12;
          bVar3 = UIControl::get_Visible((UIControl *)uVar21,(void *)0x0);
          if (bVar3) {
            if (*(int *)(*(int *)(puVar14 + -0x25) + 0xc) == 0) {
              *(undefined4 *)(puVar14 + -6) = 0x13;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar14 + -6) = 0x14;
            func_0x00e97d5c((int)puVar14 - 0x5c,5);
            uVar4 = *(undefined4 *)((int)puVar14 - 0x5c);
            pcVar13 = (code *)**(undefined4 **)(puVar14 + -0xb);
            *(undefined4 *)(puVar14 + -6) = 0x15;
            (*pcVar13)(uVar4);
          }
        }
        uVar4 = *(undefined4 *)(puVar14 + -0x13);
        uVar11 = *(undefined4 *)((int)puVar14 - 0x94);
        uVar8 = *(undefined4 *)(puVar14 + -0x12);
        puVar16 = (undefined4 *)0xffffffff;
        *(undefined4 *)((int)puVar14 - 0x10c) = *(undefined4 *)((int)puVar14 - 0x9c);
        *(undefined4 *)(puVar14 + -0x21) = uVar4;
        *(undefined4 *)((int)puVar14 - 0x104) = uVar11;
        *(undefined4 *)(puVar14 + -0x20) = uVar8;
        uVar4 = *(undefined4 *)puVar1;
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        iVar12 = func_0x00e91990(uVar4);
        if (iVar12 == 0) goto LAB_0027d21c;
        uVar4 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar4);
        uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
        pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        (*pcVar13)(uVar4);
        *(undefined4 *)(puVar14 + -7) = 0;
        pvVar10 = *(void **)(*(int *)((int)puVar14 - 0x44) + 0x3c);
        if (pvVar10 != (void *)0x0) {
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator
                    ((void *)((int)puVar14 - 0xac),pvVar10);
          while( true ) {
            pvVar10 = (void *)**(undefined4 **)(puVar14 + -0x24);
            *(undefined4 *)(puVar14 + -6) = 0x1d;
            bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              ((int)puVar14 - 0xac,pvVar10);
            if (!bVar3) break;
            pvVar10 = (void *)**(undefined4 **)((int)puVar14 - 0x124);
            *(undefined4 *)(puVar14 + -6) = 0x1e;
            pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                               ((int)puVar14 - 0xac,pvVar10);
            if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
              *(undefined4 *)(puVar14 + -6) = 0x18;
              func_0x00e899f0();
              pUVar9 = extraout_r1_02;
            }
            pUVar6 = (UIControl *)pUVar9->stretchHeight;
            if (pUVar6 != (UIControl *)0x0) {
              *(UnityEngine_GUILayoutEntry **)(puVar14 + -0x25) = pUVar9;
              *(undefined4 *)(puVar14 + -6) = 0x19;
              bVar3 = UIControl::get_Visible(pUVar6,(void *)0x0);
              if (bVar3) {
                if (*(int *)(*(int *)(puVar14 + -0x25) + 0x2c) == 0) {
                  *(undefined4 *)(puVar14 + -6) = 0x1a;
                  func_0x00e899f0();
                }
                *(undefined4 *)(puVar14 + -6) = 0x1b;
                func_0x00e97d5c((int)puVar14 - 0x54,5);
                uVar4 = *(undefined4 *)((int)puVar14 - 0x54);
                pcVar13 = (code *)**(undefined4 **)(puVar14 + -10);
                *(undefined4 *)(puVar14 + -6) = 0x1c;
                (*pcVar13)(uVar4);
              }
            }
          }
          uVar4 = *(undefined4 *)(puVar14 + -0x15);
          uVar11 = *(undefined4 *)((int)puVar14 - 0xa4);
          uVar8 = *(undefined4 *)(puVar14 + -0x14);
          puVar16 = (undefined4 *)0xffffffff;
          *(undefined4 *)((int)puVar14 - 0x11c) = *(undefined4 *)((int)puVar14 - 0xac);
          *(undefined4 *)(puVar14 + -0x23) = uVar4;
          *(undefined4 *)((int)puVar14 - 0x114) = uVar11;
          *(undefined4 *)(puVar14 + -0x22) = uVar8;
          uVar4 = *(undefined4 *)PTR_DAT_0127f390;
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          iVar12 = func_0x00e91990(uVar4);
          if (iVar12 != 0) {
            uVar4 = *(undefined4 *)PTR_DAT_0127c314;
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            func_0x00e97d9c((int)puVar14 - 0x4c,0,uVar4);
            uVar4 = *(undefined4 *)((int)puVar14 - 0x4c);
            pcVar13 = (code *)**(undefined4 **)(puVar14 + -9);
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            (*pcVar13)(uVar4);
LAB_0027d1ee:
            __Unwind_SjLj_Unregister((int)puVar14 - 0x34);
            return;
          }
          goto LAB_0027d21c;
        }
      }
    }
  }
LAB_0027d212:
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  func_0x00e899f0();
LAB_0027d21c:
  *(undefined4 **)(puVar14 + -6) = puVar16;
  func_0x00e899f0();
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  func_0x00237844(*(undefined4 *)(puVar14 + -0x26));
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
