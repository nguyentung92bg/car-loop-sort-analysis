/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$ClearPoolObjects
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__ClearPoolObjects (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$ClearPoolObjects
   void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__ClearPoolObjects
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__ClearPoolObjects_2999044(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646dd6d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076b40);
    FUN_028c25b8(PTR_DAT_06076b48);
    FUN_028c25b8(PTR_DAT_06076b50);
    FUN_028c25b8(PTR_DAT_06076b58);
    FUN_028c25b8(PTR_DAT_06076b60);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646dd6d = 1;
  }
  puVar4 = PTR_DAT_06076b48;
  puVar3 = PTR_DAT_06076b40;
  puVar2 = PTR_DAT_06071438;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  if (*(long *)(param_1 + 0x150) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_1 + 0x150),*(undefined8 *)PTR_DAT_06076b60);
    while (uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_48,*(undefined8 *)puVar4), (uVar5 & 1) != 0) {
      if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Scripts_Pooling_PoolFactory__ResetObject_290c46c
                (**(long **)(*(long *)puVar2 + 0xb8),uStack_38,1,0);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_48,*(undefined8 *)puVar3);
    lVar6 = *(long *)(param_1 + 0x150);
    if (lVar6 != 0) {
      iVar1 = *(int *)(lVar6 + 0x18);
      *(undefined4 *)(lVar6 + 0x18) = 0;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

