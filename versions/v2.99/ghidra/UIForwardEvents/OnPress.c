// UIForwardEvents - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIForwardEvents__OnPress (UIForwardEvents_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x4c0f4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIForwardEvents::OnPress(UIForwardEvents *__this,bool pressed,void *method)

{
  code *pcVar1;
  
  *(undefined4 *)(uint)pressed = 0xea114be3;
  *(undefined4 *)(uint)pressed = 0xea114be3;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(8,0x4d1048);
  (*pcVar1)();
}
