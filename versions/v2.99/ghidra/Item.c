// Item - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Item___ctor (Item_o* __this, const MethodInfo* method);
// RVA 0x1f9ab0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::_ctor(Item *__this,void *method)

{
  undefined4 unaff_r4;
  undefined4 in_cr0;
  
  uRame1a05000 = 0;
  coprocessor_load(0,in_cr0,unaff_r4);
  coprocessor_load(0,in_cr0,unaff_r4);
  uRam0000002d = *(undefined2 *)((int)method + 0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Item__get_ItemID (Item_o* __this, const MethodInfo* method);
// RVA 0x1f9bb4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Item::get_ItemID(Item *__this,void *method)

{
  int unaff_r6;
  int unaff_r7;
  
  *(ushort *)((unaff_r6 - unaff_r7) * 8) = (ushort)iPhoneInputMgr::MockTouches & 0x8800;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Item__set_ItemID (Item_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1f9bbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::set_ItemID(Item *__this,int value,void *method)

{
  int *in_r3;
  int unaff_r5;
  int in_r12;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  
  if (value != 0 && value < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (value != 0 && value < 0 == (bool)in_OV) {
    coprocessor_moveto(10,1,0,value,in_cr8,in_cr0);
    coprocessor_function(0xe,1,4,in_cr7,in_cr0,in_cr4);
    *in_r3 = in_r12 + ((uint)(unaff_r5 >> 0x1f) >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Item__get_Time (Item_o* __this, const MethodInfo* method);
// RVA 0x1f9bc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Item::get_Time(Item *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Item__set_Time (Item_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1f9bcc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00209c2a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::set_Time(Item *__this,int value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(10,5,0,in_cr8,in_cr0);
  coprocessor_movefromRt(0,0,4,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Item__LoadConfig (Item_o* __this, const MethodInfo* method);
// RVA 0x1f9bd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0020a1aa) */
/* WARNING: Removing unreachable block (ram,0x0020a1ba) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::LoadConfig(Item *__this,void *method)

{
  int unaff_r4;
  char in_NG;
  
  if (in_NG != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    *(undefined2 *)(unaff_r4 + 0x1c) = 0;
  } while( true );
}



// void Item__AddEffect (Item_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0x1fa064

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::AddEffect(Item *__this,int type,float val,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Item__CreateEmptyItem (Item_o* __this, const MethodInfo* method);
// RVA 0x1fa134

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0020a500) */
/* WARNING: Removing unreachable block (ram,0x0020a502) */
/* WARNING: Removing unreachable block (ram,0x0020a51a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::CreateEmptyItem(Item *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr12;
  
  coprocessor_function(0,2,0,in_cr0,in_cr2,in_cr12);
  coprocessor_load(0,in_cr0,0xe3500000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* Item__get_Name (Item_o* __this, const MethodInfo* method);
// RVA 0x1fa218

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0020a1aa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Item::get_Name(Item *__this,void *method)

{
  int unaff_r4;
  
  do {
    *(undefined2 *)(unaff_r4 + 0x1c) = 0;
  } while( true );
}



// int32_t Item__get_Duration (Item_o* __this, const MethodInfo* method);
// RVA 0x1fa220

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Item::get_Duration(Item *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Item__get_Price (Item_o* __this, const MethodInfo* method);
// RVA 0x1fa228

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00209e78) */
/* WARNING: Removing unreachable block (ram,0x00209e82) */
/* WARNING: Removing unreachable block (ram,0x00209be0) */
/* WARNING: Removing unreachable block (ram,0x00209be2) */
/* WARNING: Removing unreachable block (ram,0x0020a082) */
/* WARNING: Removing unreachable block (ram,0x00209d3e) */
/* WARNING: Removing unreachable block (ram,0x00209bf4) */
/* WARNING: Removing unreachable block (ram,0x0020a1aa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Item::get_Price(Item *__this,void *method)

{
  int in_r2;
  
  if (in_r2 >> 1 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Item__get_Mithril (Item_o* __this, const MethodInfo* method);
// RVA 0x1fa230
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x0020a5c6

