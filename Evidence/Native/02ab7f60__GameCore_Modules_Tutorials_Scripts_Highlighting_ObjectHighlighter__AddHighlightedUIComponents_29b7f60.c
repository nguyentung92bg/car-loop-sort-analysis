/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.Highlighting.ObjectHighlighter$$AddHighlightedUIComponents
void _GameCore_Modules_Tutorials_Scripts_Highlighting_ObjectHighlighter__AddHighlightedUIComponents (UnityEngine_GameObject_o* gameObject, _GameCore_Modules_Tutorials_Scripts_Highlighting_HighlightedUIObjectInfo_o info, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.Highlighting.ObjectHighlighter$$AddHighlightedUIComponents
   void 
   _GameCore_Modules_Tutorials_Scripts_Highlighting_ObjectHighlighter__AddHighlightedUIComponents
   (UnityEngine_GameObject_o* gameObject,
   _GameCore_Modules_Tutorials_Scripts_Highlighting_HighlightedUIObjectInfo_o info, const
   MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_Highlighting_ObjectHighlighter__AddHighlightedUIComponents_29b7f60
               (long param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06077608;
  if ((bRam000000000646de92 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077668);
    FUN_028c25b8(PTR_DAT_06077608);
    bRam000000000646de92 = 1;
  }
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  if (param_1 != 0) {
    lVar3 = **(long **)(lVar3 + 0xb8);
    uVar2 = UnityEngine_Object__GetInstanceID_586c12c(param_1,0);
    uStack_48 = param_2[1];
    uStack_50 = *param_2;
    uStack_38 = param_2[3];
    uStack_40 = param_2[2];
    if (lVar3 != 0) {
      System_Collections_Generic_Dictionary_int__HighlightedUIObjectInfo___TryAdd_46ba72c
                (lVar3,uVar2,&uStack_50,*(undefined8 *)PTR_DAT_06077668);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

