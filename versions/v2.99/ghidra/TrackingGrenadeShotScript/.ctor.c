// TrackingGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingGrenadeShotScript___ctor (TrackingGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x19149c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeShotScript::_ctor(TrackingGrenadeShotScript *__this,void *method)

{
  uint in_r2;
  undefined4 in_r12;
  
  *(char *)((in_r2 & 0xcd0e3e) * 2) = (char)(in_r2 & 0xcd0e3e);
                    /* WARNING: Read-only address (ram,0x00181072) is written */
                    /* WARNING: Read-only address (ram,0x00181076) is written */
                    /* WARNING: Read-only address (ram,0x0018107a) is written */
                    /* WARNING: Read-only address (ram,0x0018107e) is written */
  _UNK_0018107e = 0x1a165a;
  _UNK_0018107a = &UNK_00181082;
  uRam00181076 = in_r12;
  _UNK_00181072 = uRame3a01030;
                    /* WARNING: Read-only address (ram,0x0018105a) is written */
                    /* WARNING: Read-only address (ram,0x0018105e) is written */
                    /* WARNING: Read-only address (ram,0x00181062) is written */
                    /* WARNING: Read-only address (ram,0x00181066) is written */
                    /* WARNING: Read-only address (ram,0x0018106a) is written */
                    /* WARNING: Read-only address (ram,0x0018106e) is written */
  _UNK_0018106e = 0x1a0c92;
  _UNK_0018106a = &UNK_00181072;
  _UNK_00181066 = in_r12;
  _UNK_00181062 = (int)method << 0x1b;
  _UNK_0018105e = uRame3a01030;
  _UNK_0018105a = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
