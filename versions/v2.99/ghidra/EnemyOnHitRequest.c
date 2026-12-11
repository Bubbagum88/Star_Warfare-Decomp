// EnemyOnHitRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyOnHitRequest___ctor (EnemyOnHitRequest_o* __this, int16_t enemyID, int16_t damage, uint8_t weaponType, bool criticalAttack, int32_t weaponid, const MethodInfo* method);
// RVA 0x224a04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyOnHitRequest::_ctor
               (EnemyOnHitRequest *__this,short enemyID,short damage,byte weaponType,
               bool criticalAttack,int weaponid,void *method)

{
  int unaff_r4;
  undefined4 in_r12;
  undefined4 in_cr1;
  undefined4 in_cr8;
  undefined4 in_cr15;
  int aiStack_18 [6];
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x234a0a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(uint *)((int)register0x00000054 + -0x14) = (uint)weaponType;
    *(int *)((int)register0x00000054 + -0x18) = (int)damage;
    coprocessor_moveto(10,1,0,unaff_r4 >> 1,in_cr1,in_cr15);
    coprocessor_store(8,in_cr8,unaff_r4 + 0xc0);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x10);
    in_r12 = *(undefined4 *)register0x00000054;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 8);
  } while( true );
}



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



