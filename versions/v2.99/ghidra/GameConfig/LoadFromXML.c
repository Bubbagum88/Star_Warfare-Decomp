// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameConfig__LoadFromXML (GameConfig_o* __this, System_String_o* path, const MethodInfo* method);
// RVA 0x15027c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameConfig::LoadFromXML(GameConfig *__this,System_String *path,void *method)

{
  uint uVar1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  uVar2 = (uint)__this >> 9;
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr7);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(uint *)((int)&path->klass + uVar2) = uVar2;
  }
  *(undefined4 *)((int)method + uVar2) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
