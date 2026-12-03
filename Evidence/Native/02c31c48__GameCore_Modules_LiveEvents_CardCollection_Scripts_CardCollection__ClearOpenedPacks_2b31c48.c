/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$ClearOpenedPacks
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ClearOpenedPacks (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$ClearOpenedPacks
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ClearOpenedPacks
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ClearOpenedPacks_2b31c48
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  undefined8 uStack_30;
  
  if ((bRam000000000646eb12 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e8c8);
    FUN_028c25b8(PTR_DAT_0607e8d0);
    FUN_028c25b8(PTR_DAT_0607e8d8);
    FUN_028c25b8(PTR_DAT_0607e8e0);
    FUN_028c25b8(PTR_DAT_0607e8e8);
    FUN_028c25b8(PTR_DAT_0607e8f0);
    FUN_028c25b8(PTR_DAT_0607e8f8);
    bRam000000000646eb12 = 1;
  }
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  lStack_38 = 0;
  uStack_40 = 0;
  if ((*(long *)(param_1 + 0x80) != 0) &&
     (iVar3 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Count_46f76f4
                        (*(long *)(param_1 + 0x80),*(undefined8 *)PTR_DAT_0607e8d0), 0 < iVar3)) {
    if (*(long *)(param_1 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator_46f7e7c
              (&uStack_50,*(long *)(param_1 + 0x80),*(undefined8 *)PTR_DAT_0607e8c8);
    puVar2 = PTR_DAT_0607e8f8;
    puVar1 = PTR_DAT_0607e8e0;
    while (uVar4 = System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___MoveNext_48a6b88
                             (&uStack_50,*(undefined8 *)puVar1), (uVar4 & 1) != 0) {
      if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_Queue_object___Clear_388bf58(lStack_38,*(undefined8 *)puVar2);
    }
    System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose_48a6cac
              (&uStack_50,*(undefined8 *)PTR_DAT_0607e8d8);
  }
  return;
}

