// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserStateUI__GetAimId (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c1340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::GetAimId(UserStateUI *__this,void *method)

{
  uint uVar1;
  void *pvVar2;
  EmptyWaitVSRebirth *__this_00;
  int extraout_r0;
  int in_r2;
  int in_r3;
  void *__this_01;
  undefined4 unaff_r4;
  void *unaff_r5;
  undefined8 uVar3;
  
  *(undefined4 *)method = unaff_r4;
  uVar1 = (uint)*(ushort *)(in_r3 + 0x3c);
  __this_01 = (void *)(in_r2 * 0x100);
  uRam00000000 = 0;
  System.Collections.Generic.List<Renderer>::_ctor(unaff_r5,(void *)0x0);
  *(void **)((int)__this_01 + 0x30) = unaff_r5;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65514);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68e30);
  *(void **)((int)__this_01 + 0x44) = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65518);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68e48);
  *(void **)((int)__this_01 + 0x54) = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dcc);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e699b4);
  *(void **)((int)__this_01 + 0x58) = pvVar2;
  __this_00 = (EmptyWaitVSRebirth *)func_0x00bcd2dc(_DAT_00e65dd0);
  EmptyWaitVSRebirth::_ctor(__this_00,(void *)0x0);
  *(EmptyWaitVSRebirth **)((int)__this_01 + 0x70) = __this_00;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dd4);
  System.Object::_ctor(pvVar2,(void *)0x0);
  *(undefined4 *)((int)pvVar2 + 8) = 1;
  *(uint *)((int)pvVar2 + 0xc) = uVar1;
  *(uint *)((int)pvVar2 + 0x10) = uVar1;
  *(undefined4 *)((int)pvVar2 + 0x14) = 0xffffffff;
  *(uint *)((int)pvVar2 + 0x18) = uVar1;
  *(undefined1 *)((int)pvVar2 + 0x1c) = 1;
  *(void **)((int)__this_01 + 0x74) = pvVar2;
  uVar3 = func_0x00bcd2dc(_DAT_00e65490);
  VSBattleInformation::_ctor((VSBattleInformation *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  *(VSBattleInformation **)((int)__this_01 + 0x78) = (VSBattleInformation *)uVar3;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dd8);
  System.Object::_ctor(pvVar2,(void *)0x0);
  *(void **)((int)__this_01 + 0x80) = pvVar2;
  System.Object::_ctor(__this_01,(void *)0x0);
  return extraout_r0;
}
