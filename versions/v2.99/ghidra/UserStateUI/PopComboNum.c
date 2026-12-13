// UserStateUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UserStateUI__PopComboNum (UserStateUI_o* __this, const MethodInfo* method);
// RVA 0x2c138c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI::PopComboNum(UserStateUI *__this,void *method)

{
  void *pvVar1;
  EmptyWaitVSRebirth *__this_00;
  int extraout_r0;
  void *unaff_r4;
  void *unaff_r5;
  int iVar2;
  uint unaff_r6;
  int unaff_r7;
  undefined8 uVar3;
  
  iVar2 = unaff_r6 << 2;
  if ((int)__this >> 1 == 0) {
    System.Collections.Generic.List<Renderer>::_ctor(unaff_r5,method);
    *(void **)((int)unaff_r4 + 0x30) = unaff_r5;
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
    *(int *)((int)pvVar1 + 0xc) = iVar2;
    *(int *)((int)pvVar1 + 0x10) = iVar2;
    *(undefined4 *)((int)pvVar1 + 0x14) = 0xffffffff;
    *(int *)((int)pvVar1 + 0x18) = iVar2;
    *(undefined1 *)((int)pvVar1 + 0x1c) = 1;
    *(void **)((int)unaff_r4 + 0x74) = pvVar1;
    uVar3 = func_0x00bcd2dc(_DAT_00e65490);
    VSBattleInformation::_ctor((VSBattleInformation *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
    *(VSBattleInformation **)((int)unaff_r4 + 0x78) = (VSBattleInformation *)uVar3;
    pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65dd8);
    System.Object::_ctor(pvVar1,(void *)0x0);
    *(void **)((int)unaff_r4 + 0x80) = pvVar1;
    System.Object::_ctor(unaff_r4,(void *)0x0);
    return extraout_r0;
  }
  if ((unaff_r6 & 0xfffffff) != 0) {
    *(short *)((int)((int)unaff_r5 + unaff_r7 * -4) * 4 + unaff_r6 * 0x10) =
         (short)((int)__this >> 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = func_0x00bcd2dc();
  _ctor((UserStateUI *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  **(undefined4 **)(_DAT_00e65ddc + 0x50) = (UserStateUI *)uVar3;
  return **(int **)(_DAT_00e65ddc + 0x50);
}
