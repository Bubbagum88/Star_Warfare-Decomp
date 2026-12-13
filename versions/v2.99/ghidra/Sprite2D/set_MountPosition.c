// Sprite2D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2D__set_MountPosition (Sprite2D_o* __this, bool value, const MethodInfo* method);
// RVA 0x10d5a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_MountPosition(Sprite2D *__this,bool value,void *method)

{
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,0);
  *(ushort *)&__this->m_Layer = (ushort)value;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
