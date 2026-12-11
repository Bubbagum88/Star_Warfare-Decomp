// UITiledSprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UITiledSprite___ctor (UITiledSprite_o* __this, const MethodInfo* method);
// RVA 0x5254b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITiledSprite::_ctor(UITiledSprite *__this,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined1 uStack00000000;
  
  coprocessor_load(0,in_cr0,unaff_pc);
  coprocessor_load(0xc,in_cr4,&uStack00000000);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  return;
}



// int32_t UITiledSprite__get_type (UITiledSprite_o* __this, const MethodInfo* method);
// RVA 0x5254bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UITiledSprite::get_type(UITiledSprite *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr11;
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr4);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_movefromRt(10,5,1,in_cr7,in_cr11);
  coprocessor_function(0,3,5,in_cr7,in_cr9,in_cr9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



