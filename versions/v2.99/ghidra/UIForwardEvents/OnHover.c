// UIForwardEvents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIForwardEvents__OnHover (UIForwardEvents_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x4c0e44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004d10cc) */
/* WARNING: Removing unreachable block (ram,0x004d0e30) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnHover(UIForwardEvents *__this,bool isOver,void *method)

{
  int in_r3;
  void *unaff_r5;
  
  if (in_r3 << 2 != 0 && in_r3 << 2 < 0 == SBORROW4((int)__this,1)) {
    *(uint *)((uint)__this >> 8) = (uint)__this >> 8;
    software_interrupt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_r3 << 4 == 0 || in_r3 << 4 < 0 != SBORROW4((int)__this,1)) {
    *(short *)((int)__this * 2) = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  __this->klass = (void *)0x5;
  __this->monitor = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
