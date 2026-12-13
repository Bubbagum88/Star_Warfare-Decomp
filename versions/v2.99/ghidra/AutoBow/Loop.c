// AutoBow - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoBow__Loop (AutoBow_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x3fd670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::Loop(AutoBow *__this,float deltaTime,void *method)

{
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr8;
  
  coprocessor_function(0,0,1,in_cr0,in_cr1,in_cr8);
  coprocessor_movefromRt(0,0,1,in_cr8,in_cr0);
  *(uint *)(unaff_r11 + 8) = unaff_r5;
  if ((unaff_r5 & 0x40000000) == 0) {
    UIControlVisible::AddSprites
              ((UIControlVisible *)(unaff_r6 << 7),0,(UnitUI *)(unaff_r5 << 2),
               (uint)*(ushort *)(unaff_r5 * 4 + 0x1a) << 2,-0x1cbbcdb8 - unaff_r4,(void *)0x0);
    return;
  }
  return;
}
