// Sprite2D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float Sprite2D__get_WorldRotation (Sprite2D_o* __this, const MethodInfo* method);
// RVA 0x10d510

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Sprite2D::get_WorldRotation(Sprite2D *__this,void *method)

{
  int in_r3;
  int unaff_r6;
  
  *(Sprite2D **)((int)__this * 2) = __this;
  *(int *)((int)&__this->klass + in_r3) = *(int *)(unaff_r6 + 0x24) << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
