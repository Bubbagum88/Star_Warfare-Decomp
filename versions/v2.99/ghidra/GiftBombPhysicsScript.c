// GiftBombPhysicsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GiftBombPhysicsScript___ctor (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x166924

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombPhysicsScript::_ctor(GiftBombPhysicsScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool GiftBombPhysicsScript__get_IsOnGround (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x166990

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GiftBombPhysicsScript::get_IsOnGround(GiftBombPhysicsScript *__this,void *method)

{
  int in_r2;
  int unaff_r7;
  undefined4 in_cr0;
  
  *(GiftBombPhysicsScript **)(in_r2 + 8) = __this;
  coprocessor_storelong(0,in_cr0,(unaff_r7 >> 0xb) + 0x330);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GiftBombPhysicsScript__Start (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x166998

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombPhysicsScript::Start(GiftBombPhysicsScript *__this,void *method)

{
  undefined1 *puVar1;
  undefined4 *in_r3;
  int iVar2;
  
  puVar1 = (undefined1 *)*in_r3;
  iVar2 = in_r3[2];
  *(undefined4 *)(iVar2 + 0x35) = 0x35;
  *puVar1 = (char)iVar2;
  return;
}



// void GiftBombPhysicsScript__Update (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x166a2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombPhysicsScript::Update(GiftBombPhysicsScript *__this,void *method)

{
  int *piVar1;
  undefined1 *in_r2;
  undefined4 in_r3;
  int iVar2;
  undefined4 in_r12;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr15;
  
  uRamfffffffc = 0x176dce;
  uRamfffffff8 = 0;
  uRamfffffff4 = in_r12;
  uRamfffffff0 = in_r3;
  uRamffffffec = in_r3;
  piVar1 = (int *)((((int)method << 4) >> 1) + (int)method);
  if (method == (void *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = (int)method * 8;
  uRamffffffe8 = 0x177d76;
  uRamffffffe4 = 0xffffffec;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0xf,0xf,4,in_cr15,in_cr1,in_cr10);
  piRamffffffdc = piVar1;
  uRamffffffe0 = in_r12;
  *piVar1 = iVar2;
  *(uint *)(iVar2 + (uint)(uRame3a00011 >> 8)) = (uint)(uRame3a00011 >> 8);
  *in_r2 = (char)iVar2;
  return;
}



// bool GiftBombPhysicsScript__AnimationPlayed (GiftBombPhysicsScript_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x166dc8
// (no function at this address)

// void GiftBombPhysicsScript__PlayDust (GiftBombPhysicsScript_o* __this, const MethodInfo* method);
// RVA 0x166f0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombPhysicsScript::PlayDust(GiftBombPhysicsScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void GiftBombPhysicsScript__OnTriggerEnter (GiftBombPhysicsScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x1670e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombPhysicsScript::OnTriggerEnter
               (GiftBombPhysicsScript *__this,UnityEngine_Collider *other,void *method)

{
  int in_r3;
  undefined1 unaff_r6;
  
  *(undefined1 *)(in_r3 + 0x1b) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



