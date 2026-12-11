// UploadOperatingInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UploadOperatingInfo___ctor (UploadOperatingInfo_o* __this, int32_t rebirthTime, int32_t expendDols, System_String_o* udid, const MethodInfo* method);
// RVA 0x2b66c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UploadOperatingInfo::_ctor
               (UploadOperatingInfo *__this,int rebirthTime,int expendDols,System_String *udid,
               void *method)

{
  return;
}



// System_Byte_array* UploadOperatingInfo__GetBytes (UploadOperatingInfo_o* __this, const MethodInfo* method);
// RVA 0x2b66f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UploadOperatingInfo::GetBytes(UploadOperatingInfo *__this,void *method)

{
  void *pvVar1;
  int iVar2;
  Promotion *__this_00;
  int *piVar3;
  BattleStateFactory *pBVar4;
  undefined4 uVar5;
  OperatingInfo *__this_01;
  void *method_00;
  undefined4 uVar6;
  void *in_r12;
  undefined1 uStack00000000;
  undefined4 uStack00000004;
  undefined1 uStack00000008;
  undefined4 uStack0000000c;
  void *pvStack_10;
  void *pvStack_c;
  
  pvStack_10 = (void *)0xe79f0000;
  pvStack_c = in_r12;
  if (cRam00e7286a == '\0') {
    func_0x00b9583c(0x3004);
    cRam00e7286a = '\x01';
  }
  __this->mithrilRebirthTime = _DAT_00e719bc;
  __this->expendDollar = _DAT_00e72170;
  __this->udid = _DAT_00e72174;
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar5 = _DAT_00e635fc;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 8);
  func_0x00b89484(_DAT_00e635fc);
  pvVar1 = (void *)func_0x00bd28a4(uVar5,uVar6);
  __this[1].monitor = pvVar1;
  uVar5 = _DAT_00e635fc;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 4);
  func_0x00b89484(_DAT_00e635fc);
  pvVar1 = (void *)func_0x00bd28a4(uVar5,uVar6);
  __this[1].udid = pvVar1;
  *(undefined1 *)&__this[2].klass = **(undefined1 **)(_DAT_00e6504c + 0x50);
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d9c);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69974);
  __this[3].monitor = pvVar1;
  _uStack00000008 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x50);
  uStack0000000c = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x54);
  iVar2 = func_0x00bd2970(_DAT_00e63d28,&uStack00000008,0);
  __this[3].mithrilRebirthTime = iVar2;
  _uStack00000000 = (uint)*(byte *)(*(int *)(_DAT_00e6504c + 0x50) + 0x75);
  uStack00000004 = 2;
  iVar2 = func_0x00bd2970(_DAT_00e63d28,&uStack00000000,0);
  __this[4].mithrilRebirthTime = iVar2;
  *(undefined1 *)&__this[4].expendDollar = 1;
  *(undefined1 *)((int)&__this[4].expendDollar + 1) = 1;
  __this[4].udid = (void *)0x3f800000;
  __this[5].klass = (void *)0x3f800000;
  *(undefined1 *)&__this[6].monitor = 1;
  *(undefined1 *)&__this[6].expendDollar = 2;
  *(undefined2 *)((int)&__this[6].expendDollar + 2) = 0xffff;
  uVar5 = _DAT_00e654b4;
  func_0x00b89484(_DAT_00e654b4);
  pvVar1 = (void *)func_0x00bd28a4(uVar5,5);
  __this[6].udid = pvVar1;
  uVar5 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x6c);
  func_0x00b89484(_DAT_00e635d8);
  iVar2 = func_0x00bd28a4(uVar5,uVar6);
  __this[7].mithrilRebirthTime = iVar2;
  uVar5 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  iVar2 = func_0x00bd28a4(uVar5,uVar6);
  __this[7].expendDollar = iVar2;
  uVar5 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar5,uVar6);
  __this[7].udid = pvVar1;
  if (((*(byte *)(_DAT_00e63678 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63678 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  System.DateTime::get_Now((System_DateTime *)&pvStack_10,(void *)0x0,(void *)0x0);
  __this[8].klass = pvStack_10;
  __this[8].monitor = pvStack_c;
  __this[8].mithrilRebirthTime = (int)register0x00000054;
  __this[8].expendDollar = 0x2c66f6;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e635bc);
  System.Object::_ctor(pvVar1,(void *)0x0);
  __this[9].klass = pvVar1;
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this[9].mithrilRebirthTime = **(int **)(_DAT_00e6359c + 0x50);
  __this_00 = (Promotion *)func_0x00bcd2dc(_DAT_00e65da0);
  Promotion::_ctor(__this_00,(void *)0x0);
  __this[0xb].udid = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  UserState::SetSuit((UserState *)__this,1,method_00);
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65204);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68ab0);
  __this[1].mithrilRebirthTime = (int)pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65da4);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69978);
  __this[1].expendDollar = (int)pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65da8);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e6997c);
  __this[3].udid = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d9c);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69974);
  __this[3].monitor = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65dac);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69980);
  __this[4].klass = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65db0);
  System.Object::_ctor(pvVar1,(void *)0x0);
  __this[4].monitor = pvVar1;
  uVar5 = _DAT_00e654b4;
  func_0x00b89484(_DAT_00e654b4);
  piVar3 = (int *)func_0x00bd28a4(uVar5,5);
  __this[6].udid = piVar3;
  pBVar4 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar4 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar4,0,(void *)0x0);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar2 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar3 + 0x18)), iVar2 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if (piVar3[3] == 0) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar3[4] = (int)pvVar1;
  piVar3 = __this[6].udid;
  pBVar4 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar4 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar4,1,(void *)0x0);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar2 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar3 + 0x18)), iVar2 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar3[3] < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar3[5] = (int)pvVar1;
  piVar3 = __this[6].udid;
  pBVar4 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar4 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar4,2,(void *)0x0);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar2 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar3 + 0x18)), iVar2 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar3[3] < 3) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar3[6] = (int)pvVar1;
  piVar3 = __this[6].udid;
  pBVar4 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar4 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar4,3,(void *)0x0);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar2 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar3 + 0x18)), iVar2 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar3[3] < 4) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar3[7] = (int)pvVar1;
  piVar3 = __this[6].udid;
  pBVar4 = BattleStateFactory::GetInstance((void *)0x0,(void *)0x0);
  if (pBVar4 == (BattleStateFactory *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = BattleStateFactory::Create(pBVar4,4,(void *)0x0);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  if ((pvVar1 != (void *)0x0) &&
     (iVar2 = func_0x00bcd4d4(pvVar1,*(undefined4 *)(*piVar3 + 0x18)), iVar2 == 0)) {
    uVar5 = func_0x00bc061c();
    func_0x00bbf534(uVar5,0);
  }
  if ((uint)piVar3[3] < 5) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  piVar3[8] = (int)pvVar1;
  __this_01 = (OperatingInfo *)func_0x00bcd2dc(_DAT_00e65db4);
  OperatingInfo::_ctor(__this_01,(void *)0x0);
  __this[7].klass = __this_01;
  uVar5 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x6c);
  func_0x00b89484(_DAT_00e635d8);
  iVar2 = func_0x00bd28a4(uVar5,uVar6);
  __this[7].mithrilRebirthTime = iVar2;
  uVar5 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  iVar2 = func_0x00bd28a4(uVar5,uVar6);
  __this[7].expendDollar = iVar2;
  uVar5 = _DAT_00e635d8;
  uVar6 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x70);
  func_0x00b89484(_DAT_00e635d8);
  pvVar1 = (void *)func_0x00bd28a4(uVar5,uVar6);
  __this[7].udid = pvVar1;
  return pvVar1;
}



