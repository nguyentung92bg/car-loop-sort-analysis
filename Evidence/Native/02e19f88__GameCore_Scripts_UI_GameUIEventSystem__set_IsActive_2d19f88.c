/* IL2CPP: _GameCore.Scripts.UI.GameUIEventSystem$$set_IsActive
void _GameCore_Scripts_UI_GameUIEventSystem__set_IsActive (bool value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.GameUIEventSystem$$set_IsActive
   void _GameCore_Scripts_UI_GameUIEventSystem__set_IsActive (bool value, const MethodInfo* method);
    */

void _GameCore_Scripts_UI_GameUIEventSystem__set_IsActive_2d19f88(byte param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_060725e8;
  if ((bRam000000000646fb9e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060725e8);
    bRam000000000646fb9e = 1;
  }
  *(byte *)(*(long *)(*(long *)puVar1 + 0xb8) + 8) = param_1 & 1;
  return;
}

