// UserStateUI.KillInfoUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserStateUI_KillInfoUI__get_KillerID (UserStateUI_KillInfoUI_o* __this, const MethodInfo* method);
// RVA 0x2c1bd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI.KillInfoUI::get_KillerID(UserStateUI_KillInfoUI *__this,void *method)

{
  void *pvVar1;
  EmptyWaitVSRebirth *__this_00;
  int extraout_r0;
  void *unaff_r4;
  void *unaff_r5;
  undefined4 unaff_r6;
  undefined8 uVar2;
  
  System.Collections.Generic.List<Renderer>::_ctor(unaff_r5,*(void **)((int)method >> 0x20));
  *(void **)((int)unaff_r4 + 0x54) = unaff_r5;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65dcc);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e699b4);
  *(void **)((int)unaff_r4 + 0x58) = pvVar1;
  __this_00 = (EmptyWaitVSRebirth *)func_0x00bcd2dc(_DAT_00e65dd0);
  EmptyWaitVSRebirth::_ctor(__this_00,(void *)0x0);
  *(EmptyWaitVSRebirth **)((int)unaff_r4 + 0x70) = __this_00;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65dd4);
  System.Object::_ctor(pvVar1,(void *)0x0);
  *(undefined4 *)((int)pvVar1 + 8) = 1;
  *(undefined4 *)((int)pvVar1 + 0xc) = unaff_r6;
  *(undefined4 *)((int)pvVar1 + 0x10) = unaff_r6;
  *(undefined4 *)((int)pvVar1 + 0x14) = 0xffffffff;
  *(undefined4 *)((int)pvVar1 + 0x18) = unaff_r6;
  *(undefined1 *)((int)pvVar1 + 0x1c) = 1;
  *(void **)((int)unaff_r4 + 0x74) = pvVar1;
  uVar2 = func_0x00bcd2dc(_DAT_00e65490);
  VSBattleInformation::_ctor((VSBattleInformation *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  *(VSBattleInformation **)((int)unaff_r4 + 0x78) = (VSBattleInformation *)uVar2;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65dd8);
  System.Object::_ctor(pvVar1,(void *)0x0);
  *(void **)((int)unaff_r4 + 0x80) = pvVar1;
  System.Object::_ctor(unaff_r4,(void *)0x0);
  return extraout_r0;
}
