// UIDragList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragList__AddPlugin (UIDragList_o* __this, IUIDragListPlugin_o* plugin, const MethodInfo* method);
// RVA 0x4b3b68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragList::AddPlugin(UIDragList *__this,void *plugin,void *method)

{
  void *unaff_r4;
  void *unaff_r5;
  int unaff_r6;
  undefined4 in_r12;
  undefined4 unaff_lr;
  
  __this->klass = method;
  __this->monitor = unaff_r4;
  __this->m_CachedPtr = unaff_r5;
  __this->dir = unaff_r6;
  uRame3a01001 = *(undefined4 *)((int)method + 0xc);
  uRame3a01005 = in_r12;
  uRame3a01009 = unaff_lr;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
