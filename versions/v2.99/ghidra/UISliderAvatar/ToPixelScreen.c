// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UISliderAvatar__ToPixelScreen (UISliderAvatar_o* __this, UnityEngine_Vector2_o val, const MethodInfo* method);
// RVA 0x42bbb4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UISliderAvatar::ToPixelScreen(UISliderAvatar *__this,UnityEngine_Vector2 val,void *method)

{
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x43bbba;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined **)((int)register0x00000054 + -0x10) = &UNK_00a37167;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    software_bkpt(0x80);
  } while( true );
}
