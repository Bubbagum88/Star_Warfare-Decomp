// InvGameItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float InvGameItem__get_statMultiplier (InvGameItem_o* __this, const MethodInfo* method);
// RVA 0x1f81e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float InvGameItem::get_statMultiplier(InvGameItem *__this,void *method)

{
  undefined1 *puVar1;
  float in_s0;
  
  uRame594000c = 0xc;
  puVar1 = (undefined1 *)((int)&__this->klass + 1);
  if (!SBORROW4((int)puVar1,(int)puVar1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return in_s0;
}
