// UISpriteSet - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0xf82f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites(UISpriteSet *__this,UnitUI *ui,int frame,int module,void *method)

{
  undefined4 uVar1;
  UISpriteX *__this_00;
  int iVar2;
  uint uVar3;
  UnitUI *ui_00;
  int frame_00;
  int frame_01;
  int extraout_r3;
  UISpriteSet *__this_01;
  undefined8 uVar4;
  void *in_stack_ffffff70;
  void *in_stack_ffffff90;
  void *in_stack_ffffffb0;
  void *method_00;
  int iStack_4c;
  undefined1 auStack_48 [12];
  Frame *pFStack_3c;
  UnitUI UStack_38;
  
  if (cRam0141ce8c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d8b4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x14f);
    *(undefined4 *)PTR_DAT_0127d8b4 = uVar1;
    cRam0141ce8c = '\x01';
  }
  uVar4 = func_0x00e919f4(uVar1);
  __this_00 = (UISpriteX *)uVar4;
  UISpriteX::_ctor(__this_00,(void *)((ulonglong)uVar4 >> 0x20));
  if (__this_00 != (UISpriteX *)0x0) {
    __this_00->m_ui = ui;
    __this_00->m_frameIdx = frame;
    __this_00->m_moduleIdx = module;
  }
  if (__this_00 == (UISpriteX *)0x0 || ui == (UnitUI *)0x0) goto LAB_000fc422;
  iVar2 = UnitUI::GetMaterialIndex(ui,0,frame,module,in_stack_ffffffb0);
  __this_00->m_MaterialId = iVar2;
  __this_00->m_UpdateUV = true;
  UnitUI::GetModuleRect(&UStack_38,(int)ui,0,frame,(void *)module);
  (__this_00->m_TextureRect).m_XMin = (float)UStack_38.klass;
  (__this_00->m_TextureRect).m_YMin = (float)UStack_38.monitor;
  (__this_00->m_TextureRect).m_Width = (float)UStack_38.vAnim;
  (__this_00->m_TextureRect).m_Height = (float)UStack_38.vFrame;
  __this_00->m_UpdateUV = true;
  method_00 = (void *)module;
  UnitUI::GetModuleSize((UnitUI *)(auStack_48 + 8),(int)ui,0,frame,(void *)module);
  (__this_00->m_Size).x = (float)auStack_48._8_4_;
  (__this_00->m_Size).y = (float)pFStack_3c;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  iVar2 = UnitUI::GetModuleRotation(ui,0,frame,module,method_00);
  if (iVar2 == 5) {
    __this_00->m_FlipY = true;
LAB_000fc3d6:
    __this_00->m_UpdateUV = true;
  }
  else if (iVar2 == 4) {
    __this_00->m_FlipX = true;
    goto LAB_000fc3d6;
  }
  UnitUI::GetModulePosition((UnitUI *)auStack_48,(int)ui,0,frame,(void *)module);
  (__this_00->m_Position).x = (float)auStack_48._0_4_;
  (__this_00->m_Position).y = (float)auStack_48._4_4_;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  in_stack_ffffffb0 = (void *)module;
  if (__this->m_Sprite != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&UStack_38.vModule,0x1e);
    (**(code **)UStack_38.sDibInfo)(UStack_38.vModule,__this_00);
    return;
  }
LAB_000fc422:
  uVar4 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar4 >> 0x20);
  iVar2 = *(int *)((int)uVar4 + 0x34);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_01 = *(UISpriteSet **)(iVar2 + uVar3 * 4 + 0x10);
    if (__this_01 != (UISpriteSet *)0x0) {
      if (iStack_4c != 0) {
        iVar2 = iStack_4c + (int)in_stack_ffffffb0;
        do {
          AddSprites(__this_01,ui_00,frame_01,(int)in_stack_ffffffb0,in_stack_ffffff90);
          in_stack_ffffffb0 = (void *)((int)in_stack_ffffffb0 + 1);
        } while ((int)in_stack_ffffffb0 < iVar2);
      }
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  if (in_stack_ffffff90 != (void *)0x0) {
    iVar2 = extraout_r3;
    do {
      AddSprites((UISpriteSet *)uVar4,(UnitUI *)((ulonglong)uVar4 >> 0x20),frame_00,iVar2,
                 in_stack_ffffff70);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)in_stack_ffffff90 + extraout_r3);
  }
  return;
}
