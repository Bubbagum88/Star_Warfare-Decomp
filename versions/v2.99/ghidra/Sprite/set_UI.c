// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite__set_UI (Sprite_o* __this, UnitUI_o* value, const MethodInfo* method);
// RVA 0x10c1f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_UI(Sprite *__this,UnitUI *value,void *method)

{
  int iVar1;
  int iVar2;
  int *unaff_r6;
  char in_OV;
  undefined4 in_cr8;
  undefined1 uStack00000000;
  int in_stack_000003c4;
  
  coprocessor_load(8,in_cr8,&uStack00000000);
  if ((int)method << 3 == 0 || (int)method << 3 < 0 != (bool)in_OV) {
    iVar1 = (int)value >> 0x1f;
    iVar2 = (int)method << 3;
    *(char *)(in_stack_000003c4 + 0xc) = (char)in_stack_000003c4;
    goto LAB_0011bdc2;
  }
  *(char *)((int)unaff_r6 + 0x13) = (char)method;
  *(short *)(((int)value >> 0x20) + (int)unaff_r6) = (short)((int)value >> 0x1f);
  *(int *)((int)method * 8 + 0x14) = (int)value >> 0x20;
  iVar2 = (int)method << 9;
  do {
    unaff_r6 = (int *)(iVar2 >> 0x16);
    iVar1 = iVar2 >> 0x17;
LAB_0011bdc2:
    *(short *)(iVar1 + 2) = (short)(iVar2 << 3);
    *unaff_r6 = iVar2 << 3;
  } while( true );
}
