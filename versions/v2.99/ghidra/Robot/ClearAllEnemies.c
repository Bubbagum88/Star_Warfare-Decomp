// Robot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Robot__ClearAllEnemies (Robot_o* __this, const MethodInfo* method);
// RVA 0x39c94c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::ClearAllEnemies(Robot *__this,void *method)

{
  undefined4 unaff_r4;
  NetworkManager *unaff_r5;
  int in_r12;
  int unaff_pc;
  
  *(undefined4 *)unaff_r4 = unaff_r4;
  __this->klass = (void *)(unaff_pc + (in_r12 >> 0x20));
  __this->monitor = (void *)((int)method << 2);
  __this->network = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
