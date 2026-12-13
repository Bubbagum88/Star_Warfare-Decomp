// AvatarBuilder - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* AvatarBuilder__CreateUIAvatar (AvatarBuilder_o* __this, System_Int32_array* avatar, const MethodInfo* method);
// RVA 0x249130

/* WARNING: Removing unreachable block (ram,0x0025a6f4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
AvatarBuilder::CreateUIAvatar(AvatarBuilder *__this,void *avatar,void *method)

{
  ushort uVar1;
  int unaff_r4;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr13;
  
  uVar2 = 0;
  if (unaff_r4 != 0) {
    coprocessor_moveto2(0,0xb,(uint)method >> 6,(uint)method >> 6,in_cr13);
    uVar2 = (uint)method >> 2;
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,4,in_cr0,in_cr1,in_cr6);
  uVar1 = *(ushort *)(((int)method + uVar2) * 2);
  UnityEngine.Transform::set_parent
            ((UnityEngine_Transform *)0x8e808000,(UnityEngine_Transform *)0x8e808000,(void *)0x0);
  return (UnityEngine_GameObject *)(uint)uVar1;
}
