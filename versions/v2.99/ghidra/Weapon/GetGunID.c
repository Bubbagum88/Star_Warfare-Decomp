// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t Weapon__GetGunID (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2bb294

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Weapon::GetGunID(Weapon *__this,void *method)

{
  void *__this_00;
  uint index;
  UnityEngine_Renderer *item;
  int in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  UserState *unaff_r4;
  void *pvVar1;
  void *pvVar2;
  int bagIndex;
  
  __this_00 = (void *)func_0x00bcd2dc(*(undefined4 *)(in_r2 * 2));
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68ab0);
  bagIndex = 0;
  pvVar2 = extraout_r2;
  while( true ) {
    pvVar1 = unaff_r4->bagPosition;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
      pvVar2 = extraout_r2_00;
    }
    if (*(int *)((int)pvVar1 + 0xc) <= bagIndex) break;
    index = UserState::GetPropertyID(unaff_r4,bagIndex,pvVar2);
    pvVar2 = extraout_r2_01;
    if (index < 0x50) {
      pvVar2 = unaff_r4->weaponList;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar2,index,_DAT_00e689ec);
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e68ab4);
      pvVar2 = extraout_r2_02;
    }
    bagIndex = bagIndex + 1;
  }
  return (int)__this_00;
}
