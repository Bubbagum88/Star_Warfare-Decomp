// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite__set_LoadMateMode (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x10c2ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_LoadMateMode(Sprite *__this,bool value,void *method)

{
  int iVar1;
  int in_r3;
  int *unaff_r6;
  
  iVar1 = 0;
  *(char *)(in_r3 + 0xc) = (char)in_r3;
  do {
    *(short *)(iVar1 + 2) = (short)((int)method << 3);
    *unaff_r6 = (int)method << 3;
    unaff_r6 = (int *)((int)method >> 0x16);
    iVar1 = (int)method >> 0x17;
  } while( true );
}
