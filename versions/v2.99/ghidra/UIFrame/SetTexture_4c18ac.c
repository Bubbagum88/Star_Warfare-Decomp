// UIFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFrame__SetTexture (UIFrame_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4c18ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFrame::SetTexture(UIFrame *__this,UnitUI *ui,int frame,int module,void *method)

{
  undefined2 uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  undefined1 unaff_r4;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr12;
  int iStack00000078;
  
  uVar3 = SetTexture + 0x58;
  uVar4 = uVar3 >> 8;
  *(undefined1 *)(uVar4 + 0x1b) = unaff_r4;
  software_interrupt(0x78);
  if ((module & 0xfffffffU) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar4 == 0) {
    *(undefined1 *)(module * 4) = (char)(uVar3 >> 8);
    *(int *)((undefined1 *)(module * 4) + 0xc) = ((int)ui >> 3) << 3;
    *(short *)(module * 0x400 + 8) = (short)(module * 0x400);
    coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
    ui->klass = ui;
    software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(0,2,4,in_cr12,in_cr5);
  *(undefined4 *)(module * 0x20) = 0;
  iStack00000078 = unaff_r11 >> 0x20;
  uVar1 = (undefined2)module;
  *(undefined2 *)(module * 0x10 + 0x30) = uVar1;
  *(undefined2 *)(((uint)ui & 0xffff) + 0x30) = uVar1;
  sVar2 = (short)(unaff_r11 >> 0x1f);
  *(short *)(module * 0x10 + 0x30) = sVar2;
  *(undefined2 *)((int)&ui[2].klass + 2) = uVar1;
  *(short *)(iStack00000078 + 0x32) = sVar2;
  *(char *)(module * 0x10 + 0x1e) = (char)(module * 0x10);
  func_0x00134a94((int)&ui->klass + unaff_r8 + unaff_r11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
