// FFAVersusBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FFAVersusBattleHUD___ctor (FFAVersusBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x238b1c
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x0024b7ae

// bool FFAVersusBattleHUD__Create (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x238b3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FFAVersusBattleHUD::Create(FFAVersusBattleHUD *__this,void *method)

{
  int in_r2;
  int unaff_r4;
  
  *(undefined1 *)(unaff_r4 + in_r2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAVersusBattleHUD__Close (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x238c3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00249e9e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::Close(FFAVersusBattleHUD *__this,void *method)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)((int)method + ((uint)((int)method >> 0x20) >> 8)) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAVersusBattleHUD__UpdateAllHUD (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x238c44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdateAllHUD(FFAVersusBattleHUD *__this,void *method)

{
  ushort uVar1;
  int iVar2;
  int unaff_r4;
  char in_OV;
  
  iVar2 = (int)__this >> 0x20;
  uVar1 = *(ushort *)(iVar2 + 0x10);
  if (iVar2 != 0 && iVar2 < 0 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short *)(unaff_r4 + 0x32) = (short)unaff_r4;
  if (SBORROW4((uint)uVar1,(uint)uVar1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAVersusBattleHUD__UpdateAllHUDWhenWaitingRebirth (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x238c4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdateAllHUDWhenWaitingRebirth(FFAVersusBattleHUD *__this,void *method)

{
  int unaff_r5;
  
  *(int *)(unaff_r5 * 0x100) = unaff_r5 << 7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAVersusBattleHUD__UpdateTopScore (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x238c6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdateTopScore(FFAVersusBattleHUD *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAVersusBattleHUD__UpdateAllHUDWhenFinish (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x238f68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdateAllHUDWhenFinish(FFAVersusBattleHUD *__this,void *method)

{
  if (SBORROW4((int)__this,(int)__this)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAVersusBattleHUD__UpdatePlayerScore (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x238f88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdatePlayerScore(FFAVersusBattleHUD *__this,void *method)

{
  int unaff_r4;
  
  *(short *)((int)method + 0x34) = (short)unaff_r4;
  *(short *)(unaff_r4 + 0x32) = (short)unaff_r4;
  if (SBORROW4(unaff_r4 >> 1,unaff_r4 >> 1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAVersusBattleHUD__UpdateWinScore (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2390d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdateWinScore(FFAVersusBattleHUD *__this,void *method)

{
  undefined1 unaff_r4;
  
  *(undefined1 *)((int)method + 3) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void FFAVersusBattleHUD__UpdatePopulation (FFAVersusBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x239378

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FFAVersusBattleHUD::UpdatePopulation(FFAVersusBattleHUD *__this,void *method)

{
  undefined4 unaff_r10;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_r10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



