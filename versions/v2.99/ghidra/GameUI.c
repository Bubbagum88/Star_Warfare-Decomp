// GameUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GameUI___ctor (GameUI_o* __this, const MethodInfo* method);
// RVA 0x155c14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::_ctor(GameUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t GameUI__get_UIStatus (GameUI_o* __this, const MethodInfo* method);
// RVA 0x155d64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int GameUI::get_UIStatus(GameUI *__this,void *method)

{
  do {
    *(short *)((int)method + 0x38) = (short)((int)__this >> 7);
  } while( true );
}



// void GameUI__InitUI (GameUI_o* __this, int32_t uiStatus, const MethodInfo* method);
// RVA 0x155d6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::InitUI(GameUI *__this,int uiStatus,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUI__SetListener (GameUI_o* __this, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x155d7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::SetListener(GameUI *__this,void *listener,void *method)

{
  undefined4 unaff_r6;
  int unaff_r7;
  
  uRamc25ffe3c = 0xe12fff1e;
  *(undefined4 *)(unaff_r7 + 0x48) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUI__SetGameUIBundle (GameUI_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x155e20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::SetGameUIBundle(GameUI *__this,GameUIBundle *bundle,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_store(0,in_cr0,(int)bundle * 8 + 0x1c8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUI__OnInit (GameUI_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x155e28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::OnInit(GameUI *__this,GameUIBundle *bundle,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = VectorRoundHalvingAdd(uVar1,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUI__LoadSubUI (GameUI_o* __this, GameSubUI_o* gameSubUI, const MethodInfo* method);
// RVA 0x155e2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::LoadSubUI(GameUI *__this,GameSubUI *gameSubUI,void *method)

{
  undefined8 unaff_d14;
  undefined8 uVar1;
  undefined8 in_d31;
  
  uVar1 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar1,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUI__RemoveSubUI (GameUI_o* __this, const MethodInfo* method);
// RVA 0x155e38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::RemoveSubUI(GameUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUI__Update (GameUI_o* __this, const MethodInfo* method);
// RVA 0x155e44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::Update(GameUI *__this,void *method)

{
  int unaff_r4;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(int *)((int)&__this->klass + unaff_r4) = unaff_r4;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUI__OnUIUpdate (GameUI_o* __this, const MethodInfo* method);
// RVA 0x156328

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::OnUIUpdate(GameUI *__this,void *method)

{
  int iVar1;
  int unaff_r8;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  iVar1 = unaff_r8 + (int)__this * 0x10000;
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUI__OnDestroy (GameUI_o* __this, const MethodInfo* method);
// RVA 0x15632c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::OnDestroy(GameUI *__this,void *method)

{
  int iVar1;
  int unaff_r8;
  
  iVar1 = unaff_r8 + (int)__this * 0x10000;
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUI__OnUIDestroy (GameUI_o* __this, const MethodInfo* method);
// RVA 0x156410

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::OnUIDestroy(GameUI *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUI__Show (GameUI_o* __this, const MethodInfo* method);
// RVA 0x156414

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::Show(GameUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUI__OnShow (GameUI_o* __this, const MethodInfo* method);
// RVA 0x156470

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::OnShow(GameUI *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUI__Hide (GameUI_o* __this, const MethodInfo* method);
// RVA 0x156474

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::Hide(GameUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GameUI__IsHide (GameUI_o* __this, const MethodInfo* method);
// RVA 0x1564d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameUI::IsHide(GameUI *__this,void *method)

{
  char *pcVar1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  pcVar1 = (char *)((int)method + -0xb8);
  if ((int)pcVar1 * 8 == 0 || (int)pcVar1 * 8 < 0 != SBORROW4((int)method,0xb8)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *pcVar1 = (char)pcVar1 * '\x10';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUI__OnHide (GameUI_o* __this, const MethodInfo* method);
// RVA 0x1564d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::OnHide(GameUI *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUI__AddTouchEvent (GameUI_o* __this, GameUITouchEvent_o* touchEvent, const MethodInfo* method);
// RVA 0x1564dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::AddTouchEvent(GameUI *__this,GameUITouchEvent *touchEvent,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GameUI__IsCanInit (GameUI_o* __this, const MethodInfo* method);
// RVA 0x156558

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameUI::IsCanInit(GameUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUI__AddComponent (GameUI_o* __this, ComponentUI_o* componentUI, const MethodInfo* method);
// RVA 0x156560

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUI::AddComponent(GameUI *__this,ComponentUI *componentUI,void *method)

{
  int in_r3;
  int unaff_r6;
  int in_r12;
  undefined4 in_cr0;
  
  *(undefined2 *)(in_r3 + 0xe) = 0x178;
  uRame59f017e = 0xdc;
  coprocessor_load(0,in_cr0,in_r12 + 0x330);
  *(undefined2 *)(unaff_r6 + 8) = 0x30;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



