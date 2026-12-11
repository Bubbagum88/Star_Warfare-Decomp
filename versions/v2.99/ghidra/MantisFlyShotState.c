// MantisFlyShotState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MantisFlyShotState___ctor (MantisFlyShotState_o* __this, const MethodInfo* method);
// RVA 0x29275c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyShotState::_ctor(MantisFlyShotState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MantisFlyShotState__NextState (MantisFlyShotState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x294914

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyShotState::NextState
               (MantisFlyShotState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MantisFlyShotState__OnHit (MantisFlyShotState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x294fc0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MantisFlyShotState::OnHit(MantisFlyShotState *__this,Enemy *enemy,void *method)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_r7;
  undefined4 unaff_r11;
  char in_OV;
  longlong lVar7;
  undefined4 in_cr0;
  undefined8 unaff_d14;
  undefined8 uVar8;
  undefined8 in_d31;
  
  uVar8 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_load(0,in_cr0,unaff_r11);
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar6 = (undefined4 *)(unaff_r7 * 4);
  VectorRoundHalvingAdd(uVar8,in_d31,2,1);
  bVar4 = *(byte *)(*(ushort *)&enemy->animation + 0xf);
  puVar5 = (undefined4 *)(unaff_r7 << 2);
  *puVar6 = puVar5;
  puVar6[1] = puVar6;
  puVar6[2] = method;
  puVar6[3] = (uint)bVar4;
  puVar6 = (undefined4 *)0x378;
  puVar1 = (undefined4 *)0x380;
  puVar2 = (undefined4 *)0x388;
  puVar3 = (undefined4 *)0x390;
  lVar7 = 2;
  while( true ) {
    *puVar5 = *puVar6;
    puVar5[1] = *puVar1;
    puVar5[2] = *puVar2;
    puVar5[3] = *puVar3;
    puVar5 = puVar5 + 4;
    lVar7 = lVar7 + -1;
    if (lVar7 == 0) break;
    puVar6 = puVar6 + 1;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



