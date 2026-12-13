// UIGeometry - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIGeometry__get_hasVertices (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x4c1fb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIGeometry::get_hasVertices(UIGeometry *__this,void *method)

{
  short sVar1;
  int in_r2;
  undefined2 in_r3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r11;
  int iStack00000090;
  
  *(undefined4 *)(unaff_r7 + unaff_r6) = 0;
  iStack00000090 = unaff_r11 >> 0x20;
  *(undefined2 *)(unaff_r6 + 0x30) = in_r3;
  *(undefined2 *)(((uint)method & 0xffff) + 0x30) = in_r3;
  sVar1 = (short)(unaff_r11 >> 0x1f);
  *(short *)(in_r2 * 4 + 0x30) = sVar1;
  *(undefined2 *)((int)method + 0x32) = in_r3;
  *(short *)(iStack00000090 + 0x32) = sVar1;
  *(char *)(in_r2 * 4 + 0x1e) = (char)unaff_r6;
  func_0x00134a94(unaff_r8 + unaff_r11 + (int)method);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
