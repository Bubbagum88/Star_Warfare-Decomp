// ArmorVerify - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ArmorVerify__AddSkill (ArmorVerify_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0x3eee94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003fee5e) */
/* WARNING: Removing unreachable block (ram,0x003ffd04) */
/* WARNING: Removing unreachable block (ram,0x003ffd08) */
/* WARNING: Removing unreachable block (ram,0x003ffd24) */
/* WARNING: Removing unreachable block (ram,0x003ffd28) */
/* WARNING: Removing unreachable block (ram,0x003ffd54) */
/* WARNING: Removing unreachable block (ram,0x003ffd60) */
/* WARNING: Removing unreachable block (ram,0x003ffd64) */
/* WARNING: Removing unreachable block (ram,0x003ffdc0) */
/* WARNING: Removing unreachable block (ram,0x003ffdc4) */
/* WARNING: Removing unreachable block (ram,0x003ffde0) */
/* WARNING: Removing unreachable block (ram,0x003ffde4) */
/* WARNING: Removing unreachable block (ram,0x003ffe04) */
/* WARNING: Removing unreachable block (ram,0x003ffe08) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorVerify::AddSkill(ArmorVerify *__this,int type,float val,void *method)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  int unaff_lr;
  
  __this[4].klass = __this;
  if ((uint)type >> 5 == 0 || SBORROW4(unaff_r7,0x24)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = ((uint)type >> 5) << 4;
  if (SBORROW4(unaff_r7,0x24)) {
    iVar1 = 0;
  }
  func_0x005347e8(val,0,unaff_lr + unaff_r5 >> 4,0x7126e7f8,iVar1 << 2,iVar1 << 2);
  func_0x0052a810(0,0x20);
  func_0x00016c5c(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
