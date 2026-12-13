// GiftBombPhysicsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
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
