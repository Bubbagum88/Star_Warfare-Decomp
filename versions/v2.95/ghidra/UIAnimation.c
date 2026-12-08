// UIAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIAnimation___ctor (UIAnimation_o* __this, UIManager_o* uiMgr, const MethodInfo* method);
// RVA 0xf5a2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::_ctor(UIAnimation *__this,UIManager *uiMgr,void *method)

{
  undefined4 uVar1;
  System_Collections_Hashtable *__this_00;
  void *method_00;
  
  if (cRam0141cdcc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d284;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar1;
    cRam0141cdcc = '\x01';
  }
  __this->m_TouchFingerId = -1;
  __this_00 = (System_Collections_Hashtable *)func_0x00e919f4(uVar1);
  System.Collections.Hashtable::_ctor(__this_00,(void *)0x0);
  __this->m_Animations = __this_00;
  UIControl::_ctor((UIControl *)__this,method_00);
  __this->m_Parent = uiMgr;
  return;
}



// void UIAnimation__AddAnimation (UIAnimation_o* __this, System_String_o* name, UnitUI_o* ui, const MethodInfo* method);
// RVA 0xf5ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::AddAnimation(UIAnimation *__this,System_String *name,UnitUI *ui,void *method)

{
  int *piVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  UIControl *__this_00;
  UISpriteSet *pUVar6;
  UISpriteX *__this_01;
  int iVar7;
  UnitUI *__this_02;
  void *method_00;
  void *method_01;
  UnitUI *ui_00;
  int fIndex;
  UnitUI *ui_01;
  int frame;
  void *extraout_r3;
  void *extraout_r3_00;
  void *method_02;
  int frame_00;
  void *method_03;
  int frame_01;
  int extraout_r3_01;
  uint uVar8;
  int *piVar9;
  UIControlVisible *unaff_r8;
  int unaff_r10;
  undefined8 uVar10;
  undefined8 uVar11;
  void *in_stack_fffffefc;
  void *in_stack_ffffff1c;
  void *in_stack_ffffff3c;
  int iStack_c0;
  undefined1 auStack_bc [12];
  Frame *pFStack_b0;
  UnitUI UStack_ac;
  undefined4 uStack_90;
  undefined *puStack_8c;
  int iStack_88;
  uint uStack_80;
  int ***pppiStack_7c;
  undefined4 uStack_78;
  void *in_stack_ffffff8c;
  int **ppiStack_60;
  undefined4 uStack_5c;
  UIControlVisible *pUStack_58;
  int iStack_54;
  UnitUI *pUStack_50;
  void *pvStack_4c;
  int *piStack_48;
  System_String *pSStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  void *in_stack_ffffffc8;
  System_String *pSStack_34;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cdd0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16d);
    *(undefined4 *)PTR_DAT_0127d894 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16e);
    *(undefined4 *)PTR_DAT_0127d898 = uVar3;
    cRam0141cdd0 = '\x01';
  }
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d648);
  piVar9 = (int *)0x0;
  System.Object::_ctor(pvVar4,(void *)0x0);
  if (pvVar4 != (void *)0x0) {
    *(undefined1 *)((int)pvVar4 + 0x10) = 0;
    *(undefined4 *)((int)pvVar4 + 0xc) = 0x10;
    pSStack_34 = name;
  }
  if (pvVar4 != (void *)0x0 && ui != (UnitUI *)0x0) {
    iVar5 = UnitUI::GetFrameCount(ui,0,method_00);
    name = *(System_String **)PTR_DAT_0127d894;
    func_0x00e87108(name);
    piVar9 = (int *)func_0x00e860a0(name,iVar5);
    unaff_r10 = 4;
    *(int **)((int)pvVar4 + 8) = piVar9;
    puVar2 = PTR_DAT_0127d898;
    while (piVar9 != (int *)0x0) {
      name = (System_String *)(unaff_r10 + -4);
      if (piVar9[3] <= (int)name) {
        if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
          func_0x00e97d5c(&uStack_28,0x1f);
          (*(code *)*puStack_24)(uStack_28,pSStack_34,pvVar4);
          return;
        }
        break;
      }
      unaff_r8 = (UIControlVisible *)func_0x00e919f4(*(undefined4 *)puVar2);
      unaff_r8[1].klass = (void *)0xffffffff;
      unaff_r8[1].monitor = (void *)0x1;
      UIControl::_ctor((UIControl *)unaff_r8,(void *)0x1);
      unaff_r8->m_SpriteSet = (void *)0x0;
      UIControlVisible::CreateSprite(unaff_r8,1,method_01);
      if ((System_String *)piVar9[3] <= name) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((unaff_r8 != (UIControlVisible *)0x0) &&
         (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),unaff_r8->klass), iVar5 == 0))
      goto LAB_000f9ca0;
      piVar9[unaff_r10] = (int)unaff_r8;
      piVar9 = *(int **)((int)pvVar4 + 8);
      if (piVar9 == (int *)0x0) break;
      if ((System_String *)piVar9[3] <= name) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((UIControlVisible *)piVar9[unaff_r10] == (UIControlVisible *)0x0) break;
      UIControlVisible::AddSprites
                ((UIControlVisible *)piVar9[unaff_r10],0,ui,(int)name,in_stack_ffffffc8);
      piVar9 = *(int **)((int)pvVar4 + 8);
      if (piVar9 == (int *)0x0) break;
      method_02 = extraout_r3;
      if ((System_String *)piVar9[3] <= name) {
        func_0x00e89b48();
        func_0x00e89944();
        method_02 = extraout_r3_00;
      }
      iVar5 = UnitUI::GetFrameFreq(ui,0,(int)name,method_02);
      iVar7 = piVar9[unaff_r10];
      if (iVar7 != 0) {
        *(int *)(iVar7 + 0x3c) = iVar5;
        piVar9 = *(int **)((int)pvVar4 + 8);
      }
      if (iVar7 == 0 || piVar9 == (int *)0x0) break;
      if ((System_String *)piVar9[3] <= name) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar1 = piVar9 + unaff_r10;
      if (*piVar1 == 0) break;
      unaff_r10 = unaff_r10 + 1;
      *(void **)(*piVar1 + 8) = __this->m_Parent;
      piVar9 = *(int **)((int)pvVar4 + 8);
    }
    func_0x00e899f0();
LAB_000f9ca0:
    func_0x00e89c8c();
    func_0x000eea40();
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  uStack_3c = 0xf9cad;
  __this_00[1].monitor = (void *)0xffffffff;
  __this_00[1].m_Parent = (void *)0x1;
  pSStack_44 = pvVar4;
  piStack_40 = (int *)((int)register0x00000054 + -8);
  UIControl::_ctor(__this_00,(void *)0x1);
  __this_00[1].klass = (void *)0x0;
  pvStack_4c = pSStack_44;
  pUStack_58 = unaff_r8;
  iStack_54 = unaff_r10;
  pUStack_50 = ui;
  piStack_48 = piVar9;
  pSStack_44 = name;
  if (cRam0141ce0c == '\0') {
    uVar3 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar3;
    cRam0141ce0c = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127d8ac;
  func_0x00e87108(uVar3);
  piVar9 = (int *)func_0x00e860a0(uVar3,1);
  __this_00[1].klass = piVar9;
  puVar2 = PTR_DAT_0127d8b0;
  uVar8 = 0;
  while( true ) {
    uVar10 = func_0x00e919f4(*(undefined4 *)puVar2);
    pUVar6 = (UISpriteSet *)uVar10;
    UISpriteSet::_ctor(pUVar6,(void *)((ulonglong)uVar10 >> 0x20));
    if (piVar9 == (int *)0x0) break;
    if ((uint)piVar9[3] <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar6 != (UISpriteSet *)0x0) &&
       (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),pUVar6->klass), iVar5 == 0))
    goto LAB_000fc2ac;
    piVar9[uVar8 + 4] = (int)pUVar6;
    if (0 < (int)(uVar8 + 1)) {
      return;
    }
    piVar9 = __this_00[1].klass;
    uVar8 = uVar8 + 1;
  }
  func_0x00e899f0();
LAB_000fc2ac:
  func_0x00e89c8c();
  uVar10 = func_0x000eea40();
  uVar8 = (uint)((ulonglong)uVar10 >> 0x20);
  uStack_5c = 0xfc2b5;
  iVar5 = *(int *)((int)uVar10 + 0x34);
  ppiStack_60 = &piStack_40;
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar6 = *(UISpriteSet **)(iVar5 + uVar8 * 4 + 0x10);
    if (pUVar6 != (UISpriteSet *)0x0) {
      UISpriteSet::AddSprites(pUVar6,ui_00,frame_00,(int)pUStack_58,in_stack_ffffff8c);
      return;
    }
  }
  uVar10 = func_0x00e899f0();
  __this_02 = (UnitUI *)((ulonglong)uVar10 >> 0x20);
  uStack_78 = 0xfc2f5;
  puStack_8c = puVar2;
  uStack_90 = 1;
  iStack_88 = iVar5;
  uStack_80 = uVar8;
  pppiStack_7c = &ppiStack_60;
  if (cRam0141ce8c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127d8b4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ce8c = '\x01';
  }
  uVar11 = func_0x00e919f4(uVar3);
  __this_01 = (UISpriteX *)uVar11;
  UISpriteX::_ctor(__this_01,(void *)((ulonglong)uVar11 >> 0x20));
  if (__this_01 != (UISpriteX *)0x0) {
    __this_01->m_ui = __this_02;
    __this_01->m_frameIdx = fIndex;
    __this_01->m_moduleIdx = (int)method_03;
  }
  if (__this_01 == (UISpriteX *)0x0 || __this_02 == (UnitUI *)0x0) goto LAB_000fc422;
  iVar5 = UnitUI::GetMaterialIndex(__this_02,0,fIndex,(int)method_03,in_stack_ffffff3c);
  __this_01->m_MaterialId = iVar5;
  __this_01->m_UpdateUV = true;
  UnitUI::GetModuleRect(&UStack_ac,(int)__this_02,0,fIndex,method_03);
  (__this_01->m_TextureRect).m_XMin = (float)UStack_ac.klass;
  (__this_01->m_TextureRect).m_YMin = (float)UStack_ac.monitor;
  (__this_01->m_TextureRect).m_Width = (float)UStack_ac.vAnim;
  (__this_01->m_TextureRect).m_Height = (float)UStack_ac.vFrame;
  __this_01->m_UpdateUV = true;
  pvVar4 = method_03;
  UnitUI::GetModuleSize((UnitUI *)(auStack_bc + 8),(int)__this_02,0,fIndex,method_03);
  (__this_01->m_Size).x = (float)auStack_bc._8_4_;
  (__this_01->m_Size).y = (float)pFStack_b0;
  __this_01->m_UpdateVertices = true;
  if (__this_01->m_Clip != false) {
    __this_01->m_UpdateUV = true;
  }
  iVar5 = UnitUI::GetModuleRotation(__this_02,0,fIndex,(int)method_03,pvVar4);
  if (iVar5 == 5) {
    __this_01->m_FlipY = true;
LAB_000fc3d6:
    __this_01->m_UpdateUV = true;
  }
  else if (iVar5 == 4) {
    __this_01->m_FlipX = true;
    goto LAB_000fc3d6;
  }
  in_stack_ffffff3c = method_03;
  UnitUI::GetModulePosition((UnitUI *)auStack_bc,(int)__this_02,0,fIndex,method_03);
  (__this_01->m_Position).x = (float)auStack_bc._0_4_;
  (__this_01->m_Position).y = (float)auStack_bc._4_4_;
  __this_01->m_UpdateVertices = true;
  if (__this_01->m_Clip != false) {
    __this_01->m_UpdateUV = true;
  }
  if (*(int *)((int)uVar10 + 8) != 0) {
    func_0x00e97d5c(&UStack_ac.vModule,0x1e);
    (**(code **)UStack_ac.sDibInfo)(UStack_ac.vModule,__this_01);
    return;
  }
LAB_000fc422:
  uVar10 = func_0x00e899f0();
  uVar8 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar5 = *(int *)((int)uVar10 + 0x34);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar6 = *(UISpriteSet **)(iVar5 + uVar8 * 4 + 0x10);
    if (pUVar6 != (UISpriteSet *)0x0) {
      if (iStack_c0 != 0) {
        iVar5 = iStack_c0 + (int)in_stack_ffffff3c;
        do {
          UISpriteSet::AddSprites(pUVar6,ui_01,frame_01,(int)in_stack_ffffff3c,in_stack_ffffff1c);
          in_stack_ffffff3c = (void *)((int)in_stack_ffffff3c + 1);
        } while ((int)in_stack_ffffff3c < iVar5);
      }
      return;
    }
  }
  uVar10 = func_0x00e899f0();
  if (in_stack_ffffff1c != (void *)0x0) {
    iVar5 = extraout_r3_01;
    do {
      UISpriteSet::AddSprites
                ((UISpriteSet *)uVar10,(UnitUI *)((ulonglong)uVar10 >> 0x20),frame,iVar5,
                 in_stack_fffffefc);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)in_stack_ffffff1c + extraout_r3_01);
  }
  return;
}



// void UIAnimation__SetAnimationLoop (UIAnimation_o* __this, System_String_o* name, bool loop, const MethodInfo* method);
// RVA 0xf5cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::SetAnimationLoop(UIAnimation *__this,System_String *name,bool loop,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  UIFrame *__this_00;
  void *method_00;
  uint uVar6;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined8 uVar7;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141cdd4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar2;
    cRam0141cdd4 = '\x01';
  }
  if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_20,0x23);
    iVar3 = (*(code *)*puStack_1c)(uStack_20,name);
    if (iVar3 != 1) {
      return;
    }
    if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStack_20,0x1e);
      uVar2 = (*(code *)*puStack_1c)(uStack_20,name);
      puVar1 = PTR_DAT_0127d648;
      iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)PTR_DAT_0127d648);
      if (iVar3 != 0) {
        iVar3 = func_0x000ee34c(uVar2,*(undefined4 *)puVar1);
        *(bool *)(iVar3 + 0x10) = loop;
        return;
      }
    }
  }
  uVar7 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uStack_40 = (uint)loop;
  if (cRam0141cdd8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar4;
    cRam0141cdd8 = '\x01';
  }
  if (*(int *)((int)uVar7 + 0x38) != 0) {
    func_0x00e97d5c(&uStack_48,0x23);
    iVar3 = (*(code *)*puStack_44)(uStack_48,uVar2);
    if (iVar3 != 1) {
      return;
    }
    if (*(int *)((int)uVar7 + 0x38) != 0) {
      func_0x00e97d5c(&uStack_48,0x1e);
      piVar5 = (int *)(*(code *)*puStack_44)(uStack_48,uVar2);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      value.m_XMin = extraout_s0;
      if (piVar5 != (int *)0x0) {
        uVar6 = (uint)*(byte *)(*(int *)PTR_DAT_0127d648 + 0xa8);
        if (((uVar6 <= *(byte *)(*piVar5 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar5 + 0x58) + uVar6 * 4 + -4) == *(int *)PTR_DAT_0127d648)) &&
           (piVar5 != (int *)0x0)) {
          uVar6 = 0;
          while (iVar3 = piVar5[2], iVar3 != 0) {
            if ((int)*(uint *)(iVar3 + 0xc) <= (int)uVar6) {
              return;
            }
            if (*(uint *)(iVar3 + 0xc) <= uVar6) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_00._0_4_;
              value.m_Width = (float)extraout_var_00._4_4_;
              value.m_Height = (float)extraout_var_00._8_4_;
            }
            __this_00 = *(UIFrame **)(iVar3 + uVar6 * 4 + 0x10);
            if (__this_00 == (UIFrame *)0x0) break;
            UIFrame::set_Rect(__this_00,value,method_00);
            uVar6 = uVar6 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UIAnimation__SetPostion (UIAnimation_o* __this, System_String_o* name, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0xf5d88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::SetPostion
               (UIAnimation *__this,System_String *name,UnityEngine_Rect rct,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  UIFrame *__this_00;
  uint uVar4;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cdd8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar1;
    cRam0141cdd8 = '\x01';
  }
  if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_28,0x23);
    iVar2 = (*(code *)*puStack_24)(uStack_28,name);
    if (iVar2 != 1) {
      return;
    }
    if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStack_28,0x1e);
      piVar3 = (int *)(*(code *)*puStack_24)(uStack_28,name);
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
      value.m_XMin = extraout_s0;
      if (piVar3 != (int *)0x0) {
        uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d648 + 0xa8);
        if (((uVar4 <= *(byte *)(*piVar3 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar3 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d648)) &&
           (piVar3 != (int *)0x0)) {
          uVar4 = 0;
          while (iVar2 = piVar3[2], iVar2 != 0) {
            if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar4) {
              return;
            }
            if (*(uint *)(iVar2 + 0xc) <= uVar4) {
              func_0x00e89b48();
              value.m_XMin = (float)func_0x00e89944();
              value.m_YMin = (float)extraout_var_00._0_4_;
              value.m_Width = (float)extraout_var_00._4_4_;
              value.m_Height = (float)extraout_var_00._8_4_;
            }
            __this_00 = *(UIFrame **)(iVar2 + uVar4 * 4 + 0x10);
            if (__this_00 == (UIFrame *)0x0) break;
            UIFrame::set_Rect(__this_00,value,method);
            uVar4 = uVar4 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UIAnimation__SetSize (UIAnimation_o* __this, System_String_o* name, UnityEngine_Vector2_o size, const MethodInfo* method);
// RVA 0xf5f18

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::SetSize
               (UIAnimation *__this,System_String *name,UnityEngine_Vector2 size,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  UIControlVisible *__this_00;
  uint uVar4;
  float extraout_s0;
  float extraout_s1;
  UnityEngine_Vector2 size_00;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_00;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cddc == '\0') {
    uVar1 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar1;
    cRam0141cddc = '\x01';
  }
  if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_28,0x23);
    iVar2 = (*(code *)*puStack_24)(uStack_28,name);
    if (iVar2 != 1) {
      return;
    }
    if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStack_28,0x1e);
      piVar3 = (int *)(*(code *)*puStack_24)(uStack_28,name);
      size_00.y = extraout_s1;
      size_00.x = extraout_s0;
      if (piVar3 != (int *)0x0) {
        uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d648 + 0xa8);
        if (((uVar4 <= *(byte *)(*piVar3 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar3 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d648)) &&
           (piVar3 != (int *)0x0)) {
          uVar4 = 0;
          while (iVar2 = piVar3[2], iVar2 != 0) {
            if ((int)*(uint *)(iVar2 + 0xc) <= (int)uVar4) {
              return;
            }
            if (*(uint *)(iVar2 + 0xc) <= uVar4) {
              func_0x00e89b48();
              size_00.x = (float)func_0x00e89944();
              size_00.y = extraout_s1_00;
            }
            __this_00 = *(UIControlVisible **)(iVar2 + uVar4 * 4 + 0x10);
            if (__this_00 == (UIControlVisible *)0x0) break;
            UIControlVisible::SetSpriteSize(__this_00,0,size_00,method);
            uVar4 = uVar4 + 1;
            size_00 = extraout_d0;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UIAnimation__SetSize (UIAnimation_o* __this, System_String_o* name, float factor, const MethodInfo* method);
// RVA 0xf6004

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::SetSize(UIAnimation *__this,System_String *name,float factor,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UIControlVisible *__this_00;
  uint uVar4;
  int iVar5;
  UnityEngine_Rect __this_01;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 auVar6 [16];
  void *pvStack_60;
  undefined4 uStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  void *pvStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141cde0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar1;
    cRam0141cde0 = '\x01';
  }
  pvStack_44 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_40 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_3c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_48 = (void *)0x0;
  if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_38,0x23);
    iVar2 = (*(code *)*puStack_34)(uStack_38,name);
    if (iVar2 != 1) {
      return;
    }
    if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
      func_0x00e97d5c(&uStack_38,0x1e);
      piVar3 = (int *)(*(code *)*puStack_34)(uStack_38,name);
      if (piVar3 != (int *)0x0) {
        uVar4 = (uint)*(byte *)(*(int *)PTR_DAT_0127d648 + 0xa8);
        if (((uVar4 <= *(byte *)(*piVar3 + 0xa8)) &&
            (*(int *)(*(int *)(*piVar3 + 0x58) + uVar4 * 4 + -4) == *(int *)PTR_DAT_0127d648)) &&
           (piVar3 != (int *)0x0)) {
          iVar2 = 4;
          while (iVar5 = piVar3[2], iVar5 != 0) {
            uVar4 = iVar2 - 4;
            if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar4) {
              return;
            }
            if (*(uint *)(iVar5 + 0xc) <= uVar4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar5 = *(int *)(iVar5 + iVar2 * 4);
            if (iVar5 == 0) break;
            __this_01 = UIControlVisible::GetSpritesRect
                                  ((UIControlVisible *)&pvStack_58,iVar5,(void *)0x0);
            pvStack_48 = pvStack_58;
            pvStack_44 = pvStack_54;
            pvStack_40 = pvStack_50;
            fStack_3c = fStack_4c;
            iVar5 = piVar3[2];
            if (iVar5 == 0) break;
            if (*(uint *)(iVar5 + 0xc) <= uVar4) {
              func_0x00e89b48();
              __this_01.m_XMin = (float)func_0x00e89944();
              __this_01.m_YMin = (float)extraout_var._0_4_;
              __this_01.m_Width = (float)extraout_var._4_4_;
              __this_01.m_Height = (float)extraout_var._8_4_;
            }
            __this_02.m_XMin = UnityEngine.Rect::get_width(__this_01,&pvStack_48);
            __this_02.m_YMin = (float)extraout_var_00._0_4_;
            __this_02.m_Width = (float)extraout_var_00._4_4_;
            __this_02.m_Height = (float)extraout_var_00._8_4_;
            UnityEngine.Rect::get_height(__this_02,&pvStack_48);
            auVar6._0_8_ = (UnityEngine_Vector2)
                           FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),CONCAT44(method,method)
                                           ,2,0x20);
            uStack_5c = 0;
            auVar6._8_8_ = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                                           CONCAT44(method,method),2,0x20);
            pvStack_60 = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar6._0_8_,(float)auVar6._8_8_,(float)((ulonglong)auVar6._8_8_ >> 0x20),
                       &pvStack_60);
            __this_00 = *(UIControlVisible **)(iVar5 + iVar2 * 4);
            if (__this_00 == (UIControlVisible *)0x0) break;
            UIControlVisible::SetSpriteSize(__this_00,0,auVar6._0_8_,pvStack_60);
            iVar2 = iVar2 + 1;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UIAnimation__PlayAnimation (UIAnimation_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0xf618c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::PlayAnimation(UIAnimation *__this,System_String *name,void *method)

{
  undefined4 uVar1;
  int iVar2;
  UIAnimation_Animation *pUVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cde4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar1;
    cRam0141cde4 = '\x01';
  }
  if (__this->m_Animations != (System_Collections_Hashtable *)0x0) {
    func_0x00e97d5c(&uStack_1c,0x23);
    iVar2 = (*(code *)*puStack_18)(uStack_1c,name);
    if (iVar2 == 1) {
      if (__this->m_Animations == (System_Collections_Hashtable *)0x0) goto LAB_000fa20c;
      func_0x00e97d5c(&uStack_1c,0x1e);
      uVar1 = (*(code *)*puStack_18)(uStack_1c,name);
      pUVar3 = (UIAnimation_Animation *)func_0x000ee34c(uVar1,*(undefined4 *)PTR_DAT_0127d648);
      __this->m_CurrentAnimation = pUVar3;
      __this->m_AnimationTime = 0.0;
      __this->m_currentFrame = 0;
    }
    return;
  }
LAB_000fa20c:
  iVar2 = func_0x00e899f0();
  if (*(int *)(iVar2 + 0x3c) != 0) {
    iVar4 = *(int *)(*(int *)(iVar2 + 0x3c) + 8);
    if (iVar4 == 0) {
      iVar2 = func_0x00e899f0();
      *(undefined8 *)(iVar2 + 0x3c) = 0;
      *(undefined4 *)(iVar2 + 0x44) = 0;
      return;
    }
    if (*(int *)(iVar4 + 0xc) + -1 <= *(int *)(iVar2 + 0x44)) {
      return;
    }
  }
  return;
}



// bool UIAnimation__IsOverPlayAnimation (UIAnimation_o* __this, const MethodInfo* method);
// RVA 0xf6210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAnimation::IsOverPlayAnimation(UIAnimation *__this,void *method)

{
  int iVar1;
  void *pvVar2;
  
  if (__this->m_CurrentAnimation != (UIAnimation_Animation *)0x0) {
    pvVar2 = __this->m_CurrentAnimation->Frames;
    if (pvVar2 == (void *)0x0) {
      iVar1 = func_0x00e899f0();
      *(undefined8 *)(iVar1 + 0x3c) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      return SUB41(iVar1,0);
    }
    if (*(int *)((int)pvVar2 + 0xc) + -1 <= __this->m_currentFrame) {
      return true;
    }
  }
  return false;
}



// void UIAnimation__StopAnimation (UIAnimation_o* __this, const MethodInfo* method);
// RVA 0xf6234

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::StopAnimation(UIAnimation *__this,void *method)

{
  __this->m_CurrentAnimation = (UIAnimation_Animation *)0x0;
  __this->m_AnimationTime = 0.0;
  __this->m_currentFrame = 0;
  return;
}



// UnityEngine_Rect_o UIAnimation__GetRect (UIAnimation_o* __this, System_String_o* name, int32_t frameIdx, const MethodInfo* method);
// RVA 0xf6244

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
UIAnimation::GetRect(UIAnimation *__this,System_String *name,int frameIdx,void *method)

{
  int *piVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r0;
  UIFrame *__this_00;
  undefined4 uVar5;
  int extraout_r2;
  int iVar6;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  int iVar7;
  uint uVar8;
  bool bVar9;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Rect UVar10;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect UVar12;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect UVar13;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect UVar14;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect UVar15;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect UVar16;
  undefined8 unaff_d8;
  undefined4 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  UIAnimation *pUStack_80;
  void *pvStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int ***pppiStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  int **ppiStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined1 auStack_44 [4];
  int *piStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  piVar1 = (int *)(auStack_44 + 0x3c);
  if (cRam0141cde8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x16c);
    *(undefined4 *)PTR_DAT_0127d648 = uVar3;
    cRam0141cde8 = '\x01';
  }
  if (name[4].klass != (void *)0x0) {
    func_0x00e97d5c(&iStack_24,0x1e);
    uVar3 = (*(code *)*puStack_20)(iStack_24,frameIdx);
    puVar2 = PTR_DAT_0127d648;
    iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)PTR_DAT_0127d648);
    if (iVar4 != 0) {
      iVar4 = func_0x000ee34c(uVar3,*(undefined4 *)puVar2);
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        if (*(void **)(iVar4 + 0xc) <= method) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)(iVar4 + (int)method * 4 + 0x10);
        if (iVar4 != 0) {
          UVar10 = UIControlVisible::GetSpritesRect((UIControlVisible *)__this,iVar4,(void *)0x0);
          return UVar10;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  UVar10.m_YMin = (float)extraout_var._0_4_;
  UVar10.m_Width = (float)extraout_var._4_4_;
  UVar10.m_Height = (float)extraout_var._8_4_;
  UVar10.m_XMin = extraout_s0;
  uStack_28 = 0xfa2e3;
  if (*(int *)(iVar4 + 0x3c) == 0) {
    return UVar10;
  }
  iVar7 = *(int *)(*(int *)(iVar4 + 0x3c) + 8);
  piStack_2c = piVar1;
  if (iVar7 != 0) {
    uVar8 = *(uint *)(iVar4 + 0x44);
    if (*(uint *)(iVar7 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)(iVar7 + uVar8 * 4 + 0x10) != 0) {
      puVar17 = (undefined4 *)((ulonglong)unaff_d8 >> 0x20);
      uVar3 = *(undefined4 *)(iVar4 + 0x40);
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      auVar11._8_8_ = extraout_var_00._4_8_;
      auVar11._0_8_ = FloatVectorAdd(CONCAT44(puVar17,uVar3),CONCAT44(extraout_r0,extraout_r0),2);
      *(int *)(iVar4 + 0x40) = (int)auVar11._0_8_;
      iVar7 = *(int *)(iVar4 + 0x3c);
      bVar9 = iVar7 != 0;
      if (bVar9) {
        auVar11._12_4_ = extraout_var_00._8_4_;
        auVar11._8_4_ = *(undefined4 *)(iVar7 + 0xc);
      }
      value._8_8_ = auVar11._8_8_;
      uVar18 = FixedToFP(value._8_8_,0,0,0,0x20);
      uVar18 = FloatVectorMult(auVar11._0_8_,uVar18,2,0x20);
      value._0_8_ = FPToFixed(uVar18,0,0,3,0x20);
      uVar8 = (uint)value._0_8_;
      iVar6 = extraout_r2;
      if (bVar9) {
        *(uint *)(iVar4 + 0x44) = uVar8;
        iVar6 = *(int *)(iVar7 + 8);
      }
      if (bVar9 && iVar6 != 0) {
        iVar6 = *(int *)(iVar6 + 0xc);
        if (iVar6 <= (int)uVar8) {
          if (*(char *)(iVar7 + 0x10) == '\0') {
            uVar8 = iVar6 - 1;
          }
          else {
            uVar8 = ___modsi3(uVar8,iVar6);
            value.m_YMin = (float)extraout_var_01._0_4_;
            value.m_Width = (float)extraout_var_01._4_4_;
            value.m_Height = (float)extraout_var_01._8_4_;
            value.m_XMin = extraout_s0_00;
          }
          *(uint *)(iVar4 + 0x44) = uVar8;
        }
        iVar7 = *(int *)(iVar4 + 0x3c);
        if (iVar7 != 0) {
          frameIdx = *(int *)(iVar7 + 8);
        }
        if (iVar7 != 0 && frameIdx != 0) {
          if (*(uint *)(frameIdx + 0xc) <= uVar8) {
            func_0x00e89b48();
            value.m_XMin = (float)func_0x00e89944();
            value.m_YMin = (float)extraout_var_03._0_4_;
            value.m_Width = (float)extraout_var_03._4_4_;
            value.m_Height = (float)extraout_var_03._8_4_;
          }
          __this_00 = *(UIFrame **)(frameIdx + uVar8 * 4 + 0x10);
          if (__this_00 != (UIFrame *)0x0) {
            frameIdx = *(int *)(iVar4 + 0x1c);
            iStack_48 = frameIdx;
            UIFrame::set_Rect(__this_00,value,*(void **)(iVar4 + 0x10));
            iVar7 = *(int *)(iVar4 + 0x3c);
            if (iVar7 != 0) {
              iVar4 = *(int *)(iVar7 + 8);
            }
            if (iVar7 != 0 && iVar4 != 0) {
              if (*(uint *)(iVar4 + 0xc) <= uVar8) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if (*(int *)(iVar4 + uVar8 * 4 + 0x10) != 0) {
                func_0x00e97d5c(auStack_44 + 4,5);
                UVar13.m_XMin = (float)(*(code *)*puVar17)((int)unaff_d8);
                UVar13.m_YMin = (float)extraout_var_04._0_4_;
                UVar13.m_Width = (float)extraout_var_04._4_4_;
                UVar13.m_Height = (float)extraout_var_04._8_4_;
                return UVar13;
              }
            }
          }
        }
        uVar18 = func_0x00e899f0();
        uVar3 = (undefined4)((ulonglong)uVar18 >> 0x20);
        uStack_4c = 0xfa403;
        uStack_5c = uVar8;
        iStack_58 = iVar4;
        iStack_54 = frameIdx;
        ppiStack_50 = &piStack_2c;
        if (cRam0141cdec == '\0') {
          uVar5 = func_0x00e8e7f8(0x150);
          *(undefined4 *)PTR_DAT_0127d394 = uVar5;
          cRam0141cdec = '\x01';
        }
        if (*(int *)((int)uVar18 + 8) != 0) {
          func_0x00e97d9c(&uStack_64,0,*(undefined4 *)PTR_DAT_0127d394);
          UVar14.m_XMin = (float)(*(code *)*puStack_60)(uStack_64,uVar3);
          UVar14.m_YMin = (float)extraout_var_05._0_4_;
          UVar14.m_Width = (float)extraout_var_05._4_4_;
          UVar14.m_Height = (float)extraout_var_05._8_4_;
          return UVar14;
        }
        uVar19 = func_0x00e899f0();
        uStack_68 = 0xfa463;
        uStack_70 = 0x141cdec;
        pUStack_80 = __this;
        pvStack_7c = method;
        pppiStack_6c = &ppiStack_50;
        if (cRam0141cdf0 == '\0') {
          uStack_78 = uVar3;
          iStack_74 = (int)uVar18;
          uVar3 = func_0x00e8e7f8(0x150);
          uVar18 = CONCAT44(uStack_78,iStack_74);
          *(undefined4 *)PTR_DAT_0127d394 = uVar3;
          cRam0141cdf0 = '\x01';
        }
        uStack_78 = (undefined4)((ulonglong)uVar18 >> 0x20);
        iStack_74 = (int)uVar18;
        if (*(int *)((int)uVar19 + 8) == 0) {
          UVar16.m_XMin = (float)func_0x00e899f0();
          UVar16.m_YMin = (float)extraout_var_07._0_4_;
          UVar16.m_Width = (float)extraout_var_07._4_4_;
          UVar16.m_Height = (float)extraout_var_07._8_4_;
          return UVar16;
        }
        func_0x00e97d9c(&uStack_90,1,*(undefined4 *)PTR_DAT_0127d394);
        UVar15.m_XMin =
             (float)(*(code *)*puStack_8c)
                              (uStack_90,(int)((ulonglong)uVar19 >> 0x20),extraout_r2_00,extraout_r3
                               ,uStack_64,puStack_8c);
        UVar15.m_YMin = (float)extraout_var_06._0_4_;
        UVar15.m_Width = (float)extraout_var_06._4_4_;
        UVar15.m_Height = (float)extraout_var_06._8_4_;
        return UVar15;
      }
    }
  }
  UVar12.m_XMin = (float)func_0x00e899f0();
  UVar12.m_YMin = (float)extraout_var_02._0_4_;
  UVar12.m_Width = (float)extraout_var_02._4_4_;
  UVar12.m_Height = (float)extraout_var_02._8_4_;
  return UVar12;
}



// void UIAnimation__Draw (UIAnimation_o* __this, const MethodInfo* method);
// RVA 0xf62e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::Draw(UIAnimation *__this,void *method)

{
  UnityEngine_Rect value;
  undefined4 extraout_r0;
  UIAnimation_Animation *pUVar1;
  uint uVar2;
  UIFrame *__this_00;
  undefined4 uVar3;
  void *extraout_r2;
  int iVar4;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  void *pvVar5;
  void *unaff_r6;
  uint uVar6;
  bool bVar7;
  uint extraout_s0;
  uint extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  int extraout_s2;
  int iVar8;
  int extraout_s2_00;
  int extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float fVar9;
  undefined8 unaff_d8;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  uint uStack_38;
  UIAnimation *pUStack_34;
  void *pvStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  void *pvStack_24;
  undefined1 auStack_20 [4];
  
  if (__this->m_CurrentAnimation == (UIAnimation_Animation *)0x0) {
    return;
  }
  pvVar5 = __this->m_CurrentAnimation->Frames;
  if (pvVar5 != (void *)0x0) {
    uVar6 = __this->m_currentFrame;
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)pvVar5 + uVar6 * 4 + 0x10) != 0) {
      puVar10 = (undefined4 *)((ulonglong)unaff_d8 >> 0x20);
      fVar9 = __this->m_AnimationTime;
      UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
      uVar12 = FloatVectorAdd(CONCAT44(puVar10,fVar9),CONCAT44(extraout_r0,extraout_r0),2);
      __this->m_AnimationTime = (float)uVar12;
      pUVar1 = __this->m_CurrentAnimation;
      bVar7 = pUVar1 != (UIAnimation_Animation *)0x0;
      iVar8 = extraout_s2;
      if (bVar7) {
        iVar8 = pUVar1->FrameRate;
      }
      uVar11 = FixedToFP(CONCAT44(extraout_s3,iVar8),0,0,0,0x20);
      uVar12 = FloatVectorMult(uVar12,uVar11,2,0x20);
      uVar12 = FPToFixed(uVar12,0,0,3,0x20);
      uVar6 = (uint)uVar12;
      uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
      pvVar5 = extraout_r2;
      if (bVar7) {
        __this->m_currentFrame = uVar6;
        pvVar5 = pUVar1->Frames;
      }
      if (bVar7 && pvVar5 != (void *)0x0) {
        iVar4 = *(int *)((int)pvVar5 + 0xc);
        uVar2 = uVar6;
        fVar9 = extraout_s3;
        if (iVar4 <= (int)uVar6) {
          if (pUVar1->Loop == false) {
            uVar2 = iVar4 - 1;
          }
          else {
            uVar2 = ___modsi3(uVar6,iVar4);
            uVar6 = extraout_s0;
            uVar3 = extraout_s1;
            iVar8 = extraout_s2_00;
            fVar9 = extraout_s3_00;
          }
          __this->m_currentFrame = uVar2;
        }
        pUVar1 = __this->m_CurrentAnimation;
        if (pUVar1 != (UIAnimation_Animation *)0x0) {
          unaff_r6 = pUVar1->Frames;
        }
        if (pUVar1 != (UIAnimation_Animation *)0x0 && unaff_r6 != (void *)0x0) {
          if (*(uint *)((int)unaff_r6 + 0xc) <= uVar2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar6 = extraout_s0_00;
            uVar3 = extraout_s1_00;
            iVar8 = extraout_s2_01;
            fVar9 = extraout_s3_01;
          }
          __this_00 = *(UIFrame **)((int)unaff_r6 + uVar2 * 4 + 0x10);
          if (__this_00 != (UIFrame *)0x0) {
            unaff_r6 = (void *)(__this->m_Rect).m_Height;
            value.m_YMin = (float)uVar3;
            value.m_XMin = (float)uVar6;
            value.m_Width = (float)iVar8;
            value.m_Height = fVar9;
            pvStack_24 = unaff_r6;
            UIFrame::set_Rect(__this_00,value,(void *)(__this->m_Rect).m_XMin);
            pUVar1 = __this->m_CurrentAnimation;
            if (pUVar1 != (UIAnimation_Animation *)0x0) {
              __this = pUVar1->Frames;
            }
            if (pUVar1 != (UIAnimation_Animation *)0x0 && __this != (UIAnimation *)0x0) {
              if ((uint)__this->m_Id <= uVar2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((&(__this->m_Rect).m_XMin)[uVar2] != 0.0) {
                func_0x00e97d5c(auStack_20 + 4,5);
                (*(code *)*puVar10)((int)unaff_d8);
                return;
              }
            }
          }
        }
        uVar12 = func_0x00e899f0();
        uStack_28 = 0xfa403;
        uStack_38 = uVar2;
        pUStack_34 = __this;
        pvStack_30 = unaff_r6;
        puStack_2c = auStack_20 + 0x18;
        if (cRam0141cdec == '\0') {
          uVar3 = func_0x00e8e7f8(0x150);
          *(undefined4 *)PTR_DAT_0127d394 = uVar3;
          cRam0141cdec = '\x01';
        }
        if (*(int *)((int)uVar12 + 8) != 0) {
          func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_3c)(uStack_40,(int)((ulonglong)uVar12 >> 0x20));
          return;
        }
        uVar12 = func_0x00e899f0();
        if (cRam0141cdf0 == '\0') {
          uVar3 = func_0x00e8e7f8(0x150);
          *(undefined4 *)PTR_DAT_0127d394 = uVar3;
          cRam0141cdf0 = '\x01';
        }
        if (*(int *)((int)uVar12 + 8) == 0) {
          func_0x00e899f0();
          return;
        }
        uVar11 = func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_68)
                  ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uStack_6c,
                   (int)((ulonglong)uVar12 >> 0x20),extraout_r2_00,extraout_r3,uStack_40,puStack_68)
        ;
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void UIAnimation__DrawSpriteSet (UIAnimation_o* __this, int32_t index, const MethodInfo* method);
// RVA 0xf6390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::DrawSpriteSet(UIAnimation *__this,int index,void *method)

{
  UnityEngine_Rect value;
  UIAnimation_Animation *pUVar1;
  UIFrame *__this_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *unaff_r6;
  undefined4 uVar2;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined8 uVar3;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  UIAnimation *pUStack_34;
  void *pvStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  void *pvStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  pUVar1 = __this->m_CurrentAnimation;
  if (pUVar1 != (UIAnimation_Animation *)0x0) {
    unaff_r6 = pUVar1->Frames;
  }
  if (pUVar1 != (UIAnimation_Animation *)0x0 && unaff_r6 != (void *)0x0) {
    if (*(uint *)((int)unaff_r6 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      uVar2 = func_0x00e89944();
      in_d1 = CONCAT44(extraout_s3,extraout_s2);
      in_d0 = CONCAT44(extraout_s1,uVar2);
    }
    __this_00 = *(UIFrame **)((int)unaff_r6 + index * 4 + 0x10);
    if (__this_00 != (UIFrame *)0x0) {
      unaff_r6 = (void *)(__this->m_Rect).m_Height;
      value.m_Width = (float)(int)in_d1;
      value.m_Height = (float)(int)((ulonglong)in_d1 >> 0x20);
      value.m_XMin = (float)(int)in_d0;
      value.m_YMin = (float)(int)((ulonglong)in_d0 >> 0x20);
      pvStack_24 = unaff_r6;
      UIFrame::set_Rect(__this_00,value,(void *)(__this->m_Rect).m_XMin);
      pUVar1 = __this->m_CurrentAnimation;
      if (pUVar1 != (UIAnimation_Animation *)0x0) {
        __this = pUVar1->Frames;
      }
      if (pUVar1 != (UIAnimation_Animation *)0x0 && __this != (UIAnimation *)0x0) {
        if ((uint)__this->m_Id <= (uint)index) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((&(__this->m_Rect).m_XMin)[index] != 0.0) {
          func_0x00e97d5c(&uStack_1c,5);
          (*(code *)*uStack_18)(uStack_1c);
          return;
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  uStack_28 = 0xfa403;
  iStack_38 = index;
  pUStack_34 = __this;
  pvStack_30 = unaff_r6;
  iStack_2c = (int)register0x00000054 + -8;
  if (cRam0141cdec == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141cdec = '\x01';
  }
  if (*(int *)((int)uVar3 + 8) != 0) {
    func_0x00e97d9c(&uStack_40,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_3c)(uStack_40,(int)((ulonglong)uVar3 >> 0x20));
    return;
  }
  uVar3 = func_0x00e899f0();
  if (cRam0141cdf0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141cdf0 = '\x01';
  }
  if (*(int *)((int)uVar3 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar2 = func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_68)
            (uVar2,uStack_6c,(int)((ulonglong)uVar3 >> 0x20),extraout_r2,extraout_r3,uStack_40,
             puStack_68);
  return;
}



// void UIAnimation__DrawSprite (UIAnimation_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0xf6404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::DrawSprite(UIAnimation *__this,UISpriteX *sprite,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141cdec == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141cdec = '\x01';
  }
  if (__this->m_Parent != (void *)0x0) {
    func_0x00e97d9c(&uStack_1c,0,*(undefined4 *)PTR_DAT_0127d394);
    (*(code *)*puStack_18)(uStack_1c,sprite);
    return;
  }
  uVar2 = func_0x00e899f0();
  if (cRam0141cdf0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141cdf0 = '\x01';
  }
  if (*(int *)((int)uVar2 + 8) == 0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(&uStack_48,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_44)
            (uVar1,uStack_48,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,extraout_r3,uStack_1c,
             puStack_44);
  return;
}



// void UIAnimation__SendEvent (UIAnimation_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0xf6464

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::SendEvent
               (UIAnimation *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  float extraout_s0;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141cdf0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141cdf0 = '\x01';
    wparam = extraout_s0;
  }
  if (__this->m_Parent == (void *)0x0) {
    func_0x00e899f0();
    return;
  }
  uVar1 = func_0x00e97d9c(wparam,&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
  (*(code *)*puStack_28)(uVar1,uStack_2c,control,command,method,in_stack_00000000,puStack_28);
  return;
}



// void UIAnimation__Add (UIAnimation_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0xf64e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnimation::Add(UIAnimation *__this,UIControl *control,void *method)

{
  return;
}



// bool UIAnimation__HandleInput (UIAnimation_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xf64ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAnimation::HandleInput(UIAnimation *__this,UITouchInner touch,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141cdf4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141cdf4 = '\x01';
  }
  if (touch.phase == 3) {
    if (touch.fingerId == __this->m_TouchFingerId) {
      func_0x00e97d5c(&uStack_28,4,__this);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (iVar2 == 1) {
        if (__this->m_Parent == (void *)0x0) {
          iVar2 = func_0x00e899f0();
          return SUB41(*(undefined4 *)(iVar2 + 0x2c),0);
        }
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_24)(uStack_28,__this,0,0,0,puStack_24);
        __this->m_TouchFingerId = -1;
        return true;
      }
    }
  }
  else if (touch.phase == 0) {
    __this->m_TouchFingerId = touch.fingerId;
  }
  return false;
}



