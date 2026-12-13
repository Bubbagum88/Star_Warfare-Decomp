// GameUIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
