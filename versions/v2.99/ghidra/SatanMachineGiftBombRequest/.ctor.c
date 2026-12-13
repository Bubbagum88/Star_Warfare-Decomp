// SatanMachineGiftBombRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineGiftBombRequest___ctor (SatanMachineGiftBombRequest_o* __this, int16_t enemyID, uint8_t enemyState, UnityEngine_Vector3_o pos, System_Collections_Generic_List_Vector3__o* forceList, System_Collections_Generic_List_short__o* typeList, const MethodInfo* method);
// RVA 0x1c2b0c

/* WARNING: Removing unreachable block (ram,0x001d2d78) */
/* WARNING: Removing unreachable block (ram,0x001d2d80) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineGiftBombRequest::_ctor
               (SatanMachineGiftBombRequest *__this,short enemyID,byte enemyState,
               UnityEngine_Vector3 pos,void *forceList,void *typeList,void *method)

{
  float fVar1;
  void *pvVar2;
  int iVar3;
  short item;
  void *in_stack_00000008;
  void *in_stack_0000000c;
  float afStack_74 [3];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam00e72432 == '\0') {
    func_0x00b9583c(pos.x,0x23a1);
    cRam00e72432 = '\x01';
  }
  func_0x00112de0(&uStack_50,0x18);
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e653ec);
  System.Collections.Generic.List<short>::_ctor(pvVar2,_DAT_00e68cc0);
  __this->forceXList = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e653ec);
  System.Collections.Generic.List<short>::_ctor(pvVar2,_DAT_00e68cc0);
  __this->forceYList = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e653ec);
  System.Collections.Generic.List<short>::_ctor(pvVar2,_DAT_00e68cc0);
  __this->forceZList = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e653ec);
  System.Collections.Generic.List<short>::_ctor(pvVar2,_DAT_00e68cc0);
  __this->typeList = pvVar2;
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->enemyID = enemyID;
  __this->enemyState = enemyState;
  __this->x = (short)(int)((float)forceList * 10.0);
  __this->y = (short)(int)((float)typeList * 10.0);
  __this->z = (short)(int)((float)method * 10.0);
  if (in_stack_00000008 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Vector3>::GetEnumerator(&uStack_68,in_stack_00000008);
  uStack_50 = uStack_68;
  uStack_4c = uStack_64;
  uStack_48 = uStack_60;
  uStack_44 = uStack_5c;
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  while (iVar3 = func_0x00982ccc(&uStack_50,_DAT_00e692bc), iVar3 != 0) {
    func_0x00982da4(afStack_74,&uStack_50,_DAT_00e692b8);
    fVar1 = afStack_74[0];
    pvVar2 = __this->forceXList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    item = (short)(int)(fVar1 * 10.0);
    System.Collections.Generic.List<short>::Add(pvVar2,item,_DAT_00e68ccc);
    pvVar2 = __this->forceYList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<short>::Add(pvVar2,item,_DAT_00e68ccc);
    pvVar2 = __this->forceZList;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<short>::Add(pvVar2,item,_DAT_00e68ccc);
  }
  func_0x00982cac(&uStack_50,_DAT_00e692c0);
  __this->typeList = in_stack_0000000c;
  return;
}
