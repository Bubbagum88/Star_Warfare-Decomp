// SWUIDraggableItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SWUIDraggableItem___ctor (SWUIDraggableItem_o* __this, const MethodInfo* method);
// RVA 0x1805d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::_ctor(SWUIDraggableItem *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void SWUIDraggableItem__set_SpriteWidth (SWUIDraggableItem_o* __this, float value, const MethodInfo* method);
// RVA 0x1805e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::set_SpriteWidth(SWUIDraggableItem *__this,float value,void *method)

{
  int in_r2;
  undefined4 *in_r3;
  undefined4 unaff_r6;
  
  *in_r3 = 7;
  in_r3[1] = in_r2;
  in_r3[2] = unaff_r6;
  if (in_r2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UIDraggableListItem_o* SWUIDraggableItem__get_UIDraggableListItem (SWUIDraggableItem_o* __this, const MethodInfo* method);
// RVA 0x1805ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIDraggableListItem *
SWUIDraggableItem::get_UIDraggableListItem(SWUIDraggableItem *__this,void *method)

{
  undefined4 in_r2;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r5 + 0x18) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SWUIDraggableItem__set_UIDraggableListItem (SWUIDraggableItem_o* __this, UIDraggableListItem_o* value, const MethodInfo* method);
// RVA 0x1805f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::set_UIDraggableListItem
               (SWUIDraggableItem *__this,UIDraggableListItem *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SWUIDraggableItem__SetSpriteAlpha (SWUIDraggableItem_o* __this, float alpha, const MethodInfo* method);
// RVA 0x1805fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::SetSpriteAlpha(SWUIDraggableItem *__this,float alpha,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SWUIDraggableItem__SetDepth (SWUIDraggableItem_o* __this, int32_t depth, const MethodInfo* method);
// RVA 0x18075c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::SetDepth(SWUIDraggableItem *__this,int depth,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int unaff_r4;
  int iVar2;
  uint unaff_r6;
  int iVar3;
  int *unaff_r7;
  bool in_ZR;
  undefined8 uVar4;
  
  if (in_ZR) {
    func_0x00bbf674();
  }
  uVar4 = func_0x00bcd4d4(0xe3a04000,*(undefined4 *)(*unaff_r7 + 0x18));
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 == 0) {
    uVar1 = func_0x00bc061c();
    func_0x00bbf534(uVar1,0);
    uVar1 = extraout_r1;
  }
  if ((uint)unaff_r7[3] <= unaff_r6) {
    uVar1 = func_0x00bc04b4(unaff_r7[3],uVar1);
    func_0x00bbf534(uVar1,0);
  }
  unaff_r7[unaff_r6 + 4] = -0x1c5fc000;
  iVar3 = *(int *)(unaff_r4 + 0x10);
  iVar2 = *(int *)(unaff_r4 + 8);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  func_0x00112ae4(iVar2 + 1,*(undefined4 *)(iVar3 + 0xc));
  *(undefined4 *)(unaff_r4 + 8) = extraout_r1_00;
  return;
}



// void SWUIDraggableItem__SetAmount (SWUIDraggableItem_o* __this, float amount, const MethodInfo* method);
// RVA 0x1807d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::SetAmount(SWUIDraggableItem *__this,float amount,void *method)

{
  int unaff_r4;
  
  *(void **)(unaff_r4 + 8) = method;
  return;
}



// System_Collections_Generic_List_SWUIDraggableItem__o* SWUIDraggableItem__CreateList (Il2CppObject* __this, System_Collections_Generic_List_UIDraggableListItem__o* list, const MethodInfo* method);
// RVA 0x180844

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * SWUIDraggableItem::CreateList(void *__this,void *list,void *method)

{
  int iVar1;
  
  iVar1 = func_0x0021b670(__this);
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



