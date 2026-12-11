// DragonRageState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DragonRageState___ctor (DragonRageState_o* __this, const MethodInfo* method);
// RVA 0x361ad0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0036ff4a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonRageState::_ctor(DragonRageState *__this,void *method)

{
  int iVar1;
  undefined4 *in_r3;
  int unaff_r5;
  int unaff_r6;
  undefined4 in_r12;
  bool bVar2;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  iVar1 = unaff_r6 << 2;
  do {
    bVar2 = SBORROW4(iVar1 + -0xf0,200);
    iVar1 = iVar1 + -0x1b8;
    while( true ) {
      if (unaff_r5 << 2 == 0 || unaff_r5 << 2 < 0 != bVar2) {
        if (SBORROW4(iVar1,iVar1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (unaff_r5 << 2 < 0 != bVar2) break;
      if (unaff_r5 << 2 < 0 == bVar2) {
        if (unaff_r5 << 2 < 0 != bVar2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(undefined4 *)((int)register0x00000054 + -4) = 0x372982;
        *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
        *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
        *(undefined4 **)((int)register0x00000054 + -0x10) = in_r3;
                    /* WARNING: Could not recover jumptable at 0x00372fe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*in_r3)(iVar1,(int)method + -0xc0);
        return;
      }
      iVar1 = (unaff_r5 << 2) >> 1;
      unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
      *(undefined4 *)((int)register0x00000054 + -4) = 0x372446;
      *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
      *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
      *(undefined4 **)((int)register0x00000054 + -0x10) = in_r3;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    }
  } while( true );
}



// void DragonRageState__NextState (DragonRageState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x36297c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonRageState::NextState
               (DragonRageState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
                    /* WARNING: Could not recover jumptable at 0x00372fe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)method)(__this);
  return;
}



// void DragonRageState__OnHit (DragonRageState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x362bb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonRageState::OnHit(DragonRageState *__this,Enemy *enemy,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



