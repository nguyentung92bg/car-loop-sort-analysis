/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.QuitPanel$$ResetCustomContents
void _GameCore_Scripts_UI_Panel_Panels_QuitPanel__ResetCustomContents (_GameCore_Scripts_UI_Panel_Panels_QuitPanel_o* __this, bool sceneTransition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.QuitPanel$$ResetCustomContents
   void _GameCore_Scripts_UI_Panel_Panels_QuitPanel__ResetCustomContents
   (_GameCore_Scripts_UI_Panel_Panels_QuitPanel_o* __this, bool sceneTransition, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Panels_QuitPanel__ResetCustomContents_2d28ffc
               (long param_1,ulong param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646fc36 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060809b0);
    FUN_028c25b8(PTR_DAT_060809b8);
    FUN_028c25b8(PTR_DAT_060809c0);
    FUN_028c25b8(PTR_DAT_060809c8);
    FUN_028c25b8(PTR_DAT_060809d0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fc36 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  if ((param_2 & 1) == 0) {
    if (*(long *)(param_1 + 0x50) == 0) goto LAB_02e29148;
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_1 + 0x50),*(undefined8 *)PTR_DAT_060809d0);
    puVar3 = PTR_DAT_060809b8;
    puVar2 = PTR_DAT_0606d8f8;
    while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_48,*(undefined8 *)puVar3), uVar4 = uStack_38, (uVar5 & 1) != 0
          ) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
      if ((uVar5 & 1) != 0) {
        _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uVar4,1,0);
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_48,*(undefined8 *)PTR_DAT_060809b0);
  }
  lVar6 = *(long *)(param_1 + 0x50);
  if (lVar6 != 0) {
    iVar1 = *(int *)(lVar6 + 0x18);
    *(undefined4 *)(lVar6 + 0x18) = 0;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
    }
    return;
  }
LAB_02e29148:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

