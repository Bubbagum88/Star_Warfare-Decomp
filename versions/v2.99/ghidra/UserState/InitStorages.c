// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__InitStorages (UserState_o* __this, System_Byte_array* ownedWeapons, System_Byte_array* ownedProps, const MethodInfo* method);
// RVA 0x2b98fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::InitStorages(UserState *__this,void *ownedWeapons,void *ownedProps,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *length;
  int unaff_r4;
  int index;
  System_Array *array;
  void *unaff_r6;
  void *pvVar3;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  index = -0x18610000;
  while( true ) {
    System.Collections.Generic.List<WhoKillsWho>::Clear(unaff_r6,ownedWeapons);
    index = index + 1;
    pvVar3 = *(void **)(unaff_r4 + 0x4c);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                      (pvVar3,(void *)*unaff_r8);
    pvVar3 = *(void **)(unaff_r4 + 0x4c);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = _DAT_00e699ac;
    if (iVar2 <= index) break;
    unaff_r6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar3,index,(void *)*unaff_r9);
    if (unaff_r6 == (void *)0x0) {
      func_0x00bbf674();
    }
    ownedWeapons = (void *)*unaff_r10;
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-5];
  unaff_r11[-3] = unaff_r11[-6];
  unaff_r11[-4] = unaff_r11[-7];
  array = *(System_Array **)((int)pvVar3 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar3,uVar1);
  }
  length = array[1].monitor;
  unaff_r11[-6] = 0;
  System.Array::Clear((void *)0x0,array,0,(int)length,(void *)unaff_r11[-6]);
  *(undefined4 *)((int)pvVar3 + 0xc) = 0;
  *(int *)((int)pvVar3 + 0x10) = *(int *)((int)pvVar3 + 0x10) + 1;
  return;
}
