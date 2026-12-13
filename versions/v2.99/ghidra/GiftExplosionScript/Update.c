// GiftExplosionScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GiftExplosionScript__Update (GiftExplosionScript_o* __this, const MethodInfo* method);
// RVA 0x167d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftExplosionScript::Update(GiftExplosionScript *__this,void *method)

{
  undefined1 *in_r2;
  int *in_r3;
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr15;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0xf,0xf,4,in_cr15,in_cr1,in_cr10);
  *in_r3 = unaff_r4;
  *(uint *)(unaff_r4 + (uint)(uRame3a00011 >> 8)) = (uint)(uRame3a00011 >> 8);
  *in_r2 = (char)unaff_r4;
  return;
}
