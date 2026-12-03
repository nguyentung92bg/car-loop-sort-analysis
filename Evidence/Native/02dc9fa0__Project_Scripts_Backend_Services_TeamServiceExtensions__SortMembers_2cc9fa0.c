/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$SortMembers
void _Project_Scripts_Backend_Services_TeamServiceExtensions__SortMembers (ElephantSocial_Team_Team_o* team, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$SortMembers
   void _Project_Scripts_Backend_Services_TeamServiceExtensions__SortMembers
   (ElephantSocial_Team_Team_o* team, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_TeamServiceExtensions__SortMembers_2cc9fa0(long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
  if ((bRam000000000646f986 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078990);
    FUN_028c25b8(PTR_DAT_060888f8);
    FUN_028c25b8(PTR_DAT_06088900);
    FUN_028c25b8(PTR_DAT_060887b0);
    bRam000000000646f986 = 1;
  }
  puVar2 = PTR_DAT_060887b0;
  if ((param_1 == 0) || (lVar6 = *(long *)(param_1 + 0x40), lVar6 == 0)) {
    return;
  }
  lVar3 = *(long *)PTR_DAT_060887b0;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  lVar7 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
  if (lVar7 == 0) {
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
                    /* try { // try from 02dca034 to 02eca043 has its CatchHandler @ 02dca044 */
      lVar3 = *(long *)puVar2;
    }
                    /* catch() { ... } // from try @ 02dc9f40 with catch @ 02dca044
                       catch() { ... } // from try @ 02dca034 with catch @ 02dca044 */
    uVar8 = **(undefined8 **)(lVar3 + 0xb8);
                    /* try { // try from 02dca048 to 02eca04b has its CatchHandler @ 02dca054 */
                    /* try { // try from 02dca04c to 02eca057 has its CatchHandler @ 02dc97e4 */
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078990);
                    /* catch() { ... } // from try @ 02dca048 with catch @ 02dca054 */
    System_Comparison_object____ctor_459da58(lVar7,uVar8,*(undefined8 *)PTR_DAT_06088900,0);
    plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
    *plVar4 = lVar7;
    thunk_FUN_028d9024(plVar4,lVar7);
  }
  lVar3 = *(long *)PTR_DAT_060888f8;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(0x22);
  }
  iVar1 = *(int *)(lVar6 + 0x18);
  if (1 < iVar1) {
    uVar8 = *(undefined8 *)(lVar6 + 0x10);
    lVar5 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x1c8);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_028afd50();
    }
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
    }
    System_Collections_Generic_ArraySortHelper_object___Sort_3b8083c
              (uVar8,0,iVar1,lVar7,
               *(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x1c0));
  }
  *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
  return;
}

