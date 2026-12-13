// SpriteCamera - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SpriteCamera__SetDepth (SpriteCamera_o* __this, float depth, const MethodInfo* method);
// RVA 0xf4c64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteCamera::SetDepth(SpriteCamera *__this,float depth,void *method)

{
  UnityEngine_Camera *pUVar1;
  void *extraout_r1;
  float extraout_s0;
  
  pUVar1 = __this->m_Camera;
  if (pUVar1 == (UnityEngine_Camera *)0x0) {
    pUVar1 = (UnityEngine_Camera *)func_0x00e899f0();
    method = extraout_r1;
    depth = extraout_s0;
  }
  if (pcRam01424968 == (code *)0x0) {
    pcRam01424968 = (code *)func_0x00e8c184(depth,"UnityEngine.Camera::set_depth(System.Single)");
  }
                    /* WARNING: Could not recover jumptable at 0x00519b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424968)(pUVar1,method);
  return;
}
