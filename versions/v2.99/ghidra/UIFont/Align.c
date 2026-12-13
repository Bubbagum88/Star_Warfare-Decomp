// UIFont - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFont__Align (UIFont_o* __this, BetterList_Vector3__o* verts, int32_t indexOffset, int32_t alignment, int32_t x, int32_t lineWidth, const MethodInfo* method);
// RVA 0x4be7f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFont::Align(UIFont *__this,void *verts,int indexOffset,int alignment,int x,int lineWidth,
                  void *method)

{
  uint unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr15;
  
  coprocessor_moveto(10,4,0,__this,in_cr1,in_cr0);
  coprocessor_function(0xf,0,2,in_cr0,in_cr11,in_cr12);
  puRam0000006c = (undefined4 *)(unaff_r6 >> 0x1e);
  *puRam0000006c = verts;
  puRam0000006c[1] = indexOffset;
  puRam0000006c[2] = unaff_r6;
  puRam0000006c = puRam0000006c + 3;
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr0);
  *(int *)-((int)verts >> 0x1f) = -((int)verts >> 0x1f);
  coprocessor_function(6,0xb,1,in_cr15,in_cr8,in_cr9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
