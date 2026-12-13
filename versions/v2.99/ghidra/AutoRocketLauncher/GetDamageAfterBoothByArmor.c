// AutoRocketLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float AutoRocketLauncher__GetDamageAfterBoothByArmor (AutoRocketLauncher_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0x3ffd1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AutoRocketLauncher::GetDamageAfterBoothByArmor
                (AutoRocketLauncher *__this,PlayerSkill *skill,void *method)

{
  UnityEngine_Rect UVar1;
  
  UVar1 = UIControlVisible::GetSpritesRect
                    ((UIControlVisible *)__this,(uint)__this & (int)__this << 2,(void *)0x0);
  return UVar1.m_XMin;
}
