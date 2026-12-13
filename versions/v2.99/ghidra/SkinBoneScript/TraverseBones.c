// SkinBoneScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SkinBoneScript__TraverseBones (SkinBoneScript_o* __this, UnityEngine_Transform_o* t, System_Collections_Generic_List_Transform__o* bones, const MethodInfo* method);
// RVA 0x1d69e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkinBoneScript::TraverseBones
               (SkinBoneScript *__this,UnityEngine_Transform *t,void *bones,void *method)

{
  int iVar1;
  UnityEngine_Transform *t_00;
  void *method_00;
  int index;
  
  if (cRam00e7249d == '\0') {
    func_0x00b9583c(0x2551);
    cRam00e7249d = '\x01';
  }
  if (bones == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(bones,(UnityEngine_Renderer *)t,_DAT_00e6899c);
  if (t == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  index = 0;
  iVar1 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
  if (iVar1 < 1) {
    return;
  }
  while( true ) {
    if (t == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
    if (iVar1 <= index) break;
    if (t == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    t_00 = UnityEngine.Transform::GetChild(t,index,(void *)0x0);
    TraverseBones(__this,t_00,bones,method_00);
    index = index + 1;
  }
  return;
}
