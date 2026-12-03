/* IL2CPP: _GameCore.Scripts.UI.Panel.Panel$$get_IsActiveInHierarchy
bool _GameCore_Scripts_UI_Panel_Panel__get_IsActiveInHierarchy (_GameCore_Scripts_UI_Panel_Panel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panel$$get_IsActiveInHierarchy
   bool _GameCore_Scripts_UI_Panel_Panel__get_IsActiveInHierarchy
   (_GameCore_Scripts_UI_Panel_Panel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panel__get_IsActiveInHierarchy_2d23a74(long param_1)

{
  long lVar1;
  
  if ((*(long *)(param_1 + 0x28) != 0) &&
     (lVar1 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x28),0), lVar1 != 0
     )) {
    if (pcRam00000000064806c0 == (code *)0x0) {
      pcRam00000000064806c0 = (code *)FUN_028c257c(&UNK_012ab475);
    }
                    /* WARNING: Could not recover jumptable at 0x05968c30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806c0)(lVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

