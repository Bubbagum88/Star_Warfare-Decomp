// UIMarquee.UINumIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UIMarquee_UINumIcon__get_Rect (UIMarquee_UINumIcon_o* __this, const MethodInfo* method);
// RVA 0x414d24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UIMarquee.UINumIcon::get_Rect(UIMarquee_UINumIcon *__this,void *method)

{
  undefined1 *puVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r6;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined1 auStack_a8 [128];
  
  coprocessor_function(0,0,0,in_cr5,in_cr1,in_cr12);
  puVar1 = (undefined1 *)(unaff_r4 >> 1);
  do {
    uVar2 = (uint)puVar1 & unaff_r6 << 6;
    *puVar1 = (char)puVar1;
    *(undefined1 **)(puVar1 + uVar2) = puVar1;
    puVar1 = auStack_a8 + uVar2 * 4 + 0x80;
  } while( true );
}
