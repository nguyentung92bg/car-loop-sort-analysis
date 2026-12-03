/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetTeamInfos
System_Collections_Generic_List_TeamInfo__o* _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamInfos (System_Collections_Generic_List_Team__o* teams, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamServiceExtensions$$GetTeamInfos
   System_Collections_Generic_List_TeamInfo__o*
   _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamInfos
   (System_Collections_Generic_List_Team__o* teams, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_TeamServiceExtensions__GetTeamInfos_2cd8784(long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  
                    /* try { // try from 02dd8790 to 02ed87b3 has its CatchHandler @ 02dd8c00 */
  if ((bRam000000000646f984 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088d20);
    FUN_028c25b8(PTR_DAT_06088d28);
    FUN_028c25b8(PTR_DAT_06088d30);
    FUN_028c25b8(PTR_DAT_060887b0);
    bRam000000000646f984 = 1;
  }
  puVar2 = PTR_DAT_060887b0;
                    /* try { // try from 02dd87d8 to 02ed87db has its CatchHandler @ 02dd8b44 */
  if (param_1 == 0) {
    return 0;
  }
                    /* try { // try from 02dd87dc to 02ed87e7 has its CatchHandler @ 02dd8b58 */
  lVar4 = *(long *)PTR_DAT_060887b0;
                    /* try { // try from 02dd87ec to 02ed87f3 has its CatchHandler @ 02dd8b54 */
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_06088d28;
                    /* try { // try from 02dd8800 to 02ed880b has its CatchHandler @ 02dd8b50 */
  lVar9 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
  if (lVar9 == 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
                    /* try { // try from 02dd8820 to 02ed88ab has its CatchHandler @ 02dd8b70 */
    uVar10 = **(undefined8 **)(lVar4 + 0xb8);
    lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06088d20);
    System_Converter_object__object____ctor_46101e8(lVar9,uVar10,*(undefined8 *)PTR_DAT_06088d30,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar5 = lVar9;
    thunk_FUN_028d9024(plVar5,lVar9);
  }
  lVar4 = *(long *)puVar3;
  if (*(long *)(lVar4 + 0x38) == 0) {
    FUN_028afdac(lVar4);
  }
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(9,0);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  if ((*(byte *)(*(long *)(*(long *)(lVar4 + 0x38) + 8) + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  lVar6 = thunk_FUN_0287a350();
  System_Collections_Generic_List_object____ctor_35b302c
            (lVar6,uVar1,*(undefined8 *)(*(long *)(lVar4 + 0x38) + 0x10));
  iVar7 = *(int *)(param_1 + 0x18);
  if (0 < iVar7) {
    if (lVar6 == 0) goto LAB_03022980;
    uVar11 = 0;
    lVar4 = 0x20;
    do {
      lVar8 = *(long *)(param_1 + 0x10);
      if (lVar8 == 0) goto LAB_03022980;
      if (*(uint *)(lVar8 + 0x18) <= uVar11) {
LAB_03022984:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (lVar9 == 0) goto LAB_03022980;
      lVar12 = *(long *)(lVar6 + 0x10);
      uVar10 = (**(code **)(lVar9 + 0x18))
                         (*(undefined8 *)(lVar9 + 0x40),*(undefined8 *)(lVar8 + lVar4),
                          *(undefined8 *)(lVar9 + 0x28));
      if (lVar12 == 0) goto LAB_03022980;
      if (*(uint *)(lVar12 + 0x18) <= uVar11) goto LAB_03022984;
      *(undefined8 *)(lVar12 + lVar4) = uVar10;
      thunk_FUN_028d9024();
      iVar7 = *(int *)(param_1 + 0x18);
      uVar11 = uVar11 + 1;
      lVar4 = lVar4 + 8;
    } while ((long)uVar11 < (long)iVar7);
  }
  if (lVar6 != 0) {
    *(int *)(lVar6 + 0x18) = iVar7;
    return lVar6;
  }
LAB_03022980:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

