// IAPItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void IAPItem___ctor (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x172180

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPItem::_ctor(IAPItem *__this,void *method)

{
  uint extraout_r3;
  uint in_r3;
  
  while( true ) {
    if ((*(uint *)((int)register0x00000054 + 4) & 0x20000000) != 0 &&
        (*(uint *)((int)register0x00000054 + 4) & 0x1fffffff) != 0) break;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x4c);
    func_0xfff8f48c(0);
    in_r3 = extraout_r3;
  }
  *(undefined4 *)((int)register0x00000054 + 0x198) = 0x182426;
  *(undefined1 **)((int)register0x00000054 + 0x194) =
       (undefined1 *)((int)register0x00000054 + 0x19c);
  *(uint *)((int)register0x00000054 + 400) =
       in_r3 & ~(*(uint *)((int)register0x00000054 + 0x18) >> 3);
  *(undefined4 *)((int)register0x00000054 + 0x18c) = _Test;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* IAPItem__get_ID (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x172188

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * IAPItem::get_ID(IAPItem *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPItem__set_ID (IAPItem_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x172190

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPItem::set_ID(IAPItem *__this,System_String *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t IAPItem__get_Name (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x172198

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int IAPItem::get_Name(IAPItem *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPItem__set_Name (IAPItem_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1721a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPItem::set_Name(IAPItem *__this,int value,void *method)

{
  uint uVar1;
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr6;
  
  uVar1 = (int)method >> 0x20;
  *(uint *)(unaff_r4 + 8) =
       uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  coprocessor_moveto(10,4,0,value,in_cr0,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* IAPItem__get_Desc (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x1721a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * IAPItem::get_Desc(IAPItem *__this,void *method)

{
  uint extraout_r3;
  uint in_r12;
  uint *puVar2;
  undefined4 *puVar1;
  
  while (((uint)method & 0x20000000) == 0 || ((uint)method & 0x1fffffff) == 0) {
    func_0xfff8f48c(0);
    puVar1 = (undefined4 *)((int)register0x00000054 + 0x24);
    puVar2 = (uint *)((int)register0x00000054 + 0x38);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x4c);
    in_r12 = extraout_r3 & ~(*puVar2 >> 3);
    method = (void *)*puVar1;
  }
  *(undefined4 *)((int)register0x00000054 + 0x16c) = 0x182426;
  *(undefined1 **)((int)register0x00000054 + 0x168) =
       (undefined1 *)((int)register0x00000054 + 0x170);
  *(uint *)((int)register0x00000054 + 0x164) = in_r12;
  *(undefined4 *)((int)register0x00000054 + 0x160) = _Test;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPItem__set_Desc (IAPItem_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x1721b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPItem::set_Desc(IAPItem *__this,System_String *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Rect_o IAPItem__get_textureRect (IAPItem_o* __this, const MethodInfo* method);
// RVA 0x1721b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect IAPItem::get_textureRect(IAPItem *__this,void *method)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 extraout_r12;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined8 in_d24;
  undefined8 uVar4;
  undefined1 auStack_c [4];
  
  uVar4 = func_0x0036852c(0,get_textureRect);
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  uVar1 = (undefined1)(iVar2 * 8);
  *(undefined1 *)uVar4 = uVar1;
  *(undefined1 *)(iVar2 * 8 + 0x19) = uVar1;
  uVar3 = func_0xffede594((undefined1 *)uVar4,iVar2,iVar2 << 3,iVar2 << 3,0xe5946070,extraout_r12,
                          auStack_c,0x182a22);
  uVar4 = VectorDoubleMultiplyHighHalf(CONCAT44(extraout_s1,uVar3),in_d24,4,0);
  SatQ(uVar4,4,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPItem__set_textureRect (IAPItem_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x1721cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPItem::set_textureRect(IAPItem *__this,UnityEngine_Rect value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



