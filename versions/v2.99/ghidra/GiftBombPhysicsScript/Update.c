// GiftBombPhysicsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
