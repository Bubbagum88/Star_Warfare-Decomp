// Worm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Worm___ctor (Worm_o* __this, const MethodInfo* method);
// RVA 0xb30bac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::_ctor(Worm *__this,void *method)

{
  int unaff_pc;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_pc + 0x20);
  uRamcb3e00a0 = 0xe59f0050;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Worm__RandomRunAnimation (Worm_o* __this, const MethodInfo* method);
// RVA 0xb30ccc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::RandomRunAnimation(Worm *__this,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr14;
  
  coprocessor_store(0xb,in_cr14,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Worm__OnDead (Worm_o* __this, const MethodInfo* method);
// RVA 0xb30d60

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::OnDead(Worm *__this,void *method)

{
  *(Worm **)((int)__this * 2) = __this;
  func_0x00eadec4(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Worm__Init (Worm_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0xb30e14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::Init(Worm *__this,UnityEngine_GameObject *gObject,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Worm__CreateDefent (Worm_o* __this, const MethodInfo* method);
// RVA 0xb30fc4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::CreateDefent(Worm *__this,void *method)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr10;
  undefined4 in_cr15;
  
  do {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    iVar1 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr10);
    *(ushort *)(uint)*(ushort *)(iVar1 * 2) = *(ushort *)(iVar1 * 2);
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr15);
  } while( true );
}



// void Worm__CheckHit (Worm_o* __this, const MethodInfo* method);
// RVA 0xb31314

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::CheckHit(Worm *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Worm__DoLogic (Worm_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xb31598

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::DoLogic(Worm *__this,float deltaTime,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Worm__OnAttack (Worm_o* __this, const MethodInfo* method);
// RVA 0xb315a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::OnAttack(Worm *__this,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_r2;
  int extraout_r3;
  uint extraout_r12;
  uint extraout_r12_00;
  uint uVar4;
  char cVar5;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr15;
  
  coprocessor_function2(0,2,1,in_cr0,in_cr4,in_cr15);
  iVar1 = (int)method + ((uint)((in_r2 >> 7 & 1U) != 0) << 0x1f | (uint)(in_r2 >> 8) >> 1);
  cVar5 = SBORROW4(iVar1,iVar1);
  iVar1 = func_0x008c2670(0);
  iVar3 = iVar1 >> 0x20;
  iVar2 = extraout_r3 >> 0x20;
  uVar4 = extraout_r12;
  do {
    iVar3 = func_0x00808958(iVar2,iVar3 + (uVar4 >> 2 | uVar4 << 0x1e));
    uVar4 = extraout_r12_00;
    while (iVar1 < 0) {
      do {
      } while (cVar5 != '\0');
      cVar5 = SBORROW4(iVar3,iVar3 << 0x1a);
      coprocessor_loadlong(0,in_cr0,uVar4);
      uVar4 = uVar4 - 0xbc;
    }
    iVar2 = (iVar3 << 0x1a) >> 1;
  } while( true );
}



// void Worm__OnHit (Worm_o* __this, DamageProperty_o* dp, const MethodInfo* method);
// RVA 0xb3166c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::OnHit(Worm *__this,DamageProperty *dp,void *method)

{
  int unaff_r7;
  undefined4 in_cr7;
  
  func_0x009f8198(0);
  coprocessor_store(2,in_cr7,unaff_r7 + 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Worm__ShowDefent (Worm_o* __this, const MethodInfo* method);
// RVA 0xb317e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::ShowDefent(Worm *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Worm__OnHitResponse (Worm_o* __this, const MethodInfo* method);
// RVA 0xb31c3c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Worm::OnHitResponse(Worm *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool Worm__NeedShowDefent (Worm_o* __this, const MethodInfo* method);
// RVA 0xb31e1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Worm::NeedShowDefent(Worm *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



