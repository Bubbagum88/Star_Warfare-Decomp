// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Bounds_o NGUIMath__CalculateRelativeInnerBounds (Il2CppObject* __this, UnityEngine_Transform_o* root, UISprite_o* sprite, const MethodInfo* method);
// RVA 0x2e4334

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
NGUIMath::CalculateRelativeInnerBounds
          (UnityEngine_Bounds *__return_storage_ptr__,void *__this,UnityEngine_Transform *root,
          UISprite *sprite,void *method)

{
  uint uVar1;
  int iVar2;
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr11;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr4);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  uVar1 = coprocessor_movefromRt(0xf,7,7,in_cr1,in_cr11);
  iVar2 = (unaff_r5 - (uint)*(ushort *)((unaff_r5 * 0x100000 + 7) * 2)) * 4;
  if (iVar2 == 0 || iVar2 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
