// UIGeometry - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGeometry__ApplyTransform (UIGeometry_o* __this, UnityEngine_Matrix4x4_o widgetToPanel, bool normals, const MethodInfo* method);
// RVA 0x4c225c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::ApplyTransform
               (UIGeometry *__this,UnityEngine_Matrix4x4 widgetToPanel,bool normals,void *method)

{
  int unaff_r6;
  char unaff_r11;
  char in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  if (widgetToPanel.m10 == 0.0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)widgetToPanel.m10 = unaff_r11 + in_r12;
  *(float *)((int)widgetToPanel.m10 + 0xc) = widgetToPanel.m10;
  *(short *)(unaff_r6 * 0x40 + 8) = (short)(unaff_r6 * 0x40);
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  *(float *)widgetToPanel.m00 = widgetToPanel.m00;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
