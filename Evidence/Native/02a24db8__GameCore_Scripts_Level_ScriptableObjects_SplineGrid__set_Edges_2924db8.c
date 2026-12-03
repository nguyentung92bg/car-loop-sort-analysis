/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$set_Edges
void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__set_Edges (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, System_Collections_Generic_List_double__o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$set_Edges
   void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__set_Edges
   (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this,
   System_Collections_Generic_List_double__o* value, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__set_Edges_2924db8
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)(param_1 + 0x38);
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

