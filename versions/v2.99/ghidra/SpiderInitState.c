// SpiderInitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpiderInitState___ctor (SpiderInitState_o* __this, const MethodInfo* method);
// RVA 0x104d44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderInitState::_ctor(SpiderInitState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SpiderInitState__NextState (SpiderInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x104d4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderInitState::NextState
               (SpiderInitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x7c,0x115270);
  (*pcVar1)();
}



// void SpiderInitState__OnHit (SpiderInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x105060

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpiderInitState::OnHit(SpiderInitState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



