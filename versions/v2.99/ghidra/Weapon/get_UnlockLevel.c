// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t Weapon__get_UnlockLevel (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2baaa0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Weapon::get_UnlockLevel(Weapon *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  void *length;
  int unaff_r4;
  int iVar3;
  System_Array *array;
  void *pvVar4;
  undefined4 *unaff_r11;
  
  if (*(char *)((int)__this << 3) == '\0') {
    func_0x00b9583c(0x300c);
    uRam00e72889 = 1;
  }
  iVar3 = 0;
  while( true ) {
    pvVar4 = *(void **)(unaff_r4 + 0x4c);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e68aac);
    pvVar4 = *(void **)(unaff_r4 + 0x4c);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = _DAT_00e699ac;
    if (iVar2 <= iVar3) break;
    pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar4,iVar3,_DAT_00e68a98);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar4,_DAT_00e699a8);
    iVar3 = iVar3 + 1;
  }
  unaff_r11[1] = unaff_r11[1];
  *unaff_r11 = *unaff_r11;
  unaff_r11[-1] = unaff_r11[-1];
  unaff_r11[-2] = unaff_r11[-5];
  unaff_r11[-3] = unaff_r11[-6];
  unaff_r11[-4] = unaff_r11[-7];
  array = *(System_Array **)((int)pvVar4 + 8);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674(pvVar4,uVar1);
  }
  length = array[1].monitor;
  unaff_r11[-6] = 0;
  System.Array::Clear((void *)0x0,array,0,(int)length,(void *)unaff_r11[-6]);
  *(undefined4 *)((int)pvVar4 + 0xc) = 0;
  iVar3 = *(int *)((int)pvVar4 + 0x10) + 1;
  *(int *)((int)pvVar4 + 0x10) = iVar3;
  return (byte)iVar3;
}
