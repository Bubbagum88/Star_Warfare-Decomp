// Tank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Tank__OnHitResponse (Tank_o* __this, const MethodInfo* method);
// RVA 0x181e98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnHitResponse(Tank *__this,void *method)

{
  int in_r2;
  
  *(char *)(in_r2 + (int)method) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
