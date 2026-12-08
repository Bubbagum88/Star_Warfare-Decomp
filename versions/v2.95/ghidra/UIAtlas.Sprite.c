// UIAtlas.Sprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIAtlas_Sprite___ctor (UIAtlas_Sprite_o* __this, const MethodInfo* method);
// RVA 0x44c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas.Sprite::_ctor(UIAtlas_Sprite *__this,void *method)

{
  void *pvVar1;
  float extraout_s0;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  float in_s4;
  float extraout_s4;
  float left;
  float in_s5;
  float extraout_s5;
  float top;
  float in_s6;
  float extraout_s6;
  float width;
  float in_s7;
  float extraout_s7;
  float height;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141c178 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127cd34;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x9d);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    in_q0.m_XMin = extraout_s0;
    *(void **)PTR_DAT_0127cd34 = pvVar1;
    cRam0141c178 = '\x01';
    in_s4 = extraout_s4;
    in_s5 = extraout_s5;
    in_s6 = extraout_s6;
    in_s7 = extraout_s7;
  }
  uVar2 = 0;
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this->name = pvVar1;
  uStack_40 = 0;
  uStack_3c = uVar3;
  uStack_38 = uVar4;
  uStack_34 = uVar5;
  UnityEngine.Rect::_ctor(in_q0,in_s4,in_s5,in_s6,in_s7,&uStack_40);
  (__this->outer).m_XMin = (float)uStack_40;
  (__this->outer).m_YMin = (float)uStack_3c;
  (__this->outer).m_Width = (float)uStack_38;
  (__this->outer).m_Height = (float)uStack_34;
  uStack_50 = uVar2;
  uStack_4c = uVar3;
  uStack_48 = uVar4;
  uStack_44 = uVar5;
  UnityEngine.Rect::_ctor(in_q0,left,top,width,height,&uStack_50);
  (__this->inner).m_XMin = (float)uStack_50;
  (__this->inner).m_YMin = (float)uStack_4c;
  (__this->inner).m_Width = (float)uStack_48;
  (__this->inner).m_Height = (float)uStack_44;
  System.Object::_ctor(__this,(void *)0x0);
  return;
}



// bool UIAtlas_Sprite__get_hasPadding (UIAtlas_Sprite_o* __this, const MethodInfo* method);
// RVA 0x44ce4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIAtlas.Sprite::get_hasPadding(UIAtlas_Sprite *__this,void *method)

{
  if (((__this->paddingLeft == 0.0) && (__this->paddingRight == 0.0)) && (__this->paddingTop == 0.0)
     ) {
    return __this->paddingBottom != 0.0;
  }
  return true;
}



