// DragonGotHitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DragonGotHitState___ctor (DragonGotHitState_o* __this, const MethodInfo* method);
// RVA 0x361ad8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonGotHitState::_ctor(DragonGotHitState *__this,void *method)

{
  int in_r2;
  
  *(int *)(in_r2 * 2) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DragonGotHitState__NextState (DragonGotHitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x362068

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonGotHitState::NextState
               (DragonGotHitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DragonGotHitState__OnHit (DragonGotHitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x36243c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0036ff4a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonGotHitState::OnHit(DragonGotHitState *__this,Enemy *enemy,void *method)

{
  undefined4 *in_r3;
  int unaff_r5;
  undefined4 in_r12;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  while( true ) {
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x372446;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 **)((int)register0x00000054 + -0x10) = in_r3;
    while( true ) {
      if ((bool)in_ZR || in_NG != in_OV) {
        if (SBORROW4((int)__this,(int)__this)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (unaff_r5 << 2 < 0 == (bool)in_OV) break;
      in_OV = SBORROW4((int)(__this + -0x1e),200);
      __this = __this + -0x37;
      in_NG = unaff_r5 << 2 < 0;
      in_ZR = unaff_r5 << 2 == 0;
    }
    if (unaff_r5 << 2 < 0 == (bool)in_OV) break;
    __this = (DragonGotHitState *)((unaff_r5 << 2) >> 1);
    in_NG = unaff_r5 << 2 < 0;
    in_ZR = unaff_r5 << 2 == 0;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  }
  if (unaff_r5 << 2 < 0 != (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined4 *)((int)register0x00000054 + -0x14) = 0x372982;
  *(undefined1 **)((int)register0x00000054 + -0x18) =
       (undefined1 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x1c) = in_r12;
  *(undefined4 **)((int)register0x00000054 + -0x20) = in_r3;
                    /* WARNING: Could not recover jumptable at 0x00372fe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*in_r3)(__this,&enemy[-1].ray.m_Direction.y);
  return;
}



