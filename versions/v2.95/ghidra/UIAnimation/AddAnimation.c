// UIAnimation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
