// UIComboBox.UIItemIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox_UIItemIcon__Destory (UIComboBox_UIItemIcon_o* __this, const MethodInfo* method);
// RVA 0x49c964

/* WARNING: Instruction at (ram,0x004ac3cc) overlaps instruction at (ram,0x004ac3ca)
    */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x004ac020 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox.UIItemIcon::Destory(UIComboBox_UIItemIcon *__this,void *method)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 *extraout_r12;
  int in_r12;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr12;
  float fVar1;
  undefined8 in_d0;
  double dVar2;
  float fVar3;
  float in_s9;
  double in_d19;
  
  dVar2 = (double)CONCAT44((int)((ulonglong)in_d0 >> 0x20),-(in_s9 * (float)in_d0)) + 1.125;
  fVar3 = (float)((ulonglong)dVar2 >> 0x20);
  fVar1 = (float)VectorSignedToFloat((int)(longlong)dVar2,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,0,in_cr9,in_cr8,in_cr0);
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_function(0,0xb,6,in_cr9,in_cr8,in_cr12);
  func_0x007d6820(fVar1 - fVar3 * fVar1,fVar3,(int)SUB84(in_d19 - 1.125,0),
                  in_r12 + (((uint)__this >> 8) + 0x4c) * 0x8000,fVar1);
  do {
    *extraout_r12 = extraout_r2;
    extraout_r12[1] = extraout_r3;
    extraout_r12[2] = 0;
  } while( true );
}
