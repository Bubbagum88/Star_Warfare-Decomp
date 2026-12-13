// PathFinding - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PathFinding__PopNode (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x2f4ddc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PathFinding::PopNode(PathFinding *__this,void *method)

{
  *(PathFinding **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
