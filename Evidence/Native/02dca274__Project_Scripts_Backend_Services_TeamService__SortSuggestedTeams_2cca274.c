/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$SortSuggestedTeams
void _Project_Scripts_Backend_Services_TeamService__SortSuggestedTeams (_Project_Scripts_Backend_Services_TeamService_o* __this, System_Collections_Generic_List_Team__o* teams, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$SortSuggestedTeams
   void _Project_Scripts_Backend_Services_TeamService__SortSuggestedTeams
   (_Project_Scripts_Backend_Services_TeamService_o* __this,
   System_Collections_Generic_List_Team__o* teams, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamService__SortSuggestedTeams_2cca274
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06088910;
  if ((bRam000000000646f944 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088918);
    FUN_028c25b8(PTR_DAT_06088920);
                    /* try { // try from 02dca2bc to 02eca3cb has its CatchHandler @ 02dca2bc
                       catch() { ... } // from try @ 02dca2bc with catch @ 02dca2bc
                       catch() { ... } // from try @ 02dca40c with catch @ 02dca2bc
                       catch() { ... } // from try @ 02dca480 with catch @ 02dca2bc
                       catch() { ... } // from try @ 02dca4b0 with catch @ 02dca2bc
                       catch() { ... } // from try @ 02dca4f0 with catch @ 02dca2bc */
    FUN_028c25b8(PTR_DAT_06088928);
    FUN_028c25b8(PTR_DAT_06088930);
    FUN_028c25b8(PTR_DAT_06088938);
    FUN_028c25b8(PTR_DAT_06088940);
    FUN_028c25b8(PTR_DAT_060794b8);
    FUN_028c25b8(PTR_DAT_06088948);
    FUN_028c25b8(PTR_DAT_06088910);
    bRam000000000646f944 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x10) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x10),param_1);
    if ((param_2 != 0) && (1 < *(int *)(param_2 + 0x18))) {
      *(undefined4 *)(lVar2 + 0x18) = 0;
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_48,param_2,*(undefined8 *)PTR_DAT_06088938);
      puVar1 = PTR_DAT_06088928;
      while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_48,*(undefined8 *)puVar1), (uVar3 & 1) != 0) {
        fVar6 = *(float *)(lVar2 + 0x18);
        fVar5 = (float)_Project_Scripts_Backend_Services_TeamService__GetEffectiveHelp_2cca49c
                                 (uVar3,uStack_38);
        if (fVar6 <= fVar5) {
          fVar6 = fVar5;
        }
        *(float *)(lVar2 + 0x18) = fVar6;
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_48,*(undefined8 *)PTR_DAT_06088920);
      uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06088918);
                    /* try { // try from 02dca3cc to 02eca3d3 has its CatchHandler @ 02dca494 */
                    /* try { // try from 02dca3e0 to 02eca3eb has its CatchHandler @ 02dca48c */
      System_Comparison_object____ctor_459da58(uVar4,lVar2,*(undefined8 *)PTR_DAT_06088948,0);
                    /* try { // try from 02dca3f0 to 02eca3fb has its CatchHandler @ 02dca488 */
      System_Collections_Generic_List_object___Sort_35b5444
                (param_2,uVar4,*(undefined8 *)PTR_DAT_06088940);
    }
                    /* try { // try from 02dca400 to 02eca40b has its CatchHandler @ 02dca484 */
                    /* try { // try from 02dca40c to 02eca47b has its CatchHandler @ 02dca2bc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

