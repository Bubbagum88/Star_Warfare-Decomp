// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserStateUI__SetUsedRiviveTimes (UserStateUI_o* __this, int32_t times, const MethodInfo* method);
// RVA 0x2c1b78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI::SetUsedRiviveTimes(UserStateUI *__this,int times,void *method)

{
  int iVar1;
  void *pvVar2;
  EmptyWaitVSRebirth *__this_00;
  void *unaff_r4;
  undefined8 uVar3;
  undefined4 uStack00000000;
  undefined4 in_stack_00000004;
  undefined4 uStack00000008;
  undefined4 in_stack_0000000c;
  
  *(int **)method = (int *)(times >> 2);
  iVar1 = *(int *)(times >> 2);
  if (((*(byte *)(iVar1 + 0xb2) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&uStack00000008,(void *)0x0);
  *(undefined4 *)((int)unaff_r4 + 8) = uStack00000008;
  *(undefined4 *)((int)unaff_r4 + 0xc) = in_stack_0000000c;
  UnityEngine.Vector2::get_zero(&uStack00000000,(void *)0x0);
  *(undefined4 *)((int)unaff_r4 + 0x10) = uStack00000000;
  *(undefined4 *)((int)unaff_r4 + 0x14) = in_stack_00000004;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65204);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68ab0);
  *(void **)((int)unaff_r4 + 0x30) = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65514);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68e30);
  *(void **)((int)unaff_r4 + 0x44) = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65518);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e68e48);
  *(void **)((int)unaff_r4 + 0x54) = pvVar2;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dcc);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e699b4);
  *(void **)((int)unaff_r4 + 0x58) = pvVar2;
  __this_00 = (EmptyWaitVSRebirth *)func_0x00bcd2dc(_DAT_00e65dd0);
  EmptyWaitVSRebirth::_ctor(__this_00,(void *)0x0);
  *(EmptyWaitVSRebirth **)((int)unaff_r4 + 0x70) = __this_00;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dd4);
  System.Object::_ctor(pvVar2,(void *)0x0);
  *(undefined4 *)((int)pvVar2 + 8) = 1;
  *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  *(undefined4 *)((int)pvVar2 + 0x10) = 0;
  *(undefined4 *)((int)pvVar2 + 0x14) = 0xffffffff;
  *(undefined4 *)((int)pvVar2 + 0x18) = 0;
  *(undefined1 *)((int)pvVar2 + 0x1c) = 1;
  *(void **)((int)unaff_r4 + 0x74) = pvVar2;
  uVar3 = func_0x00bcd2dc(_DAT_00e65490);
  VSBattleInformation::_ctor((VSBattleInformation *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  *(VSBattleInformation **)((int)unaff_r4 + 0x78) = (VSBattleInformation *)uVar3;
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dd8);
  System.Object::_ctor(pvVar2,(void *)0x0);
  *(void **)((int)unaff_r4 + 0x80) = pvVar2;
  System.Object::_ctor(unaff_r4,(void *)0x0);
  return;
}
