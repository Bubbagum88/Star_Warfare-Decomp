// UIManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIManager__DrawSprite (UIManager_o* __this, UISpriteX_o* sprite, const MethodInfo* method);
// RVA 0x413a6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIManager::DrawSprite(UIManager *__this,UISpriteX *sprite,void *method)

{
  int unaff_r4;
  int unaff_r6;
  undefined4 in_r12;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined8 in_d16;
  undefined8 in_d20;
  
  VectorAdd(in_d20,in_d16,4,0);
  if (unaff_lr + unaff_r6 == 0) {
    uRamfffffffc = 0x424386;
    uRamfffffff8 = 0;
    uRamffffffec = 0;
    iRamfffffff0 = unaff_r4 << 2;
    uRamfffffff4 = in_r12;
    *(undefined4 *)((unaff_lr + unaff_r4 * 0x10) * 2) = 0x84;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr6);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  software_bkpt(0xb0);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,4,in_cr0,in_cr1,in_cr5);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
