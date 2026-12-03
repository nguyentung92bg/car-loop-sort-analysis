/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$set_cells
void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__set_cells (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, System_Collections_Generic_List_SplineGrid_SplineCellData__o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$set_cells
   void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__set_cells
   (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this,
   System_Collections_Generic_List_SplineGrid_SplineCellData__o* value, const MethodInfo* method);
    */

void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__set_cells_2924dc8
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)(param_1 + 0x48);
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

