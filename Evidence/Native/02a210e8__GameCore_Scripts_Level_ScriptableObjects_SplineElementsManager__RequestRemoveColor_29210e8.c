/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$RequestRemoveColor
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RequestRemoveColor (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, System_Action_o* onConfirmed, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$RequestRemoveColor
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RequestRemoveColor
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, System_Action_o*
   onConfirmed, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RequestRemoveColor_29210e8
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* try { // try from 02a210e8 to 02b210ef has its CatchHandler @ 02a210f4 */
  puVar4 = (undefined8 *)(param_1 + 0xb8);
  *puVar4 = param_2;
  *(undefined1 *)(param_1 + 0xb0) = 1;
                    /* catch() { ... } // from try @ 02a210e8 with catch @ 02a210f4 */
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

