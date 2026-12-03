/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$InitializeProducts
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__InitializeProducts (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$InitializeProducts
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__InitializeProducts
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__InitializeProducts_2ab5944
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646e6d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c818);
    FUN_028c25b8(PTR_DAT_0607c820);
    FUN_028c25b8(PTR_DAT_0607c828);
    FUN_028c25b8(PTR_DAT_0607c830);
    FUN_028c25b8(PTR_DAT_060713f8);
    bRam000000000646e6d8 = 1;
  }
  puVar3 = PTR_DAT_0607c820;
  puVar2 = PTR_DAT_0607c818;
  puVar1 = PTR_DAT_060713f8;
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  if (*(long *)(param_1 + 0x60) != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_0607c830);
    while( true ) {
                    /* try { // try from 02bb59e0 to 02cb5a07 has its CatchHandler @ 02bb5ba8 */
      uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_38,*(undefined8 *)puVar3);
      if ((uVar4 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_38,*(undefined8 *)puVar2);
        return;
      }
      if (**(long **)(*(long *)puVar1 + 0xb8) == 0) break;
      _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__RegisterExternalProduct_29c58c4
                (**(long **)(*(long *)puVar1 + 0xb8),uStack_28,0);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

