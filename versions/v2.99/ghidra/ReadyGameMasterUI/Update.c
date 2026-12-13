// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ReadyGameMasterUI__Update (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x32a940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ReadyGameMasterUI::Update(ReadyGameMasterUI *__this,void *method)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int unaff_r6;
  int iVar4;
  undefined4 in_r12;
  undefined1 *puVar5;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr11;
  undefined1 auStack_18 [8];
  
  iVar4 = -0x1c5fdfff;
  iVar3 = unaff_lr + ((uint)((int)__this >> 0x20) >> 2);
  puVar5 = auStack_18;
  do {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr11);
    cVar1 = *(char *)((iVar3 >> 0x16) + unaff_r6);
    *(int *)(puVar5 + -4) = iVar4;
    *(int *)(puVar5 + -8) = unaff_r6 << 2;
    cVar1 = *(char *)(unaff_r6 + cVar1);
    *(undefined4 *)(puVar5 + -0xc) = 0x33d3b2;
    *(undefined1 **)(puVar5 + -0x10) = puVar5 + -8;
    *(undefined4 *)(puVar5 + -0x14) = in_r12;
    *(int *)(puVar5 + -0x18) = unaff_r6 << 2;
    uVar2 = (int)__this >> 0x1f & 0xe1a00005;
    *(uint *)(((int)__this >> 0x1f) + uVar2) = uVar2;
    *(int *)(puVar5 + 0x68) = unaff_r6 << 2;
    iVar4 = (int)cVar1 << 2;
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr4);
    iVar3 = (int)(uint)uRam00000000 >> 6;
    puVar5 = puVar5 + -0x18;
  } while( true );
}
