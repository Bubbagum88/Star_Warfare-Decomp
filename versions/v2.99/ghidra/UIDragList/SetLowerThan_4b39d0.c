// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o UIDragList__SetLowerThan (UIDragList_o* __this, UIDraggableListItem_o* item, UnityEngine_Vector3_o targetVector, bool immediately, UnityEngine_Vector2_o step, const MethodInfo* method);
// RVA 0x4b39d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
UIDragList::SetLowerThan
          (UIDragList *__this,UIDraggableListItem *item,UnityEngine_Vector3 targetVector,
          bool immediately,UnityEngine_Vector2 step,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r8;
  int in_r12;
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(UIDraggableListItem **)(((int)&__this->klass + (_FindPanel >> 2)) * 2) = item;
  iVar2 = immediately - 0xff;
  iVar1 = in_r12 + (iVar2 >> 0x17);
  *(short *)(iVar2 * 4 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = iVar2 * 8;
  iVar3 = *(int *)(iVar2 * 2 + 0x44);
  *(int *)(iVar1 + 8) = iVar2 * 2;
  *(int *)(iVar3 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
