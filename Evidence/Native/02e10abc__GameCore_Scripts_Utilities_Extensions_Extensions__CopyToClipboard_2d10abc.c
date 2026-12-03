/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$CopyToClipboard
void _GameCore_Scripts_Utilities_Extensions_Extensions__CopyToClipboard (System_String_o* text, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$CopyToClipboard
   void _GameCore_Scripts_Utilities_Extensions_Extensions__CopyToClipboard (System_String_o* text,
   const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__CopyToClipboard_2d10abc(undefined8 param_1)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_06076c28;
  if ((bRam000000000646fb4b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076c28);
    bRam000000000646fb4b = 1;
  }
  plVar2 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar1);
  UnityEngine_TextEditor___ctor_58bba50(plVar2,0);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_TextEditor__set_text_58bb54c(plVar2,param_1,0);
  UnityEngine_TextEditor__SelectAll_58bbbb4(plVar2,0);
  if ((bRam0000000006482087 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076c18,0);
    bRam0000000006482087 = 1;
  }
  if ((*(int *)((long)plVar2 + 0x54) != (int)plVar2[10]) && (*(char *)((long)plVar2 + 0x2a) == '\0')
     ) {
    lVar4 = plVar2[4];
    (**(code **)(*plVar2 + 0x178))(plVar2,*(undefined8 *)(*plVar2 + 0x180));
    if (lVar4 != 0) {
      uVar3 = UnityEngine_GUIStyle__Internal_GetSelectedRenderedText_58b0ca4
                        (lVar4,plVar2[7],*(undefined4 *)((long)plVar2 + 0x54),(int)plVar2[10],0);
      if (*(int *)(*(long *)PTR_DAT_06076c18 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06076c18);
      }
      if (pcRam0000000006481f60 == (code *)0x0) {
        pcRam0000000006481f60 = (code *)FUN_028c257c(&UNK_012a1928);
      }
                    /* WARNING: Could not recover jumptable at 0x059b1ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000006481f60)(uVar3);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

