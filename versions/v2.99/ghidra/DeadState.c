// DeadState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DeadState___ctor (DeadState_o* __this, const MethodInfo* method);
// RVA 0x353b18

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeadState::_ctor(DeadState *__this,void *method)

{
  char unaff_r6;
  int unaff_r7;
  
  *(char *)(unaff_r7 + 2) = unaff_r6 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeadState__NextState (DeadState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x353b20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeadState::NextState
               (DeadState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  *(uint *)((int)&__this->klass + (int)method) = (uint)enemy & 0xe08f0000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DeadState__OnHit (DeadState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x353b50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeadState::OnHit(DeadState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



