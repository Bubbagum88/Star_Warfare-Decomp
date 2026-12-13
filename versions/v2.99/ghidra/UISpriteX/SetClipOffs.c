// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteX__SetClipOffs (UISpriteX_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0x51bf34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::SetClipOffs(UISpriteX *__this,int index,UnityEngine_Vector2 clip_offs,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x52bf3a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    *(char *)((int)method + 0xf) = (char)((int)method << 2);
    unaff_r4 = *(undefined4 *)(*(int *)((int)method + 0x7c) + 0x7c);
  } while( true );
}
