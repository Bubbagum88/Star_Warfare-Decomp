// UIBlock - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIBlock___ctor (UIBlock_o* __this, const MethodInfo* method);
// RVA 0xfb790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIBlock::_ctor(UIControl *__this,void *method)

{
  UnityEngine_Rect in_q0;
  float left;
  float top;
  float width;
  float height;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  System.Object::_ctor(__this,(void *)0x0);
  fStack_20 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this->m_Parent = (void *)0x0;
  __this->m_Id = 0;
  fStack_24 = 0.0;
  UnityEngine.Rect::_ctor(in_q0,left,top,width,height,&fStack_24);
  (__this->m_Rect).m_XMin = fStack_24;
  (__this->m_Rect).m_YMin = fStack_20;
  (__this->m_Rect).m_Width = fStack_1c;
  (__this->m_Rect).m_Height = fStack_18;
  __this->m_Visible = true;
  __this->m_Enable = true;
  return;
}



// bool UIBlock__HandleInput (UIBlock_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0xfb794

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIBlock::HandleInput(UIBlock *__this,UITouchInner touch,void *method)

{
  undefined1 uVar1;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  func_0x00e97d5c(&uStack_1c,4,__this);
  uVar1 = (*(code *)*puStack_18)(uStack_1c);
  return (bool)uVar1;
}



