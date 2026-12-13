// Robot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Robot__UpdateEnemy (Robot_o* __this, const MethodInfo* method);
// RVA 0x39c124

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::UpdateEnemy(Robot *__this,void *method)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int unaff_r8;
  undefined1 auStack_18 [8];
  
  puVar2 = (undefined1 *)((int)__this >> 0x20);
  puVar1 = puVar2;
  while (puVar1 == (undefined1 *)0x0) {
    puVar1 = auStack_18 + (unaff_r8 >> 4);
  }
  *(undefined1 **)(puVar2 + 0x38) = puVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
