// PathFinding - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PathFinding___ctor (PathFinding_o* __this, const MethodInfo* method);
// RVA 0x2f4118

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PathFinding::_ctor(PathFinding *__this,void *method)

{
  int unaff_r5;
  undefined2 unaff_r6;
  
  *(undefined2 *)(unaff_r5 + 0x1e) = unaff_r6;
  *(int *)((int)method * 0x80) = (int)method << 6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
