// UIPushButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPushButton__Get (UIPushButton_o* __this, const MethodInfo* method);
// RVA 0x4221f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPushButton::Get(UIPushButton *__this,void *method)

{
  int unaff_r4;
  undefined1 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  *(undefined1 *)(unaff_r4 << 2) = (char)(undefined1 *)(unaff_r4 << 2);
  coprocessor_function(0,0,0,in_cr1,in_cr0,in_cr1);
  *(void **)(unaff_r4 * 8) = method;
  return (bool)unaff_lr;
}
