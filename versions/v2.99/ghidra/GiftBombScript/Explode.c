// GiftBombScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GiftBombScript__Explode (GiftBombScript_o* __this, const MethodInfo* method);
// RVA 0x167408

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GiftBombScript::Explode(GiftBombScript *__this,void *method)

{
  int unaff_r8;
  
  *(undefined2 *)((int)method * 8) = (short)(undefined2 *)((int)method * 8);
  *(int *)(*(int *)(unaff_r8 + 4) + 4) = *(int *)(unaff_r8 + 4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
