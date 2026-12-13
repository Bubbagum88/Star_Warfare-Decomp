// UIInput.OnSubmit - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIInput_OnSubmit__EndInvoke (UIInput_OnSubmit_o* __this, System_IAsyncResult_o* result, const MethodInfo* method);
// RVA 0x4041b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIInput.OnSubmit::EndInvoke(UIInput_OnSubmit *__this,void *result,void *method)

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
