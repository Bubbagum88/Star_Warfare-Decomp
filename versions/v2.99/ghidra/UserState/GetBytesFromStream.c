// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* UserState__GetBytesFromStream (UserState_o* __this, System_IO_Stream_o* stream, const MethodInfo* method);
// RVA 0x2c0714

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UserState::GetBytesFromStream(UserState *__this,System_IO_Stream *stream,void *method)

{
  void *pvVar1;
  EmptyWaitVSRebirth *__this_00;
  void *extraout_r0;
  void *unaff_r4;
  undefined4 unaff_r6;
  undefined8 uVar2;
  
  System.Collections.Generic.List<Renderer>::_ctor((void *)0xe2855001,stream);
  *(undefined4 *)((int)unaff_r4 + 0x30) = 0xe2855001;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65514);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68e30);
  *(void **)((int)unaff_r4 + 0x44) = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65518);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68e48);
  *(void **)((int)unaff_r4 + 0x54) = pvVar1;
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
