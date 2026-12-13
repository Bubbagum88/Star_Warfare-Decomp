// TweenAlpha - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float TweenAlpha__get_alpha (TweenAlpha_o* __this, const MethodInfo* method);
// RVA 0x19aae0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001abbf0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TweenAlpha::get_alpha(TweenAlpha *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r4;
  undefined4 in_r12;
  undefined1 *puVar1;
  undefined4 auStack_30 [4];
  undefined1 auStack_20 [24];
  
  puVar1 = auStack_20;
  do {
    *(undefined4 *)(puVar1 + -4) = 0x1abc72;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(undefined4 *)(puVar1 + -0xc) = in_r12;
    *(undefined4 *)(puVar1 + -0x10) = unaff_r4;
    *(undefined4 *)(puVar1 + -0x10) = 0xe3570000;
    *(undefined4 *)(in_r2 + -0x1ca90000) = 0xe3570000;
    puVar1 = puVar1 + -0x10;
  } while( true );
}
