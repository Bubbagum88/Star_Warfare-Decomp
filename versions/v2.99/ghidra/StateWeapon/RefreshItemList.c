// StateWeapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StateWeapon__RefreshItemList (StateWeapon_o* __this, System_Collections_Generic_List_UIDraggableListItem__o* list, int32_t index, const MethodInfo* method);
// RVA 0x122aa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::RefreshItemList(StateWeapon *__this,void *list,int index,void *method)

{
  char in_NG;
  char in_OV;
  undefined4 in_cr0;
  undefined1 auStack_10 [8];
  
  if (in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,auStack_10);
  *(int *)(((int)method >> 1) * 2) = (int)method >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
