// VSBattleInformation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void VSBattleInformation___ctor (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x2c0df4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSBattleInformation::_ctor(VSBattleInformation *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  TopScore *__this_00;
  
  if (cRam00e728e3 == '\0') {
    func_0x00b9583c(0x3138);
    method = (void *)0x1;
    cRam00e728e3 = '\x01';
  }
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65dec,method);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar2,_DAT_00e699d8);
  __this->whoKillsWhoList = pvVar2;
  System.Object::_ctor(__this,(void *)0x0);
  __this_00 = (TopScore *)func_0x00bcd2dc(_DAT_00e65df0);
  TopScore::_ctor(__this_00,(void *)0x0);
  __this-><TopScore>k__BackingField = __this_00;
  uVar1 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  pvVar2 = (void *)func_0x00bd28a4(uVar1,2);
  __this-><TeamScores>k__BackingField = pvVar2;
  return;
}



// System_Int32_array* VSBattleInformation__get_TeamScores (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x2c18ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * VSBattleInformation::get_TeamScores(VSBattleInformation *__this,void *method)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint in_r2;
  int in_r3;
  int iVar4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  
  piVar3 = (int *)((uint)method & in_r2);
  *piVar3 = in_r3;
  piVar3[1] = unaff_r5;
  piVar3[2] = unaff_r6;
  iVar2 = (unaff_r7 << 2) >> 0xc;
  piVar3 = (int *)(unaff_r6 * 0x40);
  *piVar3 = in_r3 + -0x48;
  piVar3[1] = unaff_r5 >> 0xc;
  piVar3[2] = (int)piVar3;
  bVar1 = (unaff_r6 & 0x1000000) != 0;
  iVar4 = unaff_r6 * 0x100;
  coprocessor_moveto(0,1,5,iVar2 + iVar4 + (uint)bVar1,in_cr0,in_cr5);
  if ((int)(unaff_r6 << 10) < 0 == (SCARRY4(iVar2,iVar4) != SCARRY4(iVar2 + iVar4,(uint)bVar1))) {
    coprocessor_movefromRt(0,1,5,in_cr8,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// TopScore_o* VSBattleInformation__get_TopScore (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x2c1934

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TopScore * VSBattleInformation::get_TopScore(VSBattleInformation *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void VSBattleInformation__set_TopScore (VSBattleInformation_o* __this, TopScore_o* value, const MethodInfo* method);
// RVA 0x2cac44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSBattleInformation::set_TopScore(VSBattleInformation *__this,TopScore *value,void *method)

{
  undefined4 *unaff_r5;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  
  *unaff_r5 = in_stack_00000004;
  unaff_r5[1] = (int)value >> 0x20;
  unaff_r5[2] = in_stack_00000008 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void VSBattleInformation__set_TeamScores (VSBattleInformation_o* __this, System_Int32_array* value, const MethodInfo* method);
// RVA 0x2cac4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSBattleInformation::set_TeamScores(VSBattleInformation *__this,void *value,void *method)

{
  int unaff_r4;
  
  *(int *)((unaff_r4 >> 1) * 2) = unaff_r4 >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void VSBattleInformation__AddWhoKillsWho (VSBattleInformation_o* __this, System_String_o* killerName, System_String_o* killedName, const MethodInfo* method);
// RVA 0x2cac54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSBattleInformation::AddWhoKillsWho
               (VSBattleInformation *__this,System_String *killerName,System_String *killedName,
               void *method)

{
  undefined1 unaff_r4;
  int unaff_r6;
  
  *(undefined1 *)(unaff_r6 + 0x1f) = unaff_r4;
  *(undefined1 *)((int)method + 6) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// WhoKillsWho_o* VSBattleInformation__GetLastWhoKillsWho (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x2cad48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

WhoKillsWho * VSBattleInformation::GetLastWhoKillsWho(VSBattleInformation *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void VSBattleInformation__ClearAll (VSBattleInformation_o* __this, const MethodInfo* method);
// RVA 0x2cadf8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSBattleInformation::ClearAll(VSBattleInformation *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



