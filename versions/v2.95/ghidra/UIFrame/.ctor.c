// UIFrame - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIFrame___ctor (UIFrame_o* __this, const MethodInfo* method);
// RVA 0xf5cac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::_ctor(UIFrame *__this,void *method)

{
  int *piVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  UISpriteSet *pUVar6;
  UISpriteX *__this_00;
  UnitUI *__this_01;
  UnitUI *ui;
  int fIndex;
  UnitUI *ui_00;
  int frame;
  int frame_00;
  void *method_00;
  int frame_01;
  int extraout_r3;
  uint uVar7;
  int unaff_r8;
  undefined8 uVar8;
  undefined8 uVar9;
  void *in_stack_ffffff34;
  void *in_stack_ffffff54;
  void *in_stack_ffffff74;
  void *method_01;
  int iStack_88;
  undefined1 auStack_84 [12];
  Frame *pFStack_78;
  UnitUI UStack_74;
  undefined4 uStack_58;
  undefined *puStack_54;
  int iStack_50;
  uint uStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  void *in_stack_ffffffc4;
  int *piStack_28;
  undefined4 uStack_24;
  
  __this->m_TouchFingerId = -1;
  __this->m_Duration = 1;
  UIControl::_ctor((UIControl *)__this,(void *)0x1);
  __this->m_SpriteSet = (void *)0x0;
  piVar1 = (int *)(auStack_84 + 0x7c);
  if (cRam0141ce0c == '\0') {
    uVar3 = func_0x00e8e7f8(0x151);
    *(undefined4 *)PTR_DAT_0127d8ac = uVar3;
    uVar3 = func_0x00e8e7f8(0x152);
    *(undefined4 *)PTR_DAT_0127d8b0 = uVar3;
    cRam0141ce0c = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127d8ac;
  func_0x00e87108(uVar3);
  piVar4 = (int *)func_0x00e860a0(uVar3,1);
  __this->m_SpriteSet = piVar4;
  puVar2 = PTR_DAT_0127d8b0;
  uVar7 = 0;
  while( true ) {
    uVar8 = func_0x00e919f4(*(undefined4 *)puVar2);
    pUVar6 = (UISpriteSet *)uVar8;
    UISpriteSet::_ctor(pUVar6,(void *)((ulonglong)uVar8 >> 0x20));
    if (piVar4 == (int *)0x0) break;
    if ((uint)piVar4[3] <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pUVar6 != (UISpriteSet *)0x0) &&
       (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar4 + 0x18),pUVar6->klass), iVar5 == 0))
    goto LAB_000fc2ac;
    piVar4[uVar7 + 4] = (int)pUVar6;
    if (0 < (int)(uVar7 + 1)) {
      return;
    }
    piVar4 = __this->m_SpriteSet;
    uVar7 = uVar7 + 1;
  }
  func_0x00e899f0();
LAB_000fc2ac:
  func_0x00e89c8c();
  uVar8 = func_0x000eea40();
  uVar7 = (uint)((ulonglong)uVar8 >> 0x20);
  uStack_24 = 0xfc2b5;
  iVar5 = *(int *)((int)uVar8 + 0x34);
  piStack_28 = piVar1;
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar6 = *(UISpriteSet **)(iVar5 + uVar7 * 4 + 0x10);
    if (pUVar6 != (UISpriteSet *)0x0) {
      UISpriteSet::AddSprites(pUVar6,ui,frame_00,unaff_r8,in_stack_ffffffc4);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  __this_01 = (UnitUI *)((ulonglong)uVar8 >> 0x20);
  uStack_40 = 0xfc2f5;
  puStack_54 = puVar2;
  uStack_58 = 1;
  iStack_50 = iVar5;
  uStack_48 = uVar7;
  ppiStack_44 = &piStack_28;
  if (cRam0141ce8c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127d8b4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar3;
    cRam0141ce8c = '\x01';
  }
  uVar9 = func_0x00e919f4(uVar3);
  __this_00 = (UISpriteX *)uVar9;
  UISpriteX::_ctor(__this_00,(void *)((ulonglong)uVar9 >> 0x20));
  if (__this_00 != (UISpriteX *)0x0) {
    __this_00->m_ui = __this_01;
    __this_00->m_frameIdx = fIndex;
    __this_00->m_moduleIdx = (int)method_00;
  }
  if (__this_00 == (UISpriteX *)0x0 || __this_01 == (UnitUI *)0x0) goto LAB_000fc422;
  iVar5 = UnitUI::GetMaterialIndex(__this_01,0,fIndex,(int)method_00,in_stack_ffffff74);
  __this_00->m_MaterialId = iVar5;
  __this_00->m_UpdateUV = true;
  UnitUI::GetModuleRect(&UStack_74,(int)__this_01,0,fIndex,method_00);
  (__this_00->m_TextureRect).m_XMin = (float)UStack_74.klass;
  (__this_00->m_TextureRect).m_YMin = (float)UStack_74.monitor;
  (__this_00->m_TextureRect).m_Width = (float)UStack_74.vAnim;
  (__this_00->m_TextureRect).m_Height = (float)UStack_74.vFrame;
  __this_00->m_UpdateUV = true;
  method_01 = method_00;
  UnitUI::GetModuleSize((UnitUI *)(auStack_84 + 8),(int)__this_01,0,fIndex,method_00);
  (__this_00->m_Size).x = (float)auStack_84._8_4_;
  (__this_00->m_Size).y = (float)pFStack_78;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  iVar5 = UnitUI::GetModuleRotation(__this_01,0,fIndex,(int)method_00,method_01);
  if (iVar5 == 5) {
    __this_00->m_FlipY = true;
LAB_000fc3d6:
    __this_00->m_UpdateUV = true;
  }
  else if (iVar5 == 4) {
    __this_00->m_FlipX = true;
    goto LAB_000fc3d6;
  }
  in_stack_ffffff74 = method_00;
  UnitUI::GetModulePosition((UnitUI *)auStack_84,(int)__this_01,0,fIndex,method_00);
  (__this_00->m_Position).x = (float)auStack_84._0_4_;
  (__this_00->m_Position).y = (float)auStack_84._4_4_;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  if (*(int *)((int)uVar8 + 8) != 0) {
    func_0x00e97d5c(&UStack_74.vModule,0x1e);
    (**(code **)UStack_74.sDibInfo)(UStack_74.vModule,__this_00);
    return;
  }
LAB_000fc422:
  uVar8 = func_0x00e899f0();
  uVar7 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar5 = *(int *)((int)uVar8 + 0x34);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar6 = *(UISpriteSet **)(iVar5 + uVar7 * 4 + 0x10);
    if (pUVar6 != (UISpriteSet *)0x0) {
      if (iStack_88 != 0) {
        iVar5 = iStack_88 + (int)in_stack_ffffff74;
        do {
          UISpriteSet::AddSprites(pUVar6,ui_00,frame_01,(int)in_stack_ffffff74,in_stack_ffffff54);
          in_stack_ffffff74 = (void *)((int)in_stack_ffffff74 + 1);
        } while ((int)in_stack_ffffff74 < iVar5);
      }
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  if (in_stack_ffffff54 != (void *)0x0) {
    iVar5 = extraout_r3;
    do {
      UISpriteSet::AddSprites
                ((UISpriteSet *)uVar8,(UnitUI *)((ulonglong)uVar8 >> 0x20),frame,iVar5,
                 in_stack_ffffff34);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)in_stack_ffffff54 + extraout_r3);
  }
  return;
}
