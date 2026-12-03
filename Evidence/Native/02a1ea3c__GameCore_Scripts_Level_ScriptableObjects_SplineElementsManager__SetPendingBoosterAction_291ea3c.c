/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$SetPendingBoosterAction
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__SetPendingBoosterAction (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, System_Action_o* action, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$SetPendingBoosterAction
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__SetPendingBoosterAction
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, System_Action_o*
   action, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__SetPendingBoosterAction_291ea3c
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* try { // try from 02a1ea3c to 02b1eb13 has its CatchHandler @ 02a1ea3c
                       catch() { ... } // from try @ 02a1ea3c with catch @ 02a1ea3c
                       catch() { ... } // from try @ 02a1eb48 with catch @ 02a1ea3c */
  puVar4 = (undefined8 *)(param_1 + 0x60);
  *puVar4 = param_2;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar4 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

