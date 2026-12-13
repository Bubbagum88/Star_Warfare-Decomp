// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite__set_FlipX (Sprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x10c330

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_FlipX(Sprite *__this,bool value,void *method)

{
  int unaff_r6;
  undefined4 unaff_r11;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_r11);
  *(int *)((int)&__this->klass + (uint)(ushort)__this->m_moduleIdx) = *(int *)(unaff_r6 + 0x24) << 3
  ;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
