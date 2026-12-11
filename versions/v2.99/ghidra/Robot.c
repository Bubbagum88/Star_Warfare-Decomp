// Robot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Robot___ctor (Robot_o* __this, const MethodInfo* method);
// RVA 0x39b92c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::_ctor(Robot *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Robot__SendInput (Robot_o* __this, const MethodInfo* method);
// RVA 0x39bc68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::SendInput(Robot *__this,void *method)

{
  undefined4 *in_r2;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  *in_r2 = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Robot__Move (Robot_o* __this, const MethodInfo* method);
// RVA 0x39bebc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::Move(Robot *__this,void *method)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)method = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Robot__SetState (Robot_o* __this, RobotState_o* state, const MethodInfo* method);
// RVA 0x39c0e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::SetState(Robot *__this,RobotState *state,void *method)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_lr;
  undefined4 in_cr14;
  undefined1 auStack_10 [8];
  
  if (((int)__this >> 0x1f & 1U) != 0) {
                    /* WARNING: Could not recover jumptable at 0x003ad8cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)auStack_10)(0);
    return;
  }
  iVar2 = unaff_r5 << 2;
  pvVar3 = (void *)(int)*(char *)(unaff_r5 * 4 + ((int)__this >> 0x20));
  if ((iVar2 < 0) &&
     (coprocessor_loadlong(0xb,in_cr14,unaff_lr + 0x80), pvVar3 = method, unaff_r5 = iVar2,
     method == (void *)0x0)) {
    uVar1 = 0;
  }
  else {
    if (pvVar3 == (void *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = (uint)*(ushort *)(unaff_r6 + 0x3e);
    iVar2 = unaff_r5;
  }
  *(int *)(uVar1 + 0x34) = iVar2 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Robot__UpdateEnemy (Robot_o* __this, const MethodInfo* method);
// RVA 0x39c124

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::UpdateEnemy(Robot *__this,void *method)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int unaff_r8;
  undefined1 auStack_18 [8];
  
  puVar2 = (undefined1 *)((int)__this >> 0x20);
  puVar1 = puVar2;
  while (puVar1 == (undefined1 *)0x0) {
    puVar1 = auStack_18 + (unaff_r8 >> 4);
  }
  *(undefined1 **)(puVar2 + 0x38) = puVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Robot__RemoveEnemy (Robot_o* __this, int16_t enemyID, const MethodInfo* method);
// RVA 0x39c7dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::RemoveEnemy(Robot *__this,short enemyID,void *method)

{
  undefined4 unaff_r4;
  
  *(undefined4 *)method = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Robot__ClearAllEnemies (Robot_o* __this, const MethodInfo* method);
// RVA 0x39c94c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::ClearAllEnemies(Robot *__this,void *method)

{
  undefined4 unaff_r4;
  NetworkManager *unaff_r5;
  int in_r12;
  int unaff_pc;
  
  *(undefined4 *)unaff_r4 = unaff_r4;
  __this->klass = (void *)(unaff_pc + (in_r12 >> 0x20));
  __this->monitor = (void *)((int)method << 2);
  __this->network = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Robot__SpawnEnemy (Robot_o* __this, const MethodInfo* method);
// RVA 0x39cbc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::SpawnEnemy(Robot *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



