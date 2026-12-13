// UIMesh - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMesh__Add (UIMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0x413ab4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::Add(UIMesh *__this,Sprite *sprite,void *method)

{
  undefined4 in_r3;
  undefined4 *puVar1;
  uint unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  puVar1 = (undefined4 *)(unaff_r5 >> 0x18);
  *puVar1 = 0xe3a02000;
  puVar1[1] = method;
  puVar1[2] = in_r3;
  puVar1[3] = unaff_r6;
  puVar1[4] = unaff_r7;
  return;
}
