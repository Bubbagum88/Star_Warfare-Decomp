// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage__UpdatePropsPanel (UISliderStorage_o* __this, UISliderStorage_UIDragPanel_o* dragPanel, UnityEngine_Vector2_o leftTop, float scaleFactor, const MethodInfo* method);
// RVA 0x50b430

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0051d01e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::UpdatePropsPanel
               (UISliderStorage *__this,UISliderStorage_UIDragPanel *dragPanel,
               UnityEngine_Vector2 leftTop,float scaleFactor,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined4 in_s14;
  float unaff_s16;
  float unaff_s26;
  
  VectorSignedToFloat(in_s14,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(leftTop.x,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(10,1,0,in_cr12,in_cr0);
  VectorSignedToFloat((int)(unaff_s26 + unaff_s16 + -2.625),(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xf,0,in_cr3,in_cr8,in_cr8);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,1,in_cr0,in_cr1,in_cr15);
  uRam00000000 = 0;
  return;
}
