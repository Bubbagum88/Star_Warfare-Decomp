// UIInputSaved - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInputSaved__OnApplicationQuit (UIInputSaved_o* __this, const MethodInfo* method);
// RVA 0x4044f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInputSaved::OnApplicationQuit(UIInputSaved *__this,void *method)

{
  code *pcVar1;
  undefined8 in_d16;
  undefined8 in_d18;
  
  VectorHalvingAdd(in_d16,in_d18,2,0);
  software_interrupt(0x8c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe8,0x416850);
  (*pcVar1)();
}
