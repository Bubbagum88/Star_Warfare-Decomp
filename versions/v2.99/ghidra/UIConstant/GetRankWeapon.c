// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_List_Weapon__o* UIConstant__GetRankWeapon (Il2CppObject* __this, int32_t rank, const MethodInfo* method);
// RVA 0x49e164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIConstant::GetRankWeapon(void *__this,int rank,void *method)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  System_Collections_ArrayList *__this_00;
  GameApp *__this_01;
  UserState *__this_02;
  void *__this_03;
  int iVar4;
  Weapon *__this_04;
  UnityEngine_Renderer *item;
  System_String *__this_05;
  uint uVar5;
  int index;
  int iStack_2c;
  int iStack_28;
  
  if (cRam00e72f12 == '\0') {
    func_0x00b9583c(0x2c28);
    cRam00e72f12 = '\x01';
  }
  uVar3 = _DAT_00e635cc;
  if ((uint)rank < 4) {
    puVar1 = (undefined4 *)&DAT_00e71df4;
  }
  else {
    puVar1 = (undefined4 *)&DAT_00e71dfc;
    if ((rank & 0xfffffffeU) == 4) {
      puVar1 = (undefined4 *)&DAT_00e71df8;
    }
  }
  __this_05 = (System_String *)*puVar1;
  func_0x00b89484(_DAT_00e635cc);
  pvVar2 = (void *)func_0x00bd28a4(uVar3,1);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  *(undefined2 *)((int)pvVar2 + 0x10) = 0x2c;
  if (__this_05 == (System_String *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = 0;
  pvVar2 = System.String::Split(__this_05,pvVar2,(void *)0x0);
  __this_00 = (System_Collections_ArrayList *)func_0x00bcd2dc(_DAT_00e635d0);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iStack_28 = System.Int32::Parse((void *)0x0,*(System_String **)((int)pvVar2 + uVar5 * 4 + 0x10),
                                    (void *)0x0);
    uVar3 = func_0x00bcd24c(_DAT_00e635dc,&iStack_28);
    if (__this_00 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)__this_00->klass + 0x1a4))
              (__this_00,uVar3,*(undefined4 *)((int)__this_00->klass + 0x1a8));
    uVar5 = uVar5 + 1;
  }
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65204);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68ab0);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  index = 0;
  __this_02 = GameApp::GetUserState(__this_01,(void *)0x0);
  if (__this_02 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_03 = UserState::GetWeapons(__this_02,(void *)0x0);
  while( true ) {
    if (__this_03 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(__this_03,_DAT_00e689e8)
    ;
    if (iVar4 <= index) break;
    if (__this_03 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_04 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (__this_03,index,_DAT_00e689ec);
    if (__this_04 == (Weapon *)0x0) {
      func_0x00bbf674();
    }
    iStack_2c = Weapon::get_GunID(__this_04,(void *)0x0);
    uVar3 = func_0x00bcd24c(_DAT_00e635dc,&iStack_2c);
    if (__this_00 == (System_Collections_ArrayList *)0x0) {
      func_0x00bbf674();
    }
    iVar4 = (**(code **)((int)__this_00->klass + 0x1b4))
                      (__this_00,uVar3,*(undefined4 *)((int)__this_00->klass + 0x1b8));
    if (iVar4 == 1) {
      if (__this_03 == (void *)0x0) {
        func_0x00bbf674();
      }
      item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (__this_03,index,_DAT_00e689ec);
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(pvVar2,item,_DAT_00e68ab4);
    }
    index = index + 1;
  }
  return pvVar2;
}
