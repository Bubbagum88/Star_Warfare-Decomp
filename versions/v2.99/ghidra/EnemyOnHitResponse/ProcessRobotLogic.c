// EnemyOnHitResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void EnemyOnHitResponse__ProcessRobotLogic (EnemyOnHitResponse_o* __this, Robot_o* robot, const MethodInfo* method);
// RVA 0x22b200

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyOnHitResponse::ProcessRobotLogic(EnemyOnHitResponse *__this,Robot *robot,void *method)

{
  int iVar1;
  undefined4 *in_r3;
  int unaff_r6;
  undefined4 in_r12;
  undefined1 *puVar2;
  undefined4 in_cr6;
  undefined1 auStack_10 [8];
  
  puVar2 = auStack_10;
  if (robot != (Robot *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_store(0,in_cr6,auStack_10);
  iVar1 = -0x8a1529e;
  *in_r3 = method;
  do {
    *(undefined4 *)(puVar2 + -4) = 0x23bf92;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(undefined4 *)(puVar2 + -0xc) = in_r12;
    *(undefined4 *)(puVar2 + -0x10) = 0xeebd5ac5;
    *(undefined4 **)(puVar2 + -0x14) = in_r3;
    *(void **)(puVar2 + -0x18) = method;
    puVar2 = puVar2 + -0x18;
    method = (void *)((int)method + 0xc4);
    in_r3 = (undefined4 *)(iVar1 << 6);
    iVar1 = *(int *)(*(int *)(unaff_r6 + 0x1c) + 0x7c) << 6;
  } while( true );
}
