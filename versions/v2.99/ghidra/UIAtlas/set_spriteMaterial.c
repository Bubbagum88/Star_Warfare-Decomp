// UIAtlas - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAtlas__set_spriteMaterial (UIAtlas_o* __this, UnityEngine_Material_o* value, const MethodInfo* method);
// RVA 0x1a12bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAtlas::set_spriteMaterial(UIAtlas *__this,UnityEngine_Material *value,void *method)

{
  undefined4 *unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 unaff_s18;
  
  if (SBORROW4((int)__this,(int)__this)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr2);
  uRameb283827 = unaff_s18;
  *unaff_r5 = 0;
  unaff_r5[1] = 0xeb2837fb;
  uRam00000008 = uRam00000000;
  uRam0000000c = uRam00000004;
  return;
}
