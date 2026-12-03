/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Highlighting.HighlightedUIObjectInfo$$Reset
void _GameCore_Modules_Tutorials_Scripts_Highlighting_HighlightedUIObjectInfo__Reset (_GameCore_Modules_Tutorials_Scripts_Highlighting_HighlightedUIObjectInfo_o __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Highlighting.HighlightedUIObjectInfo$$Reset
   void _GameCore_Modules_Tutorials_Scripts_Highlighting_HighlightedUIObjectInfo__Reset
   (_GameCore_Modules_Tutorials_Scripts_Highlighting_HighlightedUIObjectInfo_o __this, const
   MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_Highlighting_HighlightedUIObjectInfo__Reset_29b7e84
               (long *param_1)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  
  if ((bRam000000000646de8f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646de8f = 1;
  }
  puVar2 = PTR_DAT_0606d8f8;
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    lVar3 = param_1[1];
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    UnityEngine_Object__DestroyImmediate_586d09c(lVar3,0);
  }
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    lVar3 = *param_1;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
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
    (*pcRam0000000006480840)(lVar3,0);
    return;
  }
  if (*param_1 != 0) {
    UnityEngine_Canvas__set_sortingLayerID_5ab151c(*param_1,(int)param_1[2],0);
    if (*param_1 != 0) {
      UnityEngine_Canvas__set_sortingOrder_5ab1460(*param_1,*(undefined4 *)((long)param_1 + 0x14),0)
      ;
      lVar3 = *param_1;
      if (lVar3 != 0) {
        bVar1 = *(byte *)(param_1 + 3);
        if (pcRam0000000006484068 == (code *)0x0) {
          pcRam0000000006484068 = (code *)FUN_028c257c(&UNK_012a870e);
        }
                    /* WARNING: Could not recover jumptable at 0x05bb1420. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000006484068)(lVar3,bVar1 & 1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

