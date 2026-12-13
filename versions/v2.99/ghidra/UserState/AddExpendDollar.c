// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__AddExpendDollar (UserState_o* __this, int32_t dols, const MethodInfo* method);
// RVA 0x2bb3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::AddExpendDollar(UserState *__this,int dols,void *method)

{
  UnityEngine_Renderer *item;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  UserState *__this_00;
  void *pvVar1;
  int unaff_r6;
  void *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  
  __this_00 = (UserState *)(dols * 4);
  while( true ) {
    if (__this < (UserState *)0x50) {
      pvVar1 = __this_00->weaponList;
      if (pvVar1 == (void *)0x0) {
        func_0x00bbf674();
      }
      item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar1,(int)__this,(void *)*unaff_r9);
      if (unaff_r8 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(unaff_r8,item,(void *)*unaff_r10);
      method = extraout_r2_01;
    }
    unaff_r6 = unaff_r6 + 1;
    pvVar1 = __this_00->bagPosition;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
      method = extraout_r2;
    }
    if (*(int *)((int)pvVar1 + 0xc) <= unaff_r6) break;
    __this = (UserState *)GetPropertyID(__this_00,unaff_r6,method);
    method = extraout_r2_00;
  }
  return;
}
