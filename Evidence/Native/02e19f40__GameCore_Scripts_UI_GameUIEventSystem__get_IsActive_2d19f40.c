/* IL2CPP: _GameCore.Scripts.UI.GameUIEventSystem$$get_IsActive
bool _GameCore_Scripts_UI_GameUIEventSystem__get_IsActive (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.GameUIEventSystem$$get_IsActive
   bool _GameCore_Scripts_UI_GameUIEventSystem__get_IsActive (const MethodInfo* method); */

undefined1 _GameCore_Scripts_UI_GameUIEventSystem__get_IsActive_2d19f40(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_060725e8;
  if ((bRam000000000646fb9d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060725e8);
    bRam000000000646fb9d = 1;
  }
  return *(undefined1 *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
}

