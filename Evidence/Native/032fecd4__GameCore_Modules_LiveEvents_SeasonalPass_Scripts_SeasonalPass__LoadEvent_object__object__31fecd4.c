/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$LoadEvent<object, object>
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LoadEvent_object__object_ (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, Il2CppObject* data, Il2CppObject* uiController, const MethodInfo_31FECD4* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$LoadEvent<object, object>
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LoadEvent_object__object_
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, Il2CppObject* data,
   Il2CppObject* uiController, const MethodInfo_31FECD4* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LoadEvent_object__object__31fecd4
               (long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uStack_38;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06074780);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 != (long *)0x0) {
    _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___LoadEvent_object__object__2f1f760
              (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
    uVar4 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if ((uVar4 & 0xfffffffe) != 2) {
      return;
    }
    lVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (param_1,*(undefined8 *)PTR_DAT_06074780);
    if (lVar6 != 0) {
      if ((bRam000000000646e6d8 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0607c818,0);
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
      if (*(long *)(lVar6 + 0x60) != 0) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_38,*(long *)(lVar6 + 0x60),*(undefined8 *)PTR_DAT_0607c830);
        while( true ) {
          uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_38,*(undefined8 *)puVar3);
          if ((uVar5 & 1) == 0) {
            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                      (&uStack_38,*(undefined8 *)puVar2);
            return;
          }
          if (**(long **)(*(long *)puVar1 + 0xb8) == 0) break;
          _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__RegisterExternalProduct_29c58c4
                    (**(long **)(*(long *)puVar1 + 0xb8),0,0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

