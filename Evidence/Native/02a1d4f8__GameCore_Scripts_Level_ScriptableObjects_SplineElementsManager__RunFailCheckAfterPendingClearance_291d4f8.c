/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$RunFailCheckAfterPendingClearance
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RunFailCheckAfterPendingClearance (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* gameUnit, _Project_Scripts_Gameplay_Items_Holder_Holder_o* originHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$RunFailCheckAfterPendingClearance
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RunFailCheckAfterPendingClearance
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* gameUnit,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* originHolder, const MethodInfo* method); */

undefined8
_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RunFailCheckAfterPendingClearance_291d4f8
          (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_06073478;
  if ((bRam000000000646d8f4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073478);
    bRam000000000646d8f4 = 1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
                    /* try { // try from 02a1d564 to 02b1d567 has its CatchHandler @ 02a1d698 */
                    /* try { // try from 02a1d568 to 02b1d69b has its CatchHandler @ 02a1d348 */
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_80 = param_1;
  thunk_FUN_028d9024(&uStack_80,param_1);
  uStack_78 = param_2;
  thunk_FUN_028d9024(&uStack_78,param_2);
  uStack_70 = param_3;
  thunk_FUN_028d9024(&uStack_70,param_3);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_SplineElementsManager__RunFailCheckAfterPendingClearance_d__44__30e6c84
            ((ulong)&uStack_90 | 8,&uStack_90,*(undefined8 *)puVar1);
  return 0;
}

