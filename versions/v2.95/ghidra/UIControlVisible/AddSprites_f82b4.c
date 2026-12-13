// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xf82b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::AddSprites
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,int module,void *method)

{
  UISpriteSet *pUVar1;
  undefined4 uVar2;
  UISpriteX *__this_00;
  int iVar3;
  UnitUI *__this_01;
  uint uVar4;
  int fIndex;
  UnitUI *ui_00;
  int frame_00;
  void *method_00;
  int frame_01;
  int extraout_r3;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *in_stack_ffffff54;
  void *in_stack_ffffff74;
  void *in_stack_ffffff94;
  int iStack_68;
  undefined1 auStack_64 [12];
  Frame *pFStack_58;
  UnitUI UStack_54;
  int iStack_3c;
  void *in_stack_ffffffe4;
  
  pvVar5 = __this->m_SpriteSet;
  if (pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar1 = *(UISpriteSet **)((int)pvVar5 + index * 4 + 0x10);
    if (pUVar1 != (UISpriteSet *)0x0) {
      UISpriteSet::AddSprites(pUVar1,ui,frame,module,in_stack_ffffffe4);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  __this_01 = (UnitUI *)((ulonglong)uVar6 >> 0x20);
  iStack_3c = frame;
  if (cRam0141ce8c == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127d8b4;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar2;
    cRam0141ce8c = '\x01';
  }
  uVar7 = func_0x00e919f4(uVar2);
  __this_00 = (UISpriteX *)uVar7;
  UISpriteX::_ctor(__this_00,(void *)((ulonglong)uVar7 >> 0x20));
  if (__this_00 != (UISpriteX *)0x0) {
    __this_00->m_ui = __this_01;
    __this_00->m_frameIdx = fIndex;
    __this_00->m_moduleIdx = (int)method_00;
  }
  if (__this_00 == (UISpriteX *)0x0 || __this_01 == (UnitUI *)0x0) goto LAB_000fc422;
  iVar3 = UnitUI::GetMaterialIndex(__this_01,0,fIndex,(int)method_00,in_stack_ffffff94);
  __this_00->m_MaterialId = iVar3;
  __this_00->m_UpdateUV = true;
  UnitUI::GetModuleRect(&UStack_54,(int)__this_01,0,fIndex,method_00);
  (__this_00->m_TextureRect).m_XMin = (float)UStack_54.klass;
  (__this_00->m_TextureRect).m_YMin = (float)UStack_54.monitor;
  (__this_00->m_TextureRect).m_Width = (float)UStack_54.vAnim;
  (__this_00->m_TextureRect).m_Height = (float)UStack_54.vFrame;
  __this_00->m_UpdateUV = true;
  pvVar5 = method_00;
  UnitUI::GetModuleSize((UnitUI *)(auStack_64 + 8),(int)__this_01,0,fIndex,method_00);
  (__this_00->m_Size).x = (float)auStack_64._8_4_;
  (__this_00->m_Size).y = (float)pFStack_58;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  iVar3 = UnitUI::GetModuleRotation(__this_01,0,fIndex,(int)method_00,pvVar5);
  if (iVar3 == 5) {
    __this_00->m_FlipY = true;
LAB_000fc3d6:
    __this_00->m_UpdateUV = true;
  }
  else if (iVar3 == 4) {
    __this_00->m_FlipX = true;
    goto LAB_000fc3d6;
  }
  in_stack_ffffff94 = method_00;
  UnitUI::GetModulePosition((UnitUI *)auStack_64,(int)__this_01,0,fIndex,method_00);
  (__this_00->m_Position).x = (float)auStack_64._0_4_;
  (__this_00->m_Position).y = (float)auStack_64._4_4_;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  if (*(int *)((int)uVar6 + 8) != 0) {
    func_0x00e97d5c(&UStack_54.vModule,0x1e);
    (**(code **)UStack_54.sDibInfo)(UStack_54.vModule,__this_00);
    return;
  }
LAB_000fc422:
  uVar6 = func_0x00e899f0();
  uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
  iVar3 = *(int *)((int)uVar6 + 0x34);
  if (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar1 = *(UISpriteSet **)(iVar3 + uVar4 * 4 + 0x10);
    if (pUVar1 != (UISpriteSet *)0x0) {
      if (iStack_68 != 0) {
        iVar3 = iStack_68 + (int)in_stack_ffffff94;
        do {
          UISpriteSet::AddSprites(pUVar1,ui_00,frame_01,(int)in_stack_ffffff94,in_stack_ffffff74);
          in_stack_ffffff94 = (void *)((int)in_stack_ffffff94 + 1);
        } while ((int)in_stack_ffffff94 < iVar3);
      }
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  if (in_stack_ffffff74 != (void *)0x0) {
    iVar3 = extraout_r3;
    do {
      UISpriteSet::AddSprites
                ((UISpriteSet *)uVar6,(UnitUI *)((ulonglong)uVar6 >> 0x20),frame_00,iVar3,
                 in_stack_ffffff54);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)in_stack_ffffff74 + extraout_r3);
  }
  return;
}
