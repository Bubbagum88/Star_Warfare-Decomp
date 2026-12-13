// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabel__OnStart (UILabel_o* __this, const MethodInfo* method);
// RVA 0x407cc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabel::OnStart(UILabel *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  UnityEngine_Material *pUVar4;
  UnityEngine_Shader *__this_00;
  System_String *__this_01;
  UIFont *pUVar5;
  float in_s0;
  void *method_00;
  
  if (cRam00e72d7a == '\0') {
    in_s0 = (float)func_0x00b9583c(0x2d1f);
    cRam00e72d7a = '\x01';
  }
  method_00 = (void *)__this->mLineWidth;
  if (0.0 < (float)method_00) {
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      in_s0 = (float)func_0x00ba83b8();
    }
    iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,in_s0,method_00);
    __this->mMaxLineWidth = iVar3;
    __this->mLineWidth = 0.0;
  }
  if (__this->mMultiline == false) {
    __this->mMaxLineCount = 1;
    __this->mMultiline = true;
  }
  pUVar5 = __this->mFont;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = false;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar5 = __this->mFont;
    if (pUVar5 == (UIFont *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = false;
    pUVar4 = UIFont::get_material(pUVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pUVar5 = __this->mFont;
      if (pUVar5 == (UIFont *)0x0) {
        func_0x00bbf674();
      }
      pUVar4 = UIFont::get_material(pUVar5,(void *)0x0);
      if (pUVar4 == (UnityEngine_Material *)0x0) {
        func_0x00bbf674();
      }
      __this_00 = UnityEngine.Material::get_shader(pUVar4,(void *)0x0);
      if (__this_00 == (UnityEngine_Shader *)0x0) {
        func_0x00bbf674();
      }
      __this_01 = UnityEngine.Object::get_name((UnityEngine_Object *)__this_00,(void *)0x0);
      if (__this_01 == (System_String *)0x0) {
        func_0x00bbf674();
      }
      bVar2 = System.String::Contains(__this_01,_DAT_00e71d6c,(void *)0x0);
    }
  }
  if (__this == (UILabel *)0x0) {
    func_0x00bbf674();
  }
  __this->mPremultiply = bVar2;
  return;
}
