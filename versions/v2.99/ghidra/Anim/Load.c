// Anim - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Anim__Load (Anim_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x3e6874

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Anim::Load(Anim *__this,System_IO_BinaryReader *br,void *method)

{
  ushort uVar1;
  int iVar2;
  int unaff_r4;
  ushort *unaff_r6;
  int in_r12;
  undefined4 in_cr4;
  
  uVar1 = *(ushort *)(*unaff_r6 + 0x10);
  coprocessor_load(0,in_cr4,unaff_r4 + 0x50);
  *(undefined4 *)(uVar1 + 0x74) = 6;
  *(undefined4 *)(uVar1 + 0x74) = 0x1a00001a;
  iVar2 = in_r12 + 0x600000 >> 0x20;
  *(int *)iVar2 = iVar2;
  uRame59f7524 = 0xe59f7524;
  return;
}
