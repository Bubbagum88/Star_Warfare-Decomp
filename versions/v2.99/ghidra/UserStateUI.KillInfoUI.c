// UserStateUI.KillInfoUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UserStateUI_KillInfoUI___ctor (UserStateUI_KillInfoUI_o* __this, const MethodInfo* method);
// RVA 0x2c1734

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.KillInfoUI::_ctor(UserStateUI_KillInfoUI *__this,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined1 uStack00000050;
  undefined1 auStack_18 [8];
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
  *(short *)(((int)__this >> 0x20) + unaff_r4) = (short)((int)__this >> 0x1f);
  coprocessor_movefromRt(5,1,7,in_cr9,in_cr14);
  coprocessor_function(0,0,0,in_cr0,in_cr10,in_cr0);
  uRam00000000 = (char)unaff_r4;
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_load(8,in_cr8,auStack_18);
  coprocessor_store(0,in_cr13,&uStack00000050);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI_KillInfoUI__set_KillerID (UserStateUI_KillInfoUI_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2c173c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.KillInfoUI::set_KillerID(UserStateUI_KillInfoUI *__this,int value,void *method)

{
  bool bVar1;
  int iVar2;
  int in_r3;
  int iVar3;
  uint unaff_r5;
  int *piVar4;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  *(int *)value = in_r3;
  *(uint *)(value + 4) = unaff_r5;
  *(uint *)(value + 8) = unaff_r6;
  iVar2 = (unaff_r7 << 2) >> 0xc;
  piVar4 = (int *)(unaff_r6 * 0x40);
  *piVar4 = in_r3 + -0x48;
  piVar4[1] = unaff_r5 >> 0xc;
  piVar4[2] = (int)piVar4;
  bVar1 = (unaff_r6 & 0x1000000) != 0;
  iVar3 = unaff_r6 * 0x100;
  coprocessor_moveto(0,1,5,iVar2 + iVar3 + (uint)bVar1,in_cr0,in_cr5);
  if ((int)(unaff_r6 << 10) < 0 == (SCARRY4(iVar2,iVar3) != SCARRY4(iVar2 + iVar3,(uint)bVar1))) {
    coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI_KillInfoUI__set_Action (UserStateUI_KillInfoUI_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2c1744

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.KillInfoUI::set_Action(UserStateUI_KillInfoUI *__this,int value,void *method)

{
  bool bVar1;
  int iVar2;
  int in_r3;
  int iVar3;
  int *piVar4;
  uint unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  iVar2 = (int)method >> 0xc;
  piVar4 = (int *)(unaff_r6 * 0x40);
  *piVar4 = in_r3 + -0x48;
  piVar4[1] = value >> 0x20;
  piVar4[2] = (int)piVar4;
  bVar1 = (unaff_r6 & 0x1000000) != 0;
  iVar3 = unaff_r6 * 0x100;
  coprocessor_moveto(0,1,5,iVar2 + iVar3 + (uint)bVar1,in_cr0,in_cr5);
  if ((int)(unaff_r6 << 10) < 0 == (SCARRY4(iVar2,iVar3) != SCARRY4(iVar2 + iVar3,(uint)bVar1))) {
    coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI_KillInfoUI__set_KilledID (UserStateUI_KillInfoUI_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2c174c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.KillInfoUI::set_KilledID(UserStateUI_KillInfoUI *__this,int value,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 unaff_r4;
  int iVar3;
  undefined4 *puVar4;
  uint unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  iVar2 = (int)method >> 0x20;
  puVar4 = (undefined4 *)(unaff_r6 * 4);
  *puVar4 = in_r3;
  puVar4[1] = unaff_r4;
  puVar4[2] = puVar4;
  bVar1 = (unaff_r6 & 0x10000000) != 0;
  iVar3 = unaff_r6 * 0x10;
  coprocessor_moveto(0,1,5,iVar2 + iVar3 + (uint)bVar1,in_cr0,in_cr5);
  if ((int)(unaff_r6 << 6) < 0 == (SCARRY4(iVar2,iVar3) != SCARRY4(iVar2 + iVar3,(uint)bVar1))) {
    coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// int32_t UserStateUI_KillInfoUI__get_Action (UserStateUI_KillInfoUI_o* __this, const MethodInfo* method);
// RVA 0x2c1bd8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI.KillInfoUI::get_Action(UserStateUI_KillInfoUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI_KillInfoUI__get_KilledID (UserStateUI_KillInfoUI_o* __this, const MethodInfo* method);
// RVA 0x2c1be0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI.KillInfoUI::get_KilledID(UserStateUI_KillInfoUI *__this,void *method)

{
  bool bVar1;
  int iVar2;
  int in_r2;
  int in_r3;
  int unaff_r4;
  int iVar3;
  undefined4 unaff_r5;
  int *piVar4;
  uint unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  *(int *)method = in_r3;
  *(undefined4 *)((int)method + 4) = unaff_r5;
  *(uint *)((int)method + 8) = unaff_r6;
  iVar2 = in_r2 >> 0xc;
  piVar4 = (int *)(unaff_r6 * 0x40);
  *piVar4 = in_r3 + -0x48;
  piVar4[1] = unaff_r4;
  piVar4[2] = (int)piVar4;
  bVar1 = (unaff_r6 & 0x1000000) != 0;
  iVar3 = unaff_r6 * 0x100;
  coprocessor_moveto(0,1,5,iVar2 + iVar3 + (uint)bVar1,in_cr0,in_cr5);
  if ((int)(unaff_r6 << 10) < 0 == (SCARRY4(iVar2,iVar3) != SCARRY4(iVar2 + iVar3,(uint)bVar1))) {
    coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



