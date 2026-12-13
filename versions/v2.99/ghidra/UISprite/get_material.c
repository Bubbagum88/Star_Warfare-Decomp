// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Material_o* UISprite__get_material (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511aac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UISprite::get_material(UISprite *__this,void *method)

{
  uint unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar1;
  int aiStack_20 [4];
  undefined1 auStack_10 [8];
  
  puVar1 = auStack_10;
  *(char *)((int)method + 0x1d) = (char)unaff_r7;
  do {
    in_r12 = unaff_r10 + in_r12 * 0x40;
    *(undefined4 *)(puVar1 + -4) = 0x5215aa;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(int *)(puVar1 + -0xc) = in_r12;
    *(uint *)(puVar1 + -0x10) = (unaff_r7 >> 0x19) + 1;
    puVar1 = puVar1 + -0x10;
  } while( true );
}
