// MantisGotHitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisGotHitState___ctor (MantisGotHitState_o* __this, const MethodInfo* method);
// RVA 0x29277c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisGotHitState::_ctor(MantisGotHitState *__this,void *method)

{
  uRam00000000 = 0;
  return;
}



// void MantisGotHitState__NextState (MantisGotHitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x295748

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisGotHitState::NextState
               (MantisGotHitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  puRam0173b918 = &UNK_00b9dc8c;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MantisGotHitState__OnHit (MantisGotHitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x295b44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisGotHitState::OnHit(MantisGotHitState *__this,Enemy *enemy,void *method)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 *puVar6;
  int unaff_r4;
  int unaff_r7;
  longlong lVar7;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  bVar5 = *(byte *)(unaff_r4 + 0xf);
  puVar6 = (undefined4 *)(unaff_r7 << 2);
  enemy->klass = puVar6;
  enemy->monitor = enemy;
  enemy->enemyObject = method;
  enemy->enemyTransform = (UnityEngine_Transform *)(uint)bVar5;
  puVar1 = (undefined4 *)0x378;
  puVar2 = (undefined4 *)0x380;
  puVar3 = (undefined4 *)0x388;
  puVar4 = (undefined4 *)0x390;
  lVar7 = 2;
  while( true ) {
    *puVar6 = *puVar1;
    puVar6[1] = *puVar2;
    puVar6[2] = *puVar3;
    puVar6[3] = *puVar4;
    puVar6 = puVar6 + 4;
    lVar7 = lVar7 + -1;
    if (lVar7 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



