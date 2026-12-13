// MoveToScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MoveToScript___ctor (MoveToScript_o* __this, const MethodInfo* method);
// RVA 0x2a3558

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002b3b4a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MoveToScript::_ctor(MoveToScript *__this,void *method)

{
  int iVar1;
  
  iVar1 = (int)__this >> 0x20;
  if (iVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(iVar1 * 2) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
