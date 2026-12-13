// UISpriteSet - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteSet__AddSprites (UISpriteSet_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x518ac4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteSet::AddSprites(UISpriteSet *__this,UnitUI *ui,int frame,int module,void *method)

{
  UISpriteX *__this_00;
  int iVar1;
  code *pcVar2;
  System_Collections_ArrayList *pSVar3;
  UISpriteX *__this_01;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined8 uVar4;
  undefined4 uVar5;
  UnitUI UStack_3c;
  
  if (cRam00e73170 == '\0') {
    func_0x00b9583c(0x2ec0);
    cRam00e73170 = '\x01';
  }
  uVar4 = func_0x00bcd2dc(_DAT_00e653fc);
  __this_00 = (UISpriteX *)uVar4;
  UISpriteX::_ctor(__this_00,(void *)((ulonglong)uVar4 >> 0x20));
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
    __this_01 = (UISpriteX *)0x0;
    Sprite::set_UI((Sprite *)0x0,ui,(void *)0x0);
    func_0x00bbf674();
    Sprite::set_FrameIdx((Sprite *)0x0,frame,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    Sprite::set_UI((Sprite *)__this_00,ui,(void *)0x0);
    Sprite::set_FrameIdx((Sprite *)__this_00,frame,(void *)0x0);
    __this_01 = __this_00;
  }
  Sprite::set_ModuleIdx((Sprite *)__this_01,module,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetMaterialIndex(ui,0,frame,module,(void *)0x0);
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
  }
  Sprite::set_MaterialID((Sprite *)__this_01,iVar1,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  value = UnitUI::GetModuleRect((UnitUI *)&UStack_3c.vAnim,(int)ui,0,frame,(void *)module);
  if (__this_00 == (UISpriteX *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  Sprite::set_TextureRect((Sprite *)__this_01,value,UStack_3c.vAnim);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModuleSize(&UStack_3c,(int)ui,0,frame,(void *)module);
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->m_Size).x = (float)UStack_3c.klass;
  (__this_00->m_Size).y = (float)UStack_3c.monitor;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetModuleRotation(ui,0,frame,module,(void *)0x0);
  if (iVar1 == 5) {
    if (__this_00 == (UISpriteX *)0x0) {
      func_0x00bbf674();
    }
    Sprite::set_FlipY((Sprite *)__this_01,true,(void *)0x0);
  }
  else if (iVar1 == 4) {
    if (__this_00 == (UISpriteX *)0x0) {
      func_0x00bbf674();
    }
    Sprite::set_FlipX((Sprite *)__this_01,true,(void *)0x0);
  }
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = 0;
  UnitUI::GetModulePosition((UnitUI *)&UStack_3c.vAnim,(int)ui,0,frame,(void *)module);
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->m_Position).x = (float)UStack_3c.vAnim;
  (__this_00->m_Position).y = (float)UStack_3c.vFrame;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  pSVar3 = __this->m_Sprite;
  if (pSVar3 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  pcVar2 = *(code **)((int)pSVar3->klass + 0x1a4);
  (*pcVar2)(pSVar3,__this_00,*(undefined4 *)((int)pSVar3->klass + 0x1a8),pcVar2,module,uVar5);
  return;
}
