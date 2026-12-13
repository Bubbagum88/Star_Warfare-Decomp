// Reaver - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Reaver__Init (Reaver_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x32c104

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Reaver::Init(Reaver *__this,UnityEngine_GameObject *gObject,void *method)

{
  int *unaff_r6;
  
  *(UnityEngine_GameObject **)((int)method + 0x74) = gObject;
  *unaff_r6 = (int)unaff_r6 << 2;
  *(undefined4 *)((int)method + 0x40) = *(undefined4 *)((int)unaff_r6 * 4 + 0x15c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
