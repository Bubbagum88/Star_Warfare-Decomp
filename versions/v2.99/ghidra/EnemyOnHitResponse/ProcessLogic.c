// EnemyOnHitResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyOnHitResponse__ProcessLogic (EnemyOnHitResponse_o* __this, const MethodInfo* method);
// RVA 0x22ad8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyOnHitResponse::ProcessLogic(EnemyOnHitResponse *__this,void *method)

{
  int iVar1;
  int in_r2;
  int iVar2;
  int unaff_r6;
  undefined4 in_r12;
  undefined1 *puVar3;
  undefined4 in_cr6;
  undefined1 uStack00000140;
  undefined1 auStack_7ffffffe [2147483630];
  
  iVar2 = (int)register0x00000054 + 0x250;
  puVar3 = &uStack00000140;
  if (method != (void *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_store(0,in_cr6,&uStack00000140);
  iVar1 = -0x8a1529e;
  do {
    *(undefined4 *)(puVar3 + -4) = 0x23bf92;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(undefined4 *)(puVar3 + -0xc) = in_r12;
    *(undefined4 *)(puVar3 + -0x10) = 0xeebd5ac5;
    *(int *)(puVar3 + -0x14) = iVar2;
    *(int *)(puVar3 + -0x18) = in_r2;
    puVar3 = puVar3 + -0x18;
    in_r2 = in_r2 + 0xc4;
    iVar2 = iVar1 << 6;
    iVar1 = *(int *)(*(int *)(unaff_r6 + 0x1c) + 0x7c) << 6;
  } while( true );
}
