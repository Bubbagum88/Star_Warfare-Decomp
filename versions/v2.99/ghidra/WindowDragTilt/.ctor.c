// WindowDragTilt - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WindowDragTilt___ctor (WindowDragTilt_o* __this, const MethodInfo* method);
// RVA 0xb30788

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WindowDragTilt::_ctor(WindowDragTilt *__this,void *method)

{
  int in_r3;
  undefined1 unaff_r5;
  undefined1 *unaff_r6;
  undefined8 unaff_d12;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d12,in_d31,2,1);
  *(undefined1 *)(in_r3 + (int)method) = unaff_r5;
  *unaff_r6 = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
