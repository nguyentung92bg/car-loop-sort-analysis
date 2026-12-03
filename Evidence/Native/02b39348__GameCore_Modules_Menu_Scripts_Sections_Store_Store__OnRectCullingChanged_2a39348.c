/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Store.Store$$OnRectCullingChanged
void _GameCore_Modules_Menu_Scripts_Sections_Store_Store__OnRectCullingChanged (_GameCore_Modules_Menu_Scripts_Sections_Store_Store_o* __this, bool visible, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Store.Store$$OnRectCullingChanged
   void _GameCore_Modules_Menu_Scripts_Sections_Store_Store__OnRectCullingChanged
   (_GameCore_Modules_Menu_Scripts_Sections_Store_Store_o* __this, bool visible, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Store_Store__OnRectCullingChanged_2a39348
               (long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  
  if ((param_2 & 1) != 0) {
    uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Section__get_IgnoreRectCullingChecker_29db26c
                      (param_1,0);
    if ((uVar2 & 1) != 0) {
      return;
    }
    *(undefined1 *)((long)param_1 + 0x41) = 1;
                    /* WARNING: Could not recover jumptable at 0x02b39398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined8 *)(*param_1 + 0x1b0));
    return;
  }
  *(undefined2 *)((long)param_1 + 0x41) = 0;
  if ((param_1[0xe] != 0) &&
     (lVar1 = UnityEngine_Component__get_gameObject_58657f8(param_1[0xe],0), lVar1 != 0)) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar1,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

