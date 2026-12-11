// DragonInitState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DragonInitState___ctor (DragonInitState_o* __this, const MethodInfo* method);
// RVA 0x359d4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonInitState::_ctor(DragonInitState *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DragonInitState__NextState (DragonInitState_o* __this, Enemy_o* enemy, float deltaTime, Player_o* player, const MethodInfo* method);
// RVA 0x362440

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0036ff4a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonInitState::NextState
               (DragonInitState *__this,Enemy *enemy,float deltaTime,Player *player,void *method)

{
  int unaff_r5;
  undefined4 in_r12;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x372446;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(void **)((int)register0x00000054 + -0x10) = method;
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
    __this = (DragonInitState *)((unaff_r5 << 2) >> 1);
    in_NG = unaff_r5 << 2 < 0;
    in_ZR = unaff_r5 << 2 == 0;
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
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
  *(void **)((int)register0x00000054 + -0x20) = method;
                    /* WARNING: Could not recover jumptable at 0x00372fe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)method)(__this,&enemy[-1].ray.m_Direction.y);
  return;
}



// void DragonInitState__OnHit (DragonInitState_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x362738

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragonInitState::OnHit(DragonInitState *__this,Enemy *enemy,void *method)

{
  undefined4 *in_r3;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uRam00000030 = 0x18;
  *in_r3 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



