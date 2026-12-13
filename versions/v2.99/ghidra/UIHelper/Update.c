// UIHelper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIHelper__Update (UIHelper_o* __this, const MethodInfo* method);
// RVA 0x4c8e34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004db0e2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHelper::Update(UIHelper *__this,void *method)

{
  int in_r2;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr11;
  undefined4 in_cr14;
  
  __this->klass = __this;
  *(short *)(in_r2 * 4 + 2) = (short)(in_r2 * 4);
  do {
    coprocessor_movefromRt(10,1,0,in_cr11,in_cr0);
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
    coprocessor_storelong(10,in_cr14,unaff_pc);
  } while( true );
}
