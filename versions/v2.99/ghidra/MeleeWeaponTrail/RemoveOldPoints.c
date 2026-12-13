// MeleeWeaponTrail - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MeleeWeaponTrail__RemoveOldPoints (MeleeWeaponTrail_o* __this, System_Collections_Generic_List_MeleeWeaponTrail_Point__o* pointList, const MethodInfo* method);
// RVA 0x29ab50

/* WARNING: Removing unreachable block (ram,0x002aadb0) */
/* WARNING: Removing unreachable block (ram,0x002aadb8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeleeWeaponTrail::RemoveOldPoints(MeleeWeaponTrail *__this,void *pointList,void *method)

{
  void *__this_00;
  int iVar1;
  UnityEngine_Renderer *item;
  float extraout_r0;
  WayPoint *item_00;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam00e727cb == '\0') {
    func_0x00b9583c(0x1ab8);
    cRam00e727cb = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65708);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68fdc);
  if (pointList == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_38,pointList);
  while (iVar1 = func_0x0097fc68(&uStack_38,_DAT_00e69000), iVar1 != 0) {
    item = (UnityEngine_Renderer *)func_0x0097fd2c(&uStack_38,_DAT_00e68ffc);
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    if (item == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    if (__this->_lifeTime < extraout_r0 - (float)item->m_CachedPtr) {
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(__this_00,item,_DAT_00e68fec);
    }
  }
  func_0x0097fc48(&uStack_38,_DAT_00e69004);
  if (__this_00 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_48,__this_00);
  while (iVar1 = func_0x0097fc68(&uStack_48,_DAT_00e69000), iVar1 != 0) {
    item_00 = (WayPoint *)func_0x0097fd2c(&uStack_48,_DAT_00e68ffc);
    if (pointList == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<WayPoint>::Remove(pointList,item_00,_DAT_00e69008);
  }
  func_0x0097fc48(&uStack_48,_DAT_00e69004);
  return;
}
