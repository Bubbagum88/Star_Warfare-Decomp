// UIMesh - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIMesh__Remove (UIMesh_o* __this, Sprite_o* sprite, const MethodInfo* method);
// RVA 0x414ea4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIMesh::Remove(UIMesh *__this,Sprite *sprite,void *method)

{
  undefined1 *puVar1;
  int unaff_r6;
  undefined1 auStack_10 [8];
  
  puVar1 = (undefined1 *)0xe1a08000;
  do {
    *(undefined1 **)(puVar1 + (int)&sprite->klass) = puVar1;
    puVar1 = auStack_10 + (int)sprite * 4;
    sprite = (Sprite *)((uint)puVar1 & unaff_r6 << 6);
    *puVar1 = (char)puVar1;
  } while( true );
}
