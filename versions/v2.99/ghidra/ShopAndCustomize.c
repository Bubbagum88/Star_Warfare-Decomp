// ShopAndCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ShopAndCustomize___ctor (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x1d122c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::_ctor(ShopAndCustomize *__this,void *method)

{
  uint uVar1;
  uint unaff_r7;
  char in_OV;
  
  do {
  } while (in_OV == '\0');
  uVar1 = (uint)*(ushort *)
                 ((unaff_r7 << 0x18 | (unaff_r7 >> 8 & 0xff) << 0x10 |
                   (unaff_r7 >> 0x10 & 0xff) << 8 | unaff_r7 >> 0x18) + 0x14);
  *(uint *)uVar1 = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShopAndCustomize__Awake (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x1d12a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::Awake(ShopAndCustomize *__this,void *method)

{
  uRamcb3e0158 = 0xe59f00ac;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShopAndCustomize__Start (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x1d1430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::Start(ShopAndCustomize *__this,void *method)

{
  int in_r3;
  uint unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_load(0,in_cr0,*(uint *)(in_r3 + 8) & (unaff_r4 >> 0x10 | unaff_r4 << 0x10));
  software_interrupt(0x82);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  return;
}



// void ShopAndCustomize__InitUIManager (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x1d1780

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::InitUIManager(ShopAndCustomize *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShopAndCustomize__FrInit (ShopAndCustomize_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x1d1a40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::FrInit(ShopAndCustomize *__this,int phase,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShopAndCustomize__StartLoading (ShopAndCustomize_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x1d1dac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::StartLoading(ShopAndCustomize *__this,byte mode,int nMax,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// CustomizeUI_o* ShopAndCustomize__GetCustomizeUI (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x1d1e1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CustomizeUI * ShopAndCustomize::GetCustomizeUI(ShopAndCustomize *__this,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  
  coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_function(0,1,1,in_cr0,in_cr0,in_cr12);
  *(undefined2 *)(unaff_r4 >> 0xe) = (short)(undefined2 *)(unaff_r4 >> 0xe);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// AdsUI_o* ShopAndCustomize__GetAds (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x1d1e24

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AdsUI * ShopAndCustomize::GetAds(ShopAndCustomize *__this,void *method)

{
  *(undefined1 *)((int)method + 0x13) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShopAndCustomize__FrClose (ShopAndCustomize_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x1d1e8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::FrClose(ShopAndCustomize *__this,int phase,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShopAndCustomize__FrUpdate (ShopAndCustomize_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x1d1fcc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::FrUpdate(ShopAndCustomize *__this,int phase,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShopAndCustomize__HandleEvent (ShopAndCustomize_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1d2484

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001e5120) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::HandleEvent
               (ShopAndCustomize *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  int in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  iVar1 = (uint)uRame595608c * 8;
  *(undefined4 *)(iVar1 + 0xc) = 0xecbd8b02;
  if (in_r12 == 0x4fe00000) {
    *(int *)(iVar1 + 0x68) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x001e35be) is written */
  UNK_001e35be = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShopAndCustomize__LoadAllAvatar (ShopAndCustomize_o* __this, int32_t type, bool active, bool isShop, const MethodInfo* method);
// RVA 0x1d2488

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001e5120) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::LoadAllAvatar
               (ShopAndCustomize *__this,int type,bool active,bool isShop,void *method)

{
  int iVar1;
  int in_r12;
  
  iVar1 = (uint)uRame595608c * 8;
  *(undefined4 *)(iVar1 + 0xc) = 0xecbd8b02;
  if (in_r12 == 0x4fe00000) {
    *(int *)(iVar1 + 0x68) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x001e35be) is written */
  UNK_001e35be = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShopAndCustomize__ShowMsgTwitterPosted (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x1d24d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::ShowMsgTwitterPosted(ShopAndCustomize *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShopAndCustomize__ShowMsgFacebookPosted (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x1d2538

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::ShowMsgFacebookPosted(ShopAndCustomize *__this,void *method)

{
  int unaff_r5;
  
  *(undefined2 *)(unaff_r5 >> 0xe) = (short)(undefined2 *)(unaff_r5 >> 0xe);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShopAndCustomize__FrFree (ShopAndCustomize_o* __this, const MethodInfo* method);
// RVA 0x1d259c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::FrFree(ShopAndCustomize *__this,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,0xe3510000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void ShopAndCustomize___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1d2bf4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::_cctor(void *__this,void *method)

{
  undefined1 unaff_r4;
  
  *(undefined1 *)((int)method + 0xf) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



