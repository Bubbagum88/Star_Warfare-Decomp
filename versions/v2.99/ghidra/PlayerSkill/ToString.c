// PlayerSkill - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* PlayerSkill__ToString (PlayerSkill_o* __this, const MethodInfo* method);
// RVA 0x3177c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * PlayerSkill::ToString(PlayerSkill *__this,void *method)

{
  int *args;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int index;
  System_String *pSVar4;
  void *pvVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam00e72a3f == '\0') {
    func_0x00b9583c(0x1f7b);
    cRam00e72a3f = '\x01';
  }
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  index = 0;
  pSVar4 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
  do {
    uVar2 = _DAT_00e63614;
    func_0x00b89484(_DAT_00e63614);
    args = (int *)func_0x00bd28a4(uVar2,5);
    if (args == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pSVar4 != (System_String *)0x0) &&
       (iVar1 = func_0x00bcd4d4(pSVar4,*(undefined4 *)(*args + 0x18)), iVar1 == 0)) {
      uVar2 = func_0x00bc061c();
      func_0x00bbf534(uVar2,0);
    }
    if (args[3] == 0) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    args[4] = (int)pSVar4;
    pvVar5 = __this->skills;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar5,index,_DAT_00e691f0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    uStack_28 = *(undefined4 *)((int)pvVar5 + 8);
    iVar1 = func_0x00bcd24c(_DAT_00e65654,&uStack_28);
    if (args == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((iVar1 != 0) && (iVar3 = func_0x00bcd4d4(iVar1,*(undefined4 *)(*args + 0x18)), iVar3 == 0))
    {
      uVar2 = func_0x00bc061c();
      func_0x00bbf534(uVar2,0);
    }
    if ((uint)args[3] < 2) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    args[5] = iVar1;
    if ((_DAT_00e6c454 != 0) &&
       (iVar1 = func_0x00bcd4d4(_DAT_00e6c454,*(undefined4 *)(*args + 0x18)), iVar1 == 0)) {
      uVar2 = func_0x00bc061c();
      func_0x00bbf534(uVar2,0);
    }
    iVar1 = _DAT_00e6c454;
    if ((uint)args[3] < 3) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    args[6] = iVar1;
    pvVar5 = __this->skills;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar5,index,_DAT_00e691f0);
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    uStack_2c = *(undefined4 *)((int)pvVar5 + 0xc);
    iVar1 = func_0x00bcd24c(_DAT_00e637f0,&uStack_2c);
    if (args == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((iVar1 != 0) && (iVar3 = func_0x00bcd4d4(iVar1,*(undefined4 *)(*args + 0x18)), iVar3 == 0))
    {
      uVar2 = func_0x00bc061c();
      func_0x00bbf534(uVar2,0);
    }
    if ((uint)args[3] < 4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    args[7] = iVar1;
    if ((_DAT_00e6bf94 != 0) &&
       (iVar1 = func_0x00bcd4d4(_DAT_00e6bf94,*(undefined4 *)(*args + 0x18)), iVar1 == 0)) {
      uVar2 = func_0x00bc061c();
      func_0x00bbf534(uVar2,0);
    }
    iVar1 = _DAT_00e6bf94;
    if ((uint)args[3] < 5) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    args[8] = iVar1;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.String::Concat((void *)0x0,args,(void *)0x0);
    index = index + 1;
  } while (index != 0x3a);
  return pSVar4;
}
