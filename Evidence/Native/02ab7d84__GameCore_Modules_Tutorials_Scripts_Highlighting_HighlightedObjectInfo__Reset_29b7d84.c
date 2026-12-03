/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Highlighting.HighlightedObjectInfo$$Reset
void _GameCore_Modules_Tutorials_Scripts_Highlighting_HighlightedObjectInfo__Reset (_GameCore_Modules_Tutorials_Scripts_Highlighting_HighlightedObjectInfo_o __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Highlighting.HighlightedObjectInfo$$Reset
   void _GameCore_Modules_Tutorials_Scripts_Highlighting_HighlightedObjectInfo__Reset
   (_GameCore_Modules_Tutorials_Scripts_Highlighting_HighlightedObjectInfo_o __this, const
   MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_Highlighting_HighlightedObjectInfo__Reset_29b7d84
               (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((bRam000000000646de8c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646de8c = 1;
  }
  if (*(char *)(param_1 + 0x18) != '\0') {
    uVar4 = *(undefined8 *)(param_1 + 8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar2 = PTR_DAT_0606d8f8;
    if ((bRam0000000006480848 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,0);
      bRam0000000006480848 = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (pcRam0000000006480840 == (code *)0x0) {
      pcRam0000000006480840 = (code *)FUN_028c257c(&UNK_0127f887);
    }
                    /* WARNING: Could not recover jumptable at 0x0596d110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0000000006480840)(uVar4,0);
    return;
  }
  if (*(long *)(param_1 + 8) != 0) {
    UnityEngine_Rendering_SortingGroup__set_sortingLayerID_58944fc
              (*(long *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10),0);
    lVar3 = *(long *)(param_1 + 8);
    if (lVar3 != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x14);
      if (pcRam00000000064817f0 == (code *)0x0) {
        pcRam00000000064817f0 = (code *)FUN_028c257c(&UNK_0128a281);
      }
                    /* WARNING: Could not recover jumptable at 0x059945bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064817f0)(lVar3,uVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

