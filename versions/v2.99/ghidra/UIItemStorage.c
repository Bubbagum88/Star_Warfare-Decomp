// UIItemStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIItemStorage___ctor (UIItemStorage_o* __this, const MethodInfo* method);
// RVA 0x405a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemStorage::_ctor(UIItemStorage *__this,void *method)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint unaff_r4;
  int iVar4;
  int iVar5;
  int *unaff_r8;
  int in_r12;
  int unaff_lr;
  undefined8 in_d16;
  undefined8 in_d18;
  uint uStack00000170;
  
  bVar2 = (bool)hasExclusiveAccess((uint *)(in_r12 + 0x284));
  if (bVar2) {
    *(uint *)(in_r12 + 0x284) = (uint)*(ushort *)((unaff_lr + (unaff_r4 >> 1)) * 4 + 0x18);
  }
  uStack00000170 = (uint)!bVar2;
  iVar3 = *unaff_r8;
  iVar4 = unaff_r8[1];
  iVar5 = unaff_r8[2];
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar4;
  *(int *)(iVar3 + 8) = iVar5;
  VectorHalvingAdd(in_d16,in_d18,2,0);
  software_interrupt(0x8c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe8,0x416850);
  (*pcVar1)();
}



// System_Collections_Generic_List_InvGameItem__o* UIItemStorage__get_items (UIItemStorage_o* __this, const MethodInfo* method);
// RVA 0x405b10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIItemStorage::get_items(UIItemStorage *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_movefromRt(7,0,1,in_cr1,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// InvGameItem_o* UIItemStorage__GetItem (UIItemStorage_o* __this, int32_t slot, const MethodInfo* method);
// RVA 0x405bc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * UIItemStorage::GetItem(UIItemStorage *__this,int slot,void *method)

{
  undefined4 in_cr13;
  undefined1 auStack_70 [104];
  
  coprocessor_store(0,in_cr13,auStack_70);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// InvGameItem_o* UIItemStorage__Replace (UIItemStorage_o* __this, int32_t slot, InvGameItem_o* item, const MethodInfo* method);
// RVA 0x405c84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InvGameItem * UIItemStorage::Replace(UIItemStorage *__this,int slot,InvGameItem *item,void *method)

{
  code *pcVar1;
  undefined8 in_d16;
  undefined8 in_d18;
  
  VectorHalvingAdd(in_d16,in_d18,2,0);
  software_interrupt(0x8c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe8,0x416850);
  (*pcVar1)();
}



// void UIItemStorage__Start (UIItemStorage_o* __this, const MethodInfo* method);
// RVA 0x405d58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemStorage::Start(UIItemStorage *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



