// Sprite2D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2D__set_MountRotation (Sprite2D_o* __this, bool value, const MethodInfo* method);
// RVA 0x10d5c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_MountRotation(Sprite2D *__this,bool value,void *method)

{
  __this->m_MountRotation = value;
                    /* WARNING: Could not recover jumptable at 0x0011d5dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xe4))(__this,0,*(undefined4 *)((int)__this->klass + 0xe8));
  return;
}
