/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$StartCheckSplineElement
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__StartCheckSplineElement (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$StartCheckSplineElement
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__StartCheckSplineElement
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__StartCheckSplineElement_291c8f8
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06073438;
  if ((bRam000000000646d8ef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073438);
    bRam000000000646d8ef = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_70 = param_1;
  thunk_FUN_028d9024(&uStack_70,param_1);
                    /* try { // try from 02a1c978 to 02b1c98b has its CatchHandler @ 02a1d314 */
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_SplineElementsManager__StartCheckSplineElement_d__39__30e6cbc
            ((ulong)&uStack_80 | 8,&uStack_80,*(undefined8 *)puVar1);
                    /* try { // try from 02a1c994 to 02b1c99b has its CatchHandler @ 02a1d2dc */
  return 0;
}

