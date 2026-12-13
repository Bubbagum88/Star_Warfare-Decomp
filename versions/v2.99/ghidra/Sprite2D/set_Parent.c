// Sprite2D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2D__set_Parent (Sprite2D_o* __this, Sprite2D_o* value, const MethodInfo* method);
// RVA 0x10d588

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_Parent(Sprite2D *__this,Sprite2D *value,void *method)

{
  undefined2 unaff_r5;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr9;
  
  coprocessor_function(0,1,0,in_cr7,in_cr9,in_cr0);
  *(undefined2 *)(unaff_r6 + 0x30) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
