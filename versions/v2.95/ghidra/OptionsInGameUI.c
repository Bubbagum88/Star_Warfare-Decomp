// OptionsInGameUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void OptionsInGameUI___ctor (OptionsInGameUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1f6864

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::_ctor(OptionsInGameUI *__this,UIStateManager *stateMgr,void *method)

{
  __this->ENERGY_BEGIN_WIDTH = 0x36;
  __this->ENERGY_END_WIDTH = 0x18;
  __this->bPlayMusic = true;
  __this->bPlaySound = true;
  __this->musicVolume = 1.0;
  __this->soundVolume = 1.0;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}



// void OptionsInGameUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f6898

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::_cctor(void *__this,void *method)

{
  UITouchInner touch;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [12];
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  char cVar11;
  bool bVar12;
  System_Collections_ArrayList *pSVar13;
  UnityEngine_Transform *pUVar14;
  UnityEngine_GameObject *pUVar15;
  System_Type *pSVar16;
  UnityEngine_Component *pUVar17;
  UnityEngine_Object *pUVar18;
  UnityEngine_Mesh *__this_00;
  AudioManager *pAVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  uint uVar23;
  System_Array *array;
  undefined4 *ui_handler;
  UIManager *pUVar24;
  GameApp *__this_01;
  UserState *pUVar25;
  int iVar26;
  OptionsInGameUI *pOVar27;
  Res2DManager *pRVar28;
  UIImage *pUVar29;
  UIStateManager *pUVar30;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  UISliderCustomize *pUVar31;
  float extraout_r0_02;
  FrFont *pFVar32;
  void **extraout_r0_03;
  void **extraout_r0_04;
  undefined4 extraout_r0_05;
  UIScroller *pUVar33;
  FrUIText *extraout_r0_06;
  FrUIText *extraout_r0_07;
  undefined4 extraout_r0_08;
  FrUIText *pFVar34;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar35;
  System_RuntimeTypeHandle SVar36;
  undefined4 uVar37;
  UnityEngine_Object *extraout_r1_03;
  FrUIText *extraout_r1_04;
  System_String *pSVar38;
  UnityEngine_Object *extraout_r1_05;
  int iVar39;
  void *pvVar40;
  void *method_00;
  void *method_01;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r1_13;
  void *pvVar41;
  code *pcVar42;
  uint extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  UIManager *extraout_r2_06;
  UIManager *extraout_r2_07;
  UIManager *extraout_r2_08;
  UIManager *extraout_r2_09;
  UIManager *extraout_r2_10;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  float extraout_r3_02;
  undefined8 *puVar43;
  UnitUI *ui;
  FrUIText *pFVar44;
  UISliderSwitch *pUVar45;
  FrUIText *pFVar46;
  FrUIText *__this_02;
  UIClickButton *pUVar47;
  FrUIText *__this_03;
  FrUIText *pFVar48;
  void **method_02;
  FrUIText *method_03;
  void **method_04;
  FrUIText *method_05;
  FrUIText **ppFVar49;
  FrUIText **ppFVar50;
  FrUIText **ppFVar51;
  FrUIText *pFVar52;
  FrUIText *pFVar53;
  undefined1 uVar54;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar55;
  longlong lVar56;
  UnityEngine_Rect UVar57;
  undefined1 extraout_var [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar60 [16];
  UnityEngine_Vector2 size;
  undefined1 extraout_var_01 [12];
  undefined1 auVar61 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_08 [12];
  UnityEngine_Color color_00;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  float width;
  float width_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float extraout_s7;
  float extraout_s7_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar68;
  UnityEngine_Rect rct_01;
  UnityEngine_Rect rct_02;
  UnityEngine_GameObject *pUStackY_470;
  undefined4 *puStackY_46c;
  undefined4 *puStackY_468;
  undefined4 *puStackY_464;
  undefined4 uStackY_460;
  undefined4 *puStackY_45c;
  undefined4 uStackY_458;
  undefined4 *puStackY_454;
  undefined4 uStackY_450;
  undefined4 *puStackY_44c;
  undefined4 uStackY_448;
  undefined4 *puStackY_444;
  bool bStackY_440;
  System_Collections_ArrayList *pSStackY_43c;
  int iStackY_438;
  undefined1 auStackY_434 [4];
  FrUIText *pFStackY_430;
  undefined *puStackY_41c;
  undefined *puStackY_418;
  FrUIText *pFStackY_414;
  undefined *puStackY_410;
  undefined1 *puStackY_40c;
  UnityEngine_Rect UStackY_400;
  undefined1 auStack_3be [2];
  FrUIText *pFStack_3bc;
  FrUIText *pFStack_3b8;
  FrUIText *pFStack_3b4;
  FrUIText *pFStack_3b0;
  FrUIText *pFStack_3ac;
  FrUIText *pFStack_3a8;
  undefined4 uStack_3a4;
  float ******ppppppfStack_358;
  void *pvStack_354;
  undefined1 auStack_330 [32];
  undefined1 auStack_310 [20];
  void *pvStack_2fc;
  void *pvStack_2f8;
  FrFont *pFStack_2f4;
  undefined1 auStack_2f0 [32];
  undefined1 auStack_2d0 [32];
  void *pvStack_2b0;
  void *pvStack_2ac;
  void *pvStack_2a8;
  FrFont *pFStack_2a4;
  UnityEngine_Rect aUStack_2a0 [2];
  void **ppvStack_280;
  float *pfStack_27c;
  void **ppvStack_278;
  FrFont *pFStack_274;
  FrUIText *pFStack_270;
  FrUIText *pFStack_26c;
  float *****pppppfStack_268;
  float fStack_264;
  undefined1 auStack_240 [24];
  undefined1 auStack_228 [12];
  void *pvStack_21c;
  void *pvStack_218;
  FrFont *pFStack_214;
  void *pvStack_210;
  void *pvStack_20c;
  void *pvStack_208;
  FrFont *pFStack_204;
  void *pvStack_200;
  void *pvStack_1fc;
  void *pvStack_1f8;
  FrFont *pFStack_1f4;
  longlong lStack_1f0;
  UnityEngine_Color UStack_1e8;
  void *pvStack_1d8;
  FrFont *pFStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  void *pvStack_1c8;
  FrFont *pFStack_1c4;
  void *pvStack_1c0;
  void *pvStack_1bc;
  void *pvStack_1b8;
  FrFont *pFStack_1b4;
  undefined1 auStack_1b0 [8];
  float ****ppppfStack_174;
  undefined4 uStack_170;
  undefined1 auStack_138 [32];
  undefined1 auStack_118 [28];
  FrUIText *pFStack_fc;
  undefined1 auStack_f8 [20];
  void *pvStack_e4;
  Anim *pAStack_e0;
  Frame *pFStack_dc;
  undefined1 auStack_d8 [40];
  UnitUI UStack_b0;
  void *pvStack_98;
  undefined4 uStack_94;
  void *apvStack_90 [4];
  void *pvStack_80;
  void *pvStack_7c;
  Anim *pAStack_78;
  Frame *pFStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  Anim *pAStack_68;
  Frame *pFStack_64;
  float fStack_60;
  undefined4 *puStack_5c;
  float in_stack_ffffffb8;
  undefined4 *puStack_44;
  float afStack_40 [2];
  float ***pppfStack_38;
  FrFont *pFStack_34;
  undefined4 *puStack_30;
  float **ppfStack_2c;
  float fStack_28;
  float fStack_24;
  undefined *puStack_20;
  float *pfStack_1c;
  float fStack_18;
  
  if (cRam0141e4d4 == '\0') {
    uVar21 = func_0x00e8e7f8(0x3b5);
    *(undefined4 *)PTR_DAT_0127ee94 = uVar21;
    uVar21 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar21;
    iVar22 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ef24 = *(int *)(iVar22 + 0x30) + 0x140;
    cRam0141e4d4 = '\x01';
  }
  puVar6 = PTR_DAT_0127ee94;
  __this_03 = (FrUIText *)PTR_DAT_0127ca38;
  **(undefined2 **)(*(int *)PTR_DAT_0127ee94 + 0x50) = 0x1e03;
  uVar21 = __this_03->klass;
  func_0x00e87108(uVar21);
  iVar22 = func_0x00e860a0(uVar21,2);
  if (iVar22 != 0) {
    uVar23 = *(uint *)(iVar22 + 0xc);
    if (uVar23 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar23 = *(uint *)(iVar22 + 0xc);
    }
    *(undefined1 *)(iVar22 + 0x10) = 0x22;
    if (uVar23 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar22 + 0x11) = 0x30;
    *(int *)(*(int *)(*(int *)puVar6 + 0x50) + 4) = iVar22;
    uVar21 = __this_03->klass;
    func_0x00e87108(uVar21);
    iVar22 = func_0x00e860a0(uVar21,2);
    if (iVar22 != 0) {
      uVar23 = *(uint *)(iVar22 + 0xc);
      if (uVar23 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar23 = *(uint *)(iVar22 + 0xc);
      }
      *(undefined1 *)(iVar22 + 0x10) = 0x21;
      if (uVar23 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar22 + 0x11) = 0x2f;
      *(int *)(*(int *)(*(int *)puVar6 + 0x50) + 8) = iVar22;
      iVar22 = *(int *)(*(int *)puVar6 + 0x50);
      *(undefined2 *)(iVar22 + 0xc) = 0x100;
      *(undefined1 *)(iVar22 + 0xe) = 2;
      uVar21 = __this_03->klass;
      func_0x00e87108(uVar21);
      array = (System_Array *)func_0x00e860a0(uVar21,4);
      System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                ((void *)0x0,array,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ef24,(void *)0x0
                );
      *(System_Array **)(*(int *)(*(int *)puVar6 + 0x50) + 0x10) = array;
      return;
    }
  }
  ui_handler = (undefined4 *)func_0x00e899f0();
  fStack_18 = 2.907825e-39;
  puStack_20 = puVar6;
  fVar55 = extraout_s0;
  fStack_24 = 0.0;
  pfStack_1c = afStack_40 + 0xe;
  if (cRam0141e4d8 == '\0') {
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    cRam0141e4d8 = '\x01';
    fVar55 = extraout_s0_00;
  }
  __this_02 = (FrUIText *)0x0;
  UnityEngine.Time::set_timeScale((void *)0x0,fVar55,(void *)0x0);
  *(undefined1 *)(ui_handler + 4) = 0;
  iVar22 = ui_handler[2];
  pUVar24 = (UIManager *)0x0;
  if (iVar22 != 0) {
    pUVar24 = *(UIManager **)(iVar22 + 0x24);
  }
  if (iVar22 != 0 && pUVar24 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar24,true,(void *)0x0);
    iVar22 = ui_handler[2];
    pUVar24 = (UIManager *)0x0;
    if (iVar22 != 0) {
      pUVar24 = *(UIManager **)(iVar22 + 0x24);
    }
    if (iVar22 != 0 && pUVar24 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar24,ui_handler,(void *)0x0);
      iVar22 = ui_handler[2];
      pUVar24 = (UIManager *)0x0;
      if (iVar22 != 0) {
        pUVar24 = *(UIManager **)(iVar22 + 0x28);
      }
      if (iVar22 != 0 && pUVar24 != (UIManager *)0x0) {
        UIManager::SetUIHandler(pUVar24,ui_handler,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (__this_01 != (GameApp *)0x0) {
          pUVar25 = GameApp::GetUserState(__this_01,(void *)0x0);
          ui_handler[3] = pUVar25;
          return;
        }
      }
    }
  }
  iVar22 = func_0x00e899f0();
  fStack_28 = 2.908071e-39;
  iVar26 = *(int *)(iVar22 + 8);
  pUVar24 = (UIManager *)0x0;
  if (iVar26 != 0) {
    pUVar24 = *(UIManager **)(iVar26 + 0x24);
  }
  puStack_30 = ui_handler;
  ppfStack_2c = &pfStack_1c;
  if (iVar26 != 0 && pUVar24 != (UIManager *)0x0) {
    UIManager::Remove(pUVar24,*(UIControl **)(iVar22 + 0x14),(void *)0x0);
    iVar26 = *(int *)(iVar22 + 8);
    pUVar24 = (UIManager *)0x0;
    if (iVar26 != 0) {
      pUVar24 = *(UIManager **)(iVar26 + 0x24);
    }
    if (iVar26 != 0 && pUVar24 != (UIManager *)0x0) {
      UIManager::Remove(pUVar24,*(UIControl **)(iVar22 + 0x20),(void *)0x0);
      iVar26 = *(int *)(iVar22 + 8);
      pUVar24 = (UIManager *)0x0;
      if (iVar26 != 0) {
        pUVar24 = *(UIManager **)(iVar26 + 0x24);
      }
      if (iVar26 != 0 && pUVar24 != (UIManager *)0x0) {
        UIManager::Remove(pUVar24,*(UIControl **)(iVar22 + 0x24),(void *)0x0);
        iVar26 = *(int *)(iVar22 + 8);
        pUVar24 = (UIManager *)0x0;
        if (iVar26 != 0) {
          pUVar24 = *(UIManager **)(iVar26 + 0x24);
        }
        if (iVar26 != 0 && pUVar24 != (UIManager *)0x0) {
          UIManager::Remove(pUVar24,*(UIControl **)(iVar22 + 0x18),(void *)0x0);
          iVar26 = *(int *)(iVar22 + 8);
          pUVar24 = (UIManager *)0x0;
          if (iVar26 != 0) {
            pUVar24 = *(UIManager **)(iVar26 + 0x24);
          }
          if (iVar26 != 0 && pUVar24 != (UIManager *)0x0) {
            UIManager::Remove(pUVar24,*(UIControl **)(iVar22 + 0x1c),(void *)0x0);
            iVar26 = *(int *)(iVar22 + 8);
            pUVar24 = (UIManager *)0x0;
            if (iVar26 != 0) {
              pUVar24 = *(UIManager **)(iVar26 + 0x24);
            }
            if (iVar26 != 0 && pUVar24 != (UIManager *)0x0) {
              UIManager::Remove(pUVar24,*(UIControl **)(iVar22 + 0x38),(void *)0x0);
              iVar26 = *(int *)(iVar22 + 8);
              pUVar24 = (UIManager *)0x0;
              if (iVar26 != 0) {
                pUVar24 = *(UIManager **)(iVar26 + 0x24);
              }
              if (iVar26 != 0 && pUVar24 != (UIManager *)0x0) {
                UIManager::Remove(pUVar24,*(UIControl **)(iVar22 + 0x50),(void *)0x0);
                iVar26 = *(int *)(iVar22 + 8);
                pUVar24 = (UIManager *)0x0;
                if (iVar26 != 0) {
                  pUVar24 = *(UIManager **)(iVar26 + 0x24);
                }
                if (iVar26 != 0 && pUVar24 != (UIManager *)0x0) {
                  UIManager::Remove(pUVar24,*(UIControl **)(iVar22 + 0x3c),(void *)0x0);
                  iVar26 = *(int *)(iVar22 + 8);
                  pUVar24 = (UIManager *)0x0;
                  if (iVar26 != 0) {
                    pUVar24 = *(UIManager **)(iVar26 + 0x24);
                  }
                  if (iVar26 != 0 && pUVar24 != (UIManager *)0x0) {
                    UIManager::Remove(pUVar24,*(UIControl **)(iVar22 + 0x40),(void *)0x0);
                    iVar26 = *(int *)(iVar22 + 8);
                    pUVar24 = (UIManager *)0x0;
                    if (iVar26 != 0) {
                      pUVar24 = *(UIManager **)(iVar26 + 0x24);
                    }
                    if (iVar26 != 0 && pUVar24 != (UIManager *)0x0) {
                      UIManager::Remove(pUVar24,*(UIControl **)(iVar22 + 0x28),(void *)0x0);
                      iVar26 = *(int *)(iVar22 + 8);
                      pUVar24 = (UIManager *)0x0;
                      if (iVar26 != 0) {
                        pUVar24 = *(UIManager **)(iVar26 + 0x24);
                      }
                      if (iVar26 != 0 && pUVar24 != (UIManager *)0x0) {
                        UIManager::Remove(pUVar24,*(UIControl **)(iVar22 + 0x2c),(void *)0x0);
                        iVar26 = *(int *)(iVar22 + 8);
                        iVar22 = 0;
                        if (iVar26 != 0) {
                          iVar22 = *(int *)(iVar26 + 0x28);
                        }
                        if (iVar26 != 0 && iVar22 != 0) {
                          if (*(int *)(iVar22 + 0x28) != 0) {
                            func_0x00e97d5c(&pFStack_34,0x1f);
                            (*(code *)*puStack_30)(pFStack_34);
                            return;
                          }
                          iVar22 = func_0x00e899f0(iVar22,0);
                          pppfStack_38 = (float ***)0x100e4f;
                          iVar22 = *(int *)(iVar22 + 0x1c);
                          if (iVar22 == 0) {
                            iVar22 = func_0x00e899f0();
                          }
                          if (*(int *)(iVar22 + 0x1c) != 0) {
                            func_0x00e97d5c(afStack_40 + -2,0x1f);
                            (*(code *)*puStack_44)(in_stack_ffffffb8);
                            if ((*(UnityEngine_MeshFilter **)(iVar22 + 0x14) !=
                                 (UnityEngine_MeshFilter *)0x0) &&
                               (__this_00 = UnityEngine.MeshFilter::get_mesh
                                                      (*(UnityEngine_MeshFilter **)(iVar22 + 0x14),
                                                       (void *)0x0),
                               __this_00 != (UnityEngine_Mesh *)0x0)) {
                              UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
                              return;
                            }
                          }
                          func_0x00e899f0();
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
  pOVar27 = (OptionsInGameUI *)func_0x00e899f0();
  pFStack_34 = (FrFont *)(Create + 1);
  pppfStack_38 = &ppfStack_2c;
  if (cRam0141e4dc == '\0') {
    uVar21 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar21;
    uVar21 = func_0x00e8e7f8(0x3b5);
    *(undefined4 *)PTR_DAT_0127ee94 = uVar21;
    uVar21 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar21;
    uVar21 = func_0x00e8e7f8(0x3b6);
    *(undefined4 *)PTR_DAT_0127efbc = uVar21;
    uVar21 = func_0x00e8e7f8(0x3b7);
    *(undefined4 *)PTR_DAT_0127efd0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x37d);
    *(undefined4 *)PTR_DAT_0127efd4 = uVar21;
    uVar21 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar21;
    uVar21 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar21;
    uVar21 = func_0x00e8f1d0(0x4e3);
    *(undefined4 *)PTR_DAT_0127f168 = uVar21;
    uVar21 = func_0x00e8f1d0(0x4e4);
    *(undefined4 *)PTR_DAT_0127f16c = uVar21;
    cRam0141e4dc = '\x01';
  }
  pvStack_7c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_78 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_74 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_80 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_6c = pvStack_7c;
  pAStack_68 = pAStack_78;
  pFStack_64 = pFStack_74;
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    __this_02 = pRVar28->vUI;
  }
  if (pRVar28 != (Res2DManager *)0x0 && __this_02 != (FrUIText *)0x0) {
    if ((uint)__this_02->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar6 = PTR_DAT_0127d3a0;
    ui = __this_02->m_SpriteSet;
    pUVar29 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar29,(void *)0x0);
    pOVar27->shadowImg = pUVar29;
    __this_02 = (FrUIText *)0x0;
    __this_03 = (FrUIText *)0x0;
    if (pUVar29 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar29,ui,0,0,(void *)0x0);
      pUVar29 = pOVar27->shadowImg;
      __this_02 = (FrUIText *)0x0;
      if (pUVar29 != (UIImage *)0x0) {
        UVar57 = UIImage::GetObjectRect((UIImage *)apvStack_90,pUVar29);
        UIImage::set_Rect(pUVar29,UVar57,apvStack_90[0]);
        __this_02 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        puVar7 = PTR_DAT_0127ccd8;
        lVar56 = UVar57._0_8_;
        iVar22 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
          func_0x00e97f1c();
          lVar56 = extraout_var._0_8_ << 0x20;
          iVar22 = *(int *)puVar7;
        }
        auVar58._8_8_ = FixedToFP(CONCAT44(__this_02,__this_02),0,0,0,0x20);
        auVar58._0_8_ = lVar56;
        auVar59._4_12_ = auVar58._4_12_;
        auVar59._0_4_ = *(float *)(*(int *)(iVar22 + 0x50) + 8);
        if ((float)auVar58._8_8_ < auVar59._0_4_) {
LAB_001fadac:
          __this_03 = (FrUIText *)pOVar27->shadowImg;
          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            auVar59._0_4_ = (float)func_0x00e97f1c();
            auVar59._4_12_ = extraout_var_01;
          }
          uStack_94 = 0;
          pvStack_98 = (void *)0x0;
          UnityEngine.Vector2::_ctor(auVar59._0_8_,auVar59._8_4_,auVar59._12_4_,&pvStack_98);
          size = auVar59._0_8_;
          if (__this_03 == (FrUIText *)0x0) goto LAB_001fb5ae;
          pvVar40 = pvStack_98;
        }
        else {
          __this_02 = (FrUIText *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          lVar56 = auVar59._0_8_;
          iVar22 = *(int *)puVar7;
          if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
            func_0x00e97f1c();
            lVar56 = extraout_var_00._0_8_ << 0x20;
            iVar22 = *(int *)puVar7;
          }
          auVar60._8_8_ = FixedToFP(CONCAT44(__this_02,__this_02),0,0,0,0x20);
          auVar60._0_8_ = lVar56;
          auVar59._4_12_ = auVar60._4_12_;
          auVar59._0_4_ = *(float *)(*(int *)(iVar22 + 0x50) + 0xc);
          if ((float)auVar60._8_8_ < auVar59._0_4_) goto LAB_001fadac;
          __this_03 = (FrUIText *)pOVar27->shadowImg;
          __this_02 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          iVar22 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar61._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(__this_02,__this_02),0,0,0,0x20);
          UStack_b0.sDibInfo = (void *)0x0;
          auVar61._8_8_ = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
          UStack_b0.vModule = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (auVar61._0_8_,(float)auVar61._8_8_,(float)((ulonglong)auVar61._8_8_ >> 0x20),
                     &UStack_b0.vModule);
          size = auVar61._0_8_;
          if (__this_03 == (FrUIText *)0x0) goto LAB_001fb5ae;
          pvVar40 = UStack_b0.vModule;
        }
        UIImage::SetSize((UIImage *)__this_03,size,pvVar40);
        if (ui != (UnitUI *)0x0) {
          UnitUI::GetModulePositionRect(&UStack_b0,(int)ui,0,0,(void *)0x2);
          pvStack_70 = UStack_b0.klass;
          pvStack_6c = UStack_b0.monitor;
          pAStack_68 = UStack_b0.vAnim;
          pFStack_64 = UStack_b0.vFrame;
          pUVar29 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
          UIImage::_ctor(pUVar29,(void *)0x0);
          pOVar27->frameBGImg = pUVar29;
          __this_02 = (FrUIText *)0x0;
          __this_03 = (FrUIText *)0x0;
          if (pUVar29 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar29,ui,0,1,(void *)0x0);
            pUVar29 = pOVar27->frameBGImg;
            __this_02 = (FrUIText *)0x0;
            if (pUVar29 != (UIImage *)0x0) {
              UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_d8 + 0x18),pUVar29);
              UIImage::set_Rect(pUVar29,UVar57,(void *)auStack_d8._24_4_);
              __this_02 = (FrUIText *)pOVar27->frameBGImg;
              UVar57.m_XMin = UnityEngine.Rect::get_width(UVar57,(FrUIText *)&pvStack_70);
              UVar57.m_YMin = (float)extraout_var_02._0_4_;
              UVar57.m_Width = (float)extraout_var_02._4_4_;
              UVar57.m_Height = (float)extraout_var_02._8_4_;
              auVar62._0_4_ = UnityEngine.Rect::get_height(UVar57,(FrUIText *)&pvStack_70);
              auVar62._4_12_ = extraout_var_03;
              auStack_d8._20_4_ = 0.0;
              auStack_d8._16_4_ = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (auVar62._0_8_,extraout_var_03._4_4_,extraout_var_03._8_4_,auStack_d8 + 0x10
                        );
              __this_03 = (FrUIText *)&pvStack_70;
              if (__this_02 != (FrUIText *)0x0) {
                UIImage::SetSize((UIImage *)__this_02,auVar62._0_8_,(void *)auStack_d8._16_4_);
                __this_03 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar6);
                UIImage::_ctor((UIImage *)__this_03,(void *)0x0);
                pOVar27->frameImg = (UIImage *)__this_03;
                puVar10 = PTR_DAT_0127ee94;
                iVar22 = *(int *)PTR_DAT_0127ee94;
                if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar22 = *(int *)puVar10;
                }
                if (__this_03 != (FrUIText *)0x0) {
                  UIImage::AddObject((UIImage *)__this_03,ui,0,**(byte **)(iVar22 + 0x50),
                                     (*(byte **)(iVar22 + 0x50))[1],(void *)0x0);
                  __this_02 = (FrUIText *)pOVar27->frameImg;
                  if (__this_02 != (FrUIText *)0x0) {
                    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_d8,__this_02);
                    UIImage::set_Rect((UIImage *)__this_02,UVar57,(void *)auStack_d8._0_4_);
                    pUVar30 = pOVar27->stateMgr;
                    pUVar24 = extraout_r2_00;
                    if (pUVar30 != (UIStateManager *)0x0) {
                      pUVar24 = pUVar30->m_UIManager;
                    }
                    if (pUVar30 != (UIStateManager *)0x0 && pUVar24 != (UIManager *)0x0) {
                      pUVar29 = pOVar27->shadowImg;
                      func_0x00e97d5c(&fStack_60,6);
                      (*(code *)*puStack_5c)(fStack_60,pUVar29);
                      pUVar30 = pOVar27->stateMgr;
                      pUVar24 = extraout_r2_01;
                      if (pUVar30 != (UIStateManager *)0x0) {
                        pUVar24 = pUVar30->m_UIManager;
                      }
                      if (pUVar30 != (UIStateManager *)0x0 && pUVar24 != (UIManager *)0x0) {
                        pUVar29 = pOVar27->frameImg;
                        func_0x00e97d5c(&fStack_60,6);
                        (*(code *)*puStack_5c)(fStack_60,pUVar29);
                        pUVar30 = pOVar27->stateMgr;
                        pUVar24 = extraout_r2_02;
                        if (pUVar30 != (UIStateManager *)0x0) {
                          pUVar24 = pUVar30->m_UIManager;
                        }
                        if (pUVar30 != (UIStateManager *)0x0 && pUVar24 != (UIManager *)0x0) {
                          pUVar29 = pOVar27->frameBGImg;
                          func_0x00e97d5c(&fStack_60,6);
                          (*(code *)*puStack_5c)(fStack_60,pUVar29);
                          UnitUI::GetModulePositionRect
                                    ((UnitUI *)(auStack_f8 + 0x10),(int)ui,0,0,(void *)0x2d);
                          puVar8 = PTR_DAT_0127d224;
                          pvStack_80 = (void *)auStack_f8._16_4_;
                          pvStack_7c = pvStack_e4;
                          pAStack_78 = pAStack_e0;
                          pFStack_74 = pFStack_dc;
                          __this_02 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                          value.m_YMin = (float)extraout_var_04._0_4_;
                          value.m_Width = (float)extraout_var_04._4_4_;
                          value.m_Height = (float)extraout_var_04._8_4_;
                          value.m_XMin = extraout_s0_01;
                          FrUIText::_ctor(__this_02,(void *)0x0);
                          pOVar27->BGMTitle = __this_02;
                          if (__this_02 != (FrUIText *)0x0) {
                            FrUIText::set_AlignStyle(__this_02,2,(void *)0x0);
                            if (pOVar27->BGMTitle != (FrUIText *)0x0) {
                              FrUIText::set_Rect(pOVar27->BGMTitle,value,pvStack_80);
                              __this_03 = pOVar27->BGMTitle;
                              iVar22 = *(int *)puVar7;
                              if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar22 + 0x60) == 0)) {
                                value.m_XMin = (float)func_0x00e97f1c();
                                value.m_YMin = (float)extraout_var_05._0_4_;
                                value.m_Width = (float)extraout_var_05._4_4_;
                                value.m_Height = (float)extraout_var_05._8_4_;
                                iVar22 = *(int *)puVar7;
                              }
                              pvVar40 = *(void **)(*(int *)(iVar22 + 0x50) + 0x144);
                              UnityEngine.Rect::get_width(value,&pvStack_80);
                              puVar9 = PTR_DAT_0127d408;
                              if (__this_03 != (FrUIText *)0x0) {
                                color._8_8_ = extraout_var_06._4_8_;
                                color.g = (float)extraout_r0;
                                color.r = (float)extraout_r0;
                                FrUIText::Set(__this_03,*(System_String **)PTR_DAT_0127d408,
                                              *(System_String **)PTR_DAT_0127f168,color,width,
                                              pvVar40);
                                UnitUI::GetModulePositionRect
                                          ((UnitUI *)auStack_f8,(int)ui,0,0,(void *)0x2e);
                                pvStack_80 = (void *)auStack_f8._0_4_;
                                pvStack_7c = (void *)auStack_f8._4_4_;
                                pAStack_78 = (Anim *)auStack_f8._8_4_;
                                pFStack_74 = (Frame *)auStack_f8._12_4_;
                                __this_02 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar8);
                                value_00.m_YMin = (float)extraout_var_07._0_4_;
                                value_00.m_Width = (float)extraout_var_07._4_4_;
                                value_00.m_Height = (float)extraout_var_07._8_4_;
                                value_00.m_XMin = extraout_s0_02;
                                FrUIText::_ctor(__this_02,(void *)0x0);
                                pOVar27->SFXTitle = __this_02;
                                if (__this_02 != (FrUIText *)0x0) {
                                  FrUIText::set_AlignStyle(__this_02,2,(void *)0x0);
                                  if (pOVar27->SFXTitle != (FrUIText *)0x0) {
                                    FrUIText::set_Rect(pOVar27->SFXTitle,value_00,pvStack_80);
                                    __this_03 = pOVar27->SFXTitle;
                                    pvVar40 = *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x144);
                                    __this_02 = *(FrUIText **)
                                                 (*(int *)(*(int *)puVar7 + 0x50) + 0x14c);
                                    UnityEngine.Rect::get_width(value_00,&pvStack_80);
                                    if (__this_03 != (FrUIText *)0x0) {
                                      color_00._8_8_ = extraout_var_08._4_8_;
                                      color_00.g = (float)extraout_r0_00;
                                      color_00.r = (float)extraout_r0_00;
                                      FrUIText::Set(__this_03,*(System_String **)puVar9,
                                                    *(System_String **)PTR_DAT_0127f16c,color_00,
                                                    width_00,pvVar40);
                                      pUVar30 = pOVar27->stateMgr;
                                      pUVar24 = extraout_r2_03;
                                      if (pUVar30 != (UIStateManager *)0x0) {
                                        pUVar24 = pUVar30->m_UIManager;
                                      }
                                      if (pUVar30 != (UIStateManager *)0x0 &&
                                          pUVar24 != (UIManager *)0x0) {
                                        pFVar44 = pOVar27->BGMTitle;
                                        func_0x00e97d5c(&fStack_60,6);
                                        (*(code *)*puStack_5c)(fStack_60,pFVar44);
                                        pUVar30 = pOVar27->stateMgr;
                                        pUVar24 = extraout_r2_04;
                                        if (pUVar30 != (UIStateManager *)0x0) {
                                          pUVar24 = pUVar30->m_UIManager;
                                        }
                                        if (pUVar30 != (UIStateManager *)0x0 &&
                                            pUVar24 != (UIManager *)0x0) {
                                          pFVar44 = pOVar27->SFXTitle;
                                          func_0x00e97d5c(&fStack_60,6);
                                          (*(code *)*puStack_5c)(fStack_60,pFVar44);
                                          if (pOVar27->userState != (UserState *)0x0) {
                                            UserState::GetMusicVolume
                                                      (pOVar27->userState,(void *)0x0);
                                            pOVar27->musicVolume = extraout_r0_01;
                                            puVar7 = PTR_DAT_0127efbc;
                                            pUVar31 = (UISliderCustomize *)
                                                      func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127efbc);
                                            UISliderCustomize::_ctor(pUVar31,(void *)0x0);
                                            pOVar27->musicVolumeSlider = pUVar31;
                                            puVar8 = PTR_DAT_0127efd0;
                                            __this_02 = (FrUIText *)
                                                        func_0x00e919f4(*(undefined4 *)
                                                                         PTR_DAT_0127efd0);
                                            UISliderCustomize.UISliderStruct::_ctor
                                                      ((UISliderCustomize_UISliderStruct *)__this_02
                                                       ,0,0x2a,0,0x2b,0,0x2c,(void *)0x0);
                                            __this_03 = (FrUIText *)0x0;
                                            if (pOVar27->musicVolumeSlider !=
                                                (UISliderCustomize *)0x0) {
                                              UISliderCustomize::Create
                                                        (pOVar27->musicVolumeSlider,ui,
                                                         (UISliderCustomize_UISliderStruct *)
                                                         __this_02,(void *)0x0);
                                              UVar57 = UnitUI::GetModulePositionRect
                                                                 ((UnitUI *)(auStack_118 + 0x10),
                                                                  (int)ui,0,0,(void *)0x2a);
                                              if (pOVar27->musicVolumeSlider !=
                                                  (UISliderCustomize *)0x0) {
                                                __this_02 = (FrUIText *)0x0;
                                                rct.m_YMin = (float)extraout_s5;
                                                rct.m_XMin = (float)extraout_s4;
                                                rct.m_Width = (float)extraout_s6;
                                                rct.m_Height = extraout_s7;
                                                UISliderCustomize::SetScroller
                                                          (pOVar27->musicVolumeSlider,UVar57.m_XMin,
                                                           UVar57.m_YMin,UVar57.m_Width,
                                                           UVar57.m_Height,rct,(void *)0x0);
                                                __this_03 = pFStack_fc;
                                                if (pOVar27->musicVolumeSlider !=
                                                    (UISliderCustomize *)0x0) {
                                                  unaff_d8._0_4_ = 100.0;
                                                  auVar63._4_12_ = UVar57._4_12_;
                                                  auVar63._0_4_ = pOVar27->musicVolume;
                                                  uVar68 = FloatVectorMult(auVar63._0_8_,unaff_d8,2,
                                                                           0x20);
                                                  uVar68 = FPToFixed(uVar68,0,0,3,0x20);
                                                  uVar68 = FixedToFP(uVar68,0,0,0,0x20);
                                                  UISliderCustomize::SetSelection
                                                            (pOVar27->musicVolumeSlider,
                                                             (float)uVar68,(void *)(float)uVar68);
                                                  pUVar30 = pOVar27->stateMgr;
                                                  pUVar24 = extraout_r2_05;
                                                  if (pUVar30 != (UIStateManager *)0x0) {
                                                    pUVar24 = pUVar30->m_UIManager;
                                                  }
                                                  if (pUVar30 != (UIStateManager *)0x0 &&
                                                      pUVar24 != (UIManager *)0x0) {
                                                    pUVar31 = pOVar27->musicVolumeSlider;
                                                    func_0x00e97d5c(&fStack_60,6);
                                                    (*(code *)*puStack_5c)(fStack_60,pUVar31);
                                                    if (pOVar27->userState != (UserState *)0x0) {
                                                      UserState::GetSoundVolume
                                                                (pOVar27->userState,(void *)0x0);
                                                      pOVar27->soundVolume = extraout_r0_02;
                                                      pUVar31 = (UISliderCustomize *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar7);
                                                      UISliderCustomize::_ctor(pUVar31,(void *)0x0);
                                                      pOVar27->soundVolumeSlider = pUVar31;
                                                      __this_02 = (FrUIText *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar8);
                                                      UISliderCustomize.UISliderStruct::_ctor
                                                                ((UISliderCustomize_UISliderStruct *
                                                                 )__this_02,0,0x25,0,0x26,0,0x27,
                                                                 (void *)0x0);
                                                      __this_03 = (FrUIText *)0x0;
                                                      if (pOVar27->soundVolumeSlider !=
                                                          (UISliderCustomize *)0x0) {
                                                        UISliderCustomize::Create
                                                                  (pOVar27->soundVolumeSlider,ui,
                                                                   (UISliderCustomize_UISliderStruct
                                                                    *)__this_02,(void *)0x0);
                                                        UVar57 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)auStack_118,
                                                                            (int)ui,0,0,(void *)0x25
                                                                           );
                                                        if (pOVar27->soundVolumeSlider !=
                                                            (UISliderCustomize *)0x0) {
                                                          __this_02 = (FrUIText *)0x0;
                                                          rct_00.m_YMin = (float)extraout_s5_00;
                                                          rct_00.m_XMin = (float)extraout_s4_00;
                                                          rct_00.m_Width = (float)extraout_s6_00;
                                                          rct_00.m_Height = extraout_s7_00;
                                                          UISliderCustomize::SetScroller
                                                                    (pOVar27->soundVolumeSlider,
                                                                     UVar57.m_XMin,UVar57.m_YMin,
                                                                     UVar57.m_Width,UVar57.m_Height,
                                                                     rct_00,(void *)0x0);
                                                          __this_03 = (FrUIText *)auStack_118._12_4_
                                                          ;
                                                          if (pOVar27->soundVolumeSlider !=
                                                              (UISliderCustomize *)0x0) {
                                                            auVar64._4_12_ = UVar57._4_12_;
                                                            auVar64._0_4_ = pOVar27->soundVolume;
                                                            uVar68 = FloatVectorMult(auVar64._0_8_,
                                                                                     unaff_d8,2,0x20
                                                                                    );
                                                            uVar68 = FPToFixed(uVar68,0,0,3,0x20);
                                                            uVar68 = FixedToFP(uVar68,0,0,0,0x20);
                                                            UISliderCustomize::SetSelection
                                                                      (pOVar27->soundVolumeSlider,
                                                                       (float)uVar68,
                                                                       (void *)(float)uVar68);
                                                            pUVar30 = pOVar27->stateMgr;
                                                            pUVar24 = extraout_r2_06;
                                                            if (pUVar30 != (UIStateManager *)0x0) {
                                                              pUVar24 = pUVar30->m_UIManager;
                                                            }
                                                            __this_03 = (FrUIText *)
                                                                        auStack_118._12_4_;
                                                            if (pUVar30 != (UIStateManager *)0x0 &&
                                                                pUVar24 != (UIManager *)0x0) {
                                                              pUVar31 = pOVar27->soundVolumeSlider;
                                                              func_0x00e97d5c(&fStack_60,6);
                                                              (*(code *)*puStack_5c)
                                                                        (fStack_60,pUVar31);
                                                              __this_03 = (FrUIText *)
                                                                          PTR_DAT_0127efd4;
                                                              __this_02 = (FrUIText *)
                                                                          func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127efd4);
                                                  UISliderSwitch::_ctor
                                                            ((UISliderSwitch *)__this_02,(void *)0x0
                                                            );
                                                  pOVar27->music = (UISliderSwitch *)__this_02;
                                                  if (__this_02 != (FrUIText *)0x0) {
                                                    UISliderSwitch::Create
                                                              ((UISliderSwitch *)__this_02,ui,
                                                               (void *)0x0);
                                                    InitMusic(pOVar27,method_00);
                                                    pUVar30 = pOVar27->stateMgr;
                                                    pUVar24 = extraout_r2_07;
                                                    if (pUVar30 != (UIStateManager *)0x0) {
                                                      pUVar24 = pUVar30->m_UIManager;
                                                    }
                                                    if (pUVar30 != (UIStateManager *)0x0 &&
                                                        pUVar24 != (UIManager *)0x0) {
                                                      pUVar45 = pOVar27->music;
                                                      func_0x00e97d5c(&fStack_60,6);
                                                      (*(code *)*puStack_5c)(fStack_60,pUVar45);
                                                      __this_02 = (FrUIText *)
                                                                  func_0x00e919f4(__this_03->klass);
                                                      UISliderSwitch::_ctor
                                                                ((UISliderSwitch *)__this_02,
                                                                 (void *)0x0);
                                                      pOVar27->sound = (UISliderSwitch *)__this_02;
                                                      if (__this_02 != (FrUIText *)0x0) {
                                                        UISliderSwitch::Create
                                                                  ((UISliderSwitch *)__this_02,ui,
                                                                   (void *)0x0);
                                                        InitSound(pOVar27,method_01);
                                                        pUVar30 = pOVar27->stateMgr;
                                                        pUVar24 = extraout_r2_08;
                                                        if (pUVar30 != (UIStateManager *)0x0) {
                                                          pUVar24 = pUVar30->m_UIManager;
                                                        }
                                                        __this_03 = (FrUIText *)puVar10;
                                                        if (pUVar30 != (UIStateManager *)0x0 &&
                                                            pUVar24 != (UIManager *)0x0) {
                                                          pUVar45 = pOVar27->sound;
                                                          func_0x00e97d5c(&fStack_60,6);
                                                          (*(code *)*puStack_5c)(fStack_60,pUVar45);
                                                          __this_02 = (FrUIText *)
                                                                      func_0x00e919f4(*(undefined4 *
                                                                                       )
                                                  PTR_DAT_0127d890);
                                                  UIClickButton::_ctor
                                                            ((UIClickButton *)__this_02,(void *)0x0)
                                                  ;
                                                  pOVar27->backBtn = (UIClickButton *)__this_02;
                                                  if (__this_02 != (FrUIText *)0x0) {
                                                    UIButtonBase::AddObject
                                                              ((UIButtonBase *)__this_02,0,ui,0,
                                                               *(void **)(*(int *)(*(int *)puVar10 +
                                                                                  0x50) + 4),
                                                               (void *)0x0);
                                                    if (pOVar27->backBtn != (UIClickButton *)0x0) {
                                                      UIButtonBase::AddObject
                                                                ((UIButtonBase *)pOVar27->backBtn,1,
                                                                 ui,0,*(void **)(*(int *)(*(int *)
                                                  puVar10 + 0x50) + 8),(void *)0x0);
                                                  pUVar47 = pOVar27->backBtn;
                                                  __this_02 = (FrUIText *)0x0;
                                                  if (pUVar47 != (UIClickButton *)0x0) {
                                                    UVar57 = UIButtonBase::GetObjectRect
                                                                       ((UIButtonBase *)
                                                                        (auStack_138 + 0x10),
                                                                        (int)pUVar47,(void *)0x0);
                                                    UIClickButton::set_Rect
                                                              (pUVar47,UVar57,
                                                               (void *)auStack_138._16_4_);
                                                    pUVar29 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar6)
                                                    ;
                                                    UIImage::_ctor(pUVar29,(void *)0x0);
                                                    pOVar27->decorateImg = pUVar29;
                                                    __this_02 = (FrUIText *)0x0;
                                                    if (pUVar29 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar29,ui,0,
                                                                         *(void **)(*(int *)(*(int *
                                                  )puVar10 + 0x50) + 0x10),(void *)0x0);
                                                  __this_02 = (FrUIText *)pOVar27->decorateImg;
                                                  if (__this_02 != (FrUIText *)0x0) {
                                                    UVar57 = UIImage::GetObjectRect
                                                                       ((UIImage *)auStack_138,
                                                                        __this_02);
                                                    UIImage::set_Rect((UIImage *)__this_02,UVar57,
                                                                      (void *)auStack_138._0_4_);
                                                    pUVar30 = pOVar27->stateMgr;
                                                    pUVar24 = extraout_r2_09;
                                                    if (pUVar30 != (UIStateManager *)0x0) {
                                                      pUVar24 = pUVar30->m_UIManager;
                                                    }
                                                    if (pUVar30 != (UIStateManager *)0x0 &&
                                                        pUVar24 != (UIManager *)0x0) {
                                                      pUVar29 = pOVar27->decorateImg;
                                                      func_0x00e97d5c(&fStack_60,6);
                                                      (*(code *)*puStack_5c)(fStack_60,pUVar29);
                                                      pUVar30 = pOVar27->stateMgr;
                                                      pUVar24 = extraout_r2_10;
                                                      if (pUVar30 != (UIStateManager *)0x0) {
                                                        pUVar24 = pUVar30->m_UIManager;
                                                      }
                                                      if (pUVar30 != (UIStateManager *)0x0 &&
                                                          pUVar24 != (UIManager *)0x0) {
                                                        pUVar47 = pOVar27->backBtn;
                                                        func_0x00e97d5c(&fStack_60,6);
                                                        (*(code *)*puStack_5c)(fStack_60,pUVar47);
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
LAB_001fb5ae:
  pFVar32 = (FrFont *)func_0x00e899f0();
  uStack_170 = 0x1fb5b3;
  UStack_1e8.a = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_1d8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_1d4 = *(FrFont **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_02 = &pvStack_1c0;
  method_04 = &pvStack_1d0;
  lStack_1f0 = (ulonglong)(uint)UStack_1e8.a << 0x20;
  UStack_1e8.g = (float)pFStack_1d4;
  UStack_1e8.r = (float)pvStack_1d8;
  pvStack_1c0 = (void *)0x0;
  pvStack_1d0 = (void *)0x0;
  UStack_1e8.b = 0.0;
  pvStack_1cc = (void *)UStack_1e8.a;
  pvStack_1c8 = pvStack_1d8;
  pFStack_1c4 = pFStack_1d4;
  pvStack_1bc = (void *)UStack_1e8.a;
  pvStack_1b8 = pvStack_1d8;
  pFStack_1b4 = pFStack_1d4;
  auStack_1b0 = (undefined1  [8])unaff_d8;
  ppppfStack_174 = &pppfStack_38;
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    __this_02 = pRVar28->vUI;
  }
  if (pRVar28 != (Res2DManager *)0x0 && __this_02 != (FrUIText *)0x0) {
    if ((uint)__this_02->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((UISliderSwitch *)pFVar32[1]._cellWidth != (UISliderSwitch *)0x0) {
      __this_02 = __this_02->m_SpriteSet;
      __this_03 = (FrUIText *)0x0;
      UISliderSwitch::SetBackground
                ((UISliderSwitch *)pFVar32[1]._cellWidth,(UnitUI *)__this_02,0,0x29,(void *)0x0);
      if ((UISliderSwitch *)pFVar32[1]._cellWidth != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  ((UISliderSwitch *)pFVar32[1]._cellWidth,(UnitUI *)__this_02,0,0x28,(void *)0x0);
        __this_02 = (FrUIText *)pFVar32[1]._cellWidth;
        pvVar40 = extraout_r1_06;
        if (__this_02 != (FrUIText *)0x0) {
          pvVar40 = (void *)(__this_02->m_Color).a;
        }
        if (__this_02 != (FrUIText *)0x0 && pvVar40 != (void *)0x0) {
          __this_03 = (FrUIText *)&pvStack_200;
          UVar57 = UIImage::get_Rect((UIImage *)__this_03,pvVar40);
          pvStack_1c0 = pvStack_200;
          pvStack_1bc = pvStack_1fc;
          pvStack_1b8 = pvStack_1f8;
          pFStack_1b4 = pFStack_1f4;
          UnityEngine.Rect::get_x(UVar57,method_02);
          iVar22 = pFVar32[1]._cellWidth;
          pvVar40 = extraout_r1_07;
          if (iVar22 != 0) {
            pvVar40 = *(void **)(iVar22 + 0x54);
          }
          method_02 = extraout_r0_03;
          if (iVar22 != 0 && pvVar40 != (void *)0x0) {
            __this_03 = (FrUIText *)&pvStack_210;
            UVar57 = UIImage::get_Rect((UIImage *)__this_03,pvVar40);
            pvStack_1d0 = pvStack_210;
            pvStack_1cc = pvStack_20c;
            pvStack_1c8 = pvStack_208;
            pFStack_1c4 = pFStack_204;
            UnityEngine.Rect::get_y(UVar57,method_04);
            iVar22 = pFVar32[1]._cellWidth;
            pvVar40 = extraout_r1_08;
            if (iVar22 != 0) {
              pvVar40 = *(void **)(iVar22 + 0x54);
            }
            method_04 = extraout_r0_04;
            if (iVar22 != 0 && pvVar40 != (void *)0x0) {
              __this_03 = (FrUIText *)(auStack_228 + 8);
              UVar57 = UIImage::get_Rect((UIImage *)__this_03,pvVar40);
              UStack_1e8.b = (float)auStack_228._8_4_;
              UStack_1e8.a = (float)pvStack_21c;
              pvStack_1d8 = pvStack_218;
              pFStack_1d4 = pFStack_214;
              UnityEngine.Rect::get_width(UVar57,&UStack_1e8.b);
              iVar22 = pFVar32[1]._cellWidth;
              pvVar40 = (void *)0x0;
              if (iVar22 != 0) {
                pvVar40 = *(void **)(iVar22 + 0x54);
              }
              if (iVar22 != 0 && pvVar40 != (void *)0x0) {
                __this_03 = (FrUIText *)(auStack_240 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_05,extraout_r0_05);
                method_02 = (void **)0x0;
                UVar57 = UIImage::get_Rect((UIImage *)__this_03,pvVar40);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f8000003f800000
                                          ,2);
                lStack_1f0 = auStack_240._16_8_;
                UStack_1e8.r = (float)auStack_228._0_4_;
                UStack_1e8.g = (float)auStack_228._4_4_;
                fVar55 = UnityEngine.Rect::get_height(UVar57,&lStack_1f0);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)__this_02,fVar55,extraout_var_09._0_4_,
                           extraout_var_09._4_4_,extraout_var_09._8_4_,(void *)unaff_d8);
                __this_02 = (FrUIText *)pFVar32[1]._cellWidth;
                pvVar40 = extraout_r1_09;
                if (__this_02 != (FrUIText *)0x0) {
                  pvVar40 = (void *)(__this_02->m_Color).a;
                }
                if (__this_02 != (FrUIText *)0x0 && pvVar40 != (void *)0x0) {
                  __this_03 = (FrUIText *)0x0;
                  UVar57 = UIImage::get_Rect((UIImage *)auStack_240,pvVar40);
                  rct_01.m_XMin = UVar57.m_Height;
                  rct_01.m_YMin = (float)extraout_s4_01;
                  rct_01.m_Height = (float)extraout_s6_01;
                  rct_01.m_Width = (float)extraout_s5_01;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)__this_02,UVar57.m_XMin,UVar57.m_YMin,UVar57.m_Width,
                             rct_01,(void *)0x0);
                  iVar22 = pFVar32[1]._cellWidth;
                  pUVar33 = (UIScroller *)0x0;
                  if (iVar22 != 0) {
                    pUVar33 = *(UIScroller **)(iVar22 + 0x3c);
                  }
                  if (iVar22 != 0 && pUVar33 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar33,UVar57.m_XMin,(void *)0x3c83126f);
                    if ((UserState *)pFVar32->_texWidth != (UserState *)0x0) {
                      bVar12 = UserState::GetPlayMusic((UserState *)pFVar32->_texWidth,(void *)0x0);
                      *(bool *)&pFVar32[1]._cellxOffset = bVar12;
                      if ((UISliderSwitch *)pFVar32[1]._cellWidth != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection
                                  ((UISliderSwitch *)pFVar32[1]._cellWidth,bVar12 ^ 1,(void *)0x0);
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
  iVar22 = func_0x00e899f0();
  fStack_264 = 2.91276e-39;
  auStack_2d0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_2d0._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_2d0._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_03 = (FrUIText *)&pvStack_2b0;
  method_05 = (FrUIText *)(auStack_2d0 + 0x10);
  pFVar44 = (FrUIText *)auStack_2d0;
  auStack_2f0._16_8_ = (ulonglong)(uint)auStack_2d0._4_4_ << 0x20;
  auStack_2f0._28_4_ = auStack_2d0._12_4_;
  auStack_2f0._24_4_ = auStack_2d0._8_4_;
  pvStack_2b0 = (void *)0x0;
  auStack_2d0._16_4_ = 0.0;
  auStack_2d0._0_4_ = (void *)0x0;
  auStack_2d0._20_4_ = auStack_2d0._4_4_;
  auStack_2d0._24_4_ = auStack_2d0._8_4_;
  auStack_2d0._28_4_ = auStack_2d0._12_4_;
  pvStack_2ac = (void *)auStack_2d0._4_4_;
  pvStack_2a8 = (void *)auStack_2d0._8_4_;
  pFStack_2a4 = (FrFont *)auStack_2d0._12_4_;
  aUStack_2a0[0]._0_8_ = unaff_d8;
  aUStack_2a0[0]._8_8_ = unaff_d9;
  ppvStack_280 = method_02;
  pfStack_27c = &UStack_1e8.b;
  ppvStack_278 = method_04;
  pFStack_274 = pFVar32;
  pFStack_270 = __this_02;
  pFStack_26c = __this_03;
  pppppfStack_268 = &ppppfStack_174;
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    __this_02 = pRVar28->vUI;
  }
  if (pRVar28 != (Res2DManager *)0x0 && __this_02 != (FrUIText *)0x0) {
    if ((uint)__this_02->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar22 + 0x40) != (UISliderSwitch *)0x0) {
      __this_02 = __this_02->m_SpriteSet;
      __this_03 = (FrUIText *)0x0;
      UISliderSwitch::SetBackground
                (*(UISliderSwitch **)(iVar22 + 0x40),(UnitUI *)__this_02,0,0x24,(void *)0x0);
      if (*(UISliderSwitch **)(iVar22 + 0x40) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  (*(UISliderSwitch **)(iVar22 + 0x40),(UnitUI *)__this_02,0,0x23,(void *)0x0);
        __this_02 = *(FrUIText **)(iVar22 + 0x40);
        pvVar40 = extraout_r1_10;
        if (__this_02 != (FrUIText *)0x0) {
          pvVar40 = (void *)(__this_02->m_Color).a;
        }
        if (__this_02 != (FrUIText *)0x0 && pvVar40 != (void *)0x0) {
          __this_03 = (FrUIText *)auStack_2f0;
          UVar57 = UIImage::get_Rect((UIImage *)__this_03,pvVar40);
          pvStack_2b0 = (void *)auStack_2f0._0_4_;
          pvStack_2ac = (void *)auStack_2f0._4_4_;
          pvStack_2a8 = (void *)auStack_2f0._8_4_;
          pFStack_2a4 = (FrFont *)auStack_2f0._12_4_;
          UnityEngine.Rect::get_x(UVar57,method_03);
          iVar26 = *(int *)(iVar22 + 0x40);
          pvVar40 = extraout_r1_11;
          if (iVar26 != 0) {
            pvVar40 = *(void **)(iVar26 + 0x54);
          }
          method_03 = extraout_r0_06;
          if (iVar26 != 0 && pvVar40 != (void *)0x0) {
            __this_03 = (FrUIText *)(auStack_310 + 0x10);
            UVar57 = UIImage::get_Rect((UIImage *)__this_03,pvVar40);
            auStack_2d0._16_4_ = auStack_310._16_4_;
            auStack_2d0._20_4_ = pvStack_2fc;
            auStack_2d0._24_4_ = pvStack_2f8;
            auStack_2d0._28_4_ = pFStack_2f4;
            UnityEngine.Rect::get_y(UVar57,method_05);
            iVar26 = *(int *)(iVar22 + 0x40);
            pvVar40 = extraout_r1_12;
            if (iVar26 != 0) {
              pvVar40 = *(void **)(iVar26 + 0x54);
            }
            method_05 = extraout_r0_07;
            if (iVar26 != 0 && pvVar40 != (void *)0x0) {
              __this_03 = (FrUIText *)auStack_310;
              UVar57 = UIImage::get_Rect((UIImage *)__this_03,pvVar40);
              auStack_2d0._0_4_ = auStack_310._0_4_;
              auStack_2d0._4_4_ = auStack_310._4_4_;
              auStack_2d0._8_4_ = auStack_310._8_4_;
              auStack_2d0._12_4_ = auStack_310._12_4_;
              UnityEngine.Rect::get_width(UVar57,pFVar44);
              iVar26 = *(int *)(iVar22 + 0x40);
              pvVar40 = (void *)0x0;
              if (iVar26 != 0) {
                pvVar40 = *(void **)(iVar26 + 0x54);
              }
              if (iVar26 != 0 && pvVar40 != (void *)0x0) {
                __this_03 = (FrUIText *)(auStack_330 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_08,extraout_r0_08);
                method_03 = (FrUIText *)0x0;
                UVar57 = UIImage::get_Rect((UIImage *)__this_03,pvVar40);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0x3f8000003f800000
                                          ,2);
                auStack_2f0._16_8_ = auStack_330._16_8_;
                auStack_2f0._24_8_ = auStack_330._24_8_;
                fVar55 = UnityEngine.Rect::get_height(UVar57,auStack_2f0 + 0x10);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)__this_02,fVar55,extraout_var_10._0_4_,
                           extraout_var_10._4_4_,extraout_var_10._8_4_,(void *)unaff_d8);
                __this_02 = *(FrUIText **)(iVar22 + 0x40);
                pvVar40 = extraout_r1_13;
                if (__this_02 != (FrUIText *)0x0) {
                  pvVar40 = (void *)(__this_02->m_Color).a;
                }
                if (__this_02 != (FrUIText *)0x0 && pvVar40 != (void *)0x0) {
                  __this_03 = (FrUIText *)0x0;
                  UVar57 = UIImage::get_Rect((UIImage *)auStack_330,pvVar40);
                  rct_02.m_XMin = UVar57.m_Height;
                  rct_02.m_YMin = (float)extraout_s4_02;
                  rct_02.m_Height = (float)extraout_s6_02;
                  rct_02.m_Width = (float)extraout_s5_02;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)__this_02,UVar57.m_XMin,UVar57.m_YMin,UVar57.m_Width,
                             rct_02,(void *)0x0);
                  iVar26 = *(int *)(iVar22 + 0x40);
                  pUVar33 = (UIScroller *)0x0;
                  if (iVar26 != 0) {
                    pUVar33 = *(UIScroller **)(iVar26 + 0x3c);
                  }
                  if (iVar26 != 0 && pUVar33 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar33,UVar57.m_XMin,(void *)0x3c83126f);
                    if (*(UserState **)(iVar22 + 0xc) != (UserState *)0x0) {
                      bVar12 = UserState::GetPlaySound(*(UserState **)(iVar22 + 0xc),(void *)0x0);
                      *(bool *)(iVar22 + 0x45) = bVar12;
                      if (*(UISliderSwitch **)(iVar22 + 0x40) != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection
                                  (*(UISliderSwitch **)(iVar22 + 0x40),bVar12 ^ 1,(void *)0x0);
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
  pOVar27 = (OptionsInGameUI *)func_0x00e899f0();
  pvStack_354 = (void *)0x1fb977;
  pFVar46 = (FrUIText *)0x141e4e0;
  ppppppfStack_358 = &pppppfStack_268;
  if (cRam0141e4e0 == '\0') {
    uVar21 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar21;
    cRam0141e4e0 = '\x01';
  }
  if (pOVar27->state != 2) {
    if (pOVar27->state == 0) {
      pOVar27->state = 2;
      Create(pOVar27,(void *)0x2);
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar40 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar40 != (void *)0x0) {
    method_05 = (FrUIText *)((int)pvVar40 + 0x2c);
    method_03 = (FrUIText *)0x0;
    do {
      if ((int)*(FrUIText **)((int)pvVar40 + 0xc) <= (int)method_03) {
        return;
      }
      if (*(FrUIText **)((int)pvVar40 + 0xc) <= method_03) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pOVar27->stateMgr == (UIStateManager *)0x0) break;
      auVar5 = *(undefined1 (*) [12])&method_05[-1].m_Color.b;
      pFVar44 = (FrUIText *)method_05[-1].m_TextHeight;
      __this_03 = (FrUIText *)method_05[-1].m_zoom;
      __this_02 = (FrUIText *)method_05[-1].m_AlignStyle;
      pFVar46 = (FrUIText *)method_05[-1].m_TextWidth;
      uVar1 = method_05[-0xffffffff00000001].m_TextHeight;
      uVar2 = method_05[-0xffffffff00000001].m_TextWidth;
      uVar3 = method_05[-0xffffffff00000001].m_AlignStyle;
      uVar4 = method_05[-0xffffffff00000001].m_zoom;
      touch.tapCount = uVar4;
      touch.deltaTime = (float)uVar3;
      touch.deltaPosition.y = (float)uVar2;
      touch.deltaPosition.x = (float)uVar1;
      pvVar41 = method_05->klass;
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pOVar27->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar12) {
        pUVar30 = pOVar27->stateMgr;
        pUVar24 = (UIManager *)0x0;
        if (pUVar30 != (UIStateManager *)0x0) {
          pUVar24 = pUVar30->m_UIManager;
        }
        if (pUVar30 == (UIStateManager *)0x0 || pUVar24 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar41;
        touch._0_12_ = auVar5;
        UIManager::HandleInput(pUVar24,touch,(void *)0x0);
      }
      method_05 = (FrUIText *)&method_05->m_Visible;
      method_03 = (FrUIText *)((int)&method_03->klass + 1);
    } while( true );
  }
  uVar68 = func_0x00e899f0();
  iVar26 = (int)((ulonglong)uVar68 >> 0x20);
  iVar22 = (int)uVar68;
  uStack_3a4 = HandleEvent + 1;
  auVar65._8_8_ = extraout_var_11._4_8_;
  auVar65._4_4_ = extraout_r3_02;
  auVar65._0_4_ = extraout_r3_02;
  pFStack_3b4 = pFVar46;
  pFStack_3b0 = __this_02;
  pFStack_3ac = __this_03;
  pFStack_3a8 = (FrUIText *)&ppppppfStack_358;
  if (iVar26 == *(int *)(iVar22 + 0x40)) {
    *(bool *)(iVar22 + 0x45) = extraout_r3_02 == 0.0;
    pFVar52 = *(FrUIText **)(iVar22 + 0xc);
    if (pFVar52 != (FrUIText *)0x0) {
      uStack_3a4 = HandleEvent + 1;
      pFVar48 = (FrUIText *)&pFStack_3a8;
      ppFVar49 = &pFStack_3ac;
      *(bool *)((int)&pFVar52->m_AlignStyle + 1) = extraout_r3_02 == 0.0;
      pFStack_3ac = pFVar46;
      pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (!bVar12) {
        return;
      }
      pFVar46 = (FrUIText *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pFVar46 == (FrUIText *)0x0) {
        pFVar53 = (FrUIText *)0x167c13;
        pFVar34 = (FrUIText *)func_0x00e899f0();
        uVar54 = extraout_r1_00;
code_r0x00167c14:
        ppFVar49[-1] = pFVar53;
        pFVar53 = (FrUIText *)(ppFVar49 + -2);
        pFVar53->klass = pFVar48;
        ppFVar49[-3] = pFVar52;
        *(undefined1 *)&pFVar34->m_AlignStyle = uVar54;
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar19 != (AudioManager *)0x0) {
          uVar54 = (char)pFVar34->m_AlignStyle == '\0';
          pFVar46 = ppFVar49[-3];
          pFVar34 = pFVar53->klass;
          pFVar52 = ppFVar49[-1];
          goto AudioManager_SetMusicMute;
        }
        uVar68 = func_0x00e899f0();
        pFVar46 = (FrUIText *)((ulonglong)uVar68 >> 0x20);
        ppFVar49[-4] = (FrUIText *)0x167c5f;
        pFVar52 = (FrUIText *)(ppFVar49 + -5);
        pFVar52->klass = pFVar53;
        ppFVar51 = ppFVar49 + -6;
        *ppFVar51 = pFVar34;
        *(FrUIText **)((int)uVar68 + 0x6c) = pFVar46;
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        uVar68 = CONCAT44(pFVar46,pAVar19);
        if (pAVar19 != (AudioManager *)0x0) {
          pFVar46 = *ppFVar51;
          pFVar34 = pFVar52->klass;
          pFVar52 = ppFVar49[-4];
          ppFVar50 = ppFVar49 + -3;
          goto AudioManager_SetSoundVolume;
        }
        uVar68 = func_0x00e899f0();
        pFVar34 = (FrUIText *)((ulonglong)uVar68 >> 0x20);
        ppFVar49[-7] = (FrUIText *)0x167c9f;
        pFVar48 = (FrUIText *)(ppFVar49 + -8);
        pFVar48->klass = pFVar52;
        ppFVar49[-9] = pFVar46;
        *(FrUIText **)((int)uVar68 + 0x68) = pFVar34;
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar19 == (AudioManager *)0x0) {
          uVar68 = func_0x00e899f0();
          iVar26 = (int)((ulonglong)uVar68 >> 0x20);
          iVar22 = (int)uVar68;
          ppFVar49[-10] = (FrUIText *)0x167cdf;
          ppFVar49[-0xb] = pFVar48;
          ppFVar49[-0xc] = __this_03;
          ppFVar49[-0xd] = __this_02;
          ppFVar49[-0xe] = pFVar34;
          ppFVar49[-0xf] = method_05;
          ppFVar49[-0x10] = pFVar44;
          ppFVar49[-0x11] = method_03;
          puVar43 = (undefined8 *)((uint)(ppFVar49 + -0x21) & 0xfffffff0);
          *puVar43 = unaff_d8;
          puVar43[1] = unaff_d9;
          puVar43[2] = unaff_d10;
          puVar43[3] = unaff_d11;
          puVar43[4] = unaff_d12;
          puVar43[5] = unaff_d13;
          puVar43[6] = unaff_d14;
          puVar43[7] = unaff_d15;
          cVar11 = cRam0141da00;
          *(undefined **)((int)puVar43 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar43 + -3) = &UNK_0125a59c;
          *(FrUIText ***)((int)puVar43 - 0x14) = ppFVar49 + -0xb;
          *(undefined8 **)((int)puVar43 - 0xc) = puVar43 + -10;
          *(undefined **)(puVar43 + -2) = &UNK_00167e1d;
          __Unwind_SjLj_Register((int)puVar43 - 0x34);
          if (cVar11 == '\0') {
            *(undefined4 *)(puVar43 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0xd6);
            *(undefined4 *)PTR_DAT_0127cb44 = uVar21;
            *(undefined4 *)(puVar43 + -6) = 0xffffffff;
            uVar21 = func_0x00e8f1d0(0x3a4);
            *(undefined4 *)PTR_DAT_0127e69c = uVar21;
            cRam0141da00 = '\x01';
          }
          *(undefined4 *)(puVar43 + -7) = *(undefined4 *)(iVar22 + 0xa8);
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar43 + -7),(void *)0x0);
          iVar20 = *(int *)PTR_DAT_0127cb44;
          if ((*(byte *)(iVar20 + 0xad) & 1) == 0) {
            *(int *)((int)puVar43 - 0x3c) = iVar22;
          }
          else {
            iVar39 = *(int *)(iVar20 + 0x60);
            *(undefined **)(puVar43 + -8) = PTR_DAT_0127cb44;
            *(int *)((int)puVar43 - 0x3c) = iVar22;
            if (iVar39 == 0) {
              *(int *)((int)puVar43 - 0x44) = iVar26;
              *(undefined4 *)(puVar43 + -6) = 1;
              func_0x00e97f1c();
              iVar26 = *(int *)((int)puVar43 - 0x44);
              iVar20 = **(int **)(puVar43 + -8);
            }
          }
          iVar22 = *(int *)(*(int *)(iVar20 + 0x50) + 0x80);
          *(undefined4 *)(puVar43 + -6) = 2;
          iVar22 = UnityEngine.Mathf::Min((void *)0x0,iVar22,iVar26,(void *)0x0);
          pSVar35 = *(System_String **)PTR_DAT_0127e69c;
          *(undefined4 *)(puVar43 + -6) = 3;
          pSVar35 = AntiCracking::CryptBufferStr((void *)0x0,iVar22,pSVar35,(void *)0x0);
          *(System_String **)(*(int *)((int)puVar43 - 0x3c) + 0x38) = pSVar35;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar43 + -7),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar43 - 0x34);
          return;
        }
        pFVar53 = ppFVar49[-9];
        pFVar46 = pFVar48->klass;
        pFVar52 = ppFVar49[-7];
      }
      else {
        bStackY_440 = *(char *)((int)&pFVar52->m_AlignStyle + 1) == '\0';
        pFStack_3b4 = pFStack_3ac;
        puStackY_40c = (undefined1 *)&pUStackY_470;
        ppFVar49 = (FrUIText **)&pUStackY_470;
        pFVar34 = (FrUIText *)(uint)bRam0141c444;
        puStackY_41c = PTR____gxx_personality_sj0_0127c070;
        puStackY_418 = &UNK_01257d78;
        puStackY_410 = &UNK_00066e55;
        pFStackY_414 = pFVar48;
        UStackY_400._0_8_ = unaff_d8;
        UStackY_400._8_8_ = unaff_d9;
        pFStack_3bc = pFVar44;
        pFStack_3b8 = method_05;
        pFStack_3b0 = __this_02;
        pFStack_3ac = __this_03;
        func_0x00e0bfbc(auStackY_434);
        __this_03 = pFVar34;
        if (pFVar34 == (FrUIText *)0x0) {
          __this_03 = (FrUIText *)0xffffffff;
          pFStackY_430 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
          pFStackY_430 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar21;
          pFStackY_430 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar21;
          pFStackY_430 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
          pFStackY_430 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar21;
          pFStackY_430 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar21;
          pFStackY_430 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar21;
          pFStackY_430 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
          pFStackY_430 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
          bRam0141c444 = 1;
        }
        __this_02 = (FrUIText *)0xffffffff;
        *(bool *)&(pFVar46->m_Rect).m_XMin = bStackY_440;
        pFStackY_430 = (FrUIText *)0xffffffff;
        pSStackY_43c = (System_Collections_ArrayList *)
                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
        pFStackY_430 = (FrUIText *)0xffffffff;
        System.Collections.ArrayList::_ctor(pSStackY_43c,(void *)0x0);
        pFStackY_430 = (FrUIText *)0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pFVar46,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          pFStackY_430 = (FrUIText *)0xffffffff;
          func_0x00e97d5c(&uStackY_448,4);
          pFStackY_430 = (FrUIText *)0xffffffff;
          iStackY_438 = (*(code *)*puStackY_444)(uStackY_448);
          if (iStackY_438 == 0) {
            pFStackY_430 = (FrUIText *)0xc;
            uVar68 = func_0x00e899f0();
          }
          else {
            __this_03 = (FrUIText *)0xd;
            uVar68 = CONCAT44(PTR_DAT_0127c754,&uStackY_450);
            puStackY_464 = (undefined4 *)PTR_DAT_0127c754;
            puStackY_468 = (undefined4 *)PTR_DAT_0127ccbc;
            puStackY_46c = (undefined4 *)PTR_DAT_0127cf5c;
          }
          while( true ) {
            pFStackY_430 = __this_03;
            func_0x00e97d9c((int)uVar68,1,*(undefined4 *)((ulonglong)uVar68 >> 0x20),iStackY_438);
            pFStackY_430 = (FrUIText *)0xe;
            iVar22 = (*(code *)*puStackY_44c)(uStackY_450);
            pFVar46 = (FrUIText *)PTR_DAT_0127c314;
            if (iVar22 == 0) break;
            pFStackY_430 = (FrUIText *)0x1;
            func_0x00e97d9c(&uStackY_460,0,*puStackY_464,iStackY_438);
            pFStackY_430 = (FrUIText *)0x2;
            uVar21 = (*(code *)*puStackY_45c)(uStackY_460);
            pFStackY_430 = (FrUIText *)0x3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStackY_468);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              pFStackY_430 = (FrUIText *)0x4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_01;
            }
            pFStackY_430 = (FrUIText *)0x5;
            pUStackY_470 = (UnityEngine_GameObject *)pUVar18;
            pSVar35 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar35 == (System_String *)0x0) {
              pFStackY_430 = (FrUIText *)0x6;
              pSVar35 = (System_String *)func_0x00e899f0();
            }
            pFStackY_430 = (FrUIText *)0x7;
            bVar12 = System.String::StartsWith(pSVar35,(System_String *)*puStackY_46c,(void *)0x0);
            uVar68 = CONCAT44(puStackY_464,&uStackY_450);
            __this_03 = (FrUIText *)0xd;
            if (bVar12) {
              pFStackY_430 = (FrUIText *)0x8;
              pUStackY_470 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUStackY_470,(void *)0x0);
              if (pSStackY_43c == (System_Collections_ArrayList *)0x0) {
                pFStackY_430 = (FrUIText *)0x9;
                func_0x00e899f0();
              }
              pFStackY_430 = (FrUIText *)0xa;
              func_0x00e97d5c(&uStackY_458,0x1e,pSStackY_43c);
              pFStackY_430 = (FrUIText *)0xb;
              (*(code *)*puStackY_454)(uStackY_458,pUStackY_470);
              __this_03 = (FrUIText *)0xd;
              uVar68 = CONCAT44(puStackY_464,&uStackY_450);
            }
          }
          method_03 = (FrUIText *)0x0;
          __this_02 = (FrUIText *)0x71;
          __this_03 = (FrUIText *)0xffffffff;
          pFStackY_430 = (FrUIText *)0xffffffff;
          iVar22 = func_0x00e91ac4(iStackY_438,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar22 != 0) {
            pFStackY_430 = (FrUIText *)0xffffffff;
            func_0x00e97d9c(&uStackY_448,0,pFVar46->klass);
            pFStackY_430 = (FrUIText *)0xffffffff;
            (*(code *)*puStackY_444)(uStackY_448);
          }
          if (pSStackY_43c != (System_Collections_ArrayList *)0x0) {
            pFVar46 = (FrUIText *)0xffffffff;
            pFStackY_430 = (FrUIText *)0xffffffff;
            func_0x00e97d5c(&uStackY_448,0x17,pSStackY_43c);
            pFStackY_430 = (FrUIText *)0xffffffff;
            puStackY_464 = (undefined4 *)(*(code *)*puStackY_444)(uStackY_448);
            pFVar44 = (FrUIText *)PTR_DAT_0127c9a8;
            method_05 = (FrUIText *)PTR_DAT_0127c9a4;
            method_03 = (FrUIText *)PTR_DAT_0127c388;
            if (0 < (int)puStackY_464) {
              __this_02 = (FrUIText *)0x0;
              puStackY_468 = (undefined4 *)PTR_DAT_0127c750;
              do {
                pFStackY_430 = (FrUIText *)0xffffffff;
                func_0x00e97d5c(&uStackY_448,0x15,pSStackY_43c);
                pFStackY_430 = (FrUIText *)0xffffffff;
                uVar21 = (*(code *)*puStackY_444)(uStackY_448,__this_02);
                pFStackY_430 = (FrUIText *)0xffffffff;
                __this_03 = (FrUIText *)func_0x00065ed8(uVar21,*puStackY_468);
                if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                  pFStackY_430 = (FrUIText *)0xffffffff;
                  func_0x00e97f1c();
                }
                pFStackY_430 = (FrUIText *)0xffffffff;
                pSVar16 = System.Type::GetTypeFromHandle
                                    ((void *)0x0,(System_RuntimeTypeHandle)method_05->klass,
                                     (void *)0x0);
                if (__this_03 == (FrUIText *)0x0) goto LAB_00066fce;
                pFStackY_430 = (FrUIText *)0xffffffff;
                pUVar17 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)__this_03,pSVar16,(void *)0x0);
                if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != pFVar44->klass)
                    ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                pFStackY_430 = (FrUIText *)0xffffffff;
                UnityEngine.AudioSource::set_mute
                          ((UnityEngine_AudioSource *)pUVar17,bStackY_440,(void *)0x0);
                __this_02 = (FrUIText *)((int)&__this_02->klass + 1);
              } while ((int)__this_02 < (int)puStackY_464);
            }
            func_0x00e0bfa4(auStackY_434);
            return;
          }
LAB_00066fce:
          pFStackY_430 = (FrUIText *)0xffffffff;
          func_0x00e899f0();
        }
        pFStackY_430 = __this_02;
        func_0x00e899f0();
        pFStackY_430 = (FrUIText *)0xffffffff;
        func_0x00047c54(method_03);
        pFStackY_430 = (FrUIText *)0xffffffff;
        pFVar52 = (FrUIText *)0x66ff5;
        func_0x00e0bfa0();
        pAVar19 = (AudioManager *)((int)__this_02 >> 5);
        pFVar34 = (FrUIText *)(extraout_r3 << 4);
        uVar54 = extraout_r1;
AudioManager_SetMusicMute:
        *(FrUIText **)((int)ppFVar49 + -4) = pFVar52;
        *(FrUIText **)((int)ppFVar49 + -8) = pFVar34;
        *(FrUIText **)((int)ppFVar49 + -0xc) = __this_03;
        *(FrUIText **)((int)ppFVar49 + -0x10) = __this_02;
        *(FrUIText **)((int)ppFVar49 + -0x14) = pFVar46;
        *(FrUIText **)((int)ppFVar49 + -0x18) = method_05;
        *(FrUIText **)((int)ppFVar49 + -0x1c) = pFVar44;
        *(FrUIText **)((int)ppFVar49 + -0x20) = method_03;
        puVar43 = (undefined8 *)((uint)((int)ppFVar49 + -0x60) & 0xfffffff0);
        *puVar43 = unaff_d8;
        puVar43[1] = unaff_d9;
        puVar43[2] = unaff_d10;
        puVar43[3] = unaff_d11;
        puVar43[4] = unaff_d12;
        puVar43[5] = unaff_d13;
        puVar43[6] = unaff_d14;
        puVar43[7] = unaff_d15;
        ppFVar50 = (FrUIText **)(puVar43 + -0xe);
        *(undefined1 *)(puVar43 + -8) = uVar54;
        __this_03 = (FrUIText *)(uint)bRam0141c448;
        *(undefined **)((int)puVar43 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar43 + -3) = &UNK_01257da0;
        *(undefined1 **)((int)puVar43 - 0x14) = (undefined1 *)((int)ppFVar49 + -8);
        *(undefined8 **)((int)puVar43 - 0xc) = puVar43 + -0xe;
        *(undefined **)(puVar43 + -2) = &UNK_000672a9;
        func_0x00e0bfbc((int)puVar43 - 0x34);
        if (__this_03 == (FrUIText *)0x0) {
          __this_03 = (FrUIText *)0xffffffff;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x126);
          *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x128);
          *(undefined4 *)PTR_DAT_0127cf60 = uVar21;
          bRam0141c448 = 1;
        }
        __this_02 = (FrUIText *)0xffffffff;
        pAVar19->bMuteMusic = *(bool *)(puVar43 + -8);
        uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        uVar21 = func_0x00e919f4(uVar21);
        *(undefined4 *)((int)puVar43 - 0x3c) = uVar21;
        pSVar13 = *(System_Collections_ArrayList **)((int)puVar43 - 0x3c);
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar19,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar43 + -9,4);
          pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x44);
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = (*pcVar42)(*(undefined4 *)(puVar43 + -9));
          *(undefined4 *)(puVar43 + -7) = uVar21;
          if (*(int *)(puVar43 + -7) == 0) {
            *(undefined4 *)(puVar43 + -6) = 0xc;
            uVar68 = func_0x00e899f0();
          }
          else {
            __this_03 = (FrUIText *)0xd;
            uVar68 = CONCAT44(PTR_DAT_0127c754,puVar43 + -10);
            *(undefined **)((int)puVar43 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar43 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar43 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar21 = *(undefined4 *)((ulonglong)uVar68 >> 0x20);
            *(FrUIText **)(puVar43 + -6) = __this_03;
            func_0x00e97d9c((int)uVar68,1,uVar21,*(undefined4 *)(puVar43 + -7));
            pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x4c);
            *(undefined4 *)(puVar43 + -6) = 0xe;
            iVar22 = (*pcVar42)(*(undefined4 *)(puVar43 + -10));
            puVar6 = PTR_DAT_0127c314;
            if (iVar22 == 0) break;
            uVar21 = **(undefined4 **)((int)puVar43 - 100);
            *(undefined4 *)(puVar43 + -6) = 1;
            func_0x00e97d9c(puVar43 + -0xc,0,uVar21,*(undefined4 *)(puVar43 + -7));
            pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x5c);
            *(undefined4 *)(puVar43 + -6) = 2;
            uVar21 = (*pcVar42)(*(undefined4 *)(puVar43 + -0xc));
            uVar37 = **(undefined4 **)(puVar43 + -0xd);
            *(undefined4 *)(puVar43 + -6) = 3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar37);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar43 + -6) = 4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_02;
            }
            *(undefined4 *)(puVar43 + -6) = 5;
            *(UnityEngine_Object **)(puVar43 + -0xe) = pUVar18;
            pSVar35 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar35 == (System_String *)0x0) {
              *(undefined4 *)(puVar43 + -6) = 6;
              pSVar35 = (System_String *)func_0x00e899f0();
            }
            pSVar38 = (System_String *)**(undefined4 **)((int)puVar43 - 0x6c);
            *(undefined4 *)(puVar43 + -6) = 7;
            bVar12 = System.String::StartsWith(pSVar35,pSVar38,(void *)0x0);
            uVar68 = CONCAT44(*(undefined4 *)((int)puVar43 - 100),puVar43 + -10);
            __this_03 = (FrUIText *)0xd;
            if (bVar12) {
              *(undefined4 *)(puVar43 + -6) = 8;
              pUVar15 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar43 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar43 + -0xe) = pUVar15;
              if (*(int *)((int)puVar43 - 0x3c) == 0) {
                *(undefined4 *)(puVar43 + -6) = 9;
                func_0x00e899f0();
              }
              uVar21 = *(undefined4 *)((int)puVar43 - 0x3c);
              *(undefined4 *)(puVar43 + -6) = 10;
              func_0x00e97d5c(puVar43 + -0xb,0x1e,uVar21);
              pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x54);
              *(undefined4 *)(puVar43 + -6) = 0xb;
              (*pcVar42)(*(undefined4 *)(puVar43 + -0xb),*(undefined4 *)(puVar43 + -0xe));
              __this_03 = (FrUIText *)0xd;
              uVar68 = CONCAT44(*(undefined4 *)((int)puVar43 - 100),puVar43 + -10);
            }
          }
          method_03 = (FrUIText *)0x0;
          __this_03 = (FrUIText *)0xffffffff;
          uVar21 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          iVar22 = func_0x00e91ac4(*(undefined4 *)(puVar43 + -7),uVar21);
          if (iVar22 != 0) {
            uVar21 = *(undefined4 *)puVar6;
            *(undefined4 *)(puVar43 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar43 + -9,0,uVar21);
            pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x44);
            *(undefined4 *)(puVar43 + -6) = 0xffffffff;
            (*pcVar42)(*(undefined4 *)(puVar43 + -9));
          }
          pSVar35 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          pUVar15 = UnityEngine.GameObject::Find((void *)0x0,pSVar35,(void *)0x0);
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar12) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar43 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            __this_02 = (FrUIText *)0xffffffff;
            SVar36.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar43 + -6) = 0xffffffff;
            pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar36,(void *)0x0);
            if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
            *(undefined4 *)(puVar43 + -6) = 0xffffffff;
            pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
            if (((pUVar17 != (UnityEngine_Component *)0x0) &&
                (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar17 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar43 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar17,*(bool *)(puVar43 + -8),(void *)0x0);
              goto LAB_000673d8;
            }
          }
          else {
LAB_000673d8:
            __this_02 = (FrUIText *)0xffffffff;
            if (*(int *)((int)puVar43 - 0x3c) != 0) {
              uVar21 = *(undefined4 *)((int)puVar43 - 0x3c);
              *(undefined4 *)(puVar43 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar43 + -9,0x17,uVar21);
              pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x44);
              *(undefined4 *)(puVar43 + -6) = 0xffffffff;
              iVar22 = (*pcVar42)(*(undefined4 *)(puVar43 + -9));
              *(int *)((int)puVar43 - 100) = iVar22;
              if (0 < iVar22) {
                __this_02 = (FrUIText *)0x0;
                *(undefined **)(puVar43 + -0xd) = PTR_DAT_0127c750;
                pFVar44 = (FrUIText *)PTR_DAT_0127c9a8;
                method_05 = (FrUIText *)PTR_DAT_0127c9a4;
                method_03 = (FrUIText *)PTR_DAT_0127c388;
                do {
                  uVar21 = *(undefined4 *)((int)puVar43 - 0x3c);
                  *(undefined4 *)(puVar43 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar43 + -9,0x15,uVar21);
                  pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x44);
                  *(undefined4 *)(puVar43 + -6) = 0xffffffff;
                  uVar21 = (*pcVar42)(*(undefined4 *)(puVar43 + -9),__this_02);
                  uVar37 = **(undefined4 **)(puVar43 + -0xd);
                  *(undefined4 *)(puVar43 + -6) = 0xffffffff;
                  __this_03 = (FrUIText *)func_0x00065ed8(uVar21,uVar37);
                  if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                    *(undefined4 *)(puVar43 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar36.value = method_05->klass;
                  *(undefined4 *)(puVar43 + -6) = 0xffffffff;
                  pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar36,(void *)0x0);
                  if (__this_03 == (FrUIText *)0x0) goto LAB_000674d8;
                  *(undefined4 *)(puVar43 + -6) = 0xffffffff;
                  pUVar17 = UnityEngine.GameObject::GetComponent
                                      ((UnityEngine_GameObject *)__this_03,pSVar16,(void *)0x0);
                  if (((pUVar17 == (UnityEngine_Component *)0x0) ||
                      (pUVar17->klass != pFVar44->klass)) ||
                     (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                  *(undefined4 *)(puVar43 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar17,*(bool *)(puVar43 + -8),(void *)0x0)
                  ;
                  __this_02 = (FrUIText *)((int)&__this_02->klass + 1);
                } while ((int)__this_02 < *(int *)((int)puVar43 - 100));
              }
              func_0x00e0bfa4((int)puVar43 - 0x34);
              return;
            }
          }
LAB_000674d8:
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
LAB_000674e2:
        *(FrUIText **)(puVar43 + -6) = __this_02;
        func_0x00e899f0();
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        func_0x00047c54(method_03);
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        pFVar52 = (FrUIText *)0x674ff;
        uVar68 = func_0x00e0bfa0();
        pFVar46 = (FrUIText *)(extraout_r2 >> 0x15);
        pFVar34 = (FrUIText *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
        pFVar53 = (FrUIText *)uVar68;
        ppFVar50[-1] = pFVar52;
        ppFVar50[-2] = pFVar34;
        ppFVar50[-3] = __this_03;
        ppFVar50[-4] = __this_02;
        ppFVar50[-5] = pFVar46;
        ppFVar50[-6] = method_05;
        ppFVar50[-7] = pFVar44;
        ppFVar50[-8] = method_03;
        puVar43 = (undefined8 *)((uint)(ppFVar50 + -0x18) & 0xfffffff0);
        *puVar43 = unaff_d8;
        puVar43[1] = unaff_d9;
        puVar43[2] = unaff_d10;
        puVar43[3] = unaff_d11;
        puVar43[4] = unaff_d12;
        puVar43[5] = unaff_d13;
        puVar43[6] = unaff_d14;
        puVar43[7] = unaff_d15;
        ppFVar51 = (FrUIText **)(puVar43 + -0xe);
        *(int *)(puVar43 + -8) = (int)((ulonglong)uVar68 >> 0x20);
        __this_03 = (FrUIText *)(uint)bRam0141c44c;
        *(undefined **)((int)puVar43 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar43 + -3) = &UNK_01257dc8;
        *(FrUIText ***)((int)puVar43 - 0x14) = ppFVar50 + -2;
        *(undefined8 **)((int)puVar43 - 0xc) = puVar43 + -0xe;
        *(undefined **)(puVar43 + -2) = &UNK_00067799;
        func_0x00e0bfbc((int)puVar43 - 0x34);
        if (__this_03 == (FrUIText *)0x0) {
          __this_03 = (FrUIText *)0xffffffff;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
          bRam0141c44c = 1;
        }
        __this_02 = (FrUIText *)0xffffffff;
        (pFVar53->m_Rect).m_YMin = *(float *)(puVar43 + -8);
        uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        uVar21 = func_0x00e919f4(uVar21);
        *(undefined4 *)((int)puVar43 - 0x3c) = uVar21;
        pSVar13 = *(System_Collections_ArrayList **)((int)puVar43 - 0x3c);
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pFVar53,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar43 + -9,4);
          pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x44);
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          uVar21 = (*pcVar42)(*(undefined4 *)(puVar43 + -9));
          *(undefined4 *)(puVar43 + -7) = uVar21;
          if (*(int *)(puVar43 + -7) == 0) {
            *(undefined4 *)(puVar43 + -6) = 0xc;
            uVar68 = func_0x00e899f0();
          }
          else {
            __this_03 = (FrUIText *)0xd;
            uVar68 = CONCAT44(PTR_DAT_0127c754,puVar43 + -10);
            *(undefined **)((int)puVar43 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar43 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar43 - 0x6c) = PTR_DAT_0127cf5c;
          }
          while( true ) {
            uVar21 = *(undefined4 *)((ulonglong)uVar68 >> 0x20);
            *(FrUIText **)(puVar43 + -6) = __this_03;
            func_0x00e97d9c((int)uVar68,1,uVar21,*(undefined4 *)(puVar43 + -7));
            pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x4c);
            *(undefined4 *)(puVar43 + -6) = 0xe;
            iVar22 = (*pcVar42)(*(undefined4 *)(puVar43 + -10));
            pFVar53 = (FrUIText *)PTR_DAT_0127c314;
            if (iVar22 == 0) break;
            uVar21 = **(undefined4 **)((int)puVar43 - 100);
            *(undefined4 *)(puVar43 + -6) = 1;
            func_0x00e97d9c(puVar43 + -0xc,0,uVar21,*(undefined4 *)(puVar43 + -7));
            pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x5c);
            *(undefined4 *)(puVar43 + -6) = 2;
            uVar21 = (*pcVar42)(*(undefined4 *)(puVar43 + -0xc));
            uVar37 = **(undefined4 **)(puVar43 + -0xd);
            *(undefined4 *)(puVar43 + -6) = 3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar37);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar43 + -6) = 4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_03;
            }
            *(undefined4 *)(puVar43 + -6) = 5;
            *(UnityEngine_Object **)(puVar43 + -0xe) = pUVar18;
            pSVar35 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar35 == (System_String *)0x0) {
              *(undefined4 *)(puVar43 + -6) = 6;
              pSVar35 = (System_String *)func_0x00e899f0();
            }
            pSVar38 = (System_String *)**(undefined4 **)((int)puVar43 - 0x6c);
            *(undefined4 *)(puVar43 + -6) = 7;
            bVar12 = System.String::StartsWith(pSVar35,pSVar38,(void *)0x0);
            uVar68 = CONCAT44(*(undefined4 *)((int)puVar43 - 100),puVar43 + -10);
            __this_03 = (FrUIText *)0xd;
            if (bVar12) {
              *(undefined4 *)(puVar43 + -6) = 8;
              pUVar15 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar43 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar43 + -0xe) = pUVar15;
              if (*(int *)((int)puVar43 - 0x3c) == 0) {
                *(undefined4 *)(puVar43 + -6) = 9;
                func_0x00e899f0();
              }
              uVar21 = *(undefined4 *)((int)puVar43 - 0x3c);
              *(undefined4 *)(puVar43 + -6) = 10;
              func_0x00e97d5c(puVar43 + -0xb,0x1e,uVar21);
              pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x54);
              *(undefined4 *)(puVar43 + -6) = 0xb;
              (*pcVar42)(*(undefined4 *)(puVar43 + -0xb),*(undefined4 *)(puVar43 + -0xe));
              __this_03 = (FrUIText *)0xd;
              uVar68 = CONCAT44(*(undefined4 *)((int)puVar43 - 100),puVar43 + -10);
            }
          }
          method_03 = (FrUIText *)0x0;
          __this_02 = (FrUIText *)0x71;
          __this_03 = (FrUIText *)0xffffffff;
          uVar21 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          iVar22 = func_0x00e91ac4(*(undefined4 *)(puVar43 + -7),uVar21);
          if (iVar22 != 0) {
            uVar21 = pFVar53->klass;
            *(undefined4 *)(puVar43 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar43 + -9,0,uVar21);
            pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x44);
            *(undefined4 *)(puVar43 + -6) = 0xffffffff;
            (*pcVar42)(*(undefined4 *)(puVar43 + -9));
          }
          if (*(int *)((int)puVar43 - 0x3c) != 0) {
            uVar21 = *(undefined4 *)((int)puVar43 - 0x3c);
            pFVar53 = (FrUIText *)0xffffffff;
            *(undefined4 *)(puVar43 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar43 + -9,0x17,uVar21);
            pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x44);
            *(undefined4 *)(puVar43 + -6) = 0xffffffff;
            iVar22 = (*pcVar42)(*(undefined4 *)(puVar43 + -9));
            *(int *)((int)puVar43 - 100) = iVar22;
            if (0 < iVar22) {
              __this_02 = (FrUIText *)0x0;
              *(undefined **)(puVar43 + -0xd) = PTR_DAT_0127c750;
              pFVar44 = (FrUIText *)PTR_DAT_0127c9a8;
              method_05 = (FrUIText *)PTR_DAT_0127c9a4;
              method_03 = (FrUIText *)PTR_DAT_0127c388;
              do {
                uVar21 = *(undefined4 *)((int)puVar43 - 0x3c);
                *(undefined4 *)(puVar43 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar43 + -9,0x15,uVar21);
                pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x44);
                *(undefined4 *)(puVar43 + -6) = 0xffffffff;
                uVar21 = (*pcVar42)(*(undefined4 *)(puVar43 + -9),__this_02);
                uVar37 = **(undefined4 **)(puVar43 + -0xd);
                *(undefined4 *)(puVar43 + -6) = 0xffffffff;
                __this_03 = (FrUIText *)func_0x00065ed8(uVar21,uVar37);
                if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                  *(undefined4 *)(puVar43 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                SVar36.value = method_05->klass;
                *(undefined4 *)(puVar43 + -6) = 0xffffffff;
                pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar36,(void *)0x0);
                if (__this_03 == (FrUIText *)0x0) goto LAB_00067916;
                *(undefined4 *)(puVar43 + -6) = 0xffffffff;
                pUVar17 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)__this_03,pSVar16,(void *)0x0);
                if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != pFVar44->klass)
                    ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                *(undefined4 *)(puVar43 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar43 + -8),
                           (void *)*(float *)(puVar43 + -8));
                __this_02 = (FrUIText *)((int)&__this_02->klass + 1);
              } while ((int)__this_02 < *(int *)((int)puVar43 - 100));
            }
            func_0x00e0bfa4((int)puVar43 - 0x34);
            return;
          }
LAB_00067916:
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        *(FrUIText **)(puVar43 + -6) = __this_02;
        func_0x00e899f0();
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        func_0x00047c54(method_03);
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        pFVar52 = (FrUIText *)0x6793d;
        func_0x00e0bfa0();
        pFVar46 = (FrUIText *)(extraout_r3_01 << 4);
        pAVar19 = (AudioManager *)((int)extraout_r1_04 << 9);
        pFVar34 = extraout_r1_04;
      }
      ppFVar51[-1] = pFVar52;
      ppFVar51[-2] = pFVar46;
      ppFVar51[-3] = __this_03;
      ppFVar51[-4] = __this_02;
      ppFVar51[-5] = pFVar53;
      ppFVar51[-6] = method_05;
      ppFVar51[-7] = pFVar44;
      ppFVar51[-8] = method_03;
      puVar43 = (undefined8 *)((uint)(ppFVar51 + -0x18) & 0xfffffff0);
      *puVar43 = unaff_d8;
      puVar43[1] = unaff_d9;
      puVar43[2] = unaff_d10;
      puVar43[3] = unaff_d11;
      puVar43[4] = unaff_d12;
      puVar43[5] = unaff_d13;
      puVar43[6] = unaff_d14;
      puVar43[7] = unaff_d15;
      *(FrUIText **)(puVar43 + -8) = pFVar34;
      uVar23 = (uint)bRam0141c450;
      *(undefined **)((int)puVar43 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
      *(undefined **)(puVar43 + -3) = &UNK_01257df0;
      *(FrUIText ***)((int)puVar43 - 0x14) = ppFVar51 + -2;
      *(undefined8 **)((int)puVar43 - 0xc) = puVar43 + -0xe;
      *(undefined **)(puVar43 + -2) = &UNK_00067bed;
      func_0x00e0bfbc((int)puVar43 - 0x34);
      if (uVar23 == 0) {
        uVar23 = 0xffffffff;
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e844(0x77);
        *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar21;
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar21;
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x3c);
        *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar21;
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar21;
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x77);
        *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar21;
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        uVar21 = func_0x00e8f1d0(0x126);
        *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        uVar21 = func_0x00e8f1d0(0x128);
        *(undefined4 *)PTR_DAT_0127cf60 = uVar21;
        bRam0141c450 = 1;
      }
      iVar22 = -1;
      pAVar19->musicVolume = *(float *)(puVar43 + -8);
      uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
      *(undefined4 *)(puVar43 + -6) = 0xffffffff;
      uVar21 = func_0x00e919f4(uVar21);
      *(undefined4 *)((int)puVar43 - 0x3c) = uVar21;
      pSVar13 = *(System_Collections_ArrayList **)((int)puVar43 - 0x3c);
      *(undefined4 *)(puVar43 + -6) = 0xffffffff;
      System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
      *(undefined4 *)(puVar43 + -6) = 0xffffffff;
      pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar19,(void *)0x0);
      if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
      *(undefined4 *)(puVar43 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar43 + -9,4);
      pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x44);
      *(undefined4 *)(puVar43 + -6) = 0xffffffff;
      uVar21 = (*pcVar42)(*(undefined4 *)(puVar43 + -9));
      *(undefined4 *)(puVar43 + -7) = uVar21;
      if (*(int *)(puVar43 + -7) == 0) {
        *(undefined4 *)(puVar43 + -6) = 0xc;
        uVar68 = func_0x00e899f0();
      }
      else {
        uVar23 = 0xd;
        uVar68 = CONCAT44(PTR_DAT_0127c754,puVar43 + -10);
        *(undefined **)((int)puVar43 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar43 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar43 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar21 = *(undefined4 *)((ulonglong)uVar68 >> 0x20);
        *(uint *)(puVar43 + -6) = uVar23;
        func_0x00e97d9c((int)uVar68,1,uVar21,*(undefined4 *)(puVar43 + -7));
        pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x4c);
        *(undefined4 *)(puVar43 + -6) = 0xe;
        iVar22 = (*pcVar42)(*(undefined4 *)(puVar43 + -10));
        puVar6 = PTR_DAT_0127c314;
        if (iVar22 == 0) break;
        uVar21 = **(undefined4 **)((int)puVar43 - 100);
        *(undefined4 *)(puVar43 + -6) = 1;
        func_0x00e97d9c(puVar43 + -0xc,0,uVar21,*(undefined4 *)(puVar43 + -7));
        pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x5c);
        *(undefined4 *)(puVar43 + -6) = 2;
        uVar21 = (*pcVar42)(*(undefined4 *)(puVar43 + -0xc));
        uVar37 = **(undefined4 **)(puVar43 + -0xd);
        *(undefined4 *)(puVar43 + -6) = 3;
        pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar37);
        if (pUVar18 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar43 + -6) = 4;
          func_0x00e899f0();
          pUVar18 = extraout_r1_05;
        }
        *(undefined4 *)(puVar43 + -6) = 5;
        *(UnityEngine_Object **)(puVar43 + -0xe) = pUVar18;
        pSVar35 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
        if (pSVar35 == (System_String *)0x0) {
          *(undefined4 *)(puVar43 + -6) = 6;
          pSVar35 = (System_String *)func_0x00e899f0();
        }
        pSVar38 = (System_String *)**(undefined4 **)((int)puVar43 - 0x6c);
        *(undefined4 *)(puVar43 + -6) = 7;
        bVar12 = System.String::StartsWith(pSVar35,pSVar38,(void *)0x0);
        uVar68 = CONCAT44(*(undefined4 *)((int)puVar43 - 100),puVar43 + -10);
        uVar23 = 0xd;
        if (bVar12) {
          *(undefined4 *)(puVar43 + -6) = 8;
          pUVar15 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar43 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar43 + -0xe) = pUVar15;
          if (*(int *)((int)puVar43 - 0x3c) == 0) {
            *(undefined4 *)(puVar43 + -6) = 9;
            func_0x00e899f0();
          }
          uVar21 = *(undefined4 *)((int)puVar43 - 0x3c);
          *(undefined4 *)(puVar43 + -6) = 10;
          func_0x00e97d5c(puVar43 + -0xb,0x1e,uVar21);
          pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x54);
          *(undefined4 *)(puVar43 + -6) = 0xb;
          (*pcVar42)(*(undefined4 *)(puVar43 + -0xb),*(undefined4 *)(puVar43 + -0xe));
          uVar23 = 0xd;
          uVar68 = CONCAT44(*(undefined4 *)((int)puVar43 - 100),puVar43 + -10);
        }
      }
      method_03 = (FrUIText *)0x0;
      uVar21 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar43 + -6) = 0xffffffff;
      iVar22 = func_0x00e91ac4(*(undefined4 *)(puVar43 + -7),uVar21);
      if (iVar22 != 0) {
        uVar21 = *(undefined4 *)puVar6;
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar43 + -9,0,uVar21);
        pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x44);
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        (*pcVar42)(*(undefined4 *)(puVar43 + -9));
      }
      pSVar35 = *(System_String **)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar43 + -6) = 0xffffffff;
      pUVar15 = UnityEngine.GameObject::Find((void *)0x0,pSVar35,(void *)0x0);
      *(undefined4 *)(puVar43 + -6) = 0xffffffff;
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar12) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        iVar22 = -1;
        SVar36.value = *(void **)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar36,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
        *(undefined4 *)(puVar43 + -6) = 0xffffffff;
        pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
        if (((pUVar17 != (UnityEngine_Component *)0x0) &&
            (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar17 != (UnityEngine_Component *)0x0)) {
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar43 + -8),
                     (void *)*(float *)(puVar43 + -8));
          goto LAB_00067d20;
        }
      }
      else {
LAB_00067d20:
        iVar22 = -1;
        if (*(int *)((int)puVar43 - 0x3c) != 0) {
          uVar21 = *(undefined4 *)((int)puVar43 - 0x3c);
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar43 + -9,0x17,uVar21);
          pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x44);
          *(undefined4 *)(puVar43 + -6) = 0xffffffff;
          iVar22 = (*pcVar42)(*(undefined4 *)(puVar43 + -9));
          *(int *)((int)puVar43 - 100) = iVar22;
          if (0 < iVar22) {
            iVar22 = 0;
            *(undefined **)(puVar43 + -0xd) = PTR_DAT_0127c750;
            puVar7 = PTR_DAT_0127c9a8;
            puVar6 = PTR_DAT_0127c9a4;
            method_03 = (FrUIText *)PTR_DAT_0127c388;
            do {
              uVar21 = *(undefined4 *)((int)puVar43 - 0x3c);
              *(undefined4 *)(puVar43 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar43 + -9,0x15,uVar21);
              pcVar42 = (code *)**(undefined4 **)((int)puVar43 - 0x44);
              *(undefined4 *)(puVar43 + -6) = 0xffffffff;
              uVar21 = (*pcVar42)(*(undefined4 *)(puVar43 + -9),iVar22);
              uVar37 = **(undefined4 **)(puVar43 + -0xd);
              *(undefined4 *)(puVar43 + -6) = 0xffffffff;
              pUVar15 = (UnityEngine_GameObject *)func_0x00065ed8(uVar21,uVar37);
              if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                *(undefined4 *)(puVar43 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              SVar36.value = *(void **)puVar6;
              *(undefined4 *)(puVar43 + -6) = 0xffffffff;
              pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar36,(void *)0x0);
              if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
              *(undefined4 *)(puVar43 + -6) = 0xffffffff;
              pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
              if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != *(void **)puVar7)
                  ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
              *(undefined4 *)(puVar43 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar43 + -8),
                         (void *)*(float *)(puVar43 + -8));
              iVar22 = iVar22 + 1;
            } while (iVar22 < *(int *)((int)puVar43 - 100));
          }
          func_0x00e0bfa4((int)puVar43 - 0x34);
          return;
        }
      }
LAB_00067e24:
      *(undefined4 *)(puVar43 + -6) = 0xffffffff;
      func_0x00e899f0();
LAB_00067e2e:
      *(int *)(puVar43 + -6) = iVar22;
      func_0x00e899f0();
      *(undefined4 *)(puVar43 + -6) = 0xffffffff;
      func_0x00047c54(method_03);
      *(undefined4 *)(puVar43 + -6) = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
  }
  else if (iVar26 == *(int *)(iVar22 + 0x3c)) {
    *(bool *)(iVar22 + 0x44) = extraout_r3_02 == 0.0;
    pFVar34 = *(FrUIText **)(iVar22 + 0xc);
    if (pFVar34 != (FrUIText *)0x0) {
      uVar54 = extraout_r3_02 == 0.0;
      pFVar53 = (FrUIText *)(HandleEvent + 1);
      ppFVar49 = (FrUIText **)(auStack_3be + 0x1e);
      pFVar52 = pFVar46;
      pFVar48 = (FrUIText *)&ppppppfStack_358;
      goto code_r0x00167c14;
    }
  }
  else if (iVar26 == *(int *)(iVar22 + 0x38)) {
    if (*(UIStateManager **)(iVar22 + 8) != (UIStateManager *)0x0) {
      UIStateManager::FrGoToPhase
                (*(UIStateManager **)(iVar22 + 8),0xe,false,false,false,(void *)0x0);
      return;
    }
  }
  else {
    auVar66._4_12_ = auVar65._4_12_;
    if (iVar26 == *(int *)(iVar22 + 0x28)) {
      auVar67._0_4_ = extraout_r3_02 / 100.0;
      auVar67._4_12_ = auVar66._4_12_;
      *(float *)(iVar22 + 0x48) = auVar67._0_4_;
      if (*(UserState **)(iVar22 + 0xc) != (UserState *)0x0) {
        UserState::SetMusicVolume(*(UserState **)(iVar22 + 0xc),auVar67._0_4_,(void *)auVar67._0_4_)
        ;
        if (*(char *)(iVar22 + 0x44) != '\0') {
          return;
        }
        *(undefined1 *)(iVar22 + 0x44) = 1;
        if (*(UserState **)(iVar22 + 0xc) != (UserState *)0x0) {
          UserState::SetPlayMusic(*(UserState **)(iVar22 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar22 + 0x3c) != 0) {
            pUVar33 = *(UIScroller **)(*(int *)(iVar22 + 0x3c) + 0x3c);
            pFStack_3b8 = (FrUIText *)0x0;
            pFStack_3bc = (FrUIText *)0x0;
            UnityEngine.Vector2::_ctor(auVar67._0_8_,auVar67._8_4_,auVar67._12_4_,&pFStack_3bc);
            if (pUVar33 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar33,auVar67._0_8_,pFStack_3bc);
              if (*(int *)(iVar22 + 0x3c) != 0) {
                pUVar33 = *(UIScroller **)(*(int *)(iVar22 + 0x3c) + 0x3c);
                if (pUVar33 != (UIScroller *)0x0) goto LAB_001fbc28;
                goto LAB_001fbc38;
              }
            }
          }
        }
      }
    }
    else {
      if (iVar26 != *(int *)(iVar22 + 0x2c)) {
        return;
      }
      auVar66._0_4_ = extraout_r3_02 / 100.0;
      *(float *)(iVar22 + 0x4c) = auVar66._0_4_;
      if (*(UserState **)(iVar22 + 0xc) != (UserState *)0x0) {
        UserState::SetSoundVolume(*(UserState **)(iVar22 + 0xc),auVar66._0_4_,(void *)auVar66._0_4_)
        ;
        if (*(char *)(iVar22 + 0x45) != '\0') {
          return;
        }
        *(undefined1 *)(iVar22 + 0x45) = 1;
        if (*(UserState **)(iVar22 + 0xc) != (UserState *)0x0) {
          UserState::SetPlaySound(*(UserState **)(iVar22 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar22 + 0x40) != 0) {
            pUVar33 = *(UIScroller **)(*(int *)(iVar22 + 0x40) + 0x3c);
            pvVar40 = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar66._0_8_,auVar66._8_4_,auVar66._12_4_,auStack_3be + -6);
            if (pUVar33 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar33,auVar66._0_8_,pvVar40);
              iVar22 = *(int *)(iVar22 + 0x40);
              pUVar33 = (UIScroller *)0x0;
              if (iVar22 != 0) {
                pUVar33 = *(UIScroller **)(iVar22 + 0x3c);
              }
              if (iVar22 != 0 && pUVar33 != (UIScroller *)0x0) {
LAB_001fbc28:
                UIScroller::set_Moving(pUVar33,true,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001fbc38:
  uVar68 = func_0x00e899f0();
  pvVar40 = (void *)uVar68;
  *(undefined4 *)((int)pvVar40 + 0x34) = 0x36;
  *(undefined4 *)((int)pvVar40 + 0x38) = 0x18;
  *(undefined1 *)((int)pvVar40 + 0x6c) = 1;
  *(undefined1 *)((int)pvVar40 + 0x6d) = 1;
  *(undefined4 *)((int)pvVar40 + 0x70) = 0x3f800000;
  *(undefined4 *)((int)pvVar40 + 0x74) = 0x3f800000;
  *(undefined1 *)((int)pvVar40 + 0x78) = 1;
  System.Object::_ctor(pvVar40,(void *)0x0);
  *(int *)((int)pvVar40 + 8) = (int)((ulonglong)uVar68 >> 0x20);
  *(undefined1 *)((int)pvVar40 + 0x10) = 0;
  return;
}



// void OptionsInGameUI__Init (OptionsInGameUI_o* __this, const MethodInfo* method);
// RVA 0x1f69d4

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::Init(OptionsInGameUI *__this,void *method)

{
  UITouchInner touch;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [12];
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  char cVar11;
  bool bVar12;
  System_Collections_ArrayList *pSVar13;
  UnityEngine_Transform *pUVar14;
  UnityEngine_GameObject *pUVar15;
  System_Type *pSVar16;
  UnityEngine_Component *pUVar17;
  UnityEngine_Object *pUVar18;
  UnityEngine_Mesh *__this_00;
  AudioManager *pAVar19;
  int iVar20;
  undefined4 uVar21;
  UIStateManager *pUVar22;
  UIManager *pUVar23;
  GameApp *__this_01;
  UserState *pUVar24;
  int iVar25;
  int iVar26;
  OptionsInGameUI *pOVar27;
  Res2DManager *pRVar28;
  UIImage *pUVar29;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  UISliderCustomize *pUVar30;
  float extraout_r0_02;
  FrFont *pFVar31;
  void **extraout_r0_03;
  void **extraout_r0_04;
  undefined4 extraout_r0_05;
  UIScroller *pUVar32;
  FrUIText *extraout_r0_06;
  FrUIText *extraout_r0_07;
  undefined4 extraout_r0_08;
  FrUIText *pFVar33;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar34;
  System_RuntimeTypeHandle SVar35;
  undefined4 uVar36;
  UnityEngine_Object *extraout_r1_03;
  FrUIText *extraout_r1_04;
  System_String *pSVar37;
  UnityEngine_Object *extraout_r1_05;
  int iVar38;
  void *pvVar39;
  void *method_00;
  void *method_01;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r1_13;
  void *pvVar40;
  code *pcVar41;
  uint extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  UIManager *extraout_r2_06;
  UIManager *extraout_r2_07;
  UIManager *extraout_r2_08;
  UIManager *extraout_r2_09;
  UIManager *extraout_r2_10;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  float extraout_r3_02;
  undefined8 *puVar42;
  UnitUI *ui;
  FrUIText *pFVar43;
  UISliderSwitch *pUVar44;
  FrUIText *pFVar45;
  FrUIText *__this_02;
  UIClickButton *pUVar46;
  uint uVar47;
  FrUIText *unaff_r6;
  FrUIText *pFVar48;
  void **method_02;
  FrUIText *method_03;
  void **method_04;
  FrUIText *method_05;
  FrUIText **ppFVar49;
  FrUIText **ppFVar50;
  FrUIText **ppFVar51;
  FrUIText *pFVar52;
  FrUIText *pFVar53;
  undefined1 uVar54;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar55;
  longlong lVar56;
  UnityEngine_Rect UVar57;
  undefined1 extraout_var [12];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar60 [16];
  UnityEngine_Vector2 size;
  undefined1 extraout_var_01 [12];
  undefined1 auVar61 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar62 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_08 [12];
  UnityEngine_Color color_00;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  float width;
  float width_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float extraout_s7;
  float extraout_s7_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar68;
  UnityEngine_Rect rct_01;
  UnityEngine_Rect rct_02;
  UnityEngine_GameObject *pUStackY_450;
  undefined4 *puStackY_44c;
  undefined4 *puStackY_448;
  undefined4 *puStackY_444;
  undefined4 uStackY_440;
  undefined4 *puStackY_43c;
  undefined4 uStackY_438;
  undefined4 *puStackY_434;
  undefined4 uStackY_430;
  undefined4 *puStackY_42c;
  undefined4 uStackY_428;
  undefined4 *puStackY_424;
  bool bStackY_420;
  System_Collections_ArrayList *pSStackY_41c;
  int iStackY_418;
  undefined1 auStackY_414 [4];
  FrUIText *pFStackY_410;
  undefined *puStackY_3fc;
  undefined *puStackY_3f8;
  FrUIText *pFStackY_3f4;
  undefined *puStackY_3f0;
  undefined1 *puStackY_3ec;
  UnityEngine_Rect UStackY_3e0;
  undefined1 auStack_39e [2];
  FrUIText *pFStack_39c;
  FrUIText *pFStack_398;
  FrUIText *pFStack_394;
  FrUIText *pFStack_390;
  FrUIText *pFStack_38c;
  FrUIText *pFStack_388;
  undefined4 uStack_384;
  void ******ppppppvStack_338;
  void *pvStack_334;
  undefined1 auStack_310 [32];
  undefined1 auStack_2f0 [20];
  void *pvStack_2dc;
  void *pvStack_2d8;
  FrFont *pFStack_2d4;
  undefined1 auStack_2d0 [32];
  undefined1 auStack_2b0 [32];
  void *pvStack_290;
  void *pvStack_28c;
  void *pvStack_288;
  FrFont *pFStack_284;
  UnityEngine_Rect aUStack_280 [2];
  void **ppvStack_260;
  float *pfStack_25c;
  void **ppvStack_258;
  FrFont *pFStack_254;
  FrUIText *pFStack_250;
  FrUIText *pFStack_24c;
  void *****pppppvStack_248;
  float fStack_244;
  undefined1 auStack_220 [24];
  undefined1 auStack_208 [12];
  void *pvStack_1fc;
  void *pvStack_1f8;
  FrFont *pFStack_1f4;
  void *pvStack_1f0;
  void *pvStack_1ec;
  void *pvStack_1e8;
  FrFont *pFStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  void *pvStack_1d8;
  FrFont *pFStack_1d4;
  longlong lStack_1d0;
  UnityEngine_Color UStack_1c8;
  void *pvStack_1b8;
  FrFont *pFStack_1b4;
  void *pvStack_1b0;
  void *pvStack_1ac;
  void *pvStack_1a8;
  FrFont *pFStack_1a4;
  void *pvStack_1a0;
  void *pvStack_19c;
  void *pvStack_198;
  FrFont *pFStack_194;
  undefined1 auStack_190 [8];
  void ****ppppvStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_124 [32];
  undefined1 auStack_104 [28];
  FrUIText *pFStack_e8;
  undefined1 auStack_e4 [20];
  void *pvStack_d0;
  Anim *pAStack_cc;
  Frame *pFStack_c8;
  undefined1 auStack_c4 [40];
  UnitUI UStack_9c;
  void *pvStack_84;
  undefined4 uStack_80;
  void *apvStack_7c [4];
  void *pvStack_6c;
  void *pvStack_68;
  Anim *pAStack_64;
  Frame *pFStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  Anim *pAStack_54;
  Frame *pFStack_50;
  float fStack_4c;
  undefined4 *puStack_48;
  float in_stack_ffffffcc;
  undefined4 *puStack_30;
  void *pvStack_2c;
  void ***pppvStack_24;
  FrFont *pFStack_20;
  OptionsInGameUI *pOStack_1c;
  void **ppvStack_18;
  void *pvStack_14;
  
  if (cRam0141e4d8 == '\0') {
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    cRam0141e4d8 = '\x01';
    in_s0 = extraout_s0;
  }
  __this_02 = (FrUIText *)0x0;
  UnityEngine.Time::set_timeScale((void *)0x0,in_s0,(void *)0x0);
  __this->state = 0;
  pUVar22 = __this->stateMgr;
  pUVar23 = (UIManager *)0x0;
  if (pUVar22 != (UIStateManager *)0x0) {
    pUVar23 = pUVar22->m_UIManager;
  }
  if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar23,true,(void *)0x0);
    pUVar22 = __this->stateMgr;
    pUVar23 = (UIManager *)0x0;
    if (pUVar22 != (UIStateManager *)0x0) {
      pUVar23 = pUVar22->m_UIManager;
    }
    if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar23,__this,(void *)0x0);
      pUVar22 = __this->stateMgr;
      pUVar23 = (UIManager *)0x0;
      if (pUVar22 != (UIStateManager *)0x0) {
        pUVar23 = pUVar22->m_UIPopupManager;
      }
      if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
        UIManager::SetUIHandler(pUVar23,__this,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (__this_01 != (GameApp *)0x0) {
          pUVar24 = GameApp::GetUserState(__this_01,(void *)0x0);
          __this->userState = pUVar24;
          return;
        }
      }
    }
  }
  iVar25 = func_0x00e899f0();
  pvStack_14 = (void *)0x1faa85;
  iVar26 = *(int *)(iVar25 + 8);
  pUVar23 = (UIManager *)0x0;
  if (iVar26 != 0) {
    pUVar23 = *(UIManager **)(iVar26 + 0x24);
  }
  pOStack_1c = __this;
  ppvStack_18 = apvStack_7c + 0x1d;
  if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
    UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x14),(void *)0x0);
    iVar26 = *(int *)(iVar25 + 8);
    pUVar23 = (UIManager *)0x0;
    if (iVar26 != 0) {
      pUVar23 = *(UIManager **)(iVar26 + 0x24);
    }
    if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
      UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x20),(void *)0x0);
      iVar26 = *(int *)(iVar25 + 8);
      pUVar23 = (UIManager *)0x0;
      if (iVar26 != 0) {
        pUVar23 = *(UIManager **)(iVar26 + 0x24);
      }
      if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
        UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x24),(void *)0x0);
        iVar26 = *(int *)(iVar25 + 8);
        pUVar23 = (UIManager *)0x0;
        if (iVar26 != 0) {
          pUVar23 = *(UIManager **)(iVar26 + 0x24);
        }
        if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
          UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x18),(void *)0x0);
          iVar26 = *(int *)(iVar25 + 8);
          pUVar23 = (UIManager *)0x0;
          if (iVar26 != 0) {
            pUVar23 = *(UIManager **)(iVar26 + 0x24);
          }
          if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
            UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x1c),(void *)0x0);
            iVar26 = *(int *)(iVar25 + 8);
            pUVar23 = (UIManager *)0x0;
            if (iVar26 != 0) {
              pUVar23 = *(UIManager **)(iVar26 + 0x24);
            }
            if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
              UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x38),(void *)0x0);
              iVar26 = *(int *)(iVar25 + 8);
              pUVar23 = (UIManager *)0x0;
              if (iVar26 != 0) {
                pUVar23 = *(UIManager **)(iVar26 + 0x24);
              }
              if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
                UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x50),(void *)0x0);
                iVar26 = *(int *)(iVar25 + 8);
                pUVar23 = (UIManager *)0x0;
                if (iVar26 != 0) {
                  pUVar23 = *(UIManager **)(iVar26 + 0x24);
                }
                if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
                  UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x3c),(void *)0x0);
                  iVar26 = *(int *)(iVar25 + 8);
                  pUVar23 = (UIManager *)0x0;
                  if (iVar26 != 0) {
                    pUVar23 = *(UIManager **)(iVar26 + 0x24);
                  }
                  if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
                    UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x40),(void *)0x0);
                    iVar26 = *(int *)(iVar25 + 8);
                    pUVar23 = (UIManager *)0x0;
                    if (iVar26 != 0) {
                      pUVar23 = *(UIManager **)(iVar26 + 0x24);
                    }
                    if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
                      UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x28),(void *)0x0);
                      iVar26 = *(int *)(iVar25 + 8);
                      pUVar23 = (UIManager *)0x0;
                      if (iVar26 != 0) {
                        pUVar23 = *(UIManager **)(iVar26 + 0x24);
                      }
                      if (iVar26 != 0 && pUVar23 != (UIManager *)0x0) {
                        UIManager::Remove(pUVar23,*(UIControl **)(iVar25 + 0x2c),(void *)0x0);
                        iVar26 = *(int *)(iVar25 + 8);
                        iVar25 = 0;
                        if (iVar26 != 0) {
                          iVar25 = *(int *)(iVar26 + 0x28);
                        }
                        if (iVar26 != 0 && iVar25 != 0) {
                          if (*(int *)(iVar25 + 0x28) != 0) {
                            func_0x00e97d5c(&pFStack_20,0x1f);
                            (*pOStack_1c->klass)(pFStack_20);
                            return;
                          }
                          iVar25 = func_0x00e899f0(iVar25,0);
                          pppvStack_24 = (void ***)0x100e4f;
                          iVar25 = *(int *)(iVar25 + 0x1c);
                          if (iVar25 == 0) {
                            iVar25 = func_0x00e899f0();
                          }
                          if (*(int *)(iVar25 + 0x1c) != 0) {
                            func_0x00e97d5c(apvStack_7c + 0x12,0x1f);
                            (*(code *)*puStack_30)(in_stack_ffffffcc);
                            if ((*(UnityEngine_MeshFilter **)(iVar25 + 0x14) !=
                                 (UnityEngine_MeshFilter *)0x0) &&
                               (__this_00 = UnityEngine.MeshFilter::get_mesh
                                                      (*(UnityEngine_MeshFilter **)(iVar25 + 0x14),
                                                       (void *)0x0),
                               __this_00 != (UnityEngine_Mesh *)0x0)) {
                              UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
                              return;
                            }
                          }
                          func_0x00e899f0();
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
  pOVar27 = (OptionsInGameUI *)func_0x00e899f0();
  pFStack_20 = (FrFont *)(Create + 1);
  pppvStack_24 = &ppvStack_18;
  if (cRam0141e4dc == '\0') {
    uVar21 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar21;
    uVar21 = func_0x00e8e7f8(0x3b5);
    *(undefined4 *)PTR_DAT_0127ee94 = uVar21;
    uVar21 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar21;
    uVar21 = func_0x00e8e7f8(0x3b6);
    *(undefined4 *)PTR_DAT_0127efbc = uVar21;
    uVar21 = func_0x00e8e7f8(0x3b7);
    *(undefined4 *)PTR_DAT_0127efd0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x37d);
    *(undefined4 *)PTR_DAT_0127efd4 = uVar21;
    uVar21 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar21;
    uVar21 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar21;
    uVar21 = func_0x00e8f1d0(0x4e3);
    *(undefined4 *)PTR_DAT_0127f168 = uVar21;
    uVar21 = func_0x00e8f1d0(0x4e4);
    *(undefined4 *)PTR_DAT_0127f16c = uVar21;
    cRam0141e4dc = '\x01';
  }
  pvStack_68 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_64 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_60 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_6c = (void *)0x0;
  pvStack_5c = (void *)0x0;
  pvStack_58 = pvStack_68;
  pAStack_54 = pAStack_64;
  pFStack_50 = pFStack_60;
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    __this_02 = pRVar28->vUI;
  }
  if (pRVar28 != (Res2DManager *)0x0 && __this_02 != (FrUIText *)0x0) {
    if ((uint)__this_02->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar6 = PTR_DAT_0127d3a0;
    ui = __this_02->m_SpriteSet;
    pUVar29 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar29,(void *)0x0);
    pOVar27->shadowImg = pUVar29;
    __this_02 = (FrUIText *)0x0;
    unaff_r6 = (FrUIText *)0x0;
    if (pUVar29 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar29,ui,0,0,(void *)0x0);
      pUVar29 = pOVar27->shadowImg;
      __this_02 = (FrUIText *)0x0;
      if (pUVar29 != (UIImage *)0x0) {
        UVar57 = UIImage::GetObjectRect((UIImage *)apvStack_7c,pUVar29);
        UIImage::set_Rect(pUVar29,UVar57,apvStack_7c[0]);
        __this_02 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        puVar7 = PTR_DAT_0127ccd8;
        lVar56 = UVar57._0_8_;
        iVar25 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
          func_0x00e97f1c();
          lVar56 = extraout_var._0_8_ << 0x20;
          iVar25 = *(int *)puVar7;
        }
        auVar58._8_8_ = FixedToFP(CONCAT44(__this_02,__this_02),0,0,0,0x20);
        auVar58._0_8_ = lVar56;
        auVar59._4_12_ = auVar58._4_12_;
        auVar59._0_4_ = *(float *)(*(int *)(iVar25 + 0x50) + 8);
        if ((float)auVar58._8_8_ < auVar59._0_4_) {
LAB_001fadac:
          unaff_r6 = (FrUIText *)pOVar27->shadowImg;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            auVar59._0_4_ = (float)func_0x00e97f1c();
            auVar59._4_12_ = extraout_var_01;
          }
          uStack_80 = 0;
          pvStack_84 = (void *)0x0;
          UnityEngine.Vector2::_ctor(auVar59._0_8_,auVar59._8_4_,auVar59._12_4_,&pvStack_84);
          size = auVar59._0_8_;
          if (unaff_r6 == (FrUIText *)0x0) goto LAB_001fb5ae;
          pvVar39 = pvStack_84;
        }
        else {
          __this_02 = (FrUIText *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          lVar56 = auVar59._0_8_;
          iVar25 = *(int *)puVar7;
          if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
            func_0x00e97f1c();
            lVar56 = extraout_var_00._0_8_ << 0x20;
            iVar25 = *(int *)puVar7;
          }
          auVar60._8_8_ = FixedToFP(CONCAT44(__this_02,__this_02),0,0,0,0x20);
          auVar60._0_8_ = lVar56;
          auVar59._4_12_ = auVar60._4_12_;
          auVar59._0_4_ = *(float *)(*(int *)(iVar25 + 0x50) + 0xc);
          if ((float)auVar60._8_8_ < auVar59._0_4_) goto LAB_001fadac;
          unaff_r6 = (FrUIText *)pOVar27->shadowImg;
          __this_02 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          iVar25 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar61._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(__this_02,__this_02),0,0,0,0x20);
          UStack_9c.sDibInfo = (void *)0x0;
          auVar61._8_8_ = FixedToFP(CONCAT44(iVar25,iVar25),0,0,0,0x20);
          UStack_9c.vModule = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (auVar61._0_8_,(float)auVar61._8_8_,(float)((ulonglong)auVar61._8_8_ >> 0x20),
                     &UStack_9c.vModule);
          size = auVar61._0_8_;
          if (unaff_r6 == (FrUIText *)0x0) goto LAB_001fb5ae;
          pvVar39 = UStack_9c.vModule;
        }
        UIImage::SetSize((UIImage *)unaff_r6,size,pvVar39);
        if (ui != (UnitUI *)0x0) {
          UnitUI::GetModulePositionRect(&UStack_9c,(int)ui,0,0,(void *)0x2);
          pvStack_5c = UStack_9c.klass;
          pvStack_58 = UStack_9c.monitor;
          pAStack_54 = UStack_9c.vAnim;
          pFStack_50 = UStack_9c.vFrame;
          pUVar29 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
          UIImage::_ctor(pUVar29,(void *)0x0);
          pOVar27->frameBGImg = pUVar29;
          __this_02 = (FrUIText *)0x0;
          unaff_r6 = (FrUIText *)0x0;
          if (pUVar29 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar29,ui,0,1,(void *)0x0);
            pUVar29 = pOVar27->frameBGImg;
            __this_02 = (FrUIText *)0x0;
            if (pUVar29 != (UIImage *)0x0) {
              UVar57 = UIImage::GetObjectRect((UIImage *)(auStack_c4 + 0x18),pUVar29);
              UIImage::set_Rect(pUVar29,UVar57,(void *)auStack_c4._24_4_);
              __this_02 = (FrUIText *)pOVar27->frameBGImg;
              UVar57.m_XMin = UnityEngine.Rect::get_width(UVar57,(FrUIText *)&pvStack_5c);
              UVar57.m_YMin = (float)extraout_var_02._0_4_;
              UVar57.m_Width = (float)extraout_var_02._4_4_;
              UVar57.m_Height = (float)extraout_var_02._8_4_;
              auVar62._0_4_ = UnityEngine.Rect::get_height(UVar57,(FrUIText *)&pvStack_5c);
              auVar62._4_12_ = extraout_var_03;
              auStack_c4._20_4_ = 0.0;
              auStack_c4._16_4_ = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (auVar62._0_8_,extraout_var_03._4_4_,extraout_var_03._8_4_,auStack_c4 + 0x10
                        );
              unaff_r6 = (FrUIText *)&pvStack_5c;
              if (__this_02 != (FrUIText *)0x0) {
                UIImage::SetSize((UIImage *)__this_02,auVar62._0_8_,(void *)auStack_c4._16_4_);
                unaff_r6 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar6);
                UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
                pOVar27->frameImg = (UIImage *)unaff_r6;
                puVar10 = PTR_DAT_0127ee94;
                iVar25 = *(int *)PTR_DAT_0127ee94;
                if (((*(byte *)(iVar25 + 0xad) & 1) != 0) && (*(int *)(iVar25 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar25 = *(int *)puVar10;
                }
                if (unaff_r6 != (FrUIText *)0x0) {
                  UIImage::AddObject((UIImage *)unaff_r6,ui,0,**(byte **)(iVar25 + 0x50),
                                     (*(byte **)(iVar25 + 0x50))[1],(void *)0x0);
                  __this_02 = (FrUIText *)pOVar27->frameImg;
                  if (__this_02 != (FrUIText *)0x0) {
                    UVar57 = UIImage::GetObjectRect((UIImage *)auStack_c4,__this_02);
                    UIImage::set_Rect((UIImage *)__this_02,UVar57,(void *)auStack_c4._0_4_);
                    pUVar22 = pOVar27->stateMgr;
                    pUVar23 = extraout_r2_00;
                    if (pUVar22 != (UIStateManager *)0x0) {
                      pUVar23 = pUVar22->m_UIManager;
                    }
                    if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                      pUVar29 = pOVar27->shadowImg;
                      func_0x00e97d5c(&fStack_4c,6);
                      (*(code *)*puStack_48)(fStack_4c,pUVar29);
                      pUVar22 = pOVar27->stateMgr;
                      pUVar23 = extraout_r2_01;
                      if (pUVar22 != (UIStateManager *)0x0) {
                        pUVar23 = pUVar22->m_UIManager;
                      }
                      if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                        pUVar29 = pOVar27->frameImg;
                        func_0x00e97d5c(&fStack_4c,6);
                        (*(code *)*puStack_48)(fStack_4c,pUVar29);
                        pUVar22 = pOVar27->stateMgr;
                        pUVar23 = extraout_r2_02;
                        if (pUVar22 != (UIStateManager *)0x0) {
                          pUVar23 = pUVar22->m_UIManager;
                        }
                        if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                          pUVar29 = pOVar27->frameBGImg;
                          func_0x00e97d5c(&fStack_4c,6);
                          (*(code *)*puStack_48)(fStack_4c,pUVar29);
                          UnitUI::GetModulePositionRect
                                    ((UnitUI *)(auStack_e4 + 0x10),(int)ui,0,0,(void *)0x2d);
                          puVar8 = PTR_DAT_0127d224;
                          pvStack_6c = (void *)auStack_e4._16_4_;
                          pvStack_68 = pvStack_d0;
                          pAStack_64 = pAStack_cc;
                          pFStack_60 = pFStack_c8;
                          __this_02 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                          value.m_YMin = (float)extraout_var_04._0_4_;
                          value.m_Width = (float)extraout_var_04._4_4_;
                          value.m_Height = (float)extraout_var_04._8_4_;
                          value.m_XMin = extraout_s0_00;
                          FrUIText::_ctor(__this_02,(void *)0x0);
                          pOVar27->BGMTitle = __this_02;
                          if (__this_02 != (FrUIText *)0x0) {
                            FrUIText::set_AlignStyle(__this_02,2,(void *)0x0);
                            if (pOVar27->BGMTitle != (FrUIText *)0x0) {
                              FrUIText::set_Rect(pOVar27->BGMTitle,value,pvStack_6c);
                              unaff_r6 = pOVar27->BGMTitle;
                              iVar25 = *(int *)puVar7;
                              if (((*(byte *)(iVar25 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar25 + 0x60) == 0)) {
                                value.m_XMin = (float)func_0x00e97f1c();
                                value.m_YMin = (float)extraout_var_05._0_4_;
                                value.m_Width = (float)extraout_var_05._4_4_;
                                value.m_Height = (float)extraout_var_05._8_4_;
                                iVar25 = *(int *)puVar7;
                              }
                              pvVar39 = *(void **)(*(int *)(iVar25 + 0x50) + 0x144);
                              UnityEngine.Rect::get_width(value,&pvStack_6c);
                              puVar9 = PTR_DAT_0127d408;
                              if (unaff_r6 != (FrUIText *)0x0) {
                                color._8_8_ = extraout_var_06._4_8_;
                                color.g = (float)extraout_r0;
                                color.r = (float)extraout_r0;
                                FrUIText::Set(unaff_r6,*(System_String **)PTR_DAT_0127d408,
                                              *(System_String **)PTR_DAT_0127f168,color,width,
                                              pvVar39);
                                UnitUI::GetModulePositionRect
                                          ((UnitUI *)auStack_e4,(int)ui,0,0,(void *)0x2e);
                                pvStack_6c = (void *)auStack_e4._0_4_;
                                pvStack_68 = (void *)auStack_e4._4_4_;
                                pAStack_64 = (Anim *)auStack_e4._8_4_;
                                pFStack_60 = (Frame *)auStack_e4._12_4_;
                                __this_02 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar8);
                                value_00.m_YMin = (float)extraout_var_07._0_4_;
                                value_00.m_Width = (float)extraout_var_07._4_4_;
                                value_00.m_Height = (float)extraout_var_07._8_4_;
                                value_00.m_XMin = extraout_s0_01;
                                FrUIText::_ctor(__this_02,(void *)0x0);
                                pOVar27->SFXTitle = __this_02;
                                if (__this_02 != (FrUIText *)0x0) {
                                  FrUIText::set_AlignStyle(__this_02,2,(void *)0x0);
                                  if (pOVar27->SFXTitle != (FrUIText *)0x0) {
                                    FrUIText::set_Rect(pOVar27->SFXTitle,value_00,pvStack_6c);
                                    unaff_r6 = pOVar27->SFXTitle;
                                    pvVar39 = *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x144);
                                    __this_02 = *(FrUIText **)
                                                 (*(int *)(*(int *)puVar7 + 0x50) + 0x14c);
                                    UnityEngine.Rect::get_width(value_00,&pvStack_6c);
                                    if (unaff_r6 != (FrUIText *)0x0) {
                                      color_00._8_8_ = extraout_var_08._4_8_;
                                      color_00.g = (float)extraout_r0_00;
                                      color_00.r = (float)extraout_r0_00;
                                      FrUIText::Set(unaff_r6,*(System_String **)puVar9,
                                                    *(System_String **)PTR_DAT_0127f16c,color_00,
                                                    width_00,pvVar39);
                                      pUVar22 = pOVar27->stateMgr;
                                      pUVar23 = extraout_r2_03;
                                      if (pUVar22 != (UIStateManager *)0x0) {
                                        pUVar23 = pUVar22->m_UIManager;
                                      }
                                      if (pUVar22 != (UIStateManager *)0x0 &&
                                          pUVar23 != (UIManager *)0x0) {
                                        pFVar43 = pOVar27->BGMTitle;
                                        func_0x00e97d5c(&fStack_4c,6);
                                        (*(code *)*puStack_48)(fStack_4c,pFVar43);
                                        pUVar22 = pOVar27->stateMgr;
                                        pUVar23 = extraout_r2_04;
                                        if (pUVar22 != (UIStateManager *)0x0) {
                                          pUVar23 = pUVar22->m_UIManager;
                                        }
                                        if (pUVar22 != (UIStateManager *)0x0 &&
                                            pUVar23 != (UIManager *)0x0) {
                                          pFVar43 = pOVar27->SFXTitle;
                                          func_0x00e97d5c(&fStack_4c,6);
                                          (*(code *)*puStack_48)(fStack_4c,pFVar43);
                                          if (pOVar27->userState != (UserState *)0x0) {
                                            UserState::GetMusicVolume
                                                      (pOVar27->userState,(void *)0x0);
                                            pOVar27->musicVolume = extraout_r0_01;
                                            puVar7 = PTR_DAT_0127efbc;
                                            pUVar30 = (UISliderCustomize *)
                                                      func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127efbc);
                                            UISliderCustomize::_ctor(pUVar30,(void *)0x0);
                                            pOVar27->musicVolumeSlider = pUVar30;
                                            puVar8 = PTR_DAT_0127efd0;
                                            __this_02 = (FrUIText *)
                                                        func_0x00e919f4(*(undefined4 *)
                                                                         PTR_DAT_0127efd0);
                                            UISliderCustomize.UISliderStruct::_ctor
                                                      ((UISliderCustomize_UISliderStruct *)__this_02
                                                       ,0,0x2a,0,0x2b,0,0x2c,(void *)0x0);
                                            unaff_r6 = (FrUIText *)0x0;
                                            if (pOVar27->musicVolumeSlider !=
                                                (UISliderCustomize *)0x0) {
                                              UISliderCustomize::Create
                                                        (pOVar27->musicVolumeSlider,ui,
                                                         (UISliderCustomize_UISliderStruct *)
                                                         __this_02,(void *)0x0);
                                              UVar57 = UnitUI::GetModulePositionRect
                                                                 ((UnitUI *)(auStack_104 + 0x10),
                                                                  (int)ui,0,0,(void *)0x2a);
                                              if (pOVar27->musicVolumeSlider !=
                                                  (UISliderCustomize *)0x0) {
                                                __this_02 = (FrUIText *)0x0;
                                                rct.m_YMin = (float)extraout_s5;
                                                rct.m_XMin = (float)extraout_s4;
                                                rct.m_Width = (float)extraout_s6;
                                                rct.m_Height = extraout_s7;
                                                UISliderCustomize::SetScroller
                                                          (pOVar27->musicVolumeSlider,UVar57.m_XMin,
                                                           UVar57.m_YMin,UVar57.m_Width,
                                                           UVar57.m_Height,rct,(void *)0x0);
                                                unaff_r6 = pFStack_e8;
                                                if (pOVar27->musicVolumeSlider !=
                                                    (UISliderCustomize *)0x0) {
                                                  unaff_d8._0_4_ = 100.0;
                                                  auVar63._4_12_ = UVar57._4_12_;
                                                  auVar63._0_4_ = pOVar27->musicVolume;
                                                  uVar68 = FloatVectorMult(auVar63._0_8_,unaff_d8,2,
                                                                           0x20);
                                                  uVar68 = FPToFixed(uVar68,0,0,3,0x20);
                                                  uVar68 = FixedToFP(uVar68,0,0,0,0x20);
                                                  UISliderCustomize::SetSelection
                                                            (pOVar27->musicVolumeSlider,
                                                             (float)uVar68,(void *)(float)uVar68);
                                                  pUVar22 = pOVar27->stateMgr;
                                                  pUVar23 = extraout_r2_05;
                                                  if (pUVar22 != (UIStateManager *)0x0) {
                                                    pUVar23 = pUVar22->m_UIManager;
                                                  }
                                                  unaff_r6 = pFStack_e8;
                                                  if (pUVar22 != (UIStateManager *)0x0 &&
                                                      pUVar23 != (UIManager *)0x0) {
                                                    pUVar30 = pOVar27->musicVolumeSlider;
                                                    func_0x00e97d5c(&fStack_4c,6);
                                                    (*(code *)*puStack_48)(fStack_4c,pUVar30);
                                                    unaff_r6 = pFStack_e8;
                                                    if (pOVar27->userState != (UserState *)0x0) {
                                                      UserState::GetSoundVolume
                                                                (pOVar27->userState,(void *)0x0);
                                                      pOVar27->soundVolume = extraout_r0_02;
                                                      pUVar30 = (UISliderCustomize *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar7);
                                                      UISliderCustomize::_ctor(pUVar30,(void *)0x0);
                                                      pOVar27->soundVolumeSlider = pUVar30;
                                                      __this_02 = (FrUIText *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar8);
                                                      UISliderCustomize.UISliderStruct::_ctor
                                                                ((UISliderCustomize_UISliderStruct *
                                                                 )__this_02,0,0x25,0,0x26,0,0x27,
                                                                 (void *)0x0);
                                                      unaff_r6 = (FrUIText *)0x0;
                                                      if (pOVar27->soundVolumeSlider !=
                                                          (UISliderCustomize *)0x0) {
                                                        UISliderCustomize::Create
                                                                  (pOVar27->soundVolumeSlider,ui,
                                                                   (UISliderCustomize_UISliderStruct
                                                                    *)__this_02,(void *)0x0);
                                                        UVar57 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)auStack_104,
                                                                            (int)ui,0,0,(void *)0x25
                                                                           );
                                                        if (pOVar27->soundVolumeSlider !=
                                                            (UISliderCustomize *)0x0) {
                                                          __this_02 = (FrUIText *)0x0;
                                                          rct_00.m_YMin = (float)extraout_s5_00;
                                                          rct_00.m_XMin = (float)extraout_s4_00;
                                                          rct_00.m_Width = (float)extraout_s6_00;
                                                          rct_00.m_Height = extraout_s7_00;
                                                          UISliderCustomize::SetScroller
                                                                    (pOVar27->soundVolumeSlider,
                                                                     UVar57.m_XMin,UVar57.m_YMin,
                                                                     UVar57.m_Width,UVar57.m_Height,
                                                                     rct_00,(void *)0x0);
                                                          unaff_r6 = (FrUIText *)auStack_104._12_4_;
                                                          if (pOVar27->soundVolumeSlider !=
                                                              (UISliderCustomize *)0x0) {
                                                            auVar64._4_12_ = UVar57._4_12_;
                                                            auVar64._0_4_ = pOVar27->soundVolume;
                                                            uVar68 = FloatVectorMult(auVar64._0_8_,
                                                                                     unaff_d8,2,0x20
                                                                                    );
                                                            uVar68 = FPToFixed(uVar68,0,0,3,0x20);
                                                            uVar68 = FixedToFP(uVar68,0,0,0,0x20);
                                                            UISliderCustomize::SetSelection
                                                                      (pOVar27->soundVolumeSlider,
                                                                       (float)uVar68,
                                                                       (void *)(float)uVar68);
                                                            pUVar22 = pOVar27->stateMgr;
                                                            pUVar23 = extraout_r2_06;
                                                            if (pUVar22 != (UIStateManager *)0x0) {
                                                              pUVar23 = pUVar22->m_UIManager;
                                                            }
                                                            unaff_r6 = (FrUIText *)
                                                                       auStack_104._12_4_;
                                                            if (pUVar22 != (UIStateManager *)0x0 &&
                                                                pUVar23 != (UIManager *)0x0) {
                                                              pUVar30 = pOVar27->soundVolumeSlider;
                                                              func_0x00e97d5c(&fStack_4c,6);
                                                              (*(code *)*puStack_48)
                                                                        (fStack_4c,pUVar30);
                                                              unaff_r6 = (FrUIText *)
                                                                         PTR_DAT_0127efd4;
                                                              __this_02 = (FrUIText *)
                                                                          func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127efd4);
                                                  UISliderSwitch::_ctor
                                                            ((UISliderSwitch *)__this_02,(void *)0x0
                                                            );
                                                  pOVar27->music = (UISliderSwitch *)__this_02;
                                                  if (__this_02 != (FrUIText *)0x0) {
                                                    UISliderSwitch::Create
                                                              ((UISliderSwitch *)__this_02,ui,
                                                               (void *)0x0);
                                                    InitMusic(pOVar27,method_00);
                                                    pUVar22 = pOVar27->stateMgr;
                                                    pUVar23 = extraout_r2_07;
                                                    if (pUVar22 != (UIStateManager *)0x0) {
                                                      pUVar23 = pUVar22->m_UIManager;
                                                    }
                                                    if (pUVar22 != (UIStateManager *)0x0 &&
                                                        pUVar23 != (UIManager *)0x0) {
                                                      pUVar44 = pOVar27->music;
                                                      func_0x00e97d5c(&fStack_4c,6);
                                                      (*(code *)*puStack_48)(fStack_4c,pUVar44);
                                                      __this_02 = (FrUIText *)
                                                                  func_0x00e919f4(unaff_r6->klass);
                                                      UISliderSwitch::_ctor
                                                                ((UISliderSwitch *)__this_02,
                                                                 (void *)0x0);
                                                      pOVar27->sound = (UISliderSwitch *)__this_02;
                                                      if (__this_02 != (FrUIText *)0x0) {
                                                        UISliderSwitch::Create
                                                                  ((UISliderSwitch *)__this_02,ui,
                                                                   (void *)0x0);
                                                        InitSound(pOVar27,method_01);
                                                        pUVar22 = pOVar27->stateMgr;
                                                        pUVar23 = extraout_r2_08;
                                                        if (pUVar22 != (UIStateManager *)0x0) {
                                                          pUVar23 = pUVar22->m_UIManager;
                                                        }
                                                        unaff_r6 = (FrUIText *)puVar10;
                                                        if (pUVar22 != (UIStateManager *)0x0 &&
                                                            pUVar23 != (UIManager *)0x0) {
                                                          pUVar44 = pOVar27->sound;
                                                          func_0x00e97d5c(&fStack_4c,6);
                                                          (*(code *)*puStack_48)(fStack_4c,pUVar44);
                                                          __this_02 = (FrUIText *)
                                                                      func_0x00e919f4(*(undefined4 *
                                                                                       )
                                                  PTR_DAT_0127d890);
                                                  UIClickButton::_ctor
                                                            ((UIClickButton *)__this_02,(void *)0x0)
                                                  ;
                                                  pOVar27->backBtn = (UIClickButton *)__this_02;
                                                  if (__this_02 != (FrUIText *)0x0) {
                                                    UIButtonBase::AddObject
                                                              ((UIButtonBase *)__this_02,0,ui,0,
                                                               *(void **)(*(int *)(*(int *)puVar10 +
                                                                                  0x50) + 4),
                                                               (void *)0x0);
                                                    if (pOVar27->backBtn != (UIClickButton *)0x0) {
                                                      UIButtonBase::AddObject
                                                                ((UIButtonBase *)pOVar27->backBtn,1,
                                                                 ui,0,*(void **)(*(int *)(*(int *)
                                                  puVar10 + 0x50) + 8),(void *)0x0);
                                                  pUVar46 = pOVar27->backBtn;
                                                  __this_02 = (FrUIText *)0x0;
                                                  if (pUVar46 != (UIClickButton *)0x0) {
                                                    UVar57 = UIButtonBase::GetObjectRect
                                                                       ((UIButtonBase *)
                                                                        (auStack_124 + 0x10),
                                                                        (int)pUVar46,(void *)0x0);
                                                    UIClickButton::set_Rect
                                                              (pUVar46,UVar57,
                                                               (void *)auStack_124._16_4_);
                                                    pUVar29 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar6)
                                                    ;
                                                    UIImage::_ctor(pUVar29,(void *)0x0);
                                                    pOVar27->decorateImg = pUVar29;
                                                    __this_02 = (FrUIText *)0x0;
                                                    if (pUVar29 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar29,ui,0,
                                                                         *(void **)(*(int *)(*(int *
                                                  )puVar10 + 0x50) + 0x10),(void *)0x0);
                                                  __this_02 = (FrUIText *)pOVar27->decorateImg;
                                                  if (__this_02 != (FrUIText *)0x0) {
                                                    UVar57 = UIImage::GetObjectRect
                                                                       ((UIImage *)auStack_124,
                                                                        __this_02);
                                                    UIImage::set_Rect((UIImage *)__this_02,UVar57,
                                                                      (void *)auStack_124._0_4_);
                                                    pUVar22 = pOVar27->stateMgr;
                                                    pUVar23 = extraout_r2_09;
                                                    if (pUVar22 != (UIStateManager *)0x0) {
                                                      pUVar23 = pUVar22->m_UIManager;
                                                    }
                                                    if (pUVar22 != (UIStateManager *)0x0 &&
                                                        pUVar23 != (UIManager *)0x0) {
                                                      pUVar29 = pOVar27->decorateImg;
                                                      func_0x00e97d5c(&fStack_4c,6);
                                                      (*(code *)*puStack_48)(fStack_4c,pUVar29);
                                                      pUVar22 = pOVar27->stateMgr;
                                                      pUVar23 = extraout_r2_10;
                                                      if (pUVar22 != (UIStateManager *)0x0) {
                                                        pUVar23 = pUVar22->m_UIManager;
                                                      }
                                                      if (pUVar22 != (UIStateManager *)0x0 &&
                                                          pUVar23 != (UIManager *)0x0) {
                                                        pUVar46 = pOVar27->backBtn;
                                                        func_0x00e97d5c(&fStack_4c,6);
                                                        (*(code *)*puStack_48)(fStack_4c,pUVar46);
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
LAB_001fb5ae:
  pFVar31 = (FrFont *)func_0x00e899f0();
  uStack_15c = 0x1fb5b3;
  UStack_1c8.a = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_1b8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_1b4 = *(FrFont **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_02 = &pvStack_1a0;
  method_04 = &pvStack_1b0;
  lStack_1d0 = (ulonglong)(uint)UStack_1c8.a << 0x20;
  UStack_1c8.g = (float)pFStack_1b4;
  UStack_1c8.r = (float)pvStack_1b8;
  pvStack_1a0 = (void *)0x0;
  pvStack_1b0 = (void *)0x0;
  UStack_1c8.b = 0.0;
  pvStack_1ac = (void *)UStack_1c8.a;
  pvStack_1a8 = pvStack_1b8;
  pFStack_1a4 = pFStack_1b4;
  pvStack_19c = (void *)UStack_1c8.a;
  pvStack_198 = pvStack_1b8;
  pFStack_194 = pFStack_1b4;
  auStack_190 = (undefined1  [8])unaff_d8;
  ppppvStack_160 = &pppvStack_24;
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    __this_02 = pRVar28->vUI;
  }
  if (pRVar28 != (Res2DManager *)0x0 && __this_02 != (FrUIText *)0x0) {
    if ((uint)__this_02->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((UISliderSwitch *)pFVar31[1]._cellWidth != (UISliderSwitch *)0x0) {
      __this_02 = __this_02->m_SpriteSet;
      unaff_r6 = (FrUIText *)0x0;
      UISliderSwitch::SetBackground
                ((UISliderSwitch *)pFVar31[1]._cellWidth,(UnitUI *)__this_02,0,0x29,(void *)0x0);
      if ((UISliderSwitch *)pFVar31[1]._cellWidth != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  ((UISliderSwitch *)pFVar31[1]._cellWidth,(UnitUI *)__this_02,0,0x28,(void *)0x0);
        __this_02 = (FrUIText *)pFVar31[1]._cellWidth;
        pvVar39 = extraout_r1_06;
        if (__this_02 != (FrUIText *)0x0) {
          pvVar39 = (void *)(__this_02->m_Color).a;
        }
        if (__this_02 != (FrUIText *)0x0 && pvVar39 != (void *)0x0) {
          unaff_r6 = (FrUIText *)&pvStack_1e0;
          UVar57 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
          pvStack_1a0 = pvStack_1e0;
          pvStack_19c = pvStack_1dc;
          pvStack_198 = pvStack_1d8;
          pFStack_194 = pFStack_1d4;
          UnityEngine.Rect::get_x(UVar57,method_02);
          iVar25 = pFVar31[1]._cellWidth;
          pvVar39 = extraout_r1_07;
          if (iVar25 != 0) {
            pvVar39 = *(void **)(iVar25 + 0x54);
          }
          method_02 = extraout_r0_03;
          if (iVar25 != 0 && pvVar39 != (void *)0x0) {
            unaff_r6 = (FrUIText *)&pvStack_1f0;
            UVar57 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
            pvStack_1b0 = pvStack_1f0;
            pvStack_1ac = pvStack_1ec;
            pvStack_1a8 = pvStack_1e8;
            pFStack_1a4 = pFStack_1e4;
            UnityEngine.Rect::get_y(UVar57,method_04);
            iVar25 = pFVar31[1]._cellWidth;
            pvVar39 = extraout_r1_08;
            if (iVar25 != 0) {
              pvVar39 = *(void **)(iVar25 + 0x54);
            }
            method_04 = extraout_r0_04;
            if (iVar25 != 0 && pvVar39 != (void *)0x0) {
              unaff_r6 = (FrUIText *)(auStack_208 + 8);
              UVar57 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
              UStack_1c8.b = (float)auStack_208._8_4_;
              UStack_1c8.a = (float)pvStack_1fc;
              pvStack_1b8 = pvStack_1f8;
              pFStack_1b4 = pFStack_1f4;
              UnityEngine.Rect::get_width(UVar57,&UStack_1c8.b);
              iVar25 = pFVar31[1]._cellWidth;
              pvVar39 = (void *)0x0;
              if (iVar25 != 0) {
                pvVar39 = *(void **)(iVar25 + 0x54);
              }
              if (iVar25 != 0 && pvVar39 != (void *)0x0) {
                unaff_r6 = (FrUIText *)(auStack_220 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_05,extraout_r0_05);
                method_02 = (void **)0x0;
                UVar57 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f8000003f800000
                                          ,2);
                lStack_1d0 = auStack_220._16_8_;
                UStack_1c8.r = (float)auStack_208._0_4_;
                UStack_1c8.g = (float)auStack_208._4_4_;
                fVar55 = UnityEngine.Rect::get_height(UVar57,&lStack_1d0);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)__this_02,fVar55,extraout_var_09._0_4_,
                           extraout_var_09._4_4_,extraout_var_09._8_4_,(void *)unaff_d8);
                __this_02 = (FrUIText *)pFVar31[1]._cellWidth;
                pvVar39 = extraout_r1_09;
                if (__this_02 != (FrUIText *)0x0) {
                  pvVar39 = (void *)(__this_02->m_Color).a;
                }
                if (__this_02 != (FrUIText *)0x0 && pvVar39 != (void *)0x0) {
                  unaff_r6 = (FrUIText *)0x0;
                  UVar57 = UIImage::get_Rect((UIImage *)auStack_220,pvVar39);
                  rct_01.m_XMin = UVar57.m_Height;
                  rct_01.m_YMin = (float)extraout_s4_01;
                  rct_01.m_Height = (float)extraout_s6_01;
                  rct_01.m_Width = (float)extraout_s5_01;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)__this_02,UVar57.m_XMin,UVar57.m_YMin,UVar57.m_Width,
                             rct_01,(void *)0x0);
                  iVar25 = pFVar31[1]._cellWidth;
                  pUVar32 = (UIScroller *)0x0;
                  if (iVar25 != 0) {
                    pUVar32 = *(UIScroller **)(iVar25 + 0x3c);
                  }
                  if (iVar25 != 0 && pUVar32 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar32,UVar57.m_XMin,(void *)0x3c83126f);
                    if ((UserState *)pFVar31->_texWidth != (UserState *)0x0) {
                      bVar12 = UserState::GetPlayMusic((UserState *)pFVar31->_texWidth,(void *)0x0);
                      *(bool *)&pFVar31[1]._cellxOffset = bVar12;
                      if ((UISliderSwitch *)pFVar31[1]._cellWidth != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection
                                  ((UISliderSwitch *)pFVar31[1]._cellWidth,bVar12 ^ 1,(void *)0x0);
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
  iVar25 = func_0x00e899f0();
  fStack_244 = 2.91276e-39;
  auStack_2b0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_2b0._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_2b0._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_03 = (FrUIText *)&pvStack_290;
  method_05 = (FrUIText *)(auStack_2b0 + 0x10);
  pFVar43 = (FrUIText *)auStack_2b0;
  auStack_2d0._16_8_ = (ulonglong)(uint)auStack_2b0._4_4_ << 0x20;
  auStack_2d0._28_4_ = auStack_2b0._12_4_;
  auStack_2d0._24_4_ = auStack_2b0._8_4_;
  pvStack_290 = (void *)0x0;
  auStack_2b0._16_4_ = 0.0;
  auStack_2b0._0_4_ = (void *)0x0;
  auStack_2b0._20_4_ = auStack_2b0._4_4_;
  auStack_2b0._24_4_ = auStack_2b0._8_4_;
  auStack_2b0._28_4_ = auStack_2b0._12_4_;
  pvStack_28c = (void *)auStack_2b0._4_4_;
  pvStack_288 = (void *)auStack_2b0._8_4_;
  pFStack_284 = (FrFont *)auStack_2b0._12_4_;
  aUStack_280[0]._0_8_ = unaff_d8;
  aUStack_280[0]._8_8_ = unaff_d9;
  ppvStack_260 = method_02;
  pfStack_25c = &UStack_1c8.b;
  ppvStack_258 = method_04;
  pFStack_254 = pFVar31;
  pFStack_250 = __this_02;
  pFStack_24c = unaff_r6;
  pppppvStack_248 = &ppppvStack_160;
  pRVar28 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar28 != (Res2DManager *)0x0) {
    __this_02 = pRVar28->vUI;
  }
  if (pRVar28 != (Res2DManager *)0x0 && __this_02 != (FrUIText *)0x0) {
    if ((uint)__this_02->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar25 + 0x40) != (UISliderSwitch *)0x0) {
      __this_02 = __this_02->m_SpriteSet;
      unaff_r6 = (FrUIText *)0x0;
      UISliderSwitch::SetBackground
                (*(UISliderSwitch **)(iVar25 + 0x40),(UnitUI *)__this_02,0,0x24,(void *)0x0);
      if (*(UISliderSwitch **)(iVar25 + 0x40) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  (*(UISliderSwitch **)(iVar25 + 0x40),(UnitUI *)__this_02,0,0x23,(void *)0x0);
        __this_02 = *(FrUIText **)(iVar25 + 0x40);
        pvVar39 = extraout_r1_10;
        if (__this_02 != (FrUIText *)0x0) {
          pvVar39 = (void *)(__this_02->m_Color).a;
        }
        if (__this_02 != (FrUIText *)0x0 && pvVar39 != (void *)0x0) {
          unaff_r6 = (FrUIText *)auStack_2d0;
          UVar57 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
          pvStack_290 = (void *)auStack_2d0._0_4_;
          pvStack_28c = (void *)auStack_2d0._4_4_;
          pvStack_288 = (void *)auStack_2d0._8_4_;
          pFStack_284 = (FrFont *)auStack_2d0._12_4_;
          UnityEngine.Rect::get_x(UVar57,method_03);
          iVar26 = *(int *)(iVar25 + 0x40);
          pvVar39 = extraout_r1_11;
          if (iVar26 != 0) {
            pvVar39 = *(void **)(iVar26 + 0x54);
          }
          method_03 = extraout_r0_06;
          if (iVar26 != 0 && pvVar39 != (void *)0x0) {
            unaff_r6 = (FrUIText *)(auStack_2f0 + 0x10);
            UVar57 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
            auStack_2b0._16_4_ = auStack_2f0._16_4_;
            auStack_2b0._20_4_ = pvStack_2dc;
            auStack_2b0._24_4_ = pvStack_2d8;
            auStack_2b0._28_4_ = pFStack_2d4;
            UnityEngine.Rect::get_y(UVar57,method_05);
            iVar26 = *(int *)(iVar25 + 0x40);
            pvVar39 = extraout_r1_12;
            if (iVar26 != 0) {
              pvVar39 = *(void **)(iVar26 + 0x54);
            }
            method_05 = extraout_r0_07;
            if (iVar26 != 0 && pvVar39 != (void *)0x0) {
              unaff_r6 = (FrUIText *)auStack_2f0;
              UVar57 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
              auStack_2b0._0_4_ = auStack_2f0._0_4_;
              auStack_2b0._4_4_ = auStack_2f0._4_4_;
              auStack_2b0._8_4_ = auStack_2f0._8_4_;
              auStack_2b0._12_4_ = auStack_2f0._12_4_;
              UnityEngine.Rect::get_width(UVar57,pFVar43);
              iVar26 = *(int *)(iVar25 + 0x40);
              pvVar39 = (void *)0x0;
              if (iVar26 != 0) {
                pvVar39 = *(void **)(iVar26 + 0x54);
              }
              if (iVar26 != 0 && pvVar39 != (void *)0x0) {
                unaff_r6 = (FrUIText *)(auStack_310 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_08,extraout_r0_08);
                method_03 = (FrUIText *)0x0;
                UVar57 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar39);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0x3f8000003f800000
                                          ,2);
                auStack_2d0._16_8_ = auStack_310._16_8_;
                auStack_2d0._24_8_ = auStack_310._24_8_;
                fVar55 = UnityEngine.Rect::get_height(UVar57,auStack_2d0 + 0x10);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)__this_02,fVar55,extraout_var_10._0_4_,
                           extraout_var_10._4_4_,extraout_var_10._8_4_,(void *)unaff_d8);
                __this_02 = *(FrUIText **)(iVar25 + 0x40);
                pvVar39 = extraout_r1_13;
                if (__this_02 != (FrUIText *)0x0) {
                  pvVar39 = (void *)(__this_02->m_Color).a;
                }
                if (__this_02 != (FrUIText *)0x0 && pvVar39 != (void *)0x0) {
                  unaff_r6 = (FrUIText *)0x0;
                  UVar57 = UIImage::get_Rect((UIImage *)auStack_310,pvVar39);
                  rct_02.m_XMin = UVar57.m_Height;
                  rct_02.m_YMin = (float)extraout_s4_02;
                  rct_02.m_Height = (float)extraout_s6_02;
                  rct_02.m_Width = (float)extraout_s5_02;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)__this_02,UVar57.m_XMin,UVar57.m_YMin,UVar57.m_Width,
                             rct_02,(void *)0x0);
                  iVar26 = *(int *)(iVar25 + 0x40);
                  pUVar32 = (UIScroller *)0x0;
                  if (iVar26 != 0) {
                    pUVar32 = *(UIScroller **)(iVar26 + 0x3c);
                  }
                  if (iVar26 != 0 && pUVar32 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar32,UVar57.m_XMin,(void *)0x3c83126f);
                    if (*(UserState **)(iVar25 + 0xc) != (UserState *)0x0) {
                      bVar12 = UserState::GetPlaySound(*(UserState **)(iVar25 + 0xc),(void *)0x0);
                      *(bool *)(iVar25 + 0x45) = bVar12;
                      if (*(UISliderSwitch **)(iVar25 + 0x40) != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection
                                  (*(UISliderSwitch **)(iVar25 + 0x40),bVar12 ^ 1,(void *)0x0);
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
  pOVar27 = (OptionsInGameUI *)func_0x00e899f0();
  pvStack_334 = (void *)0x1fb977;
  pFVar45 = (FrUIText *)0x141e4e0;
  ppppppvStack_338 = &pppppvStack_248;
  if (cRam0141e4e0 == '\0') {
    uVar21 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar21;
    cRam0141e4e0 = '\x01';
  }
  if (pOVar27->state != 2) {
    if (pOVar27->state == 0) {
      pOVar27->state = 2;
      Create(pOVar27,(void *)0x2);
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar39 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar39 != (void *)0x0) {
    method_05 = (FrUIText *)((int)pvVar39 + 0x2c);
    method_03 = (FrUIText *)0x0;
    do {
      if ((int)*(FrUIText **)((int)pvVar39 + 0xc) <= (int)method_03) {
        return;
      }
      if (*(FrUIText **)((int)pvVar39 + 0xc) <= method_03) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pOVar27->stateMgr == (UIStateManager *)0x0) break;
      auVar5 = *(undefined1 (*) [12])&method_05[-1].m_Color.b;
      pFVar43 = (FrUIText *)method_05[-1].m_TextHeight;
      unaff_r6 = (FrUIText *)method_05[-1].m_zoom;
      __this_02 = (FrUIText *)method_05[-1].m_AlignStyle;
      pFVar45 = (FrUIText *)method_05[-1].m_TextWidth;
      uVar1 = method_05[-0xffffffff00000001].m_TextHeight;
      uVar2 = method_05[-0xffffffff00000001].m_TextWidth;
      uVar3 = method_05[-0xffffffff00000001].m_AlignStyle;
      uVar4 = method_05[-0xffffffff00000001].m_zoom;
      touch.tapCount = uVar4;
      touch.deltaTime = (float)uVar3;
      touch.deltaPosition.y = (float)uVar2;
      touch.deltaPosition.x = (float)uVar1;
      pvVar40 = method_05->klass;
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pOVar27->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar12) {
        pUVar22 = pOVar27->stateMgr;
        pUVar23 = (UIManager *)0x0;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar23 = pUVar22->m_UIManager;
        }
        if (pUVar22 == (UIStateManager *)0x0 || pUVar23 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar40;
        touch._0_12_ = auVar5;
        UIManager::HandleInput(pUVar23,touch,(void *)0x0);
      }
      method_05 = (FrUIText *)&method_05->m_Visible;
      method_03 = (FrUIText *)((int)&method_03->klass + 1);
    } while( true );
  }
  uVar68 = func_0x00e899f0();
  iVar26 = (int)((ulonglong)uVar68 >> 0x20);
  iVar25 = (int)uVar68;
  uStack_384 = HandleEvent + 1;
  auVar65._8_8_ = extraout_var_11._4_8_;
  auVar65._4_4_ = extraout_r3_02;
  auVar65._0_4_ = extraout_r3_02;
  pFStack_394 = pFVar45;
  pFStack_390 = __this_02;
  pFStack_38c = unaff_r6;
  pFStack_388 = (FrUIText *)&ppppppvStack_338;
  if (iVar26 == *(int *)(iVar25 + 0x40)) {
    *(bool *)(iVar25 + 0x45) = extraout_r3_02 == 0.0;
    pFVar52 = *(FrUIText **)(iVar25 + 0xc);
    if (pFVar52 != (FrUIText *)0x0) {
      uStack_384 = HandleEvent + 1;
      pFVar48 = (FrUIText *)&pFStack_388;
      ppFVar49 = &pFStack_38c;
      *(bool *)((int)&pFVar52->m_AlignStyle + 1) = extraout_r3_02 == 0.0;
      pFStack_38c = pFVar45;
      pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (!bVar12) {
        return;
      }
      pFVar45 = (FrUIText *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pFVar45 == (FrUIText *)0x0) {
        pFVar53 = (FrUIText *)0x167c13;
        pFVar33 = (FrUIText *)func_0x00e899f0();
        uVar54 = extraout_r1_00;
code_r0x00167c14:
        ppFVar49[-1] = pFVar53;
        pFVar53 = (FrUIText *)(ppFVar49 + -2);
        pFVar53->klass = pFVar48;
        ppFVar49[-3] = pFVar52;
        *(undefined1 *)&pFVar33->m_AlignStyle = uVar54;
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar19 != (AudioManager *)0x0) {
          uVar54 = (char)pFVar33->m_AlignStyle == '\0';
          pFVar45 = ppFVar49[-3];
          pFVar33 = pFVar53->klass;
          pFVar52 = ppFVar49[-1];
          goto AudioManager_SetMusicMute;
        }
        uVar68 = func_0x00e899f0();
        pFVar45 = (FrUIText *)((ulonglong)uVar68 >> 0x20);
        ppFVar49[-4] = (FrUIText *)0x167c5f;
        pFVar52 = (FrUIText *)(ppFVar49 + -5);
        pFVar52->klass = pFVar53;
        ppFVar51 = ppFVar49 + -6;
        *ppFVar51 = pFVar33;
        *(FrUIText **)((int)uVar68 + 0x6c) = pFVar45;
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        uVar68 = CONCAT44(pFVar45,pAVar19);
        if (pAVar19 != (AudioManager *)0x0) {
          pFVar45 = *ppFVar51;
          pFVar33 = pFVar52->klass;
          pFVar52 = ppFVar49[-4];
          ppFVar50 = ppFVar49 + -3;
          goto AudioManager_SetSoundVolume;
        }
        uVar68 = func_0x00e899f0();
        pFVar33 = (FrUIText *)((ulonglong)uVar68 >> 0x20);
        ppFVar49[-7] = (FrUIText *)0x167c9f;
        pFVar48 = (FrUIText *)(ppFVar49 + -8);
        pFVar48->klass = pFVar52;
        ppFVar49[-9] = pFVar45;
        *(FrUIText **)((int)uVar68 + 0x68) = pFVar33;
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar19 == (AudioManager *)0x0) {
          uVar68 = func_0x00e899f0();
          iVar26 = (int)((ulonglong)uVar68 >> 0x20);
          iVar25 = (int)uVar68;
          ppFVar49[-10] = (FrUIText *)0x167cdf;
          ppFVar49[-0xb] = pFVar48;
          ppFVar49[-0xc] = unaff_r6;
          ppFVar49[-0xd] = __this_02;
          ppFVar49[-0xe] = pFVar33;
          ppFVar49[-0xf] = method_05;
          ppFVar49[-0x10] = pFVar43;
          ppFVar49[-0x11] = method_03;
          puVar42 = (undefined8 *)((uint)(ppFVar49 + -0x21) & 0xfffffff0);
          *puVar42 = unaff_d8;
          puVar42[1] = unaff_d9;
          puVar42[2] = unaff_d10;
          puVar42[3] = unaff_d11;
          puVar42[4] = unaff_d12;
          puVar42[5] = unaff_d13;
          puVar42[6] = unaff_d14;
          puVar42[7] = unaff_d15;
          cVar11 = cRam0141da00;
          *(undefined **)((int)puVar42 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar42 + -3) = &UNK_0125a59c;
          *(FrUIText ***)((int)puVar42 - 0x14) = ppFVar49 + -0xb;
          *(undefined8 **)((int)puVar42 - 0xc) = puVar42 + -10;
          *(undefined **)(puVar42 + -2) = &UNK_00167e1d;
          __Unwind_SjLj_Register((int)puVar42 - 0x34);
          if (cVar11 == '\0') {
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0xd6);
            *(undefined4 *)PTR_DAT_0127cb44 = uVar21;
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            uVar21 = func_0x00e8f1d0(0x3a4);
            *(undefined4 *)PTR_DAT_0127e69c = uVar21;
            cRam0141da00 = '\x01';
          }
          *(undefined4 *)(puVar42 + -7) = *(undefined4 *)(iVar25 + 0xa8);
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar42 + -7),(void *)0x0);
          iVar20 = *(int *)PTR_DAT_0127cb44;
          if ((*(byte *)(iVar20 + 0xad) & 1) == 0) {
            *(int *)((int)puVar42 - 0x3c) = iVar25;
          }
          else {
            iVar38 = *(int *)(iVar20 + 0x60);
            *(undefined **)(puVar42 + -8) = PTR_DAT_0127cb44;
            *(int *)((int)puVar42 - 0x3c) = iVar25;
            if (iVar38 == 0) {
              *(int *)((int)puVar42 - 0x44) = iVar26;
              *(undefined4 *)(puVar42 + -6) = 1;
              func_0x00e97f1c();
              iVar26 = *(int *)((int)puVar42 - 0x44);
              iVar20 = **(int **)(puVar42 + -8);
            }
          }
          iVar25 = *(int *)(*(int *)(iVar20 + 0x50) + 0x80);
          *(undefined4 *)(puVar42 + -6) = 2;
          iVar25 = UnityEngine.Mathf::Min((void *)0x0,iVar25,iVar26,(void *)0x0);
          pSVar34 = *(System_String **)PTR_DAT_0127e69c;
          *(undefined4 *)(puVar42 + -6) = 3;
          pSVar34 = AntiCracking::CryptBufferStr((void *)0x0,iVar25,pSVar34,(void *)0x0);
          *(System_String **)(*(int *)((int)puVar42 - 0x3c) + 0x38) = pSVar34;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar42 + -7),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar42 - 0x34);
          return;
        }
        pFVar53 = ppFVar49[-9];
        pFVar45 = pFVar48->klass;
        pFVar52 = ppFVar49[-7];
      }
      else {
        bStackY_420 = *(char *)((int)&pFVar52->m_AlignStyle + 1) == '\0';
        pFStack_394 = pFStack_38c;
        puStackY_3ec = (undefined1 *)&pUStackY_450;
        ppFVar49 = (FrUIText **)&pUStackY_450;
        pFVar33 = (FrUIText *)(uint)bRam0141c444;
        puStackY_3fc = PTR____gxx_personality_sj0_0127c070;
        puStackY_3f8 = &UNK_01257d78;
        puStackY_3f0 = &UNK_00066e55;
        pFStackY_3f4 = pFVar48;
        UStackY_3e0._0_8_ = unaff_d8;
        UStackY_3e0._8_8_ = unaff_d9;
        pFStack_39c = pFVar43;
        pFStack_398 = method_05;
        pFStack_390 = __this_02;
        pFStack_38c = unaff_r6;
        func_0x00e0bfbc(auStackY_414);
        unaff_r6 = pFVar33;
        if (pFVar33 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar21;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar21;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar21;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar21;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar21;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
          pFStackY_410 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
          bRam0141c444 = 1;
        }
        __this_02 = (FrUIText *)0xffffffff;
        *(bool *)&(pFVar45->m_Rect).m_XMin = bStackY_420;
        pFStackY_410 = (FrUIText *)0xffffffff;
        pSStackY_41c = (System_Collections_ArrayList *)
                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
        pFStackY_410 = (FrUIText *)0xffffffff;
        System.Collections.ArrayList::_ctor(pSStackY_41c,(void *)0x0);
        pFStackY_410 = (FrUIText *)0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pFVar45,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          pFStackY_410 = (FrUIText *)0xffffffff;
          func_0x00e97d5c(&uStackY_428,4);
          pFStackY_410 = (FrUIText *)0xffffffff;
          iStackY_418 = (*(code *)*puStackY_424)(uStackY_428);
          if (iStackY_418 == 0) {
            pFStackY_410 = (FrUIText *)0xc;
            uVar68 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar68 = CONCAT44(PTR_DAT_0127c754,&uStackY_430);
            puStackY_444 = (undefined4 *)PTR_DAT_0127c754;
            puStackY_448 = (undefined4 *)PTR_DAT_0127ccbc;
            puStackY_44c = (undefined4 *)PTR_DAT_0127cf5c;
          }
          while( true ) {
            pFStackY_410 = unaff_r6;
            func_0x00e97d9c((int)uVar68,1,*(undefined4 *)((ulonglong)uVar68 >> 0x20),iStackY_418);
            pFStackY_410 = (FrUIText *)0xe;
            iVar25 = (*(code *)*puStackY_42c)(uStackY_430);
            pFVar45 = (FrUIText *)PTR_DAT_0127c314;
            if (iVar25 == 0) break;
            pFStackY_410 = (FrUIText *)0x1;
            func_0x00e97d9c(&uStackY_440,0,*puStackY_444,iStackY_418);
            pFStackY_410 = (FrUIText *)0x2;
            uVar21 = (*(code *)*puStackY_43c)(uStackY_440);
            pFStackY_410 = (FrUIText *)0x3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStackY_448);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              pFStackY_410 = (FrUIText *)0x4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_01;
            }
            pFStackY_410 = (FrUIText *)0x5;
            pUStackY_450 = (UnityEngine_GameObject *)pUVar18;
            pSVar34 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar34 == (System_String *)0x0) {
              pFStackY_410 = (FrUIText *)0x6;
              pSVar34 = (System_String *)func_0x00e899f0();
            }
            pFStackY_410 = (FrUIText *)0x7;
            bVar12 = System.String::StartsWith(pSVar34,(System_String *)*puStackY_44c,(void *)0x0);
            uVar68 = CONCAT44(puStackY_444,&uStackY_430);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              pFStackY_410 = (FrUIText *)0x8;
              pUStackY_450 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUStackY_450,(void *)0x0);
              if (pSStackY_41c == (System_Collections_ArrayList *)0x0) {
                pFStackY_410 = (FrUIText *)0x9;
                func_0x00e899f0();
              }
              pFStackY_410 = (FrUIText *)0xa;
              func_0x00e97d5c(&uStackY_438,0x1e,pSStackY_41c);
              pFStackY_410 = (FrUIText *)0xb;
              (*(code *)*puStackY_434)(uStackY_438,pUStackY_450);
              unaff_r6 = (FrUIText *)0xd;
              uVar68 = CONCAT44(puStackY_444,&uStackY_430);
            }
          }
          method_03 = (FrUIText *)0x0;
          __this_02 = (FrUIText *)0x71;
          unaff_r6 = (FrUIText *)0xffffffff;
          pFStackY_410 = (FrUIText *)0xffffffff;
          iVar25 = func_0x00e91ac4(iStackY_418,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar25 != 0) {
            pFStackY_410 = (FrUIText *)0xffffffff;
            func_0x00e97d9c(&uStackY_428,0,pFVar45->klass);
            pFStackY_410 = (FrUIText *)0xffffffff;
            (*(code *)*puStackY_424)(uStackY_428);
          }
          if (pSStackY_41c != (System_Collections_ArrayList *)0x0) {
            pFVar45 = (FrUIText *)0xffffffff;
            pFStackY_410 = (FrUIText *)0xffffffff;
            func_0x00e97d5c(&uStackY_428,0x17,pSStackY_41c);
            pFStackY_410 = (FrUIText *)0xffffffff;
            puStackY_444 = (undefined4 *)(*(code *)*puStackY_424)(uStackY_428);
            pFVar43 = (FrUIText *)PTR_DAT_0127c9a8;
            method_05 = (FrUIText *)PTR_DAT_0127c9a4;
            method_03 = (FrUIText *)PTR_DAT_0127c388;
            if (0 < (int)puStackY_444) {
              __this_02 = (FrUIText *)0x0;
              puStackY_448 = (undefined4 *)PTR_DAT_0127c750;
              do {
                pFStackY_410 = (FrUIText *)0xffffffff;
                func_0x00e97d5c(&uStackY_428,0x15,pSStackY_41c);
                pFStackY_410 = (FrUIText *)0xffffffff;
                uVar21 = (*(code *)*puStackY_424)(uStackY_428,__this_02);
                pFStackY_410 = (FrUIText *)0xffffffff;
                unaff_r6 = (FrUIText *)func_0x00065ed8(uVar21,*puStackY_448);
                if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                  pFStackY_410 = (FrUIText *)0xffffffff;
                  func_0x00e97f1c();
                }
                pFStackY_410 = (FrUIText *)0xffffffff;
                pSVar16 = System.Type::GetTypeFromHandle
                                    ((void *)0x0,(System_RuntimeTypeHandle)method_05->klass,
                                     (void *)0x0);
                if (unaff_r6 == (FrUIText *)0x0) goto LAB_00066fce;
                pFStackY_410 = (FrUIText *)0xffffffff;
                pUVar17 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != pFVar43->klass)
                    ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                pFStackY_410 = (FrUIText *)0xffffffff;
                UnityEngine.AudioSource::set_mute
                          ((UnityEngine_AudioSource *)pUVar17,bStackY_420,(void *)0x0);
                __this_02 = (FrUIText *)((int)&__this_02->klass + 1);
              } while ((int)__this_02 < (int)puStackY_444);
            }
            func_0x00e0bfa4(auStackY_414);
            return;
          }
LAB_00066fce:
          pFStackY_410 = (FrUIText *)0xffffffff;
          func_0x00e899f0();
        }
        pFStackY_410 = __this_02;
        func_0x00e899f0();
        pFStackY_410 = (FrUIText *)0xffffffff;
        func_0x00047c54(method_03);
        pFStackY_410 = (FrUIText *)0xffffffff;
        pFVar52 = (FrUIText *)0x66ff5;
        func_0x00e0bfa0();
        pAVar19 = (AudioManager *)((int)__this_02 >> 5);
        pFVar33 = (FrUIText *)(extraout_r3 << 4);
        uVar54 = extraout_r1;
AudioManager_SetMusicMute:
        *(FrUIText **)((int)ppFVar49 + -4) = pFVar52;
        *(FrUIText **)((int)ppFVar49 + -8) = pFVar33;
        *(FrUIText **)((int)ppFVar49 + -0xc) = unaff_r6;
        *(FrUIText **)((int)ppFVar49 + -0x10) = __this_02;
        *(FrUIText **)((int)ppFVar49 + -0x14) = pFVar45;
        *(FrUIText **)((int)ppFVar49 + -0x18) = method_05;
        *(FrUIText **)((int)ppFVar49 + -0x1c) = pFVar43;
        *(FrUIText **)((int)ppFVar49 + -0x20) = method_03;
        puVar42 = (undefined8 *)((uint)((int)ppFVar49 + -0x60) & 0xfffffff0);
        *puVar42 = unaff_d8;
        puVar42[1] = unaff_d9;
        puVar42[2] = unaff_d10;
        puVar42[3] = unaff_d11;
        puVar42[4] = unaff_d12;
        puVar42[5] = unaff_d13;
        puVar42[6] = unaff_d14;
        puVar42[7] = unaff_d15;
        ppFVar50 = (FrUIText **)(puVar42 + -0xe);
        *(undefined1 *)(puVar42 + -8) = uVar54;
        unaff_r6 = (FrUIText *)(uint)bRam0141c448;
        *(undefined **)((int)puVar42 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar42 + -3) = &UNK_01257da0;
        *(undefined1 **)((int)puVar42 - 0x14) = (undefined1 *)((int)ppFVar49 + -8);
        *(undefined8 **)((int)puVar42 - 0xc) = puVar42 + -0xe;
        *(undefined **)(puVar42 + -2) = &UNK_000672a9;
        func_0x00e0bfbc((int)puVar42 - 0x34);
        if (unaff_r6 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x126);
          *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x128);
          *(undefined4 *)PTR_DAT_0127cf60 = uVar21;
          bRam0141c448 = 1;
        }
        __this_02 = (FrUIText *)0xffffffff;
        pAVar19->bMuteMusic = *(bool *)(puVar42 + -8);
        uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e919f4(uVar21);
        *(undefined4 *)((int)puVar42 - 0x3c) = uVar21;
        pSVar13 = *(System_Collections_ArrayList **)((int)puVar42 - 0x3c);
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar19,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar42 + -9,4);
          pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -9));
          *(undefined4 *)(puVar42 + -7) = uVar21;
          if (*(int *)(puVar42 + -7) == 0) {
            *(undefined4 *)(puVar42 + -6) = 0xc;
            uVar68 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar68 = CONCAT44(PTR_DAT_0127c754,puVar42 + -10);
            *(undefined **)((int)puVar42 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar42 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar42 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar21 = *(undefined4 *)((ulonglong)uVar68 >> 0x20);
            *(FrUIText **)(puVar42 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar68,1,uVar21,*(undefined4 *)(puVar42 + -7));
            pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x4c);
            *(undefined4 *)(puVar42 + -6) = 0xe;
            iVar25 = (*pcVar41)(*(undefined4 *)(puVar42 + -10));
            puVar6 = PTR_DAT_0127c314;
            if (iVar25 == 0) break;
            uVar21 = **(undefined4 **)((int)puVar42 - 100);
            *(undefined4 *)(puVar42 + -6) = 1;
            func_0x00e97d9c(puVar42 + -0xc,0,uVar21,*(undefined4 *)(puVar42 + -7));
            pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x5c);
            *(undefined4 *)(puVar42 + -6) = 2;
            uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -0xc));
            uVar36 = **(undefined4 **)(puVar42 + -0xd);
            *(undefined4 *)(puVar42 + -6) = 3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar36);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar42 + -6) = 4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_02;
            }
            *(undefined4 *)(puVar42 + -6) = 5;
            *(UnityEngine_Object **)(puVar42 + -0xe) = pUVar18;
            pSVar34 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar34 == (System_String *)0x0) {
              *(undefined4 *)(puVar42 + -6) = 6;
              pSVar34 = (System_String *)func_0x00e899f0();
            }
            pSVar37 = (System_String *)**(undefined4 **)((int)puVar42 - 0x6c);
            *(undefined4 *)(puVar42 + -6) = 7;
            bVar12 = System.String::StartsWith(pSVar34,pSVar37,(void *)0x0);
            uVar68 = CONCAT44(*(undefined4 *)((int)puVar42 - 100),puVar42 + -10);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              *(undefined4 *)(puVar42 + -6) = 8;
              pUVar15 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar42 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar42 + -0xe) = pUVar15;
              if (*(int *)((int)puVar42 - 0x3c) == 0) {
                *(undefined4 *)(puVar42 + -6) = 9;
                func_0x00e899f0();
              }
              uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
              *(undefined4 *)(puVar42 + -6) = 10;
              func_0x00e97d5c(puVar42 + -0xb,0x1e,uVar21);
              pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x54);
              *(undefined4 *)(puVar42 + -6) = 0xb;
              (*pcVar41)(*(undefined4 *)(puVar42 + -0xb),*(undefined4 *)(puVar42 + -0xe));
              unaff_r6 = (FrUIText *)0xd;
              uVar68 = CONCAT44(*(undefined4 *)((int)puVar42 - 100),puVar42 + -10);
            }
          }
          method_03 = (FrUIText *)0x0;
          unaff_r6 = (FrUIText *)0xffffffff;
          uVar21 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          iVar25 = func_0x00e91ac4(*(undefined4 *)(puVar42 + -7),uVar21);
          if (iVar25 != 0) {
            uVar21 = *(undefined4 *)puVar6;
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar42 + -9,0,uVar21);
            pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            (*pcVar41)(*(undefined4 *)(puVar42 + -9));
          }
          pSVar34 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          pUVar15 = UnityEngine.GameObject::Find((void *)0x0,pSVar34,(void *)0x0);
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar12) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            __this_02 = (FrUIText *)0xffffffff;
            SVar35.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar35,(void *)0x0);
            if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
            if (((pUVar17 != (UnityEngine_Component *)0x0) &&
                (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar17 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar17,*(bool *)(puVar42 + -8),(void *)0x0);
              goto LAB_000673d8;
            }
          }
          else {
LAB_000673d8:
            __this_02 = (FrUIText *)0xffffffff;
            if (*(int *)((int)puVar42 - 0x3c) != 0) {
              uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar42 + -9,0x17,uVar21);
              pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              iVar25 = (*pcVar41)(*(undefined4 *)(puVar42 + -9));
              *(int *)((int)puVar42 - 100) = iVar25;
              if (0 < iVar25) {
                __this_02 = (FrUIText *)0x0;
                *(undefined **)(puVar42 + -0xd) = PTR_DAT_0127c750;
                pFVar43 = (FrUIText *)PTR_DAT_0127c9a8;
                method_05 = (FrUIText *)PTR_DAT_0127c9a4;
                method_03 = (FrUIText *)PTR_DAT_0127c388;
                do {
                  uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
                  *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar42 + -9,0x15,uVar21);
                  pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
                  *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                  uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -9),__this_02);
                  uVar36 = **(undefined4 **)(puVar42 + -0xd);
                  *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                  unaff_r6 = (FrUIText *)func_0x00065ed8(uVar21,uVar36);
                  if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                    *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar35.value = method_05->klass;
                  *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                  pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar35,(void *)0x0);
                  if (unaff_r6 == (FrUIText *)0x0) goto LAB_000674d8;
                  *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                  pUVar17 = UnityEngine.GameObject::GetComponent
                                      ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                  if (((pUVar17 == (UnityEngine_Component *)0x0) ||
                      (pUVar17->klass != pFVar43->klass)) ||
                     (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                  *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar17,*(bool *)(puVar42 + -8),(void *)0x0)
                  ;
                  __this_02 = (FrUIText *)((int)&__this_02->klass + 1);
                } while ((int)__this_02 < *(int *)((int)puVar42 - 100));
              }
              func_0x00e0bfa4((int)puVar42 - 0x34);
              return;
            }
          }
LAB_000674d8:
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
LAB_000674e2:
        *(FrUIText **)(puVar42 + -6) = __this_02;
        func_0x00e899f0();
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        func_0x00047c54(method_03);
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        pFVar52 = (FrUIText *)0x674ff;
        uVar68 = func_0x00e0bfa0();
        pFVar45 = (FrUIText *)(extraout_r2 >> 0x15);
        pFVar33 = (FrUIText *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
        pFVar53 = (FrUIText *)uVar68;
        ppFVar50[-1] = pFVar52;
        ppFVar50[-2] = pFVar33;
        ppFVar50[-3] = unaff_r6;
        ppFVar50[-4] = __this_02;
        ppFVar50[-5] = pFVar45;
        ppFVar50[-6] = method_05;
        ppFVar50[-7] = pFVar43;
        ppFVar50[-8] = method_03;
        puVar42 = (undefined8 *)((uint)(ppFVar50 + -0x18) & 0xfffffff0);
        *puVar42 = unaff_d8;
        puVar42[1] = unaff_d9;
        puVar42[2] = unaff_d10;
        puVar42[3] = unaff_d11;
        puVar42[4] = unaff_d12;
        puVar42[5] = unaff_d13;
        puVar42[6] = unaff_d14;
        puVar42[7] = unaff_d15;
        ppFVar51 = (FrUIText **)(puVar42 + -0xe);
        *(int *)(puVar42 + -8) = (int)((ulonglong)uVar68 >> 0x20);
        unaff_r6 = (FrUIText *)(uint)bRam0141c44c;
        *(undefined **)((int)puVar42 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar42 + -3) = &UNK_01257dc8;
        *(FrUIText ***)((int)puVar42 - 0x14) = ppFVar50 + -2;
        *(undefined8 **)((int)puVar42 - 0xc) = puVar42 + -0xe;
        *(undefined **)(puVar42 + -2) = &UNK_00067799;
        func_0x00e0bfbc((int)puVar42 - 0x34);
        if (unaff_r6 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
          bRam0141c44c = 1;
        }
        __this_02 = (FrUIText *)0xffffffff;
        (pFVar53->m_Rect).m_YMin = *(float *)(puVar42 + -8);
        uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e919f4(uVar21);
        *(undefined4 *)((int)puVar42 - 0x3c) = uVar21;
        pSVar13 = *(System_Collections_ArrayList **)((int)puVar42 - 0x3c);
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pFVar53,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar42 + -9,4);
          pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -9));
          *(undefined4 *)(puVar42 + -7) = uVar21;
          if (*(int *)(puVar42 + -7) == 0) {
            *(undefined4 *)(puVar42 + -6) = 0xc;
            uVar68 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar68 = CONCAT44(PTR_DAT_0127c754,puVar42 + -10);
            *(undefined **)((int)puVar42 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar42 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar42 - 0x6c) = PTR_DAT_0127cf5c;
          }
          while( true ) {
            uVar21 = *(undefined4 *)((ulonglong)uVar68 >> 0x20);
            *(FrUIText **)(puVar42 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar68,1,uVar21,*(undefined4 *)(puVar42 + -7));
            pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x4c);
            *(undefined4 *)(puVar42 + -6) = 0xe;
            iVar25 = (*pcVar41)(*(undefined4 *)(puVar42 + -10));
            pFVar53 = (FrUIText *)PTR_DAT_0127c314;
            if (iVar25 == 0) break;
            uVar21 = **(undefined4 **)((int)puVar42 - 100);
            *(undefined4 *)(puVar42 + -6) = 1;
            func_0x00e97d9c(puVar42 + -0xc,0,uVar21,*(undefined4 *)(puVar42 + -7));
            pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x5c);
            *(undefined4 *)(puVar42 + -6) = 2;
            uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -0xc));
            uVar36 = **(undefined4 **)(puVar42 + -0xd);
            *(undefined4 *)(puVar42 + -6) = 3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar36);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar42 + -6) = 4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_03;
            }
            *(undefined4 *)(puVar42 + -6) = 5;
            *(UnityEngine_Object **)(puVar42 + -0xe) = pUVar18;
            pSVar34 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar34 == (System_String *)0x0) {
              *(undefined4 *)(puVar42 + -6) = 6;
              pSVar34 = (System_String *)func_0x00e899f0();
            }
            pSVar37 = (System_String *)**(undefined4 **)((int)puVar42 - 0x6c);
            *(undefined4 *)(puVar42 + -6) = 7;
            bVar12 = System.String::StartsWith(pSVar34,pSVar37,(void *)0x0);
            uVar68 = CONCAT44(*(undefined4 *)((int)puVar42 - 100),puVar42 + -10);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              *(undefined4 *)(puVar42 + -6) = 8;
              pUVar15 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar42 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar42 + -0xe) = pUVar15;
              if (*(int *)((int)puVar42 - 0x3c) == 0) {
                *(undefined4 *)(puVar42 + -6) = 9;
                func_0x00e899f0();
              }
              uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
              *(undefined4 *)(puVar42 + -6) = 10;
              func_0x00e97d5c(puVar42 + -0xb,0x1e,uVar21);
              pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x54);
              *(undefined4 *)(puVar42 + -6) = 0xb;
              (*pcVar41)(*(undefined4 *)(puVar42 + -0xb),*(undefined4 *)(puVar42 + -0xe));
              unaff_r6 = (FrUIText *)0xd;
              uVar68 = CONCAT44(*(undefined4 *)((int)puVar42 - 100),puVar42 + -10);
            }
          }
          method_03 = (FrUIText *)0x0;
          __this_02 = (FrUIText *)0x71;
          unaff_r6 = (FrUIText *)0xffffffff;
          uVar21 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          iVar25 = func_0x00e91ac4(*(undefined4 *)(puVar42 + -7),uVar21);
          if (iVar25 != 0) {
            uVar21 = pFVar53->klass;
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar42 + -9,0,uVar21);
            pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            (*pcVar41)(*(undefined4 *)(puVar42 + -9));
          }
          if (*(int *)((int)puVar42 - 0x3c) != 0) {
            uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
            pFVar53 = (FrUIText *)0xffffffff;
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar42 + -9,0x17,uVar21);
            pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
            *(undefined4 *)(puVar42 + -6) = 0xffffffff;
            iVar25 = (*pcVar41)(*(undefined4 *)(puVar42 + -9));
            *(int *)((int)puVar42 - 100) = iVar25;
            if (0 < iVar25) {
              __this_02 = (FrUIText *)0x0;
              *(undefined **)(puVar42 + -0xd) = PTR_DAT_0127c750;
              pFVar43 = (FrUIText *)PTR_DAT_0127c9a8;
              method_05 = (FrUIText *)PTR_DAT_0127c9a4;
              method_03 = (FrUIText *)PTR_DAT_0127c388;
              do {
                uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
                *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar42 + -9,0x15,uVar21);
                pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
                *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -9),__this_02);
                uVar36 = **(undefined4 **)(puVar42 + -0xd);
                *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                unaff_r6 = (FrUIText *)func_0x00065ed8(uVar21,uVar36);
                if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                  *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                SVar35.value = method_05->klass;
                *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar35,(void *)0x0);
                if (unaff_r6 == (FrUIText *)0x0) goto LAB_00067916;
                *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                pUVar17 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != pFVar43->klass)
                    ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar42 + -8),
                           (void *)*(float *)(puVar42 + -8));
                __this_02 = (FrUIText *)((int)&__this_02->klass + 1);
              } while ((int)__this_02 < *(int *)((int)puVar42 - 100));
            }
            func_0x00e0bfa4((int)puVar42 - 0x34);
            return;
          }
LAB_00067916:
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        *(FrUIText **)(puVar42 + -6) = __this_02;
        func_0x00e899f0();
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        func_0x00047c54(method_03);
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        pFVar52 = (FrUIText *)0x6793d;
        func_0x00e0bfa0();
        pFVar45 = (FrUIText *)(extraout_r3_01 << 4);
        pAVar19 = (AudioManager *)((int)extraout_r1_04 << 9);
        pFVar33 = extraout_r1_04;
      }
      ppFVar51[-1] = pFVar52;
      ppFVar51[-2] = pFVar45;
      ppFVar51[-3] = unaff_r6;
      ppFVar51[-4] = __this_02;
      ppFVar51[-5] = pFVar53;
      ppFVar51[-6] = method_05;
      ppFVar51[-7] = pFVar43;
      ppFVar51[-8] = method_03;
      puVar42 = (undefined8 *)((uint)(ppFVar51 + -0x18) & 0xfffffff0);
      *puVar42 = unaff_d8;
      puVar42[1] = unaff_d9;
      puVar42[2] = unaff_d10;
      puVar42[3] = unaff_d11;
      puVar42[4] = unaff_d12;
      puVar42[5] = unaff_d13;
      puVar42[6] = unaff_d14;
      puVar42[7] = unaff_d15;
      *(FrUIText **)(puVar42 + -8) = pFVar33;
      uVar47 = (uint)bRam0141c450;
      *(undefined **)((int)puVar42 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
      *(undefined **)(puVar42 + -3) = &UNK_01257df0;
      *(FrUIText ***)((int)puVar42 - 0x14) = ppFVar51 + -2;
      *(undefined8 **)((int)puVar42 - 0xc) = puVar42 + -0xe;
      *(undefined **)(puVar42 + -2) = &UNK_00067bed;
      func_0x00e0bfbc((int)puVar42 - 0x34);
      if (uVar47 == 0) {
        uVar47 = 0xffffffff;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e844(0x77);
        *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x3c);
        *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x77);
        *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8f1d0(0x126);
        *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        uVar21 = func_0x00e8f1d0(0x128);
        *(undefined4 *)PTR_DAT_0127cf60 = uVar21;
        bRam0141c450 = 1;
      }
      iVar25 = -1;
      pAVar19->musicVolume = *(float *)(puVar42 + -8);
      uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      uVar21 = func_0x00e919f4(uVar21);
      *(undefined4 *)((int)puVar42 - 0x3c) = uVar21;
      pSVar13 = *(System_Collections_ArrayList **)((int)puVar42 - 0x3c);
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar19,(void *)0x0);
      if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar42 + -9,4);
      pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -9));
      *(undefined4 *)(puVar42 + -7) = uVar21;
      if (*(int *)(puVar42 + -7) == 0) {
        *(undefined4 *)(puVar42 + -6) = 0xc;
        uVar68 = func_0x00e899f0();
      }
      else {
        uVar47 = 0xd;
        uVar68 = CONCAT44(PTR_DAT_0127c754,puVar42 + -10);
        *(undefined **)((int)puVar42 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar42 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar42 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar21 = *(undefined4 *)((ulonglong)uVar68 >> 0x20);
        *(uint *)(puVar42 + -6) = uVar47;
        func_0x00e97d9c((int)uVar68,1,uVar21,*(undefined4 *)(puVar42 + -7));
        pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x4c);
        *(undefined4 *)(puVar42 + -6) = 0xe;
        iVar25 = (*pcVar41)(*(undefined4 *)(puVar42 + -10));
        puVar6 = PTR_DAT_0127c314;
        if (iVar25 == 0) break;
        uVar21 = **(undefined4 **)((int)puVar42 - 100);
        *(undefined4 *)(puVar42 + -6) = 1;
        func_0x00e97d9c(puVar42 + -0xc,0,uVar21,*(undefined4 *)(puVar42 + -7));
        pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x5c);
        *(undefined4 *)(puVar42 + -6) = 2;
        uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -0xc));
        uVar36 = **(undefined4 **)(puVar42 + -0xd);
        *(undefined4 *)(puVar42 + -6) = 3;
        pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar36);
        if (pUVar18 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar42 + -6) = 4;
          func_0x00e899f0();
          pUVar18 = extraout_r1_05;
        }
        *(undefined4 *)(puVar42 + -6) = 5;
        *(UnityEngine_Object **)(puVar42 + -0xe) = pUVar18;
        pSVar34 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
        if (pSVar34 == (System_String *)0x0) {
          *(undefined4 *)(puVar42 + -6) = 6;
          pSVar34 = (System_String *)func_0x00e899f0();
        }
        pSVar37 = (System_String *)**(undefined4 **)((int)puVar42 - 0x6c);
        *(undefined4 *)(puVar42 + -6) = 7;
        bVar12 = System.String::StartsWith(pSVar34,pSVar37,(void *)0x0);
        uVar68 = CONCAT44(*(undefined4 *)((int)puVar42 - 100),puVar42 + -10);
        uVar47 = 0xd;
        if (bVar12) {
          *(undefined4 *)(puVar42 + -6) = 8;
          pUVar15 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar42 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar42 + -0xe) = pUVar15;
          if (*(int *)((int)puVar42 - 0x3c) == 0) {
            *(undefined4 *)(puVar42 + -6) = 9;
            func_0x00e899f0();
          }
          uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
          *(undefined4 *)(puVar42 + -6) = 10;
          func_0x00e97d5c(puVar42 + -0xb,0x1e,uVar21);
          pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x54);
          *(undefined4 *)(puVar42 + -6) = 0xb;
          (*pcVar41)(*(undefined4 *)(puVar42 + -0xb),*(undefined4 *)(puVar42 + -0xe));
          uVar47 = 0xd;
          uVar68 = CONCAT44(*(undefined4 *)((int)puVar42 - 100),puVar42 + -10);
        }
      }
      method_03 = (FrUIText *)0x0;
      uVar21 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      iVar25 = func_0x00e91ac4(*(undefined4 *)(puVar42 + -7),uVar21);
      if (iVar25 != 0) {
        uVar21 = *(undefined4 *)puVar6;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar42 + -9,0,uVar21);
        pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        (*pcVar41)(*(undefined4 *)(puVar42 + -9));
      }
      pSVar34 = *(System_String **)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      pUVar15 = UnityEngine.GameObject::Find((void *)0x0,pSVar34,(void *)0x0);
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar12) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        iVar25 = -1;
        SVar35.value = *(void **)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar35,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
        *(undefined4 *)(puVar42 + -6) = 0xffffffff;
        pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
        if (((pUVar17 != (UnityEngine_Component *)0x0) &&
            (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar17 != (UnityEngine_Component *)0x0)) {
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar42 + -8),
                     (void *)*(float *)(puVar42 + -8));
          goto LAB_00067d20;
        }
      }
      else {
LAB_00067d20:
        iVar25 = -1;
        if (*(int *)((int)puVar42 - 0x3c) != 0) {
          uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar42 + -9,0x17,uVar21);
          pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
          *(undefined4 *)(puVar42 + -6) = 0xffffffff;
          iVar25 = (*pcVar41)(*(undefined4 *)(puVar42 + -9));
          *(int *)((int)puVar42 - 100) = iVar25;
          if (0 < iVar25) {
            iVar25 = 0;
            *(undefined **)(puVar42 + -0xd) = PTR_DAT_0127c750;
            puVar7 = PTR_DAT_0127c9a8;
            puVar6 = PTR_DAT_0127c9a4;
            method_03 = (FrUIText *)PTR_DAT_0127c388;
            do {
              uVar21 = *(undefined4 *)((int)puVar42 - 0x3c);
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar42 + -9,0x15,uVar21);
              pcVar41 = (code *)**(undefined4 **)((int)puVar42 - 0x44);
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              uVar21 = (*pcVar41)(*(undefined4 *)(puVar42 + -9),iVar25);
              uVar36 = **(undefined4 **)(puVar42 + -0xd);
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              pUVar15 = (UnityEngine_GameObject *)func_0x00065ed8(uVar21,uVar36);
              if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                *(undefined4 *)(puVar42 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              SVar35.value = *(void **)puVar6;
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar35,(void *)0x0);
              if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
              if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != *(void **)puVar7)
                  ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
              *(undefined4 *)(puVar42 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar42 + -8),
                         (void *)*(float *)(puVar42 + -8));
              iVar25 = iVar25 + 1;
            } while (iVar25 < *(int *)((int)puVar42 - 100));
          }
          func_0x00e0bfa4((int)puVar42 - 0x34);
          return;
        }
      }
LAB_00067e24:
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      func_0x00e899f0();
LAB_00067e2e:
      *(int *)(puVar42 + -6) = iVar25;
      func_0x00e899f0();
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      func_0x00047c54(method_03);
      *(undefined4 *)(puVar42 + -6) = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
  }
  else if (iVar26 == *(int *)(iVar25 + 0x3c)) {
    *(bool *)(iVar25 + 0x44) = extraout_r3_02 == 0.0;
    pFVar33 = *(FrUIText **)(iVar25 + 0xc);
    if (pFVar33 != (FrUIText *)0x0) {
      uVar54 = extraout_r3_02 == 0.0;
      pFVar53 = (FrUIText *)(HandleEvent + 1);
      ppFVar49 = (FrUIText **)(auStack_39e + 0x1e);
      pFVar52 = pFVar45;
      pFVar48 = (FrUIText *)&ppppppvStack_338;
      goto code_r0x00167c14;
    }
  }
  else if (iVar26 == *(int *)(iVar25 + 0x38)) {
    if (*(UIStateManager **)(iVar25 + 8) != (UIStateManager *)0x0) {
      UIStateManager::FrGoToPhase
                (*(UIStateManager **)(iVar25 + 8),0xe,false,false,false,(void *)0x0);
      return;
    }
  }
  else {
    auVar66._4_12_ = auVar65._4_12_;
    if (iVar26 == *(int *)(iVar25 + 0x28)) {
      auVar67._0_4_ = extraout_r3_02 / 100.0;
      auVar67._4_12_ = auVar66._4_12_;
      *(float *)(iVar25 + 0x48) = auVar67._0_4_;
      if (*(UserState **)(iVar25 + 0xc) != (UserState *)0x0) {
        UserState::SetMusicVolume(*(UserState **)(iVar25 + 0xc),auVar67._0_4_,(void *)auVar67._0_4_)
        ;
        if (*(char *)(iVar25 + 0x44) != '\0') {
          return;
        }
        *(undefined1 *)(iVar25 + 0x44) = 1;
        if (*(UserState **)(iVar25 + 0xc) != (UserState *)0x0) {
          UserState::SetPlayMusic(*(UserState **)(iVar25 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar25 + 0x3c) != 0) {
            pUVar32 = *(UIScroller **)(*(int *)(iVar25 + 0x3c) + 0x3c);
            pFStack_398 = (FrUIText *)0x0;
            pFStack_39c = (FrUIText *)0x0;
            UnityEngine.Vector2::_ctor(auVar67._0_8_,auVar67._8_4_,auVar67._12_4_,&pFStack_39c);
            if (pUVar32 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar32,auVar67._0_8_,pFStack_39c);
              if (*(int *)(iVar25 + 0x3c) != 0) {
                pUVar32 = *(UIScroller **)(*(int *)(iVar25 + 0x3c) + 0x3c);
                if (pUVar32 != (UIScroller *)0x0) goto LAB_001fbc28;
                goto LAB_001fbc38;
              }
            }
          }
        }
      }
    }
    else {
      if (iVar26 != *(int *)(iVar25 + 0x2c)) {
        return;
      }
      auVar66._0_4_ = extraout_r3_02 / 100.0;
      *(float *)(iVar25 + 0x4c) = auVar66._0_4_;
      if (*(UserState **)(iVar25 + 0xc) != (UserState *)0x0) {
        UserState::SetSoundVolume(*(UserState **)(iVar25 + 0xc),auVar66._0_4_,(void *)auVar66._0_4_)
        ;
        if (*(char *)(iVar25 + 0x45) != '\0') {
          return;
        }
        *(undefined1 *)(iVar25 + 0x45) = 1;
        if (*(UserState **)(iVar25 + 0xc) != (UserState *)0x0) {
          UserState::SetPlaySound(*(UserState **)(iVar25 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar25 + 0x40) != 0) {
            pUVar32 = *(UIScroller **)(*(int *)(iVar25 + 0x40) + 0x3c);
            pvVar39 = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar66._0_8_,auVar66._8_4_,auVar66._12_4_,auStack_39e + -6);
            if (pUVar32 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar32,auVar66._0_8_,pvVar39);
              iVar25 = *(int *)(iVar25 + 0x40);
              pUVar32 = (UIScroller *)0x0;
              if (iVar25 != 0) {
                pUVar32 = *(UIScroller **)(iVar25 + 0x3c);
              }
              if (iVar25 != 0 && pUVar32 != (UIScroller *)0x0) {
LAB_001fbc28:
                UIScroller::set_Moving(pUVar32,true,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001fbc38:
  uVar68 = func_0x00e899f0();
  pvVar39 = (void *)uVar68;
  *(undefined4 *)((int)pvVar39 + 0x34) = 0x36;
  *(undefined4 *)((int)pvVar39 + 0x38) = 0x18;
  *(undefined1 *)((int)pvVar39 + 0x6c) = 1;
  *(undefined1 *)((int)pvVar39 + 0x6d) = 1;
  *(undefined4 *)((int)pvVar39 + 0x70) = 0x3f800000;
  *(undefined4 *)((int)pvVar39 + 0x74) = 0x3f800000;
  *(undefined1 *)((int)pvVar39 + 0x78) = 1;
  System.Object::_ctor(pvVar39,(void *)0x0);
  *(int *)((int)pvVar39 + 8) = (int)((ulonglong)uVar68 >> 0x20);
  *(undefined1 *)((int)pvVar39 + 0x10) = 0;
  return;
}



// void OptionsInGameUI__Close (OptionsInGameUI_o* __this, const MethodInfo* method);
// RVA 0x1f6a84

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::Close(OptionsInGameUI *__this,void *method)

{
  UITouchInner touch;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [12];
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  char cVar11;
  bool bVar12;
  System_Collections_ArrayList *pSVar13;
  UnityEngine_Transform *pUVar14;
  UnityEngine_GameObject *pUVar15;
  System_Type *pSVar16;
  UnityEngine_Component *pUVar17;
  UnityEngine_Object *pUVar18;
  int iVar19;
  UnityEngine_Mesh *__this_00;
  AudioManager *pAVar20;
  int iVar21;
  UIStateManager *pUVar22;
  UIManager *pUVar23;
  OptionsInGameUI *pOVar24;
  undefined4 uVar25;
  Res2DManager *pRVar26;
  UIImage *pUVar27;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  UISliderCustomize *pUVar28;
  float extraout_r0_02;
  FrFont *pFVar29;
  void **extraout_r0_03;
  void **extraout_r0_04;
  undefined4 extraout_r0_05;
  UIScroller *pUVar30;
  FrUIText *extraout_r0_06;
  int iVar31;
  FrUIText *extraout_r0_07;
  undefined4 extraout_r0_08;
  FrUIText *pFVar32;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar33;
  System_RuntimeTypeHandle SVar34;
  undefined4 uVar35;
  UnityEngine_Object *extraout_r1_03;
  FrUIText *extraout_r1_04;
  System_String *pSVar36;
  UnityEngine_Object *extraout_r1_05;
  int iVar37;
  void *pvVar38;
  void *method_00;
  void *method_01;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r1_13;
  void *pvVar39;
  code *pcVar40;
  uint extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  UIManager *extraout_r2_06;
  UIManager *extraout_r2_07;
  UIManager *extraout_r2_08;
  UIManager *extraout_r2_09;
  UIManager *extraout_r2_10;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  float extraout_r3_02;
  undefined8 *puVar41;
  undefined4 *unaff_r4;
  UnitUI *ui;
  FrUIText *pFVar42;
  UISliderSwitch *pUVar43;
  FrUIText *pFVar44;
  FrUIText *unaff_r5;
  UIClickButton *pUVar45;
  uint uVar46;
  FrUIText *unaff_r6;
  FrUIText *pFVar47;
  void **method_02;
  FrUIText *method_03;
  void **method_04;
  FrUIText *method_05;
  FrUIText **ppFVar48;
  FrUIText **ppFVar49;
  FrUIText **ppFVar50;
  FrUIText *pFVar51;
  FrUIText *pFVar52;
  undefined1 uVar53;
  float extraout_s0;
  float extraout_s0_00;
  float fVar54;
  longlong lVar55;
  UnityEngine_Rect UVar56;
  undefined1 extraout_var [12];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar59 [16];
  UnityEngine_Vector2 size;
  undefined1 extraout_var_01 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar61 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_08 [12];
  UnityEngine_Color color_00;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  float width;
  float width_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float extraout_s7;
  float extraout_s7_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar67;
  UnityEngine_Rect rct_01;
  UnityEngine_Rect rct_02;
  UnityEngine_GameObject *pUStackY_440;
  undefined4 *puStackY_43c;
  undefined4 *puStackY_438;
  undefined4 *puStackY_434;
  undefined4 uStackY_430;
  undefined4 *puStackY_42c;
  undefined4 uStackY_428;
  undefined4 *puStackY_424;
  undefined4 uStackY_420;
  undefined4 *puStackY_41c;
  undefined4 uStackY_418;
  undefined4 *puStackY_414;
  bool bStackY_410;
  System_Collections_ArrayList *pSStackY_40c;
  int iStackY_408;
  undefined1 auStackY_404 [4];
  FrUIText *pFStackY_400;
  undefined *puStackY_3ec;
  undefined *puStackY_3e8;
  FrUIText *pFStackY_3e4;
  undefined *puStackY_3e0;
  undefined1 *puStackY_3dc;
  UnityEngine_Rect UStackY_3d0;
  undefined1 auStack_38e [2];
  FrUIText *pFStack_38c;
  FrUIText *pFStack_388;
  FrUIText *pFStack_384;
  FrUIText *pFStack_380;
  FrUIText *pFStack_37c;
  FrUIText *pFStack_378;
  undefined4 uStack_374;
  void *****pppppvStack_328;
  void *pvStack_324;
  undefined1 auStack_300 [32];
  undefined1 auStack_2e0 [20];
  void *pvStack_2cc;
  void *pvStack_2c8;
  FrFont *pFStack_2c4;
  undefined1 auStack_2c0 [32];
  undefined1 auStack_2a0 [32];
  void *pvStack_280;
  void *pvStack_27c;
  void *pvStack_278;
  FrFont *pFStack_274;
  UnityEngine_Rect aUStack_270 [2];
  void **ppvStack_250;
  float *pfStack_24c;
  void **ppvStack_248;
  FrFont *pFStack_244;
  FrUIText *pFStack_240;
  FrUIText *pFStack_23c;
  void ****ppppvStack_238;
  float fStack_234;
  undefined1 auStack_210 [24];
  undefined1 auStack_1f8 [12];
  void *pvStack_1ec;
  void *pvStack_1e8;
  FrFont *pFStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  void *pvStack_1d8;
  FrFont *pFStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  void *pvStack_1c8;
  FrFont *pFStack_1c4;
  longlong lStack_1c0;
  UnityEngine_Color UStack_1b8;
  void *pvStack_1a8;
  FrFont *pFStack_1a4;
  void *pvStack_1a0;
  void *pvStack_19c;
  void *pvStack_198;
  FrFont *pFStack_194;
  void *pvStack_190;
  void *pvStack_18c;
  void *pvStack_188;
  FrFont *pFStack_184;
  undefined1 auStack_180 [8];
  void ***pppvStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_114 [32];
  undefined1 auStack_f4 [28];
  FrUIText *pFStack_d8;
  undefined1 auStack_d4 [20];
  void *pvStack_c0;
  Anim *pAStack_bc;
  Frame *pFStack_b8;
  undefined1 auStack_b4 [40];
  UnitUI UStack_8c;
  void *pvStack_74;
  undefined4 uStack_70;
  void *apvStack_6c [4];
  void *pvStack_5c;
  void *pvStack_58;
  Anim *pAStack_54;
  Frame *pFStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  Anim *pAStack_44;
  Frame *pFStack_40;
  float fStack_3c;
  undefined4 *puStack_38;
  float in_stack_ffffffdc;
  undefined4 *puStack_20;
  void **ppvStack_14;
  FrFont *pFStack_10;
  
  pUVar22 = __this->stateMgr;
  pUVar23 = (UIManager *)0x0;
  if (pUVar22 != (UIStateManager *)0x0) {
    pUVar23 = pUVar22->m_UIManager;
  }
  if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
    UIManager::Remove(pUVar23,(UIControl *)__this->shadowImg,(void *)0x0);
    pUVar22 = __this->stateMgr;
    pUVar23 = (UIManager *)0x0;
    if (pUVar22 != (UIStateManager *)0x0) {
      pUVar23 = pUVar22->m_UIManager;
    }
    if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
      UIManager::Remove(pUVar23,(UIControl *)__this->frameBGImg,(void *)0x0);
      pUVar22 = __this->stateMgr;
      pUVar23 = (UIManager *)0x0;
      if (pUVar22 != (UIStateManager *)0x0) {
        pUVar23 = pUVar22->m_UIManager;
      }
      if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
        UIManager::Remove(pUVar23,(UIControl *)__this->frameImg,(void *)0x0);
        pUVar22 = __this->stateMgr;
        pUVar23 = (UIManager *)0x0;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar23 = pUVar22->m_UIManager;
        }
        if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
          UIManager::Remove(pUVar23,(UIControl *)__this->BGMTitle,(void *)0x0);
          pUVar22 = __this->stateMgr;
          pUVar23 = (UIManager *)0x0;
          if (pUVar22 != (UIStateManager *)0x0) {
            pUVar23 = pUVar22->m_UIManager;
          }
          if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
            UIManager::Remove(pUVar23,(UIControl *)__this->SFXTitle,(void *)0x0);
            pUVar22 = __this->stateMgr;
            pUVar23 = (UIManager *)0x0;
            if (pUVar22 != (UIStateManager *)0x0) {
              pUVar23 = pUVar22->m_UIManager;
            }
            if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
              UIManager::Remove(pUVar23,(UIControl *)__this->backBtn,(void *)0x0);
              pUVar22 = __this->stateMgr;
              pUVar23 = (UIManager *)0x0;
              if (pUVar22 != (UIStateManager *)0x0) {
                pUVar23 = pUVar22->m_UIManager;
              }
              if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                UIManager::Remove(pUVar23,(UIControl *)__this->decorateImg,(void *)0x0);
                pUVar22 = __this->stateMgr;
                pUVar23 = (UIManager *)0x0;
                if (pUVar22 != (UIStateManager *)0x0) {
                  pUVar23 = pUVar22->m_UIManager;
                }
                if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                  UIManager::Remove(pUVar23,(UIControl *)__this->music,(void *)0x0);
                  pUVar22 = __this->stateMgr;
                  pUVar23 = (UIManager *)0x0;
                  if (pUVar22 != (UIStateManager *)0x0) {
                    pUVar23 = pUVar22->m_UIManager;
                  }
                  if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                    UIManager::Remove(pUVar23,(UIControl *)__this->sound,(void *)0x0);
                    pUVar22 = __this->stateMgr;
                    pUVar23 = (UIManager *)0x0;
                    if (pUVar22 != (UIStateManager *)0x0) {
                      pUVar23 = pUVar22->m_UIManager;
                    }
                    if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                      UIManager::Remove(pUVar23,(UIControl *)__this->musicVolumeSlider,(void *)0x0);
                      pUVar22 = __this->stateMgr;
                      pUVar23 = (UIManager *)0x0;
                      if (pUVar22 != (UIStateManager *)0x0) {
                        pUVar23 = pUVar22->m_UIManager;
                      }
                      if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                        UIManager::Remove(pUVar23,(UIControl *)__this->soundVolumeSlider,(void *)0x0
                                         );
                        pUVar22 = __this->stateMgr;
                        pUVar23 = (UIManager *)0x0;
                        if (pUVar22 != (UIStateManager *)0x0) {
                          pUVar23 = pUVar22->m_UIPopupManager;
                        }
                        if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                          if (pUVar23->m_Controls != (System_Collections_ArrayList *)0x0) {
                            func_0x00e97d5c(&pFStack_10,0x1f);
                            (*(code *)*unaff_r4)(pFStack_10);
                            return;
                          }
                          iVar19 = func_0x00e899f0(pUVar23,0);
                          ppvStack_14 = (void **)0x100e4f;
                          iVar19 = *(int *)(iVar19 + 0x1c);
                          if (iVar19 == 0) {
                            iVar19 = func_0x00e899f0();
                          }
                          if (*(int *)(iVar19 + 0x1c) != 0) {
                            func_0x00e97d5c(apvStack_6c + 0x12,0x1f);
                            (*(code *)*puStack_20)(in_stack_ffffffdc);
                            if ((*(UnityEngine_MeshFilter **)(iVar19 + 0x14) !=
                                 (UnityEngine_MeshFilter *)0x0) &&
                               (__this_00 = UnityEngine.MeshFilter::get_mesh
                                                      (*(UnityEngine_MeshFilter **)(iVar19 + 0x14),
                                                       (void *)0x0),
                               __this_00 != (UnityEngine_Mesh *)0x0)) {
                              UnityEngine.Mesh::Clear(__this_00,(void *)0x0);
                              return;
                            }
                          }
                          func_0x00e899f0();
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
  pOVar24 = (OptionsInGameUI *)func_0x00e899f0();
  pFStack_10 = (FrFont *)(Create + 1);
  ppvStack_14 = apvStack_6c + 0x19;
  if (cRam0141e4dc == '\0') {
    uVar25 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar25;
    uVar25 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar25;
    uVar25 = func_0x00e8e7f8(0x3b5);
    *(undefined4 *)PTR_DAT_0127ee94 = uVar25;
    uVar25 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar25;
    uVar25 = func_0x00e8e7f8(0x3b6);
    *(undefined4 *)PTR_DAT_0127efbc = uVar25;
    uVar25 = func_0x00e8e7f8(0x3b7);
    *(undefined4 *)PTR_DAT_0127efd0 = uVar25;
    uVar25 = func_0x00e8e7f8(0x37d);
    *(undefined4 *)PTR_DAT_0127efd4 = uVar25;
    uVar25 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar25;
    uVar25 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar25;
    uVar25 = func_0x00e8f1d0(0x4e3);
    *(undefined4 *)PTR_DAT_0127f168 = uVar25;
    uVar25 = func_0x00e8f1d0(0x4e4);
    *(undefined4 *)PTR_DAT_0127f16c = uVar25;
    cRam0141e4dc = '\x01';
  }
  pvStack_58 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_54 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_50 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_5c = (void *)0x0;
  pvStack_4c = (void *)0x0;
  pvStack_48 = pvStack_58;
  pAStack_44 = pAStack_54;
  pFStack_40 = pFStack_50;
  pRVar26 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar26 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar26->vUI;
  }
  if (pRVar26 != (Res2DManager *)0x0 && unaff_r5 != (FrUIText *)0x0) {
    if ((uint)unaff_r5->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar6 = PTR_DAT_0127d3a0;
    ui = unaff_r5->m_SpriteSet;
    pUVar27 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar27,(void *)0x0);
    pOVar24->shadowImg = pUVar27;
    unaff_r5 = (FrUIText *)0x0;
    unaff_r6 = (FrUIText *)0x0;
    if (pUVar27 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar27,ui,0,0,(void *)0x0);
      pUVar27 = pOVar24->shadowImg;
      unaff_r5 = (FrUIText *)0x0;
      if (pUVar27 != (UIImage *)0x0) {
        UVar56 = UIImage::GetObjectRect((UIImage *)apvStack_6c,pUVar27);
        UIImage::set_Rect(pUVar27,UVar56,apvStack_6c[0]);
        unaff_r5 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        puVar7 = PTR_DAT_0127ccd8;
        lVar55 = UVar56._0_8_;
        iVar19 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
          lVar55 = extraout_var._0_8_ << 0x20;
          iVar19 = *(int *)puVar7;
        }
        auVar57._8_8_ = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
        auVar57._0_8_ = lVar55;
        auVar58._4_12_ = auVar57._4_12_;
        auVar58._0_4_ = *(float *)(*(int *)(iVar19 + 0x50) + 8);
        if ((float)auVar57._8_8_ < auVar58._0_4_) {
LAB_001fadac:
          unaff_r6 = (FrUIText *)pOVar24->shadowImg;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            auVar58._0_4_ = (float)func_0x00e97f1c();
            auVar58._4_12_ = extraout_var_01;
          }
          uStack_70 = 0;
          pvStack_74 = (void *)0x0;
          UnityEngine.Vector2::_ctor(auVar58._0_8_,auVar58._8_4_,auVar58._12_4_,&pvStack_74);
          size = auVar58._0_8_;
          if (unaff_r6 == (FrUIText *)0x0) goto LAB_001fb5ae;
          pvVar38 = pvStack_74;
        }
        else {
          unaff_r5 = (FrUIText *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          lVar55 = auVar58._0_8_;
          iVar19 = *(int *)puVar7;
          if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
            func_0x00e97f1c();
            lVar55 = extraout_var_00._0_8_ << 0x20;
            iVar19 = *(int *)puVar7;
          }
          auVar59._8_8_ = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          auVar59._0_8_ = lVar55;
          auVar58._4_12_ = auVar59._4_12_;
          auVar58._0_4_ = *(float *)(*(int *)(iVar19 + 0x50) + 0xc);
          if ((float)auVar59._8_8_ < auVar58._0_4_) goto LAB_001fadac;
          unaff_r6 = (FrUIText *)pOVar24->shadowImg;
          unaff_r5 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          iVar19 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar60._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          UStack_8c.sDibInfo = (void *)0x0;
          auVar60._8_8_ = FixedToFP(CONCAT44(iVar19,iVar19),0,0,0,0x20);
          UStack_8c.vModule = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (auVar60._0_8_,(float)auVar60._8_8_,(float)((ulonglong)auVar60._8_8_ >> 0x20),
                     &UStack_8c.vModule);
          size = auVar60._0_8_;
          if (unaff_r6 == (FrUIText *)0x0) goto LAB_001fb5ae;
          pvVar38 = UStack_8c.vModule;
        }
        UIImage::SetSize((UIImage *)unaff_r6,size,pvVar38);
        if (ui != (UnitUI *)0x0) {
          UnitUI::GetModulePositionRect(&UStack_8c,(int)ui,0,0,(void *)0x2);
          pvStack_4c = UStack_8c.klass;
          pvStack_48 = UStack_8c.monitor;
          pAStack_44 = UStack_8c.vAnim;
          pFStack_40 = UStack_8c.vFrame;
          pUVar27 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
          UIImage::_ctor(pUVar27,(void *)0x0);
          pOVar24->frameBGImg = pUVar27;
          unaff_r5 = (FrUIText *)0x0;
          unaff_r6 = (FrUIText *)0x0;
          if (pUVar27 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar27,ui,0,1,(void *)0x0);
            pUVar27 = pOVar24->frameBGImg;
            unaff_r5 = (FrUIText *)0x0;
            if (pUVar27 != (UIImage *)0x0) {
              UVar56 = UIImage::GetObjectRect((UIImage *)(auStack_b4 + 0x18),pUVar27);
              UIImage::set_Rect(pUVar27,UVar56,(void *)auStack_b4._24_4_);
              unaff_r5 = (FrUIText *)pOVar24->frameBGImg;
              UVar56.m_XMin = UnityEngine.Rect::get_width(UVar56,(FrUIText *)&pvStack_4c);
              UVar56.m_YMin = (float)extraout_var_02._0_4_;
              UVar56.m_Width = (float)extraout_var_02._4_4_;
              UVar56.m_Height = (float)extraout_var_02._8_4_;
              auVar61._0_4_ = UnityEngine.Rect::get_height(UVar56,(FrUIText *)&pvStack_4c);
              auVar61._4_12_ = extraout_var_03;
              auStack_b4._20_4_ = 0.0;
              auStack_b4._16_4_ = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (auVar61._0_8_,extraout_var_03._4_4_,extraout_var_03._8_4_,auStack_b4 + 0x10
                        );
              unaff_r6 = (FrUIText *)&pvStack_4c;
              if (unaff_r5 != (FrUIText *)0x0) {
                UIImage::SetSize((UIImage *)unaff_r5,auVar61._0_8_,(void *)auStack_b4._16_4_);
                unaff_r6 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar6);
                UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
                pOVar24->frameImg = (UIImage *)unaff_r6;
                puVar10 = PTR_DAT_0127ee94;
                iVar19 = *(int *)PTR_DAT_0127ee94;
                if (((*(byte *)(iVar19 + 0xad) & 1) != 0) && (*(int *)(iVar19 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar19 = *(int *)puVar10;
                }
                if (unaff_r6 != (FrUIText *)0x0) {
                  UIImage::AddObject((UIImage *)unaff_r6,ui,0,**(byte **)(iVar19 + 0x50),
                                     (*(byte **)(iVar19 + 0x50))[1],(void *)0x0);
                  unaff_r5 = (FrUIText *)pOVar24->frameImg;
                  if (unaff_r5 != (FrUIText *)0x0) {
                    UVar56 = UIImage::GetObjectRect((UIImage *)auStack_b4,unaff_r5);
                    UIImage::set_Rect((UIImage *)unaff_r5,UVar56,(void *)auStack_b4._0_4_);
                    pUVar22 = pOVar24->stateMgr;
                    pUVar23 = extraout_r2_00;
                    if (pUVar22 != (UIStateManager *)0x0) {
                      pUVar23 = pUVar22->m_UIManager;
                    }
                    if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                      pUVar27 = pOVar24->shadowImg;
                      func_0x00e97d5c(&fStack_3c,6);
                      (*(code *)*puStack_38)(fStack_3c,pUVar27);
                      pUVar22 = pOVar24->stateMgr;
                      pUVar23 = extraout_r2_01;
                      if (pUVar22 != (UIStateManager *)0x0) {
                        pUVar23 = pUVar22->m_UIManager;
                      }
                      if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                        pUVar27 = pOVar24->frameImg;
                        func_0x00e97d5c(&fStack_3c,6);
                        (*(code *)*puStack_38)(fStack_3c,pUVar27);
                        pUVar22 = pOVar24->stateMgr;
                        pUVar23 = extraout_r2_02;
                        if (pUVar22 != (UIStateManager *)0x0) {
                          pUVar23 = pUVar22->m_UIManager;
                        }
                        if (pUVar22 != (UIStateManager *)0x0 && pUVar23 != (UIManager *)0x0) {
                          pUVar27 = pOVar24->frameBGImg;
                          func_0x00e97d5c(&fStack_3c,6);
                          (*(code *)*puStack_38)(fStack_3c,pUVar27);
                          UnitUI::GetModulePositionRect
                                    ((UnitUI *)(auStack_d4 + 0x10),(int)ui,0,0,(void *)0x2d);
                          puVar8 = PTR_DAT_0127d224;
                          pvStack_5c = (void *)auStack_d4._16_4_;
                          pvStack_58 = pvStack_c0;
                          pAStack_54 = pAStack_bc;
                          pFStack_50 = pFStack_b8;
                          unaff_r5 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                          value.m_YMin = (float)extraout_var_04._0_4_;
                          value.m_Width = (float)extraout_var_04._4_4_;
                          value.m_Height = (float)extraout_var_04._8_4_;
                          value.m_XMin = extraout_s0;
                          FrUIText::_ctor(unaff_r5,(void *)0x0);
                          pOVar24->BGMTitle = unaff_r5;
                          if (unaff_r5 != (FrUIText *)0x0) {
                            FrUIText::set_AlignStyle(unaff_r5,2,(void *)0x0);
                            if (pOVar24->BGMTitle != (FrUIText *)0x0) {
                              FrUIText::set_Rect(pOVar24->BGMTitle,value,pvStack_5c);
                              unaff_r6 = pOVar24->BGMTitle;
                              iVar19 = *(int *)puVar7;
                              if (((*(byte *)(iVar19 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar19 + 0x60) == 0)) {
                                value.m_XMin = (float)func_0x00e97f1c();
                                value.m_YMin = (float)extraout_var_05._0_4_;
                                value.m_Width = (float)extraout_var_05._4_4_;
                                value.m_Height = (float)extraout_var_05._8_4_;
                                iVar19 = *(int *)puVar7;
                              }
                              pvVar38 = *(void **)(*(int *)(iVar19 + 0x50) + 0x144);
                              UnityEngine.Rect::get_width(value,&pvStack_5c);
                              puVar9 = PTR_DAT_0127d408;
                              if (unaff_r6 != (FrUIText *)0x0) {
                                color._8_8_ = extraout_var_06._4_8_;
                                color.g = (float)extraout_r0;
                                color.r = (float)extraout_r0;
                                FrUIText::Set(unaff_r6,*(System_String **)PTR_DAT_0127d408,
                                              *(System_String **)PTR_DAT_0127f168,color,width,
                                              pvVar38);
                                UnitUI::GetModulePositionRect
                                          ((UnitUI *)auStack_d4,(int)ui,0,0,(void *)0x2e);
                                pvStack_5c = (void *)auStack_d4._0_4_;
                                pvStack_58 = (void *)auStack_d4._4_4_;
                                pAStack_54 = (Anim *)auStack_d4._8_4_;
                                pFStack_50 = (Frame *)auStack_d4._12_4_;
                                unaff_r5 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar8);
                                value_00.m_YMin = (float)extraout_var_07._0_4_;
                                value_00.m_Width = (float)extraout_var_07._4_4_;
                                value_00.m_Height = (float)extraout_var_07._8_4_;
                                value_00.m_XMin = extraout_s0_00;
                                FrUIText::_ctor(unaff_r5,(void *)0x0);
                                pOVar24->SFXTitle = unaff_r5;
                                if (unaff_r5 != (FrUIText *)0x0) {
                                  FrUIText::set_AlignStyle(unaff_r5,2,(void *)0x0);
                                  if (pOVar24->SFXTitle != (FrUIText *)0x0) {
                                    FrUIText::set_Rect(pOVar24->SFXTitle,value_00,pvStack_5c);
                                    unaff_r6 = pOVar24->SFXTitle;
                                    pvVar38 = *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x144);
                                    unaff_r5 = *(FrUIText **)
                                                (*(int *)(*(int *)puVar7 + 0x50) + 0x14c);
                                    UnityEngine.Rect::get_width(value_00,&pvStack_5c);
                                    if (unaff_r6 != (FrUIText *)0x0) {
                                      color_00._8_8_ = extraout_var_08._4_8_;
                                      color_00.g = (float)extraout_r0_00;
                                      color_00.r = (float)extraout_r0_00;
                                      FrUIText::Set(unaff_r6,*(System_String **)puVar9,
                                                    *(System_String **)PTR_DAT_0127f16c,color_00,
                                                    width_00,pvVar38);
                                      pUVar22 = pOVar24->stateMgr;
                                      pUVar23 = extraout_r2_03;
                                      if (pUVar22 != (UIStateManager *)0x0) {
                                        pUVar23 = pUVar22->m_UIManager;
                                      }
                                      if (pUVar22 != (UIStateManager *)0x0 &&
                                          pUVar23 != (UIManager *)0x0) {
                                        pFVar42 = pOVar24->BGMTitle;
                                        func_0x00e97d5c(&fStack_3c,6);
                                        (*(code *)*puStack_38)(fStack_3c,pFVar42);
                                        pUVar22 = pOVar24->stateMgr;
                                        pUVar23 = extraout_r2_04;
                                        if (pUVar22 != (UIStateManager *)0x0) {
                                          pUVar23 = pUVar22->m_UIManager;
                                        }
                                        if (pUVar22 != (UIStateManager *)0x0 &&
                                            pUVar23 != (UIManager *)0x0) {
                                          pFVar42 = pOVar24->SFXTitle;
                                          func_0x00e97d5c(&fStack_3c,6);
                                          (*(code *)*puStack_38)(fStack_3c,pFVar42);
                                          if (pOVar24->userState != (UserState *)0x0) {
                                            UserState::GetMusicVolume
                                                      (pOVar24->userState,(void *)0x0);
                                            pOVar24->musicVolume = extraout_r0_01;
                                            puVar7 = PTR_DAT_0127efbc;
                                            pUVar28 = (UISliderCustomize *)
                                                      func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127efbc);
                                            UISliderCustomize::_ctor(pUVar28,(void *)0x0);
                                            pOVar24->musicVolumeSlider = pUVar28;
                                            puVar8 = PTR_DAT_0127efd0;
                                            unaff_r5 = (FrUIText *)
                                                       func_0x00e919f4(*(undefined4 *)
                                                                        PTR_DAT_0127efd0);
                                            UISliderCustomize.UISliderStruct::_ctor
                                                      ((UISliderCustomize_UISliderStruct *)unaff_r5,
                                                       0,0x2a,0,0x2b,0,0x2c,(void *)0x0);
                                            unaff_r6 = (FrUIText *)0x0;
                                            if (pOVar24->musicVolumeSlider !=
                                                (UISliderCustomize *)0x0) {
                                              UISliderCustomize::Create
                                                        (pOVar24->musicVolumeSlider,ui,
                                                         (UISliderCustomize_UISliderStruct *)
                                                         unaff_r5,(void *)0x0);
                                              UVar56 = UnitUI::GetModulePositionRect
                                                                 ((UnitUI *)(auStack_f4 + 0x10),
                                                                  (int)ui,0,0,(void *)0x2a);
                                              if (pOVar24->musicVolumeSlider !=
                                                  (UISliderCustomize *)0x0) {
                                                unaff_r5 = (FrUIText *)0x0;
                                                rct.m_YMin = (float)extraout_s5;
                                                rct.m_XMin = (float)extraout_s4;
                                                rct.m_Width = (float)extraout_s6;
                                                rct.m_Height = extraout_s7;
                                                UISliderCustomize::SetScroller
                                                          (pOVar24->musicVolumeSlider,UVar56.m_XMin,
                                                           UVar56.m_YMin,UVar56.m_Width,
                                                           UVar56.m_Height,rct,(void *)0x0);
                                                unaff_r6 = pFStack_d8;
                                                if (pOVar24->musicVolumeSlider !=
                                                    (UISliderCustomize *)0x0) {
                                                  unaff_d8._0_4_ = 100.0;
                                                  auVar62._4_12_ = UVar56._4_12_;
                                                  auVar62._0_4_ = pOVar24->musicVolume;
                                                  uVar67 = FloatVectorMult(auVar62._0_8_,unaff_d8,2,
                                                                           0x20);
                                                  uVar67 = FPToFixed(uVar67,0,0,3,0x20);
                                                  uVar67 = FixedToFP(uVar67,0,0,0,0x20);
                                                  UISliderCustomize::SetSelection
                                                            (pOVar24->musicVolumeSlider,
                                                             (float)uVar67,(void *)(float)uVar67);
                                                  pUVar22 = pOVar24->stateMgr;
                                                  pUVar23 = extraout_r2_05;
                                                  if (pUVar22 != (UIStateManager *)0x0) {
                                                    pUVar23 = pUVar22->m_UIManager;
                                                  }
                                                  unaff_r6 = pFStack_d8;
                                                  if (pUVar22 != (UIStateManager *)0x0 &&
                                                      pUVar23 != (UIManager *)0x0) {
                                                    pUVar28 = pOVar24->musicVolumeSlider;
                                                    func_0x00e97d5c(&fStack_3c,6);
                                                    (*(code *)*puStack_38)(fStack_3c,pUVar28);
                                                    unaff_r6 = pFStack_d8;
                                                    if (pOVar24->userState != (UserState *)0x0) {
                                                      UserState::GetSoundVolume
                                                                (pOVar24->userState,(void *)0x0);
                                                      pOVar24->soundVolume = extraout_r0_02;
                                                      pUVar28 = (UISliderCustomize *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar7);
                                                      UISliderCustomize::_ctor(pUVar28,(void *)0x0);
                                                      pOVar24->soundVolumeSlider = pUVar28;
                                                      unaff_r5 = (FrUIText *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar8);
                                                      UISliderCustomize.UISliderStruct::_ctor
                                                                ((UISliderCustomize_UISliderStruct *
                                                                 )unaff_r5,0,0x25,0,0x26,0,0x27,
                                                                 (void *)0x0);
                                                      unaff_r6 = (FrUIText *)0x0;
                                                      if (pOVar24->soundVolumeSlider !=
                                                          (UISliderCustomize *)0x0) {
                                                        UISliderCustomize::Create
                                                                  (pOVar24->soundVolumeSlider,ui,
                                                                   (UISliderCustomize_UISliderStruct
                                                                    *)unaff_r5,(void *)0x0);
                                                        UVar56 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)auStack_f4,
                                                                            (int)ui,0,0,(void *)0x25
                                                                           );
                                                        if (pOVar24->soundVolumeSlider !=
                                                            (UISliderCustomize *)0x0) {
                                                          unaff_r5 = (FrUIText *)0x0;
                                                          rct_00.m_YMin = (float)extraout_s5_00;
                                                          rct_00.m_XMin = (float)extraout_s4_00;
                                                          rct_00.m_Width = (float)extraout_s6_00;
                                                          rct_00.m_Height = extraout_s7_00;
                                                          UISliderCustomize::SetScroller
                                                                    (pOVar24->soundVolumeSlider,
                                                                     UVar56.m_XMin,UVar56.m_YMin,
                                                                     UVar56.m_Width,UVar56.m_Height,
                                                                     rct_00,(void *)0x0);
                                                          unaff_r6 = (FrUIText *)auStack_f4._12_4_;
                                                          if (pOVar24->soundVolumeSlider !=
                                                              (UISliderCustomize *)0x0) {
                                                            auVar63._4_12_ = UVar56._4_12_;
                                                            auVar63._0_4_ = pOVar24->soundVolume;
                                                            uVar67 = FloatVectorMult(auVar63._0_8_,
                                                                                     unaff_d8,2,0x20
                                                                                    );
                                                            uVar67 = FPToFixed(uVar67,0,0,3,0x20);
                                                            uVar67 = FixedToFP(uVar67,0,0,0,0x20);
                                                            UISliderCustomize::SetSelection
                                                                      (pOVar24->soundVolumeSlider,
                                                                       (float)uVar67,
                                                                       (void *)(float)uVar67);
                                                            pUVar22 = pOVar24->stateMgr;
                                                            pUVar23 = extraout_r2_06;
                                                            if (pUVar22 != (UIStateManager *)0x0) {
                                                              pUVar23 = pUVar22->m_UIManager;
                                                            }
                                                            unaff_r6 = (FrUIText *)auStack_f4._12_4_
                                                            ;
                                                            if (pUVar22 != (UIStateManager *)0x0 &&
                                                                pUVar23 != (UIManager *)0x0) {
                                                              pUVar28 = pOVar24->soundVolumeSlider;
                                                              func_0x00e97d5c(&fStack_3c,6);
                                                              (*(code *)*puStack_38)
                                                                        (fStack_3c,pUVar28);
                                                              unaff_r6 = (FrUIText *)
                                                                         PTR_DAT_0127efd4;
                                                              unaff_r5 = (FrUIText *)
                                                                         func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127efd4);
                                                  UISliderSwitch::_ctor
                                                            ((UISliderSwitch *)unaff_r5,(void *)0x0)
                                                  ;
                                                  pOVar24->music = (UISliderSwitch *)unaff_r5;
                                                  if (unaff_r5 != (FrUIText *)0x0) {
                                                    UISliderSwitch::Create
                                                              ((UISliderSwitch *)unaff_r5,ui,
                                                               (void *)0x0);
                                                    InitMusic(pOVar24,method_00);
                                                    pUVar22 = pOVar24->stateMgr;
                                                    pUVar23 = extraout_r2_07;
                                                    if (pUVar22 != (UIStateManager *)0x0) {
                                                      pUVar23 = pUVar22->m_UIManager;
                                                    }
                                                    if (pUVar22 != (UIStateManager *)0x0 &&
                                                        pUVar23 != (UIManager *)0x0) {
                                                      pUVar43 = pOVar24->music;
                                                      func_0x00e97d5c(&fStack_3c,6);
                                                      (*(code *)*puStack_38)(fStack_3c,pUVar43);
                                                      unaff_r5 = (FrUIText *)
                                                                 func_0x00e919f4(unaff_r6->klass);
                                                      UISliderSwitch::_ctor
                                                                ((UISliderSwitch *)unaff_r5,
                                                                 (void *)0x0);
                                                      pOVar24->sound = (UISliderSwitch *)unaff_r5;
                                                      if (unaff_r5 != (FrUIText *)0x0) {
                                                        UISliderSwitch::Create
                                                                  ((UISliderSwitch *)unaff_r5,ui,
                                                                   (void *)0x0);
                                                        InitSound(pOVar24,method_01);
                                                        pUVar22 = pOVar24->stateMgr;
                                                        pUVar23 = extraout_r2_08;
                                                        if (pUVar22 != (UIStateManager *)0x0) {
                                                          pUVar23 = pUVar22->m_UIManager;
                                                        }
                                                        unaff_r6 = (FrUIText *)puVar10;
                                                        if (pUVar22 != (UIStateManager *)0x0 &&
                                                            pUVar23 != (UIManager *)0x0) {
                                                          pUVar43 = pOVar24->sound;
                                                          func_0x00e97d5c(&fStack_3c,6);
                                                          (*(code *)*puStack_38)(fStack_3c,pUVar43);
                                                          unaff_r5 = (FrUIText *)
                                                                     func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127d890);
                                                  UIClickButton::_ctor
                                                            ((UIClickButton *)unaff_r5,(void *)0x0);
                                                  pOVar24->backBtn = (UIClickButton *)unaff_r5;
                                                  if (unaff_r5 != (FrUIText *)0x0) {
                                                    UIButtonBase::AddObject
                                                              ((UIButtonBase *)unaff_r5,0,ui,0,
                                                               *(void **)(*(int *)(*(int *)puVar10 +
                                                                                  0x50) + 4),
                                                               (void *)0x0);
                                                    if (pOVar24->backBtn != (UIClickButton *)0x0) {
                                                      UIButtonBase::AddObject
                                                                ((UIButtonBase *)pOVar24->backBtn,1,
                                                                 ui,0,*(void **)(*(int *)(*(int *)
                                                  puVar10 + 0x50) + 8),(void *)0x0);
                                                  pUVar45 = pOVar24->backBtn;
                                                  unaff_r5 = (FrUIText *)0x0;
                                                  if (pUVar45 != (UIClickButton *)0x0) {
                                                    UVar56 = UIButtonBase::GetObjectRect
                                                                       ((UIButtonBase *)
                                                                        (auStack_114 + 0x10),
                                                                        (int)pUVar45,(void *)0x0);
                                                    UIClickButton::set_Rect
                                                              (pUVar45,UVar56,
                                                               (void *)auStack_114._16_4_);
                                                    pUVar27 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar6)
                                                    ;
                                                    UIImage::_ctor(pUVar27,(void *)0x0);
                                                    pOVar24->decorateImg = pUVar27;
                                                    unaff_r5 = (FrUIText *)0x0;
                                                    if (pUVar27 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar27,ui,0,
                                                                         *(void **)(*(int *)(*(int *
                                                  )puVar10 + 0x50) + 0x10),(void *)0x0);
                                                  unaff_r5 = (FrUIText *)pOVar24->decorateImg;
                                                  if (unaff_r5 != (FrUIText *)0x0) {
                                                    UVar56 = UIImage::GetObjectRect
                                                                       ((UIImage *)auStack_114,
                                                                        unaff_r5);
                                                    UIImage::set_Rect((UIImage *)unaff_r5,UVar56,
                                                                      (void *)auStack_114._0_4_);
                                                    pUVar22 = pOVar24->stateMgr;
                                                    pUVar23 = extraout_r2_09;
                                                    if (pUVar22 != (UIStateManager *)0x0) {
                                                      pUVar23 = pUVar22->m_UIManager;
                                                    }
                                                    if (pUVar22 != (UIStateManager *)0x0 &&
                                                        pUVar23 != (UIManager *)0x0) {
                                                      pUVar27 = pOVar24->decorateImg;
                                                      func_0x00e97d5c(&fStack_3c,6);
                                                      (*(code *)*puStack_38)(fStack_3c,pUVar27);
                                                      pUVar22 = pOVar24->stateMgr;
                                                      pUVar23 = extraout_r2_10;
                                                      if (pUVar22 != (UIStateManager *)0x0) {
                                                        pUVar23 = pUVar22->m_UIManager;
                                                      }
                                                      if (pUVar22 != (UIStateManager *)0x0 &&
                                                          pUVar23 != (UIManager *)0x0) {
                                                        pUVar45 = pOVar24->backBtn;
                                                        func_0x00e97d5c(&fStack_3c,6);
                                                        (*(code *)*puStack_38)(fStack_3c,pUVar45);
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
LAB_001fb5ae:
  pFVar29 = (FrFont *)func_0x00e899f0();
  uStack_14c = 0x1fb5b3;
  UStack_1b8.a = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_1a8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_1a4 = *(FrFont **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_02 = &pvStack_190;
  method_04 = &pvStack_1a0;
  lStack_1c0 = (ulonglong)(uint)UStack_1b8.a << 0x20;
  UStack_1b8.g = (float)pFStack_1a4;
  UStack_1b8.r = (float)pvStack_1a8;
  pvStack_190 = (void *)0x0;
  pvStack_1a0 = (void *)0x0;
  UStack_1b8.b = 0.0;
  pvStack_19c = (void *)UStack_1b8.a;
  pvStack_198 = pvStack_1a8;
  pFStack_194 = pFStack_1a4;
  pvStack_18c = (void *)UStack_1b8.a;
  pvStack_188 = pvStack_1a8;
  pFStack_184 = pFStack_1a4;
  auStack_180 = (undefined1  [8])unaff_d8;
  pppvStack_150 = &ppvStack_14;
  pRVar26 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar26 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar26->vUI;
  }
  if (pRVar26 != (Res2DManager *)0x0 && unaff_r5 != (FrUIText *)0x0) {
    if ((uint)unaff_r5->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((UISliderSwitch *)pFVar29[1]._cellWidth != (UISliderSwitch *)0x0) {
      unaff_r5 = unaff_r5->m_SpriteSet;
      unaff_r6 = (FrUIText *)0x0;
      UISliderSwitch::SetBackground
                ((UISliderSwitch *)pFVar29[1]._cellWidth,(UnitUI *)unaff_r5,0,0x29,(void *)0x0);
      if ((UISliderSwitch *)pFVar29[1]._cellWidth != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  ((UISliderSwitch *)pFVar29[1]._cellWidth,(UnitUI *)unaff_r5,0,0x28,(void *)0x0);
        unaff_r5 = (FrUIText *)pFVar29[1]._cellWidth;
        pvVar38 = extraout_r1_06;
        if (unaff_r5 != (FrUIText *)0x0) {
          pvVar38 = (void *)(unaff_r5->m_Color).a;
        }
        if (unaff_r5 != (FrUIText *)0x0 && pvVar38 != (void *)0x0) {
          unaff_r6 = (FrUIText *)&pvStack_1d0;
          UVar56 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar38);
          pvStack_190 = pvStack_1d0;
          pvStack_18c = pvStack_1cc;
          pvStack_188 = pvStack_1c8;
          pFStack_184 = pFStack_1c4;
          UnityEngine.Rect::get_x(UVar56,method_02);
          iVar19 = pFVar29[1]._cellWidth;
          pvVar38 = extraout_r1_07;
          if (iVar19 != 0) {
            pvVar38 = *(void **)(iVar19 + 0x54);
          }
          method_02 = extraout_r0_03;
          if (iVar19 != 0 && pvVar38 != (void *)0x0) {
            unaff_r6 = (FrUIText *)&pvStack_1e0;
            UVar56 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar38);
            pvStack_1a0 = pvStack_1e0;
            pvStack_19c = pvStack_1dc;
            pvStack_198 = pvStack_1d8;
            pFStack_194 = pFStack_1d4;
            UnityEngine.Rect::get_y(UVar56,method_04);
            iVar19 = pFVar29[1]._cellWidth;
            pvVar38 = extraout_r1_08;
            if (iVar19 != 0) {
              pvVar38 = *(void **)(iVar19 + 0x54);
            }
            method_04 = extraout_r0_04;
            if (iVar19 != 0 && pvVar38 != (void *)0x0) {
              unaff_r6 = (FrUIText *)(auStack_1f8 + 8);
              UVar56 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar38);
              UStack_1b8.b = (float)auStack_1f8._8_4_;
              UStack_1b8.a = (float)pvStack_1ec;
              pvStack_1a8 = pvStack_1e8;
              pFStack_1a4 = pFStack_1e4;
              UnityEngine.Rect::get_width(UVar56,&UStack_1b8.b);
              iVar19 = pFVar29[1]._cellWidth;
              pvVar38 = (void *)0x0;
              if (iVar19 != 0) {
                pvVar38 = *(void **)(iVar19 + 0x54);
              }
              if (iVar19 != 0 && pvVar38 != (void *)0x0) {
                unaff_r6 = (FrUIText *)(auStack_210 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_05,extraout_r0_05);
                method_02 = (void **)0x0;
                UVar56 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar38);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f8000003f800000
                                          ,2);
                lStack_1c0 = auStack_210._16_8_;
                UStack_1b8.r = (float)auStack_1f8._0_4_;
                UStack_1b8.g = (float)auStack_1f8._4_4_;
                fVar54 = UnityEngine.Rect::get_height(UVar56,&lStack_1c0);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)unaff_r5,fVar54,extraout_var_09._0_4_,
                           extraout_var_09._4_4_,extraout_var_09._8_4_,(void *)unaff_d8);
                unaff_r5 = (FrUIText *)pFVar29[1]._cellWidth;
                pvVar38 = extraout_r1_09;
                if (unaff_r5 != (FrUIText *)0x0) {
                  pvVar38 = (void *)(unaff_r5->m_Color).a;
                }
                if (unaff_r5 != (FrUIText *)0x0 && pvVar38 != (void *)0x0) {
                  unaff_r6 = (FrUIText *)0x0;
                  UVar56 = UIImage::get_Rect((UIImage *)auStack_210,pvVar38);
                  rct_01.m_XMin = UVar56.m_Height;
                  rct_01.m_YMin = (float)extraout_s4_01;
                  rct_01.m_Height = (float)extraout_s6_01;
                  rct_01.m_Width = (float)extraout_s5_01;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)unaff_r5,UVar56.m_XMin,UVar56.m_YMin,UVar56.m_Width,
                             rct_01,(void *)0x0);
                  iVar19 = pFVar29[1]._cellWidth;
                  pUVar30 = (UIScroller *)0x0;
                  if (iVar19 != 0) {
                    pUVar30 = *(UIScroller **)(iVar19 + 0x3c);
                  }
                  if (iVar19 != 0 && pUVar30 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar30,UVar56.m_XMin,(void *)0x3c83126f);
                    if ((UserState *)pFVar29->_texWidth != (UserState *)0x0) {
                      bVar12 = UserState::GetPlayMusic((UserState *)pFVar29->_texWidth,(void *)0x0);
                      *(bool *)&pFVar29[1]._cellxOffset = bVar12;
                      if ((UISliderSwitch *)pFVar29[1]._cellWidth != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection
                                  ((UISliderSwitch *)pFVar29[1]._cellWidth,bVar12 ^ 1,(void *)0x0);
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
  iVar19 = func_0x00e899f0();
  fStack_234 = 2.91276e-39;
  auStack_2a0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_2a0._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_2a0._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_03 = (FrUIText *)&pvStack_280;
  method_05 = (FrUIText *)(auStack_2a0 + 0x10);
  pFVar42 = (FrUIText *)auStack_2a0;
  auStack_2c0._16_8_ = (ulonglong)(uint)auStack_2a0._4_4_ << 0x20;
  auStack_2c0._28_4_ = auStack_2a0._12_4_;
  auStack_2c0._24_4_ = auStack_2a0._8_4_;
  pvStack_280 = (void *)0x0;
  auStack_2a0._16_4_ = 0.0;
  auStack_2a0._0_4_ = (void *)0x0;
  auStack_2a0._20_4_ = auStack_2a0._4_4_;
  auStack_2a0._24_4_ = auStack_2a0._8_4_;
  auStack_2a0._28_4_ = auStack_2a0._12_4_;
  pvStack_27c = (void *)auStack_2a0._4_4_;
  pvStack_278 = (void *)auStack_2a0._8_4_;
  pFStack_274 = (FrFont *)auStack_2a0._12_4_;
  aUStack_270[0]._0_8_ = unaff_d8;
  aUStack_270[0]._8_8_ = unaff_d9;
  ppvStack_250 = method_02;
  pfStack_24c = &UStack_1b8.b;
  ppvStack_248 = method_04;
  pFStack_244 = pFVar29;
  pFStack_240 = unaff_r5;
  pFStack_23c = unaff_r6;
  ppppvStack_238 = &pppvStack_150;
  pRVar26 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar26 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar26->vUI;
  }
  if (pRVar26 != (Res2DManager *)0x0 && unaff_r5 != (FrUIText *)0x0) {
    if ((uint)unaff_r5->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar19 + 0x40) != (UISliderSwitch *)0x0) {
      unaff_r5 = unaff_r5->m_SpriteSet;
      unaff_r6 = (FrUIText *)0x0;
      UISliderSwitch::SetBackground
                (*(UISliderSwitch **)(iVar19 + 0x40),(UnitUI *)unaff_r5,0,0x24,(void *)0x0);
      if (*(UISliderSwitch **)(iVar19 + 0x40) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  (*(UISliderSwitch **)(iVar19 + 0x40),(UnitUI *)unaff_r5,0,0x23,(void *)0x0);
        unaff_r5 = *(FrUIText **)(iVar19 + 0x40);
        pvVar38 = extraout_r1_10;
        if (unaff_r5 != (FrUIText *)0x0) {
          pvVar38 = (void *)(unaff_r5->m_Color).a;
        }
        if (unaff_r5 != (FrUIText *)0x0 && pvVar38 != (void *)0x0) {
          unaff_r6 = (FrUIText *)auStack_2c0;
          UVar56 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar38);
          pvStack_280 = (void *)auStack_2c0._0_4_;
          pvStack_27c = (void *)auStack_2c0._4_4_;
          pvStack_278 = (void *)auStack_2c0._8_4_;
          pFStack_274 = (FrFont *)auStack_2c0._12_4_;
          UnityEngine.Rect::get_x(UVar56,method_03);
          iVar31 = *(int *)(iVar19 + 0x40);
          pvVar38 = extraout_r1_11;
          if (iVar31 != 0) {
            pvVar38 = *(void **)(iVar31 + 0x54);
          }
          method_03 = extraout_r0_06;
          if (iVar31 != 0 && pvVar38 != (void *)0x0) {
            unaff_r6 = (FrUIText *)(auStack_2e0 + 0x10);
            UVar56 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar38);
            auStack_2a0._16_4_ = auStack_2e0._16_4_;
            auStack_2a0._20_4_ = pvStack_2cc;
            auStack_2a0._24_4_ = pvStack_2c8;
            auStack_2a0._28_4_ = pFStack_2c4;
            UnityEngine.Rect::get_y(UVar56,method_05);
            iVar31 = *(int *)(iVar19 + 0x40);
            pvVar38 = extraout_r1_12;
            if (iVar31 != 0) {
              pvVar38 = *(void **)(iVar31 + 0x54);
            }
            method_05 = extraout_r0_07;
            if (iVar31 != 0 && pvVar38 != (void *)0x0) {
              unaff_r6 = (FrUIText *)auStack_2e0;
              UVar56 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar38);
              auStack_2a0._0_4_ = auStack_2e0._0_4_;
              auStack_2a0._4_4_ = auStack_2e0._4_4_;
              auStack_2a0._8_4_ = auStack_2e0._8_4_;
              auStack_2a0._12_4_ = auStack_2e0._12_4_;
              UnityEngine.Rect::get_width(UVar56,pFVar42);
              iVar31 = *(int *)(iVar19 + 0x40);
              pvVar38 = (void *)0x0;
              if (iVar31 != 0) {
                pvVar38 = *(void **)(iVar31 + 0x54);
              }
              if (iVar31 != 0 && pvVar38 != (void *)0x0) {
                unaff_r6 = (FrUIText *)(auStack_300 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_08,extraout_r0_08);
                method_03 = (FrUIText *)0x0;
                UVar56 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar38);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0x3f8000003f800000
                                          ,2);
                auStack_2c0._16_8_ = auStack_300._16_8_;
                auStack_2c0._24_8_ = auStack_300._24_8_;
                fVar54 = UnityEngine.Rect::get_height(UVar56,auStack_2c0 + 0x10);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)unaff_r5,fVar54,extraout_var_10._0_4_,
                           extraout_var_10._4_4_,extraout_var_10._8_4_,(void *)unaff_d8);
                unaff_r5 = *(FrUIText **)(iVar19 + 0x40);
                pvVar38 = extraout_r1_13;
                if (unaff_r5 != (FrUIText *)0x0) {
                  pvVar38 = (void *)(unaff_r5->m_Color).a;
                }
                if (unaff_r5 != (FrUIText *)0x0 && pvVar38 != (void *)0x0) {
                  unaff_r6 = (FrUIText *)0x0;
                  UVar56 = UIImage::get_Rect((UIImage *)auStack_300,pvVar38);
                  rct_02.m_XMin = UVar56.m_Height;
                  rct_02.m_YMin = (float)extraout_s4_02;
                  rct_02.m_Height = (float)extraout_s6_02;
                  rct_02.m_Width = (float)extraout_s5_02;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)unaff_r5,UVar56.m_XMin,UVar56.m_YMin,UVar56.m_Width,
                             rct_02,(void *)0x0);
                  iVar31 = *(int *)(iVar19 + 0x40);
                  pUVar30 = (UIScroller *)0x0;
                  if (iVar31 != 0) {
                    pUVar30 = *(UIScroller **)(iVar31 + 0x3c);
                  }
                  if (iVar31 != 0 && pUVar30 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar30,UVar56.m_XMin,(void *)0x3c83126f);
                    if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
                      bVar12 = UserState::GetPlaySound(*(UserState **)(iVar19 + 0xc),(void *)0x0);
                      *(bool *)(iVar19 + 0x45) = bVar12;
                      if (*(UISliderSwitch **)(iVar19 + 0x40) != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection
                                  (*(UISliderSwitch **)(iVar19 + 0x40),bVar12 ^ 1,(void *)0x0);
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
  pOVar24 = (OptionsInGameUI *)func_0x00e899f0();
  pvStack_324 = (void *)0x1fb977;
  pFVar44 = (FrUIText *)0x141e4e0;
  pppppvStack_328 = &ppppvStack_238;
  if (cRam0141e4e0 == '\0') {
    uVar25 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar25;
    cRam0141e4e0 = '\x01';
  }
  if (pOVar24->state != 2) {
    if (pOVar24->state == 0) {
      pOVar24->state = 2;
      Create(pOVar24,(void *)0x2);
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar38 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar38 != (void *)0x0) {
    method_05 = (FrUIText *)((int)pvVar38 + 0x2c);
    method_03 = (FrUIText *)0x0;
    do {
      if ((int)*(FrUIText **)((int)pvVar38 + 0xc) <= (int)method_03) {
        return;
      }
      if (*(FrUIText **)((int)pvVar38 + 0xc) <= method_03) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pOVar24->stateMgr == (UIStateManager *)0x0) break;
      auVar5 = *(undefined1 (*) [12])&method_05[-1].m_Color.b;
      pFVar42 = (FrUIText *)method_05[-1].m_TextHeight;
      unaff_r6 = (FrUIText *)method_05[-1].m_zoom;
      unaff_r5 = (FrUIText *)method_05[-1].m_AlignStyle;
      pFVar44 = (FrUIText *)method_05[-1].m_TextWidth;
      uVar1 = method_05[-0xffffffff00000001].m_TextHeight;
      uVar2 = method_05[-0xffffffff00000001].m_TextWidth;
      uVar3 = method_05[-0xffffffff00000001].m_AlignStyle;
      uVar4 = method_05[-0xffffffff00000001].m_zoom;
      touch.tapCount = uVar4;
      touch.deltaTime = (float)uVar3;
      touch.deltaPosition.y = (float)uVar2;
      touch.deltaPosition.x = (float)uVar1;
      pvVar39 = method_05->klass;
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pOVar24->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar12) {
        pUVar22 = pOVar24->stateMgr;
        pUVar23 = (UIManager *)0x0;
        if (pUVar22 != (UIStateManager *)0x0) {
          pUVar23 = pUVar22->m_UIManager;
        }
        if (pUVar22 == (UIStateManager *)0x0 || pUVar23 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar39;
        touch._0_12_ = auVar5;
        UIManager::HandleInput(pUVar23,touch,(void *)0x0);
      }
      method_05 = (FrUIText *)&method_05->m_Visible;
      method_03 = (FrUIText *)((int)&method_03->klass + 1);
    } while( true );
  }
  uVar67 = func_0x00e899f0();
  iVar31 = (int)((ulonglong)uVar67 >> 0x20);
  iVar19 = (int)uVar67;
  uStack_374 = HandleEvent + 1;
  auVar64._8_8_ = extraout_var_11._4_8_;
  auVar64._4_4_ = extraout_r3_02;
  auVar64._0_4_ = extraout_r3_02;
  pFStack_384 = pFVar44;
  pFStack_380 = unaff_r5;
  pFStack_37c = unaff_r6;
  pFStack_378 = (FrUIText *)&pppppvStack_328;
  if (iVar31 == *(int *)(iVar19 + 0x40)) {
    *(bool *)(iVar19 + 0x45) = extraout_r3_02 == 0.0;
    pFVar51 = *(FrUIText **)(iVar19 + 0xc);
    if (pFVar51 != (FrUIText *)0x0) {
      uStack_374 = HandleEvent + 1;
      pFVar47 = (FrUIText *)&pFStack_378;
      ppFVar48 = &pFStack_37c;
      *(bool *)((int)&pFVar51->m_AlignStyle + 1) = extraout_r3_02 == 0.0;
      pFStack_37c = pFVar44;
      pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pAVar20,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (!bVar12) {
        return;
      }
      pFVar44 = (FrUIText *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pFVar44 == (FrUIText *)0x0) {
        pFVar52 = (FrUIText *)0x167c13;
        pFVar32 = (FrUIText *)func_0x00e899f0();
        uVar53 = extraout_r1_00;
code_r0x00167c14:
        ppFVar48[-1] = pFVar52;
        pFVar52 = (FrUIText *)(ppFVar48 + -2);
        pFVar52->klass = pFVar47;
        ppFVar48[-3] = pFVar51;
        *(undefined1 *)&pFVar32->m_AlignStyle = uVar53;
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar20,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar20 != (AudioManager *)0x0) {
          uVar53 = (char)pFVar32->m_AlignStyle == '\0';
          pFVar44 = ppFVar48[-3];
          pFVar32 = pFVar52->klass;
          pFVar51 = ppFVar48[-1];
          goto AudioManager_SetMusicMute;
        }
        uVar67 = func_0x00e899f0();
        pFVar44 = (FrUIText *)((ulonglong)uVar67 >> 0x20);
        ppFVar48[-4] = (FrUIText *)0x167c5f;
        pFVar51 = (FrUIText *)(ppFVar48 + -5);
        pFVar51->klass = pFVar52;
        ppFVar50 = ppFVar48 + -6;
        *ppFVar50 = pFVar32;
        *(FrUIText **)((int)uVar67 + 0x6c) = pFVar44;
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar20,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        uVar67 = CONCAT44(pFVar44,pAVar20);
        if (pAVar20 != (AudioManager *)0x0) {
          pFVar44 = *ppFVar50;
          pFVar32 = pFVar51->klass;
          pFVar51 = ppFVar48[-4];
          ppFVar49 = ppFVar48 + -3;
          goto AudioManager_SetSoundVolume;
        }
        uVar67 = func_0x00e899f0();
        pFVar32 = (FrUIText *)((ulonglong)uVar67 >> 0x20);
        ppFVar48[-7] = (FrUIText *)0x167c9f;
        pFVar47 = (FrUIText *)(ppFVar48 + -8);
        pFVar47->klass = pFVar51;
        ppFVar48[-9] = pFVar44;
        *(FrUIText **)((int)uVar67 + 0x68) = pFVar32;
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar20,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar20 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar20 == (AudioManager *)0x0) {
          uVar67 = func_0x00e899f0();
          iVar31 = (int)((ulonglong)uVar67 >> 0x20);
          iVar19 = (int)uVar67;
          ppFVar48[-10] = (FrUIText *)0x167cdf;
          ppFVar48[-0xb] = pFVar47;
          ppFVar48[-0xc] = unaff_r6;
          ppFVar48[-0xd] = unaff_r5;
          ppFVar48[-0xe] = pFVar32;
          ppFVar48[-0xf] = method_05;
          ppFVar48[-0x10] = pFVar42;
          ppFVar48[-0x11] = method_03;
          puVar41 = (undefined8 *)((uint)(ppFVar48 + -0x21) & 0xfffffff0);
          *puVar41 = unaff_d8;
          puVar41[1] = unaff_d9;
          puVar41[2] = unaff_d10;
          puVar41[3] = unaff_d11;
          puVar41[4] = unaff_d12;
          puVar41[5] = unaff_d13;
          puVar41[6] = unaff_d14;
          puVar41[7] = unaff_d15;
          cVar11 = cRam0141da00;
          *(undefined **)((int)puVar41 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar41 + -3) = &UNK_0125a59c;
          *(FrUIText ***)((int)puVar41 - 0x14) = ppFVar48 + -0xb;
          *(undefined8 **)((int)puVar41 - 0xc) = puVar41 + -10;
          *(undefined **)(puVar41 + -2) = &UNK_00167e1d;
          __Unwind_SjLj_Register((int)puVar41 - 0x34);
          if (cVar11 == '\0') {
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(0xd6);
            *(undefined4 *)PTR_DAT_0127cb44 = uVar25;
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            uVar25 = func_0x00e8f1d0(0x3a4);
            *(undefined4 *)PTR_DAT_0127e69c = uVar25;
            cRam0141da00 = '\x01';
          }
          *(undefined4 *)(puVar41 + -7) = *(undefined4 *)(iVar19 + 0xa8);
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar41 + -7),(void *)0x0);
          iVar21 = *(int *)PTR_DAT_0127cb44;
          if ((*(byte *)(iVar21 + 0xad) & 1) == 0) {
            *(int *)((int)puVar41 - 0x3c) = iVar19;
          }
          else {
            iVar37 = *(int *)(iVar21 + 0x60);
            *(undefined **)(puVar41 + -8) = PTR_DAT_0127cb44;
            *(int *)((int)puVar41 - 0x3c) = iVar19;
            if (iVar37 == 0) {
              *(int *)((int)puVar41 - 0x44) = iVar31;
              *(undefined4 *)(puVar41 + -6) = 1;
              func_0x00e97f1c();
              iVar31 = *(int *)((int)puVar41 - 0x44);
              iVar21 = **(int **)(puVar41 + -8);
            }
          }
          iVar19 = *(int *)(*(int *)(iVar21 + 0x50) + 0x80);
          *(undefined4 *)(puVar41 + -6) = 2;
          iVar19 = UnityEngine.Mathf::Min((void *)0x0,iVar19,iVar31,(void *)0x0);
          pSVar33 = *(System_String **)PTR_DAT_0127e69c;
          *(undefined4 *)(puVar41 + -6) = 3;
          pSVar33 = AntiCracking::CryptBufferStr((void *)0x0,iVar19,pSVar33,(void *)0x0);
          *(System_String **)(*(int *)((int)puVar41 - 0x3c) + 0x38) = pSVar33;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar41 + -7),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar41 - 0x34);
          return;
        }
        pFVar52 = ppFVar48[-9];
        pFVar44 = pFVar47->klass;
        pFVar51 = ppFVar48[-7];
      }
      else {
        bStackY_410 = *(char *)((int)&pFVar51->m_AlignStyle + 1) == '\0';
        pFStack_384 = pFStack_37c;
        puStackY_3dc = (undefined1 *)&pUStackY_440;
        ppFVar48 = (FrUIText **)&pUStackY_440;
        pFVar32 = (FrUIText *)(uint)bRam0141c444;
        puStackY_3ec = PTR____gxx_personality_sj0_0127c070;
        puStackY_3e8 = &UNK_01257d78;
        puStackY_3e0 = &UNK_00066e55;
        pFStackY_3e4 = pFVar47;
        UStackY_3d0._0_8_ = unaff_d8;
        UStackY_3d0._8_8_ = unaff_d9;
        pFStack_38c = pFVar42;
        pFStack_388 = method_05;
        pFStack_380 = unaff_r5;
        pFStack_37c = unaff_r6;
        func_0x00e0bfbc(auStackY_404);
        unaff_r6 = pFVar32;
        if (pFVar32 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar25;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar25;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar25;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar25;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar25;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar25 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar25;
          bRam0141c444 = 1;
        }
        unaff_r5 = (FrUIText *)0xffffffff;
        *(bool *)&(pFVar44->m_Rect).m_XMin = bStackY_410;
        pFStackY_400 = (FrUIText *)0xffffffff;
        pSStackY_40c = (System_Collections_ArrayList *)
                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
        pFStackY_400 = (FrUIText *)0xffffffff;
        System.Collections.ArrayList::_ctor(pSStackY_40c,(void *)0x0);
        pFStackY_400 = (FrUIText *)0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pFVar44,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          pFStackY_400 = (FrUIText *)0xffffffff;
          func_0x00e97d5c(&uStackY_418,4);
          pFStackY_400 = (FrUIText *)0xffffffff;
          iStackY_408 = (*(code *)*puStackY_414)(uStackY_418);
          if (iStackY_408 == 0) {
            pFStackY_400 = (FrUIText *)0xc;
            uVar67 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar67 = CONCAT44(PTR_DAT_0127c754,&uStackY_420);
            puStackY_434 = (undefined4 *)PTR_DAT_0127c754;
            puStackY_438 = (undefined4 *)PTR_DAT_0127ccbc;
            puStackY_43c = (undefined4 *)PTR_DAT_0127cf5c;
          }
          while( true ) {
            pFStackY_400 = unaff_r6;
            func_0x00e97d9c((int)uVar67,1,*(undefined4 *)((ulonglong)uVar67 >> 0x20),iStackY_408);
            pFStackY_400 = (FrUIText *)0xe;
            iVar19 = (*(code *)*puStackY_41c)(uStackY_420);
            pFVar44 = (FrUIText *)PTR_DAT_0127c314;
            if (iVar19 == 0) break;
            pFStackY_400 = (FrUIText *)0x1;
            func_0x00e97d9c(&uStackY_430,0,*puStackY_434,iStackY_408);
            pFStackY_400 = (FrUIText *)0x2;
            uVar25 = (*(code *)*puStackY_42c)(uStackY_430);
            pFStackY_400 = (FrUIText *)0x3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar25,*puStackY_438);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              pFStackY_400 = (FrUIText *)0x4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_01;
            }
            pFStackY_400 = (FrUIText *)0x5;
            pUStackY_440 = (UnityEngine_GameObject *)pUVar18;
            pSVar33 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar33 == (System_String *)0x0) {
              pFStackY_400 = (FrUIText *)0x6;
              pSVar33 = (System_String *)func_0x00e899f0();
            }
            pFStackY_400 = (FrUIText *)0x7;
            bVar12 = System.String::StartsWith(pSVar33,(System_String *)*puStackY_43c,(void *)0x0);
            uVar67 = CONCAT44(puStackY_434,&uStackY_420);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              pFStackY_400 = (FrUIText *)0x8;
              pUStackY_440 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUStackY_440,(void *)0x0);
              if (pSStackY_40c == (System_Collections_ArrayList *)0x0) {
                pFStackY_400 = (FrUIText *)0x9;
                func_0x00e899f0();
              }
              pFStackY_400 = (FrUIText *)0xa;
              func_0x00e97d5c(&uStackY_428,0x1e,pSStackY_40c);
              pFStackY_400 = (FrUIText *)0xb;
              (*(code *)*puStackY_424)(uStackY_428,pUStackY_440);
              unaff_r6 = (FrUIText *)0xd;
              uVar67 = CONCAT44(puStackY_434,&uStackY_420);
            }
          }
          method_03 = (FrUIText *)0x0;
          unaff_r5 = (FrUIText *)0x71;
          unaff_r6 = (FrUIText *)0xffffffff;
          pFStackY_400 = (FrUIText *)0xffffffff;
          iVar19 = func_0x00e91ac4(iStackY_408,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar19 != 0) {
            pFStackY_400 = (FrUIText *)0xffffffff;
            func_0x00e97d9c(&uStackY_418,0,pFVar44->klass);
            pFStackY_400 = (FrUIText *)0xffffffff;
            (*(code *)*puStackY_414)(uStackY_418);
          }
          if (pSStackY_40c != (System_Collections_ArrayList *)0x0) {
            pFVar44 = (FrUIText *)0xffffffff;
            pFStackY_400 = (FrUIText *)0xffffffff;
            func_0x00e97d5c(&uStackY_418,0x17,pSStackY_40c);
            pFStackY_400 = (FrUIText *)0xffffffff;
            puStackY_434 = (undefined4 *)(*(code *)*puStackY_414)(uStackY_418);
            pFVar42 = (FrUIText *)PTR_DAT_0127c9a8;
            method_05 = (FrUIText *)PTR_DAT_0127c9a4;
            method_03 = (FrUIText *)PTR_DAT_0127c388;
            if (0 < (int)puStackY_434) {
              unaff_r5 = (FrUIText *)0x0;
              puStackY_438 = (undefined4 *)PTR_DAT_0127c750;
              do {
                pFStackY_400 = (FrUIText *)0xffffffff;
                func_0x00e97d5c(&uStackY_418,0x15,pSStackY_40c);
                pFStackY_400 = (FrUIText *)0xffffffff;
                uVar25 = (*(code *)*puStackY_414)(uStackY_418,unaff_r5);
                pFStackY_400 = (FrUIText *)0xffffffff;
                unaff_r6 = (FrUIText *)func_0x00065ed8(uVar25,*puStackY_438);
                if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                  pFStackY_400 = (FrUIText *)0xffffffff;
                  func_0x00e97f1c();
                }
                pFStackY_400 = (FrUIText *)0xffffffff;
                pSVar16 = System.Type::GetTypeFromHandle
                                    ((void *)0x0,(System_RuntimeTypeHandle)method_05->klass,
                                     (void *)0x0);
                if (unaff_r6 == (FrUIText *)0x0) goto LAB_00066fce;
                pFStackY_400 = (FrUIText *)0xffffffff;
                pUVar17 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != pFVar42->klass)
                    ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                pFStackY_400 = (FrUIText *)0xffffffff;
                UnityEngine.AudioSource::set_mute
                          ((UnityEngine_AudioSource *)pUVar17,bStackY_410,(void *)0x0);
                unaff_r5 = (FrUIText *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < (int)puStackY_434);
            }
            func_0x00e0bfa4(auStackY_404);
            return;
          }
LAB_00066fce:
          pFStackY_400 = (FrUIText *)0xffffffff;
          func_0x00e899f0();
        }
        pFStackY_400 = unaff_r5;
        func_0x00e899f0();
        pFStackY_400 = (FrUIText *)0xffffffff;
        func_0x00047c54(method_03);
        pFStackY_400 = (FrUIText *)0xffffffff;
        pFVar51 = (FrUIText *)0x66ff5;
        func_0x00e0bfa0();
        pAVar20 = (AudioManager *)((int)unaff_r5 >> 5);
        pFVar32 = (FrUIText *)(extraout_r3 << 4);
        uVar53 = extraout_r1;
AudioManager_SetMusicMute:
        *(FrUIText **)((int)ppFVar48 + -4) = pFVar51;
        *(FrUIText **)((int)ppFVar48 + -8) = pFVar32;
        *(FrUIText **)((int)ppFVar48 + -0xc) = unaff_r6;
        *(FrUIText **)((int)ppFVar48 + -0x10) = unaff_r5;
        *(FrUIText **)((int)ppFVar48 + -0x14) = pFVar44;
        *(FrUIText **)((int)ppFVar48 + -0x18) = method_05;
        *(FrUIText **)((int)ppFVar48 + -0x1c) = pFVar42;
        *(FrUIText **)((int)ppFVar48 + -0x20) = method_03;
        puVar41 = (undefined8 *)((uint)((int)ppFVar48 + -0x60) & 0xfffffff0);
        *puVar41 = unaff_d8;
        puVar41[1] = unaff_d9;
        puVar41[2] = unaff_d10;
        puVar41[3] = unaff_d11;
        puVar41[4] = unaff_d12;
        puVar41[5] = unaff_d13;
        puVar41[6] = unaff_d14;
        puVar41[7] = unaff_d15;
        ppFVar49 = (FrUIText **)(puVar41 + -0xe);
        *(undefined1 *)(puVar41 + -8) = uVar53;
        unaff_r6 = (FrUIText *)(uint)bRam0141c448;
        *(undefined **)((int)puVar41 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar41 + -3) = &UNK_01257da0;
        *(undefined1 **)((int)puVar41 - 0x14) = (undefined1 *)((int)ppFVar48 + -8);
        *(undefined8 **)((int)puVar41 - 0xc) = puVar41 + -0xe;
        *(undefined **)(puVar41 + -2) = &UNK_000672a9;
        func_0x00e0bfbc((int)puVar41 - 0x34);
        if (unaff_r6 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8f1d0(0x126);
          *(undefined4 *)PTR_DAT_0127cf58 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8f1d0(0x128);
          *(undefined4 *)PTR_DAT_0127cf60 = uVar25;
          bRam0141c448 = 1;
        }
        unaff_r5 = (FrUIText *)0xffffffff;
        pAVar20->bMuteMusic = *(bool *)(puVar41 + -8);
        uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e919f4(uVar25);
        *(undefined4 *)((int)puVar41 - 0x3c) = uVar25;
        pSVar13 = *(System_Collections_ArrayList **)((int)puVar41 - 0x3c);
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar20,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar41 + -9,4);
          pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -9));
          *(undefined4 *)(puVar41 + -7) = uVar25;
          if (*(int *)(puVar41 + -7) == 0) {
            *(undefined4 *)(puVar41 + -6) = 0xc;
            uVar67 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar67 = CONCAT44(PTR_DAT_0127c754,puVar41 + -10);
            *(undefined **)((int)puVar41 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar41 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar41 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar25 = *(undefined4 *)((ulonglong)uVar67 >> 0x20);
            *(FrUIText **)(puVar41 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar67,1,uVar25,*(undefined4 *)(puVar41 + -7));
            pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x4c);
            *(undefined4 *)(puVar41 + -6) = 0xe;
            iVar19 = (*pcVar40)(*(undefined4 *)(puVar41 + -10));
            puVar6 = PTR_DAT_0127c314;
            if (iVar19 == 0) break;
            uVar25 = **(undefined4 **)((int)puVar41 - 100);
            *(undefined4 *)(puVar41 + -6) = 1;
            func_0x00e97d9c(puVar41 + -0xc,0,uVar25,*(undefined4 *)(puVar41 + -7));
            pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x5c);
            *(undefined4 *)(puVar41 + -6) = 2;
            uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -0xc));
            uVar35 = **(undefined4 **)(puVar41 + -0xd);
            *(undefined4 *)(puVar41 + -6) = 3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar35);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar41 + -6) = 4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_02;
            }
            *(undefined4 *)(puVar41 + -6) = 5;
            *(UnityEngine_Object **)(puVar41 + -0xe) = pUVar18;
            pSVar33 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar33 == (System_String *)0x0) {
              *(undefined4 *)(puVar41 + -6) = 6;
              pSVar33 = (System_String *)func_0x00e899f0();
            }
            pSVar36 = (System_String *)**(undefined4 **)((int)puVar41 - 0x6c);
            *(undefined4 *)(puVar41 + -6) = 7;
            bVar12 = System.String::StartsWith(pSVar33,pSVar36,(void *)0x0);
            uVar67 = CONCAT44(*(undefined4 *)((int)puVar41 - 100),puVar41 + -10);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              *(undefined4 *)(puVar41 + -6) = 8;
              pUVar15 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar41 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar41 + -0xe) = pUVar15;
              if (*(int *)((int)puVar41 - 0x3c) == 0) {
                *(undefined4 *)(puVar41 + -6) = 9;
                func_0x00e899f0();
              }
              uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
              *(undefined4 *)(puVar41 + -6) = 10;
              func_0x00e97d5c(puVar41 + -0xb,0x1e,uVar25);
              pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x54);
              *(undefined4 *)(puVar41 + -6) = 0xb;
              (*pcVar40)(*(undefined4 *)(puVar41 + -0xb),*(undefined4 *)(puVar41 + -0xe));
              unaff_r6 = (FrUIText *)0xd;
              uVar67 = CONCAT44(*(undefined4 *)((int)puVar41 - 100),puVar41 + -10);
            }
          }
          method_03 = (FrUIText *)0x0;
          unaff_r6 = (FrUIText *)0xffffffff;
          uVar25 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          iVar19 = func_0x00e91ac4(*(undefined4 *)(puVar41 + -7),uVar25);
          if (iVar19 != 0) {
            uVar25 = *(undefined4 *)puVar6;
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar41 + -9,0,uVar25);
            pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            (*pcVar40)(*(undefined4 *)(puVar41 + -9));
          }
          pSVar33 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          pUVar15 = UnityEngine.GameObject::Find((void *)0x0,pSVar33,(void *)0x0);
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar12) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            unaff_r5 = (FrUIText *)0xffffffff;
            SVar34.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar34,(void *)0x0);
            if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
            if (((pUVar17 != (UnityEngine_Component *)0x0) &&
                (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar17 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar17,*(bool *)(puVar41 + -8),(void *)0x0);
              goto LAB_000673d8;
            }
          }
          else {
LAB_000673d8:
            unaff_r5 = (FrUIText *)0xffffffff;
            if (*(int *)((int)puVar41 - 0x3c) != 0) {
              uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar41 + -9,0x17,uVar25);
              pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              iVar19 = (*pcVar40)(*(undefined4 *)(puVar41 + -9));
              *(int *)((int)puVar41 - 100) = iVar19;
              if (0 < iVar19) {
                unaff_r5 = (FrUIText *)0x0;
                *(undefined **)(puVar41 + -0xd) = PTR_DAT_0127c750;
                pFVar42 = (FrUIText *)PTR_DAT_0127c9a8;
                method_05 = (FrUIText *)PTR_DAT_0127c9a4;
                method_03 = (FrUIText *)PTR_DAT_0127c388;
                do {
                  uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
                  *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar41 + -9,0x15,uVar25);
                  pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
                  *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                  uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -9),unaff_r5);
                  uVar35 = **(undefined4 **)(puVar41 + -0xd);
                  *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                  unaff_r6 = (FrUIText *)func_0x00065ed8(uVar25,uVar35);
                  if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                    *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar34.value = method_05->klass;
                  *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                  pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar34,(void *)0x0);
                  if (unaff_r6 == (FrUIText *)0x0) goto LAB_000674d8;
                  *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                  pUVar17 = UnityEngine.GameObject::GetComponent
                                      ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                  if (((pUVar17 == (UnityEngine_Component *)0x0) ||
                      (pUVar17->klass != pFVar42->klass)) ||
                     (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                  *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar17,*(bool *)(puVar41 + -8),(void *)0x0)
                  ;
                  unaff_r5 = (FrUIText *)((int)&unaff_r5->klass + 1);
                } while ((int)unaff_r5 < *(int *)((int)puVar41 - 100));
              }
              func_0x00e0bfa4((int)puVar41 - 0x34);
              return;
            }
          }
LAB_000674d8:
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
LAB_000674e2:
        *(FrUIText **)(puVar41 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        func_0x00047c54(method_03);
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        pFVar51 = (FrUIText *)0x674ff;
        uVar67 = func_0x00e0bfa0();
        pFVar44 = (FrUIText *)(extraout_r2 >> 0x15);
        pFVar32 = (FrUIText *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
        pFVar52 = (FrUIText *)uVar67;
        ppFVar49[-1] = pFVar51;
        ppFVar49[-2] = pFVar32;
        ppFVar49[-3] = unaff_r6;
        ppFVar49[-4] = unaff_r5;
        ppFVar49[-5] = pFVar44;
        ppFVar49[-6] = method_05;
        ppFVar49[-7] = pFVar42;
        ppFVar49[-8] = method_03;
        puVar41 = (undefined8 *)((uint)(ppFVar49 + -0x18) & 0xfffffff0);
        *puVar41 = unaff_d8;
        puVar41[1] = unaff_d9;
        puVar41[2] = unaff_d10;
        puVar41[3] = unaff_d11;
        puVar41[4] = unaff_d12;
        puVar41[5] = unaff_d13;
        puVar41[6] = unaff_d14;
        puVar41[7] = unaff_d15;
        ppFVar50 = (FrUIText **)(puVar41 + -0xe);
        *(int *)(puVar41 + -8) = (int)((ulonglong)uVar67 >> 0x20);
        unaff_r6 = (FrUIText *)(uint)bRam0141c44c;
        *(undefined **)((int)puVar41 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar41 + -3) = &UNK_01257dc8;
        *(FrUIText ***)((int)puVar41 - 0x14) = ppFVar49 + -2;
        *(undefined8 **)((int)puVar41 - 0xc) = puVar41 + -0xe;
        *(undefined **)(puVar41 + -2) = &UNK_00067799;
        func_0x00e0bfbc((int)puVar41 - 0x34);
        if (unaff_r6 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar25;
          bRam0141c44c = 1;
        }
        unaff_r5 = (FrUIText *)0xffffffff;
        (pFVar52->m_Rect).m_YMin = *(float *)(puVar41 + -8);
        uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e919f4(uVar25);
        *(undefined4 *)((int)puVar41 - 0x3c) = uVar25;
        pSVar13 = *(System_Collections_ArrayList **)((int)puVar41 - 0x3c);
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pFVar52,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar41 + -9,4);
          pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -9));
          *(undefined4 *)(puVar41 + -7) = uVar25;
          if (*(int *)(puVar41 + -7) == 0) {
            *(undefined4 *)(puVar41 + -6) = 0xc;
            uVar67 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar67 = CONCAT44(PTR_DAT_0127c754,puVar41 + -10);
            *(undefined **)((int)puVar41 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar41 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar41 - 0x6c) = PTR_DAT_0127cf5c;
          }
          while( true ) {
            uVar25 = *(undefined4 *)((ulonglong)uVar67 >> 0x20);
            *(FrUIText **)(puVar41 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar67,1,uVar25,*(undefined4 *)(puVar41 + -7));
            pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x4c);
            *(undefined4 *)(puVar41 + -6) = 0xe;
            iVar19 = (*pcVar40)(*(undefined4 *)(puVar41 + -10));
            pFVar52 = (FrUIText *)PTR_DAT_0127c314;
            if (iVar19 == 0) break;
            uVar25 = **(undefined4 **)((int)puVar41 - 100);
            *(undefined4 *)(puVar41 + -6) = 1;
            func_0x00e97d9c(puVar41 + -0xc,0,uVar25,*(undefined4 *)(puVar41 + -7));
            pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x5c);
            *(undefined4 *)(puVar41 + -6) = 2;
            uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -0xc));
            uVar35 = **(undefined4 **)(puVar41 + -0xd);
            *(undefined4 *)(puVar41 + -6) = 3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar35);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar41 + -6) = 4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_03;
            }
            *(undefined4 *)(puVar41 + -6) = 5;
            *(UnityEngine_Object **)(puVar41 + -0xe) = pUVar18;
            pSVar33 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar33 == (System_String *)0x0) {
              *(undefined4 *)(puVar41 + -6) = 6;
              pSVar33 = (System_String *)func_0x00e899f0();
            }
            pSVar36 = (System_String *)**(undefined4 **)((int)puVar41 - 0x6c);
            *(undefined4 *)(puVar41 + -6) = 7;
            bVar12 = System.String::StartsWith(pSVar33,pSVar36,(void *)0x0);
            uVar67 = CONCAT44(*(undefined4 *)((int)puVar41 - 100),puVar41 + -10);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              *(undefined4 *)(puVar41 + -6) = 8;
              pUVar15 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar41 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar41 + -0xe) = pUVar15;
              if (*(int *)((int)puVar41 - 0x3c) == 0) {
                *(undefined4 *)(puVar41 + -6) = 9;
                func_0x00e899f0();
              }
              uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
              *(undefined4 *)(puVar41 + -6) = 10;
              func_0x00e97d5c(puVar41 + -0xb,0x1e,uVar25);
              pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x54);
              *(undefined4 *)(puVar41 + -6) = 0xb;
              (*pcVar40)(*(undefined4 *)(puVar41 + -0xb),*(undefined4 *)(puVar41 + -0xe));
              unaff_r6 = (FrUIText *)0xd;
              uVar67 = CONCAT44(*(undefined4 *)((int)puVar41 - 100),puVar41 + -10);
            }
          }
          method_03 = (FrUIText *)0x0;
          unaff_r5 = (FrUIText *)0x71;
          unaff_r6 = (FrUIText *)0xffffffff;
          uVar25 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          iVar19 = func_0x00e91ac4(*(undefined4 *)(puVar41 + -7),uVar25);
          if (iVar19 != 0) {
            uVar25 = pFVar52->klass;
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar41 + -9,0,uVar25);
            pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            (*pcVar40)(*(undefined4 *)(puVar41 + -9));
          }
          if (*(int *)((int)puVar41 - 0x3c) != 0) {
            uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
            pFVar52 = (FrUIText *)0xffffffff;
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar41 + -9,0x17,uVar25);
            pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
            *(undefined4 *)(puVar41 + -6) = 0xffffffff;
            iVar19 = (*pcVar40)(*(undefined4 *)(puVar41 + -9));
            *(int *)((int)puVar41 - 100) = iVar19;
            if (0 < iVar19) {
              unaff_r5 = (FrUIText *)0x0;
              *(undefined **)(puVar41 + -0xd) = PTR_DAT_0127c750;
              pFVar42 = (FrUIText *)PTR_DAT_0127c9a8;
              method_05 = (FrUIText *)PTR_DAT_0127c9a4;
              method_03 = (FrUIText *)PTR_DAT_0127c388;
              do {
                uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
                *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar41 + -9,0x15,uVar25);
                pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
                *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -9),unaff_r5);
                uVar35 = **(undefined4 **)(puVar41 + -0xd);
                *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                unaff_r6 = (FrUIText *)func_0x00065ed8(uVar25,uVar35);
                if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                  *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                SVar34.value = method_05->klass;
                *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar34,(void *)0x0);
                if (unaff_r6 == (FrUIText *)0x0) goto LAB_00067916;
                *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                pUVar17 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != pFVar42->klass)
                    ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar41 + -8),
                           (void *)*(float *)(puVar41 + -8));
                unaff_r5 = (FrUIText *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < *(int *)((int)puVar41 - 100));
            }
            func_0x00e0bfa4((int)puVar41 - 0x34);
            return;
          }
LAB_00067916:
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        *(FrUIText **)(puVar41 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        func_0x00047c54(method_03);
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        pFVar51 = (FrUIText *)0x6793d;
        func_0x00e0bfa0();
        pFVar44 = (FrUIText *)(extraout_r3_01 << 4);
        pAVar20 = (AudioManager *)((int)extraout_r1_04 << 9);
        pFVar32 = extraout_r1_04;
      }
      ppFVar50[-1] = pFVar51;
      ppFVar50[-2] = pFVar44;
      ppFVar50[-3] = unaff_r6;
      ppFVar50[-4] = unaff_r5;
      ppFVar50[-5] = pFVar52;
      ppFVar50[-6] = method_05;
      ppFVar50[-7] = pFVar42;
      ppFVar50[-8] = method_03;
      puVar41 = (undefined8 *)((uint)(ppFVar50 + -0x18) & 0xfffffff0);
      *puVar41 = unaff_d8;
      puVar41[1] = unaff_d9;
      puVar41[2] = unaff_d10;
      puVar41[3] = unaff_d11;
      puVar41[4] = unaff_d12;
      puVar41[5] = unaff_d13;
      puVar41[6] = unaff_d14;
      puVar41[7] = unaff_d15;
      *(FrUIText **)(puVar41 + -8) = pFVar32;
      uVar46 = (uint)bRam0141c450;
      *(undefined **)((int)puVar41 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
      *(undefined **)(puVar41 + -3) = &UNK_01257df0;
      *(FrUIText ***)((int)puVar41 - 0x14) = ppFVar50 + -2;
      *(undefined8 **)((int)puVar41 - 0xc) = puVar41 + -0xe;
      *(undefined **)(puVar41 + -2) = &UNK_00067bed;
      func_0x00e0bfbc((int)puVar41 - 0x34);
      if (uVar46 == 0) {
        uVar46 = 0xffffffff;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e844(0x77);
        *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0x3c);
        *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0x77);
        *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8f1d0(0x126);
        *(undefined4 *)PTR_DAT_0127cf58 = uVar25;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        uVar25 = func_0x00e8f1d0(0x128);
        *(undefined4 *)PTR_DAT_0127cf60 = uVar25;
        bRam0141c450 = 1;
      }
      iVar19 = -1;
      pAVar20->musicVolume = *(float *)(puVar41 + -8);
      uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      uVar25 = func_0x00e919f4(uVar25);
      *(undefined4 *)((int)puVar41 - 0x3c) = uVar25;
      pSVar13 = *(System_Collections_ArrayList **)((int)puVar41 - 0x3c);
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar20,(void *)0x0);
      if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar41 + -9,4);
      pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -9));
      *(undefined4 *)(puVar41 + -7) = uVar25;
      if (*(int *)(puVar41 + -7) == 0) {
        *(undefined4 *)(puVar41 + -6) = 0xc;
        uVar67 = func_0x00e899f0();
      }
      else {
        uVar46 = 0xd;
        uVar67 = CONCAT44(PTR_DAT_0127c754,puVar41 + -10);
        *(undefined **)((int)puVar41 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar41 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar41 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar25 = *(undefined4 *)((ulonglong)uVar67 >> 0x20);
        *(uint *)(puVar41 + -6) = uVar46;
        func_0x00e97d9c((int)uVar67,1,uVar25,*(undefined4 *)(puVar41 + -7));
        pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x4c);
        *(undefined4 *)(puVar41 + -6) = 0xe;
        iVar19 = (*pcVar40)(*(undefined4 *)(puVar41 + -10));
        puVar6 = PTR_DAT_0127c314;
        if (iVar19 == 0) break;
        uVar25 = **(undefined4 **)((int)puVar41 - 100);
        *(undefined4 *)(puVar41 + -6) = 1;
        func_0x00e97d9c(puVar41 + -0xc,0,uVar25,*(undefined4 *)(puVar41 + -7));
        pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x5c);
        *(undefined4 *)(puVar41 + -6) = 2;
        uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -0xc));
        uVar35 = **(undefined4 **)(puVar41 + -0xd);
        *(undefined4 *)(puVar41 + -6) = 3;
        pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar35);
        if (pUVar18 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar41 + -6) = 4;
          func_0x00e899f0();
          pUVar18 = extraout_r1_05;
        }
        *(undefined4 *)(puVar41 + -6) = 5;
        *(UnityEngine_Object **)(puVar41 + -0xe) = pUVar18;
        pSVar33 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
        if (pSVar33 == (System_String *)0x0) {
          *(undefined4 *)(puVar41 + -6) = 6;
          pSVar33 = (System_String *)func_0x00e899f0();
        }
        pSVar36 = (System_String *)**(undefined4 **)((int)puVar41 - 0x6c);
        *(undefined4 *)(puVar41 + -6) = 7;
        bVar12 = System.String::StartsWith(pSVar33,pSVar36,(void *)0x0);
        uVar67 = CONCAT44(*(undefined4 *)((int)puVar41 - 100),puVar41 + -10);
        uVar46 = 0xd;
        if (bVar12) {
          *(undefined4 *)(puVar41 + -6) = 8;
          pUVar15 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar41 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar41 + -0xe) = pUVar15;
          if (*(int *)((int)puVar41 - 0x3c) == 0) {
            *(undefined4 *)(puVar41 + -6) = 9;
            func_0x00e899f0();
          }
          uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
          *(undefined4 *)(puVar41 + -6) = 10;
          func_0x00e97d5c(puVar41 + -0xb,0x1e,uVar25);
          pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x54);
          *(undefined4 *)(puVar41 + -6) = 0xb;
          (*pcVar40)(*(undefined4 *)(puVar41 + -0xb),*(undefined4 *)(puVar41 + -0xe));
          uVar46 = 0xd;
          uVar67 = CONCAT44(*(undefined4 *)((int)puVar41 - 100),puVar41 + -10);
        }
      }
      method_03 = (FrUIText *)0x0;
      uVar25 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      iVar19 = func_0x00e91ac4(*(undefined4 *)(puVar41 + -7),uVar25);
      if (iVar19 != 0) {
        uVar25 = *(undefined4 *)puVar6;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar41 + -9,0,uVar25);
        pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        (*pcVar40)(*(undefined4 *)(puVar41 + -9));
      }
      pSVar33 = *(System_String **)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      pUVar15 = UnityEngine.GameObject::Find((void *)0x0,pSVar33,(void *)0x0);
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar12) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        iVar19 = -1;
        SVar34.value = *(void **)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar34,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
        *(undefined4 *)(puVar41 + -6) = 0xffffffff;
        pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
        if (((pUVar17 != (UnityEngine_Component *)0x0) &&
            (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar17 != (UnityEngine_Component *)0x0)) {
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar41 + -8),
                     (void *)*(float *)(puVar41 + -8));
          goto LAB_00067d20;
        }
      }
      else {
LAB_00067d20:
        iVar19 = -1;
        if (*(int *)((int)puVar41 - 0x3c) != 0) {
          uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar41 + -9,0x17,uVar25);
          pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
          *(undefined4 *)(puVar41 + -6) = 0xffffffff;
          iVar19 = (*pcVar40)(*(undefined4 *)(puVar41 + -9));
          *(int *)((int)puVar41 - 100) = iVar19;
          if (0 < iVar19) {
            iVar19 = 0;
            *(undefined **)(puVar41 + -0xd) = PTR_DAT_0127c750;
            puVar7 = PTR_DAT_0127c9a8;
            puVar6 = PTR_DAT_0127c9a4;
            method_03 = (FrUIText *)PTR_DAT_0127c388;
            do {
              uVar25 = *(undefined4 *)((int)puVar41 - 0x3c);
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar41 + -9,0x15,uVar25);
              pcVar40 = (code *)**(undefined4 **)((int)puVar41 - 0x44);
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              uVar25 = (*pcVar40)(*(undefined4 *)(puVar41 + -9),iVar19);
              uVar35 = **(undefined4 **)(puVar41 + -0xd);
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              pUVar15 = (UnityEngine_GameObject *)func_0x00065ed8(uVar25,uVar35);
              if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                *(undefined4 *)(puVar41 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              SVar34.value = *(void **)puVar6;
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar34,(void *)0x0);
              if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
              if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != *(void **)puVar7)
                  ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
              *(undefined4 *)(puVar41 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar41 + -8),
                         (void *)*(float *)(puVar41 + -8));
              iVar19 = iVar19 + 1;
            } while (iVar19 < *(int *)((int)puVar41 - 100));
          }
          func_0x00e0bfa4((int)puVar41 - 0x34);
          return;
        }
      }
LAB_00067e24:
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      func_0x00e899f0();
LAB_00067e2e:
      *(int *)(puVar41 + -6) = iVar19;
      func_0x00e899f0();
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      func_0x00047c54(method_03);
      *(undefined4 *)(puVar41 + -6) = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
  }
  else if (iVar31 == *(int *)(iVar19 + 0x3c)) {
    *(bool *)(iVar19 + 0x44) = extraout_r3_02 == 0.0;
    pFVar32 = *(FrUIText **)(iVar19 + 0xc);
    if (pFVar32 != (FrUIText *)0x0) {
      uVar53 = extraout_r3_02 == 0.0;
      pFVar52 = (FrUIText *)(HandleEvent + 1);
      ppFVar48 = (FrUIText **)(auStack_38e + 0x1e);
      pFVar51 = pFVar44;
      pFVar47 = (FrUIText *)&pppppvStack_328;
      goto code_r0x00167c14;
    }
  }
  else if (iVar31 == *(int *)(iVar19 + 0x38)) {
    if (*(UIStateManager **)(iVar19 + 8) != (UIStateManager *)0x0) {
      UIStateManager::FrGoToPhase
                (*(UIStateManager **)(iVar19 + 8),0xe,false,false,false,(void *)0x0);
      return;
    }
  }
  else {
    auVar65._4_12_ = auVar64._4_12_;
    if (iVar31 == *(int *)(iVar19 + 0x28)) {
      auVar66._0_4_ = extraout_r3_02 / 100.0;
      auVar66._4_12_ = auVar65._4_12_;
      *(float *)(iVar19 + 0x48) = auVar66._0_4_;
      if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
        UserState::SetMusicVolume(*(UserState **)(iVar19 + 0xc),auVar66._0_4_,(void *)auVar66._0_4_)
        ;
        if (*(char *)(iVar19 + 0x44) != '\0') {
          return;
        }
        *(undefined1 *)(iVar19 + 0x44) = 1;
        if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
          UserState::SetPlayMusic(*(UserState **)(iVar19 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar19 + 0x3c) != 0) {
            pUVar30 = *(UIScroller **)(*(int *)(iVar19 + 0x3c) + 0x3c);
            pFStack_388 = (FrUIText *)0x0;
            pFStack_38c = (FrUIText *)0x0;
            UnityEngine.Vector2::_ctor(auVar66._0_8_,auVar66._8_4_,auVar66._12_4_,&pFStack_38c);
            if (pUVar30 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar30,auVar66._0_8_,pFStack_38c);
              if (*(int *)(iVar19 + 0x3c) != 0) {
                pUVar30 = *(UIScroller **)(*(int *)(iVar19 + 0x3c) + 0x3c);
                if (pUVar30 != (UIScroller *)0x0) goto LAB_001fbc28;
                goto LAB_001fbc38;
              }
            }
          }
        }
      }
    }
    else {
      if (iVar31 != *(int *)(iVar19 + 0x2c)) {
        return;
      }
      auVar65._0_4_ = extraout_r3_02 / 100.0;
      *(float *)(iVar19 + 0x4c) = auVar65._0_4_;
      if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
        UserState::SetSoundVolume(*(UserState **)(iVar19 + 0xc),auVar65._0_4_,(void *)auVar65._0_4_)
        ;
        if (*(char *)(iVar19 + 0x45) != '\0') {
          return;
        }
        *(undefined1 *)(iVar19 + 0x45) = 1;
        if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
          UserState::SetPlaySound(*(UserState **)(iVar19 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar19 + 0x40) != 0) {
            pUVar30 = *(UIScroller **)(*(int *)(iVar19 + 0x40) + 0x3c);
            pvVar38 = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar65._0_8_,auVar65._8_4_,auVar65._12_4_,auStack_38e + -6);
            if (pUVar30 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar30,auVar65._0_8_,pvVar38);
              iVar19 = *(int *)(iVar19 + 0x40);
              pUVar30 = (UIScroller *)0x0;
              if (iVar19 != 0) {
                pUVar30 = *(UIScroller **)(iVar19 + 0x3c);
              }
              if (iVar19 != 0 && pUVar30 != (UIScroller *)0x0) {
LAB_001fbc28:
                UIScroller::set_Moving(pUVar30,true,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001fbc38:
  uVar67 = func_0x00e899f0();
  pvVar38 = (void *)uVar67;
  *(undefined4 *)((int)pvVar38 + 0x34) = 0x36;
  *(undefined4 *)((int)pvVar38 + 0x38) = 0x18;
  *(undefined1 *)((int)pvVar38 + 0x6c) = 1;
  *(undefined1 *)((int)pvVar38 + 0x6d) = 1;
  *(undefined4 *)((int)pvVar38 + 0x70) = 0x3f800000;
  *(undefined4 *)((int)pvVar38 + 0x74) = 0x3f800000;
  *(undefined1 *)((int)pvVar38 + 0x78) = 1;
  System.Object::_ctor(pvVar38,(void *)0x0);
  *(int *)((int)pvVar38 + 8) = (int)((ulonglong)uVar67 >> 0x20);
  *(undefined1 *)((int)pvVar38 + 0x10) = 0;
  return;
}



// void OptionsInGameUI__Create (OptionsInGameUI_o* __this, const MethodInfo* method);
// RVA 0x1f6b80

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::Create(OptionsInGameUI *__this,void *method)

{
  UITouchInner touch;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [12];
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  char cVar11;
  bool bVar12;
  System_Collections_ArrayList *pSVar13;
  UnityEngine_Transform *pUVar14;
  UnityEngine_GameObject *pUVar15;
  System_Type *pSVar16;
  UnityEngine_Component *pUVar17;
  UnityEngine_Object *pUVar18;
  AudioManager *pAVar19;
  int iVar20;
  undefined4 uVar21;
  Res2DManager *pRVar22;
  UIImage *pUVar23;
  int iVar24;
  UIStateManager *pUVar25;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  UISliderCustomize *pUVar26;
  float extraout_r0_02;
  FrFont *pFVar27;
  void **extraout_r0_03;
  void **extraout_r0_04;
  undefined4 extraout_r0_05;
  UIScroller *pUVar28;
  FrUIText *extraout_r0_06;
  int iVar29;
  FrUIText *extraout_r0_07;
  undefined4 extraout_r0_08;
  OptionsInGameUI *__this_00;
  FrUIText *pFVar30;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar31;
  System_RuntimeTypeHandle SVar32;
  undefined4 uVar33;
  UnityEngine_Object *extraout_r1_03;
  FrUIText *extraout_r1_04;
  System_String *pSVar34;
  UnityEngine_Object *extraout_r1_05;
  int iVar35;
  void *pvVar36;
  void *method_00;
  void *method_01;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r1_13;
  void *pvVar37;
  code *pcVar38;
  uint extraout_r2;
  UIManager *extraout_r2_00;
  UIManager *pUVar39;
  UIManager *extraout_r2_01;
  UIManager *extraout_r2_02;
  UIManager *extraout_r2_03;
  UIManager *extraout_r2_04;
  UIManager *extraout_r2_05;
  UIManager *extraout_r2_06;
  UIManager *extraout_r2_07;
  UIManager *extraout_r2_08;
  UIManager *extraout_r2_09;
  UIManager *extraout_r2_10;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  float extraout_r3_02;
  undefined8 *puVar40;
  UnitUI *ui;
  FrUIText *pFVar41;
  UISliderSwitch *pUVar42;
  FrUIText *pFVar43;
  FrUIText *unaff_r5;
  UIClickButton *pUVar44;
  uint uVar45;
  FrUIText *unaff_r6;
  FrUIText *pFVar46;
  void **method_02;
  FrUIText *method_03;
  void **method_04;
  FrUIText *method_05;
  FrUIText **ppFVar47;
  FrUIText **ppFVar48;
  FrUIText **ppFVar49;
  FrUIText *pFVar50;
  FrUIText *pFVar51;
  undefined1 uVar52;
  float extraout_s0;
  float extraout_s0_00;
  float fVar53;
  longlong lVar54;
  UnityEngine_Rect UVar55;
  undefined1 extraout_var [12];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar58 [16];
  UnityEngine_Vector2 size;
  undefined1 extraout_var_01 [12];
  undefined1 auVar59 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar60 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_08 [12];
  UnityEngine_Color color_00;
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  float width;
  float width_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  float extraout_s7;
  float extraout_s7_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar66;
  UnityEngine_Rect rct_01;
  UnityEngine_Rect rct_02;
  UnityEngine_GameObject *pUStackY_440;
  undefined4 *puStackY_43c;
  undefined4 *puStackY_438;
  undefined4 *puStackY_434;
  undefined4 uStackY_430;
  undefined4 *puStackY_42c;
  undefined4 uStackY_428;
  undefined4 *puStackY_424;
  undefined4 uStackY_420;
  undefined4 *puStackY_41c;
  undefined4 uStackY_418;
  undefined4 *puStackY_414;
  bool bStackY_410;
  System_Collections_ArrayList *pSStackY_40c;
  int iStackY_408;
  undefined1 auStackY_404 [4];
  FrUIText *pFStackY_400;
  undefined *puStackY_3ec;
  undefined *puStackY_3e8;
  FrUIText *pFStackY_3e4;
  undefined *puStackY_3e0;
  undefined1 *puStackY_3dc;
  UnityEngine_Rect UStackY_3d0;
  undefined1 auStack_38e [2];
  FrUIText *pFStack_38c;
  FrUIText *pFStack_388;
  FrUIText *pFStack_384;
  FrUIText *pFStack_380;
  FrUIText *pFStack_37c;
  FrUIText *pFStack_378;
  undefined4 uStack_374;
  void ****ppppvStack_328;
  void *pvStack_324;
  undefined1 auStack_300 [32];
  undefined1 auStack_2e0 [20];
  void *pvStack_2cc;
  void *pvStack_2c8;
  FrFont *pFStack_2c4;
  undefined1 auStack_2c0 [32];
  undefined1 auStack_2a0 [32];
  void *pvStack_280;
  void *pvStack_27c;
  void *pvStack_278;
  FrFont *pFStack_274;
  UnityEngine_Rect aUStack_270 [2];
  void **ppvStack_250;
  float *pfStack_24c;
  void **ppvStack_248;
  FrFont *pFStack_244;
  FrUIText *pFStack_240;
  FrUIText *pFStack_23c;
  void ***pppvStack_238;
  float fStack_234;
  undefined1 auStack_210 [24];
  undefined1 auStack_1f8 [12];
  void *pvStack_1ec;
  void *pvStack_1e8;
  FrFont *pFStack_1e4;
  void *pvStack_1e0;
  void *pvStack_1dc;
  void *pvStack_1d8;
  FrFont *pFStack_1d4;
  void *pvStack_1d0;
  void *pvStack_1cc;
  void *pvStack_1c8;
  FrFont *pFStack_1c4;
  longlong lStack_1c0;
  UnityEngine_Color UStack_1b8;
  void *pvStack_1a8;
  FrFont *pFStack_1a4;
  void *pvStack_1a0;
  void *pvStack_19c;
  void *pvStack_198;
  FrFont *pFStack_194;
  void *pvStack_190;
  void *pvStack_18c;
  void *pvStack_188;
  FrFont *pFStack_184;
  undefined1 auStack_180 [8];
  void **ppvStack_144;
  undefined4 uStack_140;
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [28];
  FrUIText *pFStack_cc;
  undefined1 auStack_c8 [20];
  void *pvStack_b4;
  Anim *pAStack_b0;
  Frame *pFStack_ac;
  undefined1 auStack_a8 [40];
  UnitUI UStack_80;
  void *pvStack_68;
  undefined4 uStack_64;
  void *apvStack_60 [4];
  void *pvStack_50;
  void *pvStack_4c;
  Anim *pAStack_48;
  Frame *pFStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  Anim *pAStack_38;
  Frame *pFStack_34;
  float fStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141e4dc == '\0') {
    uVar21 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar21;
    uVar21 = func_0x00e8e7f8(0x3b5);
    *(undefined4 *)PTR_DAT_0127ee94 = uVar21;
    uVar21 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar21;
    uVar21 = func_0x00e8e7f8(0x3b6);
    *(undefined4 *)PTR_DAT_0127efbc = uVar21;
    uVar21 = func_0x00e8e7f8(0x3b7);
    *(undefined4 *)PTR_DAT_0127efd0 = uVar21;
    uVar21 = func_0x00e8e7f8(0x37d);
    *(undefined4 *)PTR_DAT_0127efd4 = uVar21;
    uVar21 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar21;
    uVar21 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar21;
    uVar21 = func_0x00e8f1d0(0x4e3);
    *(undefined4 *)PTR_DAT_0127f168 = uVar21;
    uVar21 = func_0x00e8f1d0(0x4e4);
    *(undefined4 *)PTR_DAT_0127f16c = uVar21;
    cRam0141e4dc = '\x01';
  }
  pvStack_4c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_48 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_44 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_50 = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pvStack_3c = pvStack_4c;
  pAStack_38 = pAStack_48;
  pFStack_34 = pFStack_44;
  pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar22 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar22->vUI;
  }
  if (pRVar22 != (Res2DManager *)0x0 && unaff_r5 != (FrUIText *)0x0) {
    if ((uint)unaff_r5->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar6 = PTR_DAT_0127d3a0;
    ui = unaff_r5->m_SpriteSet;
    pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar23,(void *)0x0);
    __this->shadowImg = pUVar23;
    unaff_r5 = (FrUIText *)0x0;
    unaff_r6 = (FrUIText *)0x0;
    if (pUVar23 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar23,ui,0,0,(void *)0x0);
      pUVar23 = __this->shadowImg;
      unaff_r5 = (FrUIText *)0x0;
      if (pUVar23 != (UIImage *)0x0) {
        UVar55 = UIImage::GetObjectRect((UIImage *)apvStack_60,pUVar23);
        UIImage::set_Rect(pUVar23,UVar55,apvStack_60[0]);
        unaff_r5 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        puVar7 = PTR_DAT_0127ccd8;
        lVar54 = UVar55._0_8_;
        iVar24 = *(int *)PTR_DAT_0127ccd8;
        if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
          func_0x00e97f1c();
          lVar54 = extraout_var._0_8_ << 0x20;
          iVar24 = *(int *)puVar7;
        }
        auVar56._8_8_ = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
        auVar56._0_8_ = lVar54;
        auVar57._4_12_ = auVar56._4_12_;
        auVar57._0_4_ = *(float *)(*(int *)(iVar24 + 0x50) + 8);
        if ((float)auVar56._8_8_ < auVar57._0_4_) {
LAB_001fadac:
          unaff_r6 = (FrUIText *)__this->shadowImg;
          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            auVar57._0_4_ = (float)func_0x00e97f1c();
            auVar57._4_12_ = extraout_var_01;
          }
          uStack_64 = 0;
          pvStack_68 = (void *)0x0;
          UnityEngine.Vector2::_ctor(auVar57._0_8_,auVar57._8_4_,auVar57._12_4_,&pvStack_68);
          size = auVar57._0_8_;
          if (unaff_r6 == (FrUIText *)0x0) goto LAB_001fb5ae;
          pvVar36 = pvStack_68;
        }
        else {
          unaff_r5 = (FrUIText *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          lVar54 = auVar57._0_8_;
          iVar24 = *(int *)puVar7;
          if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
            func_0x00e97f1c();
            lVar54 = extraout_var_00._0_8_ << 0x20;
            iVar24 = *(int *)puVar7;
          }
          auVar58._8_8_ = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          auVar58._0_8_ = lVar54;
          auVar57._4_12_ = auVar58._4_12_;
          auVar57._0_4_ = *(float *)(*(int *)(iVar24 + 0x50) + 0xc);
          if ((float)auVar58._8_8_ < auVar57._0_4_) goto LAB_001fadac;
          unaff_r6 = (FrUIText *)__this->shadowImg;
          unaff_r5 = (FrUIText *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
          iVar24 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar59._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
          UStack_80.sDibInfo = (void *)0x0;
          auVar59._8_8_ = FixedToFP(CONCAT44(iVar24,iVar24),0,0,0,0x20);
          UStack_80.vModule = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (auVar59._0_8_,(float)auVar59._8_8_,(float)((ulonglong)auVar59._8_8_ >> 0x20),
                     &UStack_80.vModule);
          size = auVar59._0_8_;
          if (unaff_r6 == (FrUIText *)0x0) goto LAB_001fb5ae;
          pvVar36 = UStack_80.vModule;
        }
        UIImage::SetSize((UIImage *)unaff_r6,size,pvVar36);
        if (ui != (UnitUI *)0x0) {
          UnitUI::GetModulePositionRect(&UStack_80,(int)ui,0,0,(void *)0x2);
          pvStack_40 = UStack_80.klass;
          pvStack_3c = UStack_80.monitor;
          pAStack_38 = UStack_80.vAnim;
          pFStack_34 = UStack_80.vFrame;
          pUVar23 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar6);
          UIImage::_ctor(pUVar23,(void *)0x0);
          __this->frameBGImg = pUVar23;
          unaff_r5 = (FrUIText *)0x0;
          unaff_r6 = (FrUIText *)0x0;
          if (pUVar23 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar23,ui,0,1,(void *)0x0);
            pUVar23 = __this->frameBGImg;
            unaff_r5 = (FrUIText *)0x0;
            if (pUVar23 != (UIImage *)0x0) {
              UVar55 = UIImage::GetObjectRect((UIImage *)(auStack_a8 + 0x18),pUVar23);
              UIImage::set_Rect(pUVar23,UVar55,(void *)auStack_a8._24_4_);
              unaff_r5 = (FrUIText *)__this->frameBGImg;
              UVar55.m_XMin = UnityEngine.Rect::get_width(UVar55,(FrUIText *)&pvStack_40);
              UVar55.m_YMin = (float)extraout_var_02._0_4_;
              UVar55.m_Width = (float)extraout_var_02._4_4_;
              UVar55.m_Height = (float)extraout_var_02._8_4_;
              auVar60._0_4_ = UnityEngine.Rect::get_height(UVar55,(FrUIText *)&pvStack_40);
              auVar60._4_12_ = extraout_var_03;
              auStack_a8._20_4_ = 0.0;
              auStack_a8._16_4_ = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (auVar60._0_8_,extraout_var_03._4_4_,extraout_var_03._8_4_,auStack_a8 + 0x10
                        );
              unaff_r6 = (FrUIText *)&pvStack_40;
              if (unaff_r5 != (FrUIText *)0x0) {
                UIImage::SetSize((UIImage *)unaff_r5,auVar60._0_8_,(void *)auStack_a8._16_4_);
                unaff_r6 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar6);
                UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
                __this->frameImg = (UIImage *)unaff_r6;
                puVar10 = PTR_DAT_0127ee94;
                iVar24 = *(int *)PTR_DAT_0127ee94;
                if (((*(byte *)(iVar24 + 0xad) & 1) != 0) && (*(int *)(iVar24 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar24 = *(int *)puVar10;
                }
                if (unaff_r6 != (FrUIText *)0x0) {
                  UIImage::AddObject((UIImage *)unaff_r6,ui,0,**(byte **)(iVar24 + 0x50),
                                     (*(byte **)(iVar24 + 0x50))[1],(void *)0x0);
                  unaff_r5 = (FrUIText *)__this->frameImg;
                  if (unaff_r5 != (FrUIText *)0x0) {
                    UVar55 = UIImage::GetObjectRect((UIImage *)auStack_a8,unaff_r5);
                    UIImage::set_Rect((UIImage *)unaff_r5,UVar55,(void *)auStack_a8._0_4_);
                    pUVar25 = __this->stateMgr;
                    pUVar39 = extraout_r2_00;
                    if (pUVar25 != (UIStateManager *)0x0) {
                      pUVar39 = pUVar25->m_UIManager;
                    }
                    if (pUVar25 != (UIStateManager *)0x0 && pUVar39 != (UIManager *)0x0) {
                      pUVar23 = __this->shadowImg;
                      func_0x00e97d5c(&fStack_30,6);
                      (*(code *)*puStack_2c)(fStack_30,pUVar23);
                      pUVar25 = __this->stateMgr;
                      pUVar39 = extraout_r2_01;
                      if (pUVar25 != (UIStateManager *)0x0) {
                        pUVar39 = pUVar25->m_UIManager;
                      }
                      if (pUVar25 != (UIStateManager *)0x0 && pUVar39 != (UIManager *)0x0) {
                        pUVar23 = __this->frameImg;
                        func_0x00e97d5c(&fStack_30,6);
                        (*(code *)*puStack_2c)(fStack_30,pUVar23);
                        pUVar25 = __this->stateMgr;
                        pUVar39 = extraout_r2_02;
                        if (pUVar25 != (UIStateManager *)0x0) {
                          pUVar39 = pUVar25->m_UIManager;
                        }
                        if (pUVar25 != (UIStateManager *)0x0 && pUVar39 != (UIManager *)0x0) {
                          pUVar23 = __this->frameBGImg;
                          func_0x00e97d5c(&fStack_30,6);
                          (*(code *)*puStack_2c)(fStack_30,pUVar23);
                          UnitUI::GetModulePositionRect
                                    ((UnitUI *)(auStack_c8 + 0x10),(int)ui,0,0,(void *)0x2d);
                          puVar8 = PTR_DAT_0127d224;
                          pvStack_50 = (void *)auStack_c8._16_4_;
                          pvStack_4c = pvStack_b4;
                          pAStack_48 = pAStack_b0;
                          pFStack_44 = pFStack_ac;
                          unaff_r5 = (FrUIText *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d224);
                          value.m_YMin = (float)extraout_var_04._0_4_;
                          value.m_Width = (float)extraout_var_04._4_4_;
                          value.m_Height = (float)extraout_var_04._8_4_;
                          value.m_XMin = extraout_s0;
                          FrUIText::_ctor(unaff_r5,(void *)0x0);
                          __this->BGMTitle = unaff_r5;
                          if (unaff_r5 != (FrUIText *)0x0) {
                            FrUIText::set_AlignStyle(unaff_r5,2,(void *)0x0);
                            if (__this->BGMTitle != (FrUIText *)0x0) {
                              FrUIText::set_Rect(__this->BGMTitle,value,pvStack_50);
                              unaff_r6 = __this->BGMTitle;
                              iVar24 = *(int *)puVar7;
                              if (((*(byte *)(iVar24 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar24 + 0x60) == 0)) {
                                value.m_XMin = (float)func_0x00e97f1c();
                                value.m_YMin = (float)extraout_var_05._0_4_;
                                value.m_Width = (float)extraout_var_05._4_4_;
                                value.m_Height = (float)extraout_var_05._8_4_;
                                iVar24 = *(int *)puVar7;
                              }
                              pvVar36 = *(void **)(*(int *)(iVar24 + 0x50) + 0x144);
                              UnityEngine.Rect::get_width(value,&pvStack_50);
                              puVar9 = PTR_DAT_0127d408;
                              if (unaff_r6 != (FrUIText *)0x0) {
                                color._8_8_ = extraout_var_06._4_8_;
                                color.g = (float)extraout_r0;
                                color.r = (float)extraout_r0;
                                FrUIText::Set(unaff_r6,*(System_String **)PTR_DAT_0127d408,
                                              *(System_String **)PTR_DAT_0127f168,color,width,
                                              pvVar36);
                                UnitUI::GetModulePositionRect
                                          ((UnitUI *)auStack_c8,(int)ui,0,0,(void *)0x2e);
                                pvStack_50 = (void *)auStack_c8._0_4_;
                                pvStack_4c = (void *)auStack_c8._4_4_;
                                pAStack_48 = (Anim *)auStack_c8._8_4_;
                                pFStack_44 = (Frame *)auStack_c8._12_4_;
                                unaff_r5 = (FrUIText *)func_0x00e919f4(*(undefined4 *)puVar8);
                                value_00.m_YMin = (float)extraout_var_07._0_4_;
                                value_00.m_Width = (float)extraout_var_07._4_4_;
                                value_00.m_Height = (float)extraout_var_07._8_4_;
                                value_00.m_XMin = extraout_s0_00;
                                FrUIText::_ctor(unaff_r5,(void *)0x0);
                                __this->SFXTitle = unaff_r5;
                                if (unaff_r5 != (FrUIText *)0x0) {
                                  FrUIText::set_AlignStyle(unaff_r5,2,(void *)0x0);
                                  if (__this->SFXTitle != (FrUIText *)0x0) {
                                    FrUIText::set_Rect(__this->SFXTitle,value_00,pvStack_50);
                                    unaff_r6 = __this->SFXTitle;
                                    pvVar36 = *(void **)(*(int *)(*(int *)puVar7 + 0x50) + 0x144);
                                    unaff_r5 = *(FrUIText **)
                                                (*(int *)(*(int *)puVar7 + 0x50) + 0x14c);
                                    UnityEngine.Rect::get_width(value_00,&pvStack_50);
                                    if (unaff_r6 != (FrUIText *)0x0) {
                                      color_00._8_8_ = extraout_var_08._4_8_;
                                      color_00.g = (float)extraout_r0_00;
                                      color_00.r = (float)extraout_r0_00;
                                      FrUIText::Set(unaff_r6,*(System_String **)puVar9,
                                                    *(System_String **)PTR_DAT_0127f16c,color_00,
                                                    width_00,pvVar36);
                                      pUVar25 = __this->stateMgr;
                                      pUVar39 = extraout_r2_03;
                                      if (pUVar25 != (UIStateManager *)0x0) {
                                        pUVar39 = pUVar25->m_UIManager;
                                      }
                                      if (pUVar25 != (UIStateManager *)0x0 &&
                                          pUVar39 != (UIManager *)0x0) {
                                        pFVar41 = __this->BGMTitle;
                                        func_0x00e97d5c(&fStack_30,6);
                                        (*(code *)*puStack_2c)(fStack_30,pFVar41);
                                        pUVar25 = __this->stateMgr;
                                        pUVar39 = extraout_r2_04;
                                        if (pUVar25 != (UIStateManager *)0x0) {
                                          pUVar39 = pUVar25->m_UIManager;
                                        }
                                        if (pUVar25 != (UIStateManager *)0x0 &&
                                            pUVar39 != (UIManager *)0x0) {
                                          pFVar41 = __this->SFXTitle;
                                          func_0x00e97d5c(&fStack_30,6);
                                          (*(code *)*puStack_2c)(fStack_30,pFVar41);
                                          if (__this->userState != (UserState *)0x0) {
                                            UserState::GetMusicVolume(__this->userState,(void *)0x0)
                                            ;
                                            __this->musicVolume = extraout_r0_01;
                                            puVar7 = PTR_DAT_0127efbc;
                                            pUVar26 = (UISliderCustomize *)
                                                      func_0x00e919f4(*(undefined4 *)
                                                                       PTR_DAT_0127efbc);
                                            UISliderCustomize::_ctor(pUVar26,(void *)0x0);
                                            __this->musicVolumeSlider = pUVar26;
                                            puVar8 = PTR_DAT_0127efd0;
                                            unaff_r5 = (FrUIText *)
                                                       func_0x00e919f4(*(undefined4 *)
                                                                        PTR_DAT_0127efd0);
                                            UISliderCustomize.UISliderStruct::_ctor
                                                      ((UISliderCustomize_UISliderStruct *)unaff_r5,
                                                       0,0x2a,0,0x2b,0,0x2c,(void *)0x0);
                                            unaff_r6 = (FrUIText *)0x0;
                                            if (__this->musicVolumeSlider !=
                                                (UISliderCustomize *)0x0) {
                                              UISliderCustomize::Create
                                                        (__this->musicVolumeSlider,ui,
                                                         (UISliderCustomize_UISliderStruct *)
                                                         unaff_r5,(void *)0x0);
                                              UVar55 = UnitUI::GetModulePositionRect
                                                                 ((UnitUI *)(auStack_e8 + 0x10),
                                                                  (int)ui,0,0,(void *)0x2a);
                                              if (__this->musicVolumeSlider !=
                                                  (UISliderCustomize *)0x0) {
                                                unaff_r5 = (FrUIText *)0x0;
                                                rct.m_YMin = (float)extraout_s5;
                                                rct.m_XMin = (float)extraout_s4;
                                                rct.m_Width = (float)extraout_s6;
                                                rct.m_Height = extraout_s7;
                                                UISliderCustomize::SetScroller
                                                          (__this->musicVolumeSlider,UVar55.m_XMin,
                                                           UVar55.m_YMin,UVar55.m_Width,
                                                           UVar55.m_Height,rct,(void *)0x0);
                                                unaff_r6 = pFStack_cc;
                                                if (__this->musicVolumeSlider !=
                                                    (UISliderCustomize *)0x0) {
                                                  unaff_d8._0_4_ = 100.0;
                                                  auVar61._4_12_ = UVar55._4_12_;
                                                  auVar61._0_4_ = __this->musicVolume;
                                                  uVar66 = FloatVectorMult(auVar61._0_8_,unaff_d8,2,
                                                                           0x20);
                                                  uVar66 = FPToFixed(uVar66,0,0,3,0x20);
                                                  uVar66 = FixedToFP(uVar66,0,0,0,0x20);
                                                  UISliderCustomize::SetSelection
                                                            (__this->musicVolumeSlider,(float)uVar66
                                                             ,(void *)(float)uVar66);
                                                  pUVar25 = __this->stateMgr;
                                                  pUVar39 = extraout_r2_05;
                                                  if (pUVar25 != (UIStateManager *)0x0) {
                                                    pUVar39 = pUVar25->m_UIManager;
                                                  }
                                                  unaff_r6 = pFStack_cc;
                                                  if (pUVar25 != (UIStateManager *)0x0 &&
                                                      pUVar39 != (UIManager *)0x0) {
                                                    pUVar26 = __this->musicVolumeSlider;
                                                    func_0x00e97d5c(&fStack_30,6);
                                                    (*(code *)*puStack_2c)(fStack_30,pUVar26);
                                                    unaff_r6 = pFStack_cc;
                                                    if (__this->userState != (UserState *)0x0) {
                                                      UserState::GetSoundVolume
                                                                (__this->userState,(void *)0x0);
                                                      __this->soundVolume = extraout_r0_02;
                                                      pUVar26 = (UISliderCustomize *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar7);
                                                      UISliderCustomize::_ctor(pUVar26,(void *)0x0);
                                                      __this->soundVolumeSlider = pUVar26;
                                                      unaff_r5 = (FrUIText *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar8);
                                                      UISliderCustomize.UISliderStruct::_ctor
                                                                ((UISliderCustomize_UISliderStruct *
                                                                 )unaff_r5,0,0x25,0,0x26,0,0x27,
                                                                 (void *)0x0);
                                                      unaff_r6 = (FrUIText *)0x0;
                                                      if (__this->soundVolumeSlider !=
                                                          (UISliderCustomize *)0x0) {
                                                        UISliderCustomize::Create
                                                                  (__this->soundVolumeSlider,ui,
                                                                   (UISliderCustomize_UISliderStruct
                                                                    *)unaff_r5,(void *)0x0);
                                                        UVar55 = UnitUI::GetModulePositionRect
                                                                           ((UnitUI *)auStack_e8,
                                                                            (int)ui,0,0,(void *)0x25
                                                                           );
                                                        if (__this->soundVolumeSlider !=
                                                            (UISliderCustomize *)0x0) {
                                                          unaff_r5 = (FrUIText *)0x0;
                                                          rct_00.m_YMin = (float)extraout_s5_00;
                                                          rct_00.m_XMin = (float)extraout_s4_00;
                                                          rct_00.m_Width = (float)extraout_s6_00;
                                                          rct_00.m_Height = extraout_s7_00;
                                                          UISliderCustomize::SetScroller
                                                                    (__this->soundVolumeSlider,
                                                                     UVar55.m_XMin,UVar55.m_YMin,
                                                                     UVar55.m_Width,UVar55.m_Height,
                                                                     rct_00,(void *)0x0);
                                                          unaff_r6 = (FrUIText *)auStack_e8._12_4_;
                                                          if (__this->soundVolumeSlider !=
                                                              (UISliderCustomize *)0x0) {
                                                            auVar62._4_12_ = UVar55._4_12_;
                                                            auVar62._0_4_ = __this->soundVolume;
                                                            uVar66 = FloatVectorMult(auVar62._0_8_,
                                                                                     unaff_d8,2,0x20
                                                                                    );
                                                            uVar66 = FPToFixed(uVar66,0,0,3,0x20);
                                                            uVar66 = FixedToFP(uVar66,0,0,0,0x20);
                                                            UISliderCustomize::SetSelection
                                                                      (__this->soundVolumeSlider,
                                                                       (float)uVar66,
                                                                       (void *)(float)uVar66);
                                                            pUVar25 = __this->stateMgr;
                                                            pUVar39 = extraout_r2_06;
                                                            if (pUVar25 != (UIStateManager *)0x0) {
                                                              pUVar39 = pUVar25->m_UIManager;
                                                            }
                                                            unaff_r6 = (FrUIText *)auStack_e8._12_4_
                                                            ;
                                                            if (pUVar25 != (UIStateManager *)0x0 &&
                                                                pUVar39 != (UIManager *)0x0) {
                                                              pUVar26 = __this->soundVolumeSlider;
                                                              func_0x00e97d5c(&fStack_30,6);
                                                              (*(code *)*puStack_2c)
                                                                        (fStack_30,pUVar26);
                                                              unaff_r6 = (FrUIText *)
                                                                         PTR_DAT_0127efd4;
                                                              unaff_r5 = (FrUIText *)
                                                                         func_0x00e919f4(*(
                                                  undefined4 *)PTR_DAT_0127efd4);
                                                  UISliderSwitch::_ctor
                                                            ((UISliderSwitch *)unaff_r5,(void *)0x0)
                                                  ;
                                                  __this->music = (UISliderSwitch *)unaff_r5;
                                                  if (unaff_r5 != (FrUIText *)0x0) {
                                                    UISliderSwitch::Create
                                                              ((UISliderSwitch *)unaff_r5,ui,
                                                               (void *)0x0);
                                                    InitMusic(__this,method_00);
                                                    pUVar25 = __this->stateMgr;
                                                    pUVar39 = extraout_r2_07;
                                                    if (pUVar25 != (UIStateManager *)0x0) {
                                                      pUVar39 = pUVar25->m_UIManager;
                                                    }
                                                    if (pUVar25 != (UIStateManager *)0x0 &&
                                                        pUVar39 != (UIManager *)0x0) {
                                                      pUVar42 = __this->music;
                                                      func_0x00e97d5c(&fStack_30,6);
                                                      (*(code *)*puStack_2c)(fStack_30,pUVar42);
                                                      unaff_r5 = (FrUIText *)
                                                                 func_0x00e919f4(unaff_r6->klass);
                                                      UISliderSwitch::_ctor
                                                                ((UISliderSwitch *)unaff_r5,
                                                                 (void *)0x0);
                                                      __this->sound = (UISliderSwitch *)unaff_r5;
                                                      if (unaff_r5 != (FrUIText *)0x0) {
                                                        UISliderSwitch::Create
                                                                  ((UISliderSwitch *)unaff_r5,ui,
                                                                   (void *)0x0);
                                                        InitSound(__this,method_01);
                                                        pUVar25 = __this->stateMgr;
                                                        pUVar39 = extraout_r2_08;
                                                        if (pUVar25 != (UIStateManager *)0x0) {
                                                          pUVar39 = pUVar25->m_UIManager;
                                                        }
                                                        unaff_r6 = (FrUIText *)puVar10;
                                                        if (pUVar25 != (UIStateManager *)0x0 &&
                                                            pUVar39 != (UIManager *)0x0) {
                                                          pUVar42 = __this->sound;
                                                          func_0x00e97d5c(&fStack_30,6);
                                                          (*(code *)*puStack_2c)(fStack_30,pUVar42);
                                                          unaff_r5 = (FrUIText *)
                                                                     func_0x00e919f4(*(undefined4 *)
                                                                                                                                                                            
                                                  PTR_DAT_0127d890);
                                                  UIClickButton::_ctor
                                                            ((UIClickButton *)unaff_r5,(void *)0x0);
                                                  __this->backBtn = (UIClickButton *)unaff_r5;
                                                  if (unaff_r5 != (FrUIText *)0x0) {
                                                    UIButtonBase::AddObject
                                                              ((UIButtonBase *)unaff_r5,0,ui,0,
                                                               *(void **)(*(int *)(*(int *)puVar10 +
                                                                                  0x50) + 4),
                                                               (void *)0x0);
                                                    if (__this->backBtn != (UIClickButton *)0x0) {
                                                      UIButtonBase::AddObject
                                                                ((UIButtonBase *)__this->backBtn,1,
                                                                 ui,0,*(void **)(*(int *)(*(int *)
                                                  puVar10 + 0x50) + 8),(void *)0x0);
                                                  pUVar44 = __this->backBtn;
                                                  unaff_r5 = (FrUIText *)0x0;
                                                  if (pUVar44 != (UIClickButton *)0x0) {
                                                    UVar55 = UIButtonBase::GetObjectRect
                                                                       ((UIButtonBase *)
                                                                        (auStack_108 + 0x10),
                                                                        (int)pUVar44,(void *)0x0);
                                                    UIClickButton::set_Rect
                                                              (pUVar44,UVar55,
                                                               (void *)auStack_108._16_4_);
                                                    pUVar23 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar6)
                                                    ;
                                                    UIImage::_ctor(pUVar23,(void *)0x0);
                                                    __this->decorateImg = pUVar23;
                                                    unaff_r5 = (FrUIText *)0x0;
                                                    if (pUVar23 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar23,ui,0,
                                                                         *(void **)(*(int *)(*(int *
                                                  )puVar10 + 0x50) + 0x10),(void *)0x0);
                                                  unaff_r5 = (FrUIText *)__this->decorateImg;
                                                  if (unaff_r5 != (FrUIText *)0x0) {
                                                    UVar55 = UIImage::GetObjectRect
                                                                       ((UIImage *)auStack_108,
                                                                        unaff_r5);
                                                    UIImage::set_Rect((UIImage *)unaff_r5,UVar55,
                                                                      (void *)auStack_108._0_4_);
                                                    pUVar25 = __this->stateMgr;
                                                    pUVar39 = extraout_r2_09;
                                                    if (pUVar25 != (UIStateManager *)0x0) {
                                                      pUVar39 = pUVar25->m_UIManager;
                                                    }
                                                    if (pUVar25 != (UIStateManager *)0x0 &&
                                                        pUVar39 != (UIManager *)0x0) {
                                                      pUVar23 = __this->decorateImg;
                                                      func_0x00e97d5c(&fStack_30,6);
                                                      (*(code *)*puStack_2c)(fStack_30,pUVar23);
                                                      pUVar25 = __this->stateMgr;
                                                      pUVar39 = extraout_r2_10;
                                                      if (pUVar25 != (UIStateManager *)0x0) {
                                                        pUVar39 = pUVar25->m_UIManager;
                                                      }
                                                      if (pUVar25 != (UIStateManager *)0x0 &&
                                                          pUVar39 != (UIManager *)0x0) {
                                                        pUVar44 = __this->backBtn;
                                                        func_0x00e97d5c(&fStack_30,6);
                                                        (*(code *)*puStack_2c)(fStack_30,pUVar44);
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
LAB_001fb5ae:
  pFVar27 = (FrFont *)func_0x00e899f0();
  uStack_140 = 0x1fb5b3;
  UStack_1b8.a = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_1a8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_1a4 = *(FrFont **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_02 = &pvStack_190;
  method_04 = &pvStack_1a0;
  lStack_1c0 = (ulonglong)(uint)UStack_1b8.a << 0x20;
  UStack_1b8.g = (float)pFStack_1a4;
  UStack_1b8.r = (float)pvStack_1a8;
  pvStack_190 = (void *)0x0;
  pvStack_1a0 = (void *)0x0;
  UStack_1b8.b = 0.0;
  pvStack_19c = (void *)UStack_1b8.a;
  pvStack_198 = pvStack_1a8;
  pFStack_194 = pFStack_1a4;
  pvStack_18c = (void *)UStack_1b8.a;
  pvStack_188 = pvStack_1a8;
  pFStack_184 = pFStack_1a4;
  auStack_180 = (undefined1  [8])unaff_d8;
  ppvStack_144 = apvStack_60 + 0x16;
  pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar22 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar22->vUI;
  }
  if (pRVar22 != (Res2DManager *)0x0 && unaff_r5 != (FrUIText *)0x0) {
    if ((uint)unaff_r5->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((UISliderSwitch *)pFVar27[1]._cellWidth != (UISliderSwitch *)0x0) {
      unaff_r5 = unaff_r5->m_SpriteSet;
      unaff_r6 = (FrUIText *)0x0;
      UISliderSwitch::SetBackground
                ((UISliderSwitch *)pFVar27[1]._cellWidth,(UnitUI *)unaff_r5,0,0x29,(void *)0x0);
      if ((UISliderSwitch *)pFVar27[1]._cellWidth != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  ((UISliderSwitch *)pFVar27[1]._cellWidth,(UnitUI *)unaff_r5,0,0x28,(void *)0x0);
        unaff_r5 = (FrUIText *)pFVar27[1]._cellWidth;
        pvVar36 = extraout_r1_06;
        if (unaff_r5 != (FrUIText *)0x0) {
          pvVar36 = (void *)(unaff_r5->m_Color).a;
        }
        if (unaff_r5 != (FrUIText *)0x0 && pvVar36 != (void *)0x0) {
          unaff_r6 = (FrUIText *)&pvStack_1d0;
          UVar55 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar36);
          pvStack_190 = pvStack_1d0;
          pvStack_18c = pvStack_1cc;
          pvStack_188 = pvStack_1c8;
          pFStack_184 = pFStack_1c4;
          UnityEngine.Rect::get_x(UVar55,method_02);
          iVar24 = pFVar27[1]._cellWidth;
          pvVar36 = extraout_r1_07;
          if (iVar24 != 0) {
            pvVar36 = *(void **)(iVar24 + 0x54);
          }
          method_02 = extraout_r0_03;
          if (iVar24 != 0 && pvVar36 != (void *)0x0) {
            unaff_r6 = (FrUIText *)&pvStack_1e0;
            UVar55 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar36);
            pvStack_1a0 = pvStack_1e0;
            pvStack_19c = pvStack_1dc;
            pvStack_198 = pvStack_1d8;
            pFStack_194 = pFStack_1d4;
            UnityEngine.Rect::get_y(UVar55,method_04);
            iVar24 = pFVar27[1]._cellWidth;
            pvVar36 = extraout_r1_08;
            if (iVar24 != 0) {
              pvVar36 = *(void **)(iVar24 + 0x54);
            }
            method_04 = extraout_r0_04;
            if (iVar24 != 0 && pvVar36 != (void *)0x0) {
              unaff_r6 = (FrUIText *)(auStack_1f8 + 8);
              UVar55 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar36);
              UStack_1b8.b = (float)auStack_1f8._8_4_;
              UStack_1b8.a = (float)pvStack_1ec;
              pvStack_1a8 = pvStack_1e8;
              pFStack_1a4 = pFStack_1e4;
              UnityEngine.Rect::get_width(UVar55,&UStack_1b8.b);
              iVar24 = pFVar27[1]._cellWidth;
              pvVar36 = (void *)0x0;
              if (iVar24 != 0) {
                pvVar36 = *(void **)(iVar24 + 0x54);
              }
              if (iVar24 != 0 && pvVar36 != (void *)0x0) {
                unaff_r6 = (FrUIText *)(auStack_210 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_05,extraout_r0_05);
                method_02 = (void **)0x0;
                UVar55 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar36);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x3f8000003f800000
                                          ,2);
                lStack_1c0 = auStack_210._16_8_;
                UStack_1b8.r = (float)auStack_1f8._0_4_;
                UStack_1b8.g = (float)auStack_1f8._4_4_;
                fVar53 = UnityEngine.Rect::get_height(UVar55,&lStack_1c0);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)unaff_r5,fVar53,extraout_var_09._0_4_,
                           extraout_var_09._4_4_,extraout_var_09._8_4_,(void *)unaff_d8);
                unaff_r5 = (FrUIText *)pFVar27[1]._cellWidth;
                pvVar36 = extraout_r1_09;
                if (unaff_r5 != (FrUIText *)0x0) {
                  pvVar36 = (void *)(unaff_r5->m_Color).a;
                }
                if (unaff_r5 != (FrUIText *)0x0 && pvVar36 != (void *)0x0) {
                  unaff_r6 = (FrUIText *)0x0;
                  UVar55 = UIImage::get_Rect((UIImage *)auStack_210,pvVar36);
                  rct_01.m_XMin = UVar55.m_Height;
                  rct_01.m_YMin = (float)extraout_s4_01;
                  rct_01.m_Height = (float)extraout_s6_01;
                  rct_01.m_Width = (float)extraout_s5_01;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)unaff_r5,UVar55.m_XMin,UVar55.m_YMin,UVar55.m_Width,
                             rct_01,(void *)0x0);
                  iVar24 = pFVar27[1]._cellWidth;
                  pUVar28 = (UIScroller *)0x0;
                  if (iVar24 != 0) {
                    pUVar28 = *(UIScroller **)(iVar24 + 0x3c);
                  }
                  if (iVar24 != 0 && pUVar28 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar28,UVar55.m_XMin,(void *)0x3c83126f);
                    if ((UserState *)pFVar27->_texWidth != (UserState *)0x0) {
                      bVar12 = UserState::GetPlayMusic((UserState *)pFVar27->_texWidth,(void *)0x0);
                      *(bool *)&pFVar27[1]._cellxOffset = bVar12;
                      if ((UISliderSwitch *)pFVar27[1]._cellWidth != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection
                                  ((UISliderSwitch *)pFVar27[1]._cellWidth,bVar12 ^ 1,(void *)0x0);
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
  iVar24 = func_0x00e899f0();
  fStack_234 = 2.91276e-39;
  auStack_2a0._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_2a0._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_2a0._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_03 = (FrUIText *)&pvStack_280;
  method_05 = (FrUIText *)(auStack_2a0 + 0x10);
  pFVar41 = (FrUIText *)auStack_2a0;
  auStack_2c0._16_8_ = (ulonglong)(uint)auStack_2a0._4_4_ << 0x20;
  auStack_2c0._28_4_ = auStack_2a0._12_4_;
  auStack_2c0._24_4_ = auStack_2a0._8_4_;
  pvStack_280 = (void *)0x0;
  auStack_2a0._16_4_ = 0.0;
  auStack_2a0._0_4_ = (void *)0x0;
  auStack_2a0._20_4_ = auStack_2a0._4_4_;
  auStack_2a0._24_4_ = auStack_2a0._8_4_;
  auStack_2a0._28_4_ = auStack_2a0._12_4_;
  pvStack_27c = (void *)auStack_2a0._4_4_;
  pvStack_278 = (void *)auStack_2a0._8_4_;
  pFStack_274 = (FrFont *)auStack_2a0._12_4_;
  aUStack_270[0]._0_8_ = unaff_d8;
  aUStack_270[0]._8_8_ = unaff_d9;
  ppvStack_250 = method_02;
  pfStack_24c = &UStack_1b8.b;
  ppvStack_248 = method_04;
  pFStack_244 = pFVar27;
  pFStack_240 = unaff_r5;
  pFStack_23c = unaff_r6;
  pppvStack_238 = &ppvStack_144;
  pRVar22 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar22 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar22->vUI;
  }
  if (pRVar22 != (Res2DManager *)0x0 && unaff_r5 != (FrUIText *)0x0) {
    if ((uint)unaff_r5->m_Id < 10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar24 + 0x40) != (UISliderSwitch *)0x0) {
      unaff_r5 = unaff_r5->m_SpriteSet;
      unaff_r6 = (FrUIText *)0x0;
      UISliderSwitch::SetBackground
                (*(UISliderSwitch **)(iVar24 + 0x40),(UnitUI *)unaff_r5,0,0x24,(void *)0x0);
      if (*(UISliderSwitch **)(iVar24 + 0x40) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  (*(UISliderSwitch **)(iVar24 + 0x40),(UnitUI *)unaff_r5,0,0x23,(void *)0x0);
        unaff_r5 = *(FrUIText **)(iVar24 + 0x40);
        pvVar36 = extraout_r1_10;
        if (unaff_r5 != (FrUIText *)0x0) {
          pvVar36 = (void *)(unaff_r5->m_Color).a;
        }
        if (unaff_r5 != (FrUIText *)0x0 && pvVar36 != (void *)0x0) {
          unaff_r6 = (FrUIText *)auStack_2c0;
          UVar55 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar36);
          pvStack_280 = (void *)auStack_2c0._0_4_;
          pvStack_27c = (void *)auStack_2c0._4_4_;
          pvStack_278 = (void *)auStack_2c0._8_4_;
          pFStack_274 = (FrFont *)auStack_2c0._12_4_;
          UnityEngine.Rect::get_x(UVar55,method_03);
          iVar29 = *(int *)(iVar24 + 0x40);
          pvVar36 = extraout_r1_11;
          if (iVar29 != 0) {
            pvVar36 = *(void **)(iVar29 + 0x54);
          }
          method_03 = extraout_r0_06;
          if (iVar29 != 0 && pvVar36 != (void *)0x0) {
            unaff_r6 = (FrUIText *)(auStack_2e0 + 0x10);
            UVar55 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar36);
            auStack_2a0._16_4_ = auStack_2e0._16_4_;
            auStack_2a0._20_4_ = pvStack_2cc;
            auStack_2a0._24_4_ = pvStack_2c8;
            auStack_2a0._28_4_ = pFStack_2c4;
            UnityEngine.Rect::get_y(UVar55,method_05);
            iVar29 = *(int *)(iVar24 + 0x40);
            pvVar36 = extraout_r1_12;
            if (iVar29 != 0) {
              pvVar36 = *(void **)(iVar29 + 0x54);
            }
            method_05 = extraout_r0_07;
            if (iVar29 != 0 && pvVar36 != (void *)0x0) {
              unaff_r6 = (FrUIText *)auStack_2e0;
              UVar55 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar36);
              auStack_2a0._0_4_ = auStack_2e0._0_4_;
              auStack_2a0._4_4_ = auStack_2e0._4_4_;
              auStack_2a0._8_4_ = auStack_2e0._8_4_;
              auStack_2a0._12_4_ = auStack_2e0._12_4_;
              UnityEngine.Rect::get_width(UVar55,pFVar41);
              iVar29 = *(int *)(iVar24 + 0x40);
              pvVar36 = (void *)0x0;
              if (iVar29 != 0) {
                pvVar36 = *(void **)(iVar29 + 0x54);
              }
              if (iVar29 != 0 && pvVar36 != (void *)0x0) {
                unaff_r6 = (FrUIText *)(auStack_300 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_08,extraout_r0_08);
                method_03 = (FrUIText *)0x0;
                UVar55 = UIImage::get_Rect((UIImage *)unaff_r6,pvVar36);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0x3f8000003f800000
                                          ,2);
                auStack_2c0._16_8_ = auStack_300._16_8_;
                auStack_2c0._24_8_ = auStack_300._24_8_;
                fVar53 = UnityEngine.Rect::get_height(UVar55,auStack_2c0 + 0x10);
                UISliderSwitch::SetClipRect
                          ((UISliderSwitch *)unaff_r5,fVar53,extraout_var_10._0_4_,
                           extraout_var_10._4_4_,extraout_var_10._8_4_,(void *)unaff_d8);
                unaff_r5 = *(FrUIText **)(iVar24 + 0x40);
                pvVar36 = extraout_r1_13;
                if (unaff_r5 != (FrUIText *)0x0) {
                  pvVar36 = (void *)(unaff_r5->m_Color).a;
                }
                if (unaff_r5 != (FrUIText *)0x0 && pvVar36 != (void *)0x0) {
                  unaff_r6 = (FrUIText *)0x0;
                  UVar55 = UIImage::get_Rect((UIImage *)auStack_300,pvVar36);
                  rct_02.m_XMin = UVar55.m_Height;
                  rct_02.m_YMin = (float)extraout_s4_02;
                  rct_02.m_Height = (float)extraout_s6_02;
                  rct_02.m_Width = (float)extraout_s5_02;
                  UISliderSwitch::SetScroller
                            ((UISliderSwitch *)unaff_r5,UVar55.m_XMin,UVar55.m_YMin,UVar55.m_Width,
                             rct_02,(void *)0x0);
                  iVar29 = *(int *)(iVar24 + 0x40);
                  pUVar28 = (UIScroller *)0x0;
                  if (iVar29 != 0) {
                    pUVar28 = *(UIScroller **)(iVar29 + 0x3c);
                  }
                  if (iVar29 != 0 && pUVar28 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar28,UVar55.m_XMin,(void *)0x3c83126f);
                    if (*(UserState **)(iVar24 + 0xc) != (UserState *)0x0) {
                      bVar12 = UserState::GetPlaySound(*(UserState **)(iVar24 + 0xc),(void *)0x0);
                      *(bool *)(iVar24 + 0x45) = bVar12;
                      if (*(UISliderSwitch **)(iVar24 + 0x40) != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection
                                  (*(UISliderSwitch **)(iVar24 + 0x40),bVar12 ^ 1,(void *)0x0);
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
  __this_00 = (OptionsInGameUI *)func_0x00e899f0();
  pvStack_324 = (void *)0x1fb977;
  pFVar43 = (FrUIText *)0x141e4e0;
  ppppvStack_328 = &pppvStack_238;
  if (cRam0141e4e0 == '\0') {
    uVar21 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar21;
    cRam0141e4e0 = '\x01';
  }
  if (__this_00->state != 2) {
    if (__this_00->state == 0) {
      __this_00->state = 2;
      Create(__this_00,(void *)0x2);
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar36 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar36 != (void *)0x0) {
    method_05 = (FrUIText *)((int)pvVar36 + 0x2c);
    method_03 = (FrUIText *)0x0;
    do {
      if ((int)*(FrUIText **)((int)pvVar36 + 0xc) <= (int)method_03) {
        return;
      }
      if (*(FrUIText **)((int)pvVar36 + 0xc) <= method_03) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_00->stateMgr == (UIStateManager *)0x0) break;
      auVar5 = *(undefined1 (*) [12])&method_05[-1].m_Color.b;
      pFVar41 = (FrUIText *)method_05[-1].m_TextHeight;
      unaff_r6 = (FrUIText *)method_05[-1].m_zoom;
      unaff_r5 = (FrUIText *)method_05[-1].m_AlignStyle;
      pFVar43 = (FrUIText *)method_05[-1].m_TextWidth;
      uVar1 = method_05[-0xffffffff00000001].m_TextHeight;
      uVar2 = method_05[-0xffffffff00000001].m_TextWidth;
      uVar3 = method_05[-0xffffffff00000001].m_AlignStyle;
      uVar4 = method_05[-0xffffffff00000001].m_zoom;
      touch.tapCount = uVar4;
      touch.deltaTime = (float)uVar3;
      touch.deltaPosition.y = (float)uVar2;
      touch.deltaPosition.x = (float)uVar1;
      pvVar37 = method_05->klass;
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)__this_00->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar12) {
        pUVar25 = __this_00->stateMgr;
        pUVar39 = (UIManager *)0x0;
        if (pUVar25 != (UIStateManager *)0x0) {
          pUVar39 = pUVar25->m_UIManager;
        }
        if (pUVar25 == (UIStateManager *)0x0 || pUVar39 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar37;
        touch._0_12_ = auVar5;
        UIManager::HandleInput(pUVar39,touch,(void *)0x0);
      }
      method_05 = (FrUIText *)&method_05->m_Visible;
      method_03 = (FrUIText *)((int)&method_03->klass + 1);
    } while( true );
  }
  uVar66 = func_0x00e899f0();
  iVar29 = (int)((ulonglong)uVar66 >> 0x20);
  iVar24 = (int)uVar66;
  uStack_374 = HandleEvent + 1;
  auVar63._8_8_ = extraout_var_11._4_8_;
  auVar63._4_4_ = extraout_r3_02;
  auVar63._0_4_ = extraout_r3_02;
  pFStack_384 = pFVar43;
  pFStack_380 = unaff_r5;
  pFStack_37c = unaff_r6;
  pFStack_378 = (FrUIText *)&ppppvStack_328;
  if (iVar29 == *(int *)(iVar24 + 0x40)) {
    *(bool *)(iVar24 + 0x45) = extraout_r3_02 == 0.0;
    pFVar50 = *(FrUIText **)(iVar24 + 0xc);
    if (pFVar50 != (FrUIText *)0x0) {
      uStack_374 = HandleEvent + 1;
      pFVar46 = (FrUIText *)&pFStack_378;
      ppFVar47 = &pFStack_37c;
      *(bool *)((int)&pFVar50->m_AlignStyle + 1) = extraout_r3_02 == 0.0;
      pFStack_37c = pFVar43;
      pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (!bVar12) {
        return;
      }
      pFVar43 = (FrUIText *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pFVar43 == (FrUIText *)0x0) {
        pFVar51 = (FrUIText *)0x167c13;
        pFVar30 = (FrUIText *)func_0x00e899f0();
        uVar52 = extraout_r1_00;
code_r0x00167c14:
        ppFVar47[-1] = pFVar51;
        pFVar51 = (FrUIText *)(ppFVar47 + -2);
        pFVar51->klass = pFVar46;
        ppFVar47[-3] = pFVar50;
        *(undefined1 *)&pFVar30->m_AlignStyle = uVar52;
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar19 != (AudioManager *)0x0) {
          uVar52 = (char)pFVar30->m_AlignStyle == '\0';
          pFVar43 = ppFVar47[-3];
          pFVar30 = pFVar51->klass;
          pFVar50 = ppFVar47[-1];
          goto AudioManager_SetMusicMute;
        }
        uVar66 = func_0x00e899f0();
        pFVar43 = (FrUIText *)((ulonglong)uVar66 >> 0x20);
        ppFVar47[-4] = (FrUIText *)0x167c5f;
        pFVar50 = (FrUIText *)(ppFVar47 + -5);
        pFVar50->klass = pFVar51;
        ppFVar49 = ppFVar47 + -6;
        *ppFVar49 = pFVar30;
        *(FrUIText **)((int)uVar66 + 0x6c) = pFVar43;
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        uVar66 = CONCAT44(pFVar43,pAVar19);
        if (pAVar19 != (AudioManager *)0x0) {
          pFVar43 = *ppFVar49;
          pFVar30 = pFVar50->klass;
          pFVar50 = ppFVar47[-4];
          ppFVar48 = ppFVar47 + -3;
          goto AudioManager_SetSoundVolume;
        }
        uVar66 = func_0x00e899f0();
        pFVar30 = (FrUIText *)((ulonglong)uVar66 >> 0x20);
        ppFVar47[-7] = (FrUIText *)0x167c9f;
        pFVar46 = (FrUIText *)(ppFVar47 + -8);
        pFVar46->klass = pFVar50;
        ppFVar47[-9] = pFVar43;
        *(FrUIText **)((int)uVar66 + 0x68) = pFVar30;
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar12 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar19,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar12) {
          return;
        }
        pAVar19 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar19 == (AudioManager *)0x0) {
          uVar66 = func_0x00e899f0();
          iVar29 = (int)((ulonglong)uVar66 >> 0x20);
          iVar24 = (int)uVar66;
          ppFVar47[-10] = (FrUIText *)0x167cdf;
          ppFVar47[-0xb] = pFVar46;
          ppFVar47[-0xc] = unaff_r6;
          ppFVar47[-0xd] = unaff_r5;
          ppFVar47[-0xe] = pFVar30;
          ppFVar47[-0xf] = method_05;
          ppFVar47[-0x10] = pFVar41;
          ppFVar47[-0x11] = method_03;
          puVar40 = (undefined8 *)((uint)(ppFVar47 + -0x21) & 0xfffffff0);
          *puVar40 = unaff_d8;
          puVar40[1] = unaff_d9;
          puVar40[2] = unaff_d10;
          puVar40[3] = unaff_d11;
          puVar40[4] = unaff_d12;
          puVar40[5] = unaff_d13;
          puVar40[6] = unaff_d14;
          puVar40[7] = unaff_d15;
          cVar11 = cRam0141da00;
          *(undefined **)((int)puVar40 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar40 + -3) = &UNK_0125a59c;
          *(FrUIText ***)((int)puVar40 - 0x14) = ppFVar47 + -0xb;
          *(undefined8 **)((int)puVar40 - 0xc) = puVar40 + -10;
          *(undefined **)(puVar40 + -2) = &UNK_00167e1d;
          __Unwind_SjLj_Register((int)puVar40 - 0x34);
          if (cVar11 == '\0') {
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar21 = func_0x00e8e7f8(0xd6);
            *(undefined4 *)PTR_DAT_0127cb44 = uVar21;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            uVar21 = func_0x00e8f1d0(0x3a4);
            *(undefined4 *)PTR_DAT_0127e69c = uVar21;
            cRam0141da00 = '\x01';
          }
          *(undefined4 *)(puVar40 + -7) = *(undefined4 *)(iVar24 + 0xa8);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar40 + -7),(void *)0x0);
          iVar20 = *(int *)PTR_DAT_0127cb44;
          if ((*(byte *)(iVar20 + 0xad) & 1) == 0) {
            *(int *)((int)puVar40 - 0x3c) = iVar24;
          }
          else {
            iVar35 = *(int *)(iVar20 + 0x60);
            *(undefined **)(puVar40 + -8) = PTR_DAT_0127cb44;
            *(int *)((int)puVar40 - 0x3c) = iVar24;
            if (iVar35 == 0) {
              *(int *)((int)puVar40 - 0x44) = iVar29;
              *(undefined4 *)(puVar40 + -6) = 1;
              func_0x00e97f1c();
              iVar29 = *(int *)((int)puVar40 - 0x44);
              iVar20 = **(int **)(puVar40 + -8);
            }
          }
          iVar24 = *(int *)(*(int *)(iVar20 + 0x50) + 0x80);
          *(undefined4 *)(puVar40 + -6) = 2;
          iVar24 = UnityEngine.Mathf::Min((void *)0x0,iVar24,iVar29,(void *)0x0);
          pSVar31 = *(System_String **)PTR_DAT_0127e69c;
          *(undefined4 *)(puVar40 + -6) = 3;
          pSVar31 = AntiCracking::CryptBufferStr((void *)0x0,iVar24,pSVar31,(void *)0x0);
          *(System_String **)(*(int *)((int)puVar40 - 0x3c) + 0x38) = pSVar31;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar40 + -7),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar40 - 0x34);
          return;
        }
        pFVar51 = ppFVar47[-9];
        pFVar43 = pFVar46->klass;
        pFVar50 = ppFVar47[-7];
      }
      else {
        bStackY_410 = *(char *)((int)&pFVar50->m_AlignStyle + 1) == '\0';
        pFStack_384 = pFStack_37c;
        puStackY_3dc = (undefined1 *)&pUStackY_440;
        ppFVar47 = (FrUIText **)&pUStackY_440;
        pFVar30 = (FrUIText *)(uint)bRam0141c444;
        puStackY_3ec = PTR____gxx_personality_sj0_0127c070;
        puStackY_3e8 = &UNK_01257d78;
        puStackY_3e0 = &UNK_00066e55;
        pFStackY_3e4 = pFVar46;
        UStackY_3d0._0_8_ = unaff_d8;
        UStackY_3d0._8_8_ = unaff_d9;
        pFStack_38c = pFVar41;
        pFStack_388 = method_05;
        pFStack_380 = unaff_r5;
        pFStack_37c = unaff_r6;
        func_0x00e0bfbc(auStackY_404);
        unaff_r6 = pFVar30;
        if (pFVar30 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar21;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar21;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar21;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar21;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar21;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
          pFStackY_400 = (FrUIText *)0xffffffff;
          uVar21 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
          bRam0141c444 = 1;
        }
        unaff_r5 = (FrUIText *)0xffffffff;
        *(bool *)&(pFVar43->m_Rect).m_XMin = bStackY_410;
        pFStackY_400 = (FrUIText *)0xffffffff;
        pSStackY_40c = (System_Collections_ArrayList *)
                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
        pFStackY_400 = (FrUIText *)0xffffffff;
        System.Collections.ArrayList::_ctor(pSStackY_40c,(void *)0x0);
        pFStackY_400 = (FrUIText *)0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pFVar43,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          pFStackY_400 = (FrUIText *)0xffffffff;
          func_0x00e97d5c(&uStackY_418,4);
          pFStackY_400 = (FrUIText *)0xffffffff;
          iStackY_408 = (*(code *)*puStackY_414)(uStackY_418);
          if (iStackY_408 == 0) {
            pFStackY_400 = (FrUIText *)0xc;
            uVar66 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar66 = CONCAT44(PTR_DAT_0127c754,&uStackY_420);
            puStackY_434 = (undefined4 *)PTR_DAT_0127c754;
            puStackY_438 = (undefined4 *)PTR_DAT_0127ccbc;
            puStackY_43c = (undefined4 *)PTR_DAT_0127cf5c;
          }
          while( true ) {
            pFStackY_400 = unaff_r6;
            func_0x00e97d9c((int)uVar66,1,*(undefined4 *)((ulonglong)uVar66 >> 0x20),iStackY_408);
            pFStackY_400 = (FrUIText *)0xe;
            iVar24 = (*(code *)*puStackY_41c)(uStackY_420);
            pFVar43 = (FrUIText *)PTR_DAT_0127c314;
            if (iVar24 == 0) break;
            pFStackY_400 = (FrUIText *)0x1;
            func_0x00e97d9c(&uStackY_430,0,*puStackY_434,iStackY_408);
            pFStackY_400 = (FrUIText *)0x2;
            uVar21 = (*(code *)*puStackY_42c)(uStackY_430);
            pFStackY_400 = (FrUIText *)0x3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,*puStackY_438);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              pFStackY_400 = (FrUIText *)0x4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_01;
            }
            pFStackY_400 = (FrUIText *)0x5;
            pUStackY_440 = (UnityEngine_GameObject *)pUVar18;
            pSVar31 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar31 == (System_String *)0x0) {
              pFStackY_400 = (FrUIText *)0x6;
              pSVar31 = (System_String *)func_0x00e899f0();
            }
            pFStackY_400 = (FrUIText *)0x7;
            bVar12 = System.String::StartsWith(pSVar31,(System_String *)*puStackY_43c,(void *)0x0);
            uVar66 = CONCAT44(puStackY_434,&uStackY_420);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              pFStackY_400 = (FrUIText *)0x8;
              pUStackY_440 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUStackY_440,(void *)0x0);
              if (pSStackY_40c == (System_Collections_ArrayList *)0x0) {
                pFStackY_400 = (FrUIText *)0x9;
                func_0x00e899f0();
              }
              pFStackY_400 = (FrUIText *)0xa;
              func_0x00e97d5c(&uStackY_428,0x1e,pSStackY_40c);
              pFStackY_400 = (FrUIText *)0xb;
              (*(code *)*puStackY_424)(uStackY_428,pUStackY_440);
              unaff_r6 = (FrUIText *)0xd;
              uVar66 = CONCAT44(puStackY_434,&uStackY_420);
            }
          }
          method_03 = (FrUIText *)0x0;
          unaff_r5 = (FrUIText *)0x71;
          unaff_r6 = (FrUIText *)0xffffffff;
          pFStackY_400 = (FrUIText *)0xffffffff;
          iVar24 = func_0x00e91ac4(iStackY_408,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar24 != 0) {
            pFStackY_400 = (FrUIText *)0xffffffff;
            func_0x00e97d9c(&uStackY_418,0,pFVar43->klass);
            pFStackY_400 = (FrUIText *)0xffffffff;
            (*(code *)*puStackY_414)(uStackY_418);
          }
          if (pSStackY_40c != (System_Collections_ArrayList *)0x0) {
            pFVar43 = (FrUIText *)0xffffffff;
            pFStackY_400 = (FrUIText *)0xffffffff;
            func_0x00e97d5c(&uStackY_418,0x17,pSStackY_40c);
            pFStackY_400 = (FrUIText *)0xffffffff;
            puStackY_434 = (undefined4 *)(*(code *)*puStackY_414)(uStackY_418);
            pFVar41 = (FrUIText *)PTR_DAT_0127c9a8;
            method_05 = (FrUIText *)PTR_DAT_0127c9a4;
            method_03 = (FrUIText *)PTR_DAT_0127c388;
            if (0 < (int)puStackY_434) {
              unaff_r5 = (FrUIText *)0x0;
              puStackY_438 = (undefined4 *)PTR_DAT_0127c750;
              do {
                pFStackY_400 = (FrUIText *)0xffffffff;
                func_0x00e97d5c(&uStackY_418,0x15,pSStackY_40c);
                pFStackY_400 = (FrUIText *)0xffffffff;
                uVar21 = (*(code *)*puStackY_414)(uStackY_418,unaff_r5);
                pFStackY_400 = (FrUIText *)0xffffffff;
                unaff_r6 = (FrUIText *)func_0x00065ed8(uVar21,*puStackY_438);
                if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                  pFStackY_400 = (FrUIText *)0xffffffff;
                  func_0x00e97f1c();
                }
                pFStackY_400 = (FrUIText *)0xffffffff;
                pSVar16 = System.Type::GetTypeFromHandle
                                    ((void *)0x0,(System_RuntimeTypeHandle)method_05->klass,
                                     (void *)0x0);
                if (unaff_r6 == (FrUIText *)0x0) goto LAB_00066fce;
                pFStackY_400 = (FrUIText *)0xffffffff;
                pUVar17 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != pFVar41->klass)
                    ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                pFStackY_400 = (FrUIText *)0xffffffff;
                UnityEngine.AudioSource::set_mute
                          ((UnityEngine_AudioSource *)pUVar17,bStackY_410,(void *)0x0);
                unaff_r5 = (FrUIText *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < (int)puStackY_434);
            }
            func_0x00e0bfa4(auStackY_404);
            return;
          }
LAB_00066fce:
          pFStackY_400 = (FrUIText *)0xffffffff;
          func_0x00e899f0();
        }
        pFStackY_400 = unaff_r5;
        func_0x00e899f0();
        pFStackY_400 = (FrUIText *)0xffffffff;
        func_0x00047c54(method_03);
        pFStackY_400 = (FrUIText *)0xffffffff;
        pFVar50 = (FrUIText *)0x66ff5;
        func_0x00e0bfa0();
        pAVar19 = (AudioManager *)((int)unaff_r5 >> 5);
        pFVar30 = (FrUIText *)(extraout_r3 << 4);
        uVar52 = extraout_r1;
AudioManager_SetMusicMute:
        *(FrUIText **)((int)ppFVar47 + -4) = pFVar50;
        *(FrUIText **)((int)ppFVar47 + -8) = pFVar30;
        *(FrUIText **)((int)ppFVar47 + -0xc) = unaff_r6;
        *(FrUIText **)((int)ppFVar47 + -0x10) = unaff_r5;
        *(FrUIText **)((int)ppFVar47 + -0x14) = pFVar43;
        *(FrUIText **)((int)ppFVar47 + -0x18) = method_05;
        *(FrUIText **)((int)ppFVar47 + -0x1c) = pFVar41;
        *(FrUIText **)((int)ppFVar47 + -0x20) = method_03;
        puVar40 = (undefined8 *)((uint)((int)ppFVar47 + -0x60) & 0xfffffff0);
        *puVar40 = unaff_d8;
        puVar40[1] = unaff_d9;
        puVar40[2] = unaff_d10;
        puVar40[3] = unaff_d11;
        puVar40[4] = unaff_d12;
        puVar40[5] = unaff_d13;
        puVar40[6] = unaff_d14;
        puVar40[7] = unaff_d15;
        ppFVar48 = (FrUIText **)(puVar40 + -0xe);
        *(undefined1 *)(puVar40 + -8) = uVar52;
        unaff_r6 = (FrUIText *)(uint)bRam0141c448;
        *(undefined **)((int)puVar40 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar40 + -3) = &UNK_01257da0;
        *(undefined1 **)((int)puVar40 - 0x14) = (undefined1 *)((int)ppFVar47 + -8);
        *(undefined8 **)((int)puVar40 - 0xc) = puVar40 + -0xe;
        *(undefined **)(puVar40 + -2) = &UNK_000672a9;
        func_0x00e0bfbc((int)puVar40 - 0x34);
        if (unaff_r6 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x126);
          *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x128);
          *(undefined4 *)PTR_DAT_0127cf60 = uVar21;
          bRam0141c448 = 1;
        }
        unaff_r5 = (FrUIText *)0xffffffff;
        pAVar19->bMuteMusic = *(bool *)(puVar40 + -8);
        uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e919f4(uVar21);
        *(undefined4 *)((int)puVar40 - 0x3c) = uVar21;
        pSVar13 = *(System_Collections_ArrayList **)((int)puVar40 - 0x3c);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar19,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar40 + -9,4);
          pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -9));
          *(undefined4 *)(puVar40 + -7) = uVar21;
          if (*(int *)(puVar40 + -7) == 0) {
            *(undefined4 *)(puVar40 + -6) = 0xc;
            uVar66 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar66 = CONCAT44(PTR_DAT_0127c754,puVar40 + -10);
            *(undefined **)((int)puVar40 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar40 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar21 = *(undefined4 *)((ulonglong)uVar66 >> 0x20);
            *(FrUIText **)(puVar40 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar66,1,uVar21,*(undefined4 *)(puVar40 + -7));
            pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x4c);
            *(undefined4 *)(puVar40 + -6) = 0xe;
            iVar24 = (*pcVar38)(*(undefined4 *)(puVar40 + -10));
            puVar6 = PTR_DAT_0127c314;
            if (iVar24 == 0) break;
            uVar21 = **(undefined4 **)((int)puVar40 - 100);
            *(undefined4 *)(puVar40 + -6) = 1;
            func_0x00e97d9c(puVar40 + -0xc,0,uVar21,*(undefined4 *)(puVar40 + -7));
            pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x5c);
            *(undefined4 *)(puVar40 + -6) = 2;
            uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -0xc));
            uVar33 = **(undefined4 **)(puVar40 + -0xd);
            *(undefined4 *)(puVar40 + -6) = 3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar33);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar40 + -6) = 4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_02;
            }
            *(undefined4 *)(puVar40 + -6) = 5;
            *(UnityEngine_Object **)(puVar40 + -0xe) = pUVar18;
            pSVar31 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar31 == (System_String *)0x0) {
              *(undefined4 *)(puVar40 + -6) = 6;
              pSVar31 = (System_String *)func_0x00e899f0();
            }
            pSVar34 = (System_String *)**(undefined4 **)((int)puVar40 - 0x6c);
            *(undefined4 *)(puVar40 + -6) = 7;
            bVar12 = System.String::StartsWith(pSVar31,pSVar34,(void *)0x0);
            uVar66 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              *(undefined4 *)(puVar40 + -6) = 8;
              pUVar15 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar40 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar40 + -0xe) = pUVar15;
              if (*(int *)((int)puVar40 - 0x3c) == 0) {
                *(undefined4 *)(puVar40 + -6) = 9;
                func_0x00e899f0();
              }
              uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
              *(undefined4 *)(puVar40 + -6) = 10;
              func_0x00e97d5c(puVar40 + -0xb,0x1e,uVar21);
              pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x54);
              *(undefined4 *)(puVar40 + -6) = 0xb;
              (*pcVar38)(*(undefined4 *)(puVar40 + -0xb),*(undefined4 *)(puVar40 + -0xe));
              unaff_r6 = (FrUIText *)0xd;
              uVar66 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
            }
          }
          method_03 = (FrUIText *)0x0;
          unaff_r6 = (FrUIText *)0xffffffff;
          uVar21 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          iVar24 = func_0x00e91ac4(*(undefined4 *)(puVar40 + -7),uVar21);
          if (iVar24 != 0) {
            uVar21 = *(undefined4 *)puVar6;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar40 + -9,0,uVar21);
            pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            (*pcVar38)(*(undefined4 *)(puVar40 + -9));
          }
          pSVar31 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          pUVar15 = UnityEngine.GameObject::Find((void *)0x0,pSVar31,(void *)0x0);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          bVar12 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar12) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            unaff_r5 = (FrUIText *)0xffffffff;
            SVar32.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar32,(void *)0x0);
            if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
            if (((pUVar17 != (UnityEngine_Component *)0x0) &&
                (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar17 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar17,*(bool *)(puVar40 + -8),(void *)0x0);
              goto LAB_000673d8;
            }
          }
          else {
LAB_000673d8:
            unaff_r5 = (FrUIText *)0xffffffff;
            if (*(int *)((int)puVar40 - 0x3c) != 0) {
              uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar40 + -9,0x17,uVar21);
              pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              iVar24 = (*pcVar38)(*(undefined4 *)(puVar40 + -9));
              *(int *)((int)puVar40 - 100) = iVar24;
              if (0 < iVar24) {
                unaff_r5 = (FrUIText *)0x0;
                *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127c750;
                pFVar41 = (FrUIText *)PTR_DAT_0127c9a8;
                method_05 = (FrUIText *)PTR_DAT_0127c9a4;
                method_03 = (FrUIText *)PTR_DAT_0127c388;
                do {
                  uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar40 + -9,0x15,uVar21);
                  pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -9),unaff_r5);
                  uVar33 = **(undefined4 **)(puVar40 + -0xd);
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  unaff_r6 = (FrUIText *)func_0x00065ed8(uVar21,uVar33);
                  if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                    *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar32.value = method_05->klass;
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar32,(void *)0x0);
                  if (unaff_r6 == (FrUIText *)0x0) goto LAB_000674d8;
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  pUVar17 = UnityEngine.GameObject::GetComponent
                                      ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                  if (((pUVar17 == (UnityEngine_Component *)0x0) ||
                      (pUVar17->klass != pFVar41->klass)) ||
                     (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar17,*(bool *)(puVar40 + -8),(void *)0x0)
                  ;
                  unaff_r5 = (FrUIText *)((int)&unaff_r5->klass + 1);
                } while ((int)unaff_r5 < *(int *)((int)puVar40 - 100));
              }
              func_0x00e0bfa4((int)puVar40 - 0x34);
              return;
            }
          }
LAB_000674d8:
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
LAB_000674e2:
        *(FrUIText **)(puVar40 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        func_0x00047c54(method_03);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        pFVar50 = (FrUIText *)0x674ff;
        uVar66 = func_0x00e0bfa0();
        pFVar43 = (FrUIText *)(extraout_r2 >> 0x15);
        pFVar30 = (FrUIText *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
        pFVar51 = (FrUIText *)uVar66;
        ppFVar48[-1] = pFVar50;
        ppFVar48[-2] = pFVar30;
        ppFVar48[-3] = unaff_r6;
        ppFVar48[-4] = unaff_r5;
        ppFVar48[-5] = pFVar43;
        ppFVar48[-6] = method_05;
        ppFVar48[-7] = pFVar41;
        ppFVar48[-8] = method_03;
        puVar40 = (undefined8 *)((uint)(ppFVar48 + -0x18) & 0xfffffff0);
        *puVar40 = unaff_d8;
        puVar40[1] = unaff_d9;
        puVar40[2] = unaff_d10;
        puVar40[3] = unaff_d11;
        puVar40[4] = unaff_d12;
        puVar40[5] = unaff_d13;
        puVar40[6] = unaff_d14;
        puVar40[7] = unaff_d15;
        ppFVar49 = (FrUIText **)(puVar40 + -0xe);
        *(int *)(puVar40 + -8) = (int)((ulonglong)uVar66 >> 0x20);
        unaff_r6 = (FrUIText *)(uint)bRam0141c44c;
        *(undefined **)((int)puVar40 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar40 + -3) = &UNK_01257dc8;
        *(FrUIText ***)((int)puVar40 - 0x14) = ppFVar48 + -2;
        *(undefined8 **)((int)puVar40 - 0xc) = puVar40 + -0xe;
        *(undefined **)(puVar40 + -2) = &UNK_00067799;
        func_0x00e0bfbc((int)puVar40 - 0x34);
        if (unaff_r6 == (FrUIText *)0x0) {
          unaff_r6 = (FrUIText *)0xffffffff;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar21;
          bRam0141c44c = 1;
        }
        unaff_r5 = (FrUIText *)0xffffffff;
        (pFVar51->m_Rect).m_YMin = *(float *)(puVar40 + -8);
        uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e919f4(uVar21);
        *(undefined4 *)((int)puVar40 - 0x3c) = uVar21;
        pSVar13 = *(System_Collections_ArrayList **)((int)puVar40 - 0x3c);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pFVar51,(void *)0x0)
        ;
        if (pUVar14 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar40 + -9,4);
          pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -9));
          *(undefined4 *)(puVar40 + -7) = uVar21;
          if (*(int *)(puVar40 + -7) == 0) {
            *(undefined4 *)(puVar40 + -6) = 0xc;
            uVar66 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (FrUIText *)0xd;
            uVar66 = CONCAT44(PTR_DAT_0127c754,puVar40 + -10);
            *(undefined **)((int)puVar40 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar40 - 0x6c) = PTR_DAT_0127cf5c;
          }
          while( true ) {
            uVar21 = *(undefined4 *)((ulonglong)uVar66 >> 0x20);
            *(FrUIText **)(puVar40 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar66,1,uVar21,*(undefined4 *)(puVar40 + -7));
            pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x4c);
            *(undefined4 *)(puVar40 + -6) = 0xe;
            iVar24 = (*pcVar38)(*(undefined4 *)(puVar40 + -10));
            pFVar51 = (FrUIText *)PTR_DAT_0127c314;
            if (iVar24 == 0) break;
            uVar21 = **(undefined4 **)((int)puVar40 - 100);
            *(undefined4 *)(puVar40 + -6) = 1;
            func_0x00e97d9c(puVar40 + -0xc,0,uVar21,*(undefined4 *)(puVar40 + -7));
            pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x5c);
            *(undefined4 *)(puVar40 + -6) = 2;
            uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -0xc));
            uVar33 = **(undefined4 **)(puVar40 + -0xd);
            *(undefined4 *)(puVar40 + -6) = 3;
            pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar33);
            if (pUVar18 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar40 + -6) = 4;
              func_0x00e899f0();
              pUVar18 = extraout_r1_03;
            }
            *(undefined4 *)(puVar40 + -6) = 5;
            *(UnityEngine_Object **)(puVar40 + -0xe) = pUVar18;
            pSVar31 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
            if (pSVar31 == (System_String *)0x0) {
              *(undefined4 *)(puVar40 + -6) = 6;
              pSVar31 = (System_String *)func_0x00e899f0();
            }
            pSVar34 = (System_String *)**(undefined4 **)((int)puVar40 - 0x6c);
            *(undefined4 *)(puVar40 + -6) = 7;
            bVar12 = System.String::StartsWith(pSVar31,pSVar34,(void *)0x0);
            uVar66 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
            unaff_r6 = (FrUIText *)0xd;
            if (bVar12) {
              *(undefined4 *)(puVar40 + -6) = 8;
              pUVar15 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar40 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar40 + -0xe) = pUVar15;
              if (*(int *)((int)puVar40 - 0x3c) == 0) {
                *(undefined4 *)(puVar40 + -6) = 9;
                func_0x00e899f0();
              }
              uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
              *(undefined4 *)(puVar40 + -6) = 10;
              func_0x00e97d5c(puVar40 + -0xb,0x1e,uVar21);
              pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x54);
              *(undefined4 *)(puVar40 + -6) = 0xb;
              (*pcVar38)(*(undefined4 *)(puVar40 + -0xb),*(undefined4 *)(puVar40 + -0xe));
              unaff_r6 = (FrUIText *)0xd;
              uVar66 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
            }
          }
          method_03 = (FrUIText *)0x0;
          unaff_r5 = (FrUIText *)0x71;
          unaff_r6 = (FrUIText *)0xffffffff;
          uVar21 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          iVar24 = func_0x00e91ac4(*(undefined4 *)(puVar40 + -7),uVar21);
          if (iVar24 != 0) {
            uVar21 = pFVar51->klass;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar40 + -9,0,uVar21);
            pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            (*pcVar38)(*(undefined4 *)(puVar40 + -9));
          }
          if (*(int *)((int)puVar40 - 0x3c) != 0) {
            uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
            pFVar51 = (FrUIText *)0xffffffff;
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar40 + -9,0x17,uVar21);
            pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
            *(undefined4 *)(puVar40 + -6) = 0xffffffff;
            iVar24 = (*pcVar38)(*(undefined4 *)(puVar40 + -9));
            *(int *)((int)puVar40 - 100) = iVar24;
            if (0 < iVar24) {
              unaff_r5 = (FrUIText *)0x0;
              *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127c750;
              pFVar41 = (FrUIText *)PTR_DAT_0127c9a8;
              method_05 = (FrUIText *)PTR_DAT_0127c9a4;
              method_03 = (FrUIText *)PTR_DAT_0127c388;
              do {
                uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar40 + -9,0x15,uVar21);
                pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -9),unaff_r5);
                uVar33 = **(undefined4 **)(puVar40 + -0xd);
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                unaff_r6 = (FrUIText *)func_0x00065ed8(uVar21,uVar33);
                if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                  *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                SVar32.value = method_05->klass;
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar32,(void *)0x0);
                if (unaff_r6 == (FrUIText *)0x0) goto LAB_00067916;
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                pUVar17 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar16,(void *)0x0);
                if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != pFVar41->klass)
                    ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar40 + -8),
                           (void *)*(float *)(puVar40 + -8));
                unaff_r5 = (FrUIText *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < *(int *)((int)puVar40 - 100));
            }
            func_0x00e0bfa4((int)puVar40 - 0x34);
            return;
          }
LAB_00067916:
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        *(FrUIText **)(puVar40 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        func_0x00047c54(method_03);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        pFVar50 = (FrUIText *)0x6793d;
        func_0x00e0bfa0();
        pFVar43 = (FrUIText *)(extraout_r3_01 << 4);
        pAVar19 = (AudioManager *)((int)extraout_r1_04 << 9);
        pFVar30 = extraout_r1_04;
      }
      ppFVar49[-1] = pFVar50;
      ppFVar49[-2] = pFVar43;
      ppFVar49[-3] = unaff_r6;
      ppFVar49[-4] = unaff_r5;
      ppFVar49[-5] = pFVar51;
      ppFVar49[-6] = method_05;
      ppFVar49[-7] = pFVar41;
      ppFVar49[-8] = method_03;
      puVar40 = (undefined8 *)((uint)(ppFVar49 + -0x18) & 0xfffffff0);
      *puVar40 = unaff_d8;
      puVar40[1] = unaff_d9;
      puVar40[2] = unaff_d10;
      puVar40[3] = unaff_d11;
      puVar40[4] = unaff_d12;
      puVar40[5] = unaff_d13;
      puVar40[6] = unaff_d14;
      puVar40[7] = unaff_d15;
      *(FrUIText **)(puVar40 + -8) = pFVar30;
      uVar45 = (uint)bRam0141c450;
      *(undefined **)((int)puVar40 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
      *(undefined **)(puVar40 + -3) = &UNK_01257df0;
      *(FrUIText ***)((int)puVar40 - 0x14) = ppFVar49 + -2;
      *(undefined8 **)((int)puVar40 - 0xc) = puVar40 + -0xe;
      *(undefined **)(puVar40 + -2) = &UNK_00067bed;
      func_0x00e0bfbc((int)puVar40 - 0x34);
      if (uVar45 == 0) {
        uVar45 = 0xffffffff;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e844(0x77);
        *(undefined4 *)PTR_DAT_0127c9a4 = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x3c);
        *(undefined4 *)PTR_DAT_0127ccbc = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x77);
        *(undefined4 *)PTR_DAT_0127c9a8 = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8f1d0(0x126);
        *(undefined4 *)PTR_DAT_0127cf58 = uVar21;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        uVar21 = func_0x00e8f1d0(0x128);
        *(undefined4 *)PTR_DAT_0127cf60 = uVar21;
        bRam0141c450 = 1;
      }
      iVar24 = -1;
      pAVar19->musicVolume = *(float *)(puVar40 + -8);
      uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      uVar21 = func_0x00e919f4(uVar21);
      *(undefined4 *)((int)puVar40 - 0x3c) = uVar21;
      pSVar13 = *(System_Collections_ArrayList **)((int)puVar40 - 0x3c);
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      System.Collections.ArrayList::_ctor(pSVar13,(void *)0x0);
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar19,(void *)0x0);
      if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar40 + -9,4);
      pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -9));
      *(undefined4 *)(puVar40 + -7) = uVar21;
      if (*(int *)(puVar40 + -7) == 0) {
        *(undefined4 *)(puVar40 + -6) = 0xc;
        uVar66 = func_0x00e899f0();
      }
      else {
        uVar45 = 0xd;
        uVar66 = CONCAT44(PTR_DAT_0127c754,puVar40 + -10);
        *(undefined **)((int)puVar40 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar40 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar21 = *(undefined4 *)((ulonglong)uVar66 >> 0x20);
        *(uint *)(puVar40 + -6) = uVar45;
        func_0x00e97d9c((int)uVar66,1,uVar21,*(undefined4 *)(puVar40 + -7));
        pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x4c);
        *(undefined4 *)(puVar40 + -6) = 0xe;
        iVar24 = (*pcVar38)(*(undefined4 *)(puVar40 + -10));
        puVar6 = PTR_DAT_0127c314;
        if (iVar24 == 0) break;
        uVar21 = **(undefined4 **)((int)puVar40 - 100);
        *(undefined4 *)(puVar40 + -6) = 1;
        func_0x00e97d9c(puVar40 + -0xc,0,uVar21,*(undefined4 *)(puVar40 + -7));
        pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x5c);
        *(undefined4 *)(puVar40 + -6) = 2;
        uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -0xc));
        uVar33 = **(undefined4 **)(puVar40 + -0xd);
        *(undefined4 *)(puVar40 + -6) = 3;
        pUVar18 = (UnityEngine_Object *)func_0x00055ca4(uVar21,uVar33);
        if (pUVar18 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar40 + -6) = 4;
          func_0x00e899f0();
          pUVar18 = extraout_r1_05;
        }
        *(undefined4 *)(puVar40 + -6) = 5;
        *(UnityEngine_Object **)(puVar40 + -0xe) = pUVar18;
        pSVar31 = UnityEngine.Object::get_name(pUVar18,(void *)0x0);
        if (pSVar31 == (System_String *)0x0) {
          *(undefined4 *)(puVar40 + -6) = 6;
          pSVar31 = (System_String *)func_0x00e899f0();
        }
        pSVar34 = (System_String *)**(undefined4 **)((int)puVar40 - 0x6c);
        *(undefined4 *)(puVar40 + -6) = 7;
        bVar12 = System.String::StartsWith(pSVar31,pSVar34,(void *)0x0);
        uVar66 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
        uVar45 = 0xd;
        if (bVar12) {
          *(undefined4 *)(puVar40 + -6) = 8;
          pUVar15 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar40 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar40 + -0xe) = pUVar15;
          if (*(int *)((int)puVar40 - 0x3c) == 0) {
            *(undefined4 *)(puVar40 + -6) = 9;
            func_0x00e899f0();
          }
          uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
          *(undefined4 *)(puVar40 + -6) = 10;
          func_0x00e97d5c(puVar40 + -0xb,0x1e,uVar21);
          pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x54);
          *(undefined4 *)(puVar40 + -6) = 0xb;
          (*pcVar38)(*(undefined4 *)(puVar40 + -0xb),*(undefined4 *)(puVar40 + -0xe));
          uVar45 = 0xd;
          uVar66 = CONCAT44(*(undefined4 *)((int)puVar40 - 100),puVar40 + -10);
        }
      }
      method_03 = (FrUIText *)0x0;
      uVar21 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      iVar24 = func_0x00e91ac4(*(undefined4 *)(puVar40 + -7),uVar21);
      if (iVar24 != 0) {
        uVar21 = *(undefined4 *)puVar6;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar40 + -9,0,uVar21);
        pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        (*pcVar38)(*(undefined4 *)(puVar40 + -9));
      }
      pSVar31 = *(System_String **)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      pUVar15 = UnityEngine.GameObject::Find((void *)0x0,pSVar31,(void *)0x0);
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar12) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        iVar24 = -1;
        SVar32.value = *(void **)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar32,(void *)0x0);
        if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
        *(undefined4 *)(puVar40 + -6) = 0xffffffff;
        pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
        if (((pUVar17 != (UnityEngine_Component *)0x0) &&
            (pUVar17->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar17 != (UnityEngine_Component *)0x0)) {
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar40 + -8),
                     (void *)*(float *)(puVar40 + -8));
          goto LAB_00067d20;
        }
      }
      else {
LAB_00067d20:
        iVar24 = -1;
        if (*(int *)((int)puVar40 - 0x3c) != 0) {
          uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar40 + -9,0x17,uVar21);
          pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
          *(undefined4 *)(puVar40 + -6) = 0xffffffff;
          iVar24 = (*pcVar38)(*(undefined4 *)(puVar40 + -9));
          *(int *)((int)puVar40 - 100) = iVar24;
          if (0 < iVar24) {
            iVar24 = 0;
            *(undefined **)(puVar40 + -0xd) = PTR_DAT_0127c750;
            puVar7 = PTR_DAT_0127c9a8;
            puVar6 = PTR_DAT_0127c9a4;
            method_03 = (FrUIText *)PTR_DAT_0127c388;
            do {
              uVar21 = *(undefined4 *)((int)puVar40 - 0x3c);
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar40 + -9,0x15,uVar21);
              pcVar38 = (code *)**(undefined4 **)((int)puVar40 - 0x44);
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              uVar21 = (*pcVar38)(*(undefined4 *)(puVar40 + -9),iVar24);
              uVar33 = **(undefined4 **)(puVar40 + -0xd);
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              pUVar15 = (UnityEngine_GameObject *)func_0x00065ed8(uVar21,uVar33);
              if (((*(byte *)(*(int *)method_03 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)method_03 + 0x60) == 0)) {
                *(undefined4 *)(puVar40 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              SVar32.value = *(void **)puVar6;
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              pSVar16 = System.Type::GetTypeFromHandle((void *)0x0,SVar32,(void *)0x0);
              if (pUVar15 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              pUVar17 = UnityEngine.GameObject::GetComponent(pUVar15,pSVar16,(void *)0x0);
              if (((pUVar17 == (UnityEngine_Component *)0x0) || (pUVar17->klass != *(void **)puVar7)
                  ) || (pUVar17 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
              *(undefined4 *)(puVar40 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar17,*(float *)(puVar40 + -8),
                         (void *)*(float *)(puVar40 + -8));
              iVar24 = iVar24 + 1;
            } while (iVar24 < *(int *)((int)puVar40 - 100));
          }
          func_0x00e0bfa4((int)puVar40 - 0x34);
          return;
        }
      }
LAB_00067e24:
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      func_0x00e899f0();
LAB_00067e2e:
      *(int *)(puVar40 + -6) = iVar24;
      func_0x00e899f0();
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      func_0x00047c54(method_03);
      *(undefined4 *)(puVar40 + -6) = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
  }
  else if (iVar29 == *(int *)(iVar24 + 0x3c)) {
    *(bool *)(iVar24 + 0x44) = extraout_r3_02 == 0.0;
    pFVar30 = *(FrUIText **)(iVar24 + 0xc);
    if (pFVar30 != (FrUIText *)0x0) {
      uVar52 = extraout_r3_02 == 0.0;
      pFVar51 = (FrUIText *)(HandleEvent + 1);
      ppFVar47 = (FrUIText **)(auStack_38e + 0x1e);
      pFVar50 = pFVar43;
      pFVar46 = (FrUIText *)&ppppvStack_328;
      goto code_r0x00167c14;
    }
  }
  else if (iVar29 == *(int *)(iVar24 + 0x38)) {
    if (*(UIStateManager **)(iVar24 + 8) != (UIStateManager *)0x0) {
      UIStateManager::FrGoToPhase
                (*(UIStateManager **)(iVar24 + 8),0xe,false,false,false,(void *)0x0);
      return;
    }
  }
  else {
    auVar64._4_12_ = auVar63._4_12_;
    if (iVar29 == *(int *)(iVar24 + 0x28)) {
      auVar65._0_4_ = extraout_r3_02 / 100.0;
      auVar65._4_12_ = auVar64._4_12_;
      *(float *)(iVar24 + 0x48) = auVar65._0_4_;
      if (*(UserState **)(iVar24 + 0xc) != (UserState *)0x0) {
        UserState::SetMusicVolume(*(UserState **)(iVar24 + 0xc),auVar65._0_4_,(void *)auVar65._0_4_)
        ;
        if (*(char *)(iVar24 + 0x44) != '\0') {
          return;
        }
        *(undefined1 *)(iVar24 + 0x44) = 1;
        if (*(UserState **)(iVar24 + 0xc) != (UserState *)0x0) {
          UserState::SetPlayMusic(*(UserState **)(iVar24 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar24 + 0x3c) != 0) {
            pUVar28 = *(UIScroller **)(*(int *)(iVar24 + 0x3c) + 0x3c);
            pFStack_388 = (FrUIText *)0x0;
            pFStack_38c = (FrUIText *)0x0;
            UnityEngine.Vector2::_ctor(auVar65._0_8_,auVar65._8_4_,auVar65._12_4_,&pFStack_38c);
            if (pUVar28 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar28,auVar65._0_8_,pFStack_38c);
              if (*(int *)(iVar24 + 0x3c) != 0) {
                pUVar28 = *(UIScroller **)(*(int *)(iVar24 + 0x3c) + 0x3c);
                if (pUVar28 != (UIScroller *)0x0) goto LAB_001fbc28;
                goto LAB_001fbc38;
              }
            }
          }
        }
      }
    }
    else {
      if (iVar29 != *(int *)(iVar24 + 0x2c)) {
        return;
      }
      auVar64._0_4_ = extraout_r3_02 / 100.0;
      *(float *)(iVar24 + 0x4c) = auVar64._0_4_;
      if (*(UserState **)(iVar24 + 0xc) != (UserState *)0x0) {
        UserState::SetSoundVolume(*(UserState **)(iVar24 + 0xc),auVar64._0_4_,(void *)auVar64._0_4_)
        ;
        if (*(char *)(iVar24 + 0x45) != '\0') {
          return;
        }
        *(undefined1 *)(iVar24 + 0x45) = 1;
        if (*(UserState **)(iVar24 + 0xc) != (UserState *)0x0) {
          UserState::SetPlaySound(*(UserState **)(iVar24 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar24 + 0x40) != 0) {
            pUVar28 = *(UIScroller **)(*(int *)(iVar24 + 0x40) + 0x3c);
            pvVar36 = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar64._0_8_,auVar64._8_4_,auVar64._12_4_,auStack_38e + -6);
            if (pUVar28 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar28,auVar64._0_8_,pvVar36);
              iVar24 = *(int *)(iVar24 + 0x40);
              pUVar28 = (UIScroller *)0x0;
              if (iVar24 != 0) {
                pUVar28 = *(UIScroller **)(iVar24 + 0x3c);
              }
              if (iVar24 != 0 && pUVar28 != (UIScroller *)0x0) {
LAB_001fbc28:
                UIScroller::set_Moving(pUVar28,true,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001fbc38:
  uVar66 = func_0x00e899f0();
  pvVar36 = (void *)uVar66;
  *(undefined4 *)((int)pvVar36 + 0x34) = 0x36;
  *(undefined4 *)((int)pvVar36 + 0x38) = 0x18;
  *(undefined1 *)((int)pvVar36 + 0x6c) = 1;
  *(undefined1 *)((int)pvVar36 + 0x6d) = 1;
  *(undefined4 *)((int)pvVar36 + 0x70) = 0x3f800000;
  *(undefined4 *)((int)pvVar36 + 0x74) = 0x3f800000;
  *(undefined1 *)((int)pvVar36 + 0x78) = 1;
  System.Object::_ctor(pvVar36,(void *)0x0);
  *(int *)((int)pvVar36 + 8) = (int)((ulonglong)uVar66 >> 0x20);
  *(undefined1 *)((int)pvVar36 + 0x10) = 0;
  return;
}



// void OptionsInGameUI__InitMusic (OptionsInGameUI_o* __this, const MethodInfo* method);
// RVA 0x1f75b8

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::InitMusic(OptionsInGameUI *__this,void *method)

{
  float *pfVar1;
  UITouchInner touch;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  undefined *puVar9;
  char cVar10;
  bool bVar11;
  System_Collections_ArrayList *pSVar12;
  UnityEngine_Transform *pUVar13;
  UnityEngine_GameObject *pUVar14;
  System_Type *pSVar15;
  UnityEngine_Component *pUVar16;
  UnityEngine_Object *pUVar17;
  AudioManager *pAVar18;
  int iVar19;
  Res2DManager *pRVar20;
  void **extraout_r0;
  UISliderSwitch *pUVar21;
  void **extraout_r0_00;
  undefined4 extraout_r0_01;
  UIScroller *pUVar22;
  int iVar23;
  UIImage *extraout_r0_02;
  int iVar24;
  UIImage *extraout_r0_03;
  undefined4 extraout_r0_04;
  OptionsInGameUI *__this_00;
  undefined4 uVar25;
  UIStateManager *pUVar26;
  UIManager *__this_01;
  UIImage *pUVar27;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar28;
  System_RuntimeTypeHandle SVar29;
  undefined4 uVar30;
  UnityEngine_Object *extraout_r1_03;
  UIImage *extraout_r1_04;
  System_String *pSVar31;
  UnityEngine_Object *extraout_r1_05;
  int iVar32;
  UIImage *extraout_r1_06;
  UIImage *pUVar33;
  UIImage *extraout_r1_07;
  UIImage *extraout_r1_08;
  UIImage *extraout_r1_09;
  UIImage *extraout_r1_10;
  UIImage *pUVar34;
  void *extraout_r1_11;
  void *pvVar35;
  void *extraout_r1_12;
  UIImage *extraout_r1_13;
  void *pvVar36;
  code *pcVar37;
  uint extraout_r2;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  float extraout_r3_02;
  undefined8 *puVar38;
  UISliderSwitch *unaff_r5;
  uint uVar39;
  UIImage *unaff_r6;
  UIImage *pUVar40;
  void **method_00;
  UIImage *method_01;
  void **method_02;
  UIImage *method_03;
  UIImage **ppUVar41;
  UIImage **ppUVar42;
  UIImage **ppUVar43;
  UIImage *pUVar44;
  UIImage *pUVar45;
  undefined1 uVar46;
  float fVar47;
  UnityEngine_Rect UVar48;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar52;
  UnityEngine_Rect rct;
  UnityEngine_Rect rct_00;
  UnityEngine_GameObject *pUStackY_300;
  undefined4 *puStackY_2fc;
  undefined4 *puStackY_2f8;
  undefined4 *puStackY_2f4;
  undefined4 uStackY_2f0;
  undefined4 *puStackY_2ec;
  undefined4 uStackY_2e8;
  undefined4 *puStackY_2e4;
  undefined4 uStackY_2e0;
  undefined4 *puStackY_2dc;
  undefined4 uStackY_2d8;
  undefined4 *puStackY_2d4;
  bool bStackY_2d0;
  System_Collections_ArrayList *pSStackY_2cc;
  int iStackY_2c8;
  undefined1 auStackY_2c4 [4];
  UISliderSwitch *pUStackY_2c0;
  undefined *puStackY_2ac;
  undefined *puStackY_2a8;
  UIImage *pUStackY_2a4;
  undefined *puStackY_2a0;
  undefined1 *puStackY_29c;
  UnityEngine_Rect UStackY_290;
  undefined1 auStack_24e [2];
  UIImage *pUStack_24c;
  UIImage *pUStack_248;
  UIImage *pUStack_244;
  UISliderSwitch *pUStack_240;
  UIImage *pUStack_23c;
  UIImage *pUStack_238;
  undefined4 uStack_234;
  undefined1 **ppuStack_1e8;
  void *pvStack_1e4;
  undefined1 auStack_1c0 [32];
  undefined1 auStack_1a0 [20];
  void *pvStack_18c;
  void *pvStack_188;
  float fStack_184;
  undefined1 auStack_180 [32];
  undefined1 auStack_160 [20];
  void *pvStack_14c;
  void *pvStack_148;
  float fStack_144;
  UIImage UStack_140;
  OptionsInGameUI *pOStack_104;
  UISliderSwitch *pUStack_100;
  UIImage *pUStack_fc;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [20];
  void *pvStack_9c;
  void *pvStack_98;
  float fStack_94;
  undefined1 auStack_90 [32];
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  
  pvStack_6c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_68 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_64 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = &pvStack_50;
  method_02 = &pvStack_60;
  auStack_90._16_8_ = ZEXT48(pvStack_6c) << 0x20;
  auStack_90._28_4_ = fStack_64;
  auStack_90._24_4_ = pvStack_68;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_5c = pvStack_6c;
  pvStack_58 = pvStack_68;
  fStack_54 = fStack_64;
  pvStack_4c = pvStack_6c;
  pvStack_48 = pvStack_68;
  fStack_44 = fStack_64;
  pRVar20 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar20 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar20->vUI;
  }
  if (pRVar20 != (Res2DManager *)0x0 && unaff_r5 != (UISliderSwitch *)0x0) {
    if ((Frame *)unaff_r5->m_Id < (Frame *)0xa) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->music != (UISliderSwitch *)0x0) {
      unaff_r5 = (UISliderSwitch *)unaff_r5->m_Controls;
      unaff_r6 = (UIImage *)0x0;
      UISliderSwitch::SetBackground(__this->music,(UnitUI *)unaff_r5,0,0x29,(void *)0x0);
      if (__this->music != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider(__this->music,(UnitUI *)unaff_r5,0,0x28,(void *)0x0);
        unaff_r5 = __this->music;
        pUVar33 = extraout_r1_06;
        if (unaff_r5 != (UISliderSwitch *)0x0) {
          pUVar33 = unaff_r5->backgroundImg;
        }
        if (unaff_r5 != (UISliderSwitch *)0x0 && pUVar33 != (UIImage *)0x0) {
          unaff_r6 = (UIImage *)auStack_90;
          UVar48 = UIImage::get_Rect(unaff_r6,pUVar33);
          pvStack_50 = (void *)auStack_90._0_4_;
          pvStack_4c = (void *)auStack_90._4_4_;
          pvStack_48 = (void *)auStack_90._8_4_;
          fStack_44 = (float)auStack_90._12_4_;
          UnityEngine.Rect::get_x(UVar48,method_00);
          pUVar21 = __this->music;
          pUVar33 = extraout_r1_07;
          if (pUVar21 != (UISliderSwitch *)0x0) {
            pUVar33 = pUVar21->backgroundImg;
          }
          method_00 = extraout_r0;
          if (pUVar21 != (UISliderSwitch *)0x0 && pUVar33 != (UIImage *)0x0) {
            unaff_r6 = (UIImage *)(auStack_b0 + 0x10);
            UVar48 = UIImage::get_Rect(unaff_r6,pUVar33);
            pvStack_60 = (void *)auStack_b0._16_4_;
            pvStack_5c = pvStack_9c;
            pvStack_58 = pvStack_98;
            fStack_54 = fStack_94;
            UnityEngine.Rect::get_y(UVar48,method_02);
            pUVar21 = __this->music;
            pUVar33 = extraout_r1_08;
            if (pUVar21 != (UISliderSwitch *)0x0) {
              pUVar33 = pUVar21->backgroundImg;
            }
            method_02 = extraout_r0_00;
            if (pUVar21 != (UISliderSwitch *)0x0 && pUVar33 != (UIImage *)0x0) {
              unaff_r6 = (UIImage *)auStack_b0;
              UVar48 = UIImage::get_Rect(unaff_r6,pUVar33);
              pvStack_70 = (void *)auStack_b0._0_4_;
              pvStack_6c = (void *)auStack_b0._4_4_;
              pvStack_68 = (void *)auStack_b0._8_4_;
              fStack_64 = (float)auStack_b0._12_4_;
              UnityEngine.Rect::get_width(UVar48,&pvStack_70);
              pUVar21 = __this->music;
              pUVar33 = (UIImage *)0x0;
              if (pUVar21 != (UISliderSwitch *)0x0) {
                pUVar33 = pUVar21->backgroundImg;
              }
              if (pUVar21 != (UISliderSwitch *)0x0 && pUVar33 != (UIImage *)0x0) {
                unaff_r6 = (UIImage *)(auStack_d0 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_01,extraout_r0_01);
                method_00 = (void **)0x0;
                UVar48 = UIImage::get_Rect(unaff_r6,pUVar33);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
                auStack_90._16_8_ = auStack_d0._16_8_;
                auStack_90._24_8_ = auStack_d0._24_8_;
                fVar47 = UnityEngine.Rect::get_height(UVar48,auStack_90 + 0x10);
                UISliderSwitch::SetClipRect
                          (unaff_r5,fVar47,extraout_var._0_4_,extraout_var._4_4_,extraout_var._8_4_,
                           (void *)unaff_d8);
                unaff_r5 = __this->music;
                pUVar33 = extraout_r1_09;
                if (unaff_r5 != (UISliderSwitch *)0x0) {
                  pUVar33 = unaff_r5->backgroundImg;
                }
                if (unaff_r5 != (UISliderSwitch *)0x0 && pUVar33 != (UIImage *)0x0) {
                  unaff_r6 = (UIImage *)0x0;
                  UVar48 = UIImage::get_Rect((UIImage *)auStack_d0,pUVar33);
                  rct.m_XMin = UVar48.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            (unaff_r5,UVar48.m_XMin,UVar48.m_YMin,UVar48.m_Width,rct,(void *)0x0);
                  pUVar21 = __this->music;
                  pUVar22 = (UIScroller *)0x0;
                  if (pUVar21 != (UISliderSwitch *)0x0) {
                    pUVar22 = pUVar21->m_scroller;
                  }
                  if (pUVar21 != (UISliderSwitch *)0x0 && pUVar22 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar22,UVar48.m_XMin,(void *)0x3c83126f);
                    if (__this->userState != (UserState *)0x0) {
                      bVar11 = UserState::GetPlayMusic(__this->userState,(void *)0x0);
                      __this->bPlayMusic = bVar11;
                      if (__this->music != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection(__this->music,bVar11 ^ 1,(void *)0x0);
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
  iVar23 = func_0x00e899f0();
  uStack_f4 = 0x1fb797;
  auStack_160._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  auStack_160._8_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  auStack_160._12_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar33 = &UStack_140;
  method_03 = (UIImage *)(auStack_160 + 0x10);
  method_01 = (UIImage *)auStack_160;
  auStack_180._16_8_ = (ulonglong)(uint)auStack_160._4_4_ << 0x20;
  auStack_180._28_4_ = auStack_160._12_4_;
  auStack_180._24_4_ = auStack_160._8_4_;
  UStack_140.klass = (void *)0x0;
  auStack_160._16_4_ = 0.0;
  auStack_160._0_4_ = (void *)0x0;
  pvStack_14c = (void *)auStack_160._4_4_;
  pvStack_148 = (void *)auStack_160._8_4_;
  fStack_144 = (float)auStack_160._12_4_;
  UStack_140.monitor = (void *)auStack_160._4_4_;
  UStack_140.m_Parent = (void *)auStack_160._8_4_;
  UStack_140.m_Id = auStack_160._12_4_;
  UStack_140.m_Rect._0_8_ = unaff_d8;
  UStack_140.m_Rect._8_8_ = unaff_d9;
  UStack_140.m_ClipRect.m_Height = (float)method_00;
  UStack_140.m_SpriteSet = &pvStack_70;
  UStack_140.m_TouchFingerId = (int)method_02;
  pOStack_104 = __this;
  pUStack_100 = unaff_r5;
  pUStack_fc = unaff_r6;
  puStack_f8 = auStack_90 + 0x88;
  pRVar20 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar20 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar20->vUI;
  }
  if (pRVar20 != (Res2DManager *)0x0 && unaff_r5 != (UISliderSwitch *)0x0) {
    if ((Frame *)unaff_r5->m_Id < (Frame *)0xa) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UISliderSwitch **)(iVar23 + 0x40) != (UISliderSwitch *)0x0) {
      unaff_r5 = (UISliderSwitch *)unaff_r5->m_Controls;
      unaff_r6 = (UIImage *)0x0;
      UISliderSwitch::SetBackground
                (*(UISliderSwitch **)(iVar23 + 0x40),(UnitUI *)unaff_r5,0,0x24,(void *)0x0);
      if (*(UISliderSwitch **)(iVar23 + 0x40) != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider
                  (*(UISliderSwitch **)(iVar23 + 0x40),(UnitUI *)unaff_r5,0,0x23,(void *)0x0);
        unaff_r5 = *(UISliderSwitch **)(iVar23 + 0x40);
        pUVar34 = extraout_r1_10;
        if (unaff_r5 != (UISliderSwitch *)0x0) {
          pUVar34 = unaff_r5->backgroundImg;
        }
        if (unaff_r5 != (UISliderSwitch *)0x0 && pUVar34 != (UIImage *)0x0) {
          unaff_r6 = (UIImage *)auStack_180;
          UVar48 = UIImage::get_Rect(unaff_r6,pUVar34);
          UStack_140.klass = (void *)auStack_180._0_4_;
          UStack_140.monitor = (void *)auStack_180._4_4_;
          UStack_140.m_Parent = (void *)auStack_180._8_4_;
          UStack_140.m_Id = auStack_180._12_4_;
          UnityEngine.Rect::get_x(UVar48,pUVar33);
          iVar24 = *(int *)(iVar23 + 0x40);
          pvVar35 = extraout_r1_11;
          if (iVar24 != 0) {
            pvVar35 = *(void **)(iVar24 + 0x54);
          }
          pUVar33 = extraout_r0_02;
          if (iVar24 != 0 && pvVar35 != (void *)0x0) {
            unaff_r6 = (UIImage *)(auStack_1a0 + 0x10);
            UVar48 = UIImage::get_Rect(unaff_r6,pvVar35);
            auStack_160._16_4_ = auStack_1a0._16_4_;
            pvStack_14c = pvStack_18c;
            pvStack_148 = pvStack_188;
            fStack_144 = fStack_184;
            UnityEngine.Rect::get_y(UVar48,method_03);
            iVar24 = *(int *)(iVar23 + 0x40);
            pvVar35 = extraout_r1_12;
            if (iVar24 != 0) {
              pvVar35 = *(void **)(iVar24 + 0x54);
            }
            method_03 = extraout_r0_03;
            if (iVar24 != 0 && pvVar35 != (void *)0x0) {
              unaff_r6 = (UIImage *)auStack_1a0;
              UVar48 = UIImage::get_Rect(unaff_r6,pvVar35);
              auStack_160._0_4_ = auStack_1a0._0_4_;
              auStack_160._4_4_ = auStack_1a0._4_4_;
              auStack_160._8_4_ = auStack_1a0._8_4_;
              auStack_160._12_4_ = auStack_1a0._12_4_;
              UnityEngine.Rect::get_width(UVar48,method_01);
              iVar24 = *(int *)(iVar23 + 0x40);
              pvVar35 = (void *)0x0;
              if (iVar24 != 0) {
                pvVar35 = *(void **)(iVar24 + 0x54);
              }
              if (iVar24 != 0 && pvVar35 != (void *)0x0) {
                unaff_r6 = (UIImage *)(auStack_1c0 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_04,extraout_r0_04);
                pUVar33 = (UIImage *)0x0;
                UVar48 = UIImage::get_Rect(unaff_r6,pvVar35);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0x3f8000003f800000
                                          ,2);
                auStack_180._16_8_ = auStack_1c0._16_8_;
                auStack_180._24_8_ = auStack_1c0._24_8_;
                fVar47 = UnityEngine.Rect::get_height(UVar48,auStack_180 + 0x10);
                UISliderSwitch::SetClipRect
                          (unaff_r5,fVar47,extraout_var_00._0_4_,extraout_var_00._4_4_,
                           extraout_var_00._8_4_,(void *)unaff_d8);
                unaff_r5 = *(UISliderSwitch **)(iVar23 + 0x40);
                pUVar34 = extraout_r1_13;
                if (unaff_r5 != (UISliderSwitch *)0x0) {
                  pUVar34 = unaff_r5->backgroundImg;
                }
                if (unaff_r5 != (UISliderSwitch *)0x0 && pUVar34 != (UIImage *)0x0) {
                  unaff_r6 = (UIImage *)0x0;
                  UVar48 = UIImage::get_Rect((UIImage *)auStack_1c0,pUVar34);
                  rct_00.m_XMin = UVar48.m_Height;
                  rct_00.m_YMin = (float)extraout_s4_00;
                  rct_00.m_Height = (float)extraout_s6_00;
                  rct_00.m_Width = (float)extraout_s5_00;
                  UISliderSwitch::SetScroller
                            (unaff_r5,UVar48.m_XMin,UVar48.m_YMin,UVar48.m_Width,rct_00,(void *)0x0)
                  ;
                  iVar24 = *(int *)(iVar23 + 0x40);
                  pUVar22 = (UIScroller *)0x0;
                  if (iVar24 != 0) {
                    pUVar22 = *(UIScroller **)(iVar24 + 0x3c);
                  }
                  if (iVar24 != 0 && pUVar22 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar22,UVar48.m_XMin,(void *)0x3c83126f);
                    if (*(UserState **)(iVar23 + 0xc) != (UserState *)0x0) {
                      bVar11 = UserState::GetPlaySound(*(UserState **)(iVar23 + 0xc),(void *)0x0);
                      *(bool *)(iVar23 + 0x45) = bVar11;
                      if (*(UISliderSwitch **)(iVar23 + 0x40) != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection
                                  (*(UISliderSwitch **)(iVar23 + 0x40),bVar11 ^ 1,(void *)0x0);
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
  __this_00 = (OptionsInGameUI *)func_0x00e899f0();
  pvStack_1e4 = (void *)0x1fb977;
  pUVar34 = (UIImage *)0x141e4e0;
  ppuStack_1e8 = &puStack_f8;
  if (cRam0141e4e0 == '\0') {
    uVar25 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar25;
    cRam0141e4e0 = '\x01';
  }
  if (__this_00->state != 2) {
    if (__this_00->state == 0) {
      __this_00->state = 2;
      Create(__this_00,(void *)0x2);
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar35 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar35 != (void *)0x0) {
    method_03 = (UIImage *)((int)pvVar35 + 0x2c);
    pUVar33 = (UIImage *)0x0;
    do {
      if ((int)*(UIImage **)((int)pvVar35 + 0xc) <= (int)pUVar33) {
        return;
      }
      if (*(UIImage **)((int)pvVar35 + 0xc) <= pUVar33) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_00->stateMgr == (UIStateManager *)0x0) break;
      uVar2 = method_03[-0xffffffff00000001].m_Visible;
      uVar3 = method_03[-0xffffffff00000001].m_Enable;
      uVar4 = method_03[-0xffffffff00000001].m_Clip;
      uVar5 = method_03[-0xffffffff00000001].field_0x23;
      uVar6 = method_03[-0xffffffff00000001].m_ClipRect.m_XMin;
      uVar7 = method_03[-0xffffffff00000001].m_ClipRect.m_YMin;
      touch.position.y = (float)uVar7;
      touch.position.x = (float)uVar6;
      touch.fingerId._3_1_ = uVar5;
      touch.fingerId._2_1_ = uVar4;
      touch.fingerId._1_1_ = uVar3;
      touch.fingerId._0_1_ = uVar2;
      pfVar1 = &method_03[-1].m_ClipRect.m_Width;
      method_01 = (UIImage *)*pfVar1;
      unaff_r6 = (UIImage *)method_03[-1].m_TouchFingerId;
      unaff_r5 = method_03[-1].m_SpriteSet;
      pUVar34 = (UIImage *)method_03[-1].m_ClipRect.m_Height;
      auVar49 = *(undefined1 (*) [16])pfVar1;
      pvVar36 = method_03->klass;
      bVar11 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)__this_00->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar11) {
        pUVar26 = __this_00->stateMgr;
        __this_01 = (UIManager *)0x0;
        if (pUVar26 != (UIStateManager *)0x0) {
          __this_01 = pUVar26->m_UIManager;
        }
        if (pUVar26 == (UIStateManager *)0x0 || __this_01 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar36;
        touch._12_16_ = auVar49;
        UIManager::HandleInput(__this_01,touch,(void *)0x0);
      }
      method_03 = (UIImage *)&method_03->m_Visible;
      pUVar33 = (UIImage *)((int)&pUVar33->klass + 1);
    } while( true );
  }
  uVar52 = func_0x00e899f0();
  iVar24 = (int)((ulonglong)uVar52 >> 0x20);
  iVar23 = (int)uVar52;
  uStack_234 = HandleEvent + 1;
  auVar49._8_8_ = extraout_var_01._4_8_;
  auVar49._4_4_ = extraout_r3_02;
  auVar49._0_4_ = extraout_r3_02;
  pUStack_244 = pUVar34;
  pUStack_240 = unaff_r5;
  pUStack_23c = unaff_r6;
  pUStack_238 = (UIImage *)&ppuStack_1e8;
  if (iVar24 == *(int *)(iVar23 + 0x40)) {
    *(bool *)(iVar23 + 0x45) = extraout_r3_02 == 0.0;
    pUVar44 = *(UIImage **)(iVar23 + 0xc);
    if (pUVar44 != (UIImage *)0x0) {
      uStack_234 = HandleEvent + 1;
      pUVar40 = (UIImage *)&pUStack_238;
      ppUVar41 = &pUStack_23c;
      *(bool *)((int)&pUVar44[1].m_ClipRect.m_YMin + 1) = extraout_r3_02 == 0.0;
      pUStack_23c = pUVar34;
      pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      bVar11 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pAVar18,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (!bVar11) {
        return;
      }
      pUVar34 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar34 == (UIImage *)0x0) {
        pUVar45 = (UIImage *)0x167c13;
        pUVar27 = (UIImage *)func_0x00e899f0();
        uVar46 = extraout_r1_00;
code_r0x00167c14:
        ppUVar41[-1] = pUVar45;
        pUVar45 = (UIImage *)(ppUVar41 + -2);
        pUVar45->klass = pUVar40;
        ppUVar41[-3] = pUVar44;
        *(undefined1 *)&pUVar27[1].m_ClipRect.m_YMin = uVar46;
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar11 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar18,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar11) {
          return;
        }
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar18 != (AudioManager *)0x0) {
          uVar46 = *(char *)&pUVar27[1].m_ClipRect.m_YMin == '\0';
          pUVar34 = ppUVar41[-3];
          pUVar27 = pUVar45->klass;
          pUVar44 = ppUVar41[-1];
          goto AudioManager_SetMusicMute;
        }
        uVar52 = func_0x00e899f0();
        pUVar34 = (UIImage *)((ulonglong)uVar52 >> 0x20);
        ppUVar41[-4] = (UIImage *)0x167c5f;
        pUVar44 = (UIImage *)(ppUVar41 + -5);
        pUVar44->klass = pUVar45;
        ppUVar43 = ppUVar41 + -6;
        *ppUVar43 = pUVar27;
        *(UIImage **)((int)uVar52 + 0x6c) = pUVar34;
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar11 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar18,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar11) {
          return;
        }
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        uVar52 = CONCAT44(pUVar34,pAVar18);
        if (pAVar18 != (AudioManager *)0x0) {
          pUVar34 = *ppUVar43;
          pUVar27 = pUVar44->klass;
          pUVar44 = ppUVar41[-4];
          ppUVar42 = ppUVar41 + -3;
          goto AudioManager_SetSoundVolume;
        }
        uVar52 = func_0x00e899f0();
        pUVar27 = (UIImage *)((ulonglong)uVar52 >> 0x20);
        ppUVar41[-7] = (UIImage *)0x167c9f;
        pUVar40 = (UIImage *)(ppUVar41 + -8);
        pUVar40->klass = pUVar44;
        ppUVar41[-9] = pUVar34;
        *(UIImage **)((int)uVar52 + 0x68) = pUVar27;
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar11 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar18,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar11) {
          return;
        }
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar18 == (AudioManager *)0x0) {
          uVar52 = func_0x00e899f0();
          iVar24 = (int)((ulonglong)uVar52 >> 0x20);
          iVar23 = (int)uVar52;
          ppUVar41[-10] = (UIImage *)0x167cdf;
          ppUVar41[-0xb] = pUVar40;
          ppUVar41[-0xc] = unaff_r6;
          ppUVar41[-0xd] = (UIImage *)unaff_r5;
          ppUVar41[-0xe] = pUVar27;
          ppUVar41[-0xf] = method_03;
          ppUVar41[-0x10] = method_01;
          ppUVar41[-0x11] = pUVar33;
          puVar38 = (undefined8 *)((uint)(ppUVar41 + -0x21) & 0xfffffff0);
          *puVar38 = unaff_d8;
          puVar38[1] = unaff_d9;
          puVar38[2] = unaff_d10;
          puVar38[3] = unaff_d11;
          puVar38[4] = unaff_d12;
          puVar38[5] = unaff_d13;
          puVar38[6] = unaff_d14;
          puVar38[7] = unaff_d15;
          cVar10 = cRam0141da00;
          *(undefined **)((int)puVar38 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar38 + -3) = &UNK_0125a59c;
          *(UIImage ***)((int)puVar38 - 0x14) = ppUVar41 + -0xb;
          *(undefined8 **)((int)puVar38 - 0xc) = puVar38 + -10;
          *(undefined **)(puVar38 + -2) = &UNK_00167e1d;
          __Unwind_SjLj_Register((int)puVar38 - 0x34);
          if (cVar10 == '\0') {
            *(undefined4 *)(puVar38 + -6) = 0xffffffff;
            uVar25 = func_0x00e8e7f8(0xd6);
            *(undefined4 *)PTR_DAT_0127cb44 = uVar25;
            *(undefined4 *)(puVar38 + -6) = 0xffffffff;
            uVar25 = func_0x00e8f1d0(0x3a4);
            *(undefined4 *)PTR_DAT_0127e69c = uVar25;
            cRam0141da00 = '\x01';
          }
          *(undefined4 *)(puVar38 + -7) = *(undefined4 *)(iVar23 + 0xa8);
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar38 + -7),(void *)0x0);
          iVar19 = *(int *)PTR_DAT_0127cb44;
          if ((*(byte *)(iVar19 + 0xad) & 1) == 0) {
            *(int *)((int)puVar38 - 0x3c) = iVar23;
          }
          else {
            iVar32 = *(int *)(iVar19 + 0x60);
            *(undefined **)(puVar38 + -8) = PTR_DAT_0127cb44;
            *(int *)((int)puVar38 - 0x3c) = iVar23;
            if (iVar32 == 0) {
              *(int *)((int)puVar38 - 0x44) = iVar24;
              *(undefined4 *)(puVar38 + -6) = 1;
              func_0x00e97f1c();
              iVar24 = *(int *)((int)puVar38 - 0x44);
              iVar19 = **(int **)(puVar38 + -8);
            }
          }
          iVar23 = *(int *)(*(int *)(iVar19 + 0x50) + 0x80);
          *(undefined4 *)(puVar38 + -6) = 2;
          iVar23 = UnityEngine.Mathf::Min((void *)0x0,iVar23,iVar24,(void *)0x0);
          pSVar28 = *(System_String **)PTR_DAT_0127e69c;
          *(undefined4 *)(puVar38 + -6) = 3;
          pSVar28 = AntiCracking::CryptBufferStr((void *)0x0,iVar23,pSVar28,(void *)0x0);
          *(System_String **)(*(int *)((int)puVar38 - 0x3c) + 0x38) = pSVar28;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar38 + -7),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar38 - 0x34);
          return;
        }
        pUVar45 = ppUVar41[-9];
        pUVar34 = pUVar40->klass;
        pUVar44 = ppUVar41[-7];
      }
      else {
        bStackY_2d0 = *(char *)((int)&pUVar44[1].m_ClipRect.m_YMin + 1) == '\0';
        pUStack_244 = pUStack_23c;
        puStackY_29c = (undefined1 *)&pUStackY_300;
        ppUVar41 = (UIImage **)&pUStackY_300;
        pUVar27 = (UIImage *)(uint)bRam0141c444;
        puStackY_2ac = PTR____gxx_personality_sj0_0127c070;
        puStackY_2a8 = &UNK_01257d78;
        puStackY_2a0 = &UNK_00066e55;
        pUStackY_2a4 = pUVar40;
        UStackY_290._0_8_ = unaff_d8;
        UStackY_290._8_8_ = unaff_d9;
        pUStack_24c = method_01;
        pUStack_248 = method_03;
        pUStack_240 = unaff_r5;
        pUStack_23c = unaff_r6;
        func_0x00e0bfbc(auStackY_2c4);
        unaff_r6 = pUVar27;
        if (pUVar27 == (UIImage *)0x0) {
          unaff_r6 = (UIImage *)0xffffffff;
          pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
          uVar25 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
          pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar25;
          pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar25;
          pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
          pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
          uVar25 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar25;
          pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar25;
          pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar25;
          pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
          uVar25 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
          pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
          uVar25 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar25;
          bRam0141c444 = 1;
        }
        unaff_r5 = (UISliderSwitch *)0xffffffff;
        *(bool *)&(pUVar34->m_Rect).m_XMin = bStackY_2d0;
        pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
        pSStackY_2cc = (System_Collections_ArrayList *)
                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
        pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
        System.Collections.ArrayList::_ctor(pSStackY_2cc,(void *)0x0);
        pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
        pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar34,(void *)0x0)
        ;
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
          func_0x00e97d5c(&uStackY_2d8,4);
          pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
          iStackY_2c8 = (*(code *)*puStackY_2d4)(uStackY_2d8);
          if (iStackY_2c8 == 0) {
            pUStackY_2c0 = (UISliderSwitch *)0xc;
            uVar52 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UIImage *)0xd;
            uVar52 = CONCAT44(PTR_DAT_0127c754,&uStackY_2e0);
            puStackY_2f4 = (undefined4 *)PTR_DAT_0127c754;
            puStackY_2f8 = (undefined4 *)PTR_DAT_0127ccbc;
            puStackY_2fc = (undefined4 *)PTR_DAT_0127cf5c;
          }
          while( true ) {
            pUStackY_2c0 = (UISliderSwitch *)unaff_r6;
            func_0x00e97d9c((int)uVar52,1,*(undefined4 *)((ulonglong)uVar52 >> 0x20),iStackY_2c8);
            pUStackY_2c0 = (UISliderSwitch *)0xe;
            iVar23 = (*(code *)*puStackY_2dc)(uStackY_2e0);
            pUVar34 = (UIImage *)PTR_DAT_0127c314;
            if (iVar23 == 0) break;
            pUStackY_2c0 = (UISliderSwitch *)0x1;
            func_0x00e97d9c(&uStackY_2f0,0,*puStackY_2f4,iStackY_2c8);
            pUStackY_2c0 = (UISliderSwitch *)0x2;
            uVar25 = (*(code *)*puStackY_2ec)(uStackY_2f0);
            pUStackY_2c0 = (UISliderSwitch *)0x3;
            pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar25,*puStackY_2f8);
            if (pUVar17 == (UnityEngine_Object *)0x0) {
              pUStackY_2c0 = (UISliderSwitch *)0x4;
              func_0x00e899f0();
              pUVar17 = extraout_r1_01;
            }
            pUStackY_2c0 = (UISliderSwitch *)0x5;
            pUStackY_300 = (UnityEngine_GameObject *)pUVar17;
            pSVar28 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
            if (pSVar28 == (System_String *)0x0) {
              pUStackY_2c0 = (UISliderSwitch *)0x6;
              pSVar28 = (System_String *)func_0x00e899f0();
            }
            pUStackY_2c0 = (UISliderSwitch *)0x7;
            bVar11 = System.String::StartsWith(pSVar28,(System_String *)*puStackY_2fc,(void *)0x0);
            uVar52 = CONCAT44(puStackY_2f4,&uStackY_2e0);
            unaff_r6 = (UIImage *)0xd;
            if (bVar11) {
              pUStackY_2c0 = (UISliderSwitch *)0x8;
              pUStackY_300 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUStackY_300,(void *)0x0);
              if (pSStackY_2cc == (System_Collections_ArrayList *)0x0) {
                pUStackY_2c0 = (UISliderSwitch *)0x9;
                func_0x00e899f0();
              }
              pUStackY_2c0 = (UISliderSwitch *)0xa;
              func_0x00e97d5c(&uStackY_2e8,0x1e,pSStackY_2cc);
              pUStackY_2c0 = (UISliderSwitch *)0xb;
              (*(code *)*puStackY_2e4)(uStackY_2e8,pUStackY_300);
              unaff_r6 = (UIImage *)0xd;
              uVar52 = CONCAT44(puStackY_2f4,&uStackY_2e0);
            }
          }
          pUVar33 = (UIImage *)0x0;
          unaff_r5 = (UISliderSwitch *)0x71;
          unaff_r6 = (UIImage *)0xffffffff;
          pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
          iVar23 = func_0x00e91ac4(iStackY_2c8,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar23 != 0) {
            pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
            func_0x00e97d9c(&uStackY_2d8,0,pUVar34->klass);
            pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
            (*(code *)*puStackY_2d4)(uStackY_2d8);
          }
          if (pSStackY_2cc != (System_Collections_ArrayList *)0x0) {
            pUVar34 = (UIImage *)0xffffffff;
            pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
            func_0x00e97d5c(&uStackY_2d8,0x17,pSStackY_2cc);
            pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
            puStackY_2f4 = (undefined4 *)(*(code *)*puStackY_2d4)(uStackY_2d8);
            method_01 = (UIImage *)PTR_DAT_0127c9a8;
            method_03 = (UIImage *)PTR_DAT_0127c9a4;
            pUVar33 = (UIImage *)PTR_DAT_0127c388;
            if (0 < (int)puStackY_2f4) {
              unaff_r5 = (UISliderSwitch *)0x0;
              puStackY_2f8 = (undefined4 *)PTR_DAT_0127c750;
              do {
                pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
                func_0x00e97d5c(&uStackY_2d8,0x15,pSStackY_2cc);
                pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
                uVar25 = (*(code *)*puStackY_2d4)(uStackY_2d8,unaff_r5);
                pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
                unaff_r6 = (UIImage *)func_0x00065ed8(uVar25,*puStackY_2f8);
                if (((*(byte *)(*(int *)pUVar33 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar33 + 0x60) == 0)) {
                  pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
                  func_0x00e97f1c();
                }
                pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
                pSVar15 = System.Type::GetTypeFromHandle
                                    ((void *)0x0,(System_RuntimeTypeHandle)method_03->klass,
                                     (void *)0x0);
                if (unaff_r6 == (UIImage *)0x0) goto LAB_00066fce;
                pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
                pUVar16 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar15,(void *)0x0);
                if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                    (pUVar16->klass != method_01->klass)) ||
                   (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
                UnityEngine.AudioSource::set_mute
                          ((UnityEngine_AudioSource *)pUVar16,bStackY_2d0,(void *)0x0);
                unaff_r5 = (UISliderSwitch *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < (int)puStackY_2f4);
            }
            func_0x00e0bfa4(auStackY_2c4);
            return;
          }
LAB_00066fce:
          pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
          func_0x00e899f0();
        }
        pUStackY_2c0 = unaff_r5;
        func_0x00e899f0();
        pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
        func_0x00047c54(pUVar33);
        pUStackY_2c0 = (UISliderSwitch *)0xffffffff;
        pUVar44 = (UIImage *)0x66ff5;
        func_0x00e0bfa0();
        pAVar18 = (AudioManager *)((int)unaff_r5 >> 5);
        pUVar27 = (UIImage *)(extraout_r3 << 4);
        uVar46 = extraout_r1;
AudioManager_SetMusicMute:
        *(UIImage **)((int)ppUVar41 + -4) = pUVar44;
        *(UIImage **)((int)ppUVar41 + -8) = pUVar27;
        *(UIImage **)((int)ppUVar41 + -0xc) = unaff_r6;
        *(UISliderSwitch **)((int)ppUVar41 + -0x10) = unaff_r5;
        *(UIImage **)((int)ppUVar41 + -0x14) = pUVar34;
        *(UIImage **)((int)ppUVar41 + -0x18) = method_03;
        *(UIImage **)((int)ppUVar41 + -0x1c) = method_01;
        *(UIImage **)((int)ppUVar41 + -0x20) = pUVar33;
        puVar38 = (undefined8 *)((uint)((int)ppUVar41 + -0x60) & 0xfffffff0);
        *puVar38 = unaff_d8;
        puVar38[1] = unaff_d9;
        puVar38[2] = unaff_d10;
        puVar38[3] = unaff_d11;
        puVar38[4] = unaff_d12;
        puVar38[5] = unaff_d13;
        puVar38[6] = unaff_d14;
        puVar38[7] = unaff_d15;
        ppUVar42 = (UIImage **)(puVar38 + -0xe);
        *(undefined1 *)(puVar38 + -8) = uVar46;
        unaff_r6 = (UIImage *)(uint)bRam0141c448;
        *(undefined **)((int)puVar38 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar38 + -3) = &UNK_01257da0;
        *(undefined1 **)((int)puVar38 - 0x14) = (undefined1 *)((int)ppUVar41 + -8);
        *(undefined8 **)((int)puVar38 - 0xc) = puVar38 + -0xe;
        *(undefined **)(puVar38 + -2) = &UNK_000672a9;
        func_0x00e0bfbc((int)puVar38 - 0x34);
        if (unaff_r6 == (UIImage *)0x0) {
          unaff_r6 = (UIImage *)0xffffffff;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8f1d0(0x126);
          *(undefined4 *)PTR_DAT_0127cf58 = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8f1d0(0x128);
          *(undefined4 *)PTR_DAT_0127cf60 = uVar25;
          bRam0141c448 = 1;
        }
        unaff_r5 = (UISliderSwitch *)0xffffffff;
        pAVar18->bMuteMusic = *(bool *)(puVar38 + -8);
        uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        uVar25 = func_0x00e919f4(uVar25);
        *(undefined4 *)((int)puVar38 - 0x3c) = uVar25;
        pSVar12 = *(System_Collections_ArrayList **)((int)puVar38 - 0x3c);
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar18,(void *)0x0)
        ;
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar38 + -9,4);
          pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x44);
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = (*pcVar37)(*(undefined4 *)(puVar38 + -9));
          *(undefined4 *)(puVar38 + -7) = uVar25;
          if (*(int *)(puVar38 + -7) == 0) {
            *(undefined4 *)(puVar38 + -6) = 0xc;
            uVar52 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UIImage *)0xd;
            uVar52 = CONCAT44(PTR_DAT_0127c754,puVar38 + -10);
            *(undefined **)((int)puVar38 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar38 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar38 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar25 = *(undefined4 *)((ulonglong)uVar52 >> 0x20);
            *(UIImage **)(puVar38 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar52,1,uVar25,*(undefined4 *)(puVar38 + -7));
            pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x4c);
            *(undefined4 *)(puVar38 + -6) = 0xe;
            iVar23 = (*pcVar37)(*(undefined4 *)(puVar38 + -10));
            puVar8 = PTR_DAT_0127c314;
            if (iVar23 == 0) break;
            uVar25 = **(undefined4 **)((int)puVar38 - 100);
            *(undefined4 *)(puVar38 + -6) = 1;
            func_0x00e97d9c(puVar38 + -0xc,0,uVar25,*(undefined4 *)(puVar38 + -7));
            pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x5c);
            *(undefined4 *)(puVar38 + -6) = 2;
            uVar25 = (*pcVar37)(*(undefined4 *)(puVar38 + -0xc));
            uVar30 = **(undefined4 **)(puVar38 + -0xd);
            *(undefined4 *)(puVar38 + -6) = 3;
            pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar30);
            if (pUVar17 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar38 + -6) = 4;
              func_0x00e899f0();
              pUVar17 = extraout_r1_02;
            }
            *(undefined4 *)(puVar38 + -6) = 5;
            *(UnityEngine_Object **)(puVar38 + -0xe) = pUVar17;
            pSVar28 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
            if (pSVar28 == (System_String *)0x0) {
              *(undefined4 *)(puVar38 + -6) = 6;
              pSVar28 = (System_String *)func_0x00e899f0();
            }
            pSVar31 = (System_String *)**(undefined4 **)((int)puVar38 - 0x6c);
            *(undefined4 *)(puVar38 + -6) = 7;
            bVar11 = System.String::StartsWith(pSVar28,pSVar31,(void *)0x0);
            uVar52 = CONCAT44(*(undefined4 *)((int)puVar38 - 100),puVar38 + -10);
            unaff_r6 = (UIImage *)0xd;
            if (bVar11) {
              *(undefined4 *)(puVar38 + -6) = 8;
              pUVar14 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar38 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar38 + -0xe) = pUVar14;
              if (*(int *)((int)puVar38 - 0x3c) == 0) {
                *(undefined4 *)(puVar38 + -6) = 9;
                func_0x00e899f0();
              }
              uVar25 = *(undefined4 *)((int)puVar38 - 0x3c);
              *(undefined4 *)(puVar38 + -6) = 10;
              func_0x00e97d5c(puVar38 + -0xb,0x1e,uVar25);
              pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x54);
              *(undefined4 *)(puVar38 + -6) = 0xb;
              (*pcVar37)(*(undefined4 *)(puVar38 + -0xb),*(undefined4 *)(puVar38 + -0xe));
              unaff_r6 = (UIImage *)0xd;
              uVar52 = CONCAT44(*(undefined4 *)((int)puVar38 - 100),puVar38 + -10);
            }
          }
          pUVar33 = (UIImage *)0x0;
          unaff_r6 = (UIImage *)0xffffffff;
          uVar25 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          iVar23 = func_0x00e91ac4(*(undefined4 *)(puVar38 + -7),uVar25);
          if (iVar23 != 0) {
            uVar25 = *(undefined4 *)puVar8;
            *(undefined4 *)(puVar38 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar38 + -9,0,uVar25);
            pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x44);
            *(undefined4 *)(puVar38 + -6) = 0xffffffff;
            (*pcVar37)(*(undefined4 *)(puVar38 + -9));
          }
          pSVar28 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          pUVar14 = UnityEngine.GameObject::Find((void *)0x0,pSVar28,(void *)0x0);
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          bVar11 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar11) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar38 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            unaff_r5 = (UISliderSwitch *)0xffffffff;
            SVar29.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar38 + -6) = 0xffffffff;
            pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar29,(void *)0x0);
            if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
            *(undefined4 *)(puVar38 + -6) = 0xffffffff;
            pUVar16 = UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
            if (((pUVar16 != (UnityEngine_Component *)0x0) &&
                (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar16 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar38 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar16,*(bool *)(puVar38 + -8),(void *)0x0);
              goto LAB_000673d8;
            }
          }
          else {
LAB_000673d8:
            unaff_r5 = (UISliderSwitch *)0xffffffff;
            if (*(int *)((int)puVar38 - 0x3c) != 0) {
              uVar25 = *(undefined4 *)((int)puVar38 - 0x3c);
              *(undefined4 *)(puVar38 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar38 + -9,0x17,uVar25);
              pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x44);
              *(undefined4 *)(puVar38 + -6) = 0xffffffff;
              iVar23 = (*pcVar37)(*(undefined4 *)(puVar38 + -9));
              *(int *)((int)puVar38 - 100) = iVar23;
              if (0 < iVar23) {
                unaff_r5 = (UISliderSwitch *)0x0;
                *(undefined **)(puVar38 + -0xd) = PTR_DAT_0127c750;
                method_01 = (UIImage *)PTR_DAT_0127c9a8;
                method_03 = (UIImage *)PTR_DAT_0127c9a4;
                pUVar33 = (UIImage *)PTR_DAT_0127c388;
                do {
                  uVar25 = *(undefined4 *)((int)puVar38 - 0x3c);
                  *(undefined4 *)(puVar38 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar38 + -9,0x15,uVar25);
                  pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x44);
                  *(undefined4 *)(puVar38 + -6) = 0xffffffff;
                  uVar25 = (*pcVar37)(*(undefined4 *)(puVar38 + -9),unaff_r5);
                  uVar30 = **(undefined4 **)(puVar38 + -0xd);
                  *(undefined4 *)(puVar38 + -6) = 0xffffffff;
                  unaff_r6 = (UIImage *)func_0x00065ed8(uVar25,uVar30);
                  if (((*(byte *)(*(int *)pUVar33 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pUVar33 + 0x60) == 0)) {
                    *(undefined4 *)(puVar38 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar29.value = method_03->klass;
                  *(undefined4 *)(puVar38 + -6) = 0xffffffff;
                  pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar29,(void *)0x0);
                  if (unaff_r6 == (UIImage *)0x0) goto LAB_000674d8;
                  *(undefined4 *)(puVar38 + -6) = 0xffffffff;
                  pUVar16 = UnityEngine.GameObject::GetComponent
                                      ((UnityEngine_GameObject *)unaff_r6,pSVar15,(void *)0x0);
                  if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                      (pUVar16->klass != method_01->klass)) ||
                     (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                  *(undefined4 *)(puVar38 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar16,*(bool *)(puVar38 + -8),(void *)0x0)
                  ;
                  unaff_r5 = (UISliderSwitch *)((int)&unaff_r5->klass + 1);
                } while ((int)unaff_r5 < *(int *)((int)puVar38 - 100));
              }
              func_0x00e0bfa4((int)puVar38 - 0x34);
              return;
            }
          }
LAB_000674d8:
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
LAB_000674e2:
        *(UISliderSwitch **)(puVar38 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        func_0x00047c54(pUVar33);
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        pUVar44 = (UIImage *)0x674ff;
        uVar52 = func_0x00e0bfa0();
        pUVar34 = (UIImage *)(extraout_r2 >> 0x15);
        pUVar27 = (UIImage *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
        pUVar45 = (UIImage *)uVar52;
        ppUVar42[-1] = pUVar44;
        ppUVar42[-2] = pUVar27;
        ppUVar42[-3] = unaff_r6;
        ppUVar42[-4] = (UIImage *)unaff_r5;
        ppUVar42[-5] = pUVar34;
        ppUVar42[-6] = method_03;
        ppUVar42[-7] = method_01;
        ppUVar42[-8] = pUVar33;
        puVar38 = (undefined8 *)((uint)(ppUVar42 + -0x18) & 0xfffffff0);
        *puVar38 = unaff_d8;
        puVar38[1] = unaff_d9;
        puVar38[2] = unaff_d10;
        puVar38[3] = unaff_d11;
        puVar38[4] = unaff_d12;
        puVar38[5] = unaff_d13;
        puVar38[6] = unaff_d14;
        puVar38[7] = unaff_d15;
        ppUVar43 = (UIImage **)(puVar38 + -0xe);
        *(int *)(puVar38 + -8) = (int)((ulonglong)uVar52 >> 0x20);
        unaff_r6 = (UIImage *)(uint)bRam0141c44c;
        *(undefined **)((int)puVar38 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar38 + -3) = &UNK_01257dc8;
        *(UIImage ***)((int)puVar38 - 0x14) = ppUVar42 + -2;
        *(undefined8 **)((int)puVar38 - 0xc) = puVar38 + -0xe;
        *(undefined **)(puVar38 + -2) = &UNK_00067799;
        func_0x00e0bfbc((int)puVar38 - 0x34);
        if (unaff_r6 == (UIImage *)0x0) {
          unaff_r6 = (UIImage *)0xffffffff;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar25;
          bRam0141c44c = 1;
        }
        unaff_r5 = (UISliderSwitch *)0xffffffff;
        (pUVar45->m_Rect).m_YMin = *(float *)(puVar38 + -8);
        uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        uVar25 = func_0x00e919f4(uVar25);
        *(undefined4 *)((int)puVar38 - 0x3c) = uVar25;
        pSVar12 = *(System_Collections_ArrayList **)((int)puVar38 - 0x3c);
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar45,(void *)0x0)
        ;
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar38 + -9,4);
          pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x44);
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          uVar25 = (*pcVar37)(*(undefined4 *)(puVar38 + -9));
          *(undefined4 *)(puVar38 + -7) = uVar25;
          if (*(int *)(puVar38 + -7) == 0) {
            *(undefined4 *)(puVar38 + -6) = 0xc;
            uVar52 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UIImage *)0xd;
            uVar52 = CONCAT44(PTR_DAT_0127c754,puVar38 + -10);
            *(undefined **)((int)puVar38 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar38 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar38 - 0x6c) = PTR_DAT_0127cf5c;
          }
          while( true ) {
            uVar25 = *(undefined4 *)((ulonglong)uVar52 >> 0x20);
            *(UIImage **)(puVar38 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar52,1,uVar25,*(undefined4 *)(puVar38 + -7));
            pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x4c);
            *(undefined4 *)(puVar38 + -6) = 0xe;
            iVar23 = (*pcVar37)(*(undefined4 *)(puVar38 + -10));
            pUVar45 = (UIImage *)PTR_DAT_0127c314;
            if (iVar23 == 0) break;
            uVar25 = **(undefined4 **)((int)puVar38 - 100);
            *(undefined4 *)(puVar38 + -6) = 1;
            func_0x00e97d9c(puVar38 + -0xc,0,uVar25,*(undefined4 *)(puVar38 + -7));
            pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x5c);
            *(undefined4 *)(puVar38 + -6) = 2;
            uVar25 = (*pcVar37)(*(undefined4 *)(puVar38 + -0xc));
            uVar30 = **(undefined4 **)(puVar38 + -0xd);
            *(undefined4 *)(puVar38 + -6) = 3;
            pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar30);
            if (pUVar17 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar38 + -6) = 4;
              func_0x00e899f0();
              pUVar17 = extraout_r1_03;
            }
            *(undefined4 *)(puVar38 + -6) = 5;
            *(UnityEngine_Object **)(puVar38 + -0xe) = pUVar17;
            pSVar28 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
            if (pSVar28 == (System_String *)0x0) {
              *(undefined4 *)(puVar38 + -6) = 6;
              pSVar28 = (System_String *)func_0x00e899f0();
            }
            pSVar31 = (System_String *)**(undefined4 **)((int)puVar38 - 0x6c);
            *(undefined4 *)(puVar38 + -6) = 7;
            bVar11 = System.String::StartsWith(pSVar28,pSVar31,(void *)0x0);
            uVar52 = CONCAT44(*(undefined4 *)((int)puVar38 - 100),puVar38 + -10);
            unaff_r6 = (UIImage *)0xd;
            if (bVar11) {
              *(undefined4 *)(puVar38 + -6) = 8;
              pUVar14 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar38 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar38 + -0xe) = pUVar14;
              if (*(int *)((int)puVar38 - 0x3c) == 0) {
                *(undefined4 *)(puVar38 + -6) = 9;
                func_0x00e899f0();
              }
              uVar25 = *(undefined4 *)((int)puVar38 - 0x3c);
              *(undefined4 *)(puVar38 + -6) = 10;
              func_0x00e97d5c(puVar38 + -0xb,0x1e,uVar25);
              pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x54);
              *(undefined4 *)(puVar38 + -6) = 0xb;
              (*pcVar37)(*(undefined4 *)(puVar38 + -0xb),*(undefined4 *)(puVar38 + -0xe));
              unaff_r6 = (UIImage *)0xd;
              uVar52 = CONCAT44(*(undefined4 *)((int)puVar38 - 100),puVar38 + -10);
            }
          }
          pUVar33 = (UIImage *)0x0;
          unaff_r5 = (UISliderSwitch *)0x71;
          unaff_r6 = (UIImage *)0xffffffff;
          uVar25 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          iVar23 = func_0x00e91ac4(*(undefined4 *)(puVar38 + -7),uVar25);
          if (iVar23 != 0) {
            uVar25 = pUVar45->klass;
            *(undefined4 *)(puVar38 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar38 + -9,0,uVar25);
            pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x44);
            *(undefined4 *)(puVar38 + -6) = 0xffffffff;
            (*pcVar37)(*(undefined4 *)(puVar38 + -9));
          }
          if (*(int *)((int)puVar38 - 0x3c) != 0) {
            uVar25 = *(undefined4 *)((int)puVar38 - 0x3c);
            pUVar45 = (UIImage *)0xffffffff;
            *(undefined4 *)(puVar38 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar38 + -9,0x17,uVar25);
            pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x44);
            *(undefined4 *)(puVar38 + -6) = 0xffffffff;
            iVar23 = (*pcVar37)(*(undefined4 *)(puVar38 + -9));
            *(int *)((int)puVar38 - 100) = iVar23;
            if (0 < iVar23) {
              unaff_r5 = (UISliderSwitch *)0x0;
              *(undefined **)(puVar38 + -0xd) = PTR_DAT_0127c750;
              method_01 = (UIImage *)PTR_DAT_0127c9a8;
              method_03 = (UIImage *)PTR_DAT_0127c9a4;
              pUVar33 = (UIImage *)PTR_DAT_0127c388;
              do {
                uVar25 = *(undefined4 *)((int)puVar38 - 0x3c);
                *(undefined4 *)(puVar38 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar38 + -9,0x15,uVar25);
                pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x44);
                *(undefined4 *)(puVar38 + -6) = 0xffffffff;
                uVar25 = (*pcVar37)(*(undefined4 *)(puVar38 + -9),unaff_r5);
                uVar30 = **(undefined4 **)(puVar38 + -0xd);
                *(undefined4 *)(puVar38 + -6) = 0xffffffff;
                unaff_r6 = (UIImage *)func_0x00065ed8(uVar25,uVar30);
                if (((*(byte *)(*(int *)pUVar33 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pUVar33 + 0x60) == 0)) {
                  *(undefined4 *)(puVar38 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                SVar29.value = method_03->klass;
                *(undefined4 *)(puVar38 + -6) = 0xffffffff;
                pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar29,(void *)0x0);
                if (unaff_r6 == (UIImage *)0x0) goto LAB_00067916;
                *(undefined4 *)(puVar38 + -6) = 0xffffffff;
                pUVar16 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar15,(void *)0x0);
                if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                    (pUVar16->klass != method_01->klass)) ||
                   (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                *(undefined4 *)(puVar38 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)pUVar16,*(float *)(puVar38 + -8),
                           (void *)*(float *)(puVar38 + -8));
                unaff_r5 = (UISliderSwitch *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < *(int *)((int)puVar38 - 100));
            }
            func_0x00e0bfa4((int)puVar38 - 0x34);
            return;
          }
LAB_00067916:
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        *(UISliderSwitch **)(puVar38 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        func_0x00047c54(pUVar33);
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        pUVar44 = (UIImage *)0x6793d;
        func_0x00e0bfa0();
        pUVar34 = (UIImage *)(extraout_r3_01 << 4);
        pAVar18 = (AudioManager *)((int)extraout_r1_04 << 9);
        pUVar27 = extraout_r1_04;
      }
      ppUVar43[-1] = pUVar44;
      ppUVar43[-2] = pUVar34;
      ppUVar43[-3] = unaff_r6;
      ppUVar43[-4] = (UIImage *)unaff_r5;
      ppUVar43[-5] = pUVar45;
      ppUVar43[-6] = method_03;
      ppUVar43[-7] = method_01;
      ppUVar43[-8] = pUVar33;
      puVar38 = (undefined8 *)((uint)(ppUVar43 + -0x18) & 0xfffffff0);
      *puVar38 = unaff_d8;
      puVar38[1] = unaff_d9;
      puVar38[2] = unaff_d10;
      puVar38[3] = unaff_d11;
      puVar38[4] = unaff_d12;
      puVar38[5] = unaff_d13;
      puVar38[6] = unaff_d14;
      puVar38[7] = unaff_d15;
      *(UIImage **)(puVar38 + -8) = pUVar27;
      uVar39 = (uint)bRam0141c450;
      *(undefined **)((int)puVar38 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
      *(undefined **)(puVar38 + -3) = &UNK_01257df0;
      *(UIImage ***)((int)puVar38 - 0x14) = ppUVar43 + -2;
      *(undefined8 **)((int)puVar38 - 0xc) = puVar38 + -0xe;
      *(undefined **)(puVar38 + -2) = &UNK_00067bed;
      func_0x00e0bfbc((int)puVar38 - 0x34);
      if (uVar39 == 0) {
        uVar39 = 0xffffffff;
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e844(0x77);
        *(undefined4 *)PTR_DAT_0127c9a4 = uVar25;
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar25;
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar25;
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0x3c);
        *(undefined4 *)PTR_DAT_0127ccbc = uVar25;
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar25;
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar25;
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0x77);
        *(undefined4 *)PTR_DAT_0127c9a8 = uVar25;
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        uVar25 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar25;
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        uVar25 = func_0x00e8f1d0(0x126);
        *(undefined4 *)PTR_DAT_0127cf58 = uVar25;
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        uVar25 = func_0x00e8f1d0(0x128);
        *(undefined4 *)PTR_DAT_0127cf60 = uVar25;
        bRam0141c450 = 1;
      }
      iVar23 = -1;
      pAVar18->musicVolume = *(float *)(puVar38 + -8);
      uVar25 = *(undefined4 *)PTR_DAT_0127c98c;
      *(undefined4 *)(puVar38 + -6) = 0xffffffff;
      uVar25 = func_0x00e919f4(uVar25);
      *(undefined4 *)((int)puVar38 - 0x3c) = uVar25;
      pSVar12 = *(System_Collections_ArrayList **)((int)puVar38 - 0x3c);
      *(undefined4 *)(puVar38 + -6) = 0xffffffff;
      System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
      *(undefined4 *)(puVar38 + -6) = 0xffffffff;
      pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar18,(void *)0x0);
      if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
      *(undefined4 *)(puVar38 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar38 + -9,4);
      pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x44);
      *(undefined4 *)(puVar38 + -6) = 0xffffffff;
      uVar25 = (*pcVar37)(*(undefined4 *)(puVar38 + -9));
      *(undefined4 *)(puVar38 + -7) = uVar25;
      if (*(int *)(puVar38 + -7) == 0) {
        *(undefined4 *)(puVar38 + -6) = 0xc;
        uVar52 = func_0x00e899f0();
      }
      else {
        uVar39 = 0xd;
        uVar52 = CONCAT44(PTR_DAT_0127c754,puVar38 + -10);
        *(undefined **)((int)puVar38 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar38 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar38 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar25 = *(undefined4 *)((ulonglong)uVar52 >> 0x20);
        *(uint *)(puVar38 + -6) = uVar39;
        func_0x00e97d9c((int)uVar52,1,uVar25,*(undefined4 *)(puVar38 + -7));
        pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x4c);
        *(undefined4 *)(puVar38 + -6) = 0xe;
        iVar23 = (*pcVar37)(*(undefined4 *)(puVar38 + -10));
        puVar8 = PTR_DAT_0127c314;
        if (iVar23 == 0) break;
        uVar25 = **(undefined4 **)((int)puVar38 - 100);
        *(undefined4 *)(puVar38 + -6) = 1;
        func_0x00e97d9c(puVar38 + -0xc,0,uVar25,*(undefined4 *)(puVar38 + -7));
        pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x5c);
        *(undefined4 *)(puVar38 + -6) = 2;
        uVar25 = (*pcVar37)(*(undefined4 *)(puVar38 + -0xc));
        uVar30 = **(undefined4 **)(puVar38 + -0xd);
        *(undefined4 *)(puVar38 + -6) = 3;
        pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar25,uVar30);
        if (pUVar17 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar38 + -6) = 4;
          func_0x00e899f0();
          pUVar17 = extraout_r1_05;
        }
        *(undefined4 *)(puVar38 + -6) = 5;
        *(UnityEngine_Object **)(puVar38 + -0xe) = pUVar17;
        pSVar28 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
        if (pSVar28 == (System_String *)0x0) {
          *(undefined4 *)(puVar38 + -6) = 6;
          pSVar28 = (System_String *)func_0x00e899f0();
        }
        pSVar31 = (System_String *)**(undefined4 **)((int)puVar38 - 0x6c);
        *(undefined4 *)(puVar38 + -6) = 7;
        bVar11 = System.String::StartsWith(pSVar28,pSVar31,(void *)0x0);
        uVar52 = CONCAT44(*(undefined4 *)((int)puVar38 - 100),puVar38 + -10);
        uVar39 = 0xd;
        if (bVar11) {
          *(undefined4 *)(puVar38 + -6) = 8;
          pUVar14 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar38 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar38 + -0xe) = pUVar14;
          if (*(int *)((int)puVar38 - 0x3c) == 0) {
            *(undefined4 *)(puVar38 + -6) = 9;
            func_0x00e899f0();
          }
          uVar25 = *(undefined4 *)((int)puVar38 - 0x3c);
          *(undefined4 *)(puVar38 + -6) = 10;
          func_0x00e97d5c(puVar38 + -0xb,0x1e,uVar25);
          pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x54);
          *(undefined4 *)(puVar38 + -6) = 0xb;
          (*pcVar37)(*(undefined4 *)(puVar38 + -0xb),*(undefined4 *)(puVar38 + -0xe));
          uVar39 = 0xd;
          uVar52 = CONCAT44(*(undefined4 *)((int)puVar38 - 100),puVar38 + -10);
        }
      }
      pUVar33 = (UIImage *)0x0;
      uVar25 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar38 + -6) = 0xffffffff;
      iVar23 = func_0x00e91ac4(*(undefined4 *)(puVar38 + -7),uVar25);
      if (iVar23 != 0) {
        uVar25 = *(undefined4 *)puVar8;
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar38 + -9,0,uVar25);
        pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x44);
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        (*pcVar37)(*(undefined4 *)(puVar38 + -9));
      }
      pSVar28 = *(System_String **)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar38 + -6) = 0xffffffff;
      pUVar14 = UnityEngine.GameObject::Find((void *)0x0,pSVar28,(void *)0x0);
      *(undefined4 *)(puVar38 + -6) = 0xffffffff;
      bVar11 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar11) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        iVar23 = -1;
        SVar29.value = *(void **)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar29,(void *)0x0);
        if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
        *(undefined4 *)(puVar38 + -6) = 0xffffffff;
        pUVar16 = UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
        if (((pUVar16 != (UnityEngine_Component *)0x0) &&
            (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar16 != (UnityEngine_Component *)0x0)) {
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar16,*(float *)(puVar38 + -8),
                     (void *)*(float *)(puVar38 + -8));
          goto LAB_00067d20;
        }
      }
      else {
LAB_00067d20:
        iVar23 = -1;
        if (*(int *)((int)puVar38 - 0x3c) != 0) {
          uVar25 = *(undefined4 *)((int)puVar38 - 0x3c);
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar38 + -9,0x17,uVar25);
          pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x44);
          *(undefined4 *)(puVar38 + -6) = 0xffffffff;
          iVar23 = (*pcVar37)(*(undefined4 *)(puVar38 + -9));
          *(int *)((int)puVar38 - 100) = iVar23;
          if (0 < iVar23) {
            iVar23 = 0;
            *(undefined **)(puVar38 + -0xd) = PTR_DAT_0127c750;
            puVar9 = PTR_DAT_0127c9a8;
            puVar8 = PTR_DAT_0127c9a4;
            pUVar33 = (UIImage *)PTR_DAT_0127c388;
            do {
              uVar25 = *(undefined4 *)((int)puVar38 - 0x3c);
              *(undefined4 *)(puVar38 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar38 + -9,0x15,uVar25);
              pcVar37 = (code *)**(undefined4 **)((int)puVar38 - 0x44);
              *(undefined4 *)(puVar38 + -6) = 0xffffffff;
              uVar25 = (*pcVar37)(*(undefined4 *)(puVar38 + -9),iVar23);
              uVar30 = **(undefined4 **)(puVar38 + -0xd);
              *(undefined4 *)(puVar38 + -6) = 0xffffffff;
              pUVar14 = (UnityEngine_GameObject *)func_0x00065ed8(uVar25,uVar30);
              if (((*(byte *)(*(int *)pUVar33 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pUVar33 + 0x60) == 0)) {
                *(undefined4 *)(puVar38 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              SVar29.value = *(void **)puVar8;
              *(undefined4 *)(puVar38 + -6) = 0xffffffff;
              pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar29,(void *)0x0);
              if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
              *(undefined4 *)(puVar38 + -6) = 0xffffffff;
              pUVar16 = UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
              if (((pUVar16 == (UnityEngine_Component *)0x0) || (pUVar16->klass != *(void **)puVar9)
                  ) || (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
              *(undefined4 *)(puVar38 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar16,*(float *)(puVar38 + -8),
                         (void *)*(float *)(puVar38 + -8));
              iVar23 = iVar23 + 1;
            } while (iVar23 < *(int *)((int)puVar38 - 100));
          }
          func_0x00e0bfa4((int)puVar38 - 0x34);
          return;
        }
      }
LAB_00067e24:
      *(undefined4 *)(puVar38 + -6) = 0xffffffff;
      func_0x00e899f0();
LAB_00067e2e:
      *(int *)(puVar38 + -6) = iVar23;
      func_0x00e899f0();
      *(undefined4 *)(puVar38 + -6) = 0xffffffff;
      func_0x00047c54(pUVar33);
      *(undefined4 *)(puVar38 + -6) = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
  }
  else if (iVar24 == *(int *)(iVar23 + 0x3c)) {
    *(bool *)(iVar23 + 0x44) = extraout_r3_02 == 0.0;
    pUVar27 = *(UIImage **)(iVar23 + 0xc);
    if (pUVar27 != (UIImage *)0x0) {
      uVar46 = extraout_r3_02 == 0.0;
      pUVar45 = (UIImage *)(HandleEvent + 1);
      ppUVar41 = (UIImage **)(auStack_24e + 0x1e);
      pUVar44 = pUVar34;
      pUVar40 = (UIImage *)&ppuStack_1e8;
      goto code_r0x00167c14;
    }
  }
  else if (iVar24 == *(int *)(iVar23 + 0x38)) {
    if (*(UIStateManager **)(iVar23 + 8) != (UIStateManager *)0x0) {
      UIStateManager::FrGoToPhase
                (*(UIStateManager **)(iVar23 + 8),0xe,false,false,false,(void *)0x0);
      return;
    }
  }
  else {
    auVar50._4_12_ = auVar49._4_12_;
    if (iVar24 == *(int *)(iVar23 + 0x28)) {
      auVar51._0_4_ = extraout_r3_02 / 100.0;
      auVar51._4_12_ = auVar50._4_12_;
      *(float *)(iVar23 + 0x48) = auVar51._0_4_;
      if (*(UserState **)(iVar23 + 0xc) != (UserState *)0x0) {
        UserState::SetMusicVolume(*(UserState **)(iVar23 + 0xc),auVar51._0_4_,(void *)auVar51._0_4_)
        ;
        if (*(char *)(iVar23 + 0x44) != '\0') {
          return;
        }
        *(undefined1 *)(iVar23 + 0x44) = 1;
        if (*(UserState **)(iVar23 + 0xc) != (UserState *)0x0) {
          UserState::SetPlayMusic(*(UserState **)(iVar23 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar23 + 0x3c) != 0) {
            pUVar22 = *(UIScroller **)(*(int *)(iVar23 + 0x3c) + 0x3c);
            pUStack_248 = (UIImage *)0x0;
            pUStack_24c = (UIImage *)0x0;
            UnityEngine.Vector2::_ctor(auVar51._0_8_,auVar51._8_4_,auVar51._12_4_,&pUStack_24c);
            if (pUVar22 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar22,auVar51._0_8_,pUStack_24c);
              if (*(int *)(iVar23 + 0x3c) != 0) {
                pUVar22 = *(UIScroller **)(*(int *)(iVar23 + 0x3c) + 0x3c);
                if (pUVar22 != (UIScroller *)0x0) goto LAB_001fbc28;
                goto LAB_001fbc38;
              }
            }
          }
        }
      }
    }
    else {
      if (iVar24 != *(int *)(iVar23 + 0x2c)) {
        return;
      }
      auVar50._0_4_ = extraout_r3_02 / 100.0;
      *(float *)(iVar23 + 0x4c) = auVar50._0_4_;
      if (*(UserState **)(iVar23 + 0xc) != (UserState *)0x0) {
        UserState::SetSoundVolume(*(UserState **)(iVar23 + 0xc),auVar50._0_4_,(void *)auVar50._0_4_)
        ;
        if (*(char *)(iVar23 + 0x45) != '\0') {
          return;
        }
        *(undefined1 *)(iVar23 + 0x45) = 1;
        if (*(UserState **)(iVar23 + 0xc) != (UserState *)0x0) {
          UserState::SetPlaySound(*(UserState **)(iVar23 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar23 + 0x40) != 0) {
            pUVar22 = *(UIScroller **)(*(int *)(iVar23 + 0x40) + 0x3c);
            pvVar35 = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar50._0_8_,auVar50._8_4_,auVar50._12_4_,auStack_24e + -6);
            if (pUVar22 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar22,auVar50._0_8_,pvVar35);
              iVar23 = *(int *)(iVar23 + 0x40);
              pUVar22 = (UIScroller *)0x0;
              if (iVar23 != 0) {
                pUVar22 = *(UIScroller **)(iVar23 + 0x3c);
              }
              if (iVar23 != 0 && pUVar22 != (UIScroller *)0x0) {
LAB_001fbc28:
                UIScroller::set_Moving(pUVar22,true,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001fbc38:
  uVar52 = func_0x00e899f0();
  pvVar35 = (void *)uVar52;
  *(undefined4 *)((int)pvVar35 + 0x34) = 0x36;
  *(undefined4 *)((int)pvVar35 + 0x38) = 0x18;
  *(undefined1 *)((int)pvVar35 + 0x6c) = 1;
  *(undefined1 *)((int)pvVar35 + 0x6d) = 1;
  *(undefined4 *)((int)pvVar35 + 0x70) = 0x3f800000;
  *(undefined4 *)((int)pvVar35 + 0x74) = 0x3f800000;
  *(undefined1 *)((int)pvVar35 + 0x78) = 1;
  System.Object::_ctor(pvVar35,(void *)0x0);
  *(int *)((int)pvVar35 + 8) = (int)((ulonglong)uVar52 >> 0x20);
  *(undefined1 *)((int)pvVar35 + 0x10) = 0;
  return;
}



// void OptionsInGameUI__InitSound (OptionsInGameUI_o* __this, const MethodInfo* method);
// RVA 0x1f7798

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::InitSound(OptionsInGameUI *__this,void *method)

{
  float *pfVar1;
  UITouchInner touch;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  undefined *puVar9;
  char cVar10;
  bool bVar11;
  System_Collections_ArrayList *pSVar12;
  UnityEngine_Transform *pUVar13;
  UnityEngine_GameObject *pUVar14;
  System_Type *pSVar15;
  UnityEngine_Component *pUVar16;
  UnityEngine_Object *pUVar17;
  AudioManager *pAVar18;
  int iVar19;
  Res2DManager *pRVar20;
  UIImage *extraout_r0;
  UISliderSwitch *pUVar21;
  UIImage *extraout_r0_00;
  undefined4 extraout_r0_01;
  UIScroller *pUVar22;
  OptionsInGameUI *__this_00;
  undefined4 uVar23;
  void *pvVar24;
  UIStateManager *pUVar25;
  UIManager *__this_01;
  int iVar26;
  UIImage *pUVar27;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar28;
  System_RuntimeTypeHandle SVar29;
  undefined4 uVar30;
  UnityEngine_Object *extraout_r1_03;
  UIImage *extraout_r1_04;
  System_String *pSVar31;
  UnityEngine_Object *extraout_r1_05;
  int iVar32;
  UIImage *extraout_r1_06;
  UIImage *pUVar33;
  UIImage *extraout_r1_07;
  UIImage *extraout_r1_08;
  UIImage *extraout_r1_09;
  void *pvVar34;
  code *pcVar35;
  uint extraout_r2;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  float extraout_r3_02;
  undefined8 *puVar36;
  int iVar37;
  UISliderSwitch *unaff_r5;
  uint uVar38;
  UIImage *unaff_r6;
  UIImage *pUVar39;
  UIImage *method_00;
  UIImage *method_01;
  UIImage *method_02;
  UIImage **ppUVar40;
  UIImage **ppUVar41;
  UIImage **ppUVar42;
  UIImage *pUVar43;
  UIImage *pUVar44;
  undefined1 uVar45;
  float x;
  UnityEngine_Rect UVar46;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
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
  undefined8 uVar50;
  UnityEngine_Rect rct;
  UnityEngine_GameObject *pUStackY_210;
  undefined4 *puStackY_20c;
  undefined4 *puStackY_208;
  undefined4 *puStackY_204;
  undefined4 uStackY_200;
  undefined4 *puStackY_1fc;
  undefined4 uStackY_1f8;
  undefined4 *puStackY_1f4;
  undefined4 uStackY_1f0;
  undefined4 *puStackY_1ec;
  undefined4 uStackY_1e8;
  undefined4 *puStackY_1e4;
  bool bStackY_1e0;
  System_Collections_ArrayList *pSStackY_1dc;
  int iStackY_1d8;
  undefined1 auStackY_1d4 [4];
  UISliderSwitch *pUStackY_1d0;
  undefined *puStackY_1bc;
  undefined *puStackY_1b8;
  UIImage *pUStackY_1b4;
  undefined *puStackY_1b0;
  undefined1 *puStackY_1ac;
  undefined8 uStackY_1a0;
  undefined8 uStackY_198;
  undefined1 auStack_15e [2];
  UIImage *pUStack_15c;
  UIImage *pUStack_158;
  UIImage *pUStack_154;
  UISliderSwitch *pUStack_150;
  UIImage *pUStack_14c;
  UIImage *pUStack_148;
  undefined4 uStack_144;
  undefined1 *puStack_f8;
  void *pvStack_f4;
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [20];
  void *pvStack_9c;
  void *pvStack_98;
  float fStack_94;
  undefined1 auStack_90 [32];
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  
  pvStack_6c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_68 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_64 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = (UIImage *)&pvStack_50;
  method_02 = (UIImage *)&pvStack_60;
  method_01 = (UIImage *)&pvStack_70;
  auStack_90._16_8_ = ZEXT48(pvStack_6c) << 0x20;
  auStack_90._28_4_ = fStack_64;
  auStack_90._24_4_ = pvStack_68;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_5c = pvStack_6c;
  pvStack_58 = pvStack_68;
  fStack_54 = fStack_64;
  pvStack_4c = pvStack_6c;
  pvStack_48 = pvStack_68;
  fStack_44 = fStack_64;
  pRVar20 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar20 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar20->vUI;
  }
  if (pRVar20 != (Res2DManager *)0x0 && unaff_r5 != (UISliderSwitch *)0x0) {
    if ((Frame *)unaff_r5->m_Id < (Frame *)0xa) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->sound != (UISliderSwitch *)0x0) {
      unaff_r5 = (UISliderSwitch *)unaff_r5->m_Controls;
      unaff_r6 = (UIImage *)0x0;
      UISliderSwitch::SetBackground(__this->sound,(UnitUI *)unaff_r5,0,0x24,(void *)0x0);
      if (__this->sound != (UISliderSwitch *)0x0) {
        UISliderSwitch::SetSlider(__this->sound,(UnitUI *)unaff_r5,0,0x23,(void *)0x0);
        unaff_r5 = __this->sound;
        pUVar33 = extraout_r1_06;
        if (unaff_r5 != (UISliderSwitch *)0x0) {
          pUVar33 = unaff_r5->backgroundImg;
        }
        if (unaff_r5 != (UISliderSwitch *)0x0 && pUVar33 != (UIImage *)0x0) {
          unaff_r6 = (UIImage *)auStack_90;
          UVar46 = UIImage::get_Rect(unaff_r6,pUVar33);
          pvStack_50 = (void *)auStack_90._0_4_;
          pvStack_4c = (void *)auStack_90._4_4_;
          pvStack_48 = (void *)auStack_90._8_4_;
          fStack_44 = (float)auStack_90._12_4_;
          UnityEngine.Rect::get_x(UVar46,method_00);
          pUVar21 = __this->sound;
          pUVar33 = extraout_r1_07;
          if (pUVar21 != (UISliderSwitch *)0x0) {
            pUVar33 = pUVar21->backgroundImg;
          }
          method_00 = extraout_r0;
          if (pUVar21 != (UISliderSwitch *)0x0 && pUVar33 != (UIImage *)0x0) {
            unaff_r6 = (UIImage *)(auStack_b0 + 0x10);
            UVar46 = UIImage::get_Rect(unaff_r6,pUVar33);
            pvStack_60 = (void *)auStack_b0._16_4_;
            pvStack_5c = pvStack_9c;
            pvStack_58 = pvStack_98;
            fStack_54 = fStack_94;
            UnityEngine.Rect::get_y(UVar46,method_02);
            pUVar21 = __this->sound;
            pUVar33 = extraout_r1_08;
            if (pUVar21 != (UISliderSwitch *)0x0) {
              pUVar33 = pUVar21->backgroundImg;
            }
            method_02 = extraout_r0_00;
            if (pUVar21 != (UISliderSwitch *)0x0 && pUVar33 != (UIImage *)0x0) {
              unaff_r6 = (UIImage *)auStack_b0;
              UVar46 = UIImage::get_Rect(unaff_r6,pUVar33);
              pvStack_70 = (void *)auStack_b0._0_4_;
              pvStack_6c = (void *)auStack_b0._4_4_;
              pvStack_68 = (void *)auStack_b0._8_4_;
              fStack_64 = (float)auStack_b0._12_4_;
              UnityEngine.Rect::get_width(UVar46,method_01);
              pUVar21 = __this->sound;
              pUVar33 = (UIImage *)0x0;
              if (pUVar21 != (UISliderSwitch *)0x0) {
                pUVar33 = pUVar21->backgroundImg;
              }
              if (pUVar21 != (UISliderSwitch *)0x0 && pUVar33 != (UIImage *)0x0) {
                unaff_r6 = (UIImage *)(auStack_d0 + 0x10);
                unaff_d10 = CONCAT44(extraout_r0_01,extraout_r0_01);
                method_00 = (UIImage *)0x0;
                UVar46 = UIImage::get_Rect(unaff_r6,pUVar33);
                unaff_d9 = FloatVectorAdd(unaff_d10,0xc0000000c0000000,2);
                unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
                auStack_90._16_8_ = auStack_d0._16_8_;
                auStack_90._24_8_ = auStack_d0._24_8_;
                x = UnityEngine.Rect::get_height(UVar46,auStack_90 + 0x10);
                UISliderSwitch::SetClipRect
                          (unaff_r5,x,extraout_var._0_4_,extraout_var._4_4_,extraout_var._8_4_,
                           (void *)unaff_d8);
                unaff_r5 = __this->sound;
                pUVar33 = extraout_r1_09;
                if (unaff_r5 != (UISliderSwitch *)0x0) {
                  pUVar33 = unaff_r5->backgroundImg;
                }
                if (unaff_r5 != (UISliderSwitch *)0x0 && pUVar33 != (UIImage *)0x0) {
                  unaff_r6 = (UIImage *)0x0;
                  UVar46 = UIImage::get_Rect((UIImage *)auStack_d0,pUVar33);
                  rct.m_XMin = UVar46.m_Height;
                  rct.m_YMin = (float)extraout_s4;
                  rct.m_Height = (float)extraout_s6;
                  rct.m_Width = (float)extraout_s5;
                  UISliderSwitch::SetScroller
                            (unaff_r5,UVar46.m_XMin,UVar46.m_YMin,UVar46.m_Width,rct,(void *)0x0);
                  pUVar21 = __this->sound;
                  pUVar22 = (UIScroller *)0x0;
                  if (pUVar21 != (UISliderSwitch *)0x0) {
                    pUVar22 = pUVar21->m_scroller;
                  }
                  if (pUVar21 != (UISliderSwitch *)0x0 && pUVar22 != (UIScroller *)0x0) {
                    UIScroller::set_DeltaTime(pUVar22,UVar46.m_XMin,(void *)0x3c83126f);
                    if (__this->userState != (UserState *)0x0) {
                      bVar11 = UserState::GetPlaySound(__this->userState,(void *)0x0);
                      __this->bPlaySound = bVar11;
                      if (__this->sound != (UISliderSwitch *)0x0) {
                        UISliderSwitch::SetSelection(__this->sound,bVar11 ^ 1,(void *)0x0);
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
  __this_00 = (OptionsInGameUI *)func_0x00e899f0();
  pvStack_f4 = (void *)0x1fb977;
  pUVar33 = (UIImage *)0x141e4e0;
  puStack_f8 = auStack_90 + 0x88;
  if (cRam0141e4e0 == '\0') {
    uVar23 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar23;
    cRam0141e4e0 = '\x01';
  }
  if (__this_00->state != 2) {
    if (__this_00->state == 0) {
      __this_00->state = 2;
      Create(__this_00,(void *)0x2);
    }
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar24 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar24 != (void *)0x0) {
    method_02 = (UIImage *)((int)pvVar24 + 0x2c);
    method_00 = (UIImage *)0x0;
    do {
      if ((int)*(UIImage **)((int)pvVar24 + 0xc) <= (int)method_00) {
        return;
      }
      if (*(UIImage **)((int)pvVar24 + 0xc) <= method_00) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this_00->stateMgr == (UIStateManager *)0x0) break;
      uVar2 = method_02[-0xffffffff00000001].m_Visible;
      uVar3 = method_02[-0xffffffff00000001].m_Enable;
      uVar4 = method_02[-0xffffffff00000001].m_Clip;
      uVar5 = method_02[-0xffffffff00000001].field_0x23;
      uVar6 = method_02[-0xffffffff00000001].m_ClipRect.m_XMin;
      uVar7 = method_02[-0xffffffff00000001].m_ClipRect.m_YMin;
      touch.position.y = (float)uVar7;
      touch.position.x = (float)uVar6;
      touch.fingerId._3_1_ = uVar5;
      touch.fingerId._2_1_ = uVar4;
      touch.fingerId._1_1_ = uVar3;
      touch.fingerId._0_1_ = uVar2;
      pfVar1 = &method_02[-1].m_ClipRect.m_Width;
      method_01 = (UIImage *)*pfVar1;
      unaff_r6 = (UIImage *)method_02[-1].m_TouchFingerId;
      unaff_r5 = method_02[-1].m_SpriteSet;
      pUVar33 = (UIImage *)method_02[-1].m_ClipRect.m_Height;
      auVar47 = *(undefined1 (*) [16])pfVar1;
      pvVar34 = method_02->klass;
      bVar11 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)__this_00->stateMgr->m_UIManager,
                          (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar11) {
        pUVar25 = __this_00->stateMgr;
        __this_01 = (UIManager *)0x0;
        if (pUVar25 != (UIStateManager *)0x0) {
          __this_01 = pUVar25->m_UIManager;
        }
        if (pUVar25 == (UIStateManager *)0x0 || __this_01 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar34;
        touch._12_16_ = auVar47;
        UIManager::HandleInput(__this_01,touch,(void *)0x0);
      }
      method_02 = (UIImage *)&method_02->m_Visible;
      method_00 = (UIImage *)((int)&method_00->klass + 1);
    } while( true );
  }
  uVar50 = func_0x00e899f0();
  iVar37 = (int)((ulonglong)uVar50 >> 0x20);
  iVar26 = (int)uVar50;
  uStack_144 = HandleEvent + 1;
  auVar47._8_8_ = extraout_var_00._4_8_;
  auVar47._4_4_ = extraout_r3_02;
  auVar47._0_4_ = extraout_r3_02;
  pUStack_154 = pUVar33;
  pUStack_150 = unaff_r5;
  pUStack_14c = unaff_r6;
  pUStack_148 = (UIImage *)&puStack_f8;
  if (iVar37 == *(int *)(iVar26 + 0x40)) {
    *(bool *)(iVar26 + 0x45) = extraout_r3_02 == 0.0;
    pUVar43 = *(UIImage **)(iVar26 + 0xc);
    if (pUVar43 != (UIImage *)0x0) {
      uStack_144 = HandleEvent + 1;
      pUVar39 = (UIImage *)&pUStack_148;
      ppUVar40 = &pUStack_14c;
      *(bool *)((int)&pUVar43[1].m_ClipRect.m_YMin + 1) = extraout_r3_02 == 0.0;
      pUStack_14c = pUVar33;
      pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      bVar11 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pAVar18,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (!bVar11) {
        return;
      }
      pUVar33 = (UIImage *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pUVar33 == (UIImage *)0x0) {
        pUVar44 = (UIImage *)0x167c13;
        pUVar27 = (UIImage *)func_0x00e899f0();
        uVar45 = extraout_r1_00;
code_r0x00167c14:
        ppUVar40[-1] = pUVar44;
        pUVar44 = (UIImage *)(ppUVar40 + -2);
        pUVar44->klass = pUVar39;
        ppUVar40[-3] = pUVar43;
        *(undefined1 *)&pUVar27[1].m_ClipRect.m_YMin = uVar45;
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar11 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar18,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar11) {
          return;
        }
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar18 != (AudioManager *)0x0) {
          uVar45 = *(char *)&pUVar27[1].m_ClipRect.m_YMin == '\0';
          pUVar33 = ppUVar40[-3];
          pUVar27 = pUVar44->klass;
          pUVar43 = ppUVar40[-1];
          goto AudioManager_SetMusicMute;
        }
        uVar50 = func_0x00e899f0();
        pUVar33 = (UIImage *)((ulonglong)uVar50 >> 0x20);
        ppUVar40[-4] = (UIImage *)0x167c5f;
        pUVar43 = (UIImage *)(ppUVar40 + -5);
        pUVar43->klass = pUVar44;
        ppUVar42 = ppUVar40 + -6;
        *ppUVar42 = pUVar27;
        *(UIImage **)((int)uVar50 + 0x6c) = pUVar33;
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar11 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar18,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar11) {
          return;
        }
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        uVar50 = CONCAT44(pUVar33,pAVar18);
        if (pAVar18 != (AudioManager *)0x0) {
          pUVar33 = *ppUVar42;
          pUVar27 = pUVar43->klass;
          pUVar43 = ppUVar40[-4];
          ppUVar41 = ppUVar40 + -3;
          goto AudioManager_SetSoundVolume;
        }
        uVar50 = func_0x00e899f0();
        pUVar27 = (UIImage *)((ulonglong)uVar50 >> 0x20);
        ppUVar40[-7] = (UIImage *)0x167c9f;
        pUVar39 = (UIImage *)(ppUVar40 + -8);
        pUVar39->klass = pUVar43;
        ppUVar40[-9] = pUVar33;
        *(UIImage **)((int)uVar50 + 0x68) = pUVar27;
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar11 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pAVar18,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar11) {
          return;
        }
        pAVar18 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar18 == (AudioManager *)0x0) {
          uVar50 = func_0x00e899f0();
          iVar37 = (int)((ulonglong)uVar50 >> 0x20);
          iVar26 = (int)uVar50;
          ppUVar40[-10] = (UIImage *)0x167cdf;
          ppUVar40[-0xb] = pUVar39;
          ppUVar40[-0xc] = unaff_r6;
          ppUVar40[-0xd] = (UIImage *)unaff_r5;
          ppUVar40[-0xe] = pUVar27;
          ppUVar40[-0xf] = method_02;
          ppUVar40[-0x10] = method_01;
          ppUVar40[-0x11] = method_00;
          puVar36 = (undefined8 *)((uint)(ppUVar40 + -0x21) & 0xfffffff0);
          *puVar36 = unaff_d8;
          puVar36[1] = unaff_d9;
          puVar36[2] = unaff_d10;
          puVar36[3] = unaff_d11;
          puVar36[4] = unaff_d12;
          puVar36[5] = unaff_d13;
          puVar36[6] = unaff_d14;
          puVar36[7] = unaff_d15;
          cVar10 = cRam0141da00;
          *(undefined **)((int)puVar36 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar36 + -3) = &UNK_0125a59c;
          *(UIImage ***)((int)puVar36 - 0x14) = ppUVar40 + -0xb;
          *(undefined8 **)((int)puVar36 - 0xc) = puVar36 + -10;
          *(undefined **)(puVar36 + -2) = &UNK_00167e1d;
          __Unwind_SjLj_Register((int)puVar36 - 0x34);
          if (cVar10 == '\0') {
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            uVar23 = func_0x00e8e7f8(0xd6);
            *(undefined4 *)PTR_DAT_0127cb44 = uVar23;
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            uVar23 = func_0x00e8f1d0(0x3a4);
            *(undefined4 *)PTR_DAT_0127e69c = uVar23;
            cRam0141da00 = '\x01';
          }
          *(undefined4 *)(puVar36 + -7) = *(undefined4 *)(iVar26 + 0xa8);
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar36 + -7),(void *)0x0);
          iVar19 = *(int *)PTR_DAT_0127cb44;
          if ((*(byte *)(iVar19 + 0xad) & 1) == 0) {
            *(int *)((int)puVar36 - 0x3c) = iVar26;
          }
          else {
            iVar32 = *(int *)(iVar19 + 0x60);
            *(undefined **)(puVar36 + -8) = PTR_DAT_0127cb44;
            *(int *)((int)puVar36 - 0x3c) = iVar26;
            if (iVar32 == 0) {
              *(int *)((int)puVar36 - 0x44) = iVar37;
              *(undefined4 *)(puVar36 + -6) = 1;
              func_0x00e97f1c();
              iVar37 = *(int *)((int)puVar36 - 0x44);
              iVar19 = **(int **)(puVar36 + -8);
            }
          }
          iVar26 = *(int *)(*(int *)(iVar19 + 0x50) + 0x80);
          *(undefined4 *)(puVar36 + -6) = 2;
          iVar26 = UnityEngine.Mathf::Min((void *)0x0,iVar26,iVar37,(void *)0x0);
          pSVar28 = *(System_String **)PTR_DAT_0127e69c;
          *(undefined4 *)(puVar36 + -6) = 3;
          pSVar28 = AntiCracking::CryptBufferStr((void *)0x0,iVar26,pSVar28,(void *)0x0);
          *(System_String **)(*(int *)((int)puVar36 - 0x3c) + 0x38) = pSVar28;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar36 + -7),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar36 - 0x34);
          return;
        }
        pUVar44 = ppUVar40[-9];
        pUVar33 = pUVar39->klass;
        pUVar43 = ppUVar40[-7];
      }
      else {
        bStackY_1e0 = *(char *)((int)&pUVar43[1].m_ClipRect.m_YMin + 1) == '\0';
        pUStack_154 = pUStack_14c;
        puStackY_1ac = (undefined1 *)&pUStackY_210;
        ppUVar40 = (UIImage **)&pUStackY_210;
        pUVar27 = (UIImage *)(uint)bRam0141c444;
        puStackY_1bc = PTR____gxx_personality_sj0_0127c070;
        puStackY_1b8 = &UNK_01257d78;
        puStackY_1b0 = &UNK_00066e55;
        pUStackY_1b4 = pUVar39;
        uStackY_1a0 = unaff_d8;
        uStackY_198 = unaff_d9;
        pUStack_15c = method_01;
        pUStack_158 = method_02;
        pUStack_150 = unaff_r5;
        pUStack_14c = unaff_r6;
        func_0x00e0bfbc(auStackY_1d4);
        unaff_r6 = pUVar27;
        if (pUVar27 == (UIImage *)0x0) {
          unaff_r6 = (UIImage *)0xffffffff;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar23;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar23;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar23;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar23;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar23;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar23;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar23;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar23;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          uVar23 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar23;
          bRam0141c444 = 1;
        }
        unaff_r5 = (UISliderSwitch *)0xffffffff;
        *(bool *)&(pUVar33->m_Rect).m_XMin = bStackY_1e0;
        pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
        pSStackY_1dc = (System_Collections_ArrayList *)
                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
        pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
        System.Collections.ArrayList::_ctor(pSStackY_1dc,(void *)0x0);
        pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
        pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar33,(void *)0x0)
        ;
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          func_0x00e97d5c(&uStackY_1e8,4);
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          iStackY_1d8 = (*(code *)*puStackY_1e4)(uStackY_1e8);
          if (iStackY_1d8 == 0) {
            pUStackY_1d0 = (UISliderSwitch *)0xc;
            uVar50 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UIImage *)0xd;
            uVar50 = CONCAT44(PTR_DAT_0127c754,&uStackY_1f0);
            puStackY_204 = (undefined4 *)PTR_DAT_0127c754;
            puStackY_208 = (undefined4 *)PTR_DAT_0127ccbc;
            puStackY_20c = (undefined4 *)PTR_DAT_0127cf5c;
          }
          while( true ) {
            pUStackY_1d0 = (UISliderSwitch *)unaff_r6;
            func_0x00e97d9c((int)uVar50,1,*(undefined4 *)((ulonglong)uVar50 >> 0x20),iStackY_1d8);
            pUStackY_1d0 = (UISliderSwitch *)0xe;
            iVar26 = (*(code *)*puStackY_1ec)(uStackY_1f0);
            pUVar33 = (UIImage *)PTR_DAT_0127c314;
            if (iVar26 == 0) break;
            pUStackY_1d0 = (UISliderSwitch *)0x1;
            func_0x00e97d9c(&uStackY_200,0,*puStackY_204,iStackY_1d8);
            pUStackY_1d0 = (UISliderSwitch *)0x2;
            uVar23 = (*(code *)*puStackY_1fc)(uStackY_200);
            pUStackY_1d0 = (UISliderSwitch *)0x3;
            pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar23,*puStackY_208);
            if (pUVar17 == (UnityEngine_Object *)0x0) {
              pUStackY_1d0 = (UISliderSwitch *)0x4;
              func_0x00e899f0();
              pUVar17 = extraout_r1_01;
            }
            pUStackY_1d0 = (UISliderSwitch *)0x5;
            pUStackY_210 = (UnityEngine_GameObject *)pUVar17;
            pSVar28 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
            if (pSVar28 == (System_String *)0x0) {
              pUStackY_1d0 = (UISliderSwitch *)0x6;
              pSVar28 = (System_String *)func_0x00e899f0();
            }
            pUStackY_1d0 = (UISliderSwitch *)0x7;
            bVar11 = System.String::StartsWith(pSVar28,(System_String *)*puStackY_20c,(void *)0x0);
            uVar50 = CONCAT44(puStackY_204,&uStackY_1f0);
            unaff_r6 = (UIImage *)0xd;
            if (bVar11) {
              pUStackY_1d0 = (UISliderSwitch *)0x8;
              pUStackY_210 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUStackY_210,(void *)0x0);
              if (pSStackY_1dc == (System_Collections_ArrayList *)0x0) {
                pUStackY_1d0 = (UISliderSwitch *)0x9;
                func_0x00e899f0();
              }
              pUStackY_1d0 = (UISliderSwitch *)0xa;
              func_0x00e97d5c(&uStackY_1f8,0x1e,pSStackY_1dc);
              pUStackY_1d0 = (UISliderSwitch *)0xb;
              (*(code *)*puStackY_1f4)(uStackY_1f8,pUStackY_210);
              unaff_r6 = (UIImage *)0xd;
              uVar50 = CONCAT44(puStackY_204,&uStackY_1f0);
            }
          }
          method_00 = (UIImage *)0x0;
          unaff_r5 = (UISliderSwitch *)0x71;
          unaff_r6 = (UIImage *)0xffffffff;
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          iVar26 = func_0x00e91ac4(iStackY_1d8,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar26 != 0) {
            pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
            func_0x00e97d9c(&uStackY_1e8,0,pUVar33->klass);
            pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
            (*(code *)*puStackY_1e4)(uStackY_1e8);
          }
          if (pSStackY_1dc != (System_Collections_ArrayList *)0x0) {
            pUVar33 = (UIImage *)0xffffffff;
            pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
            func_0x00e97d5c(&uStackY_1e8,0x17,pSStackY_1dc);
            pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
            puStackY_204 = (undefined4 *)(*(code *)*puStackY_1e4)(uStackY_1e8);
            method_01 = (UIImage *)PTR_DAT_0127c9a8;
            method_02 = (UIImage *)PTR_DAT_0127c9a4;
            method_00 = (UIImage *)PTR_DAT_0127c388;
            if (0 < (int)puStackY_204) {
              unaff_r5 = (UISliderSwitch *)0x0;
              puStackY_208 = (undefined4 *)PTR_DAT_0127c750;
              do {
                pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
                func_0x00e97d5c(&uStackY_1e8,0x15,pSStackY_1dc);
                pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
                uVar23 = (*(code *)*puStackY_1e4)(uStackY_1e8,unaff_r5);
                pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
                unaff_r6 = (UIImage *)func_0x00065ed8(uVar23,*puStackY_208);
                if (((*(byte *)(*(int *)method_00 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_00 + 0x60) == 0)) {
                  pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
                  func_0x00e97f1c();
                }
                pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
                pSVar15 = System.Type::GetTypeFromHandle
                                    ((void *)0x0,(System_RuntimeTypeHandle)method_02->klass,
                                     (void *)0x0);
                if (unaff_r6 == (UIImage *)0x0) goto LAB_00066fce;
                pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
                pUVar16 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar15,(void *)0x0);
                if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                    (pUVar16->klass != method_01->klass)) ||
                   (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
                UnityEngine.AudioSource::set_mute
                          ((UnityEngine_AudioSource *)pUVar16,bStackY_1e0,(void *)0x0);
                unaff_r5 = (UISliderSwitch *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < (int)puStackY_204);
            }
            func_0x00e0bfa4(auStackY_1d4);
            return;
          }
LAB_00066fce:
          pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
          func_0x00e899f0();
        }
        pUStackY_1d0 = unaff_r5;
        func_0x00e899f0();
        pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
        func_0x00047c54(method_00);
        pUStackY_1d0 = (UISliderSwitch *)0xffffffff;
        pUVar43 = (UIImage *)0x66ff5;
        func_0x00e0bfa0();
        pAVar18 = (AudioManager *)((int)unaff_r5 >> 5);
        pUVar27 = (UIImage *)(extraout_r3 << 4);
        uVar45 = extraout_r1;
AudioManager_SetMusicMute:
        *(UIImage **)((int)ppUVar40 + -4) = pUVar43;
        *(UIImage **)((int)ppUVar40 + -8) = pUVar27;
        *(UIImage **)((int)ppUVar40 + -0xc) = unaff_r6;
        *(UISliderSwitch **)((int)ppUVar40 + -0x10) = unaff_r5;
        *(UIImage **)((int)ppUVar40 + -0x14) = pUVar33;
        *(UIImage **)((int)ppUVar40 + -0x18) = method_02;
        *(UIImage **)((int)ppUVar40 + -0x1c) = method_01;
        *(UIImage **)((int)ppUVar40 + -0x20) = method_00;
        puVar36 = (undefined8 *)((uint)((int)ppUVar40 + -0x60) & 0xfffffff0);
        *puVar36 = unaff_d8;
        puVar36[1] = unaff_d9;
        puVar36[2] = unaff_d10;
        puVar36[3] = unaff_d11;
        puVar36[4] = unaff_d12;
        puVar36[5] = unaff_d13;
        puVar36[6] = unaff_d14;
        puVar36[7] = unaff_d15;
        ppUVar41 = (UIImage **)(puVar36 + -0xe);
        *(undefined1 *)(puVar36 + -8) = uVar45;
        unaff_r6 = (UIImage *)(uint)bRam0141c448;
        *(undefined **)((int)puVar36 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar36 + -3) = &UNK_01257da0;
        *(undefined1 **)((int)puVar36 - 0x14) = (undefined1 *)((int)ppUVar40 + -8);
        *(undefined8 **)((int)puVar36 - 0xc) = puVar36 + -0xe;
        *(undefined **)(puVar36 + -2) = &UNK_000672a9;
        func_0x00e0bfbc((int)puVar36 - 0x34);
        if (unaff_r6 == (UIImage *)0x0) {
          unaff_r6 = (UIImage *)0xffffffff;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8f1d0(0x126);
          *(undefined4 *)PTR_DAT_0127cf58 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8f1d0(0x128);
          *(undefined4 *)PTR_DAT_0127cf60 = uVar23;
          bRam0141c448 = 1;
        }
        unaff_r5 = (UISliderSwitch *)0xffffffff;
        pAVar18->bMuteMusic = *(bool *)(puVar36 + -8);
        uVar23 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e919f4(uVar23);
        *(undefined4 *)((int)puVar36 - 0x3c) = uVar23;
        pSVar12 = *(System_Collections_ArrayList **)((int)puVar36 - 0x3c);
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar18,(void *)0x0)
        ;
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar36 + -9,4);
          pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -9));
          *(undefined4 *)(puVar36 + -7) = uVar23;
          if (*(int *)(puVar36 + -7) == 0) {
            *(undefined4 *)(puVar36 + -6) = 0xc;
            uVar50 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UIImage *)0xd;
            uVar50 = CONCAT44(PTR_DAT_0127c754,puVar36 + -10);
            *(undefined **)((int)puVar36 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar36 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar36 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar23 = *(undefined4 *)((ulonglong)uVar50 >> 0x20);
            *(UIImage **)(puVar36 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar50,1,uVar23,*(undefined4 *)(puVar36 + -7));
            pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x4c);
            *(undefined4 *)(puVar36 + -6) = 0xe;
            iVar26 = (*pcVar35)(*(undefined4 *)(puVar36 + -10));
            puVar8 = PTR_DAT_0127c314;
            if (iVar26 == 0) break;
            uVar23 = **(undefined4 **)((int)puVar36 - 100);
            *(undefined4 *)(puVar36 + -6) = 1;
            func_0x00e97d9c(puVar36 + -0xc,0,uVar23,*(undefined4 *)(puVar36 + -7));
            pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x5c);
            *(undefined4 *)(puVar36 + -6) = 2;
            uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -0xc));
            uVar30 = **(undefined4 **)(puVar36 + -0xd);
            *(undefined4 *)(puVar36 + -6) = 3;
            pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar23,uVar30);
            if (pUVar17 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar36 + -6) = 4;
              func_0x00e899f0();
              pUVar17 = extraout_r1_02;
            }
            *(undefined4 *)(puVar36 + -6) = 5;
            *(UnityEngine_Object **)(puVar36 + -0xe) = pUVar17;
            pSVar28 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
            if (pSVar28 == (System_String *)0x0) {
              *(undefined4 *)(puVar36 + -6) = 6;
              pSVar28 = (System_String *)func_0x00e899f0();
            }
            pSVar31 = (System_String *)**(undefined4 **)((int)puVar36 - 0x6c);
            *(undefined4 *)(puVar36 + -6) = 7;
            bVar11 = System.String::StartsWith(pSVar28,pSVar31,(void *)0x0);
            uVar50 = CONCAT44(*(undefined4 *)((int)puVar36 - 100),puVar36 + -10);
            unaff_r6 = (UIImage *)0xd;
            if (bVar11) {
              *(undefined4 *)(puVar36 + -6) = 8;
              pUVar14 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar36 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar36 + -0xe) = pUVar14;
              if (*(int *)((int)puVar36 - 0x3c) == 0) {
                *(undefined4 *)(puVar36 + -6) = 9;
                func_0x00e899f0();
              }
              uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
              *(undefined4 *)(puVar36 + -6) = 10;
              func_0x00e97d5c(puVar36 + -0xb,0x1e,uVar23);
              pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x54);
              *(undefined4 *)(puVar36 + -6) = 0xb;
              (*pcVar35)(*(undefined4 *)(puVar36 + -0xb),*(undefined4 *)(puVar36 + -0xe));
              unaff_r6 = (UIImage *)0xd;
              uVar50 = CONCAT44(*(undefined4 *)((int)puVar36 - 100),puVar36 + -10);
            }
          }
          method_00 = (UIImage *)0x0;
          unaff_r6 = (UIImage *)0xffffffff;
          uVar23 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar36 + -7),uVar23);
          if (iVar26 != 0) {
            uVar23 = *(undefined4 *)puVar8;
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar36 + -9,0,uVar23);
            pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            (*pcVar35)(*(undefined4 *)(puVar36 + -9));
          }
          pSVar28 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          pUVar14 = UnityEngine.GameObject::Find((void *)0x0,pSVar28,(void *)0x0);
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          bVar11 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (bVar11) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            unaff_r5 = (UISliderSwitch *)0xffffffff;
            SVar29.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar29,(void *)0x0);
            if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            pUVar16 = UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
            if (((pUVar16 != (UnityEngine_Component *)0x0) &&
                (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar16 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar16,*(bool *)(puVar36 + -8),(void *)0x0);
              goto LAB_000673d8;
            }
          }
          else {
LAB_000673d8:
            unaff_r5 = (UISliderSwitch *)0xffffffff;
            if (*(int *)((int)puVar36 - 0x3c) != 0) {
              uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar36 + -9,0x17,uVar23);
              pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              iVar26 = (*pcVar35)(*(undefined4 *)(puVar36 + -9));
              *(int *)((int)puVar36 - 100) = iVar26;
              if (0 < iVar26) {
                unaff_r5 = (UISliderSwitch *)0x0;
                *(undefined **)(puVar36 + -0xd) = PTR_DAT_0127c750;
                method_01 = (UIImage *)PTR_DAT_0127c9a8;
                method_02 = (UIImage *)PTR_DAT_0127c9a4;
                method_00 = (UIImage *)PTR_DAT_0127c388;
                do {
                  uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
                  *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar36 + -9,0x15,uVar23);
                  pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
                  *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                  uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -9),unaff_r5);
                  uVar30 = **(undefined4 **)(puVar36 + -0xd);
                  *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                  unaff_r6 = (UIImage *)func_0x00065ed8(uVar23,uVar30);
                  if (((*(byte *)(*(int *)method_00 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)method_00 + 0x60) == 0)) {
                    *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar29.value = method_02->klass;
                  *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                  pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar29,(void *)0x0);
                  if (unaff_r6 == (UIImage *)0x0) goto LAB_000674d8;
                  *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                  pUVar16 = UnityEngine.GameObject::GetComponent
                                      ((UnityEngine_GameObject *)unaff_r6,pSVar15,(void *)0x0);
                  if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                      (pUVar16->klass != method_01->klass)) ||
                     (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                  *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar16,*(bool *)(puVar36 + -8),(void *)0x0)
                  ;
                  unaff_r5 = (UISliderSwitch *)((int)&unaff_r5->klass + 1);
                } while ((int)unaff_r5 < *(int *)((int)puVar36 - 100));
              }
              func_0x00e0bfa4((int)puVar36 - 0x34);
              return;
            }
          }
LAB_000674d8:
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
LAB_000674e2:
        *(UISliderSwitch **)(puVar36 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        func_0x00047c54(method_00);
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        pUVar43 = (UIImage *)0x674ff;
        uVar50 = func_0x00e0bfa0();
        pUVar33 = (UIImage *)(extraout_r2 >> 0x15);
        pUVar27 = (UIImage *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
        pUVar44 = (UIImage *)uVar50;
        ppUVar41[-1] = pUVar43;
        ppUVar41[-2] = pUVar27;
        ppUVar41[-3] = unaff_r6;
        ppUVar41[-4] = (UIImage *)unaff_r5;
        ppUVar41[-5] = pUVar33;
        ppUVar41[-6] = method_02;
        ppUVar41[-7] = method_01;
        ppUVar41[-8] = method_00;
        puVar36 = (undefined8 *)((uint)(ppUVar41 + -0x18) & 0xfffffff0);
        *puVar36 = unaff_d8;
        puVar36[1] = unaff_d9;
        puVar36[2] = unaff_d10;
        puVar36[3] = unaff_d11;
        puVar36[4] = unaff_d12;
        puVar36[5] = unaff_d13;
        puVar36[6] = unaff_d14;
        puVar36[7] = unaff_d15;
        ppUVar42 = (UIImage **)(puVar36 + -0xe);
        *(int *)(puVar36 + -8) = (int)((ulonglong)uVar50 >> 0x20);
        unaff_r6 = (UIImage *)(uint)bRam0141c44c;
        *(undefined **)((int)puVar36 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar36 + -3) = &UNK_01257dc8;
        *(UIImage ***)((int)puVar36 - 0x14) = ppUVar41 + -2;
        *(undefined8 **)((int)puVar36 - 0xc) = puVar36 + -0xe;
        *(undefined **)(puVar36 + -2) = &UNK_00067799;
        func_0x00e0bfbc((int)puVar36 - 0x34);
        if (unaff_r6 == (UIImage *)0x0) {
          unaff_r6 = (UIImage *)0xffffffff;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar23;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar23;
          bRam0141c44c = 1;
        }
        unaff_r5 = (UISliderSwitch *)0xffffffff;
        (pUVar44->m_Rect).m_YMin = *(float *)(puVar36 + -8);
        uVar23 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e919f4(uVar23);
        *(undefined4 *)((int)puVar36 - 0x3c) = uVar23;
        pSVar12 = *(System_Collections_ArrayList **)((int)puVar36 - 0x3c);
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar44,(void *)0x0)
        ;
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar36 + -9,4);
          pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -9));
          *(undefined4 *)(puVar36 + -7) = uVar23;
          if (*(int *)(puVar36 + -7) == 0) {
            *(undefined4 *)(puVar36 + -6) = 0xc;
            uVar50 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UIImage *)0xd;
            uVar50 = CONCAT44(PTR_DAT_0127c754,puVar36 + -10);
            *(undefined **)((int)puVar36 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar36 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar36 - 0x6c) = PTR_DAT_0127cf5c;
          }
          while( true ) {
            uVar23 = *(undefined4 *)((ulonglong)uVar50 >> 0x20);
            *(UIImage **)(puVar36 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar50,1,uVar23,*(undefined4 *)(puVar36 + -7));
            pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x4c);
            *(undefined4 *)(puVar36 + -6) = 0xe;
            iVar26 = (*pcVar35)(*(undefined4 *)(puVar36 + -10));
            pUVar44 = (UIImage *)PTR_DAT_0127c314;
            if (iVar26 == 0) break;
            uVar23 = **(undefined4 **)((int)puVar36 - 100);
            *(undefined4 *)(puVar36 + -6) = 1;
            func_0x00e97d9c(puVar36 + -0xc,0,uVar23,*(undefined4 *)(puVar36 + -7));
            pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x5c);
            *(undefined4 *)(puVar36 + -6) = 2;
            uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -0xc));
            uVar30 = **(undefined4 **)(puVar36 + -0xd);
            *(undefined4 *)(puVar36 + -6) = 3;
            pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar23,uVar30);
            if (pUVar17 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar36 + -6) = 4;
              func_0x00e899f0();
              pUVar17 = extraout_r1_03;
            }
            *(undefined4 *)(puVar36 + -6) = 5;
            *(UnityEngine_Object **)(puVar36 + -0xe) = pUVar17;
            pSVar28 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
            if (pSVar28 == (System_String *)0x0) {
              *(undefined4 *)(puVar36 + -6) = 6;
              pSVar28 = (System_String *)func_0x00e899f0();
            }
            pSVar31 = (System_String *)**(undefined4 **)((int)puVar36 - 0x6c);
            *(undefined4 *)(puVar36 + -6) = 7;
            bVar11 = System.String::StartsWith(pSVar28,pSVar31,(void *)0x0);
            uVar50 = CONCAT44(*(undefined4 *)((int)puVar36 - 100),puVar36 + -10);
            unaff_r6 = (UIImage *)0xd;
            if (bVar11) {
              *(undefined4 *)(puVar36 + -6) = 8;
              pUVar14 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar36 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar36 + -0xe) = pUVar14;
              if (*(int *)((int)puVar36 - 0x3c) == 0) {
                *(undefined4 *)(puVar36 + -6) = 9;
                func_0x00e899f0();
              }
              uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
              *(undefined4 *)(puVar36 + -6) = 10;
              func_0x00e97d5c(puVar36 + -0xb,0x1e,uVar23);
              pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x54);
              *(undefined4 *)(puVar36 + -6) = 0xb;
              (*pcVar35)(*(undefined4 *)(puVar36 + -0xb),*(undefined4 *)(puVar36 + -0xe));
              unaff_r6 = (UIImage *)0xd;
              uVar50 = CONCAT44(*(undefined4 *)((int)puVar36 - 100),puVar36 + -10);
            }
          }
          method_00 = (UIImage *)0x0;
          unaff_r5 = (UISliderSwitch *)0x71;
          unaff_r6 = (UIImage *)0xffffffff;
          uVar23 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar36 + -7),uVar23);
          if (iVar26 != 0) {
            uVar23 = pUVar44->klass;
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar36 + -9,0,uVar23);
            pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            (*pcVar35)(*(undefined4 *)(puVar36 + -9));
          }
          if (*(int *)((int)puVar36 - 0x3c) != 0) {
            uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
            pUVar44 = (UIImage *)0xffffffff;
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar36 + -9,0x17,uVar23);
            pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
            *(undefined4 *)(puVar36 + -6) = 0xffffffff;
            iVar26 = (*pcVar35)(*(undefined4 *)(puVar36 + -9));
            *(int *)((int)puVar36 - 100) = iVar26;
            if (0 < iVar26) {
              unaff_r5 = (UISliderSwitch *)0x0;
              *(undefined **)(puVar36 + -0xd) = PTR_DAT_0127c750;
              method_01 = (UIImage *)PTR_DAT_0127c9a8;
              method_02 = (UIImage *)PTR_DAT_0127c9a4;
              method_00 = (UIImage *)PTR_DAT_0127c388;
              do {
                uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
                *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar36 + -9,0x15,uVar23);
                pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
                *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -9),unaff_r5);
                uVar30 = **(undefined4 **)(puVar36 + -0xd);
                *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                unaff_r6 = (UIImage *)func_0x00065ed8(uVar23,uVar30);
                if (((*(byte *)(*(int *)method_00 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)method_00 + 0x60) == 0)) {
                  *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                SVar29.value = method_02->klass;
                *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar29,(void *)0x0);
                if (unaff_r6 == (UIImage *)0x0) goto LAB_00067916;
                *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                pUVar16 = UnityEngine.GameObject::GetComponent
                                    ((UnityEngine_GameObject *)unaff_r6,pSVar15,(void *)0x0);
                if (((pUVar16 == (UnityEngine_Component *)0x0) ||
                    (pUVar16->klass != method_01->klass)) ||
                   (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)pUVar16,*(float *)(puVar36 + -8),
                           (void *)*(float *)(puVar36 + -8));
                unaff_r5 = (UISliderSwitch *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < *(int *)((int)puVar36 - 100));
            }
            func_0x00e0bfa4((int)puVar36 - 0x34);
            return;
          }
LAB_00067916:
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        *(UISliderSwitch **)(puVar36 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        func_0x00047c54(method_00);
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        pUVar43 = (UIImage *)0x6793d;
        func_0x00e0bfa0();
        pUVar33 = (UIImage *)(extraout_r3_01 << 4);
        pAVar18 = (AudioManager *)((int)extraout_r1_04 << 9);
        pUVar27 = extraout_r1_04;
      }
      ppUVar42[-1] = pUVar43;
      ppUVar42[-2] = pUVar33;
      ppUVar42[-3] = unaff_r6;
      ppUVar42[-4] = (UIImage *)unaff_r5;
      ppUVar42[-5] = pUVar44;
      ppUVar42[-6] = method_02;
      ppUVar42[-7] = method_01;
      ppUVar42[-8] = method_00;
      puVar36 = (undefined8 *)((uint)(ppUVar42 + -0x18) & 0xfffffff0);
      *puVar36 = unaff_d8;
      puVar36[1] = unaff_d9;
      puVar36[2] = unaff_d10;
      puVar36[3] = unaff_d11;
      puVar36[4] = unaff_d12;
      puVar36[5] = unaff_d13;
      puVar36[6] = unaff_d14;
      puVar36[7] = unaff_d15;
      *(UIImage **)(puVar36 + -8) = pUVar27;
      uVar38 = (uint)bRam0141c450;
      *(undefined **)((int)puVar36 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
      *(undefined **)(puVar36 + -3) = &UNK_01257df0;
      *(UIImage ***)((int)puVar36 - 0x14) = ppUVar42 + -2;
      *(undefined8 **)((int)puVar36 - 0xc) = puVar36 + -0xe;
      *(undefined **)(puVar36 + -2) = &UNK_00067bed;
      func_0x00e0bfbc((int)puVar36 - 0x34);
      if (uVar38 == 0) {
        uVar38 = 0xffffffff;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8e844(0x77);
        *(undefined4 *)PTR_DAT_0127c9a4 = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8e7f8(0x3c);
        *(undefined4 *)PTR_DAT_0127ccbc = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8e7f8(0x77);
        *(undefined4 *)PTR_DAT_0127c9a8 = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8f1d0(0x126);
        *(undefined4 *)PTR_DAT_0127cf58 = uVar23;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        uVar23 = func_0x00e8f1d0(0x128);
        *(undefined4 *)PTR_DAT_0127cf60 = uVar23;
        bRam0141c450 = 1;
      }
      iVar26 = -1;
      pAVar18->musicVolume = *(float *)(puVar36 + -8);
      uVar23 = *(undefined4 *)PTR_DAT_0127c98c;
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      uVar23 = func_0x00e919f4(uVar23);
      *(undefined4 *)((int)puVar36 - 0x3c) = uVar23;
      pSVar12 = *(System_Collections_ArrayList **)((int)puVar36 - 0x3c);
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      System.Collections.ArrayList::_ctor(pSVar12,(void *)0x0);
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar18,(void *)0x0);
      if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar36 + -9,4);
      pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -9));
      *(undefined4 *)(puVar36 + -7) = uVar23;
      if (*(int *)(puVar36 + -7) == 0) {
        *(undefined4 *)(puVar36 + -6) = 0xc;
        uVar50 = func_0x00e899f0();
      }
      else {
        uVar38 = 0xd;
        uVar50 = CONCAT44(PTR_DAT_0127c754,puVar36 + -10);
        *(undefined **)((int)puVar36 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar36 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar36 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar23 = *(undefined4 *)((ulonglong)uVar50 >> 0x20);
        *(uint *)(puVar36 + -6) = uVar38;
        func_0x00e97d9c((int)uVar50,1,uVar23,*(undefined4 *)(puVar36 + -7));
        pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x4c);
        *(undefined4 *)(puVar36 + -6) = 0xe;
        iVar26 = (*pcVar35)(*(undefined4 *)(puVar36 + -10));
        puVar8 = PTR_DAT_0127c314;
        if (iVar26 == 0) break;
        uVar23 = **(undefined4 **)((int)puVar36 - 100);
        *(undefined4 *)(puVar36 + -6) = 1;
        func_0x00e97d9c(puVar36 + -0xc,0,uVar23,*(undefined4 *)(puVar36 + -7));
        pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x5c);
        *(undefined4 *)(puVar36 + -6) = 2;
        uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -0xc));
        uVar30 = **(undefined4 **)(puVar36 + -0xd);
        *(undefined4 *)(puVar36 + -6) = 3;
        pUVar17 = (UnityEngine_Object *)func_0x00055ca4(uVar23,uVar30);
        if (pUVar17 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar36 + -6) = 4;
          func_0x00e899f0();
          pUVar17 = extraout_r1_05;
        }
        *(undefined4 *)(puVar36 + -6) = 5;
        *(UnityEngine_Object **)(puVar36 + -0xe) = pUVar17;
        pSVar28 = UnityEngine.Object::get_name(pUVar17,(void *)0x0);
        if (pSVar28 == (System_String *)0x0) {
          *(undefined4 *)(puVar36 + -6) = 6;
          pSVar28 = (System_String *)func_0x00e899f0();
        }
        pSVar31 = (System_String *)**(undefined4 **)((int)puVar36 - 0x6c);
        *(undefined4 *)(puVar36 + -6) = 7;
        bVar11 = System.String::StartsWith(pSVar28,pSVar31,(void *)0x0);
        uVar50 = CONCAT44(*(undefined4 *)((int)puVar36 - 100),puVar36 + -10);
        uVar38 = 0xd;
        if (bVar11) {
          *(undefined4 *)(puVar36 + -6) = 8;
          pUVar14 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar36 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar36 + -0xe) = pUVar14;
          if (*(int *)((int)puVar36 - 0x3c) == 0) {
            *(undefined4 *)(puVar36 + -6) = 9;
            func_0x00e899f0();
          }
          uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
          *(undefined4 *)(puVar36 + -6) = 10;
          func_0x00e97d5c(puVar36 + -0xb,0x1e,uVar23);
          pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x54);
          *(undefined4 *)(puVar36 + -6) = 0xb;
          (*pcVar35)(*(undefined4 *)(puVar36 + -0xb),*(undefined4 *)(puVar36 + -0xe));
          uVar38 = 0xd;
          uVar50 = CONCAT44(*(undefined4 *)((int)puVar36 - 100),puVar36 + -10);
        }
      }
      method_00 = (UIImage *)0x0;
      uVar23 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      iVar26 = func_0x00e91ac4(*(undefined4 *)(puVar36 + -7),uVar23);
      if (iVar26 != 0) {
        uVar23 = *(undefined4 *)puVar8;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar36 + -9,0,uVar23);
        pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        (*pcVar35)(*(undefined4 *)(puVar36 + -9));
      }
      pSVar28 = *(System_String **)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      pUVar14 = UnityEngine.GameObject::Find((void *)0x0,pSVar28,(void *)0x0);
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      bVar11 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                          (void *)0x0);
      if (bVar11) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        iVar26 = -1;
        SVar29.value = *(void **)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar29,(void *)0x0);
        if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
        *(undefined4 *)(puVar36 + -6) = 0xffffffff;
        pUVar16 = UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
        if (((pUVar16 != (UnityEngine_Component *)0x0) &&
            (pUVar16->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar16 != (UnityEngine_Component *)0x0)) {
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar16,*(float *)(puVar36 + -8),
                     (void *)*(float *)(puVar36 + -8));
          goto LAB_00067d20;
        }
      }
      else {
LAB_00067d20:
        iVar26 = -1;
        if (*(int *)((int)puVar36 - 0x3c) != 0) {
          uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar36 + -9,0x17,uVar23);
          pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
          *(undefined4 *)(puVar36 + -6) = 0xffffffff;
          iVar26 = (*pcVar35)(*(undefined4 *)(puVar36 + -9));
          *(int *)((int)puVar36 - 100) = iVar26;
          if (0 < iVar26) {
            iVar26 = 0;
            *(undefined **)(puVar36 + -0xd) = PTR_DAT_0127c750;
            puVar9 = PTR_DAT_0127c9a8;
            puVar8 = PTR_DAT_0127c9a4;
            method_00 = (UIImage *)PTR_DAT_0127c388;
            do {
              uVar23 = *(undefined4 *)((int)puVar36 - 0x3c);
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar36 + -9,0x15,uVar23);
              pcVar35 = (code *)**(undefined4 **)((int)puVar36 - 0x44);
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              uVar23 = (*pcVar35)(*(undefined4 *)(puVar36 + -9),iVar26);
              uVar30 = **(undefined4 **)(puVar36 + -0xd);
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              pUVar14 = (UnityEngine_GameObject *)func_0x00065ed8(uVar23,uVar30);
              if (((*(byte *)(*(int *)method_00 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)method_00 + 0x60) == 0)) {
                *(undefined4 *)(puVar36 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              SVar29.value = *(void **)puVar8;
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              pSVar15 = System.Type::GetTypeFromHandle((void *)0x0,SVar29,(void *)0x0);
              if (pUVar14 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              pUVar16 = UnityEngine.GameObject::GetComponent(pUVar14,pSVar15,(void *)0x0);
              if (((pUVar16 == (UnityEngine_Component *)0x0) || (pUVar16->klass != *(void **)puVar9)
                  ) || (pUVar16 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
              *(undefined4 *)(puVar36 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar16,*(float *)(puVar36 + -8),
                         (void *)*(float *)(puVar36 + -8));
              iVar26 = iVar26 + 1;
            } while (iVar26 < *(int *)((int)puVar36 - 100));
          }
          func_0x00e0bfa4((int)puVar36 - 0x34);
          return;
        }
      }
LAB_00067e24:
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      func_0x00e899f0();
LAB_00067e2e:
      *(int *)(puVar36 + -6) = iVar26;
      func_0x00e899f0();
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      func_0x00047c54(method_00);
      *(undefined4 *)(puVar36 + -6) = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
  }
  else if (iVar37 == *(int *)(iVar26 + 0x3c)) {
    *(bool *)(iVar26 + 0x44) = extraout_r3_02 == 0.0;
    pUVar27 = *(UIImage **)(iVar26 + 0xc);
    if (pUVar27 != (UIImage *)0x0) {
      uVar45 = extraout_r3_02 == 0.0;
      pUVar44 = (UIImage *)(HandleEvent + 1);
      ppUVar40 = (UIImage **)(auStack_15e + 0x1e);
      pUVar43 = pUVar33;
      pUVar39 = (UIImage *)&puStack_f8;
      goto code_r0x00167c14;
    }
  }
  else if (iVar37 == *(int *)(iVar26 + 0x38)) {
    if (*(UIStateManager **)(iVar26 + 8) != (UIStateManager *)0x0) {
      UIStateManager::FrGoToPhase
                (*(UIStateManager **)(iVar26 + 8),0xe,false,false,false,(void *)0x0);
      return;
    }
  }
  else {
    auVar48._4_12_ = auVar47._4_12_;
    if (iVar37 == *(int *)(iVar26 + 0x28)) {
      auVar49._0_4_ = extraout_r3_02 / 100.0;
      auVar49._4_12_ = auVar48._4_12_;
      *(float *)(iVar26 + 0x48) = auVar49._0_4_;
      if (*(UserState **)(iVar26 + 0xc) != (UserState *)0x0) {
        UserState::SetMusicVolume(*(UserState **)(iVar26 + 0xc),auVar49._0_4_,(void *)auVar49._0_4_)
        ;
        if (*(char *)(iVar26 + 0x44) != '\0') {
          return;
        }
        *(undefined1 *)(iVar26 + 0x44) = 1;
        if (*(UserState **)(iVar26 + 0xc) != (UserState *)0x0) {
          UserState::SetPlayMusic(*(UserState **)(iVar26 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar26 + 0x3c) != 0) {
            pUVar22 = *(UIScroller **)(*(int *)(iVar26 + 0x3c) + 0x3c);
            pUStack_158 = (UIImage *)0x0;
            pUStack_15c = (UIImage *)0x0;
            UnityEngine.Vector2::_ctor(auVar49._0_8_,auVar49._8_4_,auVar49._12_4_,&pUStack_15c);
            if (pUVar22 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar22,auVar49._0_8_,pUStack_15c);
              if (*(int *)(iVar26 + 0x3c) != 0) {
                pUVar22 = *(UIScroller **)(*(int *)(iVar26 + 0x3c) + 0x3c);
                if (pUVar22 != (UIScroller *)0x0) goto LAB_001fbc28;
                goto LAB_001fbc38;
              }
            }
          }
        }
      }
    }
    else {
      if (iVar37 != *(int *)(iVar26 + 0x2c)) {
        return;
      }
      auVar48._0_4_ = extraout_r3_02 / 100.0;
      *(float *)(iVar26 + 0x4c) = auVar48._0_4_;
      if (*(UserState **)(iVar26 + 0xc) != (UserState *)0x0) {
        UserState::SetSoundVolume(*(UserState **)(iVar26 + 0xc),auVar48._0_4_,(void *)auVar48._0_4_)
        ;
        if (*(char *)(iVar26 + 0x45) != '\0') {
          return;
        }
        *(undefined1 *)(iVar26 + 0x45) = 1;
        if (*(UserState **)(iVar26 + 0xc) != (UserState *)0x0) {
          UserState::SetPlaySound(*(UserState **)(iVar26 + 0xc),true,(void *)0x0);
          if (*(int *)(iVar26 + 0x40) != 0) {
            pUVar22 = *(UIScroller **)(*(int *)(iVar26 + 0x40) + 0x3c);
            pvVar24 = (void *)0x0;
            UnityEngine.Vector2::_ctor(auVar48._0_8_,auVar48._8_4_,auVar48._12_4_,auStack_15e + -6);
            if (pUVar22 != (UIScroller *)0x0) {
              UIScroller::set_Velocity(pUVar22,auVar48._0_8_,pvVar24);
              iVar26 = *(int *)(iVar26 + 0x40);
              pUVar22 = (UIScroller *)0x0;
              if (iVar26 != 0) {
                pUVar22 = *(UIScroller **)(iVar26 + 0x3c);
              }
              if (iVar26 != 0 && pUVar22 != (UIScroller *)0x0) {
LAB_001fbc28:
                UIScroller::set_Moving(pUVar22,true,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001fbc38:
  uVar50 = func_0x00e899f0();
  pvVar24 = (void *)uVar50;
  *(undefined4 *)((int)pvVar24 + 0x34) = 0x36;
  *(undefined4 *)((int)pvVar24 + 0x38) = 0x18;
  *(undefined1 *)((int)pvVar24 + 0x6c) = 1;
  *(undefined1 *)((int)pvVar24 + 0x6d) = 1;
  *(undefined4 *)((int)pvVar24 + 0x70) = 0x3f800000;
  *(undefined4 *)((int)pvVar24 + 0x74) = 0x3f800000;
  *(undefined1 *)((int)pvVar24 + 0x78) = 1;
  System.Object::_ctor(pvVar24,(void *)0x0);
  *(int *)((int)pvVar24 + 8) = (int)((ulonglong)uVar50 >> 0x20);
  *(undefined1 *)((int)pvVar24 + 0x10) = 0;
  return;
}



// bool OptionsInGameUI__Update (OptionsInGameUI_o* __this, const MethodInfo* method);
// RVA 0x1f7978

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OptionsInGameUI::Update(OptionsInGameUI *__this,void *method)

{
  UITouchInner touch;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  bool bVar7;
  undefined1 extraout_r0;
  System_Collections_ArrayList *pSVar8;
  UnityEngine_Transform *pUVar9;
  System_Type *pSVar10;
  UnityEngine_Component *pUVar11;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *pUVar12;
  AudioManager *pAVar13;
  AudioManager *__this_01;
  int iVar14;
  undefined4 uVar15;
  void *pvVar16;
  UIStateManager *pUVar17;
  UIManager *__this_02;
  uint uVar18;
  int iVar19;
  UnityEngine_GameObject *pUVar20;
  UnityEngine_GameObject *pUVar21;
  uint extraout_r0_00;
  uint extraout_r0_01;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar22;
  System_RuntimeTypeHandle SVar23;
  undefined4 uVar24;
  UnityEngine_Object *extraout_r1_03;
  UnityEngine_GameObject *extraout_r1_04;
  System_String *pSVar25;
  UnityEngine_Object *extraout_r1_05;
  int iVar26;
  void *pvVar27;
  code *pcVar28;
  uint extraout_r2;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  float extraout_r3_02;
  undefined8 *puVar29;
  int b;
  UnityEngine_GameObject *pUVar30;
  UnityEngine_GameObject *unaff_r5;
  UIScroller *pUVar31;
  uint uVar32;
  UnityEngine_GameObject *unaff_r6;
  UnityEngine_GameObject *pUVar33;
  UnityEngine_GameObject *unaff_r8;
  UnityEngine_GameObject *unaff_r10;
  UnityEngine_GameObject *unaff_r11;
  UnityEngine_GameObject **ppUVar34;
  UnityEngine_GameObject **ppUVar35;
  UnityEngine_GameObject **ppUVar36;
  UnityEngine_GameObject *pUVar37;
  undefined1 uVar38;
  float fVar39;
  UnityEngine_Vector2 __this_03;
  UnityEngine_Vector2 value;
  UnityEngine_Vector2 __this_04;
  UnityEngine_Vector2 value_00;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar40;
  UnityEngine_GameObject *pUStackY_120;
  undefined4 *puStackY_11c;
  undefined4 *puStackY_118;
  undefined4 *puStackY_114;
  undefined4 uStackY_110;
  undefined4 *puStackY_10c;
  undefined4 uStackY_108;
  undefined4 *puStackY_104;
  undefined4 uStackY_100;
  undefined4 *puStackY_fc;
  undefined4 uStackY_f8;
  undefined4 *puStackY_f4;
  bool bStackY_f0;
  System_Collections_ArrayList *pSStackY_ec;
  int iStackY_e8;
  undefined1 auStackY_e4 [4];
  UnityEngine_GameObject *pUStackY_e0;
  undefined *puStackY_cc;
  undefined *puStackY_c8;
  UnityEngine_GameObject *pUStackY_c4;
  undefined *puStackY_c0;
  undefined1 *puStackY_bc;
  undefined1 auStack_6e [2];
  UnityEngine_GameObject *pUStack_6c;
  UnityEngine_GameObject *pUStack_68;
  UnityEngine_GameObject *pUStack_64;
  UnityEngine_GameObject *pUStack_60;
  UnityEngine_GameObject *pUStack_5c;
  UnityEngine_GameObject *pUStack_58;
  undefined4 uStack_54;
  
  pUVar33 = (UnityEngine_GameObject *)(auStack_6e + 0x66);
  pUVar30 = (UnityEngine_GameObject *)0x141e4e0;
  if (cRam0141e4e0 == '\0') {
    uVar15 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar15;
    cRam0141e4e0 = '\x01';
  }
  if (__this->state != 2) {
    if (__this->state == 0) {
      __this->state = 2;
      Create(__this,(void *)0x2);
    }
    return false;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar16 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
  if (pvVar16 != (void *)0x0) {
    unaff_r11 = (UnityEngine_GameObject *)((int)pvVar16 + 0x2c);
    unaff_r8 = (UnityEngine_GameObject *)0x0;
    do {
      if ((int)*(UnityEngine_GameObject **)((int)pvVar16 + 0xc) <= (int)unaff_r8) {
        return false;
      }
      if (*(UnityEngine_GameObject **)((int)pvVar16 + 0xc) <= unaff_r8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (__this->stateMgr == (UIStateManager *)0x0) break;
      uVar1 = unaff_r11[-0xffffffff00000002].monitor;
      uVar2 = unaff_r11[-0xffffffff00000002].m_UnityRuntimeReferenceData.instanceID;
      uVar3 = unaff_r11[-0xffffffff00000002].m_UnityRuntimeReferenceData.cachedPtr;
      touch.position.y = (float)uVar3;
      touch.position.x = (float)uVar2;
      touch.fingerId = uVar1;
      pUVar21 = unaff_r11 + -1;
      unaff_r10 = pUVar21->klass;
      unaff_r6 = unaff_r11[-1].m_UnityRuntimeReferenceData.cachedPtr;
      unaff_r5 = (UnityEngine_GameObject *)unaff_r11[-1].m_UnityRuntimeReferenceData.instanceID;
      pUVar30 = unaff_r11[-1].monitor;
      pvVar27 = unaff_r11->klass;
      bVar7 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar7) {
        pUVar17 = __this->stateMgr;
        __this_02 = (UIManager *)0x0;
        if (pUVar17 != (UIStateManager *)0x0) {
          __this_02 = pUVar17->m_UIManager;
        }
        if (pUVar17 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) break;
        touch.phase = (int)pvVar27;
        touch.deltaPosition.x = (float)pUVar21->klass;
        touch.deltaPosition.y = (float)pUVar21->monitor;
        touch.deltaTime = (float)(pUVar21->m_UnityRuntimeReferenceData).instanceID;
        touch.tapCount = (int)(pUVar21->m_UnityRuntimeReferenceData).cachedPtr;
        UIManager::HandleInput(__this_02,touch,(void *)0x0);
      }
      unaff_r11 = unaff_r11 + 2;
      unaff_r8 = (UnityEngine_GameObject *)((int)&unaff_r8->klass + 1);
    } while( true );
  }
  uVar40 = func_0x00e899f0();
  uVar32 = (uint)((ulonglong)uVar40 >> 0x20);
  iVar19 = (int)uVar40;
  uStack_54 = HandleEvent + 1;
  pUStack_64 = pUVar30;
  pUStack_60 = unaff_r5;
  pUStack_5c = unaff_r6;
  pUStack_58 = pUVar33;
  if (uVar32 == *(uint *)(iVar19 + 0x40)) {
    *(bool *)(iVar19 + 0x45) = extraout_r3_02 == 0.0;
    pUVar20 = *(UnityEngine_GameObject **)(iVar19 + 0xc);
    if (pUVar20 != (UnityEngine_GameObject *)0x0) {
      uStack_54 = HandleEvent + 1;
      pUVar33 = (UnityEngine_GameObject *)&pUStack_58;
      ppUVar34 = &pUStack_5c;
      *(bool *)((int)&pUVar20[6].monitor + 1) = extraout_r3_02 == 0.0;
      pUStack_5c = pUVar30;
      pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      bVar7 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pAVar13,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar7) {
        return false;
      }
      pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pAVar13 == (AudioManager *)0x0) {
        pUVar37 = (UnityEngine_GameObject *)0x167c13;
        pUVar21 = (UnityEngine_GameObject *)func_0x00e899f0();
        uVar38 = extraout_r1_00;
code_r0x00167c14:
        ppUVar34[-1] = pUVar37;
        pUVar30 = (UnityEngine_GameObject *)(ppUVar34 + -2);
        pUVar30->klass = pUVar33;
        ppUVar34[-3] = pUVar20;
        *(undefined1 *)&pUVar21[6].monitor = uVar38;
        pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pAVar13,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar7) {
          return false;
        }
        __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_01 != (AudioManager *)0x0) {
          uVar38 = *(char *)&pUVar21[6].monitor == '\0';
          pAVar13 = (AudioManager *)ppUVar34[-3];
          pUVar33 = pUVar30->klass;
          pUVar30 = ppUVar34[-1];
          goto AudioManager_SetMusicMute;
        }
        uVar40 = func_0x00e899f0();
        pUVar33 = (UnityEngine_GameObject *)((ulonglong)uVar40 >> 0x20);
        ppUVar34[-4] = (UnityEngine_GameObject *)0x167c5f;
        pUVar20 = (UnityEngine_GameObject *)(ppUVar34 + -5);
        pUVar20->klass = pUVar30;
        ppUVar36 = ppUVar34 + -6;
        *ppUVar36 = pUVar21;
        *(UnityEngine_GameObject **)((int)uVar40 + 0x6c) = pUVar33;
        pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pAVar13,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar7) {
          return false;
        }
        pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        uVar40 = CONCAT44(pUVar33,pAVar13);
        if (pAVar13 != (AudioManager *)0x0) {
          pUVar33 = *ppUVar36;
          pUVar30 = pUVar20->klass;
          pUVar21 = ppUVar34[-4];
          ppUVar35 = ppUVar34 + -3;
          goto AudioManager_SetSoundVolume;
        }
        uVar40 = func_0x00e899f0();
        pUVar30 = (UnityEngine_GameObject *)((ulonglong)uVar40 >> 0x20);
        ppUVar34[-7] = (UnityEngine_GameObject *)0x167c9f;
        pUVar21 = (UnityEngine_GameObject *)(ppUVar34 + -8);
        pUVar21->klass = pUVar20;
        ppUVar34[-9] = pUVar33;
        *(UnityEngine_GameObject **)((int)uVar40 + 0x68) = pUVar30;
        pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar7 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pAVar13,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar7) {
          return false;
        }
        pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar13 == (AudioManager *)0x0) {
          uVar40 = func_0x00e899f0();
          b = (int)((ulonglong)uVar40 >> 0x20);
          iVar19 = (int)uVar40;
          ppUVar34[-10] = (UnityEngine_GameObject *)0x167cdf;
          ppUVar34[-0xb] = pUVar21;
          ppUVar34[-0xc] = unaff_r6;
          ppUVar34[-0xd] = unaff_r5;
          ppUVar34[-0xe] = pUVar30;
          ppUVar34[-0xf] = unaff_r11;
          ppUVar34[-0x10] = unaff_r10;
          ppUVar34[-0x11] = unaff_r8;
          puVar29 = (undefined8 *)((uint)(ppUVar34 + -0x21) & 0xfffffff0);
          *puVar29 = unaff_d8;
          puVar29[1] = unaff_d9;
          puVar29[2] = unaff_d10;
          puVar29[3] = unaff_d11;
          puVar29[4] = unaff_d12;
          puVar29[5] = unaff_d13;
          puVar29[6] = unaff_d14;
          puVar29[7] = unaff_d15;
          cVar6 = cRam0141da00;
          *(undefined **)((int)puVar29 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar29 + -3) = &UNK_0125a59c;
          *(UnityEngine_GameObject ***)((int)puVar29 - 0x14) = ppUVar34 + -0xb;
          *(undefined8 **)((int)puVar29 - 0xc) = puVar29 + -10;
          *(undefined **)(puVar29 + -2) = &UNK_00167e1d;
          __Unwind_SjLj_Register((int)puVar29 - 0x34);
          if (cVar6 == '\0') {
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            uVar15 = func_0x00e8e7f8(0xd6);
            *(undefined4 *)PTR_DAT_0127cb44 = uVar15;
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            uVar15 = func_0x00e8f1d0(0x3a4);
            *(undefined4 *)PTR_DAT_0127e69c = uVar15;
            cRam0141da00 = '\x01';
          }
          *(undefined4 *)(puVar29 + -7) = *(undefined4 *)(iVar19 + 0xa8);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar29 + -7),(void *)0x0);
          iVar14 = *(int *)PTR_DAT_0127cb44;
          if ((*(byte *)(iVar14 + 0xad) & 1) == 0) {
            *(int *)((int)puVar29 - 0x3c) = iVar19;
          }
          else {
            iVar26 = *(int *)(iVar14 + 0x60);
            *(undefined **)(puVar29 + -8) = PTR_DAT_0127cb44;
            *(int *)((int)puVar29 - 0x3c) = iVar19;
            if (iVar26 == 0) {
              *(int *)((int)puVar29 - 0x44) = b;
              *(undefined4 *)(puVar29 + -6) = 1;
              func_0x00e97f1c();
              b = *(int *)((int)puVar29 - 0x44);
              iVar14 = **(int **)(puVar29 + -8);
            }
          }
          iVar19 = *(int *)(*(int *)(iVar14 + 0x50) + 0x80);
          *(undefined4 *)(puVar29 + -6) = 2;
          iVar19 = UnityEngine.Mathf::Min((void *)0x0,iVar19,b,(void *)0x0);
          pSVar22 = *(System_String **)PTR_DAT_0127e69c;
          *(undefined4 *)(puVar29 + -6) = 3;
          pSVar22 = AntiCracking::CryptBufferStr((void *)0x0,iVar19,pSVar22,(void *)0x0);
          *(System_String **)(*(int *)((int)puVar29 - 0x3c) + 0x38) = pSVar22;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar29 + -7),(void *)0x0);
          uVar38 = __Unwind_SjLj_Unregister((int)puVar29 - 0x34);
          return (bool)uVar38;
        }
        pUVar11 = (UnityEngine_Component *)ppUVar34[-9];
        pUVar33 = pUVar21->klass;
        pUVar21 = ppUVar34[-7];
      }
      else {
        bStackY_f0 = *(char *)((int)&pUVar20[6].monitor + 1) == '\0';
        pUStack_64 = pUStack_5c;
        puStackY_bc = (undefined1 *)&pUStackY_120;
        ppUVar34 = &pUStackY_120;
        pUVar30 = (UnityEngine_GameObject *)(uint)bRam0141c444;
        puStackY_cc = PTR____gxx_personality_sj0_0127c070;
        puStackY_c8 = &UNK_01257d78;
        puStackY_c0 = &UNK_00066e55;
        pUStackY_c4 = pUVar33;
        pUStack_6c = unaff_r10;
        pUStack_68 = unaff_r11;
        pUStack_60 = unaff_r5;
        pUStack_5c = unaff_r6;
        func_0x00e0bfbc(auStackY_e4);
        unaff_r6 = pUVar30;
        if (pUVar30 == (UnityEngine_GameObject *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar15;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar15;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar15;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar15;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar15;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar15;
          bRam0141c444 = 1;
        }
        unaff_r5 = (UnityEngine_GameObject *)0xffffffff;
        pAVar13->bMuteSound = bStackY_f0;
        pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
        pSStackY_ec = (System_Collections_ArrayList *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
        pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
        System.Collections.ArrayList::_ctor(pSStackY_ec,(void *)0x0);
        pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
        pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar13,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97d5c(&uStackY_f8,4);
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          iStackY_e8 = (*(code *)*puStackY_f4)(uStackY_f8);
          if (iStackY_e8 == 0) {
            pUStackY_e0 = (UnityEngine_GameObject *)0xc;
            uVar40 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            uVar40 = CONCAT44(PTR_DAT_0127c754,&uStackY_100);
            puStackY_114 = (undefined4 *)PTR_DAT_0127c754;
            puStackY_118 = (undefined4 *)PTR_DAT_0127ccbc;
            puStackY_11c = (undefined4 *)PTR_DAT_0127cf5c;
          }
          while( true ) {
            pUStackY_e0 = unaff_r6;
            func_0x00e97d9c((int)uVar40,1,*(undefined4 *)((ulonglong)uVar40 >> 0x20),iStackY_e8);
            pUStackY_e0 = (UnityEngine_GameObject *)0xe;
            iVar19 = (*(code *)*puStackY_fc)(uStackY_100);
            pAVar13 = (AudioManager *)PTR_DAT_0127c314;
            if (iVar19 == 0) break;
            pUStackY_e0 = (UnityEngine_GameObject *)0x1;
            func_0x00e97d9c(&uStackY_110,0,*puStackY_114,iStackY_e8);
            pUStackY_e0 = (UnityEngine_GameObject *)0x2;
            uVar15 = (*(code *)*puStackY_10c)(uStackY_110);
            pUStackY_e0 = (UnityEngine_GameObject *)0x3;
            pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar15,*puStackY_118);
            if (pUVar12 == (UnityEngine_Object *)0x0) {
              pUStackY_e0 = (UnityEngine_GameObject *)0x4;
              func_0x00e899f0();
              pUVar12 = extraout_r1_01;
            }
            pUStackY_e0 = (UnityEngine_GameObject *)0x5;
            pUStackY_120 = (UnityEngine_GameObject *)pUVar12;
            pSVar22 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
            if (pSVar22 == (System_String *)0x0) {
              pUStackY_e0 = (UnityEngine_GameObject *)0x6;
              pSVar22 = (System_String *)func_0x00e899f0();
            }
            pUStackY_e0 = (UnityEngine_GameObject *)0x7;
            bVar7 = System.String::StartsWith(pSVar22,(System_String *)*puStackY_11c,(void *)0x0);
            uVar40 = CONCAT44(puStackY_114,&uStackY_100);
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            if (bVar7) {
              pUStackY_e0 = (UnityEngine_GameObject *)0x8;
              pUStackY_120 = UnityEngine.Component::get_gameObject
                                       ((UnityEngine_Component *)pUStackY_120,(void *)0x0);
              if (pSStackY_ec == (System_Collections_ArrayList *)0x0) {
                pUStackY_e0 = (UnityEngine_GameObject *)0x9;
                func_0x00e899f0();
              }
              pUStackY_e0 = (UnityEngine_GameObject *)0xa;
              func_0x00e97d5c(&uStackY_108,0x1e,pSStackY_ec);
              pUStackY_e0 = (UnityEngine_GameObject *)0xb;
              (*(code *)*puStackY_104)(uStackY_108,pUStackY_120);
              unaff_r6 = (UnityEngine_GameObject *)0xd;
              uVar40 = CONCAT44(puStackY_114,&uStackY_100);
            }
          }
          unaff_r8 = (UnityEngine_GameObject *)0x0;
          unaff_r5 = (UnityEngine_GameObject *)0x71;
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          iVar19 = func_0x00e91ac4(iStackY_e8,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar19 != 0) {
            pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e97d9c(&uStackY_f8,0,pAVar13->klass);
            pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
            (*(code *)*puStackY_f4)(uStackY_f8);
          }
          if (pSStackY_ec != (System_Collections_ArrayList *)0x0) {
            pAVar13 = (AudioManager *)0xffffffff;
            pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e97d5c(&uStackY_f8,0x17,pSStackY_ec);
            pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
            puStackY_114 = (undefined4 *)(*(code *)*puStackY_f4)(uStackY_f8);
            unaff_r10 = (UnityEngine_GameObject *)PTR_DAT_0127c9a8;
            unaff_r11 = (UnityEngine_GameObject *)PTR_DAT_0127c9a4;
            unaff_r8 = (UnityEngine_GameObject *)PTR_DAT_0127c388;
            if (0 < (int)puStackY_114) {
              unaff_r5 = (UnityEngine_GameObject *)0x0;
              puStackY_118 = (undefined4 *)PTR_DAT_0127c750;
              do {
                pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e97d5c(&uStackY_f8,0x15,pSStackY_ec);
                pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
                uVar15 = (*(code *)*puStackY_f4)(uStackY_f8,unaff_r5);
                pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
                unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,*puStackY_118);
                if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                  pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
                  func_0x00e97f1c();
                }
                pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
                pSVar10 = System.Type::GetTypeFromHandle
                                    ((void *)0x0,(System_RuntimeTypeHandle)unaff_r11->klass,
                                     (void *)0x0);
                if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
                pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
                pUVar11 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar10,(void *)0x0);
                if (((pUVar11 == (UnityEngine_Component *)0x0) ||
                    (pUVar11->klass != unaff_r10->klass)) ||
                   (pUVar11 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
                UnityEngine.AudioSource::set_mute
                          ((UnityEngine_AudioSource *)pUVar11,bStackY_f0,(void *)0x0);
                unaff_r5 = (UnityEngine_GameObject *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < (int)puStackY_114);
            }
            uVar38 = func_0x00e0bfa4(auStackY_e4);
            return (bool)uVar38;
          }
LAB_00066fce:
          pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e899f0();
        }
        pUStackY_e0 = unaff_r5;
        func_0x00e899f0();
        pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00047c54(unaff_r8);
        pUStackY_e0 = (UnityEngine_GameObject *)0xffffffff;
        pUVar30 = (UnityEngine_GameObject *)0x66ff5;
        func_0x00e0bfa0();
        __this_01 = (AudioManager *)((int)unaff_r5 >> 5);
        pUVar33 = (UnityEngine_GameObject *)(extraout_r3 << 4);
        uVar38 = extraout_r1;
AudioManager_SetMusicMute:
        *(UnityEngine_GameObject **)((int)ppUVar34 + -4) = pUVar30;
        *(UnityEngine_GameObject **)((int)ppUVar34 + -8) = pUVar33;
        *(UnityEngine_GameObject **)((int)ppUVar34 + -0xc) = unaff_r6;
        *(UnityEngine_GameObject **)((int)ppUVar34 + -0x10) = unaff_r5;
        *(AudioManager **)((int)ppUVar34 + -0x14) = pAVar13;
        *(UnityEngine_GameObject **)((int)ppUVar34 + -0x18) = unaff_r11;
        *(UnityEngine_GameObject **)((int)ppUVar34 + -0x1c) = unaff_r10;
        *(UnityEngine_GameObject **)((int)ppUVar34 + -0x20) = unaff_r8;
        puVar29 = (undefined8 *)((uint)((int)ppUVar34 + -0x60) & 0xfffffff0);
        *puVar29 = unaff_d8;
        puVar29[1] = unaff_d9;
        puVar29[2] = unaff_d10;
        puVar29[3] = unaff_d11;
        puVar29[4] = unaff_d12;
        puVar29[5] = unaff_d13;
        puVar29[6] = unaff_d14;
        puVar29[7] = unaff_d15;
        ppUVar35 = (UnityEngine_GameObject **)(puVar29 + -0xe);
        *(undefined1 *)(puVar29 + -8) = uVar38;
        unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c448;
        *(undefined **)((int)puVar29 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar29 + -3) = &UNK_01257da0;
        *(undefined1 **)((int)puVar29 - 0x14) = (undefined1 *)((int)ppUVar34 + -8);
        *(undefined8 **)((int)puVar29 - 0xc) = puVar29 + -0xe;
        *(undefined **)(puVar29 + -2) = &UNK_000672a9;
        func_0x00e0bfbc((int)puVar29 - 0x34);
        if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8f1d0(0x126);
          *(undefined4 *)PTR_DAT_0127cf58 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8f1d0(0x128);
          *(undefined4 *)PTR_DAT_0127cf60 = uVar15;
          bRam0141c448 = 1;
        }
        unaff_r5 = (UnityEngine_GameObject *)0xffffffff;
        __this_01->bMuteMusic = *(bool *)(puVar29 + -8);
        uVar15 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e919f4(uVar15);
        *(undefined4 *)((int)puVar29 - 0x3c) = uVar15;
        pSVar8 = *(System_Collections_ArrayList **)((int)puVar29 - 0x3c);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pUVar9 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_01,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar29 + -9,4);
          pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -9));
          *(undefined4 *)(puVar29 + -7) = uVar15;
          if (*(int *)(puVar29 + -7) == 0) {
            *(undefined4 *)(puVar29 + -6) = 0xc;
            uVar40 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            uVar40 = CONCAT44(PTR_DAT_0127c754,puVar29 + -10);
            *(undefined **)((int)puVar29 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar29 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar29 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar15 = *(undefined4 *)((ulonglong)uVar40 >> 0x20);
            *(UnityEngine_GameObject **)(puVar29 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar40,1,uVar15,*(undefined4 *)(puVar29 + -7));
            pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x4c);
            *(undefined4 *)(puVar29 + -6) = 0xe;
            iVar19 = (*pcVar28)(*(undefined4 *)(puVar29 + -10));
            puVar4 = PTR_DAT_0127c314;
            if (iVar19 == 0) break;
            uVar15 = **(undefined4 **)((int)puVar29 - 100);
            *(undefined4 *)(puVar29 + -6) = 1;
            func_0x00e97d9c(puVar29 + -0xc,0,uVar15,*(undefined4 *)(puVar29 + -7));
            pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x5c);
            *(undefined4 *)(puVar29 + -6) = 2;
            uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -0xc));
            uVar24 = **(undefined4 **)(puVar29 + -0xd);
            *(undefined4 *)(puVar29 + -6) = 3;
            pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar15,uVar24);
            if (pUVar12 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar29 + -6) = 4;
              func_0x00e899f0();
              pUVar12 = extraout_r1_02;
            }
            *(undefined4 *)(puVar29 + -6) = 5;
            *(UnityEngine_Object **)(puVar29 + -0xe) = pUVar12;
            pSVar22 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
            if (pSVar22 == (System_String *)0x0) {
              *(undefined4 *)(puVar29 + -6) = 6;
              pSVar22 = (System_String *)func_0x00e899f0();
            }
            pSVar25 = (System_String *)**(undefined4 **)((int)puVar29 - 0x6c);
            *(undefined4 *)(puVar29 + -6) = 7;
            bVar7 = System.String::StartsWith(pSVar22,pSVar25,(void *)0x0);
            uVar40 = CONCAT44(*(undefined4 *)((int)puVar29 - 100),puVar29 + -10);
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            if (bVar7) {
              *(undefined4 *)(puVar29 + -6) = 8;
              pUVar33 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar29 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar29 + -0xe) = pUVar33;
              if (*(int *)((int)puVar29 - 0x3c) == 0) {
                *(undefined4 *)(puVar29 + -6) = 9;
                func_0x00e899f0();
              }
              uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
              *(undefined4 *)(puVar29 + -6) = 10;
              func_0x00e97d5c(puVar29 + -0xb,0x1e,uVar15);
              pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x54);
              *(undefined4 *)(puVar29 + -6) = 0xb;
              (*pcVar28)(*(undefined4 *)(puVar29 + -0xb),*(undefined4 *)(puVar29 + -0xe));
              unaff_r6 = (UnityEngine_GameObject *)0xd;
              uVar40 = CONCAT44(*(undefined4 *)((int)puVar29 - 100),puVar29 + -10);
            }
          }
          unaff_r8 = (UnityEngine_GameObject *)0x0;
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          iVar19 = func_0x00e91ac4(*(undefined4 *)(puVar29 + -7),uVar15);
          if (iVar19 != 0) {
            uVar15 = *(undefined4 *)puVar4;
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar29 + -9,0,uVar15);
            pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            (*pcVar28)(*(undefined4 *)(puVar29 + -9));
          }
          pSVar22 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          pUVar33 = UnityEngine.GameObject::Find((void *)0x0,pSVar22,(void *)0x0);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          bVar7 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar33,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar7) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            unaff_r5 = (UnityEngine_GameObject *)0xffffffff;
            SVar23.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
            if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            pUVar11 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar10,(void *)0x0);
            if (((pUVar11 != (UnityEngine_Component *)0x0) &&
                (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar11 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar11,*(bool *)(puVar29 + -8),(void *)0x0);
              goto LAB_000673d8;
            }
          }
          else {
LAB_000673d8:
            unaff_r5 = (UnityEngine_GameObject *)0xffffffff;
            if (*(int *)((int)puVar29 - 0x3c) != 0) {
              uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar29 + -9,0x17,uVar15);
              pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              iVar19 = (*pcVar28)(*(undefined4 *)(puVar29 + -9));
              *(int *)((int)puVar29 - 100) = iVar19;
              if (0 < iVar19) {
                unaff_r5 = (UnityEngine_GameObject *)0x0;
                *(undefined **)(puVar29 + -0xd) = PTR_DAT_0127c750;
                unaff_r10 = (UnityEngine_GameObject *)PTR_DAT_0127c9a8;
                unaff_r11 = (UnityEngine_GameObject *)PTR_DAT_0127c9a4;
                unaff_r8 = (UnityEngine_GameObject *)PTR_DAT_0127c388;
                do {
                  uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
                  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar29 + -9,0x15,uVar15);
                  pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
                  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                  uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -9),unaff_r5);
                  uVar24 = **(undefined4 **)(puVar29 + -0xd);
                  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                  unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,uVar24);
                  if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                    *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar23.value = unaff_r11->klass;
                  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                  pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
                  if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
                  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                  pUVar11 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar10,(void *)0x0);
                  if (((pUVar11 == (UnityEngine_Component *)0x0) ||
                      (pUVar11->klass != unaff_r10->klass)) ||
                     (pUVar11 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar11,*(bool *)(puVar29 + -8),(void *)0x0)
                  ;
                  unaff_r5 = (UnityEngine_GameObject *)((int)&unaff_r5->klass + 1);
                } while ((int)unaff_r5 < *(int *)((int)puVar29 - 100));
              }
              uVar38 = func_0x00e0bfa4((int)puVar29 - 0x34);
              return (bool)uVar38;
            }
          }
LAB_000674d8:
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
LAB_000674e2:
        *(UnityEngine_GameObject **)(puVar29 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        func_0x00047c54(unaff_r8);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pUVar21 = (UnityEngine_GameObject *)0x674ff;
        uVar40 = func_0x00e0bfa0();
        pUVar33 = (UnityEngine_GameObject *)(extraout_r2 >> 0x15);
        pUVar30 = (UnityEngine_GameObject *)(extraout_r3_00 << 4);
AudioManager_SetSoundVolume:
        pUVar11 = (UnityEngine_Component *)uVar40;
        ppUVar35[-1] = pUVar21;
        ppUVar35[-2] = pUVar30;
        ppUVar35[-3] = unaff_r6;
        ppUVar35[-4] = unaff_r5;
        ppUVar35[-5] = pUVar33;
        ppUVar35[-6] = unaff_r11;
        ppUVar35[-7] = unaff_r10;
        ppUVar35[-8] = unaff_r8;
        puVar29 = (undefined8 *)((uint)(ppUVar35 + -0x18) & 0xfffffff0);
        *puVar29 = unaff_d8;
        puVar29[1] = unaff_d9;
        puVar29[2] = unaff_d10;
        puVar29[3] = unaff_d11;
        puVar29[4] = unaff_d12;
        puVar29[5] = unaff_d13;
        puVar29[6] = unaff_d14;
        puVar29[7] = unaff_d15;
        ppUVar36 = (UnityEngine_GameObject **)(puVar29 + -0xe);
        *(int *)(puVar29 + -8) = (int)((ulonglong)uVar40 >> 0x20);
        unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
        *(undefined **)((int)puVar29 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar29 + -3) = &UNK_01257dc8;
        *(UnityEngine_GameObject ***)((int)puVar29 - 0x14) = ppUVar35 + -2;
        *(undefined8 **)((int)puVar29 - 0xc) = puVar29 + -0xe;
        *(undefined **)(puVar29 + -2) = &UNK_00067799;
        func_0x00e0bfbc((int)puVar29 - 0x34);
        if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar15;
          bRam0141c44c = 1;
        }
        unaff_r5 = (UnityEngine_GameObject *)0xffffffff;
        pUVar11[1].monitor = *(void **)(puVar29 + -8);
        uVar15 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e919f4(uVar15);
        *(undefined4 *)((int)puVar29 - 0x3c) = uVar15;
        pSVar8 = *(System_Collections_ArrayList **)((int)puVar29 - 0x3c);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pUVar9 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
        if (pUVar9 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar29 + -9,4);
          pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -9));
          *(undefined4 *)(puVar29 + -7) = uVar15;
          if (*(int *)(puVar29 + -7) == 0) {
            *(undefined4 *)(puVar29 + -6) = 0xc;
            uVar40 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            uVar40 = CONCAT44(PTR_DAT_0127c754,puVar29 + -10);
            *(undefined **)((int)puVar29 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar29 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar29 - 0x6c) = PTR_DAT_0127cf5c;
          }
          while( true ) {
            uVar15 = *(undefined4 *)((ulonglong)uVar40 >> 0x20);
            *(UnityEngine_GameObject **)(puVar29 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar40,1,uVar15,*(undefined4 *)(puVar29 + -7));
            pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x4c);
            *(undefined4 *)(puVar29 + -6) = 0xe;
            iVar19 = (*pcVar28)(*(undefined4 *)(puVar29 + -10));
            pUVar11 = (UnityEngine_Component *)PTR_DAT_0127c314;
            if (iVar19 == 0) break;
            uVar15 = **(undefined4 **)((int)puVar29 - 100);
            *(undefined4 *)(puVar29 + -6) = 1;
            func_0x00e97d9c(puVar29 + -0xc,0,uVar15,*(undefined4 *)(puVar29 + -7));
            pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x5c);
            *(undefined4 *)(puVar29 + -6) = 2;
            uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -0xc));
            uVar24 = **(undefined4 **)(puVar29 + -0xd);
            *(undefined4 *)(puVar29 + -6) = 3;
            pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar15,uVar24);
            if (pUVar12 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar29 + -6) = 4;
              func_0x00e899f0();
              pUVar12 = extraout_r1_03;
            }
            *(undefined4 *)(puVar29 + -6) = 5;
            *(UnityEngine_Object **)(puVar29 + -0xe) = pUVar12;
            pSVar22 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
            if (pSVar22 == (System_String *)0x0) {
              *(undefined4 *)(puVar29 + -6) = 6;
              pSVar22 = (System_String *)func_0x00e899f0();
            }
            pSVar25 = (System_String *)**(undefined4 **)((int)puVar29 - 0x6c);
            *(undefined4 *)(puVar29 + -6) = 7;
            bVar7 = System.String::StartsWith(pSVar22,pSVar25,(void *)0x0);
            uVar40 = CONCAT44(*(undefined4 *)((int)puVar29 - 100),puVar29 + -10);
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            if (bVar7) {
              *(undefined4 *)(puVar29 + -6) = 8;
              pUVar33 = UnityEngine.Component::get_gameObject
                                  (*(UnityEngine_Component **)(puVar29 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar29 + -0xe) = pUVar33;
              if (*(int *)((int)puVar29 - 0x3c) == 0) {
                *(undefined4 *)(puVar29 + -6) = 9;
                func_0x00e899f0();
              }
              uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
              *(undefined4 *)(puVar29 + -6) = 10;
              func_0x00e97d5c(puVar29 + -0xb,0x1e,uVar15);
              pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x54);
              *(undefined4 *)(puVar29 + -6) = 0xb;
              (*pcVar28)(*(undefined4 *)(puVar29 + -0xb),*(undefined4 *)(puVar29 + -0xe));
              unaff_r6 = (UnityEngine_GameObject *)0xd;
              uVar40 = CONCAT44(*(undefined4 *)((int)puVar29 - 100),puVar29 + -10);
            }
          }
          unaff_r8 = (UnityEngine_GameObject *)0x0;
          unaff_r5 = (UnityEngine_GameObject *)0x71;
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          uVar15 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          iVar19 = func_0x00e91ac4(*(undefined4 *)(puVar29 + -7),uVar15);
          if (iVar19 != 0) {
            uVar15 = pUVar11->klass;
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar29 + -9,0,uVar15);
            pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            (*pcVar28)(*(undefined4 *)(puVar29 + -9));
          }
          if (*(int *)((int)puVar29 - 0x3c) != 0) {
            uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
            pUVar11 = (UnityEngine_Component *)0xffffffff;
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar29 + -9,0x17,uVar15);
            pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
            *(undefined4 *)(puVar29 + -6) = 0xffffffff;
            iVar19 = (*pcVar28)(*(undefined4 *)(puVar29 + -9));
            *(int *)((int)puVar29 - 100) = iVar19;
            if (0 < iVar19) {
              unaff_r5 = (UnityEngine_GameObject *)0x0;
              *(undefined **)(puVar29 + -0xd) = PTR_DAT_0127c750;
              unaff_r10 = (UnityEngine_GameObject *)PTR_DAT_0127c9a8;
              unaff_r11 = (UnityEngine_GameObject *)PTR_DAT_0127c9a4;
              unaff_r8 = (UnityEngine_GameObject *)PTR_DAT_0127c388;
              do {
                uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
                *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar29 + -9,0x15,uVar15);
                pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
                *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -9),unaff_r5);
                uVar24 = **(undefined4 **)(puVar29 + -0xd);
                *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,uVar24);
                if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                  *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                SVar23.value = unaff_r11->klass;
                *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
                if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
                *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                __this_00 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar10,(void *)0x0);
                if (((__this_00 == (UnityEngine_Component *)0x0) ||
                    (__this_00->klass != unaff_r10->klass)) ||
                   (__this_00 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)__this_00,*(float *)(puVar29 + -8),
                           (void *)*(float *)(puVar29 + -8));
                unaff_r5 = (UnityEngine_GameObject *)((int)&unaff_r5->klass + 1);
              } while ((int)unaff_r5 < *(int *)((int)puVar29 - 100));
            }
            uVar38 = func_0x00e0bfa4((int)puVar29 - 0x34);
            return (bool)uVar38;
          }
LAB_00067916:
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        *(UnityEngine_GameObject **)(puVar29 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        func_0x00047c54(unaff_r8);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pUVar21 = (UnityEngine_GameObject *)0x6793d;
        func_0x00e0bfa0();
        pUVar33 = (UnityEngine_GameObject *)(extraout_r3_01 << 4);
        pAVar13 = (AudioManager *)((int)extraout_r1_04 << 9);
        pUVar30 = extraout_r1_04;
      }
      ppUVar36[-1] = pUVar21;
      ppUVar36[-2] = pUVar33;
      ppUVar36[-3] = unaff_r6;
      ppUVar36[-4] = unaff_r5;
      ppUVar36[-5] = (UnityEngine_GameObject *)pUVar11;
      ppUVar36[-6] = unaff_r11;
      ppUVar36[-7] = unaff_r10;
      ppUVar36[-8] = unaff_r8;
      puVar29 = (undefined8 *)((uint)(ppUVar36 + -0x18) & 0xfffffff0);
      *puVar29 = unaff_d8;
      puVar29[1] = unaff_d9;
      puVar29[2] = unaff_d10;
      puVar29[3] = unaff_d11;
      puVar29[4] = unaff_d12;
      puVar29[5] = unaff_d13;
      puVar29[6] = unaff_d14;
      puVar29[7] = unaff_d15;
      *(UnityEngine_GameObject **)(puVar29 + -8) = pUVar30;
      uVar32 = (uint)bRam0141c450;
      *(undefined **)((int)puVar29 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
      *(undefined **)(puVar29 + -3) = &UNK_01257df0;
      *(UnityEngine_GameObject ***)((int)puVar29 - 0x14) = ppUVar36 + -2;
      *(undefined8 **)((int)puVar29 - 0xc) = puVar29 + -0xe;
      *(undefined **)(puVar29 + -2) = &UNK_00067bed;
      func_0x00e0bfbc((int)puVar29 - 0x34);
      if (uVar32 == 0) {
        uVar32 = 0xffffffff;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8e844(0x77);
        *(undefined4 *)PTR_DAT_0127c9a4 = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8e7f8(0x3c);
        *(undefined4 *)PTR_DAT_0127ccbc = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8e7f8(0x77);
        *(undefined4 *)PTR_DAT_0127c9a8 = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8f1d0(0x126);
        *(undefined4 *)PTR_DAT_0127cf58 = uVar15;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        uVar15 = func_0x00e8f1d0(0x128);
        *(undefined4 *)PTR_DAT_0127cf60 = uVar15;
        bRam0141c450 = 1;
      }
      iVar19 = -1;
      pAVar13->musicVolume = *(float *)(puVar29 + -8);
      uVar15 = *(undefined4 *)PTR_DAT_0127c98c;
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      uVar15 = func_0x00e919f4(uVar15);
      *(undefined4 *)((int)puVar29 - 0x3c) = uVar15;
      pSVar8 = *(System_Collections_ArrayList **)((int)puVar29 - 0x3c);
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      System.Collections.ArrayList::_ctor(pSVar8,(void *)0x0);
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      pUVar9 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar13,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar29 + -9,4);
      pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -9));
      *(undefined4 *)(puVar29 + -7) = uVar15;
      if (*(int *)(puVar29 + -7) == 0) {
        *(undefined4 *)(puVar29 + -6) = 0xc;
        uVar40 = func_0x00e899f0();
      }
      else {
        uVar32 = 0xd;
        uVar40 = CONCAT44(PTR_DAT_0127c754,puVar29 + -10);
        *(undefined **)((int)puVar29 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar29 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar29 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar15 = *(undefined4 *)((ulonglong)uVar40 >> 0x20);
        *(uint *)(puVar29 + -6) = uVar32;
        func_0x00e97d9c((int)uVar40,1,uVar15,*(undefined4 *)(puVar29 + -7));
        pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x4c);
        *(undefined4 *)(puVar29 + -6) = 0xe;
        iVar19 = (*pcVar28)(*(undefined4 *)(puVar29 + -10));
        puVar4 = PTR_DAT_0127c314;
        if (iVar19 == 0) break;
        uVar15 = **(undefined4 **)((int)puVar29 - 100);
        *(undefined4 *)(puVar29 + -6) = 1;
        func_0x00e97d9c(puVar29 + -0xc,0,uVar15,*(undefined4 *)(puVar29 + -7));
        pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x5c);
        *(undefined4 *)(puVar29 + -6) = 2;
        uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -0xc));
        uVar24 = **(undefined4 **)(puVar29 + -0xd);
        *(undefined4 *)(puVar29 + -6) = 3;
        pUVar12 = (UnityEngine_Object *)func_0x00055ca4(uVar15,uVar24);
        if (pUVar12 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar29 + -6) = 4;
          func_0x00e899f0();
          pUVar12 = extraout_r1_05;
        }
        *(undefined4 *)(puVar29 + -6) = 5;
        *(UnityEngine_Object **)(puVar29 + -0xe) = pUVar12;
        pSVar22 = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
        if (pSVar22 == (System_String *)0x0) {
          *(undefined4 *)(puVar29 + -6) = 6;
          pSVar22 = (System_String *)func_0x00e899f0();
        }
        pSVar25 = (System_String *)**(undefined4 **)((int)puVar29 - 0x6c);
        *(undefined4 *)(puVar29 + -6) = 7;
        bVar7 = System.String::StartsWith(pSVar22,pSVar25,(void *)0x0);
        uVar40 = CONCAT44(*(undefined4 *)((int)puVar29 - 100),puVar29 + -10);
        uVar32 = 0xd;
        if (bVar7) {
          *(undefined4 *)(puVar29 + -6) = 8;
          pUVar33 = UnityEngine.Component::get_gameObject
                              (*(UnityEngine_Component **)(puVar29 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar29 + -0xe) = pUVar33;
          if (*(int *)((int)puVar29 - 0x3c) == 0) {
            *(undefined4 *)(puVar29 + -6) = 9;
            func_0x00e899f0();
          }
          uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
          *(undefined4 *)(puVar29 + -6) = 10;
          func_0x00e97d5c(puVar29 + -0xb,0x1e,uVar15);
          pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x54);
          *(undefined4 *)(puVar29 + -6) = 0xb;
          (*pcVar28)(*(undefined4 *)(puVar29 + -0xb),*(undefined4 *)(puVar29 + -0xe));
          uVar32 = 0xd;
          uVar40 = CONCAT44(*(undefined4 *)((int)puVar29 - 100),puVar29 + -10);
        }
      }
      unaff_r8 = (UnityEngine_GameObject *)0x0;
      uVar15 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      iVar19 = func_0x00e91ac4(*(undefined4 *)(puVar29 + -7),uVar15);
      if (iVar19 != 0) {
        uVar15 = *(undefined4 *)puVar4;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar29 + -9,0,uVar15);
        pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        (*pcVar28)(*(undefined4 *)(puVar29 + -9));
      }
      pSVar22 = *(System_String **)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      pUVar33 = UnityEngine.GameObject::Find((void *)0x0,pSVar22,(void *)0x0);
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      bVar7 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar33,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar7) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        iVar19 = -1;
        SVar23.value = *(void **)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
        if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
        *(undefined4 *)(puVar29 + -6) = 0xffffffff;
        pUVar11 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar10,(void *)0x0);
        if (((pUVar11 != (UnityEngine_Component *)0x0) &&
            (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar11 != (UnityEngine_Component *)0x0)) {
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar11,*(float *)(puVar29 + -8),
                     (void *)*(float *)(puVar29 + -8));
          goto LAB_00067d20;
        }
      }
      else {
LAB_00067d20:
        iVar19 = -1;
        if (*(int *)((int)puVar29 - 0x3c) != 0) {
          uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar29 + -9,0x17,uVar15);
          pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
          *(undefined4 *)(puVar29 + -6) = 0xffffffff;
          iVar19 = (*pcVar28)(*(undefined4 *)(puVar29 + -9));
          *(int *)((int)puVar29 - 100) = iVar19;
          if (0 < iVar19) {
            iVar19 = 0;
            *(undefined **)(puVar29 + -0xd) = PTR_DAT_0127c750;
            puVar5 = PTR_DAT_0127c9a8;
            puVar4 = PTR_DAT_0127c9a4;
            unaff_r8 = (UnityEngine_GameObject *)PTR_DAT_0127c388;
            do {
              uVar15 = *(undefined4 *)((int)puVar29 - 0x3c);
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar29 + -9,0x15,uVar15);
              pcVar28 = (code *)**(undefined4 **)((int)puVar29 - 0x44);
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              uVar15 = (*pcVar28)(*(undefined4 *)(puVar29 + -9),iVar19);
              uVar24 = **(undefined4 **)(puVar29 + -0xd);
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              pUVar33 = (UnityEngine_GameObject *)func_0x00065ed8(uVar15,uVar24);
              if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                *(undefined4 *)(puVar29 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              SVar23.value = *(void **)puVar4;
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              pSVar10 = System.Type::GetTypeFromHandle((void *)0x0,SVar23,(void *)0x0);
              if (pUVar33 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              pUVar11 = UnityEngine.GameObject::GetComponent(pUVar33,pSVar10,(void *)0x0);
              if (((pUVar11 == (UnityEngine_Component *)0x0) || (pUVar11->klass != *(void **)puVar5)
                  ) || (pUVar11 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
              *(undefined4 *)(puVar29 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar11,*(float *)(puVar29 + -8),
                         (void *)*(float *)(puVar29 + -8));
              iVar19 = iVar19 + 1;
            } while (iVar19 < *(int *)((int)puVar29 - 100));
          }
          uVar38 = func_0x00e0bfa4((int)puVar29 - 0x34);
          return (bool)uVar38;
        }
      }
LAB_00067e24:
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      func_0x00e899f0();
LAB_00067e2e:
      *(int *)(puVar29 + -6) = iVar19;
      func_0x00e899f0();
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      func_0x00047c54(unaff_r8);
      *(undefined4 *)(puVar29 + -6) = 0xffffffff;
      func_0x00e0bfa0();
      return false;
    }
  }
  else if (uVar32 == *(uint *)(iVar19 + 0x3c)) {
    *(bool *)(iVar19 + 0x44) = extraout_r3_02 == 0.0;
    pUVar21 = *(UnityEngine_GameObject **)(iVar19 + 0xc);
    if (pUVar21 != (UnityEngine_GameObject *)0x0) {
      uVar38 = extraout_r3_02 == 0.0;
      pUVar37 = (UnityEngine_GameObject *)(HandleEvent + 1);
      ppUVar34 = (UnityEngine_GameObject **)(auStack_6e + 0x1e);
      pUVar20 = pUVar30;
      goto code_r0x00167c14;
    }
  }
  else if (uVar32 == *(uint *)(iVar19 + 0x38)) {
    if (*(UIStateManager **)(iVar19 + 8) != (UIStateManager *)0x0) {
      UIStateManager::FrGoToPhase
                (*(UIStateManager **)(iVar19 + 8),0xe,false,false,false,(void *)0x0);
      uVar18 = extraout_r0_00;
      goto LAB_001fbc30;
    }
  }
  else if (uVar32 == *(uint *)(iVar19 + 0x28)) {
    fVar39 = extraout_r3_02 / 100.0;
    *(float *)(iVar19 + 0x48) = fVar39;
    if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
      UserState::SetMusicVolume(*(UserState **)(iVar19 + 0xc),fVar39,(void *)fVar39);
      uVar18 = (uint)*(byte *)(iVar19 + 0x44);
      if (uVar18 != 0) goto LAB_001fbc30;
      *(undefined1 *)(iVar19 + 0x44) = 1;
      if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
        UserState::SetPlayMusic(*(UserState **)(iVar19 + 0xc),true,(void *)0x0);
        if (*(int *)(iVar19 + 0x3c) != 0) {
          pUVar31 = *(UIScroller **)(*(int *)(iVar19 + 0x3c) + 0x3c);
          pUStack_68 = (UnityEngine_GameObject *)0x0;
          pUStack_6c = (UnityEngine_GameObject *)0x0;
          UnityEngine.Vector2::_ctor
                    (__this_04,(float)extraout_d1_00,(float)((ulonglong)extraout_d1_00 >> 0x20),
                     &pUStack_6c);
          if (pUVar31 != (UIScroller *)0x0) {
            UIScroller::set_Velocity(pUVar31,value_00,pUStack_6c);
            if (*(int *)(iVar19 + 0x3c) != 0) {
              pUVar31 = *(UIScroller **)(*(int *)(iVar19 + 0x3c) + 0x3c);
              if (pUVar31 == (UIScroller *)0x0) goto LAB_001fbc38;
LAB_001fbc28:
              UIScroller::set_Moving(pUVar31,true,(void *)0x0);
              uVar18 = extraout_r0_01;
LAB_001fbc30:
              return SUB41(uVar18,0);
            }
          }
        }
      }
    }
  }
  else {
    uVar18 = *(uint *)(iVar19 + 0x2c);
    if (uVar32 != uVar18) goto LAB_001fbc30;
    fVar39 = extraout_r3_02 / 100.0;
    *(float *)(iVar19 + 0x4c) = fVar39;
    if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
      UserState::SetSoundVolume(*(UserState **)(iVar19 + 0xc),fVar39,(void *)fVar39);
      uVar18 = (uint)*(byte *)(iVar19 + 0x45);
      if (uVar18 != 0) goto LAB_001fbc30;
      *(undefined1 *)(iVar19 + 0x45) = 1;
      if (*(UserState **)(iVar19 + 0xc) != (UserState *)0x0) {
        UserState::SetPlaySound(*(UserState **)(iVar19 + 0xc),true,(void *)0x0);
        if (*(int *)(iVar19 + 0x40) != 0) {
          pUVar31 = *(UIScroller **)(*(int *)(iVar19 + 0x40) + 0x3c);
          pvVar16 = (void *)0x0;
          UnityEngine.Vector2::_ctor
                    (__this_03,(float)extraout_d1,(float)((ulonglong)extraout_d1 >> 0x20),
                     auStack_6e + -6);
          if (pUVar31 != (UIScroller *)0x0) {
            UIScroller::set_Velocity(pUVar31,value,pvVar16);
            iVar19 = *(int *)(iVar19 + 0x40);
            pUVar31 = (UIScroller *)0x0;
            if (iVar19 != 0) {
              pUVar31 = *(UIScroller **)(iVar19 + 0x3c);
            }
            if (iVar19 != 0 && pUVar31 != (UIScroller *)0x0) goto LAB_001fbc28;
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001fbc38:
  uVar40 = func_0x00e899f0();
  pvVar16 = (void *)uVar40;
  *(undefined4 *)((int)pvVar16 + 0x34) = 0x36;
  *(undefined4 *)((int)pvVar16 + 0x38) = 0x18;
  *(undefined1 *)((int)pvVar16 + 0x6c) = 1;
  *(undefined1 *)((int)pvVar16 + 0x6d) = 1;
  *(undefined4 *)((int)pvVar16 + 0x70) = 0x3f800000;
  *(undefined4 *)((int)pvVar16 + 0x74) = 0x3f800000;
  *(undefined1 *)((int)pvVar16 + 0x78) = 1;
  System.Object::_ctor(pvVar16,(void *)0x0);
  *(int *)((int)pvVar16 + 8) = (int)((ulonglong)uVar40 >> 0x20);
  *(undefined1 *)((int)pvVar16 + 0x10) = 0;
  return (bool)extraout_r0;
}



// void OptionsInGameUI__HandleEvent (OptionsInGameUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f7a84

/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionsInGameUI::HandleEvent
               (OptionsInGameUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  System_Collections_ArrayList *pSVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *pUVar7;
  System_Type *pSVar8;
  UnityEngine_Component *pUVar9;
  UnityEngine_Component *__this_00;
  UnityEngine_Object *pUVar10;
  AudioManager *pAVar11;
  AudioManager *__this_01;
  int iVar12;
  UISliderSwitch *pUVar13;
  UserState *pUVar14;
  void *__this_02;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  UnityEngine_Object *extraout_r1_02;
  System_String *pSVar15;
  System_RuntimeTypeHandle SVar16;
  undefined4 uVar17;
  UnityEngine_Object *extraout_r1_03;
  int extraout_r1_04;
  System_String *pSVar18;
  UnityEngine_Object *extraout_r1_05;
  int iVar19;
  code *pcVar20;
  uint extraout_r2;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined8 *puVar21;
  uint uVar22;
  undefined8 *puVar23;
  int b;
  UserState *unaff_r4;
  uint unaff_r5;
  UIScroller *pUVar24;
  UnityEngine_GameObject *unaff_r6;
  int iVar25;
  undefined1 *unaff_r7;
  undefined *unaff_r8;
  undefined *unaff_r10;
  undefined *unaff_r11;
  UnityEngine_GameObject **ppUVar26;
  uint uVar27;
  undefined4 uVar28;
  undefined4 unaff_lr;
  undefined1 uVar29;
  int *piVar30;
  uint *puVar32;
  int *piVar31;
  uint *puVar33;
  float fVar34;
  UnityEngine_Vector2 __this_03;
  UnityEngine_Vector2 value;
  UnityEngine_Vector2 __this_04;
  UnityEngine_Vector2 value_00;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar35;
  UnityEngine_GameObject *pUStackY_d0;
  undefined4 *puStackY_cc;
  undefined4 *puStackY_c8;
  undefined4 *puStackY_c4;
  undefined4 uStackY_c0;
  undefined4 *puStackY_bc;
  undefined4 uStackY_b8;
  undefined4 *puStackY_b4;
  undefined4 uStackY_b0;
  undefined4 *puStackY_ac;
  undefined4 uStackY_a8;
  undefined4 *puStackY_a4;
  bool bStackY_a0;
  System_Collections_ArrayList *pSStackY_9c;
  int iStackY_98;
  undefined1 auStackY_94 [4];
  UnityEngine_GameObject *pUStackY_90;
  undefined *puStackY_7c;
  undefined *puStackY_78;
  undefined1 *puStackY_74;
  undefined *puStackY_70;
  undefined1 *puStackY_6c;
  undefined1 auStackY_68 [8];
  
  if ((UISliderSwitch *)control == __this->sound) {
    __this->bPlaySound = (float)method == 0.0;
    unaff_r4 = __this->userState;
    if (unaff_r4 != (UserState *)0x0) {
      unaff_r7 = auStackY_68 + 0x60;
      ppUVar26 = (UnityEngine_GameObject **)(auStackY_68 + 0x5c);
      unaff_r4->bPlaySound = (float)method == 0.0;
      pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pAVar11,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar4) {
        return;
      }
      pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (pAVar11 == (AudioManager *)0x0) {
        unaff_lr = 0x167c13;
        pUVar14 = (UserState *)func_0x00e899f0();
        uVar29 = extraout_r1_00;
code_r0x00167c14:
        *(undefined4 *)((int)ppUVar26 + -4) = unaff_lr;
        piVar30 = (int *)((int)ppUVar26 + -8);
        *piVar30 = (int)unaff_r7;
        *(undefined4 *)((int)ppUVar26 + -0xc) = unaff_r4;
        pUVar14->bPlayMusic = (bool)uVar29;
        pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pAVar11,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar4) {
          return;
        }
        __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_01 != (AudioManager *)0x0) {
          uVar29 = pUVar14->bPlayMusic == false;
          pAVar11 = *(AudioManager **)((int)ppUVar26 + -0xc);
          iVar25 = *piVar30;
          uVar28 = *(undefined4 *)((int)ppUVar26 + -4);
          goto AudioManager_SetMusicMute;
        }
        uVar35 = func_0x00e899f0();
        uVar28 = (undefined4)((ulonglong)uVar35 >> 0x20);
        *(undefined4 *)((int)ppUVar26 + -0x10) = 0x167c5f;
        piVar31 = (int *)((int)ppUVar26 + -0x14);
        *piVar31 = (int)piVar30;
        puVar32 = (uint *)((int)ppUVar26 + -0x18);
        *puVar32 = (uint)pUVar14;
        *(undefined4 *)((int)uVar35 + 0x6c) = uVar28;
        pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pAVar11,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar4) {
          return;
        }
        pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        uVar35 = CONCAT44(uVar28,pAVar11);
        if (pAVar11 != (AudioManager *)0x0) {
          uVar22 = *puVar32;
          iVar25 = *piVar31;
          uVar28 = *(undefined4 *)((int)ppUVar26 + -0x10);
          puVar23 = (undefined8 *)((int)ppUVar26 + -0xc);
          goto AudioManager_SetSoundVolume;
        }
        uVar35 = func_0x00e899f0();
        iVar25 = (int)((ulonglong)uVar35 >> 0x20);
        *(undefined4 *)((int)ppUVar26 + -0x1c) = 0x167c9f;
        puVar33 = (uint *)((int)ppUVar26 + -0x20);
        *puVar33 = (uint)piVar31;
        *(undefined4 *)((int)ppUVar26 + -0x24) = uVar28;
        *(int *)((int)uVar35 + 0x68) = iVar25;
        pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pAVar11,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar4) {
          return;
        }
        pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        if (pAVar11 == (AudioManager *)0x0) {
          uVar35 = func_0x00e899f0();
          b = (int)((ulonglong)uVar35 >> 0x20);
          iVar12 = (int)uVar35;
          *(undefined4 *)((int)ppUVar26 + -0x28) = 0x167cdf;
          *(uint **)((int)ppUVar26 + -0x2c) = puVar33;
          *(UnityEngine_GameObject **)((int)ppUVar26 + -0x30) = unaff_r6;
          *(uint *)((int)ppUVar26 + -0x34) = unaff_r5;
          *(int *)((int)ppUVar26 + -0x38) = iVar25;
          *(undefined **)((int)ppUVar26 + -0x3c) = unaff_r11;
          *(undefined **)((int)ppUVar26 + -0x40) = unaff_r10;
          *(undefined **)((int)ppUVar26 + -0x44) = unaff_r8;
          puVar23 = (undefined8 *)((uint)((int)ppUVar26 + -0x84) & 0xfffffff0);
          *puVar23 = unaff_d8;
          puVar23[1] = unaff_d9;
          puVar23[2] = unaff_d10;
          puVar23[3] = unaff_d11;
          puVar23[4] = unaff_d12;
          puVar23[5] = unaff_d13;
          puVar23[6] = unaff_d14;
          puVar23[7] = unaff_d15;
          cVar3 = cRam0141da00;
          *(undefined **)((int)puVar23 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar23 + -3) = &UNK_0125a59c;
          *(undefined1 **)((int)puVar23 - 0x14) = (undefined1 *)((int)ppUVar26 + -0x2c);
          *(undefined8 **)((int)puVar23 - 0xc) = puVar23 + -10;
          *(undefined **)(puVar23 + -2) = &UNK_00167e1d;
          __Unwind_SjLj_Register((int)puVar23 - 0x34);
          if (cVar3 == '\0') {
            *(undefined4 *)(puVar23 + -6) = 0xffffffff;
            uVar28 = func_0x00e8e7f8(0xd6);
            *(undefined4 *)PTR_DAT_0127cb44 = uVar28;
            *(undefined4 *)(puVar23 + -6) = 0xffffffff;
            uVar28 = func_0x00e8f1d0(0x3a4);
            *(undefined4 *)PTR_DAT_0127e69c = uVar28;
            cRam0141da00 = '\x01';
          }
          *(undefined4 *)(puVar23 + -7) = *(undefined4 *)(iVar12 + 0xa8);
          *(undefined4 *)(puVar23 + -6) = 0xffffffff;
          System.Threading.Monitor::Enter((void *)0x0,*(void **)(puVar23 + -7),(void *)0x0);
          iVar25 = *(int *)PTR_DAT_0127cb44;
          if ((*(byte *)(iVar25 + 0xad) & 1) == 0) {
            *(int *)((int)puVar23 - 0x3c) = iVar12;
          }
          else {
            iVar19 = *(int *)(iVar25 + 0x60);
            *(undefined **)(puVar23 + -8) = PTR_DAT_0127cb44;
            *(int *)((int)puVar23 - 0x3c) = iVar12;
            if (iVar19 == 0) {
              *(int *)((int)puVar23 - 0x44) = b;
              *(undefined4 *)(puVar23 + -6) = 1;
              func_0x00e97f1c();
              b = *(int *)((int)puVar23 - 0x44);
              iVar25 = **(int **)(puVar23 + -8);
            }
          }
          iVar25 = *(int *)(*(int *)(iVar25 + 0x50) + 0x80);
          *(undefined4 *)(puVar23 + -6) = 2;
          iVar25 = UnityEngine.Mathf::Min((void *)0x0,iVar25,b,(void *)0x0);
          pSVar15 = *(System_String **)PTR_DAT_0127e69c;
          *(undefined4 *)(puVar23 + -6) = 3;
          pSVar15 = AntiCracking::CryptBufferStr((void *)0x0,iVar25,pSVar15,(void *)0x0);
          *(System_String **)(*(int *)((int)puVar23 - 0x3c) + 0x38) = pSVar15;
          *(undefined4 *)(puVar23 + -6) = 0xffffffff;
          System.Threading.Monitor::Exit((void *)0x0,*(void **)(puVar23 + -7),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar23 - 0x34);
          return;
        }
        pUVar9 = *(UnityEngine_Component **)((int)ppUVar26 + -0x24);
        uVar22 = *puVar33;
        uVar27 = *(uint *)((int)ppUVar26 + -0x1c);
      }
      else {
        bStackY_a0 = unaff_r4->bPlaySound == false;
        puStackY_6c = (undefined1 *)&pUStackY_d0;
        ppUVar26 = &pUStackY_d0;
        unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c444;
        puStackY_7c = PTR____gxx_personality_sj0_0127c070;
        puStackY_78 = &UNK_01257d78;
        puStackY_70 = &UNK_00066e55;
        puStackY_74 = unaff_r7;
        func_0x00e0bfbc(auStackY_94);
        if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar28;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar28;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar28;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar28;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar28;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar28;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar28;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar28;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar28;
          bRam0141c444 = 1;
        }
        unaff_r5 = 0xffffffff;
        pAVar11->bMuteSound = bStackY_a0;
        pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
        pSStackY_9c = (System_Collections_ArrayList *)
                      func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
        pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
        System.Collections.ArrayList::_ctor(pSStackY_9c,(void *)0x0);
        pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
        pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar11,(void *)0x0);
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e97d5c(&uStackY_a8,4);
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          iStackY_98 = (*(code *)*puStackY_a4)(uStackY_a8);
          if (iStackY_98 == 0) {
            pUStackY_90 = (UnityEngine_GameObject *)0xc;
            uVar35 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            uVar35 = CONCAT44(PTR_DAT_0127c754,&uStackY_b0);
            puStackY_c4 = (undefined4 *)PTR_DAT_0127c754;
            puStackY_c8 = (undefined4 *)PTR_DAT_0127ccbc;
            puStackY_cc = (undefined4 *)PTR_DAT_0127cf5c;
          }
          while( true ) {
            pUStackY_90 = unaff_r6;
            func_0x00e97d9c((int)uVar35,1,*(undefined4 *)((ulonglong)uVar35 >> 0x20),iStackY_98);
            pUStackY_90 = (UnityEngine_GameObject *)0xe;
            iVar25 = (*(code *)*puStackY_ac)(uStackY_b0);
            pAVar11 = (AudioManager *)PTR_DAT_0127c314;
            if (iVar25 == 0) break;
            pUStackY_90 = (UnityEngine_GameObject *)0x1;
            func_0x00e97d9c(&uStackY_c0,0,*puStackY_c4,iStackY_98);
            pUStackY_90 = (UnityEngine_GameObject *)0x2;
            uVar28 = (*(code *)*puStackY_bc)(uStackY_c0);
            pUStackY_90 = (UnityEngine_GameObject *)0x3;
            pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar28,*puStackY_c8);
            if (pUVar10 == (UnityEngine_Object *)0x0) {
              pUStackY_90 = (UnityEngine_GameObject *)0x4;
              func_0x00e899f0();
              pUVar10 = extraout_r1_01;
            }
            pUStackY_90 = (UnityEngine_GameObject *)0x5;
            pUStackY_d0 = (UnityEngine_GameObject *)pUVar10;
            pSVar15 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
            if (pSVar15 == (System_String *)0x0) {
              pUStackY_90 = (UnityEngine_GameObject *)0x6;
              pSVar15 = (System_String *)func_0x00e899f0();
            }
            pUStackY_90 = (UnityEngine_GameObject *)0x7;
            bVar4 = System.String::StartsWith(pSVar15,(System_String *)*puStackY_cc,(void *)0x0);
            uVar35 = CONCAT44(puStackY_c4,&uStackY_b0);
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            if (bVar4) {
              pUStackY_90 = (UnityEngine_GameObject *)0x8;
              pUStackY_d0 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUStackY_d0,(void *)0x0);
              if (pSStackY_9c == (System_Collections_ArrayList *)0x0) {
                pUStackY_90 = (UnityEngine_GameObject *)0x9;
                func_0x00e899f0();
              }
              pUStackY_90 = (UnityEngine_GameObject *)0xa;
              func_0x00e97d5c(&uStackY_b8,0x1e,pSStackY_9c);
              pUStackY_90 = (UnityEngine_GameObject *)0xb;
              (*(code *)*puStackY_b4)(uStackY_b8,pUStackY_d0);
              unaff_r6 = (UnityEngine_GameObject *)0xd;
              uVar35 = CONCAT44(puStackY_c4,&uStackY_b0);
            }
          }
          unaff_r8 = (undefined *)0x0;
          unaff_r5 = 0x71;
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          iVar25 = func_0x00e91ac4(iStackY_98,*(undefined4 *)PTR_DAT_0127c314);
          if (iVar25 != 0) {
            pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e97d9c(&uStackY_a8,0,pAVar11->klass);
            pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
            (*(code *)*puStackY_a4)(uStackY_a8);
          }
          if (pSStackY_9c != (System_Collections_ArrayList *)0x0) {
            pAVar11 = (AudioManager *)0xffffffff;
            pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
            func_0x00e97d5c(&uStackY_a8,0x17,pSStackY_9c);
            pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
            puStackY_c4 = (undefined4 *)(*(code *)*puStackY_a4)(uStackY_a8);
            unaff_r10 = PTR_DAT_0127c9a8;
            unaff_r11 = PTR_DAT_0127c9a4;
            unaff_r8 = PTR_DAT_0127c388;
            if (0 < (int)puStackY_c4) {
              unaff_r5 = 0;
              puStackY_c8 = (undefined4 *)PTR_DAT_0127c750;
              do {
                pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
                func_0x00e97d5c(&uStackY_a8,0x15,pSStackY_9c);
                pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
                uVar28 = (*(code *)*puStackY_a4)(uStackY_a8,unaff_r5);
                pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
                unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar28,*puStackY_c8);
                if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                  pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
                  func_0x00e97f1c();
                }
                pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
                pSVar8 = System.Type::GetTypeFromHandle
                                   ((void *)0x0,(System_RuntimeTypeHandle)*(void **)unaff_r11,
                                    (void *)0x0);
                if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
                pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
                pUVar9 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar8,(void *)0x0);
                if (((pUVar9 == (UnityEngine_Component *)0x0) ||
                    (pUVar9->klass != *(void **)unaff_r10)) ||
                   (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
                pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
                UnityEngine.AudioSource::set_mute
                          ((UnityEngine_AudioSource *)pUVar9,bStackY_a0,(void *)0x0);
                unaff_r5 = unaff_r5 + 1;
              } while ((int)unaff_r5 < (int)puStackY_c4);
            }
            func_0x00e0bfa4(auStackY_94);
            return;
          }
LAB_00066fce:
          pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
          func_0x00e899f0();
        }
        pUStackY_90 = (UnityEngine_GameObject *)unaff_r5;
        func_0x00e899f0();
        pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
        func_0x00047c54(unaff_r8);
        pUStackY_90 = (UnityEngine_GameObject *)0xffffffff;
        uVar28 = 0x66ff5;
        func_0x00e0bfa0();
        __this_01 = (AudioManager *)((int)unaff_r5 >> 5);
        iVar25 = extraout_r3 << 4;
        uVar29 = extraout_r1;
AudioManager_SetMusicMute:
        *(undefined4 *)((int)ppUVar26 + -4) = uVar28;
        *(int *)((int)ppUVar26 + -8) = iVar25;
        *(UnityEngine_GameObject **)((int)ppUVar26 + -0xc) = unaff_r6;
        *(uint *)((int)ppUVar26 + -0x10) = unaff_r5;
        *(AudioManager **)((int)ppUVar26 + -0x14) = pAVar11;
        *(undefined **)((int)ppUVar26 + -0x18) = unaff_r11;
        *(undefined **)((int)ppUVar26 + -0x1c) = unaff_r10;
        *(undefined **)((int)ppUVar26 + -0x20) = unaff_r8;
        puVar21 = (undefined8 *)((uint)((int)ppUVar26 + -0x60) & 0xfffffff0);
        *puVar21 = unaff_d8;
        puVar21[1] = unaff_d9;
        puVar21[2] = unaff_d10;
        puVar21[3] = unaff_d11;
        puVar21[4] = unaff_d12;
        puVar21[5] = unaff_d13;
        puVar21[6] = unaff_d14;
        puVar21[7] = unaff_d15;
        puVar23 = puVar21 + -0xe;
        *(undefined1 *)(puVar21 + -8) = uVar29;
        unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c448;
        *(undefined **)((int)puVar21 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar21 + -3) = &UNK_01257da0;
        *(undefined1 **)((int)puVar21 - 0x14) = (undefined1 *)((int)ppUVar26 + -8);
        *(undefined8 **)((int)puVar21 - 0xc) = puVar21 + -0xe;
        *(undefined **)(puVar21 + -2) = &UNK_000672a9;
        func_0x00e0bfbc((int)puVar21 - 0x34);
        if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8f1d0(0x126);
          *(undefined4 *)PTR_DAT_0127cf58 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8f1d0(0x128);
          *(undefined4 *)PTR_DAT_0127cf60 = uVar28;
          bRam0141c448 = 1;
        }
        unaff_r5 = 0xffffffff;
        __this_01->bMuteMusic = *(bool *)(puVar21 + -8);
        uVar28 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        uVar28 = func_0x00e919f4(uVar28);
        *(undefined4 *)((int)puVar21 - 0x3c) = uVar28;
        pSVar5 = *(System_Collections_ArrayList **)((int)puVar21 - 0x3c);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        pUVar6 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_01,(void *)0x0);
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar21 + -9,4);
          pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = (*pcVar20)(*(undefined4 *)(puVar21 + -9));
          *(undefined4 *)(puVar21 + -7) = uVar28;
          if (*(int *)(puVar21 + -7) == 0) {
            *(undefined4 *)(puVar21 + -6) = 0xc;
            uVar35 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            uVar35 = CONCAT44(PTR_DAT_0127c754,puVar21 + -10);
            *(undefined **)((int)puVar21 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar21 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar21 - 0x6c) = PTR_DAT_0127cf58;
          }
          while( true ) {
            uVar28 = *(undefined4 *)((ulonglong)uVar35 >> 0x20);
            *(UnityEngine_GameObject **)(puVar21 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar35,1,uVar28,*(undefined4 *)(puVar21 + -7));
            pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x4c);
            *(undefined4 *)(puVar21 + -6) = 0xe;
            iVar25 = (*pcVar20)(*(undefined4 *)(puVar21 + -10));
            puVar1 = PTR_DAT_0127c314;
            if (iVar25 == 0) break;
            uVar28 = **(undefined4 **)((int)puVar21 - 100);
            *(undefined4 *)(puVar21 + -6) = 1;
            func_0x00e97d9c(puVar21 + -0xc,0,uVar28,*(undefined4 *)(puVar21 + -7));
            pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x5c);
            *(undefined4 *)(puVar21 + -6) = 2;
            uVar28 = (*pcVar20)(*(undefined4 *)(puVar21 + -0xc));
            uVar17 = **(undefined4 **)(puVar21 + -0xd);
            *(undefined4 *)(puVar21 + -6) = 3;
            pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar28,uVar17);
            if (pUVar10 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar21 + -6) = 4;
              func_0x00e899f0();
              pUVar10 = extraout_r1_02;
            }
            *(undefined4 *)(puVar21 + -6) = 5;
            *(UnityEngine_Object **)(puVar21 + -0xe) = pUVar10;
            pSVar15 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
            if (pSVar15 == (System_String *)0x0) {
              *(undefined4 *)(puVar21 + -6) = 6;
              pSVar15 = (System_String *)func_0x00e899f0();
            }
            pSVar18 = (System_String *)**(undefined4 **)((int)puVar21 - 0x6c);
            *(undefined4 *)(puVar21 + -6) = 7;
            bVar4 = System.String::StartsWith(pSVar15,pSVar18,(void *)0x0);
            uVar35 = CONCAT44(*(undefined4 *)((int)puVar21 - 100),puVar21 + -10);
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            if (bVar4) {
              *(undefined4 *)(puVar21 + -6) = 8;
              pUVar7 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(puVar21 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar21 + -0xe) = pUVar7;
              if (*(int *)((int)puVar21 - 0x3c) == 0) {
                *(undefined4 *)(puVar21 + -6) = 9;
                func_0x00e899f0();
              }
              uVar28 = *(undefined4 *)((int)puVar21 - 0x3c);
              *(undefined4 *)(puVar21 + -6) = 10;
              func_0x00e97d5c(puVar21 + -0xb,0x1e,uVar28);
              pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x54);
              *(undefined4 *)(puVar21 + -6) = 0xb;
              (*pcVar20)(*(undefined4 *)(puVar21 + -0xb),*(undefined4 *)(puVar21 + -0xe));
              unaff_r6 = (UnityEngine_GameObject *)0xd;
              uVar35 = CONCAT44(*(undefined4 *)((int)puVar21 - 100),puVar21 + -10);
            }
          }
          unaff_r8 = (undefined *)0x0;
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          iVar25 = func_0x00e91ac4(*(undefined4 *)(puVar21 + -7),uVar28);
          if (iVar25 != 0) {
            uVar28 = *(undefined4 *)puVar1;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar21 + -9,0,uVar28);
            pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            (*pcVar20)(*(undefined4 *)(puVar21 + -9));
          }
          pSVar15 = *(System_String **)PTR_DAT_0127cf60;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          pUVar7 = UnityEngine.GameObject::Find((void *)0x0,pSVar15,(void *)0x0);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar4) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
              *(undefined4 *)(puVar21 + -6) = 0xffffffff;
              func_0x00e97f1c();
            }
            unaff_r5 = 0xffffffff;
            SVar16.value = *(void **)PTR_DAT_0127c9a4;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
            if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
            if (((pUVar9 != (UnityEngine_Component *)0x0) &&
                (pUVar9->klass == *(void **)PTR_DAT_0127c9a8)) &&
               (pUVar9 != (UnityEngine_Component *)0x0)) {
              *(undefined4 *)(puVar21 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_mute
                        ((UnityEngine_AudioSource *)pUVar9,*(bool *)(puVar21 + -8),(void *)0x0);
              goto LAB_000673d8;
            }
          }
          else {
LAB_000673d8:
            unaff_r5 = 0xffffffff;
            if (*(int *)((int)puVar21 - 0x3c) != 0) {
              uVar28 = *(undefined4 *)((int)puVar21 - 0x3c);
              *(undefined4 *)(puVar21 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar21 + -9,0x17,uVar28);
              pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
              *(undefined4 *)(puVar21 + -6) = 0xffffffff;
              iVar25 = (*pcVar20)(*(undefined4 *)(puVar21 + -9));
              *(int *)((int)puVar21 - 100) = iVar25;
              if (0 < iVar25) {
                unaff_r5 = 0;
                *(undefined **)(puVar21 + -0xd) = PTR_DAT_0127c750;
                unaff_r10 = PTR_DAT_0127c9a8;
                unaff_r11 = PTR_DAT_0127c9a4;
                unaff_r8 = PTR_DAT_0127c388;
                do {
                  uVar28 = *(undefined4 *)((int)puVar21 - 0x3c);
                  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                  func_0x00e97d5c(puVar21 + -9,0x15,uVar28);
                  pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
                  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                  uVar28 = (*pcVar20)(*(undefined4 *)(puVar21 + -9),unaff_r5);
                  uVar17 = **(undefined4 **)(puVar21 + -0xd);
                  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                  unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar28,uVar17);
                  if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                    *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                    func_0x00e97f1c();
                  }
                  SVar16.value = *(void **)unaff_r11;
                  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                  pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
                  if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
                  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                  pUVar9 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar8,(void *)0x0);
                  if (((pUVar9 == (UnityEngine_Component *)0x0) ||
                      (pUVar9->klass != *(void **)unaff_r10)) ||
                     (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
                  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                  UnityEngine.AudioSource::set_mute
                            ((UnityEngine_AudioSource *)pUVar9,*(bool *)(puVar21 + -8),(void *)0x0);
                  unaff_r5 = unaff_r5 + 1;
                } while ((int)unaff_r5 < *(int *)((int)puVar21 - 100));
              }
              func_0x00e0bfa4((int)puVar21 - 0x34);
              return;
            }
          }
LAB_000674d8:
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
LAB_000674e2:
        *(uint *)(puVar21 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00047c54(unaff_r8);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        uVar28 = 0x674ff;
        uVar35 = func_0x00e0bfa0();
        uVar22 = extraout_r2 >> 0x15;
        iVar25 = extraout_r3_00 << 4;
AudioManager_SetSoundVolume:
        pUVar9 = (UnityEngine_Component *)uVar35;
        *(undefined4 *)((int)puVar23 + -4) = uVar28;
        *(int *)((int)puVar23 + -8) = iVar25;
        *(UnityEngine_GameObject **)((int)puVar23 + -0xc) = unaff_r6;
        *(uint *)((int)puVar23 + -0x10) = unaff_r5;
        *(uint *)((int)puVar23 + -0x14) = uVar22;
        *(undefined **)((int)puVar23 + -0x18) = unaff_r11;
        *(undefined **)((int)puVar23 + -0x1c) = unaff_r10;
        *(undefined **)((int)puVar23 + -0x20) = unaff_r8;
        puVar21 = (undefined8 *)((uint)((int)puVar23 + -0x60) & 0xfffffff0);
        *puVar21 = unaff_d8;
        puVar21[1] = unaff_d9;
        puVar21[2] = unaff_d10;
        puVar21[3] = unaff_d11;
        puVar21[4] = unaff_d12;
        puVar21[5] = unaff_d13;
        puVar21[6] = unaff_d14;
        puVar21[7] = unaff_d15;
        puVar32 = (uint *)(puVar21 + -0xe);
        *(int *)(puVar21 + -8) = (int)((ulonglong)uVar35 >> 0x20);
        unaff_r6 = (UnityEngine_GameObject *)(uint)bRam0141c44c;
        *(undefined **)((int)puVar21 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
        *(undefined **)(puVar21 + -3) = &UNK_01257dc8;
        *(undefined1 **)((int)puVar21 - 0x14) = (undefined1 *)((int)puVar23 + -8);
        *(undefined8 **)((int)puVar21 - 0xc) = puVar21 + -0xe;
        *(undefined **)(puVar21 + -2) = &UNK_00067799;
        func_0x00e0bfbc((int)puVar21 - 0x34);
        if (unaff_r6 == (UnityEngine_GameObject *)0x0) {
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e844(0x77);
          *(undefined4 *)PTR_DAT_0127c9a4 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x65);
          *(undefined4 *)PTR_DAT_0127c754 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x3c);
          *(undefined4 *)PTR_DAT_0127ccbc = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(7);
          *(undefined4 *)PTR_DAT_0127c314 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x5a);
          *(undefined4 *)PTR_DAT_0127c750 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x17);
          *(undefined4 *)PTR_DAT_0127c388 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8e7f8(0x77);
          *(undefined4 *)PTR_DAT_0127c9a8 = uVar28;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = func_0x00e8f1d0(0x127);
          *(undefined4 *)PTR_DAT_0127cf5c = uVar28;
          bRam0141c44c = 1;
        }
        unaff_r5 = 0xffffffff;
        pUVar9[1].monitor = *(void **)(puVar21 + -8);
        uVar28 = *(undefined4 *)PTR_DAT_0127c98c;
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        uVar28 = func_0x00e919f4(uVar28);
        *(undefined4 *)((int)puVar21 - 0x3c) = uVar28;
        pSVar5 = *(System_Collections_ArrayList **)((int)puVar21 - 0x3c);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        pUVar6 = UnityEngine.Component::get_transform(pUVar9,(void *)0x0);
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar21 + -9,4);
          pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          uVar28 = (*pcVar20)(*(undefined4 *)(puVar21 + -9));
          *(undefined4 *)(puVar21 + -7) = uVar28;
          if (*(int *)(puVar21 + -7) == 0) {
            *(undefined4 *)(puVar21 + -6) = 0xc;
            uVar35 = func_0x00e899f0();
          }
          else {
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            uVar35 = CONCAT44(PTR_DAT_0127c754,puVar21 + -10);
            *(undefined **)((int)puVar21 - 100) = PTR_DAT_0127c754;
            *(undefined **)(puVar21 + -0xd) = PTR_DAT_0127ccbc;
            *(undefined **)((int)puVar21 - 0x6c) = PTR_DAT_0127cf5c;
          }
          while( true ) {
            uVar28 = *(undefined4 *)((ulonglong)uVar35 >> 0x20);
            *(UnityEngine_GameObject **)(puVar21 + -6) = unaff_r6;
            func_0x00e97d9c((int)uVar35,1,uVar28,*(undefined4 *)(puVar21 + -7));
            pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x4c);
            *(undefined4 *)(puVar21 + -6) = 0xe;
            iVar25 = (*pcVar20)(*(undefined4 *)(puVar21 + -10));
            pUVar9 = (UnityEngine_Component *)PTR_DAT_0127c314;
            if (iVar25 == 0) break;
            uVar28 = **(undefined4 **)((int)puVar21 - 100);
            *(undefined4 *)(puVar21 + -6) = 1;
            func_0x00e97d9c(puVar21 + -0xc,0,uVar28,*(undefined4 *)(puVar21 + -7));
            pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x5c);
            *(undefined4 *)(puVar21 + -6) = 2;
            uVar28 = (*pcVar20)(*(undefined4 *)(puVar21 + -0xc));
            uVar17 = **(undefined4 **)(puVar21 + -0xd);
            *(undefined4 *)(puVar21 + -6) = 3;
            pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar28,uVar17);
            if (pUVar10 == (UnityEngine_Object *)0x0) {
              *(undefined4 *)(puVar21 + -6) = 4;
              func_0x00e899f0();
              pUVar10 = extraout_r1_03;
            }
            *(undefined4 *)(puVar21 + -6) = 5;
            *(UnityEngine_Object **)(puVar21 + -0xe) = pUVar10;
            pSVar15 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
            if (pSVar15 == (System_String *)0x0) {
              *(undefined4 *)(puVar21 + -6) = 6;
              pSVar15 = (System_String *)func_0x00e899f0();
            }
            pSVar18 = (System_String *)**(undefined4 **)((int)puVar21 - 0x6c);
            *(undefined4 *)(puVar21 + -6) = 7;
            bVar4 = System.String::StartsWith(pSVar15,pSVar18,(void *)0x0);
            uVar35 = CONCAT44(*(undefined4 *)((int)puVar21 - 100),puVar21 + -10);
            unaff_r6 = (UnityEngine_GameObject *)0xd;
            if (bVar4) {
              *(undefined4 *)(puVar21 + -6) = 8;
              pUVar7 = UnityEngine.Component::get_gameObject
                                 (*(UnityEngine_Component **)(puVar21 + -0xe),(void *)0x0);
              *(UnityEngine_GameObject **)(puVar21 + -0xe) = pUVar7;
              if (*(int *)((int)puVar21 - 0x3c) == 0) {
                *(undefined4 *)(puVar21 + -6) = 9;
                func_0x00e899f0();
              }
              uVar28 = *(undefined4 *)((int)puVar21 - 0x3c);
              *(undefined4 *)(puVar21 + -6) = 10;
              func_0x00e97d5c(puVar21 + -0xb,0x1e,uVar28);
              pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x54);
              *(undefined4 *)(puVar21 + -6) = 0xb;
              (*pcVar20)(*(undefined4 *)(puVar21 + -0xb),*(undefined4 *)(puVar21 + -0xe));
              unaff_r6 = (UnityEngine_GameObject *)0xd;
              uVar35 = CONCAT44(*(undefined4 *)((int)puVar21 - 100),puVar21 + -10);
            }
          }
          unaff_r8 = (undefined *)0x0;
          unaff_r5 = 0x71;
          unaff_r6 = (UnityEngine_GameObject *)0xffffffff;
          uVar28 = *(undefined4 *)PTR_DAT_0127c314;
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          iVar25 = func_0x00e91ac4(*(undefined4 *)(puVar21 + -7),uVar28);
          if (iVar25 != 0) {
            uVar28 = pUVar9->klass;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            func_0x00e97d9c(puVar21 + -9,0,uVar28);
            pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            (*pcVar20)(*(undefined4 *)(puVar21 + -9));
          }
          if (*(int *)((int)puVar21 - 0x3c) != 0) {
            uVar28 = *(undefined4 *)((int)puVar21 - 0x3c);
            pUVar9 = (UnityEngine_Component *)0xffffffff;
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            func_0x00e97d5c(puVar21 + -9,0x17,uVar28);
            pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
            *(undefined4 *)(puVar21 + -6) = 0xffffffff;
            iVar25 = (*pcVar20)(*(undefined4 *)(puVar21 + -9));
            *(int *)((int)puVar21 - 100) = iVar25;
            if (0 < iVar25) {
              unaff_r5 = 0;
              *(undefined **)(puVar21 + -0xd) = PTR_DAT_0127c750;
              unaff_r10 = PTR_DAT_0127c9a8;
              unaff_r11 = PTR_DAT_0127c9a4;
              unaff_r8 = PTR_DAT_0127c388;
              do {
                uVar28 = *(undefined4 *)((int)puVar21 - 0x3c);
                *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                func_0x00e97d5c(puVar21 + -9,0x15,uVar28);
                pcVar20 = (code *)**(undefined4 **)((int)puVar21 - 0x44);
                *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                uVar28 = (*pcVar20)(*(undefined4 *)(puVar21 + -9),unaff_r5);
                uVar17 = **(undefined4 **)(puVar21 + -0xd);
                *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                unaff_r6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar28,uVar17);
                if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                  *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                  func_0x00e97f1c();
                }
                SVar16.value = *(void **)unaff_r11;
                *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
                if (unaff_r6 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
                *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                __this_00 = UnityEngine.GameObject::GetComponent(unaff_r6,pSVar8,(void *)0x0);
                if (((__this_00 == (UnityEngine_Component *)0x0) ||
                    (__this_00->klass != *(void **)unaff_r10)) ||
                   (__this_00 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
                *(undefined4 *)(puVar21 + -6) = 0xffffffff;
                UnityEngine.AudioSource::set_volume
                          ((UnityEngine_AudioSource *)__this_00,*(float *)(puVar21 + -8),
                           (void *)*(float *)(puVar21 + -8));
                unaff_r5 = unaff_r5 + 1;
              } while ((int)unaff_r5 < *(int *)((int)puVar21 - 100));
            }
            func_0x00e0bfa4((int)puVar21 - 0x34);
            return;
          }
LAB_00067916:
          *(undefined4 *)(puVar21 + -6) = 0xffffffff;
          func_0x00e899f0();
        }
        *(uint *)(puVar21 + -6) = unaff_r5;
        func_0x00e899f0();
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        func_0x00047c54(unaff_r8);
        *(undefined4 *)(puVar21 + -6) = 0xffffffff;
        uVar27 = 0x6793d;
        func_0x00e0bfa0();
        uVar22 = extraout_r3_01 << 4;
        pAVar11 = (AudioManager *)(extraout_r1_04 << 9);
        iVar25 = extraout_r1_04;
      }
      puVar32[-1] = uVar27;
      puVar32[-2] = uVar22;
      puVar32[-3] = (uint)unaff_r6;
      puVar32[-4] = unaff_r5;
      puVar32[-5] = (uint)pUVar9;
      puVar32[-6] = (uint)unaff_r11;
      puVar32[-7] = (uint)unaff_r10;
      puVar32[-8] = (uint)unaff_r8;
      puVar23 = (undefined8 *)((uint)(puVar32 + -0x18) & 0xfffffff0);
      *puVar23 = unaff_d8;
      puVar23[1] = unaff_d9;
      puVar23[2] = unaff_d10;
      puVar23[3] = unaff_d11;
      puVar23[4] = unaff_d12;
      puVar23[5] = unaff_d13;
      puVar23[6] = unaff_d14;
      puVar23[7] = unaff_d15;
      *(int *)(puVar23 + -8) = iVar25;
      uVar22 = (uint)bRam0141c450;
      *(undefined **)((int)puVar23 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
      *(undefined **)(puVar23 + -3) = &UNK_01257df0;
      *(uint **)((int)puVar23 - 0x14) = puVar32 + -2;
      *(undefined8 **)((int)puVar23 - 0xc) = puVar23 + -0xe;
      *(undefined **)(puVar23 + -2) = &UNK_00067bed;
      func_0x00e0bfbc((int)puVar23 - 0x34);
      if (uVar22 == 0) {
        uVar22 = 0xffffffff;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8e844(0x77);
        *(undefined4 *)PTR_DAT_0127c9a4 = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8e7f8(0x65);
        *(undefined4 *)PTR_DAT_0127c754 = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8e7f8(0x3c);
        *(undefined4 *)PTR_DAT_0127ccbc = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8e7f8(0x17);
        *(undefined4 *)PTR_DAT_0127c388 = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8e7f8(0x77);
        *(undefined4 *)PTR_DAT_0127c9a8 = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8e7f8(0x5a);
        *(undefined4 *)PTR_DAT_0127c750 = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8f1d0(0x126);
        *(undefined4 *)PTR_DAT_0127cf58 = uVar28;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        uVar28 = func_0x00e8f1d0(0x128);
        *(undefined4 *)PTR_DAT_0127cf60 = uVar28;
        bRam0141c450 = 1;
      }
      iVar25 = -1;
      pAVar11->musicVolume = *(float *)(puVar23 + -8);
      uVar28 = *(undefined4 *)PTR_DAT_0127c98c;
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      uVar28 = func_0x00e919f4(uVar28);
      *(undefined4 *)((int)puVar23 - 0x3c) = uVar28;
      pSVar5 = *(System_Collections_ArrayList **)((int)puVar23 - 0x3c);
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      System.Collections.ArrayList::_ctor(pSVar5,(void *)0x0);
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar11,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      func_0x00e97d5c(puVar23 + -9,4);
      pcVar20 = (code *)**(undefined4 **)((int)puVar23 - 0x44);
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      uVar28 = (*pcVar20)(*(undefined4 *)(puVar23 + -9));
      *(undefined4 *)(puVar23 + -7) = uVar28;
      if (*(int *)(puVar23 + -7) == 0) {
        *(undefined4 *)(puVar23 + -6) = 0xc;
        uVar35 = func_0x00e899f0();
      }
      else {
        uVar22 = 0xd;
        uVar35 = CONCAT44(PTR_DAT_0127c754,puVar23 + -10);
        *(undefined **)((int)puVar23 - 100) = PTR_DAT_0127c754;
        *(undefined **)(puVar23 + -0xd) = PTR_DAT_0127ccbc;
        *(undefined **)((int)puVar23 - 0x6c) = PTR_DAT_0127cf58;
      }
      while( true ) {
        uVar28 = *(undefined4 *)((ulonglong)uVar35 >> 0x20);
        *(uint *)(puVar23 + -6) = uVar22;
        func_0x00e97d9c((int)uVar35,1,uVar28,*(undefined4 *)(puVar23 + -7));
        pcVar20 = (code *)**(undefined4 **)((int)puVar23 - 0x4c);
        *(undefined4 *)(puVar23 + -6) = 0xe;
        iVar25 = (*pcVar20)(*(undefined4 *)(puVar23 + -10));
        puVar1 = PTR_DAT_0127c314;
        if (iVar25 == 0) break;
        uVar28 = **(undefined4 **)((int)puVar23 - 100);
        *(undefined4 *)(puVar23 + -6) = 1;
        func_0x00e97d9c(puVar23 + -0xc,0,uVar28,*(undefined4 *)(puVar23 + -7));
        pcVar20 = (code *)**(undefined4 **)((int)puVar23 - 0x5c);
        *(undefined4 *)(puVar23 + -6) = 2;
        uVar28 = (*pcVar20)(*(undefined4 *)(puVar23 + -0xc));
        uVar17 = **(undefined4 **)(puVar23 + -0xd);
        *(undefined4 *)(puVar23 + -6) = 3;
        pUVar10 = (UnityEngine_Object *)func_0x00055ca4(uVar28,uVar17);
        if (pUVar10 == (UnityEngine_Object *)0x0) {
          *(undefined4 *)(puVar23 + -6) = 4;
          func_0x00e899f0();
          pUVar10 = extraout_r1_05;
        }
        *(undefined4 *)(puVar23 + -6) = 5;
        *(UnityEngine_Object **)(puVar23 + -0xe) = pUVar10;
        pSVar15 = UnityEngine.Object::get_name(pUVar10,(void *)0x0);
        if (pSVar15 == (System_String *)0x0) {
          *(undefined4 *)(puVar23 + -6) = 6;
          pSVar15 = (System_String *)func_0x00e899f0();
        }
        pSVar18 = (System_String *)**(undefined4 **)((int)puVar23 - 0x6c);
        *(undefined4 *)(puVar23 + -6) = 7;
        bVar4 = System.String::StartsWith(pSVar15,pSVar18,(void *)0x0);
        uVar35 = CONCAT44(*(undefined4 *)((int)puVar23 - 100),puVar23 + -10);
        uVar22 = 0xd;
        if (bVar4) {
          *(undefined4 *)(puVar23 + -6) = 8;
          pUVar7 = UnityEngine.Component::get_gameObject
                             (*(UnityEngine_Component **)(puVar23 + -0xe),(void *)0x0);
          *(UnityEngine_GameObject **)(puVar23 + -0xe) = pUVar7;
          if (*(int *)((int)puVar23 - 0x3c) == 0) {
            *(undefined4 *)(puVar23 + -6) = 9;
            func_0x00e899f0();
          }
          uVar28 = *(undefined4 *)((int)puVar23 - 0x3c);
          *(undefined4 *)(puVar23 + -6) = 10;
          func_0x00e97d5c(puVar23 + -0xb,0x1e,uVar28);
          pcVar20 = (code *)**(undefined4 **)((int)puVar23 - 0x54);
          *(undefined4 *)(puVar23 + -6) = 0xb;
          (*pcVar20)(*(undefined4 *)(puVar23 + -0xb),*(undefined4 *)(puVar23 + -0xe));
          uVar22 = 0xd;
          uVar35 = CONCAT44(*(undefined4 *)((int)puVar23 - 100),puVar23 + -10);
        }
      }
      unaff_r8 = (undefined *)0x0;
      uVar28 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      iVar25 = func_0x00e91ac4(*(undefined4 *)(puVar23 + -7),uVar28);
      if (iVar25 != 0) {
        uVar28 = *(undefined4 *)puVar1;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar23 + -9,0,uVar28);
        pcVar20 = (code *)**(undefined4 **)((int)puVar23 - 0x44);
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        (*pcVar20)(*(undefined4 *)(puVar23 + -9));
      }
      pSVar15 = *(System_String **)PTR_DAT_0127cf60;
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      pUVar7 = UnityEngine.GameObject::Find((void *)0x0,pSVar15,(void *)0x0);
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar4) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
          *(undefined4 *)(puVar23 + -6) = 0xffffffff;
          func_0x00e97f1c();
        }
        iVar25 = -1;
        SVar16.value = *(void **)PTR_DAT_0127c9a4;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
        if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
        *(undefined4 *)(puVar23 + -6) = 0xffffffff;
        pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
        if (((pUVar9 != (UnityEngine_Component *)0x0) &&
            (pUVar9->klass == *(void **)PTR_DAT_0127c9a8)) &&
           (pUVar9 != (UnityEngine_Component *)0x0)) {
          *(undefined4 *)(puVar23 + -6) = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar9,*(float *)(puVar23 + -8),
                     (void *)*(float *)(puVar23 + -8));
          goto LAB_00067d20;
        }
      }
      else {
LAB_00067d20:
        iVar25 = -1;
        if (*(int *)((int)puVar23 - 0x3c) != 0) {
          uVar28 = *(undefined4 *)((int)puVar23 - 0x3c);
          *(undefined4 *)(puVar23 + -6) = 0xffffffff;
          func_0x00e97d5c(puVar23 + -9,0x17,uVar28);
          pcVar20 = (code *)**(undefined4 **)((int)puVar23 - 0x44);
          *(undefined4 *)(puVar23 + -6) = 0xffffffff;
          iVar25 = (*pcVar20)(*(undefined4 *)(puVar23 + -9));
          *(int *)((int)puVar23 - 100) = iVar25;
          if (0 < iVar25) {
            iVar25 = 0;
            *(undefined **)(puVar23 + -0xd) = PTR_DAT_0127c750;
            puVar2 = PTR_DAT_0127c9a8;
            puVar1 = PTR_DAT_0127c9a4;
            unaff_r8 = PTR_DAT_0127c388;
            do {
              uVar28 = *(undefined4 *)((int)puVar23 - 0x3c);
              *(undefined4 *)(puVar23 + -6) = 0xffffffff;
              func_0x00e97d5c(puVar23 + -9,0x15,uVar28);
              pcVar20 = (code *)**(undefined4 **)((int)puVar23 - 0x44);
              *(undefined4 *)(puVar23 + -6) = 0xffffffff;
              uVar28 = (*pcVar20)(*(undefined4 *)(puVar23 + -9),iVar25);
              uVar17 = **(undefined4 **)(puVar23 + -0xd);
              *(undefined4 *)(puVar23 + -6) = 0xffffffff;
              pUVar7 = (UnityEngine_GameObject *)func_0x00065ed8(uVar28,uVar17);
              if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
                *(undefined4 *)(puVar23 + -6) = 0xffffffff;
                func_0x00e97f1c();
              }
              SVar16.value = *(void **)puVar1;
              *(undefined4 *)(puVar23 + -6) = 0xffffffff;
              pSVar8 = System.Type::GetTypeFromHandle((void *)0x0,SVar16,(void *)0x0);
              if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
              *(undefined4 *)(puVar23 + -6) = 0xffffffff;
              pUVar9 = UnityEngine.GameObject::GetComponent(pUVar7,pSVar8,(void *)0x0);
              if (((pUVar9 == (UnityEngine_Component *)0x0) || (pUVar9->klass != *(void **)puVar2))
                 || (pUVar9 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
              *(undefined4 *)(puVar23 + -6) = 0xffffffff;
              UnityEngine.AudioSource::set_volume
                        ((UnityEngine_AudioSource *)pUVar9,*(float *)(puVar23 + -8),
                         (void *)*(float *)(puVar23 + -8));
              iVar25 = iVar25 + 1;
            } while (iVar25 < *(int *)((int)puVar23 - 100));
          }
          func_0x00e0bfa4((int)puVar23 - 0x34);
          return;
        }
      }
LAB_00067e24:
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      func_0x00e899f0();
LAB_00067e2e:
      *(int *)(puVar23 + -6) = iVar25;
      func_0x00e899f0();
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      func_0x00047c54(unaff_r8);
      *(undefined4 *)(puVar23 + -6) = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
  }
  else if ((UISliderSwitch *)control == __this->music) {
    __this->bPlayMusic = (float)method == 0.0;
    pUVar14 = __this->userState;
    if (pUVar14 != (UserState *)0x0) {
      uVar29 = (float)method == 0.0;
      ppUVar26 = (UnityEngine_GameObject **)register0x00000054;
      goto code_r0x00167c14;
    }
  }
  else if ((UIClickButton *)control == __this->backBtn) {
    if (__this->stateMgr != (UIStateManager *)0x0) {
      UIStateManager::FrGoToPhase(__this->stateMgr,0xe,false,false,false,(void *)0x0);
      return;
    }
  }
  else if ((UISliderCustomize *)control == __this->musicVolumeSlider) {
    fVar34 = (float)method / 100.0;
    __this->musicVolume = fVar34;
    if (__this->userState != (UserState *)0x0) {
      UserState::SetMusicVolume(__this->userState,fVar34,(void *)fVar34);
      if (__this->bPlayMusic != false) {
        return;
      }
      __this->bPlayMusic = true;
      if (__this->userState != (UserState *)0x0) {
        UserState::SetPlayMusic(__this->userState,true,(void *)0x0);
        if (__this->music != (UISliderSwitch *)0x0) {
          pUVar24 = __this->music->m_scroller;
          UnityEngine.Vector2::_ctor
                    (__this_04,(float)extraout_d1_00,(float)((ulonglong)extraout_d1_00 >> 0x20),
                     auStackY_68 + 0x4c);
          if (pUVar24 != (UIScroller *)0x0) {
            UIScroller::set_Velocity(pUVar24,value_00,(void *)0x0);
            if (__this->music != (UISliderSwitch *)0x0) {
              pUVar24 = __this->music->m_scroller;
              if (pUVar24 != (UIScroller *)0x0) goto LAB_001fbc28;
              goto LAB_001fbc38;
            }
          }
        }
      }
    }
  }
  else {
    if ((UISliderCustomize *)control != __this->soundVolumeSlider) {
      return;
    }
    fVar34 = (float)method / 100.0;
    __this->soundVolume = fVar34;
    if (__this->userState != (UserState *)0x0) {
      UserState::SetSoundVolume(__this->userState,fVar34,(void *)fVar34);
      if (__this->bPlaySound != false) {
        return;
      }
      __this->bPlaySound = true;
      if (__this->userState != (UserState *)0x0) {
        UserState::SetPlaySound(__this->userState,true,(void *)0x0);
        if (__this->sound != (UISliderSwitch *)0x0) {
          pUVar24 = __this->sound->m_scroller;
          UnityEngine.Vector2::_ctor
                    (__this_03,(float)extraout_d1,(float)((ulonglong)extraout_d1 >> 0x20),
                     auStackY_68 + 0x44);
          if (pUVar24 != (UIScroller *)0x0) {
            UIScroller::set_Velocity(pUVar24,value,(void *)0x0);
            pUVar13 = __this->sound;
            pUVar24 = (UIScroller *)0x0;
            if (pUVar13 != (UISliderSwitch *)0x0) {
              pUVar24 = pUVar13->m_scroller;
            }
            if (pUVar13 != (UISliderSwitch *)0x0 && pUVar24 != (UIScroller *)0x0) {
LAB_001fbc28:
              UIScroller::set_Moving(pUVar24,true,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001fbc38:
  uVar35 = func_0x00e899f0();
  __this_02 = (void *)uVar35;
  *(undefined4 *)((int)__this_02 + 0x34) = 0x36;
  *(undefined4 *)((int)__this_02 + 0x38) = 0x18;
  *(undefined1 *)((int)__this_02 + 0x6c) = 1;
  *(undefined1 *)((int)__this_02 + 0x6d) = 1;
  *(undefined4 *)((int)__this_02 + 0x70) = 0x3f800000;
  *(undefined4 *)((int)__this_02 + 0x74) = 0x3f800000;
  *(undefined1 *)((int)__this_02 + 0x78) = 1;
  System.Object::_ctor(__this_02,(void *)0x0);
  *(int *)((int)__this_02 + 8) = (int)((ulonglong)uVar35 >> 0x20);
  *(undefined1 *)((int)__this_02 + 0x10) = 0;
  return;
}



