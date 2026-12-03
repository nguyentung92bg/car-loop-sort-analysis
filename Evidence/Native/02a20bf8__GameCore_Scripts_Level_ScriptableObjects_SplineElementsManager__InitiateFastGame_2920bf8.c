/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$InitiateFastGame
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__InitiateFastGame (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$InitiateFastGame
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__InitiateFastGame
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__InitiateFastGame_2920bf8(void)

{
  undefined *puVar1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06073618;
  if ((bRam000000000646d900 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073618);
                    /* try { // try from 02a20c24 to 02b20c47 has its CatchHandler @ 02a2116c */
    bRam000000000646d900 = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  thunk_FUN_028d9024(&uStack_30,0);
                    /* try { // try from 02a20c4c to 02b20c5f has its CatchHandler @ 02a210ac */
  uStack_38 = CONCAT44(uStack_38._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_SplineElementsManager__InitiateFastGame_d__62__30e6c4c
            (&uStack_30,&uStack_38,*(undefined8 *)puVar1);
                    /* try { // try from 02a20c68 to 02b20c6f has its CatchHandler @ 02a2109c */
  return 0;
}

