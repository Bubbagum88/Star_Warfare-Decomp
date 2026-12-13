// Task - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Task___ctor (Task_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x1836ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Task::_ctor(Task *__this,int id,void *method)

{
  int in_r3;
  
  *(undefined4 *)((id + 0x1c) * 0x10 + in_r3) = 0xe3510000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
