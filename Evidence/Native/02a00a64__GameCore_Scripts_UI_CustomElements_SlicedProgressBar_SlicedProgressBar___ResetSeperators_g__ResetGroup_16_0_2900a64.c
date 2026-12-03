/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedProgressBar$$<ResetSeperators>g__ResetGroup|16_0
void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar___ResetSeperators_g__ResetGroup_16_0 (System_Collections_Generic_List_SlicedProgressBarSeperator__o* group, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedProgressBar$$<ResetSeperators>g__ResetGroup|16_0
   void 
   _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar___ResetSeperators_g__ResetGroup_16_0
   (System_Collections_Generic_List_SlicedProgressBarSeperator__o* group, const MethodInfo* method);
    */

void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar___ResetSeperators_g__ResetGroup_16_0_2900a64
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646d7c9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060726c8);
    FUN_028c25b8(PTR_DAT_060726d0);
    FUN_028c25b8(PTR_DAT_060726d8);
    FUN_028c25b8(PTR_DAT_060726b0);
    FUN_028c25b8(PTR_DAT_060726e0);
    bRam000000000646d7c9 = 1;
  }
  puVar3 = PTR_DAT_060726d0;
  puVar2 = PTR_DAT_060726c8;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  if (param_1 != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,param_1,*(undefined8 *)PTR_DAT_060726e0);
    while (uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_38,*(undefined8 *)puVar3), (uVar4 & 1) != 0) {
      _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uStack_28,1);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)puVar2);
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(param_1 + 0x10),0,iVar1,0);
    }
  }
  return;
}

