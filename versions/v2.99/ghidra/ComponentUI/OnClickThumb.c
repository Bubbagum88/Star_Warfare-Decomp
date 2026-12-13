// ComponentUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ComponentUI__OnClickThumb (ComponentUI_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x25324c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComponentUI::OnClickThumb(ComponentUI *__this,UnityEngine_GameObject *go,void *method)

{
  undefined4 in_cr0;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  coprocessor_loadlong(0,in_cr0,0);
  coprocessor_function(0,0xc,6,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
