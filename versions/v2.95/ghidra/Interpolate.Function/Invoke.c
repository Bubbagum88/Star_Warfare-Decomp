// Interpolate.Function - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Interpolate_Function__Invoke (Interpolate_Function_o* __this, float a, float b, float c, float d, const MethodInfo* method);
// RVA 0x18d770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Interpolate.Function::Invoke
                (Interpolate_Function *__this,float a,float b,float c,float d,void *method)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 extraout_s0;
  float fVar4;
  
  if ((Interpolate_Function *)__this->prev != (Interpolate_Function *)0x0) {
    Invoke((Interpolate_Function *)__this->prev,a,b,c,d,method);
  }
  func_0x00e972ec(__this->method);
  iVar1 = func_0x00e90ab4(__this->method);
  pvVar3 = __this->m_target;
  if ((pvVar3 == (void *)0x0) || (iVar1 != 0)) {
    pvVar2 = pvVar3;
  }
  else {
    pvVar2 = (void *)0x0;
    method = pvVar3;
  }
  fVar4 = (float)(*__this->method_ptr)(extraout_s0,pvVar2,method);
  return fVar4;
}
