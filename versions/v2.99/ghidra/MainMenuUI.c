// MainMenuUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MainMenuUI___ctor (MainMenuUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x279474

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::_ctor(MainMenuUI *__this,UIStateManager *stateMgr,void *method)

{
  short sVar1;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  *unaff_r6 = unaff_r4;
  sVar1 = *(short *)(unaff_r7 * 2);
  *(undefined1 *)(unaff_r7 * 5) = *(undefined1 *)&stateMgr[-4].m_CachedPtr;
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dd0) is written */
  _LAB_00bb4dd0 = unaff_r7;
                    /* WARNING: Read-only address (ram,0x00bb4dc8) is written */
                    /* WARNING: Read-only address (ram,0x00bb4dcc) is written */
  iRam00bb4dc8 = (int)sVar1;
  iRam00bb4dcc = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__Init (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27ad58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::Init(MainMenuUI *__this,void *method)

{
  bool bVar1;
  int in_r2;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 in_r12;
  
  *(undefined4 *)method = in_r12;
  *(MainMenuUI **)(unaff_r6 + in_r2) = __this;
  bVar1 = (bool)hasExclusiveAccess(unaff_r8);
  if (bVar1) {
    *unaff_r8 = unaff_r8[1];
  }
  software_hlt(0x3c);
  return;
}



// void MainMenuUI__Close (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27af34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::Close(MainMenuUI *__this,void *method)

{
  bool bVar1;
  int in_r2;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r8;
  
  uRamcb288010 = 0xe5944008;
  *(undefined4 *)method = *unaff_r5;
  *(undefined4 *)(unaff_r6 + -0x11 + in_r2) = 0xe5944008;
  bVar1 = (bool)hasExclusiveAccess(unaff_r8);
  if (bVar1) {
    *unaff_r8 = unaff_r8[1];
  }
  software_hlt(0x3c);
  return;
}



// void MainMenuUI__Create (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27b038

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0028a0ae) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::Create(MainMenuUI *__this,void *method)

{
  char in_OV;
  
  if (in_OV != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (sRam1a1e8c10 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__InitFreeGotMithril (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27cb78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::InitFreeGotMithril(MainMenuUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__SetRoleName (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27d3a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::SetRoleName(MainMenuUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__ClearDisCount (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27d518

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::ClearDisCount(MainMenuUI *__this,void *method)

{
  undefined4 in_r3;
  
  *(undefined4 *)in_r3 = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool MainMenuUI__Update (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27d658

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUI::Update(MainMenuUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__SetPosition (MainMenuUI_o* __this, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x27e2fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::SetPosition(MainMenuUI *__this,UnityEngine_Rect pos,void *method)

{
  undefined1 in_r2;
  int in_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  
  *(undefined1 *)(in_r3 + unaff_r6) = in_r2;
  *(int *)method = in_r3;
  *(undefined4 *)((int)method + 4) = unaff_r4;
  *(undefined4 *)((int)method + 8) = unaff_r5;
  *(int *)((int)method + 0xc) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool MainMenuUI__UpdateAnima (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27e5d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUI::UpdateAnima(MainMenuUI *__this,void *method)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xa0,0x28eaf8);
  (*pcVar1)();
}



// bool MainMenuUI__UpdateNavMenu (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27e874

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUI::UpdateNavMenu(MainMenuUI *__this,void *method)

{
  undefined4 in_r2;
  undefined4 *in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  *in_r3 = method;
  in_r3[1] = in_r2;
  in_r3[2] = unaff_r5;
  in_r3[3] = unaff_r6;
  in_r3[4] = 0xe28d3020;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__ShowRewardMsg (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27f22c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::ShowRewardMsg(MainMenuUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__ShowPromotion (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27f6cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::ShowPromotion(MainMenuUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__ShowMovieMsg (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x27ff28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::ShowMovieMsg(MainMenuUI *__this,void *method)

{
  undefined2 in_r2;
  
  uRame88000d0 = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool MainMenuUI__UpdateBlink (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x2807b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUI::UpdateBlink(MainMenuUI *__this,void *method)

{
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  coprocessor_moveto(0,7,5,(int)__this << 0x1e,in_cr4,in_cr10);
  coprocessor_movefromRt(0,5,5,in_cr12,in_cr10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__HideNetLoading (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x2807c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::HideNetLoading(MainMenuUI *__this,void *method)

{
  if (method == (void *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



// void MainMenuUI__IsUploadData (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x2807f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::IsUploadData(MainMenuUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__PopupServerMessage (MainMenuUI_o* __this, uint8_t textIndex, uint8_t eventID, const MethodInfo* method);
// RVA 0x281018

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::PopupServerMessage(MainMenuUI *__this,byte textIndex,byte eventID,void *method)

{
  int in_r12;
  undefined4 in_cr0;
  
  coprocessor_loadlong(0,in_cr0,in_r12 + -0x2e8);
  coprocessor_load(0,in_cr0,0xfffffd18);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__PopupQueryConFirm (MainMenuUI_o* __this, uint8_t textIndex, uint8_t eventID, const MethodInfo* method);
// RVA 0x2811a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::PopupQueryConFirm(MainMenuUI *__this,byte textIndex,byte eventID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__ShowGift (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x281304

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::ShowGift(MainMenuUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__HandleEvent (MainMenuUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x281334

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::HandleEvent
               (MainMenuUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__Login (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x282a0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::Login(MainMenuUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__LoginAsUser (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x282a18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::LoginAsUser(MainMenuUI *__this,void *method)

{
  int unaff_r4;
  
  if (unaff_r4 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__LoginAsGuest (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x28310c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::LoginAsGuest(MainMenuUI *__this,void *method)

{
  int iVar1;
  undefined4 in_r2;
  int iVar2;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined4 unaff_lr;
  undefined4 in_cr6;
  undefined4 in_cr11;
  
  *unaff_r7 = in_r2;
  unaff_r7[1] = unaff_r6;
  iVar2 = unaff_r10 + unaff_r8 * 0x10000 >> 0x18;
  iVar1 = (int)__this * 2;
  *(int *)(iVar2 + iVar1) = iVar2;
  coprocessor_moveto(0xb,2,0,unaff_lr,in_cr6,in_cr11);
  *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MainMenuUI__ShowMovie (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x2836c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::ShowMovie(MainMenuUI *__this,void *method)

{
  int unaff_r7;
  
  software_interrupt(0x94);
  *(MainMenuUI **)(unaff_r7 * 4 + 0x6c) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* MainMenuUI__ValueToChar (MainMenuUI_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x283870

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MainMenuUI::ValueToChar(MainMenuUI *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* MainMenuUI__ValueToString (MainMenuUI_o* __this, int32_t value, int32_t length, const MethodInfo* method);
// RVA 0x28395c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MainMenuUI::ValueToString(MainMenuUI *__this,int value,int length,void *method)

{
  int unaff_r4;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x293962;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(void **)((int)register0x00000054 + -0x14) = method;
    *(int *)((int)register0x00000054 + -0x18) = length;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
    coprocessor_moveto(0,6,5,__this,in_cr0,in_cr13);
    coprocessor_moveto(0,1,5,__this,in_cr12,in_cr9);
    coprocessor_moveto(0,0,5,__this,in_cr4,in_cr9);
    unaff_r4 = value;
  } while( true );
}



// System_String_o* MainMenuUI__GetRandomString (MainMenuUI_o* __this, int32_t length, const MethodInfo* method);
// RVA 0x283b98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * MainMenuUI::GetRandomString(MainMenuUI *__this,int length,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// AdsUI_o* MainMenuUI__GetAds (MainMenuUI_o* __this, const MethodInfo* method);
// RVA 0x283d08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AdsUI * MainMenuUI::GetAds(MainMenuUI *__this,void *method)

{
  int iVar1;
  undefined4 in_r2;
  int in_r3;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  iVar1 = in_r3 * 0x40001;
  do {
    coprocessor_moveto(0,6,5,iVar1,in_cr0,in_cr13);
    coprocessor_moveto(0,1,5,iVar1,in_cr12,in_cr9);
    coprocessor_moveto(0,0,5,iVar1,in_cr4,in_cr9);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x293962;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(void **)((int)register0x00000054 + -0x10) = method;
    *(int *)((int)register0x00000054 + -0x14) = in_r3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = in_r2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  } while( true );
}



// void MainMenuUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x283d10

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI::_cctor(void *__this,void *method)

{
  int in_r3;
  
  if (in_r3 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



