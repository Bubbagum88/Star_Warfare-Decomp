// EnemyOnHitRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* EnemyOnHitRequest__GetBytes (EnemyOnHitRequest_o* __this, const MethodInfo* method);
// RVA 0x22aaa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemyOnHitRequest::GetBytes(EnemyOnHitRequest *__this,void *method)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *in_r3;
  int unaff_r6;
  undefined4 in_r12;
  undefined1 *puVar3;
  undefined4 in_cr6;
  undefined1 auStack_20 [24];
  
  puVar2 = &UNK_0023b678;
  puVar3 = auStack_20;
  if (method != (void *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_store(0,in_cr6,auStack_20);
  iVar1 = -0xf2fd000;
  *in_r3 = &UNK_0023b678;
  do {
    *(undefined4 *)(puVar3 + -4) = 0x23bf92;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(undefined4 *)(puVar3 + -0xc) = in_r12;
    *(undefined4 *)(puVar3 + -0x10) = 0xe1a06001;
    *(undefined4 **)(puVar3 + -0x14) = in_r3;
    *(undefined **)(puVar3 + -0x18) = puVar2;
    puVar3 = puVar3 + -0x18;
    puVar2 = puVar2 + 0xc4;
    in_r3 = (undefined4 *)(iVar1 << 6);
    iVar1 = *(int *)(*(int *)(unaff_r6 + 0x1c) + 0x7c) << 6;
  } while( true );
}
