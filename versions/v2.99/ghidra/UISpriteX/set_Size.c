// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteX__set_Size (UISpriteX_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x518fb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::set_Size(UISpriteX *__this,UnityEngine_Vector2 value,void *method)

{
  UISpriteX *__this_00;
  int iVar1;
  undefined4 *in_r2;
  void *in_r3;
  int *piVar2;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  UISpriteX *__this_01;
  undefined4 *value_00;
  undefined8 uVar3;
  UnitUI UStack_3c;
  int iStack_24;
  
  iStack_24 = (int)in_r2 << 2;
  *in_r2 = in_r3;
  in_r2[1] = unaff_r5;
  in_r2[2] = 0x528e5c;
  in_r2[3] = unaff_r7;
  value_00 = in_r2 + 4;
  if (cRam00e73170 == '\0') {
    func_0x00b9583c(0x2ec0);
    cRam00e73170 = '\x01';
  }
  uVar3 = func_0x00bcd2dc(_DAT_00e653fc);
  __this_00 = (UISpriteX *)uVar3;
  _ctor(__this_00,(void *)((ulonglong)uVar3 >> 0x20));
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
    __this_01 = (UISpriteX *)0x0;
    Sprite::set_UI((Sprite *)0x0,method,(void *)0x0);
    func_0x00bbf674();
    Sprite::set_FrameIdx((Sprite *)0x0,(int)value_00,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    Sprite::set_UI((Sprite *)__this_00,method,(void *)0x0);
    Sprite::set_FrameIdx((Sprite *)__this_00,(int)value_00,(void *)0x0);
    __this_01 = __this_00;
  }
  Sprite::set_ModuleIdx((Sprite *)__this_01,(int)in_r3,(void *)0x0);
  if (method == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetMaterialIndex(method,0,(int)value_00,(int)in_r3,(void *)0x0);
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
  }
  Sprite::set_MaterialID((Sprite *)__this_01,iVar1,(void *)0x0);
  if (method == (void *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModuleRect((UnitUI *)&UStack_3c.vAnim,(int)method,0,(int)value_00,in_r3);
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
  }
  func_0x0011c308(__this_01,UStack_3c.vAnim,UStack_3c.vFrame,UStack_3c.vModule,UStack_3c.sDibInfo,0)
  ;
  if (method == (void *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModuleSize(&UStack_3c,(int)method,0,(int)value_00,in_r3);
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->m_Size).x = (float)UStack_3c.klass;
  (__this_00->m_Size).y = (float)UStack_3c.monitor;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  if (method == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = UnitUI::GetModuleRotation(method,0,(int)value_00,(int)in_r3,(void *)0x0);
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
  if (method == (void *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePosition((UnitUI *)&UStack_3c.vAnim,(int)method,0,(int)value_00,in_r3);
  if (__this_00 == (UISpriteX *)0x0) {
    func_0x00bbf674();
  }
  (__this_00->m_Position).x = (float)UStack_3c.vAnim;
  (__this_00->m_Position).y = (float)UStack_3c.vFrame;
  __this_00->m_UpdateVertices = true;
  if (__this_00->m_Clip != false) {
    __this_00->m_UpdateUV = true;
  }
  piVar2 = *(int **)((int)value_00 * 4 + 8);
  if (piVar2 == (int *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)(*piVar2 + 0x1a4))(piVar2,__this_00,*(undefined4 *)(*piVar2 + 0x1a8));
  return;
}
