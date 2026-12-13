// RevivalItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RevivalItem___ctor (RevivalItem_o* __this, int32_t itemID, const MethodInfo* method);
// RVA 0x39b1fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RevivalItem::_ctor(RevivalItem *__this,int itemID,void *method)

{
  int extraout_r1;
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 in_r12;
  undefined4 extraout_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x3ab202;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    func_0x00634fcc(0,itemID);
    itemID = extraout_r1;
    in_r3 = extraout_r3;
    in_r12 = extraout_r12;
  } while( true );
}
