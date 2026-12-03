/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$ParseStarterGameConfig
void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__ParseStarterGameConfig (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$ParseStarterGameConfig
   void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__ParseStarterGameConfig
   (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__ParseStarterGameConfig_2b5dd90
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  
  puVar4 = PTR_DAT_06071038;
  if ((bRam000000000646ec6e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f828);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_0607f830);
    bRam000000000646ec6e = 1;
  }
  if (**(long **)(*(long *)puVar4 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02c5de14 to 02d5de23 has its CatchHandler @ 02c5de24 */
                    /* catch() { ... } // from try @ 02c5dd30 with catch @ 02c5de24
                       catch() { ... } // from try @ 02c5de14 with catch @ 02c5de24 */
                    /* try { // try from 02c5de28 to 02d5de2b has its CatchHandler @ 02c5de34 */
                    /* try { // try from 02c5de2c to 02d5de37 has its CatchHandler @ 02c5d8c0 */
                    /* catch() { ... } // from try @ 02c5dd0c with catch @ 02c5de34
                       catch() { ... } // from try @ 02c5de28 with catch @ 02c5de34 */
  uVar5 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                    (**(long **)(*(long *)puVar4 + 0xb8),*(undefined8 *)PTR_DAT_0607f830,
                     **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),
                     *(undefined8 *)PTR_DAT_06073050);
  uVar6 = System_String__IsNullOrEmpty_4d38190(uVar5,0);
  if ((uVar6 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar7 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                      (uVar5,*(undefined8 *)PTR_DAT_0607f828);
    if (lVar7 != 0) {
      plVar8 = (long *)(param_1 + 0x58);
      *plVar8 = lVar7;
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)plVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = *puVar1 | 1L << ((ulong)plVar8 >> 0xc & 0x3f);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      return;
    }
  }
  return;
}

