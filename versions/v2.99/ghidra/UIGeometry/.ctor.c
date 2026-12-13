// UIGeometry - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIGeometry___ctor (UIGeometry_o* __this, const MethodInfo* method);
// RVA 0x4c1ea8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGeometry::_ctor(UIGeometry *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  coprocessor_function(0xd,1,6,in_cr5,in_cr0,in_cr4);
  *(void **)method = method;
  software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
