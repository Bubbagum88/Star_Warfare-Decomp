// SWUIDraggableItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float SWUIDraggableItem__get_SpriteWidth (SWUIDraggableItem_o* __this, const MethodInfo* method);
// RVA 0x1805dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SWUIDraggableItem::get_SpriteWidth(SWUIDraggableItem *__this,void *method)

{
  int iVar1;
  int unaff_r5;
  float fVar2;
  
  iVar1 = (int)method + -0x98;
                    /* WARNING: Could not recover jumptable at 0x00190504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar2 = (float)(*(code *)(unaff_r5 + -0xdc))
                           ((((uint)method & 0x1fffffff) >> 4) - 0xd8,iVar1,iVar1 * 8,iVar1 * 8,
                            iVar1 * 8);
  return fVar2;
}
