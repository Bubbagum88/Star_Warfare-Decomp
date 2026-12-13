// DragDropItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DragDropItem__OnPress (DragDropItem_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x359608

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragDropItem::OnPress(DragDropItem *__this,bool isPressed,void *method)

{
  int iVar1;
  int in_r3;
  int unaff_r6;
  
  iVar1 = in_r3 * 4;
  *(undefined4 *)((uint)isPressed + iVar1) = 0xe3590000;
  *(char *)((iVar1 >> 0x20) + unaff_r6) = (char)(iVar1 >> 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
