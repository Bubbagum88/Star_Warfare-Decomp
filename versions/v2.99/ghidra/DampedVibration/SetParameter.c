// DampedVibration - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DampedVibration__SetParameter (DampedVibration_o* __this, float A, float beta, float omega, float alpha, const MethodInfo* method);
// RVA 0x3538f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DampedVibration::SetParameter
               (DampedVibration *__this,float A,float beta,float omega,float alpha,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  __this->m_alpha = in_stack_00000000;
  __this->m_A = (float)method;
  __this->m_beta = in_r2;
  __this->m_omega = in_r3;
  return;
}
