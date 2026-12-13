// UIListRoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom__SetClipRect (UIListRoom_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x40fa34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::SetClipRect
               (UIListRoom *__this,float x,float y,float width,float height,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r7;
  
  iVar1 = (int)*(short *)((uint)*(byte *)(in_r3 + unaff_r7) * 2);
  *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
