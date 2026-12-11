// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GameUIManager___ctor (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x156a34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::_ctor(GameUIManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUIManager__Awake (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x156b58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::Awake(GameUIManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// GameUIManager_o* GameUIManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x156d34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameUIManager * GameUIManager::GetInstance(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUIManager__Update (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x156dc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::Update(GameUIManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUIManager__RemoveUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x1578f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::RemoveUI(GameUIManager *__this,int status,void *method)

{
  uint uVar1;
  int in_r3;
  int in_r12;
  int in_stack_000001b0;
  
  uVar1 = in_r3 << 10 & in_r12 << 3;
  *(uint *)(in_r3 + 0x6c) = uVar1;
  *(uint *)(in_stack_000001b0 + 100) = uVar1;
  *(uint *)(uVar1 + in_r3 * 0x400) = uVar1;
  *(uint *)(((int)uVar1 >> 1) + (int)method) = uVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// GameUI_o* GameUIManager__CreateUI (GameUIManager_o* __this, int32_t gameUIStatus, const MethodInfo* method);
// RVA 0x157974

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001683dc) */
/* WARNING: Removing unreachable block (ram,0x00168246) */
/* WARNING: Removing unreachable block (ram,0x00168082) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameUI * GameUIManager::CreateUI(GameUIManager *__this,int gameUIStatus,void *method)

{
  uRamc7406000 = 0xe3a03000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUIManager__LoadUI (GameUIManager_o* __this, int32_t status, GameUIBundle_o* bundle, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x157e90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadUI
               (GameUIManager *__this,int status,GameUIBundle *bundle,void *listener,void *method)

{
  char in_ZR;
  undefined4 in_cr5;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(0xb,5,7,in_cr5,in_cr15);
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUIManager__LoadUI (GameUIManager_o* __this, int32_t status, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x157f6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadUI(GameUIManager *__this,int status,GameUIBundle *bundle,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUIManager__LoadUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x157f88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadUI(GameUIManager *__this,int status,void *method)

{
  int unaff_r5;
  undefined4 in_cr0;
  
  *(int *)(unaff_r5 << 2) = unaff_r5 << 2;
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUIManager__LoadUI (GameUIManager_o* __this, int32_t status, GameUIListener_o* listener, const MethodInfo* method);
// RVA 0x157fa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadUI(GameUIManager *__this,int status,void *listener,void *method)

{
  int iVar1;
  uint uVar2;
  uint extraout_r1;
  int extraout_r2;
  int *extraout_r3;
  undefined1 unaff_r4;
  uint uVar3;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int extraout_r12;
  char cVar4;
  bool bVar5;
  void *pvStack000000e8;
  int in_stack_00000288;
  
  *(undefined1 *)((int)listener + (int)unaff_r6) = unaff_r4;
  *(undefined1 *)((int)method + 5) = *(undefined1 *)((int)method + 0x1a);
  *(undefined1 *)((int)listener + 7) = *(undefined1 *)((int)listener + 0x1c);
  *(undefined1 *)(status * 8 + 10) = *(undefined1 *)(status * 8 + 0x1f);
  unaff_r7[0x1a] = status << 3;
  *(short *)(status * 8 + 4) = (short)(status << 3);
  *(char *)(status * 8 + 0xd) = (char)(status << 3);
  *(char *)(status * 8 + 2) = (char)(status * 8);
  if ((status & 0x20000000U) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar3 = status << 3;
  uVar2 = status << 0xf;
  pvStack000000e8 = method;
LAB_00167842:
  *(char *)(uVar2 * 8) = (char)uVar3;
  if ((uVar2 & 0x1fffffff) == 0) goto LAB_00167894;
  uVar2 = 0xe3a04f6c;
  cVar4 = '\0';
  uVar3 = (unaff_r8 & 0x1ffff) >> 3;
  *unaff_r7 = method;
  unaff_r7[1] = unaff_r6;
  unaff_r7 = unaff_r7 + 2;
  method = (int *)0xe08f0000;
  bVar5 = false;
  do {
    if (bVar5 != (bool)cVar4) {
      *unaff_r6 = method;
      unaff_r6[1] = (ushort *)(uVar2 * 8);
      unaff_r6[2] = unaff_r6;
      unaff_r6[3] = unaff_r7;
      *(ushort *)(uVar2 * 8) = (ushort)uVar3 & 0xc007 | (ushort)((unaff_r8 & 0x7ff) << 3);
LAB_00167894:
      uVar3 = *(uint *)((int)method + 0x10);
      *(char *)((int)method + 0xe) = (char)(uVar2 << 3);
    }
    cVar4 = SCARRY4(uVar2 * 8,0xec);
    (*(code *)(uVar2 * 8 + 0xec))(uVar3);
    while( true ) {
      iVar1 = 0;
      uVar3 = (uint)*(byte *)(extraout_r1 + 8);
      do {
        *(uint *)(extraout_r1 + 0x74) = uVar3;
        *(char *)(extraout_r1 * 8 + 7) = (char)iVar1;
        SignedSaturate(iVar1 << 3,0xc);
        SignedDoesSaturate(iVar1 << 3,0xc);
        iVar1 = extraout_r3[0x1b];
        uVar2 = extraout_r1;
        if ((int)(extraout_r1 << 3) < 0 == (bool)cVar4) {
          *extraout_r3 = extraout_r1 << 3;
          extraout_r3[1] = (int)unaff_r7;
          method = extraout_r3 + 2;
          uVar3 = (uint)method >> 7;
          goto LAB_00167842;
        }
        uVar3 = extraout_r1 << 3;
      } while (uVar3 != 0);
      uVar3 = iVar1 << ((uint)unaff_r7 & 0xff);
      if (-1 < (int)(extraout_r1 << 3)) {
        *(int *)(((int)uVar3 >> 0x20) + 0x20) = (int)uVar3 >> 0x20;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar5 = (int)(extraout_r1 << 3) < 0;
      method = extraout_r3;
      if (extraout_r1 << 3 != 0) break;
      cVar4 = SBORROW4((int)unaff_r7,0xac);
      unaff_r7 = unaff_r7 + -0x2b;
      if (-1 < (int)(extraout_r1 << 3)) {
        uVar2 = (int)extraout_r3 << 10 & extraout_r12 << 3;
        extraout_r3[0x1b] = uVar2;
        *(uint *)(in_stack_00000288 + 100) = uVar2;
        *(uint *)(uVar2 + (int)extraout_r3 * 0x400) = uVar2;
        *(uint *)(((int)uVar2 >> 1) + extraout_r2) = uVar2 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  } while( true );
}



// void GameUIManager__RemoveUI (GameUIManager_o* __this, GameUI_o* gameUI, const MethodInfo* method);
// RVA 0x157fc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::RemoveUI(GameUIManager *__this,GameUI *gameUI,void *method)

{
  int unaff_r6;
  uint unaff_r8;
  uint unaff_r10;
  
  uRamcb2a2018 = 0xe595100c;
  *(int *)((unaff_r10 & unaff_r8) + (int)method) = unaff_r6 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUIManager__HideUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x157ff4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::HideUI(GameUIManager *__this,int status,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUIManager__HideUI (GameUIManager_o* __this, GameUI_o* gameUI, const MethodInfo* method);
// RVA 0x158070

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::HideUI(GameUIManager *__this,GameUI *gameUI,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// GameUI_o* GameUIManager__GetGameUI (GameUIManager_o* __this, int32_t status, const MethodInfo* method);
// RVA 0x15809c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameUI * GameUIManager::GetGameUI(GameUIManager *__this,int status,void *method)

{
  uint uVar1;
  int in_r3;
  int in_r12;
  undefined1 uStack000000c4;
  int in_stack_000001b0;
  undefined1 auStack_7ffffffe [2147483638];
  
  *(short *)(in_r3 + 0x14) = (short)(status << 3);
  *(int *)(status + -0x40) = (int)register0x00000054 + 0x220;
  *(int *)(status + -0x3c) = status << 3;
  *(int *)(status + -0x38) = (status + -0x40) * 8;
  uVar1 = (status + -0x34) * 8 & in_r12 << 3;
  *(uint *)(in_stack_000001b0 + 100) = uVar1;
  *(uint *)(uVar1 + (status + -0x34) * 8) = uVar1;
  *(uint *)(&uStack000000c4 + ((int)uVar1 >> 1)) = uVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUIManager__LoadHUD (GameUIManager_o* __this, int32_t hudType, UIStateManager_o* uiStateManager, IExitRoom_o* exitroom, const MethodInfo* method);
// RVA 0x158154

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadHUD
               (GameUIManager *__this,int hudType,UIStateManager *uiStateManager,void *exitroom,
               void *method)

{
  uint uVar1;
  int in_r12;
  int in_stack_000001ac;
  
  uVar1 = (int)exitroom << 10 & in_r12 << 3;
  *(uint *)((int)exitroom + 0x6c) = uVar1;
  *(uint *)(in_stack_000001ac + 100) = uVar1;
  *(uint *)(uVar1 + (int)exitroom * 0x400) = uVar1;
  *(uint *)((int)&uiStateManager->klass + ((int)uVar1 >> 1)) = uVar1 << 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUIManager__LoadHUDPause (GameUIManager_o* __this, UIStateManager_o* uiStateManager, IUIPause_o* uipause, const MethodInfo* method);
// RVA 0x1582a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadHUDPause
               (GameUIManager *__this,UIStateManager *uiStateManager,void *uipause,void *method)

{
  *(undefined4 *)((int)uipause + -0xa73c77c) = 0xd630e210;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUIManager__LoadBountyHunter (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x15839c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadBountyHunter(GameUIManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUIManager__LoadCallOfArena (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x1583c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::LoadCallOfArena(GameUIManager *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GameUIManager__RemoveAll (GameUIManager_o* __this, const MethodInfo* method);
// RVA 0x1583e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::RemoveAll(GameUIManager *__this,void *method)

{
  return;
}



// void GameUIManager___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x158490

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIManager::_cctor(void *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



