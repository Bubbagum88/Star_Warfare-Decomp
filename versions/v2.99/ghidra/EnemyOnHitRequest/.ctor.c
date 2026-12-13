// EnemyOnHitRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
