// Tank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Tank__Init (Tank_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x1816f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::Init(Tank *__this,UnityEngine_GameObject *gObject,void *method)

{
  uint uVar1;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr10);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *(undefined4 *)((int)method + ((uint)__this >> 0xb)) = unaff_r4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
