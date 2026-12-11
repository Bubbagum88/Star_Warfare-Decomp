// CoopBattleHUD - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CoopBattleHUD___ctor (CoopBattleHUD_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x25e540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::_ctor(CoopBattleHUD *__this,UIStateManager *stateMgr,void *method)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xfa,0x26ea64);
  (*pcVar1)();
}



// void CoopBattleHUD__Close (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25e634

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::Close(CoopBattleHUD *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CoopBattleHUD__UpdateAllHUD (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25e6dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateAllHUD(CoopBattleHUD *__this,void *method)

{
  undefined1 *in_r2;
  
  *in_r2 = 0x14;
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CoopBattleHUD__UpdateAllHUDWhenWaitingRebirth (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25e708

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateAllHUDWhenWaitingRebirth(CoopBattleHUD *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CoopBattleHUD__UpdateRebirthTimer (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25e70c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateRebirthTimer(CoopBattleHUD *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool CoopBattleHUD__Create (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25eb48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CoopBattleHUD::Create(CoopBattleHUD *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CoopBattleHUD__ClearOtherPlayers (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25ec10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::ClearOtherPlayers(CoopBattleHUD *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CoopBattleHUD__ResetForOtherPlayers (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25ecac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0026eca6) */
/* WARNING: Removing unreachable block (ram,0x0026e77a) */
/* WARNING: Removing unreachable block (ram,0x0026ecaa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::ResetForOtherPlayers(CoopBattleHUD *__this,void *method)

{
  return;
}



// void CoopBattleHUD__UpdateHP (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25f750

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateHP(CoopBattleHUD *__this,void *method)

{
  void *in_r3;
  UIStateManager *unaff_r4;
  Player *unaff_r5;
  UserState *unaff_r6;
  UIImage *unaff_r7;
  
  __this->klass = __this;
  __this->monitor = in_r3;
  __this->stateMgr = unaff_r4;
  __this->player = unaff_r5;
  __this->userState = unaff_r6;
  __this->battleImg = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CoopBattleHUD__UpdateAimIcon (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25f754

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateAimIcon(CoopBattleHUD *__this,void *method)

{
  uint in_fpscr;
  undefined4 in_cr8;
  undefined4 in_cr12;
  float in_s0;
  
  VectorSignedToFloat((int)in_s0,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_movefromRt(0,5,5,in_cr8,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CoopBattleHUD__HideUI (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x25fd10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::HideUI(CoopBattleHUD *__this,void *method)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CoopBattleHUD__HideUIWhenWaitingRebirth (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x260274

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::HideUIWhenWaitingRebirth(CoopBattleHUD *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CoopBattleHUD__InitEnergyMax (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2602a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::InitEnergyMax(CoopBattleHUD *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CoopBattleHUD__UpdateEnergy (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x260350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateEnergy(CoopBattleHUD *__this,void *method)

{
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr5;
  
  coprocessor_movefromRt(10,1,1,in_cr0,in_cr5);
  coprocessor_load(0,in_cr5,unaff_r4 + 0x300);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// void CoopBattleHUD__UpdateCombo (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x2603ac
// (no function at this address)

// void CoopBattleHUD__UpdateWaveProcess (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x260910

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateWaveProcess(CoopBattleHUD *__this,void *method)

{
  undefined4 in_r12;
  
  *(undefined4 *)method = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CoopBattleHUD__UpdateBossHP (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x260c2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdateBossHP(CoopBattleHUD *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CoopBattleHUD__UpdataHPForOtherPlayers (CoopBattleHUD_o* __this, const MethodInfo* method);
// RVA 0x261694

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002721a4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopBattleHUD::UpdataHPForOtherPlayers(CoopBattleHUD *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



