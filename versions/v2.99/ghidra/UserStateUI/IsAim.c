// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UserStateUI__IsAim (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1350

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserStateUI::IsAim(UserStateUI *__this,void *method)

{
  void *__this_00;
  TopScore *__this_01;
  undefined4 uVar1;
  void *unaff_r7;
  
  __this_00 = (void *)func_0x00bcd2dc(__this->klass);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e699d8);
  *(void **)((int)unaff_r7 + 8) = __this_00;
  System.Object::_ctor(unaff_r7,(void *)0x0);
  __this_01 = (TopScore *)func_0x00bcd2dc(_DAT_00e65df0);
  TopScore::_ctor(__this_01,(void *)0x0);
  *(TopScore **)((int)unaff_r7 + 0xc) = __this_01;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  uVar1 = func_0x00bd28a4(uVar1,2);
  *(undefined4 *)((int)unaff_r7 + 0x10) = uVar1;
  return SUB41(uVar1,0);
}
