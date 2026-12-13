// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Sprite__get_ModuleIdx (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c210

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Sprite::get_ModuleIdx(Sprite *__this,void *method)

{
  undefined2 uVar1;
  int in_r2;
  int unaff_r6;
  char in_OV;
  
  uVar1 = (undefined2)in_r2;
  *(undefined2 *)(in_r2 + 0x36) = uVar1;
  if (in_OV == '\0') {
    *(int *)in_r2 = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(in_r2 * 8 + 0x2c) = uVar1;
  *(undefined2 *)(unaff_r6 + 0x24) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
