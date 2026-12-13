// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__EnterGodMode (UserState_o* __this, const MethodInfo* method);
// RVA 0x2baf4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::EnterGodMode(UserState *__this,void *method)

{
  UnityEngine_Renderer *item;
  uint index;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  int in_r3;
  UserState *__this_00;
  void *pvVar1;
  int unaff_r6;
  int bagIndex;
  void *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  
  index = (uint)*(byte *)((int)in_r2 + 4);
  bagIndex = unaff_r6 << 2;
  *(byte *)(in_r3 + 0x1a) = *(byte *)((int)in_r2 + 4);
  __this_00 = (UserState *)((int)method * 4);
  while( true ) {
    if (index < 0x50) {
      pvVar1 = __this_00->weaponList;
      if (pvVar1 == (void *)0x0) {
        func_0x00bbf674();
      }
      item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar1,index,(void *)*unaff_r9);
      if (unaff_r8 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(unaff_r8,item,(void *)*unaff_r10);
      in_r2 = extraout_r2_01;
    }
    bagIndex = bagIndex + 1;
    pvVar1 = __this_00->bagPosition;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
      in_r2 = extraout_r2;
    }
    if (*(int *)((int)pvVar1 + 0xc) <= bagIndex) break;
    index = GetPropertyID(__this_00,bagIndex,in_r2);
    in_r2 = extraout_r2_00;
  }
  return;
}
