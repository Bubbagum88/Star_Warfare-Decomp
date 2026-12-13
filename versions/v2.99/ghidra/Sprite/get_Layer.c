// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Sprite__get_Layer (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c298

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Sprite::get_Layer(Sprite *__this,void *method)

{
  int in_r2;
  int in_r3;
  int *unaff_r6;
  
  *(char *)(in_r3 + 0xc) = (char)in_r3;
  do {
    *(short *)((int)method + 2) = (short)(in_r2 << 6);
    *unaff_r6 = in_r2 << 6;
    unaff_r6 = (int *)((in_r2 << 3) >> 0x16);
    method = (void *)((in_r2 << 3) >> 0x17);
  } while( true );
}
