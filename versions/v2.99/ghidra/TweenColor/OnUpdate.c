// TweenColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenColor__OnUpdate (TweenColor_o* __this, float factor, bool isFinished, const MethodInfo* method);
// RVA 0x19b4fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenColor::OnUpdate(TweenColor *__this,float factor,bool isFinished,void *method)

{
  int in_r12;
  undefined4 in_cr8;
  undefined1 uStack00000028;
  int in_stack_000003e8;
  
  coprocessor_load(8,in_cr8,&uStack00000028);
  *(uint *)(in_r12 + 0x10) = (uint)*(ushort *)(in_stack_000003e8 * 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
