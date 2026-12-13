// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPanel__set_debugInfo (UIPanel_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x417ba0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::set_debugInfo(UIPanel *__this,int value,void *method)

{
  undefined2 uVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r6;
  
  uVar1 = SUB42(__this,0);
  *(undefined2 *)(unaff_r6 + 0x2e) = uVar1;
  _UNK_00428c2c = (undefined2)(unaff_r4 << 2);
  *(undefined2 *)(unaff_r6 + 0x2c) = _UNK_00428c2c;
  _UNK_00428c2e = uVar1;
                    /* WARNING: Read-only address (ram,0x00428c2e) is written */
                    /* WARNING: Read-only address (ram,0x00428c2c) is written */
  *(undefined2 *)&(__this->mClipRange).w = uVar1;
  *(undefined2 *)((int)&(__this->mClipRange).z + 2) = uVar1;
  uVar1 = (undefined2)(unaff_r4 << 2);
  *(undefined2 *)(unaff_r6 + 0x22) = uVar1;
  *(short *)(in_r3 + 0x20) = (short)unaff_r4;
  *(short *)(in_r3 + 0x1e) = (short)unaff_r4;
  *(undefined2 *)(unaff_r4 + 0x1c) = uVar1;
  *(undefined2 *)(unaff_r4 + 0x1a) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
