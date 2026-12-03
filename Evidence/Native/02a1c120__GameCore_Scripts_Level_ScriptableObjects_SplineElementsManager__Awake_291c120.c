/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$Awake
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__Awake (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$Awake
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__Awake
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__Awake_291c120(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  
  puVar5 = PTR_DAT_06072998;
  if ((bRam000000000646d8e6 & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1bb34 with catch @ 02a1c148
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1bb18 with catch @ 02a1c14c
                        */
    FUN_028c25b8(PTR_DAT_06072a68);
                    /* try { // try from 02a1c154 to 02b1c15b has its CatchHandler @ 02a1c160 */
    FUN_028c25b8(PTR_DAT_06072998);
                    /* try { // try from 02a1c15c to 02b1c18f has its CatchHandler @ 02a1ba74 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1c154 with catch @ 02a1c160
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1bdb8 with catch @ 02a1c164
                        */
    FUN_028c25b8(PTR_DAT_06070fe0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1bf18 with catch @ 02a1c168
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1bbb0 with catch @ 02a1c16c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1bb8c with catch @ 02a1c170
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1bc00 with catch @ 02a1c170
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1be24 with catch @ 02a1c170
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1bf3c with catch @ 02a1c170
                        */
    FUN_028c25b8(PTR_DAT_060733d0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1bbe0 with catch @ 02a1c174
                        */
    bRam000000000646d8e6 = 1;
  }
  puVar4 = PTR_DAT_06070fe0;
  UnityEngine_Input__set_multiTouchEnabled_58c276c(0,0);
                    /* try { // try from 02a1c190 to 02b1c2af has its CatchHandler @ 02a1c190
                       catch() { ... } // from try @ 02a1c190 with catch @ 02a1c190
                       catch() { ... } // from try @ 02a1c338 with catch @ 02a1c190 */
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar6 = PTR_DAT_060733d0;
  puVar5 = PTR_DAT_06072a68;
  _GameCore_Scripts_Utilities_GameTimeScale__Set_2d00ed8(0x3f800000,0);
  uVar7 = Cysharp_Threading_Tasks_UniTaskCancellationExtensions__GetCancellationTokenOnDestroy_559773c
                    (param_1,0);
  *(undefined8 *)(param_1 + 0x28) = uVar7;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x28),0);
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar4;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x38);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_int__Int32Enum____ctor_37a1d44(uVar7,param_1,*(undefined8 *)puVar6,0);
  lVar8 = System_Delegate__Combine_4ef94a4(uVar10,uVar7,0);
  if (lVar8 == 0) {
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
    *plVar11 = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar8,uVar7);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar7);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
    *plVar11 = lVar9;
    uVar7 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar8,uVar7);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar7);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar11 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

