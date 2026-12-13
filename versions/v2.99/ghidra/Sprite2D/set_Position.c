// Sprite2D - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2D__set_Position (Sprite2D_o* __this, UnityEngine_Vector2_o value, const MethodInfo* method);
// RVA 0x10d3f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2D::set_Position(Sprite2D *__this,UnityEngine_Vector2 value,void *method)

{
  float in_r2;
  
  (__this->m_LocalPosition).x = (float)method;
  (__this->m_LocalPosition).y = in_r2;
                    /* WARNING: Could not recover jumptable at 0x0011d410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xe4))
            (value.x,__this,0,*(undefined4 *)((int)__this->klass + 0xe8));
  return;
}
