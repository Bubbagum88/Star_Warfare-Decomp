// UIHelper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIHelper__Update (UIHelper_o* __this, const MethodInfo* method);
// RVA 0x4c8e34

/* WARNING: Removing unreachable block (ram,0x004da04c) */
/* WARNING: Removing unreachable block (ram,0x004da054) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHelper::Update(UIHelper *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  UIAnimations *__this_00;
  void *pvVar8;
  undefined4 uVar9;
  void *method_00;
  void *extraout_r0;
  int *piVar10;
  void *pvVar11;
  System_Type *pSVar12;
  System_String *b;
  UIClickButton *__this_01;
  UIPushButton *__this_02;
  UISelectButton *__this_03;
  UIImage *__this_04;
  undefined4 uVar13;
  FrUIText *__this_05;
  bool bVar14;
  System_Collections_Hashtable *pSVar15;
  UISpriteX *pUVar16;
  int *piVar17;
  System_Collections_ArrayList *pSVar18;
  ushort uVar19;
  float fVar20;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect value_02;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value_03;
  undefined1 extraout_var_07 [12];
  void *pvVar21;
  float fVar22;
  int iStack_228;
  void *pvStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [20];
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  UISpriteX *pUStack_1ec;
  void *pvStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  void *pvStack_1dc;
  undefined1 auStack_1d8 [20];
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  UISpriteX *pUStack_1b4;
  void *pvStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  void *pvStack_1a4;
  undefined1 auStack_1a0 [20];
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  UISpriteX *pUStack_17c;
  void *pvStack_178;
  float fStack_174;
  float fStack_170;
  void *pvStack_16c;
  undefined1 auStack_168 [20];
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  UISpriteX *pUStack_144;
  void *pvStack_140;
  float fStack_13c;
  float fStack_138;
  void *pvStack_134;
  UISpriteX *pUStack_130;
  UISpriteX *pUStack_12c;
  undefined1 auStack_128 [32];
  float fStack_108;
  float fStack_104;
  void *pvStack_100;
  FrFont *pFStack_fc;
  void *pvStack_f8;
  float fStack_f4;
  void *pvStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  void *pvStack_e0;
  void *pvStack_dc;
  void *pvStack_d8;
  float fStack_d4;
  void *pvStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  void *pvStack_c0;
  UISpriteX *pUStack_bc;
  void *pvStack_b8;
  float fStack_b4;
  void *pvStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [2];
  
  if (cRam00e72fc2 == '\0') {
    func_0x00b9583c(0x2cdf);
    method = (void *)0x1;
    cRam00e72fc2 = '\x01';
  }
  pvStack_7c = (void *)0x0;
  uStack_84 = 0;
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_94 = 0;
  uStack_98 = 0;
  uStack_9c = 0;
  fStack_a4 = 0.0;
  fStack_a8 = 0.0;
  fStack_ac = 0.0;
  fStack_b4 = 0.0;
  pvStack_b8 = (void *)0x0;
  pUStack_bc = (UISpriteX *)0x0;
  fStack_c4 = 0.0;
  fStack_c8 = 0.0;
  fStack_cc = 0.0;
  fStack_d4 = 0.0;
  pvStack_d8 = (void *)0x0;
  pvStack_dc = (void *)0x0;
  fStack_e4 = 0.0;
  fStack_e8 = 0.0;
  fStack_ec = 0.0;
  fStack_f4 = 0.0;
  pvStack_f8 = (void *)0x0;
  pFStack_fc = (FrFont *)0x0;
  fStack_104 = 0.0;
  fStack_108 = 0.0;
  auStack_128._28_4_ = 0.0;
  auStack_128._20_4_ = 0.0;
  auStack_128._16_4_ = (void *)0x0;
  auStack_128._12_4_ = (System_Collections_ArrayList *)0x0;
  pvStack_80 = (void *)0x0;
  uStack_90 = 0;
  uStack_a0 = 0;
  pvStack_b0 = (void *)0x0;
  pvStack_c0 = (void *)0x0;
  pvStack_d0 = (void *)0x0;
  pvStack_e0 = (void *)0x0;
  pvStack_f0 = (void *)0x0;
  pvStack_100 = (void *)0x0;
  auStack_128._24_4_ = 0.0;
  auStack_128._8_4_ = (void *)0x0;
  pSVar15 = __this->m_animations;
  if (pSVar15 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674(__this,method);
  }
  piVar5 = (int *)(**(code **)((int)pSVar15->klass + 0x174))
                            (pSVar15,*(undefined4 *)((int)pSVar15->klass + 0x178));
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = *piVar5;
  if (*(ushort *)(iVar6 + 0xaa) != 0) {
    uVar19 = 0;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar19 * 8) == _DAT_00e6370c) {
        puVar7 = (undefined4 *)
                 (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar19 * 8 + 4) * 8 + 0xb4);
        goto LAB_004d8fc4;
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < *(ushort *)(iVar6 + 0xaa));
  }
  puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e6370c,0);
LAB_004d8fc4:
  piVar5 = (int *)(*(code *)*puVar7)(piVar5,puVar7[1]);
LAB_004d9eb8:
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = *piVar5;
  if (*(ushort *)(iVar6 + 0xaa) != 0) {
    uVar19 = 0;
    do {
      if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar19 * 8) == _DAT_00e63654) {
        puVar7 = (undefined4 *)
                 (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar19 * 8 + 4) * 8 + 0xbc);
        goto LAB_004d9f24;
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < *(ushort *)(iVar6 + 0xaa));
  }
  puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e63654,1);
LAB_004d9f24:
  iVar6 = (*(code *)*puVar7)(piVar5,puVar7[1]);
  if (iVar6 != 0) {
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = *piVar5;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar19 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar19 * 8) == _DAT_00e63654) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar19 * 8 + 4) * 8 + 0xb4);
          goto LAB_004d917c;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e63654,0);
LAB_004d917c:
    __this_00 = (UIAnimations *)(*(code *)*puVar7)(piVar5,puVar7[1]);
    if (__this_00 == (UIAnimations *)0x0) {
LAB_004d91ec:
      func_0x00bbf674();
      __this_00 = (UIAnimations *)0x0;
      bVar14 = true;
    }
    else {
      pvVar8 = __this_00->klass;
      if (((uint)*(byte *)((int)pvVar8 + 0xac) < (uint)*(byte *)(_DAT_00e65c84 + 0xac)) ||
         (*(int *)(*(int *)((int)pvVar8 + 0x58) + (uint)*(byte *)(_DAT_00e65c84 + 0xac) * 4 + -4) !=
          _DAT_00e65c84)) {
        func_0x00bec858(&uStack_78,*(undefined4 *)((int)pvVar8 + 0x18));
        uVar9 = func_0x00bc0478(uStack_78);
        func_0x00bbf534(uVar9,0);
        func_0x00bf260c(&uStack_78);
        goto LAB_004d91ec;
      }
      bVar14 = false;
    }
    bVar1 = UIAnimations::IsRuning(__this_00,(void *)0x0);
    if (bVar1) {
      fVar20 = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      if (bVar14) {
        fVar20 = (float)func_0x00bbf674();
      }
      UIAnimations::Update(__this_00,fVar20,method_00);
      func_0x00ae916c(&pvStack_80,0,0,0);
      if (bVar14) {
        func_0x00bbf674();
      }
      bVar2 = UIAnimations::IsTranslating(__this_00,(void *)0x0);
      bVar1 = false;
      if (bVar2) {
        if (bVar14) {
          func_0x00bbf674();
        }
        UIAnimations::GetTranslate((UIAnimations *)auStack_128,__this_00);
        pvStack_7c = (void *)auStack_128._4_4_;
        pvStack_80 = (void *)auStack_128._0_4_;
        bVar1 = true;
      }
      if (bVar14) {
        func_0x00bbf674();
      }
      bVar3 = UIAnimations::IsRotating(__this_00,(void *)0x0);
      iStack_228 = 0;
      bVar2 = false;
      pvVar8 = (void *)0x0;
      if (bVar3) {
        if (bVar14) {
          func_0x00bbf674();
        }
        UIAnimations::GetRotate(__this_00,(void *)0x0);
        bVar2 = true;
        pvVar8 = extraout_r0;
      }
      while( true ) {
        if (bVar14) {
          func_0x00bbf674();
        }
        pSVar18 = __this_00->control_data;
        if (pSVar18 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = (**(code **)((int)pSVar18->klass + 0x16c))
                          (pSVar18,*(undefined4 *)((int)pSVar18->klass + 0x170));
        if (iVar6 <= iStack_228) break;
        if (bVar14) {
          func_0x00bbf674();
        }
        pSVar18 = __this_00->control_data;
        if (pSVar18 == (System_Collections_ArrayList *)0x0) {
          func_0x00bbf674();
        }
        piVar10 = (int *)(**(code **)((int)pSVar18->klass + 0x15c))
                                   (pSVar18,iStack_228,*(undefined4 *)((int)pSVar18->klass + 0x160))
        ;
        if (piVar10 == (int *)0x0) {
LAB_004d93f4:
          func_0x00bbf674();
          piVar10 = (int *)0x0;
          bVar3 = true;
        }
        else {
          iVar6 = *piVar10;
          if (((uint)*(byte *)(iVar6 + 0xac) < (uint)*(byte *)(_DAT_00e65c88 + 0xac)) ||
             (bVar3 = false,
             *(int *)(*(int *)(iVar6 + 0x58) + (uint)*(byte *)(_DAT_00e65c88 + 0xac) * 4 + -4) !=
             _DAT_00e65c88)) {
            func_0x00bec858(&uStack_74,*(undefined4 *)(iVar6 + 0x18));
            uVar9 = func_0x00bc0478(uStack_74);
            func_0x00bbf534(uVar9,0);
            func_0x00bf260c(&uStack_74);
            goto LAB_004d93f4;
          }
        }
        pUVar16 = (UISpriteX *)piVar10[2];
        pSVar15 = __this->m_control_table;
        pUStack_12c = pUVar16;
        uVar9 = func_0x00bcd24c(_DAT_00e635dc,&pUStack_12c);
        if (pSVar15 == (System_Collections_Hashtable *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = (void *)(**(code **)((int)pSVar15->klass + 0x17c))
                                    (pSVar15,uVar9,*(undefined4 *)((int)pSVar15->klass + 0x180));
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pSVar12 = System.Object::GetType(pvVar11,(void *)0x0);
        if (pSVar12 == (System_Type *)0x0) {
          func_0x00bbf674();
        }
        b = (System_String *)
            (**(code **)((int)pSVar12->klass + 0xcc))
                      (pSVar12,*(undefined4 *)((int)pSVar12->klass + 0xd0));
        if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar4 = System.String::op_Equality((void *)0x0,_DAT_00e720cc,b,(void *)0x0);
        if (bVar4) {
          pSVar15 = __this->m_control_table;
          pUStack_130 = pUVar16;
          uVar9 = func_0x00bcd24c(_DAT_00e635dc,&pUStack_130);
          if (pSVar15 == (System_Collections_Hashtable *)0x0) {
            func_0x00bbf674();
          }
          __this_01 = (UIClickButton *)
                      (**(code **)((int)pSVar15->klass + 0x17c))
                                (pSVar15,uVar9,*(undefined4 *)((int)pSVar15->klass + 0x180));
          fVar20 = extraout_s0;
          if (__this_01 == (UIClickButton *)0x0) {
LAB_004d9574:
            __this_01 = (UIClickButton *)0x0;
          }
          else {
            pvVar11 = __this_01->klass;
            if (((uint)*(byte *)((int)pvVar11 + 0xac) < (uint)*(byte *)(_DAT_00e64fe4 + 0xac)) ||
               (*(int *)(*(int *)((int)pvVar11 + 0x58) + (uint)*(byte *)(_DAT_00e64fe4 + 0xac) * 4 +
                        -4) != _DAT_00e64fe4)) {
              func_0x00bec858(&uStack_70,*(undefined4 *)((int)pvVar11 + 0x18));
              uVar9 = func_0x00bc0478(uStack_70);
              func_0x00bbf534(uVar9,0);
              fVar20 = (float)func_0x00bf260c(&uStack_70);
              goto LAB_004d9574;
            }
          }
          pvVar11 = pvStack_80;
          if (bVar1) {
            if (bVar3) {
              func_0x00bbf674();
              pvVar21 = pvStack_7c;
              fVar20 = fRam0000000c;
              piVar17 = (int *)0xc;
              func_0x00bbf674();
            }
            else {
              piVar17 = piVar10 + 3;
              fVar20 = (float)piVar10[3];
              pvVar21 = pvStack_7c;
            }
            fVar22 = (float)piVar17[1];
            if (__this_01 == (UIClickButton *)0x0) {
              func_0x00bbf674();
            }
            func_0x00111e3c(&uStack_90,&__this_01->m_Rect,0x10);
            uVar9 = func_0x00ae9298(&uStack_90,0);
            func_0x00111e3c(&uStack_a0,&__this_01->m_Rect,0x10);
            uVar13 = func_0x00ae92b8(&uStack_a0,0);
            pvStack_134 = (void *)0x0;
            fStack_138 = 0.0;
            fStack_13c = 0.0;
            pvStack_140 = (void *)0x0;
            value_02.m_XMin =
                 (float)func_0x00ae90c0(&pvStack_140,(float)pvVar11 + fVar20,(float)pvVar21 + fVar22
                                        ,uVar9,uVar13,0);
            value_02.m_YMin = (float)extraout_var_05._0_4_;
            value_02.m_Width = (float)extraout_var_05._4_4_;
            value_02.m_Height = (float)extraout_var_05._8_4_;
            UIClickButton::set_Rect(__this_01,value_02,pvStack_140);
            fVar20 = value_02.m_XMin;
          }
          if (bVar2) {
            if (__this_01 == (UIClickButton *)0x0) {
              fVar20 = (float)func_0x00bbf674();
            }
            UIButtonBase::SetRotate((UIButtonBase *)__this_01,fVar20,pvVar8);
          }
        }
        else {
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar3 = System.String::op_Equality((void *)0x0,_DAT_00e720d0,b,(void *)0x0);
          if (bVar3) {
            pSVar15 = __this->m_control_table;
            pUStack_144 = pUVar16;
            uVar9 = func_0x00bcd24c(_DAT_00e635dc,&pUStack_144);
            if (pSVar15 == (System_Collections_Hashtable *)0x0) {
              func_0x00bbf674();
            }
            __this_02 = (UIPushButton *)
                        (**(code **)((int)pSVar15->klass + 0x17c))
                                  (pSVar15,uVar9,*(undefined4 *)((int)pSVar15->klass + 0x180));
            fVar20 = extraout_s0_00;
            if (__this_02 == (UIPushButton *)0x0) {
LAB_004d9698:
              __this_02 = (UIPushButton *)0x0;
            }
            else {
              pvVar11 = __this_02->klass;
              if (((uint)*(byte *)((int)pvVar11 + 0xac) < (uint)*(byte *)(_DAT_00e65c78 + 0xac)) ||
                 (*(int *)(*(int *)((int)pvVar11 + 0x58) + (uint)*(byte *)(_DAT_00e65c78 + 0xac) * 4
                          + -4) != _DAT_00e65c78)) {
                func_0x00bec858(&uStack_6c,*(undefined4 *)((int)pvVar11 + 0x18));
                uVar9 = func_0x00bc0478(uStack_6c);
                func_0x00bbf534(uVar9,0);
                fVar20 = (float)func_0x00bf260c(&uStack_6c);
                goto LAB_004d9698;
              }
            }
            pvVar21 = pvStack_7c;
            pvVar11 = pvStack_80;
            if (bVar1) {
              if (__this_02 == (UIPushButton *)0x0) {
                func_0x00bbf674();
              }
              UIPushButton::get_Rect((UIPushButton *)(auStack_168 + 0x10),__this_02);
              pvStack_b0 = (void *)auStack_168._16_4_;
              fStack_ac = fStack_154;
              fStack_a8 = fStack_150;
              fStack_a4 = fStack_14c;
              uVar9 = func_0x00ae9298(&pvStack_b0,0);
              if (__this_02 == (UIPushButton *)0x0) {
                func_0x00bbf674();
              }
              UIPushButton::get_Rect((UIPushButton *)auStack_168,__this_02);
              pvStack_c0 = (void *)auStack_168._0_4_;
              pUStack_bc = (UISpriteX *)auStack_168._4_4_;
              pvStack_b8 = (void *)auStack_168._8_4_;
              fStack_b4 = (float)auStack_168._12_4_;
              uVar13 = func_0x00ae92b8(&pvStack_c0,0);
              pvStack_16c = (void *)0x0;
              fStack_170 = 0.0;
              fStack_174 = 0.0;
              pvStack_178 = (void *)0x0;
              value.m_XMin = (float)func_0x00ae90c0(&pvStack_178,pvVar11,pvVar21,uVar9,uVar13,0);
              value.m_YMin = (float)extraout_var._0_4_;
              value.m_Width = (float)extraout_var._4_4_;
              value.m_Height = (float)extraout_var._8_4_;
              if (__this_02 == (UIPushButton *)0x0) {
                value.m_XMin = (float)func_0x00bbf674();
                value.m_YMin = (float)extraout_var_00._0_4_;
                value.m_Width = (float)extraout_var_00._4_4_;
                value.m_Height = (float)extraout_var_00._8_4_;
              }
              UIPushButton::set_Rect(__this_02,value,pvStack_178);
              fVar20 = value.m_XMin;
            }
            if (bVar2) {
              if (__this_02 == (UIPushButton *)0x0) {
                fVar20 = (float)func_0x00bbf674();
              }
              UIButtonBase::SetRotate((UIButtonBase *)__this_02,fVar20,pvVar8);
            }
          }
          else {
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            bVar3 = System.String::op_Equality((void *)0x0,_DAT_00e720d4,b,(void *)0x0);
            if (bVar3) {
              pSVar15 = __this->m_control_table;
              pUStack_17c = pUVar16;
              uVar9 = func_0x00bcd24c(_DAT_00e635dc,&pUStack_17c);
              if (pSVar15 == (System_Collections_Hashtable *)0x0) {
                func_0x00bbf674();
              }
              __this_03 = (UISelectButton *)
                          (**(code **)((int)pSVar15->klass + 0x17c))
                                    (pSVar15,uVar9,*(undefined4 *)((int)pSVar15->klass + 0x180));
              fVar20 = extraout_s0_01;
              if (__this_03 == (UISelectButton *)0x0) {
LAB_004d98a8:
                __this_03 = (UISelectButton *)0x0;
              }
              else {
                pvVar11 = __this_03->klass;
                if (((uint)*(byte *)((int)pvVar11 + 0xac) < (uint)*(byte *)(_DAT_00e65c7c + 0xac))
                   || (*(int *)(*(int *)((int)pvVar11 + 0x58) +
                                (uint)*(byte *)(_DAT_00e65c7c + 0xac) * 4 + -4) != _DAT_00e65c7c)) {
                  func_0x00bec858(&uStack_68,*(undefined4 *)((int)pvVar11 + 0x18));
                  uVar9 = func_0x00bc0478(uStack_68);
                  func_0x00bbf534(uVar9,0);
                  fVar20 = (float)func_0x00bf260c(&uStack_68);
                  goto LAB_004d98a8;
                }
              }
              pvVar21 = pvStack_7c;
              pvVar11 = pvStack_80;
              if (bVar1) {
                if (__this_03 == (UISelectButton *)0x0) {
                  func_0x00bbf674();
                }
                UISelectButton::get_Rect((UISelectButton *)(auStack_1a0 + 0x10),__this_03);
                pvStack_d0 = (void *)auStack_1a0._16_4_;
                fStack_cc = fStack_18c;
                fStack_c8 = fStack_188;
                fStack_c4 = fStack_184;
                uVar9 = func_0x00ae9298(&pvStack_d0,0);
                if (__this_03 == (UISelectButton *)0x0) {
                  func_0x00bbf674();
                }
                UISelectButton::get_Rect((UISelectButton *)auStack_1a0,__this_03);
                pvStack_e0 = (void *)auStack_1a0._0_4_;
                pvStack_dc = (void *)auStack_1a0._4_4_;
                pvStack_d8 = (void *)auStack_1a0._8_4_;
                fStack_d4 = (float)auStack_1a0._12_4_;
                uVar13 = func_0x00ae92b8(&pvStack_e0,0);
                pvStack_1a4 = (void *)0x0;
                fStack_1a8 = 0.0;
                fStack_1ac = 0.0;
                pvStack_1b0 = (void *)0x0;
                value_00.m_XMin =
                     (float)func_0x00ae90c0(&pvStack_1b0,pvVar11,pvVar21,uVar9,uVar13,0);
                value_00.m_YMin = (float)extraout_var_01._0_4_;
                value_00.m_Width = (float)extraout_var_01._4_4_;
                value_00.m_Height = (float)extraout_var_01._8_4_;
                if (__this_03 == (UISelectButton *)0x0) {
                  value_00.m_XMin = (float)func_0x00bbf674();
                  value_00.m_YMin = (float)extraout_var_02._0_4_;
                  value_00.m_Width = (float)extraout_var_02._4_4_;
                  value_00.m_Height = (float)extraout_var_02._8_4_;
                }
                UISelectButton::set_Rect(__this_03,value_00,pvStack_1b0);
                fVar20 = value_00.m_XMin;
              }
              if (bVar2) {
                if (__this_03 == (UISelectButton *)0x0) {
                  fVar20 = (float)func_0x00bbf674();
                }
                UIButtonBase::SetRotate((UIButtonBase *)__this_03,fVar20,pvVar8);
              }
            }
            else {
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                func_0x00ba83b8();
              }
              bVar3 = System.String::op_Equality((void *)0x0,_DAT_00e72088,b,(void *)0x0);
              if (bVar3) {
                pSVar15 = __this->m_control_table;
                pUStack_1b4 = pUVar16;
                uVar9 = func_0x00bcd24c(_DAT_00e635dc,&pUStack_1b4);
                if (pSVar15 == (System_Collections_Hashtable *)0x0) {
                  func_0x00bbf674();
                }
                __this_04 = (UIImage *)
                            (**(code **)((int)pSVar15->klass + 0x17c))
                                      (pSVar15,uVar9,*(undefined4 *)((int)pSVar15->klass + 0x180));
                fVar20 = extraout_s0_02;
                if (__this_04 == (UIImage *)0x0) {
LAB_004d9ab8:
                  __this_04 = (UIImage *)0x0;
                }
                else {
                  pvVar11 = __this_04->klass;
                  if (((uint)*(byte *)((int)pvVar11 + 0xac) < (uint)*(byte *)(_DAT_00e64fe0 + 0xac))
                     || (*(int *)(*(int *)((int)pvVar11 + 0x58) +
                                  (uint)*(byte *)(_DAT_00e64fe0 + 0xac) * 4 + -4) != _DAT_00e64fe0))
                  {
                    func_0x00bec858(&uStack_64,*(undefined4 *)((int)pvVar11 + 0x18));
                    uVar9 = func_0x00bc0478(uStack_64);
                    func_0x00bbf534(uVar9,0);
                    fVar20 = (float)func_0x00bf260c(&uStack_64);
                    goto LAB_004d9ab8;
                  }
                }
                pvVar21 = pvStack_7c;
                pvVar11 = pvStack_80;
                if (bVar1) {
                  if (__this_04 == (UIImage *)0x0) {
                    func_0x00bbf674();
                  }
                  UIImage::get_Rect((UIImage *)(auStack_1d8 + 0x10),__this_04);
                  pvStack_f0 = (void *)auStack_1d8._16_4_;
                  fStack_ec = fStack_1c4;
                  fStack_e8 = fStack_1c0;
                  fStack_e4 = fStack_1bc;
                  uVar9 = func_0x00ae9298(&pvStack_f0,0);
                  if (__this_04 == (UIImage *)0x0) {
                    func_0x00bbf674();
                  }
                  UIImage::get_Rect((UIImage *)auStack_1d8,__this_04);
                  pvStack_100 = (void *)auStack_1d8._0_4_;
                  pFStack_fc = (FrFont *)auStack_1d8._4_4_;
                  pvStack_f8 = (void *)auStack_1d8._8_4_;
                  fStack_f4 = (float)auStack_1d8._12_4_;
                  uVar13 = func_0x00ae92b8(&pvStack_100,0);
                  pvStack_1dc = (void *)0x0;
                  fStack_1e0 = 0.0;
                  fStack_1e4 = 0.0;
                  pvStack_1e8 = (void *)0x0;
                  value_01.m_XMin =
                       (float)func_0x00ae90c0(&pvStack_1e8,pvVar11,pvVar21,uVar9,uVar13,0);
                  value_01.m_YMin = (float)extraout_var_03._0_4_;
                  value_01.m_Width = (float)extraout_var_03._4_4_;
                  value_01.m_Height = (float)extraout_var_03._8_4_;
                  if (__this_04 == (UIImage *)0x0) {
                    value_01.m_XMin = (float)func_0x00bbf674();
                    value_01.m_YMin = (float)extraout_var_04._0_4_;
                    value_01.m_Width = (float)extraout_var_04._4_4_;
                    value_01.m_Height = (float)extraout_var_04._8_4_;
                  }
                  UIImage::set_Rect(__this_04,value_01,pvStack_1e8);
                  fVar20 = value_01.m_XMin;
                }
                if (bVar2) {
                  if (__this_04 == (UIImage *)0x0) {
                    fVar20 = (float)func_0x00bbf674();
                  }
                  UIImage::SetRotation(__this_04,fVar20,pvVar8);
                }
              }
              else {
                if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                  func_0x00ba83b8();
                }
                bVar3 = System.String::op_Equality((void *)0x0,_DAT_00e7208c,b,(void *)0x0);
                if (bVar3) {
                  pSVar15 = __this->m_control_table;
                  pUStack_1ec = pUVar16;
                  uVar9 = func_0x00bcd24c(_DAT_00e635dc,&pUStack_1ec);
                  if (pSVar15 == (System_Collections_Hashtable *)0x0) {
                    func_0x00bbf674();
                  }
                  __this_05 = (FrUIText *)
                              (**(code **)((int)pSVar15->klass + 0x17c))
                                        (pSVar15,uVar9,*(undefined4 *)((int)pSVar15->klass + 0x180))
                  ;
                  if (__this_05 == (FrUIText *)0x0) {
LAB_004d9dc0:
                    __this_05 = (FrUIText *)0x0;
                  }
                  else {
                    pvVar11 = __this_05->klass;
                    if (((uint)*(byte *)((int)pvVar11 + 0xac) <
                         (uint)*(byte *)(_DAT_00e651dc + 0xac)) ||
                       (*(int *)(*(int *)((int)pvVar11 + 0x58) +
                                 (uint)*(byte *)(_DAT_00e651dc + 0xac) * 4 + -4) != _DAT_00e651dc))
                    {
                      func_0x00bec858(auStack_60,*(undefined4 *)((int)pvVar11 + 0x18));
                      uVar9 = func_0x00bc0478(auStack_60[0]);
                      func_0x00bbf534(uVar9,0);
                      func_0x00bf260c(auStack_60);
                      goto LAB_004d9dc0;
                    }
                  }
                  pvVar21 = pvStack_7c;
                  pvVar11 = pvStack_80;
                  if (bVar1) {
                    if (__this_05 == (FrUIText *)0x0) {
                      func_0x00bbf674();
                    }
                    FrUIText::get_Rect((FrUIText *)(auStack_210 + 0x10),__this_05);
                    auStack_128._24_4_ = auStack_210._16_4_;
                    auStack_128._28_4_ = fStack_1fc;
                    fStack_108 = fStack_1f8;
                    fStack_104 = fStack_1f4;
                    uVar9 = func_0x00ae9298(auStack_128 + 0x18,0);
                    if (__this_05 == (FrUIText *)0x0) {
                      func_0x00bbf674();
                    }
                    FrUIText::get_Rect((FrUIText *)auStack_210,__this_05);
                    auStack_128._8_4_ = auStack_210._0_4_;
                    auStack_128._12_4_ = auStack_210._4_4_;
                    auStack_128._16_4_ = auStack_210._8_4_;
                    auStack_128._20_4_ = auStack_210._12_4_;
                    uVar13 = func_0x00ae92b8(auStack_128 + 8,0);
                    uStack_214 = 0;
                    uStack_218 = 0;
                    uStack_21c = 0;
                    pvStack_220 = (void *)0x0;
                    value_03.m_XMin =
                         (float)func_0x00ae90c0(&pvStack_220,pvVar11,pvVar21,uVar9,uVar13,0);
                    value_03.m_YMin = (float)extraout_var_06._0_4_;
                    value_03.m_Width = (float)extraout_var_06._4_4_;
                    value_03.m_Height = (float)extraout_var_06._8_4_;
                    if (__this_05 == (FrUIText *)0x0) {
                      value_03.m_XMin = (float)func_0x00bbf674();
                      value_03.m_YMin = (float)extraout_var_07._0_4_;
                      value_03.m_Width = (float)extraout_var_07._4_4_;
                      value_03.m_Height = (float)extraout_var_07._8_4_;
                    }
                    FrUIText::set_Rect(__this_05,value_03,pvStack_220);
                  }
                }
              }
            }
          }
        }
        iStack_228 = iStack_228 + 1;
      }
    }
    goto LAB_004d9eb8;
  }
  piVar5 = (int *)func_0x00bcd4d4(piVar5,_DAT_00e6365c);
  if (piVar5 != (int *)0x0) {
    iVar6 = *piVar5;
    if (*(ushort *)(iVar6 + 0xaa) != 0) {
      uVar19 = 0;
      do {
        if (*(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar19 * 8) == _DAT_00e6365c) {
          puVar7 = (undefined4 *)
                   (iVar6 + *(int *)(*(int *)(iVar6 + 0x4c) + (uint)uVar19 * 8 + 4) * 8 + 0xb4);
          goto LAB_004da034;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < *(ushort *)(iVar6 + 0xaa));
    }
    puVar7 = (undefined4 *)func_0x00b8bcb4(piVar5,_DAT_00e6365c,0);
LAB_004da034:
    (*(code *)*puVar7)(piVar5,puVar7[1]);
  }
  return;
}
